/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x006464d0 | FUN_007464d0 */

void FUN_007464d0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 param_5)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  FUN_00745cd4();
  uVar2 = FUN_007458f0(param_5,param_4,param_3);
  if ((uVar2 & 1) != 0) {
    uVar6 = *param_4;
    uVar4 = param_4[2];
    uVar8 = param_3[1];
    uVar7 = *param_3;
    uVar5 = param_3[2];
    param_3[1] = param_4[1];
    *param_3 = uVar6;
    param_3[2] = uVar4;
    param_4[1] = uVar8;
    *param_4 = uVar7;
    uVar6 = param_4[3];
    uVar4 = param_4[5];
    param_4[2] = uVar5;
    uVar8 = param_3[4];
    uVar7 = param_3[3];
    uVar5 = param_3[5];
    param_3[4] = param_4[4];
    param_3[3] = uVar6;
    param_3[5] = uVar4;
    param_4[4] = uVar8;
    param_4[3] = uVar7;
    param_4[5] = uVar5;
    uVar2 = FUN_007458f0(param_5,param_3,param_2);
    if ((uVar2 & 1) != 0) {
      uVar6 = *param_3;
      uVar4 = param_3[2];
      uVar8 = param_2[1];
      uVar7 = *param_2;
      uVar5 = param_2[2];
      param_2[1] = param_3[1];
      *param_2 = uVar6;
      param_2[2] = uVar4;
      param_3[1] = uVar8;
      *param_3 = uVar7;
      uVar6 = param_3[3];
      uVar4 = param_3[5];
      param_3[2] = uVar5;
      uVar8 = param_2[4];
      uVar7 = param_2[3];
      uVar5 = param_2[5];
      param_2[4] = param_3[4];
      param_2[3] = uVar6;
      param_2[5] = uVar4;
      param_3[4] = uVar8;
      param_3[3] = uVar7;
      param_3[5] = uVar5;
      uVar2 = FUN_007458f0(param_5,param_2,param_1);
      if ((uVar2 & 1) != 0) {
        uVar6 = *param_2;
        uVar4 = param_2[2];
        uVar8 = param_1[1];
        uVar7 = *param_1;
        uVar5 = param_1[2];
        param_1[1] = param_2[1];
        *param_1 = uVar6;
        param_1[2] = uVar4;
        param_2[1] = uVar8;
        *param_2 = uVar7;
        uVar6 = param_2[3];
        uVar4 = param_2[5];
        param_2[2] = uVar5;
        uVar8 = param_1[4];
        uVar7 = param_1[3];
        uVar5 = param_1[5];
        param_1[4] = param_2[4];
        param_1[3] = uVar6;
        param_1[5] = uVar4;
        param_2[4] = uVar8;
        param_2[3] = uVar7;
        param_2[5] = uVar5;
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00646640 | FUN_00746640 */

void FUN_00746640(undefined8 param_1,byte *param_2)

{
  byte bVar1;
  
  if ((param_2[0x60] & 1) == 0) {
    bVar1 = param_2[0x48];
  }
  else {
    free(*(void **)(param_2 + 0x70));
    bVar1 = param_2[0x48];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_2[0x30];
  }
  else {
    free(*(void **)(param_2 + 0x58));
    bVar1 = param_2[0x30];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_2[0x18];
  }
  else {
    free(*(void **)(param_2 + 0x40));
    bVar1 = param_2[0x18];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_2;
  }
  else {
    free(*(void **)(param_2 + 0x28));
    bVar1 = *param_2;
  }
  if ((bVar1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_2 + 0x10));
  return;
}


/* ELF VA 0x006466e0 | FUN_007466e0 */

undefined8 * FUN_007466e0(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  void *__ptr;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  void *pvVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar12 = param_1[1] - *param_1;
  lVar10 = lVar12 >> 7;
  uVar1 = lVar10 + 1;
  if (uVar1 >> 0x39 == 0) {
    uVar6 = param_1[2] - *param_1;
    uVar9 = (long)uVar6 >> 6;
    if (uVar9 <= uVar1) {
      uVar9 = uVar1;
    }
    if (0x7fffffffffffff7f < uVar6) {
      uVar9 = 0x1ffffffffffffff;
    }
    if (uVar9 >> 0x39 == 0) {
      lVar5 = FUN_0086ab34(uVar9 * 0x80);
      uVar8 = param_2[1];
      uVar13 = *param_2;
      puVar3 = (undefined8 *)(lVar5 + lVar12);
      uVar7 = param_2[2];
      lVar10 = lVar5 + lVar10 * 0x80;
      *param_2 = 0;
      param_2[1] = 0;
      puVar3[1] = uVar8;
      *puVar3 = uVar13;
      uVar8 = param_2[4];
      uVar13 = param_2[3];
      puVar3[2] = uVar7;
      uVar7 = param_2[5];
      *(undefined8 *)(lVar10 + 0x20) = uVar8;
      *(undefined8 *)(lVar10 + 0x18) = uVar13;
      uVar14 = param_2[7];
      uVar13 = param_2[6];
      *(undefined8 *)(lVar10 + 0x28) = uVar7;
      uVar8 = param_2[8];
      *(undefined8 *)(lVar10 + 0x38) = uVar14;
      *(undefined8 *)(lVar10 + 0x30) = uVar13;
      uVar15 = param_2[10];
      uVar14 = param_2[9];
      param_2[2] = 0;
      param_2[3] = 0;
      uVar7 = param_2[0xe];
      uVar13 = param_2[0xf];
      param_2[4] = 0;
      param_2[5] = 0;
      *(undefined8 *)(lVar10 + 0x40) = uVar8;
      uVar8 = param_2[0xb];
      param_2[6] = 0;
      param_2[7] = 0;
      *(undefined8 *)(lVar10 + 0x50) = uVar15;
      *(undefined8 *)(lVar10 + 0x48) = uVar14;
      uVar15 = param_2[0xd];
      uVar14 = param_2[0xc];
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      puVar2 = puVar3 + 0x10;
      pvVar4 = (void *)*param_1;
      __ptr = (void *)param_1[1];
      *(undefined8 *)(lVar10 + 0x58) = uVar8;
      lVar5 = lVar5 + uVar9 * 0x80;
      *(undefined8 *)(lVar10 + 0x70) = uVar7;
      *(undefined8 *)(lVar10 + 0x78) = uVar13;
      *(undefined8 *)(lVar10 + 0x68) = uVar15;
      *(undefined8 *)(lVar10 + 0x60) = uVar14;
      if (__ptr == pvVar4) {
        *param_1 = (long)puVar3;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar5;
      }
      else {
        lVar10 = 0;
        do {
          lVar12 = lVar10 + -0x80;
          uVar13 = *(undefined8 *)((long)__ptr + lVar10 + -0x78);
          uVar7 = *(undefined8 *)((long)__ptr + lVar10 + -0x80);
          *(undefined8 *)((long)puVar3 + lVar10 + -0x70) =
               *(undefined8 *)((long)__ptr + lVar10 + -0x70);
          *(undefined8 *)((long)puVar3 + lVar10 + -0x78) = uVar13;
          *(undefined8 *)((long)puVar3 + lVar10 + -0x80) = uVar7;
          uVar13 = *(undefined8 *)((long)__ptr + lVar10 + -0x60);
          uVar7 = *(undefined8 *)((long)__ptr + lVar10 + -0x68);
          *(undefined8 *)((long)__ptr + lVar10 + -0x78) = 0;
          *(undefined8 *)((long)__ptr + lVar10 + -0x70) = 0;
          *(undefined8 *)((long)__ptr + lVar10 + -0x80) = 0;
          *(undefined8 *)((long)puVar3 + lVar10 + -0x58) =
               *(undefined8 *)((long)__ptr + lVar10 + -0x58);
          *(undefined8 *)((long)puVar3 + lVar10 + -0x60) = uVar13;
          *(undefined8 *)((long)puVar3 + lVar10 + -0x68) = uVar7;
          uVar13 = *(undefined8 *)((long)__ptr + lVar10 + -0x48);
          uVar7 = *(undefined8 *)((long)__ptr + lVar10 + -0x50);
          *(undefined8 *)((long)__ptr + lVar10 + -0x60) = 0;
          *(undefined8 *)((long)__ptr + lVar10 + -0x58) = 0;
          *(undefined8 *)((long)__ptr + lVar10 + -0x68) = 0;
          *(undefined8 *)((long)puVar3 + lVar10 + -0x40) =
               *(undefined8 *)((long)__ptr + lVar10 + -0x40);
          *(undefined8 *)((long)puVar3 + lVar10 + -0x48) = uVar13;
          *(undefined8 *)((long)puVar3 + lVar10 + -0x50) = uVar7;
          uVar13 = *(undefined8 *)((long)__ptr + lVar10 + -0x30);
          uVar7 = *(undefined8 *)((long)__ptr + lVar10 + -0x38);
          *(undefined8 *)((long)__ptr + lVar10 + -0x48) = 0;
          *(undefined8 *)((long)__ptr + lVar10 + -0x40) = 0;
          *(undefined8 *)((long)__ptr + lVar10 + -0x50) = 0;
          *(undefined8 *)((long)puVar3 + lVar10 + -0x28) =
               *(undefined8 *)((long)__ptr + lVar10 + -0x28);
          *(undefined8 *)((long)puVar3 + lVar10 + -0x30) = uVar13;
          *(undefined8 *)((long)puVar3 + lVar10 + -0x38) = uVar7;
          uVar13 = *(undefined8 *)((long)__ptr + lVar10 + -0x18);
          uVar7 = *(undefined8 *)((long)__ptr + lVar10 + -0x20);
          *(undefined8 *)((long)__ptr + lVar10 + -0x38) = 0;
          *(undefined8 *)((long)__ptr + lVar10 + -0x30) = 0;
          *(undefined8 *)((long)__ptr + lVar10 + -0x28) = 0;
          *(undefined8 *)((long)puVar3 + lVar10 + -0x10) =
               *(undefined8 *)((long)__ptr + lVar10 + -0x10);
          *(undefined8 *)((long)puVar3 + lVar10 + -0x18) = uVar13;
          *(undefined8 *)((long)puVar3 + lVar10 + -0x20) = uVar7;
          *(undefined8 *)((long)__ptr + lVar10 + -0x20) = 0;
          *(undefined8 *)((long)__ptr + lVar10 + -0x18) = 0;
          *(undefined8 *)((long)__ptr + lVar10 + -0x10) = 0;
          *(undefined8 *)((long)puVar3 + lVar10 + -8) = *(undefined8 *)((long)__ptr + lVar10 + -8);
          lVar10 = lVar12;
        } while ((void *)((long)__ptr + lVar12) != pvVar4);
        pvVar4 = (void *)*param_1;
        pvVar11 = (void *)param_1[1];
        *param_1 = (long)puVar3 + lVar12;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar5;
        __ptr = pvVar11;
        while (pvVar11 != pvVar4) {
          pvVar11 = (void *)((long)pvVar11 + -0x80);
          FUN_00746640(param_1 + 2,pvVar11);
          __ptr = pvVar4;
        }
      }
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      return puVar2;
    }
  }
  else {
    FUN_007468f0(param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x006468f0 | FUN_007468f0 */

void FUN_007468f0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00646908 | FUN_00746908 */

/* WARNING: Removing unreachable block (ram,0x00746e08) */
/* WARNING: Removing unreachable block (ram,0x0074721c) */
/* WARNING: Type propagation algorithm not settling */

void FUN_00746908(ulong *param_1,ulong *param_2,long param_3,uint param_4)

{
  void *pvVar1;
  size_t sVar2;
  ulong uVar3;
  undefined8 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  bool bVar15;
  int iVar16;
  ulong *puVar17;
  byte *pbVar18;
  long lVar19;
  byte *pbVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  ulong *puVar27;
  ulong uVar28;
  ulong *puVar29;
  ulong uVar30;
  ulong *puVar31;
  ulong *puVar32;
  ulong uVar33;
  ulong uVar34;
  ulong uVar35;
  ulong *puVar36;
  ulong *puVar37;
  ulong uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  ulong uVar41;
  ulong uVar42;
  undefined8 uVar43;
  ulong uVar44;
  ulong uVar45;
  ulong *local_160;
  ulong local_150;
  ulong uStack_148;
  void *local_140;
  ulong local_138;
  ulong uStack_130;
  void *local_128;
  ulong local_120;
  ulong uStack_118;
  void *local_110;
  ulong local_108;
  ulong uStack_100;
  void *local_f8;
  ulong local_f0;
  ulong uStack_e8;
  ulong local_e0;
  ulong local_d8;
  undefined6 uStack_c8;
  undefined2 local_c2;
  undefined6 uStack_c0;
  undefined6 uStack_b8;
  undefined2 local_b2;
  undefined6 uStack_b0;
  undefined6 uStack_a8;
  undefined2 local_a2;
  undefined6 uStack_a0;
  undefined6 uStack_98;
  undefined2 local_92;
  undefined6 uStack_90;
  undefined6 uStack_88;
  undefined2 local_82;
  undefined6 uStack_80;
  long local_78;
  
  lVar11 = tpidr_el0;
  local_78 = *(long *)(lVar11 + 0x28);
  local_160 = param_2;
  do {
    puVar27 = local_160 + -0x10;
    puVar17 = param_1;
LAB_00746978:
    param_1 = puVar17;
    uVar28 = (long)local_160 - (long)param_1 >> 7;
    if (uVar28 - 2 == 0 || (long)uVar28 < 2) {
      if (uVar28 < 2) break;
      if (uVar28 == 2) {
        uVar28 = param_1[1];
        pbVar18 = (byte *)param_1[2];
        bVar5 = (byte)local_160[-0x10];
        if (((byte)*param_1 & 1) == 0) {
          pbVar18 = (byte *)((long)param_1 + 1);
          uVar28 = (ulong)(byte)((byte)*param_1 >> 1);
        }
        uVar25 = local_160[-0xf];
        pbVar20 = (byte *)local_160[-0xe];
        if ((bVar5 & 1) == 0) {
          pbVar20 = (byte *)((long)local_160 + -0x7f);
          uVar25 = (ulong)(bVar5 >> 1);
        }
        sVar2 = uVar28;
        if (uVar25 <= uVar28) {
          sVar2 = uVar25;
        }
        iVar16 = memcmp(pbVar20,pbVar18,sVar2);
        bVar15 = uVar25 < uVar28;
        if (iVar16 != 0) {
          bVar15 = iVar16 < 0;
        }
        if (!bVar15) break;
        if (*(long *)(lVar11 + 0x28) == local_78) {
          FUN_00748ee8(param_1,local_160 + -0x10);
          return;
        }
        goto LAB_00748684;
      }
    }
    else {
      if (uVar28 == 3) {
        if (*(long *)(lVar11 + 0x28) == local_78) {
          FUN_0074888c(param_1,param_1 + 0x10,puVar27);
          return;
        }
        goto LAB_00748684;
      }
      if (uVar28 == 4) {
        if (*(long *)(lVar11 + 0x28) == local_78) {
          FUN_007491f0(param_1,param_1 + 0x10,param_1 + 0x20,puVar27);
          return;
        }
        goto LAB_00748684;
      }
      if (uVar28 == 5) {
        if (*(long *)(lVar11 + 0x28) == local_78) {
          FUN_00748688(param_1,param_1 + 0x10,param_1 + 0x20,param_1 + 0x30,puVar27);
          return;
        }
        goto LAB_00748684;
      }
    }
    if ((long)uVar28 < 0x18) {
      if ((param_4 & 1) == 0) {
        if ((param_1 != local_160) && (param_1 + 0x10 != local_160)) {
          puVar17 = param_1 + 0x1f;
          puVar27 = param_1 + 0x10;
          do {
            puVar32 = puVar27;
            uVar28 = param_1[1];
            pbVar18 = (byte *)param_1[2];
            if (((byte)*param_1 & 1) == 0) {
              pbVar18 = (byte *)((long)param_1 + 1);
              uVar28 = (ulong)(byte)((byte)*param_1 >> 1);
            }
            pbVar20 = (byte *)((long)param_1 + 0x81);
            uVar25 = (ulong)(byte)((byte)param_1[0x10] >> 1);
            if (((byte)param_1[0x10] & 1) != 0) {
              pbVar20 = (byte *)param_1[0x12];
              uVar25 = param_1[0x11];
            }
            sVar2 = uVar28;
            if (uVar25 <= uVar28) {
              sVar2 = uVar25;
            }
            iVar16 = memcmp(pbVar20,pbVar18,sVar2);
            bVar15 = uVar25 < uVar28;
            if (iVar16 != 0) {
              bVar15 = iVar16 < 0;
            }
            if (bVar15) {
              local_140 = (void *)puVar32[2];
              uStack_148 = puVar32[1];
              local_150 = *puVar32;
              puVar32[1] = 0;
              puVar32[2] = 0;
              *puVar32 = 0;
              local_128 = (void *)param_1[0x15];
              uStack_130 = param_1[0x14];
              local_138 = param_1[0x13];
              param_1[0x13] = 0;
              param_1[0x14] = 0;
              local_110 = (void *)param_1[0x18];
              uStack_118 = param_1[0x17];
              local_120 = param_1[0x16];
              local_f8 = (void *)param_1[0x1b];
              uStack_100 = param_1[0x1a];
              local_108 = param_1[0x19];
              local_e0 = param_1[0x1e];
              local_d8 = param_1[0x1f];
              uStack_e8 = param_1[0x1d];
              local_f0 = param_1[0x1c];
              param_1[0x15] = 0;
              param_1[0x16] = 0;
              param_1[0x17] = 0;
              param_1[0x18] = 0;
              param_1[0x19] = 0;
              param_1[0x1a] = 0;
              param_1[0x1b] = 0;
              param_1[0x1c] = 0;
              param_1[0x1d] = 0;
              param_1[0x1e] = 0;
              puVar27 = puVar17;
              uVar28 = local_150 >> 1 & 0x7f;
              pvVar1 = (void *)((ulong)&local_150 | 1);
              if ((local_150 & 1) != 0) {
                uVar28 = uStack_148;
                pvVar1 = local_140;
              }
              do {
                puVar29 = puVar27;
                if ((puVar29[-0xf] & 1) != 0) {
                  free((void *)puVar29[-0xd]);
                }
                uVar25 = puVar29[-0x1f];
                *(undefined2 *)(puVar29 + -0x1f) = 0;
                puVar29[-0xe] = puVar29[-0x1e];
                puVar29[-0xf] = uVar25;
                puVar29[-0xd] = puVar29[-0x1d];
                if ((puVar29[-0xc] & 1) != 0) {
                  free((void *)puVar29[-10]);
                }
                uVar25 = puVar29[-0x1c];
                *(undefined2 *)(puVar29 + -0x1c) = 0;
                puVar29[-0xb] = puVar29[-0x1b];
                puVar29[-0xc] = uVar25;
                puVar29[-10] = puVar29[-0x1a];
                if ((puVar29[-9] & 1) != 0) {
                  free((void *)puVar29[-7]);
                }
                uVar25 = puVar29[-0x19];
                *(undefined2 *)(puVar29 + -0x19) = 0;
                puVar29[-8] = puVar29[-0x18];
                puVar29[-9] = uVar25;
                puVar29[-7] = puVar29[-0x17];
                if ((puVar29[-6] & 1) != 0) {
                  free((void *)puVar29[-4]);
                }
                uVar25 = puVar29[-0x16];
                *(undefined2 *)(puVar29 + -0x16) = 0;
                puVar29[-5] = puVar29[-0x15];
                puVar29[-6] = uVar25;
                puVar29[-4] = puVar29[-0x14];
                if ((puVar29[-3] & 1) != 0) {
                  free((void *)puVar29[-1]);
                }
                puVar29[-1] = puVar29[-0x11];
                puVar29[-2] = puVar29[-0x12];
                puVar29[-3] = puVar29[-0x13];
                puVar27 = puVar29 + -0x10;
                pbVar18 = (byte *)((long)puVar29 + -0x177);
                uVar25 = (ulong)(byte)((byte)puVar29[-0x2f] >> 1);
                if (((byte)puVar29[-0x2f] & 1) != 0) {
                  pbVar18 = (byte *)puVar29[-0x2d];
                  uVar25 = puVar29[-0x2e];
                }
                *(undefined2 *)(puVar29 + -0x13) = 0;
                sVar2 = uVar25;
                if (uVar28 <= uVar25) {
                  sVar2 = uVar28;
                }
                *puVar29 = *puVar27;
                iVar16 = memcmp(pvVar1,pbVar18,sVar2);
                bVar15 = uVar28 < uVar25;
                if (iVar16 != 0) {
                  bVar15 = iVar16 < 0;
                }
              } while (bVar15);
              if ((puVar29[-0x1f] & 1) != 0) {
                free((void *)puVar29[-0x1d]);
              }
              puVar29[-0x1d] = (ulong)local_140;
              puVar29[-0x1e] = uStack_148;
              puVar29[-0x1f] = local_150;
              local_150 = local_150 & 0xffffffffffff0000;
              if ((puVar29[-0x1c] & 1) != 0) {
                free((void *)puVar29[-0x1a]);
              }
              puVar29[-0x1a] = (ulong)local_128;
              puVar29[-0x1b] = uStack_130;
              puVar29[-0x1c] = local_138;
              local_138 = local_138 & 0xffffffffffff0000;
              if ((puVar29[-0x19] & 1) != 0) {
                free((void *)puVar29[-0x17]);
              }
              puVar29[-0x17] = (ulong)local_110;
              puVar29[-0x18] = uStack_118;
              puVar29[-0x19] = local_120;
              local_120 = local_120 & 0xffffffffffff0000;
              if ((puVar29[-0x16] & 1) != 0) {
                free((void *)puVar29[-0x14]);
              }
              puVar29[-0x14] = (ulong)local_f8;
              puVar29[-0x15] = uStack_100;
              puVar29[-0x16] = local_108;
              local_108 = local_108 & 0xffffffffffff0000;
              if ((puVar29[-0x13] & 1) != 0) {
                free((void *)puVar29[-0x11]);
              }
              puVar29[-0x11] = local_e0;
              puVar29[-0x12] = uStack_e8;
              puVar29[-0x13] = local_f0;
              local_f0 = local_f0 & 0xffffffffffff0000;
              *puVar27 = local_d8;
            }
            puVar17 = puVar17 + 0x10;
            puVar27 = puVar32 + 0x10;
            param_1 = puVar32;
          } while (puVar32 + 0x10 != local_160);
        }
        break;
      }
      if ((param_1 == local_160) || (param_1 + 0x10 == local_160)) break;
      lVar26 = 0;
      puVar17 = param_1 + 0x10;
      puVar27 = param_1;
      goto LAB_0074744c;
    }
    if (param_3 == 0) {
      if (param_1 == local_160) break;
      uVar33 = uVar28 - 2 >> 1;
      uVar25 = uVar33;
      goto LAB_007477b4;
    }
    uVar25 = uVar28 >> 1;
    puVar17 = param_1 + uVar25 * 0x10;
    if (uVar28 < 0x81) {
      FUN_0074888c(puVar17,param_1,puVar27);
    }
    else {
      FUN_0074888c(param_1,puVar17,puVar27);
      puVar32 = param_1 + 0x10;
      FUN_0074888c(puVar32,param_1 + uVar25 * 0x10 + -0x10,local_160 + -0x20);
      FUN_0074888c(param_1 + 0x20,puVar32 + uVar25 * 0x10,local_160 + -0x30);
      FUN_0074888c(param_1 + uVar25 * 0x10 + -0x10,puVar17,puVar32 + uVar25 * 0x10);
      FUN_00748ee8(param_1,puVar17);
    }
    if ((param_4 & 1) == 0) {
      pbVar18 = (byte *)param_1[2];
      bVar15 = ((byte)*param_1 & 1) == 0;
      if (bVar15) {
        pbVar18 = (byte *)((long)param_1 + 1);
      }
      uVar28 = (ulong)(byte)((byte)*param_1 >> 1);
      if (!bVar15) {
        uVar28 = param_1[1];
      }
      pbVar20 = (byte *)((long)param_1 + -0x7f);
      uVar25 = (ulong)(byte)((byte)param_1[-0x10] >> 1);
      if (((byte)param_1[-0x10] & 1) != 0) {
        pbVar20 = (byte *)param_1[-0xe];
        uVar25 = param_1[-0xf];
      }
      sVar2 = uVar28;
      if (uVar25 <= uVar28) {
        sVar2 = uVar25;
      }
      iVar16 = memcmp(pbVar20,pbVar18,sVar2);
      bVar15 = uVar25 < uVar28;
      if (iVar16 != 0) {
        bVar15 = iVar16 < 0;
      }
      if (!bVar15) {
        local_140 = (void *)param_1[2];
        uStack_148 = param_1[1];
        local_150 = *param_1;
        local_128 = (void *)param_1[5];
        uStack_130 = param_1[4];
        local_138 = param_1[3];
        param_1[1] = 0;
        param_1[2] = 0;
        *param_1 = 0;
        local_110 = (void *)param_1[8];
        uStack_118 = param_1[7];
        local_120 = param_1[6];
        param_1[4] = 0;
        param_1[5] = 0;
        param_1[3] = 0;
        local_f8 = (void *)param_1[0xb];
        uStack_100 = param_1[10];
        local_108 = param_1[9];
        param_1[6] = 0;
        param_1[7] = 0;
        param_1[8] = 0;
        local_e0 = param_1[0xe];
        local_d8 = param_1[0xf];
        uStack_e8 = param_1[0xd];
        local_f0 = param_1[0xc];
        param_1[9] = 0;
        param_1[10] = 0;
        param_1[0xb] = 0;
        param_1[0xc] = 0;
        param_1[0xd] = 0;
        param_1[0xe] = 0;
        pbVar18 = (byte *)((long)local_160 + -0x7f);
        uVar28 = (ulong)(byte)((byte)local_160[-0x10] >> 1);
        if (((byte)local_160[-0x10] & 1) != 0) {
          pbVar18 = (byte *)local_160[-0xe];
          uVar28 = local_160[-0xf];
        }
        pvVar1 = (void *)((ulong)&local_150 | 1);
        uVar25 = local_150 >> 1 & 0x7f;
        if ((local_150 & 1) != 0) {
          pvVar1 = local_140;
          uVar25 = uStack_148;
        }
        sVar2 = uVar28;
        if (uVar25 <= uVar28) {
          sVar2 = uVar25;
        }
        iVar16 = memcmp(pvVar1,pbVar18,sVar2);
        bVar15 = uVar25 < uVar28;
        if (iVar16 != 0) {
          bVar15 = iVar16 < 0;
        }
        puVar32 = param_1;
        if (bVar15) {
          do {
            puVar17 = puVar32 + 0x10;
            uVar28 = puVar32[0x11];
            pbVar18 = (byte *)puVar32[0x12];
            if (((byte)*puVar17 & 1) == 0) {
              pbVar18 = (byte *)((long)puVar32 + 0x81);
              uVar28 = (ulong)(byte)((byte)*puVar17 >> 1);
            }
            sVar2 = uVar28;
            if (uVar25 <= uVar28) {
              sVar2 = uVar25;
            }
            iVar16 = memcmp(pvVar1,pbVar18,sVar2);
            bVar15 = uVar25 < uVar28;
            if (iVar16 != 0) {
              bVar15 = iVar16 < 0;
            }
            puVar32 = puVar17;
          } while (!bVar15);
        }
        else {
          do {
            puVar17 = puVar32 + 0x10;
            if (local_160 <= puVar17) break;
            uVar28 = puVar32[0x11];
            pbVar18 = (byte *)puVar32[0x12];
            if (((byte)*puVar17 & 1) == 0) {
              pbVar18 = (byte *)((long)puVar32 + 0x81);
              uVar28 = (ulong)(byte)((byte)*puVar17 >> 1);
            }
            sVar2 = uVar28;
            if (uVar25 <= uVar28) {
              sVar2 = uVar25;
            }
            iVar16 = memcmp(pvVar1,pbVar18,sVar2);
            bVar15 = uVar25 < uVar28;
            if (iVar16 != 0) {
              bVar15 = iVar16 < 0;
            }
            puVar32 = puVar17;
          } while (!bVar15);
        }
        puVar32 = local_160;
        puVar29 = local_160;
        if (puVar17 < local_160) {
          do {
            puVar32 = puVar29 + -0x10;
            uVar28 = puVar29[-0xf];
            pbVar18 = (byte *)puVar29[-0xe];
            if (((byte)*puVar32 & 1) == 0) {
              pbVar18 = (byte *)((long)puVar29 + -0x7f);
              uVar28 = (ulong)(byte)((byte)*puVar32 >> 1);
            }
            sVar2 = uVar28;
            if (uVar25 <= uVar28) {
              sVar2 = uVar25;
            }
            iVar16 = memcmp(pvVar1,pbVar18,sVar2);
            bVar15 = uVar25 < uVar28;
            if (iVar16 != 0) {
              bVar15 = iVar16 < 0;
            }
            puVar29 = puVar32;
          } while (bVar15);
        }
        while (puVar17 < puVar32) {
          FUN_00748ee8(puVar17,puVar32);
          puVar29 = puVar17;
          do {
            puVar17 = puVar29 + 0x10;
            uVar28 = puVar29[0x11];
            pbVar18 = (byte *)puVar29[0x12];
            if (((byte)*puVar17 & 1) == 0) {
              pbVar18 = (byte *)((long)puVar29 + 0x81);
              uVar28 = (ulong)(byte)((byte)*puVar17 >> 1);
            }
            sVar2 = uVar28;
            if (uVar25 <= uVar28) {
              sVar2 = uVar25;
            }
            iVar16 = memcmp(pvVar1,pbVar18,sVar2);
            bVar15 = uVar25 < uVar28;
            if (iVar16 != 0) {
              bVar15 = iVar16 < 0;
            }
            puVar29 = puVar17;
            puVar31 = puVar32;
          } while (!bVar15);
          do {
            puVar32 = puVar31 + -0x10;
            uVar28 = puVar31[-0xf];
            pbVar18 = (byte *)puVar31[-0xe];
            if (((byte)*puVar32 & 1) == 0) {
              pbVar18 = (byte *)((long)puVar31 + -0x7f);
              uVar28 = (ulong)(byte)((byte)*puVar32 >> 1);
            }
            sVar2 = uVar28;
            if (uVar25 <= uVar28) {
              sVar2 = uVar25;
            }
            iVar16 = memcmp(pvVar1,pbVar18,sVar2);
            bVar15 = uVar25 < uVar28;
            if (iVar16 != 0) {
              bVar15 = iVar16 < 0;
            }
            puVar31 = puVar32;
          } while (bVar15);
        }
        puVar32 = puVar17 + -0x10;
        if (puVar32 != param_1) {
          FUN_007490f0(param_1,puVar32);
        }
        if ((*puVar32 & 1) != 0) {
          free((void *)puVar17[-0xe]);
        }
        puVar17[-0xe] = (ulong)local_140;
        puVar17[-0xf] = uStack_148;
        *puVar32 = local_150;
        local_150 = local_150 & 0xffffffffffff0000;
        if ((puVar17[-0xd] & 1) != 0) {
          free((void *)puVar17[-0xb]);
        }
        puVar17[-0xb] = (ulong)local_128;
        puVar17[-0xc] = uStack_130;
        puVar17[-0xd] = local_138;
        local_138 = local_138 & 0xffffffffffff0000;
        if ((puVar17[-10] & 1) != 0) {
          free((void *)puVar17[-8]);
        }
        puVar17[-8] = (ulong)local_110;
        puVar17[-9] = uStack_118;
        puVar17[-10] = local_120;
        local_120 = local_120 & 0xffffffffffff0000;
        if ((puVar17[-7] & 1) != 0) {
          free((void *)puVar17[-5]);
        }
        puVar17[-5] = (ulong)local_f8;
        puVar17[-6] = uStack_100;
        puVar17[-7] = local_108;
        local_108 = local_108 & 0xffffffffffff0000;
        if ((puVar17[-4] & 1) != 0) {
          free((void *)puVar17[-2]);
        }
        puVar17[-2] = local_e0;
        puVar17[-3] = uStack_e8;
        puVar17[-4] = local_f0;
        local_f0 = local_f0 & 0xffffffffffffff00;
        puVar17[-1] = local_d8;
        if ((local_108 & 1) != 0) {
          free(local_f8);
        }
        if ((local_120 & 1) != 0) {
          free(local_110);
        }
        if ((local_138 & 1) != 0) {
          free(local_128);
        }
        if ((local_150 & 1) != 0) {
          free(local_140);
        }
        param_4 = 0;
        param_3 = param_3 + -1;
        goto LAB_00746978;
      }
    }
    param_3 = param_3 + -1;
    local_140 = (void *)param_1[2];
    uStack_148 = param_1[1];
    local_150 = *param_1;
    lVar26 = 0;
    local_128 = (void *)param_1[5];
    uStack_130 = param_1[4];
    local_138 = param_1[3];
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    local_110 = (void *)param_1[8];
    uStack_118 = param_1[7];
    local_120 = param_1[6];
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[3] = 0;
    local_f8 = (void *)param_1[0xb];
    uStack_100 = param_1[10];
    local_108 = param_1[9];
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    local_e0 = param_1[0xe];
    local_d8 = param_1[0xf];
    uStack_e8 = param_1[0xd];
    local_f0 = param_1[0xc];
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    pvVar1 = (void *)((ulong)&local_150 | 1);
    uVar28 = local_150 >> 1 & 0x7f;
    if ((local_150 & 1) != 0) {
      pvVar1 = local_140;
      uVar28 = uStack_148;
    }
    param_1[0xe] = 0;
    do {
      bVar5 = *(byte *)((long)param_1 + lVar26 + 0x80);
      pbVar18 = (byte *)((long)param_1 + lVar26 + 0x81);
      uVar25 = (ulong)(bVar5 >> 1);
      if ((bVar5 & 1) != 0) {
        pbVar18 = *(byte **)((long)param_1 + lVar26 + 0x90);
        uVar25 = *(ulong *)((long)param_1 + lVar26 + 0x88);
      }
      sVar2 = uVar28;
      if (uVar25 <= uVar28) {
        sVar2 = uVar25;
      }
      iVar16 = memcmp(pbVar18,pvVar1,sVar2);
      lVar26 = lVar26 + 0x80;
      bVar15 = uVar25 < uVar28;
      if (iVar16 != 0) {
        bVar15 = iVar16 < 0;
      }
    } while (bVar15);
    puVar32 = (ulong *)((long)param_1 + lVar26);
    puVar17 = local_160;
    if (lVar26 == 0x80) {
      do {
        puVar29 = puVar17;
        if (puVar17 <= puVar32) break;
        puVar29 = puVar17 + -0x10;
        uVar25 = puVar17[-0xf];
        pbVar18 = (byte *)puVar17[-0xe];
        if (((byte)*puVar29 & 1) == 0) {
          pbVar18 = (byte *)((long)puVar17 + -0x7f);
          uVar25 = (ulong)(byte)((byte)*puVar29 >> 1);
        }
        sVar2 = uVar28;
        if (uVar25 <= uVar28) {
          sVar2 = uVar25;
        }
        iVar16 = memcmp(pbVar18,pvVar1,sVar2);
        bVar15 = uVar25 < uVar28;
        if (iVar16 != 0) {
          bVar15 = iVar16 < 0;
        }
        puVar17 = puVar29;
      } while (!bVar15);
    }
    else {
      do {
        puVar29 = puVar17 + -0x10;
        uVar25 = puVar17[-0xf];
        pbVar18 = (byte *)puVar17[-0xe];
        if (((byte)*puVar29 & 1) == 0) {
          pbVar18 = (byte *)((long)puVar17 + -0x7f);
          uVar25 = (ulong)(byte)((byte)*puVar29 >> 1);
        }
        sVar2 = uVar28;
        if (uVar25 <= uVar28) {
          sVar2 = uVar25;
        }
        iVar16 = memcmp(pbVar18,pvVar1,sVar2);
        bVar15 = uVar25 < uVar28;
        if (iVar16 != 0) {
          bVar15 = iVar16 < 0;
        }
        puVar17 = puVar29;
      } while (!bVar15);
    }
    puVar17 = puVar32;
    puVar31 = puVar32;
    puVar36 = puVar29;
    if (puVar32 < puVar29) {
      do {
        FUN_00748ee8(puVar31,puVar36);
        do {
          puVar17 = puVar31 + 0x10;
          uVar25 = puVar31[0x11];
          pbVar18 = (byte *)puVar31[0x12];
          if (((byte)*puVar17 & 1) == 0) {
            pbVar18 = (byte *)((long)puVar31 + 0x81);
            uVar25 = (ulong)(byte)((byte)*puVar17 >> 1);
          }
          sVar2 = uVar28;
          if (uVar25 <= uVar28) {
            sVar2 = uVar25;
          }
          iVar16 = memcmp(pbVar18,pvVar1,sVar2);
          bVar15 = uVar25 < uVar28;
          if (iVar16 != 0) {
            bVar15 = iVar16 < 0;
          }
          puVar31 = puVar17;
        } while (bVar15);
        do {
          puVar37 = puVar36 + -0x10;
          uVar25 = puVar36[-0xf];
          pbVar18 = (byte *)puVar36[-0xe];
          if (((byte)*puVar37 & 1) == 0) {
            pbVar18 = (byte *)((long)puVar36 + -0x7f);
            uVar25 = (ulong)(byte)((byte)*puVar37 >> 1);
          }
          sVar2 = uVar28;
          if (uVar25 <= uVar28) {
            sVar2 = uVar25;
          }
          iVar16 = memcmp(pbVar18,pvVar1,sVar2);
          bVar15 = uVar25 < uVar28;
          if (iVar16 != 0) {
            bVar15 = iVar16 < 0;
          }
          puVar36 = puVar37;
        } while (!bVar15);
      } while (puVar17 < puVar37);
    }
    puVar31 = puVar17 + -0x10;
    if (puVar31 != param_1) {
      FUN_007490f0(param_1,puVar31);
    }
    if ((*puVar31 & 1) != 0) {
      free((void *)puVar17[-0xe]);
    }
    puVar17[-0xe] = (ulong)local_140;
    puVar17[-0xf] = uStack_148;
    *puVar31 = local_150;
    local_150 = local_150 & 0xffffffffffff0000;
    if ((puVar17[-0xd] & 1) != 0) {
      free((void *)puVar17[-0xb]);
    }
    puVar17[-0xb] = (ulong)local_128;
    puVar17[-0xc] = uStack_130;
    puVar17[-0xd] = local_138;
    local_138 = local_138 & 0xffffffffffff0000;
    if ((puVar17[-10] & 1) != 0) {
      free((void *)puVar17[-8]);
    }
    puVar17[-8] = (ulong)local_110;
    puVar17[-9] = uStack_118;
    puVar17[-10] = local_120;
    local_120 = local_120 & 0xffffffffffff0000;
    if ((puVar17[-7] & 1) != 0) {
      free((void *)puVar17[-5]);
    }
    puVar17[-5] = (ulong)local_f8;
    puVar17[-6] = uStack_100;
    puVar17[-7] = local_108;
    local_108 = local_108 & 0xffffffffffff0000;
    if ((puVar17[-4] & 1) != 0) {
      free((void *)puVar17[-2]);
    }
    puVar17[-2] = local_e0;
    puVar17[-3] = uStack_e8;
    puVar17[-4] = local_f0;
    local_f0 = local_f0 & 0xffffffffffffff00;
    puVar17[-1] = local_d8;
    if ((local_108 & 1) != 0) {
      free(local_f8);
    }
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    if ((local_138 & 1) != 0) {
      free(local_128);
    }
    if ((local_150 & 1) != 0) {
      free(local_140);
    }
    if (puVar32 < puVar29) goto LAB_00746e80;
    uVar28 = FUN_00748a78(param_1,puVar31);
    uVar25 = FUN_00748a78(puVar17,local_160);
    if ((uVar25 & 1) == 0) goto code_r0x00746e7c;
    local_160 = puVar31;
  } while ((uVar28 & 1) == 0);
  goto LAB_0074864c;
LAB_0074744c:
  do {
    puVar32 = puVar17;
    uVar28 = puVar27[1];
    pbVar18 = (byte *)puVar27[2];
    if (((byte)*puVar27 & 1) == 0) {
      pbVar18 = (byte *)((long)puVar27 + 1);
      uVar28 = (ulong)(byte)((byte)*puVar27 >> 1);
    }
    pbVar20 = (byte *)((long)puVar27 + 0x81);
    uVar25 = (ulong)(byte)((byte)puVar27[0x10] >> 1);
    if (((byte)puVar27[0x10] & 1) != 0) {
      pbVar20 = (byte *)puVar27[0x12];
      uVar25 = puVar27[0x11];
    }
    sVar2 = uVar28;
    if (uVar25 <= uVar28) {
      sVar2 = uVar25;
    }
    iVar16 = memcmp(pbVar20,pbVar18,sVar2);
    bVar15 = uVar25 < uVar28;
    if (iVar16 != 0) {
      bVar15 = iVar16 < 0;
    }
    if (bVar15) {
      local_140 = (void *)puVar32[2];
      uStack_148 = puVar32[1];
      local_150 = *puVar32;
      puVar32[1] = 0;
      puVar32[2] = 0;
      *puVar32 = 0;
      local_128 = (void *)puVar27[0x15];
      uStack_130 = puVar27[0x14];
      local_138 = puVar27[0x13];
      puVar27[0x13] = 0;
      puVar27[0x14] = 0;
      local_110 = (void *)puVar27[0x18];
      uStack_118 = puVar27[0x17];
      local_120 = puVar27[0x16];
      local_f8 = (void *)puVar27[0x1b];
      uStack_100 = puVar27[0x1a];
      local_108 = puVar27[0x19];
      local_e0 = puVar27[0x1e];
      local_d8 = puVar27[0x1f];
      uStack_e8 = puVar27[0x1d];
      local_f0 = puVar27[0x1c];
      puVar27[0x15] = 0;
      puVar27[0x16] = 0;
      puVar27[0x17] = 0;
      puVar27[0x18] = 0;
      puVar27[0x19] = 0;
      puVar27[0x1a] = 0;
      puVar27[0x1b] = 0;
      puVar27[0x1c] = 0;
      puVar27[0x1d] = 0;
      puVar27[0x1e] = 0;
      lVar14 = lVar26;
      uVar28 = local_150 >> 1 & 0x7f;
      pvVar1 = (void *)((ulong)&local_150 | 1);
      if ((local_150 & 1) != 0) {
        uVar28 = uStack_148;
        pvVar1 = local_140;
      }
      do {
        lVar19 = lVar14;
        pbVar18 = (byte *)((long)param_1 + lVar19);
        if ((pbVar18[0x80] & 1) != 0) {
          free(*(void **)(pbVar18 + 0x90));
        }
        pbVar18[0] = 0;
        pbVar18[1] = 0;
        *(undefined8 *)(pbVar18 + 0x88) = *(undefined8 *)(pbVar18 + 8);
        *(undefined8 *)(pbVar18 + 0x80) = *(undefined8 *)pbVar18;
        *(undefined8 *)(pbVar18 + 0x90) = *(undefined8 *)(pbVar18 + 0x10);
        if ((pbVar18[0x98] & 1) != 0) {
          free(*(void **)((long)param_1 + lVar19 + 0xa8));
        }
        uVar39 = *(undefined8 *)(pbVar18 + 0x18);
        pbVar18[0x18] = 0;
        *(undefined8 *)(pbVar18 + 0xa8) = *(undefined8 *)(pbVar18 + 0x28);
        *(undefined8 *)(pbVar18 + 0xa0) = *(undefined8 *)(pbVar18 + 0x20);
        *(undefined8 *)(pbVar18 + 0x98) = uVar39;
        pbVar18 = (byte *)((long)param_1 + lVar19 + 0xb0);
        *(byte *)((long)param_1 + lVar19 + 0x19) = 0;
        if ((*pbVar18 & 1) != 0) {
          free(*(void **)((long)param_1 + lVar19 + 0xc0));
        }
        pbVar20 = (byte *)((long)param_1 + lVar19 + 0x30);
        uVar39 = *(undefined8 *)pbVar20;
        *pbVar20 = 0;
        pbVar20 = (byte *)((long)param_1 + lVar19 + 200);
        *(byte *)((long)param_1 + lVar19 + 0x31) = 0;
        *(undefined8 *)((long)param_1 + lVar19 + 0xb8) =
             *(undefined8 *)((long)param_1 + lVar19 + 0x38);
        *(undefined8 *)pbVar18 = uVar39;
        *(undefined8 *)((long)param_1 + lVar19 + 0xc0) =
             *(undefined8 *)((long)param_1 + lVar19 + 0x40);
        if ((*pbVar20 & 1) != 0) {
          free(*(void **)((long)param_1 + lVar19 + 0xd8));
        }
        pbVar18 = (byte *)((long)param_1 + lVar19 + 0x48);
        uVar39 = *(undefined8 *)pbVar18;
        *pbVar18 = 0;
        *(undefined8 *)((long)param_1 + lVar19 + 0xd0) =
             *(undefined8 *)((long)param_1 + lVar19 + 0x50);
        *(undefined8 *)pbVar20 = uVar39;
        pbVar18 = (byte *)((long)param_1 + lVar19 + 0xe0);
        *(undefined8 *)((long)param_1 + lVar19 + 0xd8) =
             *(undefined8 *)((long)param_1 + lVar19 + 0x58);
        *(byte *)((long)param_1 + lVar19 + 0x49) = 0;
        if ((*pbVar18 & 1) != 0) {
          free(*(void **)((long)param_1 + lVar19 + 0xf0));
        }
        uVar39 = *(undefined8 *)((long)param_1 + lVar19 + 0x70);
        uVar4 = *(undefined8 *)((long)param_1 + lVar19 + 0x78);
        uVar43 = *(undefined8 *)((long)param_1 + lVar19 + 0x68);
        uVar40 = *(undefined8 *)((long)param_1 + lVar19 + 0x60);
        pbVar20 = (byte *)((long)param_1 + lVar19 + 0x60);
        pbVar20[0] = 0;
        pbVar20[1] = 0;
        *(undefined8 *)((long)param_1 + lVar19 + 0xe8) = uVar43;
        *(undefined8 *)pbVar18 = uVar40;
        *(undefined8 *)((long)param_1 + lVar19 + 0xf0) = uVar39;
        *(undefined8 *)((long)param_1 + lVar19 + 0xf8) = uVar4;
        if (lVar19 == 0) {
          bVar5 = (byte)*param_1;
          puVar17 = param_1;
          goto joined_r0x007476c0;
        }
        bVar5 = *(byte *)((long)param_1 + lVar19 + -0x80);
        uVar25 = (ulong)(bVar5 >> 1);
        pbVar18 = (byte *)((long)param_1 + lVar19 + -0x7f);
        if ((bVar5 & 1) != 0) {
          uVar25 = *(ulong *)((long)param_1 + lVar19 + -0x78);
          pbVar18 = *(byte **)((long)param_1 + lVar19 + -0x70);
        }
        sVar2 = uVar25;
        if (uVar28 <= uVar25) {
          sVar2 = uVar28;
        }
        iVar16 = memcmp(pvVar1,pbVar18,sVar2);
        bVar15 = uVar28 < uVar25;
        if (iVar16 != 0) {
          bVar15 = iVar16 < 0;
        }
        lVar14 = lVar19 + -0x80;
      } while (bVar15);
      puVar17 = (ulong *)((long)param_1 + lVar19);
      bVar5 = (byte)*puVar17;
joined_r0x007476c0:
      if ((bVar5 & 1) != 0) {
        free((void *)puVar17[2]);
      }
      puVar17[2] = (ulong)local_140;
      puVar17[1] = uStack_148;
      *puVar17 = local_150;
      local_150 = local_150 & 0xffffffffffff0000;
      if ((*(byte *)((long)param_1 + lVar19 + 0x18) & 1) != 0) {
        free((void *)puVar17[5]);
      }
      *(void **)((long)param_1 + lVar19 + 0x28) = local_128;
      *(ulong *)((long)param_1 + lVar19 + 0x20) = uStack_130;
      *(ulong *)((long)param_1 + lVar19 + 0x18) = local_138;
      local_138 = local_138 & 0xffffffffffff0000;
      if ((*(byte *)((long)param_1 + lVar19 + 0x30) & 1) != 0) {
        free((void *)puVar17[8]);
      }
      *(void **)((long)param_1 + lVar19 + 0x40) = local_110;
      *(ulong *)((long)param_1 + lVar19 + 0x38) = uStack_118;
      *(ulong *)((long)param_1 + lVar19 + 0x30) = local_120;
      local_120 = local_120 & 0xffffffffffff0000;
      if ((*(byte *)((long)param_1 + lVar19 + 0x48) & 1) != 0) {
        free((void *)puVar17[0xb]);
      }
      *(void **)((long)param_1 + lVar19 + 0x58) = local_f8;
      *(ulong *)((long)param_1 + lVar19 + 0x50) = uStack_100;
      *(ulong *)((long)param_1 + lVar19 + 0x48) = local_108;
      local_108 = local_108 & 0xffffffffffff0000;
      if ((*(byte *)((long)param_1 + lVar19 + 0x60) & 1) != 0) {
        free((void *)puVar17[0xe]);
      }
      *(ulong *)((long)param_1 + lVar19 + 0x70) = local_e0;
      *(ulong *)((long)param_1 + lVar19 + 0x68) = uStack_e8;
      *(ulong *)((long)param_1 + lVar19 + 0x60) = local_f0;
      puVar17[0xf] = local_d8;
    }
    lVar26 = lVar26 + 0x80;
    puVar17 = puVar32 + 0x10;
    puVar27 = puVar32;
  } while (puVar32 + 0x10 != local_160);
  goto LAB_0074864c;
code_r0x00746e7c:
  if ((uVar28 & 1) == 0) {
LAB_00746e80:
    FUN_00746908(param_1,puVar31,param_3,param_4 & 1);
    param_4 = 0;
  }
  goto LAB_00746978;
LAB_007477b4:
  do {
    if ((long)uVar25 <= (long)uVar33) {
      uVar42 = uVar25 << 1 | 1;
      uVar30 = uVar25 * 2 + 2;
      puVar17 = param_1 + uVar42 * 0x10;
      if ((long)uVar30 < (long)uVar28) {
        bVar5 = (byte)puVar17[0x10];
        bVar6 = (byte)*puVar17;
        bVar15 = (bVar5 & 1) != 0;
        pbVar18 = (byte *)((long)puVar17 + 0x81);
        if (bVar15) {
          pbVar18 = (byte *)puVar17[0x12];
        }
        uVar45 = (ulong)(bVar5 >> 1);
        if (bVar15) {
          uVar45 = puVar17[0x11];
        }
        uVar3 = puVar17[1];
        pbVar20 = (byte *)puVar17[2];
        if ((bVar6 & 1) == 0) {
          pbVar20 = (byte *)((long)puVar17 + 1);
          uVar3 = (ulong)(bVar6 >> 1);
        }
        sVar2 = uVar45;
        if (uVar3 <= uVar45) {
          sVar2 = uVar3;
        }
        iVar16 = memcmp(pbVar20,pbVar18,sVar2);
        bVar15 = uVar3 < uVar45;
        if (iVar16 != 0) {
          bVar15 = iVar16 < 0;
        }
        puVar27 = puVar17 + 0x10;
        if (!bVar15) {
          puVar27 = puVar17;
          uVar30 = uVar42;
          bVar5 = bVar6;
        }
      }
      else {
        puVar27 = puVar17;
        uVar30 = uVar42;
        bVar5 = (byte)*puVar17;
      }
      puVar17 = param_1 + uVar25 * 0x10;
      uVar42 = puVar17[1];
      pbVar18 = (byte *)puVar17[2];
      if (((byte)*puVar17 & 1) == 0) {
        pbVar18 = (byte *)((long)puVar17 + 1);
        uVar42 = (ulong)(byte)((byte)*puVar17 >> 1);
      }
      uVar45 = puVar27[1];
      pbVar20 = (byte *)puVar27[2];
      if ((bVar5 & 1) == 0) {
        pbVar20 = (byte *)((long)puVar27 + 1);
        uVar45 = (ulong)(bVar5 >> 1);
      }
      sVar2 = uVar42;
      if (uVar45 <= uVar42) {
        sVar2 = uVar45;
      }
      iVar16 = memcmp(pbVar20,pbVar18,sVar2);
      bVar15 = uVar45 < uVar42;
      if (iVar16 != 0) {
        bVar15 = iVar16 < 0;
      }
      if (!bVar15) {
        local_140 = (void *)puVar17[2];
        uStack_148 = puVar17[1];
        local_150 = *puVar17;
        local_128 = (void *)puVar17[5];
        uStack_130 = puVar17[4];
        local_138 = puVar17[3];
        puVar17[1] = 0;
        puVar17[2] = 0;
        *puVar17 = 0;
        local_110 = (void *)puVar17[8];
        uStack_118 = puVar17[7];
        local_120 = puVar17[6];
        puVar17[4] = 0;
        puVar17[5] = 0;
        puVar17[3] = 0;
        local_f8 = (void *)puVar17[0xb];
        uStack_100 = puVar17[10];
        local_108 = puVar17[9];
        puVar17[7] = 0;
        puVar17[8] = 0;
        puVar17[6] = 0;
        local_e0 = puVar17[0xe];
        uStack_e8 = puVar17[0xd];
        local_f0 = puVar17[0xc];
        puVar17[9] = 0;
        puVar17[10] = 0;
        puVar17[0xb] = 0;
        puVar17[0xc] = 0;
        puVar17[0xd] = 0;
        local_d8 = puVar17[0xf];
        puVar17[0xe] = 0;
        uVar42 = local_150 >> 1 & 0x7f;
        pvVar1 = (void *)((ulong)&local_150 | 1);
        if ((local_150 & 1) != 0) {
          uVar42 = uStack_148;
          pvVar1 = local_140;
        }
        do {
          puVar32 = puVar27;
          FUN_007490f0(puVar17,puVar32);
          if ((long)uVar33 < (long)uVar30) break;
          uVar45 = uVar30 << 1 | 1;
          uVar30 = uVar30 * 2 + 2;
          puVar17 = param_1 + uVar45 * 0x10;
          if ((long)uVar30 < (long)uVar28) {
            bVar5 = (byte)puVar17[0x10];
            bVar6 = (byte)*puVar17;
            bVar15 = (bVar5 & 1) != 0;
            pbVar18 = (byte *)((long)puVar17 + 0x81);
            if (bVar15) {
              pbVar18 = (byte *)puVar17[0x12];
            }
            uVar3 = (ulong)(bVar5 >> 1);
            if (bVar15) {
              uVar3 = puVar17[0x11];
            }
            uVar12 = puVar17[1];
            pbVar20 = (byte *)puVar17[2];
            if ((bVar6 & 1) == 0) {
              pbVar20 = (byte *)((long)puVar17 + 1);
              uVar12 = (ulong)(bVar6 >> 1);
            }
            sVar2 = uVar3;
            if (uVar12 <= uVar3) {
              sVar2 = uVar12;
            }
            iVar16 = memcmp(pbVar20,pbVar18,sVar2);
            bVar15 = uVar12 < uVar3;
            if (iVar16 != 0) {
              bVar15 = iVar16 < 0;
            }
            puVar27 = puVar17 + 0x10;
            if (!bVar15) {
              puVar27 = puVar17;
              uVar30 = uVar45;
              bVar5 = bVar6;
            }
          }
          else {
            puVar27 = puVar17;
            uVar30 = uVar45;
            bVar5 = (byte)*puVar17;
          }
          uVar45 = puVar27[1];
          pbVar18 = (byte *)puVar27[2];
          if ((bVar5 & 1) == 0) {
            pbVar18 = (byte *)((long)puVar27 + 1);
            uVar45 = (ulong)(bVar5 >> 1);
          }
          sVar2 = uVar42;
          if (uVar45 <= uVar42) {
            sVar2 = uVar45;
          }
          iVar16 = memcmp(pbVar18,pvVar1,sVar2);
          bVar15 = uVar45 < uVar42;
          if (iVar16 != 0) {
            bVar15 = iVar16 < 0;
          }
          puVar17 = puVar32;
        } while (!bVar15);
        if ((*puVar32 & 1) != 0) {
          free((void *)puVar32[2]);
        }
        puVar32[2] = (ulong)local_140;
        puVar32[1] = uStack_148;
        *puVar32 = local_150;
        if ((puVar32[3] & 1) != 0) {
          free((void *)puVar32[5]);
        }
        puVar32[5] = (ulong)local_128;
        puVar32[4] = uStack_130;
        puVar32[3] = local_138;
        if ((puVar32[6] & 1) != 0) {
          free((void *)puVar32[8]);
        }
        puVar32[8] = (ulong)local_110;
        puVar32[7] = uStack_118;
        puVar32[6] = local_120;
        if ((puVar32[9] & 1) != 0) {
          free((void *)puVar32[0xb]);
        }
        puVar32[0xb] = (ulong)local_f8;
        puVar32[10] = uStack_100;
        puVar32[9] = local_108;
        if ((puVar32[0xc] & 1) != 0) {
          free((void *)puVar32[0xe]);
        }
        puVar32[0xe] = local_e0;
        puVar32[0xd] = uStack_e8;
        puVar32[0xc] = local_f0;
        puVar32[0xf] = local_d8;
      }
    }
    bVar15 = uVar25 != 0;
    uVar25 = uVar25 - 1;
  } while (bVar15);
  do {
    uVar42 = *param_1;
    bVar5 = *(byte *)((long)param_1 + 1);
    uVar45 = param_1[3];
    uStack_80 = (undefined6)(param_1[1] >> 0x10);
    uStack_88 = (undefined6)*(undefined8 *)((long)param_1 + 2);
    local_82 = (undefined2)((ulong)*(undefined8 *)((long)param_1 + 2) >> 0x30);
    uVar23 = param_1[2];
    *param_1 = 0;
    param_1[1] = 0;
    uStack_90 = (undefined6)(param_1[4] >> 0x10);
    bVar6 = *(byte *)((long)param_1 + 0x19);
    uVar33 = param_1[8];
    uStack_98 = (undefined6)*(undefined8 *)((long)param_1 + 0x1a);
    local_92 = (undefined2)((ulong)*(undefined8 *)((long)param_1 + 0x1a) >> 0x30);
    uStack_a0 = (undefined6)(param_1[7] >> 0x10);
    uVar21 = param_1[5];
    uStack_a8 = (undefined6)*(undefined8 *)((long)param_1 + 0x32);
    local_a2 = (undefined2)((ulong)*(undefined8 *)((long)param_1 + 0x32) >> 0x30);
    uVar3 = param_1[6];
    bVar7 = *(byte *)((long)param_1 + 0x31);
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    param_1[5] = 0;
    uStack_b0 = (undefined6)(param_1[10] >> 0x10);
    uVar12 = param_1[9];
    uStack_b8 = (undefined6)*(undefined8 *)((long)param_1 + 0x4a);
    local_b2 = (undefined2)((ulong)*(undefined8 *)((long)param_1 + 0x4a) >> 0x30);
    bVar8 = *(byte *)((long)param_1 + 0x49);
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    uStack_c0 = (undefined6)(param_1[0xd] >> 0x10);
    uVar24 = param_1[0xb];
    uStack_c8 = (undefined6)*(undefined8 *)((long)param_1 + 0x62);
    local_c2 = (undefined2)((ulong)*(undefined8 *)((long)param_1 + 0x62) >> 0x30);
    uVar13 = param_1[0xc];
    param_1[10] = 0;
    param_1[0xb] = 0;
    bVar9 = *(byte *)((long)param_1 + 0x61);
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    uVar25 = param_1[0xe];
    uVar30 = param_1[0xf];
    param_1[0xe] = 0;
    puVar17 = param_1;
    uVar41 = 0;
    do {
      uVar34 = uVar41 << 1 | 1;
      uVar44 = uVar41 * 2 + 2;
      puVar27 = puVar17 + uVar41 * 0x10 + 0x10;
      if ((long)uVar44 < (long)uVar28) {
        bVar10 = (byte)puVar17[uVar41 * 0x10 + 0x20];
        if ((bVar10 & 1) == 0) {
          pbVar18 = (byte *)((long)puVar17 + uVar41 * 0x80 + 0x101);
          if ((bVar10 & 1) != 0) goto LAB_00747c98;
LAB_00747d8c:
          uVar38 = (ulong)(bVar10 >> 1);
          uVar22 = (ulong)(byte)*puVar27;
          if (((byte)*puVar27 & 1) != 0) goto LAB_00747ca4;
LAB_00747d98:
          uVar35 = uVar22 >> 1;
          if ((uVar22 & 1) != 0) goto LAB_00747cac;
LAB_00747da0:
          sVar2 = uVar38;
          if (uVar35 <= uVar38) {
            sVar2 = uVar35;
          }
          iVar16 = memcmp((byte *)((long)puVar17 + uVar41 * 0x80 + 0x81),pbVar18,sVar2);
          if (iVar16 != 0) goto LAB_00747cc0;
LAB_00747db4:
          if (uVar38 <= uVar35) goto LAB_00747cd0;
        }
        else {
          pbVar18 = (byte *)puVar17[uVar41 * 0x10 + 0x22];
          if ((bVar10 & 1) == 0) goto LAB_00747d8c;
LAB_00747c98:
          uVar38 = puVar17[uVar41 * 0x10 + 0x21];
          uVar22 = (ulong)(byte)*puVar27;
          if (((byte)*puVar27 & 1) == 0) goto LAB_00747d98;
LAB_00747ca4:
          uVar35 = puVar17[uVar41 * 0x10 + 0x11];
          if ((uVar22 & 1) == 0) goto LAB_00747da0;
LAB_00747cac:
          sVar2 = uVar38;
          if (uVar35 <= uVar38) {
            sVar2 = uVar35;
          }
          iVar16 = memcmp((void *)puVar17[uVar41 * 0x10 + 0x12],pbVar18,sVar2);
          if (iVar16 == 0) goto LAB_00747db4;
LAB_00747cc0:
          if (-1 < iVar16) goto LAB_00747cd0;
        }
        puVar27 = puVar17 + uVar41 * 0x10 + 0x20;
        uVar34 = uVar44;
      }
LAB_00747cd0:
      if ((*puVar17 & 1) != 0) {
        free((void *)puVar17[2]);
      }
      uVar44 = puVar27[1];
      uVar41 = *puVar27;
      puVar17[2] = puVar27[2];
      puVar17[1] = uVar44;
      *puVar17 = uVar41;
      *(undefined2 *)puVar27 = 0;
      if ((puVar17[3] & 1) != 0) {
        free((void *)puVar17[5]);
      }
      uVar44 = puVar27[4];
      uVar41 = puVar27[3];
      puVar17[5] = puVar27[5];
      puVar17[4] = uVar44;
      puVar17[3] = uVar41;
      *(undefined2 *)(puVar27 + 3) = 0;
      if ((puVar17[6] & 1) != 0) {
        free((void *)puVar17[8]);
      }
      uVar44 = puVar27[7];
      uVar41 = puVar27[6];
      puVar17[8] = puVar27[8];
      puVar17[7] = uVar44;
      puVar17[6] = uVar41;
      *(undefined2 *)(puVar27 + 6) = 0;
      if ((puVar17[9] & 1) != 0) {
        free((void *)puVar17[0xb]);
      }
      uVar44 = puVar27[10];
      uVar41 = puVar27[9];
      puVar17[0xb] = puVar27[0xb];
      puVar17[10] = uVar44;
      puVar17[9] = uVar41;
      *(undefined2 *)(puVar27 + 9) = 0;
      if ((puVar17[0xc] & 1) != 0) {
        free((void *)puVar17[0xe]);
      }
      uVar44 = puVar27[0xd];
      uVar41 = puVar27[0xc];
      puVar17[0xe] = puVar27[0xe];
      puVar17[0xd] = uVar44;
      puVar17[0xc] = uVar41;
      *(undefined2 *)(puVar27 + 0xc) = 0;
      puVar17[0xf] = puVar27[0xf];
      puVar17 = puVar27;
      uVar41 = uVar34;
    } while ((long)uVar34 <= (long)(uVar28 - 2 >> 1));
    puVar17 = local_160 + -0x10;
    if (puVar27 == puVar17) {
      if ((*puVar27 & 1) != 0) {
        free((void *)puVar27[2]);
      }
      *(byte *)puVar27 = (byte)uVar42;
      *(byte *)((long)puVar27 + 1) = bVar5;
      puVar27[1] = CONCAT62(uStack_80,local_82);
      *(ulong *)((long)puVar27 + 2) = CONCAT26(local_82,uStack_88);
      puVar27[2] = uVar23;
      if ((puVar27[3] & 1) != 0) {
        free((void *)puVar27[5]);
      }
      *(byte *)(puVar27 + 3) = (byte)uVar45;
      *(byte *)((long)puVar27 + 0x19) = bVar6;
      *(ulong *)((long)puVar27 + 0x1a) = CONCAT26(local_92,uStack_98);
      puVar27[4] = CONCAT62(uStack_90,local_92);
      puVar27[5] = uVar21;
      if ((puVar27[6] & 1) != 0) {
        free((void *)puVar27[8]);
      }
      *(byte *)(puVar27 + 6) = (byte)uVar3;
      *(byte *)((long)puVar27 + 0x31) = bVar7;
      *(ulong *)((long)puVar27 + 0x32) = CONCAT26(local_a2,uStack_a8);
      puVar27[7] = CONCAT62(uStack_a0,local_a2);
      puVar27[8] = uVar33;
      if ((puVar27[9] & 1) != 0) {
        free((void *)puVar27[0xb]);
      }
      *(byte *)(puVar27 + 9) = (byte)uVar12;
      *(byte *)((long)puVar27 + 0x49) = bVar8;
      *(ulong *)((long)puVar27 + 0x4a) = CONCAT26(local_b2,uStack_b8);
      puVar27[10] = CONCAT62(uStack_b0,local_b2);
      puVar27[0xb] = uVar24;
      if ((puVar27[0xc] & 1) != 0) {
        free((void *)puVar27[0xe]);
      }
      *(byte *)(puVar27 + 0xc) = (byte)uVar13;
      *(byte *)((long)puVar27 + 0x61) = bVar9;
      *(ulong *)((long)puVar27 + 0x62) = CONCAT26(local_c2,uStack_c8);
      puVar27[0xd] = CONCAT62(uStack_c0,local_c2);
      puVar27[0xe] = uVar25;
      puVar27[0xf] = uVar30;
    }
    else {
      FUN_007490f0(puVar27,puVar17);
      if ((*puVar17 & 1) != 0) {
        free((void *)local_160[-0xe]);
      }
      *(byte *)(local_160 + -0x10) = (byte)uVar42;
      *(byte *)((long)local_160 + -0x7f) = bVar5;
      local_160[-0xf] = CONCAT62(uStack_80,local_82);
      *(ulong *)((long)local_160 + -0x7e) = CONCAT26(local_82,uStack_88);
      local_160[-0xe] = uVar23;
      if ((local_160[-0xd] & 1) != 0) {
        free((void *)local_160[-0xb]);
      }
      *(byte *)(local_160 + -0xd) = (byte)uVar45;
      *(byte *)((long)local_160 + -0x67) = bVar6;
      local_160[-0xc] = CONCAT62(uStack_90,local_92);
      *(ulong *)((long)local_160 + -0x66) = CONCAT26(local_92,uStack_98);
      local_160[-0xb] = uVar21;
      if ((local_160[-10] & 1) != 0) {
        free((void *)local_160[-8]);
      }
      *(byte *)(local_160 + -10) = (byte)uVar3;
      *(byte *)((long)local_160 + -0x4f) = bVar7;
      local_160[-9] = CONCAT62(uStack_a0,local_a2);
      *(ulong *)((long)local_160 + -0x4e) = CONCAT26(local_a2,uStack_a8);
      local_160[-8] = uVar33;
      if ((local_160[-7] & 1) != 0) {
        free((void *)local_160[-5]);
      }
      *(byte *)(local_160 + -7) = (byte)uVar12;
      *(byte *)((long)local_160 + -0x37) = bVar8;
      local_160[-6] = CONCAT62(uStack_b0,local_b2);
      *(ulong *)((long)local_160 + -0x36) = CONCAT26(local_b2,uStack_b8);
      local_160[-5] = uVar24;
      if ((local_160[-4] & 1) != 0) {
        free((void *)local_160[-2]);
      }
      *(byte *)(local_160 + -4) = (byte)uVar13;
      *(byte *)((long)local_160 + -0x1f) = bVar9;
      lVar26 = (long)((long)puVar27 + (0x80 - (long)param_1)) >> 7;
      local_160[-3] = CONCAT62(uStack_c0,local_c2);
      *(ulong *)((long)local_160 + -0x1e) = CONCAT26(local_c2,uStack_c8);
      local_160[-2] = uVar25;
      local_160[-1] = uVar30;
      if (1 < lVar26) {
        uVar33 = lVar26 - 2U >> 1;
        puVar32 = param_1 + uVar33 * 0x10;
        uVar25 = (ulong)(byte)((byte)*puVar27 >> 1);
        pbVar18 = (byte *)((long)puVar27 + 1);
        if (((byte)*puVar27 & 1) != 0) {
          uVar25 = puVar27[1];
          pbVar18 = (byte *)puVar27[2];
        }
        uVar30 = puVar32[1];
        pbVar20 = (byte *)puVar32[2];
        if (((byte)*puVar32 & 1) == 0) {
          pbVar20 = (byte *)((long)puVar32 + 1);
          uVar30 = (ulong)(byte)((byte)*puVar32 >> 1);
        }
        sVar2 = uVar25;
        if (uVar30 <= uVar25) {
          sVar2 = uVar30;
        }
        iVar16 = memcmp(pbVar20,pbVar18,sVar2);
        bVar15 = uVar30 < uVar25;
        if (iVar16 != 0) {
          bVar15 = iVar16 < 0;
        }
        if (bVar15) {
          local_140 = (void *)puVar27[2];
          uStack_148 = puVar27[1];
          local_150 = *puVar27;
          local_128 = (void *)puVar27[5];
          uStack_130 = puVar27[4];
          local_138 = puVar27[3];
          puVar27[1] = 0;
          puVar27[2] = 0;
          *puVar27 = 0;
          local_110 = (void *)puVar27[8];
          uStack_118 = puVar27[7];
          local_120 = puVar27[6];
          puVar27[4] = 0;
          puVar27[5] = 0;
          puVar27[3] = 0;
          local_f8 = (void *)puVar27[0xb];
          puVar27[7] = 0;
          puVar27[8] = 0;
          uStack_100 = puVar27[10];
          local_108 = puVar27[9];
          puVar27[6] = 0;
          local_e0 = puVar27[0xe];
          uVar30 = puVar27[0xf];
          uStack_e8 = puVar27[0xd];
          local_f0 = puVar27[0xc];
          puVar27[9] = 0;
          puVar27[10] = 0;
          puVar27[0xb] = 0;
          puVar27[0xc] = 0;
          puVar27[0xd] = 0;
          uVar25 = local_150 >> 1 & 0x7f;
          pvVar1 = (void *)((ulong)&local_150 | 1);
          if ((local_150 & 1) != 0) {
            uVar25 = uStack_148;
            pvVar1 = local_140;
          }
          puVar27[0xe] = 0;
          local_d8 = uVar30;
          do {
            puVar29 = puVar32;
            if ((*puVar27 & 1) != 0) {
              free((void *)puVar27[2]);
            }
            uVar45 = puVar29[1];
            uVar42 = *puVar29;
            puVar27[2] = puVar29[2];
            puVar27[1] = uVar45;
            *puVar27 = uVar42;
            *(undefined2 *)puVar29 = 0;
            if ((puVar27[3] & 1) != 0) {
              free((void *)puVar27[5]);
            }
            uVar45 = puVar29[4];
            uVar42 = puVar29[3];
            puVar27[5] = puVar29[5];
            puVar27[4] = uVar45;
            puVar27[3] = uVar42;
            *(undefined2 *)(puVar29 + 3) = 0;
            if ((puVar27[6] & 1) != 0) {
              free((void *)puVar27[8]);
            }
            uVar45 = puVar29[7];
            uVar42 = puVar29[6];
            puVar27[8] = puVar29[8];
            puVar27[7] = uVar45;
            puVar27[6] = uVar42;
            *(undefined2 *)(puVar29 + 6) = 0;
            if ((puVar27[9] & 1) != 0) {
              free((void *)puVar27[0xb]);
            }
            uVar45 = puVar29[10];
            uVar42 = puVar29[9];
            puVar27[0xb] = puVar29[0xb];
            puVar27[10] = uVar45;
            puVar27[9] = uVar42;
            *(undefined2 *)(puVar29 + 9) = 0;
            if ((puVar27[0xc] & 1) != 0) {
              free((void *)puVar27[0xe]);
            }
            uVar45 = puVar29[0xd];
            uVar42 = puVar29[0xc];
            puVar27[0xe] = puVar29[0xe];
            puVar27[0xd] = uVar45;
            puVar27[0xc] = uVar42;
            *(undefined2 *)(puVar29 + 0xc) = 0;
            puVar27[0xf] = puVar29[0xf];
            if (uVar33 == 0) break;
            uVar33 = uVar33 - 1 >> 1;
            puVar32 = param_1 + uVar33 * 0x10;
            uVar42 = puVar32[1];
            pbVar18 = (byte *)puVar32[2];
            if (((byte)*puVar32 & 1) == 0) {
              pbVar18 = (byte *)((long)puVar32 + 1);
              uVar42 = (ulong)(byte)((byte)*puVar32 >> 1);
            }
            sVar2 = uVar25;
            if (uVar42 <= uVar25) {
              sVar2 = uVar42;
            }
            iVar16 = memcmp(pbVar18,pvVar1,sVar2);
            bVar15 = uVar42 < uVar25;
            if (iVar16 != 0) {
              bVar15 = iVar16 < 0;
            }
            puVar27 = puVar29;
          } while (bVar15);
          if ((*puVar29 & 1) != 0) {
            free((void *)puVar29[2]);
          }
          puVar29[2] = (ulong)local_140;
          puVar29[1] = uStack_148;
          *puVar29 = local_150;
          if ((puVar29[3] & 1) == 0) {
            puVar29[5] = (ulong)local_128;
            puVar29[4] = uStack_130;
            puVar29[3] = local_138;
            if ((puVar29[6] & 1) != 0) goto LAB_007482d0;
LAB_00748184:
            puVar29[8] = (ulong)local_110;
            puVar29[7] = uStack_118;
            puVar29[6] = local_120;
            if ((puVar29[9] & 1) != 0) goto LAB_007482f0;
LAB_0074819c:
            bVar5 = (byte)puVar29[0xc];
            puVar29[0xb] = (ulong)local_f8;
            puVar29[10] = uStack_100;
            puVar29[9] = local_108;
          }
          else {
            free((void *)puVar29[5]);
            puVar29[5] = (ulong)local_128;
            puVar29[4] = uStack_130;
            puVar29[3] = local_138;
            if ((puVar29[6] & 1) == 0) goto LAB_00748184;
LAB_007482d0:
            free((void *)puVar29[8]);
            puVar29[8] = (ulong)local_110;
            puVar29[7] = uStack_118;
            puVar29[6] = local_120;
            if ((puVar29[9] & 1) == 0) goto LAB_0074819c;
LAB_007482f0:
            free((void *)puVar29[0xb]);
            bVar5 = (byte)puVar29[0xc];
            puVar29[0xb] = (ulong)local_f8;
            puVar29[10] = uStack_100;
            puVar29[9] = local_108;
          }
          if ((bVar5 & 1) != 0) {
            free((void *)puVar29[0xe]);
          }
          puVar29[0xe] = local_e0;
          puVar29[0xf] = uVar30;
          puVar29[0xd] = uStack_e8;
          puVar29[0xc] = local_f0;
        }
      }
    }
    bVar15 = 2 < (long)uVar28;
    uVar28 = uVar28 - 1;
    local_160 = puVar17;
  } while (bVar15);
LAB_0074864c:
  if (*(long *)(lVar11 + 0x28) == local_78) {
    return;
  }
LAB_00748684:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00648688 | FUN_00748688 */

void FUN_00748688(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  size_t sVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  int iVar7;
  
  FUN_007491f0();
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
  if (bVar6) {
    FUN_00748ee8(param_4,param_5);
    uVar2 = *(ulong *)(param_3 + 8);
    pbVar4 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar4 = param_3 + 1;
      uVar2 = (ulong)(*param_3 >> 1);
    }
    pbVar5 = param_4 + 1;
    uVar3 = (ulong)(*param_4 >> 1);
    if ((*param_4 & 1) != 0) {
      pbVar5 = *(byte **)(param_4 + 0x10);
      uVar3 = *(ulong *)(param_4 + 8);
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
    if (bVar6) {
      FUN_00748ee8(param_3,param_4);
      uVar2 = *(ulong *)(param_2 + 8);
      pbVar4 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        pbVar4 = param_2 + 1;
        uVar2 = (ulong)(*param_2 >> 1);
      }
      pbVar5 = param_3 + 1;
      uVar3 = (ulong)(*param_3 >> 1);
      if ((*param_3 & 1) != 0) {
        pbVar5 = *(byte **)(param_3 + 0x10);
        uVar3 = *(ulong *)(param_3 + 8);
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
      if (bVar6) {
        FUN_00748ee8(param_2,param_3);
        uVar2 = *(ulong *)(param_1 + 8);
        pbVar4 = *(byte **)(param_1 + 0x10);
        if ((*param_1 & 1) == 0) {
          pbVar4 = param_1 + 1;
          uVar2 = (ulong)(*param_1 >> 1);
        }
        pbVar5 = param_2 + 1;
        uVar3 = (ulong)(*param_2 >> 1);
        if ((*param_2 & 1) != 0) {
          pbVar5 = *(byte **)(param_2 + 0x10);
          uVar3 = *(ulong *)(param_2 + 8);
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
        if (bVar6) {
          FUN_00748ee8(param_1,param_2);
          return;
        }
      }
    }
  }
  return;
}


/* ELF VA 0x0064888c | FUN_0074888c */

void FUN_0074888c(byte *param_1,byte *param_2,byte *param_3)

{
  size_t sVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  
  pbVar4 = *(byte **)(param_1 + 0x10);
  bVar7 = (*param_1 & 1) == 0;
  if (bVar7) {
    pbVar4 = param_1 + 1;
  }
  uVar3 = (ulong)(*param_1 >> 1);
  if (!bVar7) {
    uVar3 = *(ulong *)(param_1 + 8);
  }
  uVar2 = *(ulong *)(param_2 + 8);
  pbVar5 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar5 = param_2 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
  }
  sVar1 = uVar3;
  if (uVar2 <= uVar3) {
    sVar1 = uVar2;
  }
  iVar8 = memcmp(pbVar5,pbVar4,sVar1);
  bVar7 = uVar2 < uVar3;
  if (iVar8 != 0) {
    bVar7 = iVar8 < 0;
  }
  uVar3 = *(ulong *)(param_3 + 8);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
    uVar3 = (ulong)(*param_3 >> 1);
  }
  sVar1 = uVar2;
  if (uVar3 <= uVar2) {
    sVar1 = uVar3;
  }
  iVar8 = memcmp(pbVar4,pbVar5,sVar1);
  bVar6 = uVar3 < uVar2;
  if (iVar8 != 0) {
    bVar6 = iVar8 < 0;
  }
  if (bVar7) {
    if (!bVar6) {
      FUN_00748ee8(param_1,param_2);
      bVar7 = (*param_2 & 1) != 0;
      pbVar4 = param_2 + 1;
      if (bVar7) {
        pbVar4 = *(byte **)(param_2 + 0x10);
      }
      uVar3 = (ulong)(*param_2 >> 1);
      if (bVar7) {
        uVar3 = *(ulong *)(param_2 + 8);
      }
      pbVar5 = param_3 + 1;
      uVar2 = (ulong)(*param_3 >> 1);
      if ((*param_3 & 1) != 0) {
        pbVar5 = *(byte **)(param_3 + 0x10);
        uVar2 = *(ulong *)(param_3 + 8);
      }
      sVar1 = uVar3;
      if (uVar2 <= uVar3) {
        sVar1 = uVar2;
      }
      iVar8 = memcmp(pbVar5,pbVar4,sVar1);
      bVar7 = uVar2 < uVar3;
      if (iVar8 != 0) {
        bVar7 = iVar8 < 0;
      }
      param_1 = param_2;
      if (!bVar7) {
        return;
      }
    }
LAB_00748a40:
    FUN_00748ee8(param_1,param_3);
    return;
  }
  if (bVar6) {
    FUN_00748ee8(param_2,param_3);
    bVar7 = (*param_1 & 1) != 0;
    pbVar4 = param_1 + 1;
    if (bVar7) {
      pbVar4 = *(byte **)(param_1 + 0x10);
    }
    uVar3 = (ulong)(*param_1 >> 1);
    if (bVar7) {
      uVar3 = *(ulong *)(param_1 + 8);
    }
    pbVar5 = param_2 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
    if ((*param_2 & 1) != 0) {
      pbVar5 = *(byte **)(param_2 + 0x10);
      uVar2 = *(ulong *)(param_2 + 8);
    }
    sVar1 = uVar3;
    if (uVar2 <= uVar3) {
      sVar1 = uVar2;
    }
    iVar8 = memcmp(pbVar5,pbVar4,sVar1);
    bVar7 = uVar2 < uVar3;
    if (iVar8 != 0) {
      bVar7 = iVar8 < 0;
    }
    param_3 = param_2;
    if (bVar7) goto LAB_00748a40;
  }
  return;
}


/* ELF VA 0x00648a78 | FUN_00748a78 */

void FUN_00748a78(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  void *__s1;
  size_t sVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte bVar6;
  long lVar7;
  long lVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  long lVar15;
  long lVar16;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d8;
  ulong uStack_d0;
  ulong local_c8;
  ulong local_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong local_a8;
  ulong uStack_a0;
  ulong local_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  ulong local_78;
  long local_68;
  
  lVar7 = tpidr_el0;
  uVar12 = (long)param_2 - (long)param_1 >> 7;
  local_68 = *(long *)(lVar7 + 0x28);
  if ((long)uVar12 < 3) {
    if (1 < uVar12) {
      if (uVar12 != 2) goto LAB_00748bd0;
      uVar12 = param_1[1];
      pbVar4 = (byte *)param_1[2];
      bVar6 = (byte)param_2[-0x10];
      if (((byte)*param_1 & 1) == 0) {
        pbVar4 = (byte *)((long)param_1 + 1);
        uVar12 = (ulong)(byte)((byte)*param_1 >> 1);
      }
      uVar3 = param_2[-0xf];
      pbVar5 = (byte *)param_2[-0xe];
      if ((bVar6 & 1) == 0) {
        pbVar5 = (byte *)((long)param_2 + -0x7f);
        uVar3 = (ulong)(bVar6 >> 1);
      }
      sVar2 = uVar12;
      if (uVar3 <= uVar12) {
        sVar2 = uVar3;
      }
      iVar10 = memcmp(pbVar5,pbVar4,sVar2);
      bVar9 = uVar3 < uVar12;
      if (iVar10 != 0) {
        bVar9 = iVar10 < 0;
      }
      if (bVar9) {
        FUN_00748ee8(param_1,param_2 + -0x10);
        bVar9 = true;
        if (*(long *)(lVar7 + 0x28) == local_68) {
          return;
        }
        goto LAB_00748ee4;
      }
    }
  }
  else {
    if (uVar12 == 3) {
      FUN_0074888c(param_1,param_1 + 0x10,param_2 + -0x10);
      bVar9 = true;
      if (*(long *)(lVar7 + 0x28) == local_68) {
        return;
      }
      goto LAB_00748ee4;
    }
    if (uVar12 == 4) {
      FUN_007491f0(param_1,param_1 + 0x10,param_1 + 0x20,param_2 + -0x10);
      bVar9 = true;
      if (*(long *)(lVar7 + 0x28) == local_68) {
        return;
      }
      goto LAB_00748ee4;
    }
    if (uVar12 == 5) {
      FUN_00748688(param_1,param_1 + 0x10,param_1 + 0x20,param_1 + 0x30,param_2 + -0x10);
      bVar9 = true;
      if (*(long *)(lVar7 + 0x28) == local_68) {
        return;
      }
      goto LAB_00748ee4;
    }
LAB_00748bd0:
    FUN_0074888c(param_1,param_1 + 0x10,param_1 + 0x20);
    if (param_1 + 0x30 != param_2) {
      lVar16 = 0;
      iVar10 = 0;
      puVar13 = param_1 + 0x20;
      puVar14 = param_1 + 0x30;
      do {
        pbVar4 = (byte *)puVar13[2];
        bVar9 = ((byte)*puVar13 & 1) == 0;
        if (bVar9) {
          pbVar4 = (byte *)((long)puVar13 + 1);
        }
        uVar12 = (ulong)(byte)((byte)*puVar13 >> 1);
        if (!bVar9) {
          uVar12 = puVar13[1];
        }
        uVar3 = puVar14[1];
        pbVar5 = (byte *)puVar14[2];
        if (((byte)*puVar14 & 1) == 0) {
          pbVar5 = (byte *)((long)puVar14 + 1);
          uVar3 = (ulong)(byte)((byte)*puVar14 >> 1);
        }
        sVar2 = uVar12;
        if (uVar3 <= uVar12) {
          sVar2 = uVar3;
        }
        iVar11 = memcmp(pbVar5,pbVar4,sVar2);
        bVar9 = uVar3 < uVar12;
        if (iVar11 != 0) {
          bVar9 = iVar11 < 0;
        }
        if (bVar9) {
          local_c8 = puVar14[5];
          uStack_e8 = puVar14[1];
          local_f0 = *puVar14;
          local_e0 = (void *)puVar14[2];
          *puVar14 = 0;
          puVar14[1] = 0;
          local_b0 = puVar14[8];
          uStack_d0 = puVar14[4];
          local_d8 = puVar14[3];
          local_98 = puVar14[0xb];
          local_80 = puVar14[0xe];
          local_78 = puVar14[0xf];
          uStack_b8 = puVar14[7];
          local_c0 = puVar14[6];
          puVar14[2] = 0;
          puVar14[3] = 0;
          bVar9 = (local_f0 & 1) != 0;
          uStack_a0 = puVar14[10];
          local_a8 = puVar14[9];
          puVar14[4] = 0;
          puVar14[5] = 0;
          uStack_88 = puVar14[0xd];
          local_90 = puVar14[0xc];
          uVar12 = local_f0 >> 1 & 0x7f;
          if (bVar9) {
            uVar12 = uStack_e8;
          }
          puVar14[6] = 0;
          puVar14[7] = 0;
          puVar14[8] = 0;
          puVar14[9] = 0;
          __s1 = (void *)((ulong)&local_f0 | 1);
          if (bVar9) {
            __s1 = local_e0;
          }
          puVar14[10] = 0;
          puVar14[0xb] = 0;
          puVar14[0xc] = 0;
          puVar14[0xd] = 0;
          puVar14[0xe] = 0;
          lVar8 = lVar16;
          do {
            lVar15 = lVar8;
            FUN_007490f0((byte *)((long)param_1 + lVar15 + 0x180),
                         (byte *)((long)param_1 + lVar15 + 0x100));
            if (lVar15 == -0x100) {
              bVar6 = (byte)*param_1;
              puVar13 = param_1;
              goto joined_r0x00748dac;
            }
            bVar6 = *(byte *)((long)param_1 + lVar15 + 0x80);
            uVar3 = (ulong)(bVar6 >> 1);
            pbVar4 = (byte *)((long)param_1 + lVar15 + 0x81);
            if ((bVar6 & 1) != 0) {
              uVar3 = *(ulong *)((long)param_1 + lVar15 + 0x88);
              pbVar4 = *(byte **)((long)param_1 + lVar15 + 0x90);
            }
            sVar2 = uVar3;
            if (uVar12 <= uVar3) {
              sVar2 = uVar12;
            }
            iVar11 = memcmp(__s1,pbVar4,sVar2);
            bVar9 = uVar12 < uVar3;
            if (iVar11 != 0) {
              bVar9 = iVar11 < 0;
            }
            lVar8 = lVar15 + -0x80;
          } while (bVar9);
          puVar13 = (ulong *)((long)param_1 + lVar15 + 0x100);
          bVar6 = (byte)*puVar13;
joined_r0x00748dac:
          if ((bVar6 & 1) != 0) {
            free((void *)puVar13[2]);
          }
          uVar12 = local_f0;
          local_f0 = local_f0 & 0xffffffffffff0000;
          puVar13[1] = uStack_e8;
          *puVar13 = uVar12;
          puVar13[2] = (ulong)local_e0;
          if ((puVar13[3] & 1) != 0) {
            free((void *)puVar13[5]);
          }
          uVar12 = local_d8;
          local_d8 = local_d8 & 0xffffffffffff0000;
          puVar13[4] = uStack_d0;
          puVar13[3] = uVar12;
          puVar13[5] = local_c8;
          if ((puVar13[6] & 1) != 0) {
            free((void *)puVar13[8]);
          }
          uVar12 = local_c0;
          local_c0 = local_c0 & 0xffffffffffff0000;
          puVar13[7] = uStack_b8;
          puVar13[6] = uVar12;
          puVar13[8] = local_b0;
          if ((puVar13[9] & 1) != 0) {
            free((void *)puVar13[0xb]);
          }
          uVar12 = local_a8;
          local_a8 = local_a8 & 0xffffffffffff0000;
          puVar13[10] = uStack_a0;
          puVar13[9] = uVar12;
          puVar13[0xb] = local_98;
          if ((puVar13[0xc] & 1) != 0) {
            free((void *)puVar13[0xe]);
          }
          iVar10 = iVar10 + 1;
          puVar13[0xd] = uStack_88;
          puVar13[0xc] = local_90;
          puVar13[0xe] = local_80;
          puVar13[0xf] = local_78;
          if (iVar10 == 8) {
            bVar9 = puVar14 + 0x10 == param_2;
            if (*(long *)(lVar7 + 0x28) == local_68) {
              return;
            }
            goto LAB_00748ee4;
          }
        }
        puVar1 = puVar14 + 0x10;
        lVar16 = lVar16 + 0x80;
        puVar13 = puVar14;
        puVar14 = puVar1;
      } while (puVar1 != param_2);
      bVar9 = true;
      if (*(long *)(lVar7 + 0x28) == local_68) {
        return;
      }
      goto LAB_00748ee4;
    }
  }
  bVar9 = true;
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return;
  }
LAB_00748ee4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar9);
}


/* ELF VA 0x00648ee8 | FUN_00748ee8 */

void FUN_00748ee8(byte *param_1,byte *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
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
  long lVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined2 local_b2;
  undefined6 uStack_b0;
  undefined2 local_a2;
  undefined6 uStack_a0;
  undefined2 local_92;
  undefined6 uStack_90;
  undefined2 local_82;
  undefined6 uStack_80;
  undefined6 local_78;
  undefined2 uStack_72;
  
  lVar17 = tpidr_el0;
  lVar18 = *(long *)(lVar17 + 0x28);
  uVar23 = *(undefined8 *)(param_1 + 0x1a);
  bVar7 = *param_1;
  uVar1 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  bVar8 = param_1[1];
  local_78 = (undefined6)*(undefined8 *)(param_1 + 2);
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  bVar9 = param_1[0x18];
  bVar10 = param_1[0x19];
  bVar11 = param_1[0x30];
  uStack_72 = (undefined2)uVar1;
  uVar20 = *(undefined8 *)(param_1 + 0x32);
  bVar12 = param_1[0x31];
  uStack_80 = (undefined6)((ulong)*(undefined8 *)(param_1 + 0x20) >> 0x10);
  bVar13 = param_1[0x48];
  bVar14 = param_1[0x49];
  local_82 = (undefined2)((ulong)uVar23 >> 0x30);
  uVar4 = *(undefined8 *)(param_1 + 0x40);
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
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  uStack_90 = (undefined6)((ulong)*(undefined8 *)(param_1 + 0x38) >> 0x10);
  uVar5 = *(undefined8 *)(param_1 + 0x58);
  local_92 = (undefined2)((ulong)uVar20 >> 0x30);
  uVar21 = *(undefined8 *)(param_1 + 0x4a);
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  uStack_a0 = (undefined6)((ulong)*(undefined8 *)(param_1 + 0x50) >> 0x10);
  uVar6 = *(undefined8 *)(param_1 + 0x70);
  local_a2 = (undefined2)((ulong)uVar21 >> 0x30);
  uVar22 = *(undefined8 *)(param_1 + 0x62);
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  uStack_b0 = (undefined6)((ulong)*(undefined8 *)(param_1 + 0x68) >> 0x10);
  bVar15 = param_1[0x61];
  local_b2 = (undefined2)((ulong)uVar22 >> 0x30);
  bVar16 = param_1[0x60];
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  uVar19 = *(undefined8 *)(param_1 + 0x78);
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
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
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  FUN_007490f0();
  if ((*param_2 & 1) != 0) {
    free(*(void **)(param_2 + 0x10));
  }
  *param_2 = bVar7;
  param_2[1] = bVar8;
  *(ulong *)(param_2 + 2) = CONCAT26(uStack_72,local_78);
  *(undefined8 *)(param_2 + 8) = uVar1;
  *(undefined8 *)(param_2 + 0x10) = uVar2;
  if ((param_2[0x18] & 1) != 0) {
    free(*(void **)(param_2 + 0x28));
  }
  param_2[0x18] = bVar9;
  *(undefined8 *)(param_2 + 0x1a) = uVar23;
  param_2[0x19] = bVar10;
  *(ulong *)(param_2 + 0x20) = CONCAT62(uStack_80,local_82);
  *(undefined8 *)(param_2 + 0x28) = uVar3;
  if ((param_2[0x30] & 1) != 0) {
    free(*(void **)(param_2 + 0x40));
  }
  param_2[0x30] = bVar11;
  *(undefined8 *)(param_2 + 0x32) = uVar20;
  param_2[0x31] = bVar12;
  *(ulong *)(param_2 + 0x38) = CONCAT62(uStack_90,local_92);
  *(undefined8 *)(param_2 + 0x40) = uVar4;
  if ((param_2[0x48] & 1) != 0) {
    free(*(void **)(param_2 + 0x58));
  }
  param_2[0x48] = bVar13;
  *(undefined8 *)(param_2 + 0x4a) = uVar21;
  param_2[0x49] = bVar14;
  *(ulong *)(param_2 + 0x50) = CONCAT62(uStack_a0,local_a2);
  *(undefined8 *)(param_2 + 0x58) = uVar5;
  if ((param_2[0x60] & 1) != 0) {
    free(*(void **)(param_2 + 0x70));
  }
  param_2[0x60] = bVar16;
  param_2[0x61] = bVar15;
  *(undefined8 *)(param_2 + 0x62) = uVar22;
  *(ulong *)(param_2 + 0x68) = CONCAT62(uStack_b0,local_b2);
  *(undefined8 *)(param_2 + 0x70) = uVar6;
  *(undefined8 *)(param_2 + 0x78) = uVar19;
  if (*(long *)(lVar17 + 0x28) == lVar18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006490f0 | FUN_007490f0 */

byte * FUN_007490f0(byte *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x10) = param_2[2];
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)param_1 = uVar1;
  *(undefined2 *)param_2 = 0;
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  uVar2 = param_2[4];
  uVar1 = param_2[3];
  *(undefined8 *)(param_1 + 0x28) = param_2[5];
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  *(undefined8 *)(param_1 + 0x18) = uVar1;
  *(undefined2 *)(param_2 + 3) = 0;
  if ((param_1[0x30] & 1) != 0) {
    free(*(void **)(param_1 + 0x40));
  }
  uVar2 = param_2[7];
  uVar1 = param_2[6];
  *(undefined8 *)(param_1 + 0x40) = param_2[8];
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  *(undefined2 *)(param_2 + 6) = 0;
  if ((param_1[0x48] & 1) != 0) {
    free(*(void **)(param_1 + 0x58));
  }
  uVar2 = param_2[10];
  uVar1 = param_2[9];
  *(undefined8 *)(param_1 + 0x58) = param_2[0xb];
  *(undefined8 *)(param_1 + 0x50) = uVar2;
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  *(undefined2 *)(param_2 + 9) = 0;
  if ((param_1[0x60] & 1) != 0) {
    free(*(void **)(param_1 + 0x70));
  }
  uVar2 = param_2[0xd];
  uVar1 = param_2[0xc];
  *(undefined8 *)(param_1 + 0x70) = param_2[0xe];
  *(undefined8 *)(param_1 + 0x68) = uVar2;
  *(undefined8 *)(param_1 + 0x60) = uVar1;
  *(undefined2 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x78) = param_2[0xf];
  return param_1;
}


/* ELF VA 0x006491f0 | FUN_007491f0 */

void FUN_007491f0(byte *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  size_t sVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  int iVar7;
  
  FUN_0074888c();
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
  if (bVar6) {
    FUN_00748ee8(param_3,param_4);
    uVar2 = *(ulong *)(param_2 + 8);
    pbVar4 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar4 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    pbVar5 = param_3 + 1;
    uVar3 = (ulong)(*param_3 >> 1);
    if ((*param_3 & 1) != 0) {
      pbVar5 = *(byte **)(param_3 + 0x10);
      uVar3 = *(ulong *)(param_3 + 8);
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
    if (bVar6) {
      FUN_00748ee8(param_2,param_3);
      uVar2 = *(ulong *)(param_1 + 8);
      pbVar4 = *(byte **)(param_1 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar4 = param_1 + 1;
        uVar2 = (ulong)(*param_1 >> 1);
      }
      pbVar5 = param_2 + 1;
      uVar3 = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar5 = *(byte **)(param_2 + 0x10);
        uVar3 = *(ulong *)(param_2 + 8);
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
      if (bVar6) {
        FUN_00748ee8(param_1,param_2);
        return;
      }
    }
  }
  return;
}


/* ELF VA 0x0064937c | FUN_0074937c */
/* Ghidra could not produce C. Instructions recovered for this function:
  0064937c  paciasp
  00649380  stp x29,x30,[sp, #-0x60]!
  00649384  stp x28,x27,[sp, #0x10]
  00649388  stp x26,x25,[sp, #0x20]
  0064938c  stp x24,x23,[sp, #0x30]
  00649390  stp x22,x21,[sp, #0x40]
  00649394  stp x20,x19,[sp, #0x50]
  00649398  mov x29,sp
  0064939c  sub sp,sp,#0x400
  006493a0  mov x26,x8
  006493a4  mrs x8,tpidr_el0
  006493a8  movi v0.2D,#0x0
  006493ac  str x8,[sp, #0x28]
  006493b0  mov x24,x3
  006493b4  mov w25,w2
  006493b8  ldr x8,[x8, #0x28]
  006493bc  mov x23,x1
  006493c0  mov x28,x0
  006493c4  stur x8,[x29, #-0x18]
  006493c8  mov x8,x26
  006493cc  str q0,[x8, #0x8]!
  006493d0  str x8,[sp, #0x60]
  006493d4  mov x8,x26
  006493d8  strb wzr,[x26]
  006493dc  stur q0,[x26, #0x18]
  006493e0  stur q0,[x26, #0x28]
  006493e4  stur q0,[x26, #0x38]
  006493e8  stur q0,[x26, #0x48]
  006493ec  stur q0,[x26, #0x58]
  006493f0  stur q0,[x26, #0x68]
  006493f4  stur q0,[x26, #0x78]
  006493f8  stur q0,[x26, #0x88]
  006493fc  stur q0,[x26, #0x98]
  00649400  stur q0,[x26, #0xa8]
  00649404  stur q0,[x26, #0xb8]
  00649408  stur q0,[x26, #0xc1]
  0064940c  stur q0,[x26, #0xe8]
  00649410  stur q0,[x26, #0xf8]
  00649414  str xzr,[x26, #0x138]
  00649418  str q0,[x8, #0xd8]!
  0064941c  stp q0,q0,[x8, #0x30]
  00649420  str q0,[x8, #0x50]
  00649424  bl 0x003501c4
  00649428  and w8,w0,#0x1
  0064942c  strb w8,[x26]
  00649430  mov x0,x28
  00649434  bl 0x00770c54
  00649438  add x0,sp,#0x120
  0064943c  mov x1,x28
  00649440  str x26,[sp, #0x78]
  00649444  bl 0x00750530
  00649448  sub x0,x29,#0xf0
  0064944c  add x1,sp,#0x120
  00649450  bl 0x0074f2ac
  00649454  ldrb w8,[sp, #0x120]
  00649458  tbz w8,#0x0,0x00749464
  0064945c  ldr x0,[sp, #0x130]
  00649460  bl 0x0086ac1c
  00649464  adrp x8,0x98c000
  00649468  add x8,x8,#0x298
  0064946c  ldarb w8,[x8]
  00649470  tbz w8,#0x0,0x0074de6c
  00649474  adrp x8,0x98c000
  00649478  ldr x8,[x8, #0x290]
  0064947c  str x8,[sp, #0x2c8]
  00649480  sub x0,x29,#0xf0
  00649484  add x1,sp,#0x2c8
  00649488  bl 0x00363564
  0064948c  adrp x8,0x15e000
  00649490  mov w19,wzr
  00649494  add x20,sp,#0x120
  00649498  ldr q0,[x8, #0xa30]
  0064949c  mov w1,#0x5
  006494a0  str q0,[sp, #0x120]
  006494a4  ldr d0,[x0, #0x8]
  006494a8  ldrb w9,[x0]
  006494ac  fcmp d0,d0
  006494b0  ccmp w9,#0x7,#0x0,vs
  006494b4  cset w8,eq
  006494b8  cmp w9,#0x9
  006494bc  b.eq 0x007494d4
  006494c0  tbnz w8,#0x0,0x007494d4
  006494c4  add x1,sp,#0x120
  006494c8  bl 0x003c31b4
  006494cc  ldrb w1,[sp, #0x120]
  006494d0  eor w19,w0,#0x1
  006494d4  orr x0,x20,#0x8
  006494d8  bl 0x00366678
  006494dc  tbnz w19,#0x0,0x00749584
  006494e0  adrp x8,0x98c000
  006494e4  add x8,x8,#0x2b0
  006494e8  ldarb w8,[x8]
  006494ec  tbz w8,#0x0,0x0074e190
  006494f0  adrp x8,0x98c000
  006494f4  str xzr,[sp, #0x2e8]
  006494f8  ldr x8,[x8, #0x2a8]
  006494fc  str xzr,[sp, #0x2e0]
  00649500  str xzr,[sp, #0x2f0]
  00649504  str x8,[sp, #0x2b0]
  00649508  add x8,sp,#0x2f8
  0064950c  sub x0,x29,#0xf0
  00649510  add x1,sp,#0x2b0
  00649514  add x2,sp,#0x2e0
  00649518  bl 0x006eff34
  0064951c  adrp x8,0x98c000
  00649520  add x8,x8,#0x2c8
  00649524  ldarb w8,[x8]
  00649528  tbz w8,#0x0,0x0074e1c8
  0064952c  adrp x8,0x98c000
  00649530  ldr x21,[x8, #0x2c0]
  00649534  mov x0,x21
  00649538  bl 0x008714a0
  0064953c  ldrb w8,[sp, #0x2f8]
  00649540  ldr x9,[sp, #0x300]
  00649544  lsr x10,x8,#0x1
  00649548  tst w8,#0x1
  0064954c  csel x9,x10,x9,eq
  00649550  cmp x0,x9
  00649554  b.ne 0x00749584
  00649558  mov x2,x0
  0064955c  cmn x0,#0x1
  00649560  b.eq 0x0074e2b0
  00649564  ldr x9,[sp, #0x308]
  00649568  add x10,sp,#0x2f8
  0064956c  tst w8,#0x1
  00649570  orr x10,x10,#0x1
  00649574  mov x1,x21
  00649578  csel x0,x10,x9,eq
  0064957c  bl 0x00871500
  00649580  cbz w0,0x00749964
  00649584  mov w20,#0x1
  00649588  tbnz w19,#0x0,0x007495ac
  0064958c  ldrb w8,[sp, #0x2f8]
  00649590  tbz w8,#0x0,0x0074959c
  00649594  ldr x0,[sp, #0x308]
  00649598  bl 0x0086ac1c
  0064959c  ldrb w8,[sp, #0x2e0]
  006495a0  tbz w8,#0x0,0x007495ac
  006495a4  ldr x0,[sp, #0x2f0]
  006495a8  bl 0x0086ac1c
  006495ac  cbnz w20,0x0074dea8
  006495b0  adrp x8,0x98c000
  006495b4  add x8,x8,#0x328
  006495b8  ldarb w8,[x8]
  006495bc  tbz w8,#0x0,0x0074ded4
  006495c0  adrp x8,0x98c000
  006495c4  ldr x26,[x8, #0x320]
  006495c8  mov x0,x26
  006495cc  bl 0x008714a0
  006495d0  cmn x0,#0x10
  006495d4  b.cs 0x0074df0c
  006495d8  mov x21,x0
  006495dc  cmp x0,#0x17
  006495e0  b.cs 0x007495fc
  006495e4  lsl w8,w21,#0x1
  006495e8  add x9,sp,#0x120
  006495ec  orr x27,x9,#0x1
  006495f0  strb w8,[sp, #0x120]
  006495f4  cbnz x21,0x0074961c
  006495f8  b 0x0074962c
  006495fc  orr x8,x21,#0xf
  00649600  add x20,x8,#0x1
  00649604  mov x0,x20
  00649608  bl 0x0086ab34
  0064960c  orr x8,x20,#0x1
  00649610  mov x27,x0
  00649614  stp x21,x0,[sp, #0x128]
  00649618  str x8,[sp, #0x120]
  0064961c  mov x0,x27
  00649620  mov x1,x26
  00649624  mov x2,x21
  00649628  bl 0x008714b0
  0064962c  strb wzr,[x27, x21]
  00649630  add x8,sp,#0x2c8
  00649634  add x1,sp,#0x120
  00649638  mov x0,x28
  0064963c  bl 0x00779270
  00649640  ldrb w8,[sp, #0x120]
  00649644  ldr x26,[sp, #0x78]
  00649648  tbz w8,#0x0,0x00749654
  0064964c  ldr x0,[sp, #0x130]
  00649650  bl 0x0086ac1c
  00649654  ldrb w9,[sp, #0x2c8]
  00649658  ldr x8,[sp, #0x2d0]
  0064965c  lsr x10,x9,#0x1
  00649660  tst w9,#0x1
  00649664  csel x8,x10,x8,eq
  00649668  cbz x8,0x007496f4
  0064966c  ldr x10,[sp, #0x2d8]
  00649670  add x11,sp,#0x2c8
  00649674  tst w9,#0x1
  00649678  orr x11,x11,#0x1
  0064967c  stp xzr,xzr,[x29, #-0x50]
  00649680  csel x1,x11,x10,eq
  00649684  stur xzr,[x29, #-0x40]
  00649688  sub x0,x29,#0x50
  0064968c  add x2,x1,x8
  00649690  bl 0x00414fb0
  00649694  sub x0,x29,#0xe0
  00649698  sub x1,x29,#0x50
  0064969c  bl 0x00750928
  006496a0  add x8,sp,#0x120
  006496a4  sub x0,x29,#0xe0
  006496a8  bl 0x00788940
  006496ac  mov x19,x26
  006496b0  ldrb w8,[x19, #0x70]!
  006496b4  tbz w8,#0x0,0x007496c0
  006496b8  ldr x0,[x26, #0x80]
  006496bc  bl 0x0086ac1c
  006496c0  ldr q0,[sp, #0x120]
  006496c4  ldr x8,[sp, #0x130]
  006496c8  ldurb w9,[x29, #-0xe0]
  006496cc  strh wzr,[sp, #0x120]
  006496d0  str q0,[x19]
  006496d4  str x8,[x19, #0x10]
  006496d8  tbz w9,#0x0,0x007496e4
  006496dc  ldur x0,[x29, #-0xd0]
  006496e0  bl 0x0086ac1c
  006496e4  ldurb w8,[x29, #-0x50]
  006496e8  tbz w8,#0x0,0x007496f4
  006496ec  ldur x0,[x29, #-0x40]
  006496f0  bl 0x0086ac1c
  006496f4  adrp x8,0x98c000
  006496f8  add x8,x8,#0x388
  006496fc  ldarb w8,[x8]
  00649700  tbz w8,#0x0,0x0074df28
  00649704  adrp x8,0x98c000
  00649708  ldr x20,[x8, #0x380]
  0064970c  sub x8,x29,#0xe0
  00649710  mov x0,x28
  00649714  bl 0x00779164
  00649718  sub x0,x29,#0xe0
  0064971c  mov x1,xzr
  00649720  mov x2,x20
  00649724  bl 0x00825c74
  00649728  ldr x8,[x0, #0x10]
  0064972c  ldr q0,[x0]
  00649730  str x8,[sp, #0x130]
  00649734  str q0,[sp, #0x120]
  00649738  stp xzr,xzr,[x0, #0x8]
  0064973c  str xzr,[x0]
  00649740  ldrb w8,[x26]
  00649744  cbz w8,0x00749778
  00649748  adrp x19,0x98c000
  0064974c  add x19,x19,#0x3a0
  00649750  add x0,x19,#0x8
  00649754  ldarb w8,[x0]
  00649758  tbnz w8,#0x0,0x0074978c
  0064975c  bl 0x008508d4
  00649760  cbz w0,0x0074e260
  00649764  bl 0x0075e154
  00649768  adrp x0,0x98d000
  0064976c  add x0,x0,#0x647
  00649770  bl 0x0075e238
  00649774  b 0x0074e250
  00649778  adrp x19,0x98c000
  0064977c  add x19,x19,#0x3b8
  00649780  add x0,x19,#0x8
  00649784  ldarb w8,[x0]
  00649788  tbz w8,#0x0,0x0074e238
  0064978c  ldr x1,[x19]
  00649790  add x0,sp,#0x120
  00649794  bl 0x00826470
  00649798  ldur x8,[x0, #0x2]
  0064979c  ldrb w21,[x0]
  006497a0  sub x9,x29,#0xe0
  006497a4  ldrb w20,[x0, #0x1]
  006497a8  mov x22,x26
  006497ac  sub x27,x29,#0xe0
  006497b0  stur x8,[x29, #-0x50]
  006497b4  ldp x8,x19,[x0, #0x8]
  006497b8  stur x8,[x9, #0x96]
  006497bc  stp xzr,xzr,[x0, #0x8]
  006497c0  str xzr,[x0]
  006497c4  ldrb w8,[x22, #0x88]!
  006497c8  tbz w8,#0x0,0x007497d4
  006497cc  ldr x0,[x26, #0x98]
  006497d0  bl 0x0086ac1c
  006497d4  ldur x8,[x29, #-0x50]
  006497d8  ldur x9,[x27, #0x96]
  006497dc  ldrb w10,[sp, #0x120]
  006497e0  strb w21,[x26, #0x88]
  006497e4  strb w20,[x26, #0x89]
  006497e8  stur x8,[x26, #0x8a]
  006497ec  stp x9,x19,[x26, #0x90]
  006497f0  tbz w10,#0x0,0x007497fc
  006497f4  ldr x0,[sp, #0x130]
  006497f8  bl 0x0086ac1c
  006497fc  ldurb w8,[x29, #-0xe0]
  00649800  tbz w8,#0x0,0x0074980c
  00649804  ldur x0,[x29, #-0xd0]
  00649808  bl 0x0086ac1c
  0064980c  mov x9,#0x707c
  00649810  mov w8,#0x10
  00649814  sturb wzr,[x29, #-0xd7]
  00649818  movk x9,#0x6c6f, LSL #16
  0064981c  sturb w8,[x29, #-0xe0]
  00649820  movk x9,#0x6369, LSL #32
  00649824  movk x9,#0x3a79, LSL #48
  00649828  stur x9,[x27, #0x1]
  0064982c  adrp x1,0x16d000
  00649830  add x1,x1,#0x16a
  00649834  sub x0,x29,#0xe0
  00649838  bl 0x00826470
  0064983c  ldr x8,[x0, #0x10]
  00649840  ldr q0,[x0]
  00649844  add x9,sp,#0x120
  00649848  str x8,[sp, #0x130]
  0064984c  str q0,[sp, #0x120]
  00649850  stp xzr,xzr,[x0, #0x8]
  00649854  str xzr,[x0]
  00649858  ldrb w8,[sp, #0x120]
  0064985c  ldp x11,x10,[sp, #0x128]
  00649860  lsr x12,x8,#0x1
  00649864  tst w8,#0x1
  00649868  orr x8,x9,#0x1
  0064986c  csel x1,x8,x10,eq
  00649870  csel x2,x12,x11,eq
  00649874  mov x0,x22
  00649878  bl 0x0081b7f0
  0064987c  ldrb w8,[sp, #0x120]
  00649880  tbnz w8,#0x0,0x00749894
  00649884  ldurb w8,[x29, #-0xe0]
  00649888  tbnz w8,#0x0,0x007498a4
  0064988c  tbnz w25,#0x0,0x007498b0
  00649890  b 0x0074a188
  00649894  ldr x0,[sp, #0x130]
  00649898  bl 0x0086ac1c
  0064989c  ldurb w8,[x29, #-0xe0]
  006498a0  tbz w8,#0x0,0x0074988c
  006498a4  ldur x0,[x29, #-0xd0]
  006498a8  bl 0x0086ac1c
  006498ac  tbz w25,#0x0,0x0074a188
  006498b0  stp xzr,xzr,[x29, #-0xe0]
  006498b4  stur xzr,[x29, #-0xd0]
  006498b8  adrp x1,0x173000
  006498bc  add x1,x1,#0x1ba
  006498c0  add x8,sp,#0x120
  006498c4  sub x0,x29,#0xf0
  006498c8  sub x2,x29,#0xe0
  006498cc  bl 0x0046920c
  006498d0  ldrb w19,[sp, #0x120]
  006498d4  ldrb w9,[x23]
  006498d8  ldr x2,[sp, #0x128]
  006498dc  ldr x10,[x23, #0x8]
  006498e0  lsr x8,x19,#0x1
  006498e4  tst w19,#0x1
  006498e8  lsr x11,x9,#0x1
  006498ec  csel x12,x8,x2,eq
  006498f0  tst w9,#0x1
  006498f4  csel x10,x11,x10,eq
  006498f8  cmp x12,x10
  006498fc  b.ne 0x00749934
  00649900  ldr x10,[x23, #0x10]
  00649904  tst w9,#0x1
  00649908  csinc x1,x10,x23,ne
  0064990c  tbnz w19,#0x0,0x00749928
  00649910  cmp w19,#0x2
  00649914  b.cs 0x00749a00
  00649918  mov w20,#0x1
  0064991c  ldurb w8,[x29, #-0xe0]
  00649920  tbz w8,#0x0,0x0074995c
  00649924  b 0x00749a50
  00649928  ldr x0,[sp, #0x130]
  0064992c  bl 0x00871500
  00649930  cbz w0,0x00749a3c
  00649934  ldrb w8,[x24]
  00649938  ldr x9,[x24, #0x8]
  0064993c  lsr x10,x8,#0x1
  00649940  tst w8,#0x1
  00649944  csel x8,x10,x9,eq
  00649948  cmp x8,#0x0
  0064994c  cset w20,ne
  00649950  tbnz w19,#0x0,0x00749a40
  00649954  ldurb w8,[x29, #-0xe0]
  00649958  tbnz w8,#0x0,0x00749a50
  0064995c  cbnz w20,0x00749a5c
  00649960  b 0x0074a188
  00649964  adrp x8,0x98c000
  00649968  add x8,x8,#0x2e0
  0064996c  ldarb w8,[x8]
  00649970  tbz w8,#0x0,0x0074e314
  00649974  adrp x8,0x98c000
  00649978  stp xzr,xzr,[x29, #-0xe0]
  0064997c  ldr x8,[x8, #0x2d8]
  00649980  stur xzr,[x29, #-0xd0]
  00649984  str x8,[sp, #0x298]
  00649988  add x8,sp,#0x120
  0064998c  sub x0,x29,#0xf0
  00649990  add x1,sp,#0x298
  00649994  sub x2,x29,#0xe0
  00649998  bl 0x006eff34
  0064999c  sub x8,x29,#0x50
  006499a0  mov x0,x28
  006499a4  bl 0x00779164
  006499a8  ldrb w8,[sp, #0x120]
  006499ac  ldurb w22,[x29, #-0x50]
  006499b0  ldr x2,[sp, #0x128]
  006499b4  ldur x10,[x29, #-0x48]
  006499b8  lsr x9,x8,#0x1
  006499bc  ands w21,w8,#0x1
  006499c0  lsr x11,x22,#0x1
  006499c4  csel x12,x9,x2,eq
  006499c8  tst w22,#0x1
  006499cc  csel x10,x11,x10,eq
  006499d0  cmp x12,x10
  006499d4  b.ne 0x00749a34
  006499d8  ldur x10,[x29, #-0x40]
  006499dc  sub x11,x29,#0x50
  006499e0  tst w22,#0x1
  006499e4  orr x11,x11,#0x1
  006499e8  csel x1,x11,x10,eq
  006499ec  cbnz w21,0x0074d490
  006499f0  cmp w8,#0x2
  006499f4  b.cs 0x0074dcf4
  006499f8  mov w20,wzr
  006499fc  b 0x0074d4a0
  00649a00  add x9,sp,#0x120
  00649a04  orr x9,x9,#0x1
  00649a08  ldrb w10,[x9]
  00649a0c  ldrb w11,[x1]
  00649a10  cmp w10,w11
  00649a14  b.ne 0x00749934
  00649a18  subs x8,x8,#0x1
  00649a1c  add x9,x9,#0x1
  00649a20  add x1,x1,#0x1
  00649a24  b.ne 0x00749a08
  00649a28  mov w20,#0x1
  00649a2c  tbz w19,#0x0,0x00749954
  00649a30  b 0x00749a40
  00649a34  mov w20,#0x1
  00649a38  b 0x0074d4a0
  00649a3c  mov w20,#0x1
  00649a40  ldr x0,[sp, #0x130]
  00649a44  bl 0x0086ac1c
  00649a48  ldurb w8,[x29, #-0xe0]
  00649a4c  tbz w8,#0x0,0x0074995c
  00649a50  ldur x0,[x29, #-0xd0]
  00649a54  bl 0x0086ac1c
  00649a58  cbz w20,0x0074a188
  00649a5c  ldrb w8,[x24]
  00649a60  ldr x2,[x24, #0x8]
  00649a64  lsr x9,x8,#0x1
  00649a68  tst w8,#0x1
  00649a6c  csel x19,x9,x2,eq
  00649a70  cbz x19,0x00749a8c
  00649a74  tbnz w8,#0x0,0x00749ab4
  00649a78  ldr q0,[x24]
  00649a7c  ldr x8,[x24, #0x10]
  00649a80  str q0,[sp, #0x120]
  00649a84  str x8,[sp, #0x130]
  00649a88  b 0x00749ac0
  00649a8c  str xzr,[sp, #0x2b8]
  00649a90  str xzr,[sp, #0x2b0]
  00649a94  str xzr,[sp, #0x2c0]
  00649a98  adrp x1,0x172000
  00649a9c  add x1,x1,#0x89b
  00649aa0  add x8,sp,#0x120
  00649aa4  sub x0,x29,#0xf0
  00649aa8  add x2,sp,#0x2b0
  00649aac  bl 0x006a6bbc
  00649ab0  b 0x00749ac0
  00649ab4  ldr x1,[x24, #0x10]
  00649ab8  add x0,sp,#0x120
  00649abc  bl 0x002f188c
  00649ac0  add x0,x26,#0xa0
  00649ac4  add x1,sp,#0x120
  00649ac8  bl 0x00826250
  00649acc  ldrb w8,[sp, #0x120]
  00649ad0  tbz w8,#0x0,0x00749adc
  00649ad4  ldr x0,[sp, #0x130]
  00649ad8  bl 0x0086ac1c
  00649adc  cbnz x19,0x00749af0
  00649ae0  ldrb w8,[sp, #0x2b0]
  00649ae4  tbz w8,#0x0,0x00749af0
  00649ae8  ldr x0,[sp, #0x2c0]
  00649aec  bl 0x0086ac1c
  00649af0  ldrb w8,[x26, #0xa0]
  00649af4  ldr x9,[x26, #0xa8]
  00649af8  lsr x10,x8,#0x1
  00649afc  tst w8,#0x1
  00649b00  csel x9,x10,x9,eq
  00649b04  cbz x9,0x0074a188
  00649b08  cmp x9,#0x20
  00649b0c  b.ne 0x0074e268
  00649b10  ldr x9,[x26, #0xb0]
  00649b14  add x10,x26,#0xa1
  00649b18  tst w8,#0x1
  00649b1c  csel x8,x10,x9,eq
  00649b20  ldrb w9,[x8]
  00649b24  sub w9,w9,#0x30
  00649b28  cmp w9,#0x36
  00649b2c  b.hi 0x0074e268
  00649b30  mov w10,#0x1
  00649b34  lsl x9,x10,x9
  00649b38  mov x10,#0x3ff
  00649b3c  movk x10,#0x7e, LSL #48
  00649b40  tst x9,x10
  00649b44  b.eq 0x0074e268
  00649b48  ldrb w9,[x8, #0x1]
  00649b4c  sub w9,w9,#0x30
  00649b50  cmp w9,#0x36
  00649b54  b.hi 0x0074e268
  00649b58  mov w10,#0x1
  00649b5c  lsl x9,x10,x9
  00649b60  mov x10,#0x3ff
  00649b64  movk x10,#0x7e, LSL #48
  00649b68  tst x9,x10
  00649b6c  b.eq 0x0074e268
  00649b70  ldrb w9,[x8, #0x2]
  00649b74  sub w9,w9,#0x30
  00649b78  cmp w9,#0x36
  00649b7c  b.hi 0x0074e268
  00649b80  mov w10,#0x1
  00649b84  lsl x9,x10,x9
  00649b88  mov x10,#0x3ff
  00649b8c  movk x10,#0x7e, LSL #48
  00649b90  tst x9,x10
  00649b94  b.eq 0x0074e268
  00649b98  ldrb w9,[x8, #0x3]
  00649b9c  sub w9,w9,#0x30
  00649ba0  cmp w9,#0x36
  00649ba4  b.hi 0x0074e268
  00649ba8  mov w10,#0x1
  00649bac  lsl x9,x10,x9
  00649bb0  mov x10,#0x3ff
  00649bb4  movk x10,#0x7e, LSL #48
  00649bb8  tst x9,x10
  00649bbc  b.eq 0x0074e268
  00649bc0  ldrb w9,[x8, #0x4]
  00649bc4  sub w9,w9,#0x30
  00649bc8  cmp w9,#0x36
  00649bcc  b.hi 0x0074e268
  00649bd0  mov w10,#0x1
  00649bd4  lsl x9,x10,x9
  00649bd8  mov x10,#0x3ff
  00649bdc  movk x10,#0x7e, LSL #48
  00649be0  tst x9,x10
  00649be4  b.eq 0x0074e268
  00649be8  ldrb w9,[x8, #0x5]
  00649bec  sub w9,w9,#0x30
  00649bf0  cmp w9,#0x36
  00649bf4  b.hi 0x0074e268
  00649bf8  mov w10,#0x1
  00649bfc  lsl x9,x10,x9
  00649c00  mov x10,#0x3ff
  00649c04  movk x10,#0x7e, LSL #48
  00649c08  tst x9,x10
  00649c0c  b.eq 0x0074e268
  00649c10  ldrb w9,[x8, #0x6]
  00649c14  sub w9,w9,#0x30
  00649c18  cmp w9,#0x36
  00649c1c  b.hi 0x0074e268
  00649c20  mov w10,#0x1
  00649c24  lsl x9,x10,x9
  00649c28  mov x10,#0x3ff
  00649c2c  movk x10,#0x7e, LSL #48
  00649c30  tst x9,x10
  00649c34  b.eq 0x0074e268
  00649c38  ldrb w9,[x8, #0x7]
  00649c3c  sub w9,w9,#0x30
  00649c40  cmp w9,#0x36
  00649c44  b.hi 0x0074e268
  00649c48  mov w10,#0x1
  00649c4c  lsl x9,x10,x9
  00649c50  mov x10,#0x3ff
  00649c54  movk x10,#0x7e, LSL #48
  00649c58  tst x9,x10
  00649c5c  b.eq 0x0074e268
  00649c60  ldrb w9,[x8, #0x8]
  00649c64  sub w9,w9,#0x30
  00649c68  cmp w9,#0x36
  00649c6c  b.hi 0x0074e268
  00649c70  mov w10,#0x1
  00649c74  lsl x9,x10,x9
  00649c78  mov x10,#0x3ff
  00649c7c  movk x10,#0x7e, LSL #48
  00649c80  tst x9,x10
  00649c84  b.eq 0x0074e268
  00649c88  ldrb w9,[x8, #0x9]
  00649c8c  sub w9,w9,#0x30
  00649c90  cmp w9,#0x36
  00649c94  b.hi 0x0074e268
  00649c98  mov w10,#0x1
  00649c9c  lsl x9,x10,x9
  00649ca0  mov x10,#0x3ff
  00649ca4  movk x10,#0x7e, LSL #48
  00649ca8  tst x9,x10
  00649cac  b.eq 0x0074e268
  00649cb0  ldrb w9,[x8, #0xa]
  00649cb4  sub w9,w9,#0x30
  00649cb8  cmp w9,#0x36
  00649cbc  b.hi 0x0074e268
  00649cc0  mov w10,#0x1
  00649cc4  lsl x9,x10,x9
  00649cc8  mov x10,#0x3ff
  00649ccc  movk x10,#0x7e, LSL #48
  00649cd0  tst x9,x10
  00649cd4  b.eq 0x0074e268
  00649cd8  ldrb w9,[x8, #0xb]
  00649cdc  sub w9,w9,#0x30
  00649ce0  cmp w9,#0x36
  00649ce4  b.hi 0x0074e268
  00649ce8  mov w10,#0x1
  00649cec  lsl x9,x10,x9
  00649cf0  mov x10,#0x3ff
  00649cf4  movk x10,#0x7e, LSL #48
  00649cf8  tst x9,x10
  00649cfc  b.eq 0x0074e268
  00649d00  ldrb w9,[x8, #0xc]
  00649d04  sub w9,w9,#0x30
  00649d08  cmp w9,#0x36
  00649d0c  b.hi 0x0074e268
  00649d10  mov w10,#0x1
  00649d14  lsl x9,x10,x9
  00649d18  mov x10,#0x3ff
  00649d1c  movk x10,#0x7e, LSL #48
  00649d20  tst x9,x10
  00649d24  b.eq 0x0074e268
  00649d28  ldrb w9,[x8, #0xd]
  00649d2c  sub w9,w9,#0x30
  00649d30  cmp w9,#0x36
  00649d34  b.hi 0x0074e268
  00649d38  mov w10,#0x1
  00649d3c  lsl x9,x10,x9
  00649d40  mov x10,#0x3ff
  00649d44  movk x10,#0x7e, LSL #48
  00649d48  tst x9,x10
  00649d4c  b.eq 0x0074e268
  00649d50  ldrb w9,[x8, #0xe]
  00649d54  sub w9,w9,#0x30
  00649d58  cmp w9,#0x36
  00649d5c  b.hi 0x0074e268
  00649d60  mov w10,#0x1
  00649d64  lsl x9,x10,x9
  00649d68  mov x10,#0x3ff
  00649d6c  movk x10,#0x7e, LSL #48
  00649d70  tst x9,x10
  00649d74  b.eq 0x0074e268
  00649d78  ldrb w9,[x8, #0xf]
  00649d7c  sub w9,w9,#0x30
  00649d80  cmp w9,#0x36
  00649d84  b.hi 0x0074e268
  00649d88  mov w10,#0x1
  00649d8c  lsl x9,x10,x9
  00649d90  mov x10,#0x3ff
  00649d94  movk x10,#0x7e, LSL #48
  00649d98  tst x9,x10
  00649d9c  b.eq 0x0074e268
  00649da0  ldrb w9,[x8, #0x10]
  00649da4  sub w9,w9,#0x30
  00649da8  cmp w9,#0x36
  00649dac  b.hi 0x0074e268
  00649db0  mov w10,#0x1
  00649db4  lsl x9,x10,x9
  00649db8  mov x10,#0x3ff
  00649dbc  movk x10,#0x7e, LSL #48
  00649dc0  tst x9,x10
  00649dc4  b.eq 0x0074e268
  00649dc8  ldrb w9,[x8, #0x11]
  00649dcc  sub w9,w9,#0x30
  00649dd0  cmp w9,#0x36
  00649dd4  b.hi 0x0074e268
  00649dd8  mov w10,#0x1
  00649ddc  lsl x9,x10,x9
  00649de0  mov x10,#0x3ff
  00649de4  movk x10,#0x7e, LSL #48
  00649de8  tst x9,x10
  00649dec  b.eq 0x0074e268
  00649df0  ldrb w9,[x8, #0x12]
  00649df4  sub w9,w9,#0x30
  00649df8  cmp w9,#0x36
  00649dfc  b.hi 0x0074e268
  00649e00  mov w10,#0x1
  00649e04  lsl x9,x10,x9
  00649e08  mov x10,#0x3ff
  00649e0c  movk x10,#0x7e, LSL #48
  00649e10  tst x9,x10
  00649e14  b.eq 0x0074e268
  00649e18  ldrb w9,[x8, #0x13]
  00649e1c  sub w9,w9,#0x30
  00649e20  cmp w9,#0x36
  00649e24  b.hi 0x0074e268
  00649e28  mov w10,#0x1
  00649e2c  lsl x9,x10,x9
  00649e30  mov x10,#0x3ff
  00649e34  movk x10,#0x7e, LSL #48
  00649e38  tst x9,x10
  00649e3c  b.eq 0x0074e268
  00649e40  ldrb w9,[x8, #0x14]
  00649e44  sub w9,w9,#0x30
  00649e48  cmp w9,#0x36
  00649e4c  b.hi 0x0074e268
  00649e50  mov w10,#0x1
  00649e54  lsl x9,x10,x9
  00649e58  mov x10,#0x3ff
  00649e5c  movk x10,#0x7e, LSL #48
  00649e60  tst x9,x10
  00649e64  b.eq 0x0074e268
  00649e68  ldrb w9,[x8, #0x15]
  00649e6c  sub w9,w9,#0x30
  00649e70  cmp w9,#0x36
  00649e74  b.hi 0x0074e268
  00649e78  mov w10,#0x1
  00649e7c  lsl x9,x10,x9
  00649e80  mov x10,#0x3ff
  00649e84  movk x10,#0x7e, LSL #48
  00649e88  tst x9,x10
  00649e8c  b.eq 0x0074e268
  00649e90  ldrb w9,[x8, #0x16]
  00649e94  sub w9,w9,#0x30
  00649e98  cmp w9,#0x36
  00649e9c  b.hi 0x0074e268
  00649ea0  mov w10,#0x1
  00649ea4  lsl x9,x10,x9
  00649ea8  mov x10,#0x3ff
  00649eac  movk x10,#0x7e, LSL #48
  00649eb0  tst x9,x10
  00649eb4  b.eq 0x0074e268
  00649eb8  ldrb w9,[x8, #0x17]
  00649ebc  sub w9,w9,#0x30
  00649ec0  cmp w9,#0x36
  00649ec4  b.hi 0x0074e268
  00649ec8  mov w10,#0x1
  00649ecc  lsl x9,x10,x9
  00649ed0  mov x10,#0x3ff
  00649ed4  movk x10,#0x7e, LSL #48
  00649ed8  tst x9,x10
  00649edc  b.eq 0x0074e268
  00649ee0  ldrb w9,[x8, #0x18]
  00649ee4  sub w9,w9,#0x30
  00649ee8  cmp w9,#0x36
  00649eec  b.hi 0x0074e268
  00649ef0  mov w10,#0x1
  00649ef4  lsl x9,x10,x9
  00649ef8  mov x10,#0x3ff
  00649efc  movk x10,#0x7e, LSL #48
  00649f00  tst x9,x10
  00649f04  b.eq 0x0074e268
  00649f08  ldrb w9,[x8, #0x19]
  00649f0c  sub w9,w9,#0x30
  00649f10  cmp w9,#0x36
  00649f14  b.hi 0x0074e268
  00649f18  mov w10,#0x1
  00649f1c  lsl x9,x10,x9
  00649f20  mov x10,#0x3ff
  00649f24  movk x10,#0x7e, LSL #48
  00649f28  tst x9,x10
  00649f2c  b.eq 0x0074e268
  00649f30  ldrb w9,[x8, #0x1a]
  00649f34  sub w9,w9,#0x30
  00649f38  cmp w9,#0x36
  00649f3c  b.hi 0x0074e268
  00649f40  mov w10,#0x1
  00649f44  lsl x9,x10,x9
  00649f48  mov x10,#0x3ff
  00649f4c  movk x10,#0x7e, LSL #48
  00649f50  tst x9,x10
  00649f54  b.eq 0x0074e268
  00649f58  ldrb w9,[x8, #0x1b]
  00649f5c  sub w9,w9,#0x30
  00649f60  cmp w9,#0x36
  00649f64  b.hi 0x0074e268
  00649f68  mov w10,#0x1
  00649f6c  lsl x9,x10,x9
  00649f70  mov x10,#0x3ff
  00649f74  movk x10,#0x7e, LSL #48
  00649f78  tst x9,x10
  00649f7c  b.eq 0x0074e268
  00649f80  ldrb w9,[x8, #0x1c]
  00649f84  sub w9,w9,#0x30
  00649f88  cmp w9,#0x36
  00649f8c  b.hi 0x0074e268
  00649f90  mov w10,#0x1
  00649f94  lsl x9,x10,x9
  00649f98  mov x10,#0x3ff
  00649f9c  movk x10,#0x7e, LSL #48
  00649fa0  tst x9,x10
  00649fa4  b.eq 0x0074e268
  00649fa8  ldrb w9,[x8, #0x1d]
  00649fac  sub w9,w9,#0x30
  00649fb0  cmp w9,#0x36
  00649fb4  b.hi 0x0074e268
  00649fb8  mov w10,#0x1
  00649fbc  lsl x9,x10,x9
  00649fc0  mov x10,#0x3ff
  00649fc4  movk x10,#0x7e, LSL #48
  00649fc8  tst x9,x10
  00649fcc  b.eq 0x0074e268
  00649fd0  ldrb w9,[x8, #0x1e]
  00649fd4  sub w9,w9,#0x30
  00649fd8  cmp w9,#0x36
  00649fdc  b.hi 0x0074e268
  00649fe0  mov w10,#0x1
  00649fe4  lsl x9,x10,x9
  00649fe8  mov x10,#0x3ff
  00649fec  movk x10,#0x7e, LSL #48
  00649ff0  tst x9,x10
  00649ff4  b.eq 0x0074e268
  00649ff8  ldrb w8,[x8, #0x1f]
  00649ffc  sub w8,w8,#0x30
  0064a000  cmp w8,#0x36
  0064a004  b.hi 0x0074e268
  0064a008  mov w9,#0x1
  0064a00c  lsl x8,x9,x8
  0064a010  mov x9,#0x3ff
  0064a014  movk x9,#0x7e, LSL #48
  0064a018  tst x8,x9
  0064a01c  b.eq 0x0074e268
  0064a020  ldrb w8,[x28]
  0064a024  ldp x10,x9,[x28, #0x8]
  0064a028  stp xzr,xzr,[x29, #-0x50]
  0064a02c  lsr x11,x8,#0x1
  0064a030  tst w8,#0x1
  0064a034  stur xzr,[x29, #-0x40]
  0064a038  csinc x1,x9,x28,ne
  0064a03c  csel x8,x11,x10,eq
  0064a040  sub x0,x29,#0x50
  0064a044  add x2,x1,x8
  0064a048  bl 0x00414fb0
  0064a04c  adrp x0,0x176000
  0064a050  add x0,x0,#0x1e
  0064a054  add x8,sp,#0x298
  0064a058  add x1,x26,#0xa0
  0064a05c  bl 0x0081c2fc
  0064a060  sub x0,x29,#0xe0
  0064a064  sub x1,x29,#0x50
  0064a068  add x2,sp,#0x298
  0064a06c  bl 0x00750df8
  0064a070  ldurb w8,[x29, #-0xe0]
  0064a074  tbnz w8,#0x0,0x0074a08c
  0064a078  ldr q0,[x27]
  0064a07c  ldur x8,[x29, #-0xd0]
  0064a080  str q0,[sp, #0x120]
  0064a084  str x8,[sp, #0x130]
  0064a088  b 0x0074a098
  0064a08c  ldp x2,x1,[x29, #-0xd8]
  0064a090  add x0,sp,#0x120
  0064a094  bl 0x002f188c
  0064a098  mov x19,x26
  0064a09c  ldrb w8,[x19, #0xb8]!
  0064a0a0  tbz w8,#0x0,0x0074a0ac
  0064a0a4  ldr x0,[x26, #0xc8]
  0064a0a8  bl 0x0086ac1c
  0064a0ac  ldr q0,[sp, #0x120]
  0064a0b0  ldr x8,[sp, #0x130]
  0064a0b4  ldurb w9,[x29, #-0xe0]
  0064a0b8  strh wzr,[sp, #0x120]
  0064a0bc  str q0,[x19]
  0064a0c0  str x8,[x19, #0x10]
  0064a0c4  tbnz w9,#0x0,0x0074cfc8
  0064a0c8  ldrb w8,[sp, #0x298]
  0064a0cc  tbnz w8,#0x0,0x0074cfd8
  0064a0d0  ldurb w8,[x29, #-0x50]
  0064a0d4  tbz w8,#0x0,0x0074a0e0
  0064a0d8  ldur x0,[x29, #-0x40]
  0064a0dc  bl 0x0086ac1c
  0064a0e0  ldrb w8,[x26, #0xb8]
  0064a0e4  ldp x10,x9,[x26, #0xc0]
  0064a0e8  add x12,x26,#0xb9
  0064a0ec  stp xzr,xzr,[sp, #0x120]
  0064a0f0  lsr x11,x8,#0x1
  0064a0f4  tst w8,#0x1
  0064a0f8  str xzr,[sp, #0x130]
  0064a0fc  csel x1,x12,x9,eq
  0064a100  csel x8,x11,x10,eq
  0064a104  add x0,sp,#0x120
  0064a108  add x2,x1,x8
  0064a10c  bl 0x00414fb0
  0064a110  sub x8,x29,#0xe0
  0064a114  add x0,sp,#0x120
  0064a118  mov x1,xzr
  0064a11c  bl 0x00850688
  0064a120  ldrb w8,[sp, #0x120]
  0064a124  ldurb w19,[x29, #-0xe0]
  0064a128  tbz w8,#0x0,0x0074a134
  0064a12c  ldr x0,[sp, #0x130]
  0064a130  bl 0x0086ac1c
  0064a134  cmp w19,#0x2
  0064a138  b.ne 0x0074e2e8
  0064a13c  adrp x0,0x176000
  0064a140  add x0,x0,#0x5a5
  0064a144  add x8,sp,#0x120
  0064a148  add x1,x26,#0xa0
  0064a14c  add x19,sp,#0x120
  0064a150  bl 0x0081c2fc
  0064a154  ldrb w8,[sp, #0x120]
  0064a158  ldp x10,x9,[sp, #0x128]
  0064a15c  orr x12,x19,#0x1
  0064a160  lsr x11,x8,#0x1
  0064a164  tst w8,#0x1
  0064a168  csel x1,x12,x9,eq
  0064a16c  csel x2,x11,x10,eq
  0064a170  mov x0,x22
  0064a174  bl 0x0081b7f0
  0064a178  ldrb w8,[sp, #0x120]
  0064a17c  tbz w8,#0x0,0x0074a188
  0064a180  ldr x0,[sp, #0x130]
  0064a184  bl 0x0086ac1c
  0064a188  ldrb w8,[x23]
  0064a18c  ldr x9,[x23, #0x8]
  0064a190  str xzr,[sp, #0x2a0]
  0064a194  str xzr,[sp, #0x298]
  0064a198  lsr x10,x8,#0x1
  0064a19c  tst w8,#0x1
  0064a1a0  str xzr,[sp, #0x2a8]
  0064a1a4  csel x8,x10,x9,eq
  0064a1a8  cbz x8,0x0074a2cc
  0064a1ac  mov x0,x23
  0064a1b0  bl 0x00727c80
  0064a1b4  tbz w0,#0x0,0x0074e0c4
  0064a1b8  ldrb w8,[x28]
  0064a1bc  ldp x10,x9,[x28, #0x8]
  0064a1c0  stp xzr,xzr,[x29, #-0x50]
  0064a1c4  lsr x11,x8,#0x1
  0064a1c8  tst w8,#0x1
  0064a1cc  stur xzr,[x29, #-0x40]
  0064a1d0  csinc x1,x9,x28,ne
  0064a1d4  csel x8,x11,x10,eq
  0064a1d8  sub x0,x29,#0x50
  0064a1dc  add x2,x1,x8
  0064a1e0  bl 0x00414fb0
  0064a1e4  adrp x8,0x98c000
  0064a1e8  add x8,x8,#0x468
  0064a1ec  ldarb w8,[x8]
  0064a1f0  tbz w8,#0x0,0x0074e0f0
  0064a1f4  adrp x8,0x98c000
  0064a1f8  str xzr,[sp, #0x290]
  0064a1fc  ldr x1,[x8, #0x460]
  0064a200  str xzr,[sp, #0x280]
  0064a204  str xzr,[sp, #0x288]
  0064a208  sub x2,x1,#0x1
  0064a20c  ldrb w8,[x2, #0x1]!
  0064a210  cbnz w8,0x0074a20c
  0064a214  add x0,sp,#0x280
  0064a218  bl 0x00414fb0
  0064a21c  sub x8,x29,#0xe0
  0064a220  sub x0,x29,#0x50
  0064a224  add x1,sp,#0x280
  0064a228  bl 0x00633124
  0064a22c  add x0,sp,#0x120
  0064a230  sub x1,x29,#0xe0
  0064a234  mov x2,x23
  0064a238  bl 0x00750df8
  0064a23c  ldr x8,[sp, #0x2a0]
  0064a240  ldr x9,[sp, #0x2a8]
  0064a244  cmp x8,x9
  0064a248  b.cs 0x0074a294
  0064a24c  ldr x9,[sp, #0x130]
  0064a250  ldr q0,[sp, #0x120]
  0064a254  str x9,[x8, #0x10]
  0064a258  str q0,[x8], #0x18
  0064a25c  stp xzr,xzr,[sp, #0x128]
  0064a260  str xzr,[sp, #0x120]
  0064a264  str x8,[sp, #0x2a0]
  0064a268  ldurb w8,[x29, #-0xe0]
  0064a26c  tbz w8,#0x0,0x0074a2b4
  0064a270  ldur x0,[x29, #-0xd0]
  0064a274  bl 0x0086ac1c
  0064a278  ldrb w8,[sp, #0x280]
  0064a27c  tbz w8,#0x0,0x0074a2bc
  0064a280  ldr x0,[sp, #0x290]
  0064a284  bl 0x0086ac1c
  0064a288  ldurb w8,[x29, #-0x50]
  0064a28c  tbnz w8,#0x0,0x0074a2c4
  0064a290  b 0x0074a2cc
  0064a294  add x0,sp,#0x298
  0064a298  add x1,sp,#0x120
  0064a29c  bl 0x00708150
  0064a2a0  ldrb w8,[sp, #0x120]
  0064a2a4  str x0,[sp, #0x2a0]
  0064a2a8  tbnz w8,#0x0,0x0074c614
  0064a2ac  ldurb w8,[x29, #-0xe0]
  0064a2b0  tbnz w8,#0x0,0x0074a270
  0064a2b4  ldrb w8,[sp, #0x280]
  0064a2b8  tbnz w8,#0x0,0x0074a280
  0064a2bc  ldurb w8,[x29, #-0x50]
  0064a2c0  tbz w8,#0x0,0x0074a2cc
  0064a2c4  ldur x0,[x29, #-0x40]
  0064a2c8  bl 0x0086ac1c
  0064a2cc  ldrb w9,[x26, #0xb8]
  0064a2d0  ldr x8,[x26, #0xc0]
  0064a2d4  lsr x10,x9,#0x1
  0064a2d8  tst w9,#0x1
  0064a2dc  csel x8,x10,x8,eq
  0064a2e0  cbz x8,0x0074a354
  0064a2e4  ldr x10,[x26, #0xc8]
  0064a2e8  add x11,x26,#0xb9
  0064a2ec  tst w9,#0x1
  0064a2f0  stp xzr,xzr,[sp, #0x120]
  0064a2f4  csel x1,x11,x10,eq
  0064a2f8  str xzr,[sp, #0x130]
  0064a2fc  add x0,sp,#0x120
  0064a300  add x2,x1,x8
  0064a304  bl 0x00414fb0
  0064a308  ldr x8,[sp, #0x2a0]
  0064a30c  ldr x9,[sp, #0x2a8]
  0064a310  cmp x8,x9
  0064a314  b.cs 0x0074a334
  0064a318  ldr x9,[sp, #0x130]
  0064a31c  ldr q0,[sp, #0x120]
  0064a320  str x9,[x8, #0x10]
  0064a324  add x9,x8,#0x18
  0064a328  str q0,[x8]
  0064a32c  str x9,[sp, #0x2a0]
  0064a330  b 0x0074a354
  0064a334  add x0,sp,#0x298
  0064a338  add x1,sp,#0x120
  0064a33c  bl 0x00708150
  0064a340  ldrb w8,[sp, #0x120]
  0064a344  str x0,[sp, #0x2a0]
  0064a348  tbz w8,#0x0,0x0074a354
  0064a34c  ldr x0,[sp, #0x130]
  0064a350  bl 0x0086ac1c
  0064a354  ldr x23,[sp, #0x298]
  0064a358  ldr x9,[sp, #0x2a0]
  0064a35c  add x8,sp,#0x280
  0064a360  add x8,x8,#0x8
  0064a364  stp x28,x22,[sp, #0x18]
  0064a368  cmp x23,x9
  0064a36c  str xzr,[sp, #0x290]
  0064a370  str x9,[sp, #0xb0]
  0064a374  str xzr,[sp, #0x288]
  0064a378  str x8,[sp, #0x58]
  0064a37c  str x8,[sp, #0x280]
  0064a380  b.eq 0x0074c59c
  0064a384  sub x8,x29,#0x98
  0064a388  mov x24,xzr
  0064a38c  str xzr,[sp, #0x70]
  0064a390  orr x9,x8,#0x1
  0064a394  add x8,sp,#0x1f0
  0064a398  orr x10,x8,#0x1
  0064a39c  add x8,sp,#0x1c8
  0064a3a0  orr x11,x8,#0x1
  0064a3a4  add x8,sp,#0x208
  0064a3a8  orr x8,x8,#0x1
  0064a3ac  stp x9,x8,[sp, #0x88]
  0064a3b0  sub x8,x29,#0xb0
  0064a3b4  orr x8,x8,#0x1
  0064a3b8  stp x10,x8,[sp, #0x8]
  0064a3bc  add x8,sp,#0x178
  0064a3c0  orr x8,x8,#0x1
  0064a3c4  str x8,[sp, #0x48]
  0064a3c8  add x8,sp,#0x260
  0064a3cc  orr x22,x8,#0x1
  0064a3d0  orr x8,x8,#0x2
  0064a3d4  stp x11,x8,[sp, #0x30]
  0064a3d8  add x8,x26,#0xb9
  0064a3dc  str x8,[sp, #0xa0]
  0064a3e0  add x8,sp,#0x120
  0064a3e4  orr x28,x8,#0x1
  0064a3e8  b 0x0074a3fc
  0064a3ec  ldr x8,[sp, #0xb0]
  0064a3f0  add x23,x23,#0x18
  0064a3f4  cmp x23,x8
  0064a3f8  b.eq 0x0074c59c
  0064a3fc  ldrb w8,[x23]
  0064a400  tbnz w8,#0x0,0x0074a418
  0064a404  ldr x8,[x23, #0x10]
  0064a408  ldr q0,[x23]
  0064a40c  str x8,[sp, #0x130]
  0064a410  str q0,[sp, #0x120]
  0064a414  b 0x0074a424
  0064a418  ldp x2,x1,[x23, #0x8]
  0064a41c  add x0,sp,#0x120
  0064a420  bl 0x002f188c
  0064a424  ldrb w8,[sp, #0x120]
  0064a428  ldrb w10,[x26, #0xb8]
  0064a42c  ldr x2,[sp, #0x128]
  0064a430  ldr x11,[x26, #0xc0]
  0064a434  lsr x9,x8,#0x1
  0064a438  tst w8,#0x1
  0064a43c  lsr x12,x10,#0x1
  0064a440  csel x13,x9,x2,eq
  0064a444  tst w10,#0x1
  0064a448  csel x11,x12,x11,eq
  0064a44c  cmp x13,x11
  0064a450  b.ne 0x0074a478
  0064a454  ldr x11,[x26, #0xc8]
  0064a458  tst w10,#0x1
  0064a45c  ldr x10,[sp, #0xa0]
  0064a460  csel x1,x10,x11,eq
  0064a464  tbnz w8,#0x0,0x0074a488
  0064a468  cmp w8,#0x2
  0064a46c  b.cs 0x0074c570
  0064a470  mov w19,#0x1
  0064a474  b 0x0074a4a4
  0064a478  mov w19,wzr
  0064a47c  tbz w8,#0x0,0x0074a4a4
  0064a480  ldr x20,[sp, #0x130]
  0064a484  b 0x0074a49c
  0064a488  ldr x20,[sp, #0x130]
  0064a48c  mov x0,x20
  0064a490  bl 0x00871500
  0064a494  cmp w0,#0x0
  0064a498  cset w19,eq
  0064a49c  mov x0,x20
  0064a4a0  bl 0x0086ac1c
  0064a4a4  sub x0,x29,#0xe0
  0064a4a8  mov x1,x23
  0064a4ac  mov w2,wzr
  0064a4b0  mov x3,xzr
  0064a4b4  bl 0x0084d244
  0064a4b8  stp xzr,xzr,[x29, #-0x50]
  0064a4bc  sturb wzr,[x29, #-0x40]
  0064a4c0  b 0x0074a4d4
  0064a4c4  sturb wzr,[x29, #-0xd0]
  0064a4c8  sub x0,x29,#0xe0
  0064a4cc  mov x1,xzr
  0064a4d0  bl 0x0084d988
  0064a4d4  ldur x8,[x29, #-0xe0]
  0064a4d8  ldur x9,[x29, #-0x50]
  0064a4dc  cmp x8,x9
  0064a4e0  b.eq 0x0074c500
  0064a4e4  sub x0,x29,#0xe0
  0064a4e8  bl 0x0084d938
  0064a4ec  bl 0x00823998
  0064a4f0  mov x21,x1
  0064a4f4  cmn x1,#0x10
  0064a4f8  b.cs 0x0074dd24
  0064a4fc  mov x25,x0
  0064a500  cmp x21,#0x17
  0064a504  b.cs 0x0074a51c
  0064a508  lsl w8,w21,#0x1
  0064a50c  mov x27,x28
  0064a510  strb w8,[sp, #0x120]
  0064a514  cbnz x21,0x0074a53c
  0064a518  b 0x0074a54c
  0064a51c  orr x8,x21,#0xf
  0064a520  add x20,x8,#0x1
  0064a524  mov x0,x20
  0064a528  bl 0x0086ab34
  0064a52c  orr x8,x20,#0x1
  0064a530  mov x27,x0
  0064a534  stp x21,x0,[sp, #0x128]
  0064a538  str x8,[sp, #0x120]
  0064a53c  mov x0,x27
  0064a540  mov x1,x25
  0064a544  mov x2,x21
  0064a548  bl 0x008714b0
  0064a54c  strb wzr,[x27, x21]
  0064a550  sub x11,x29,#0xe0
  0064a554  ldr w9,[x28]
  0064a558  ldrb w8,[sp, #0x120]
  0064a55c  ldur w10,[x28, #0x3]
  0064a560  stur w9,[x29, #-0x98]
  0064a564  stur w10,[x11, #0x4b]
  0064a568  tbnz w8,#0x0,0x0074a594
  0064a56c  ldur w9,[x29, #-0x98]
  0064a570  ldur w10,[x11, #0x4b]
  0064a574  sub x27,x29,#0xe0
  0064a578  strb w8,[sp, #0x260]
  0064a57c  str w9,[x22]
  0064a580  stur w10,[x22, #0x3]
  0064a584  ldrb w9,[sp, #0x261]
  0064a588  cmp w9,#0x2e
  0064a58c  b.eq 0x0074a4c4
  0064a590  b 0x0074a5d4
  0064a594  ldp x2,x21,[sp, #0x128]
  0064a598  sub x27,x29,#0xe0
  0064a59c  add x0,sp,#0x260
  0064a5a0  mov x1,x21
  0064a5a4  bl 0x002f188c
  0064a5a8  ldrb w8,[sp, #0x260]
  0064a5ac  ldr x0,[sp, #0x270]
  0064a5b0  tst w8,#0x1
  0064a5b4  csel x9,x22,x0,eq
  0064a5b8  ldrb w20,[x9]
  0064a5bc  tbz w8,#0x0,0x0074a5c4
  0064a5c0  bl 0x0086ac1c
  0064a5c4  mov x0,x21
  0064a5c8  bl 0x0086ac1c
  0064a5cc  cmp w20,#0x2e
  0064a5d0  b.eq 0x0074a4c4
  0064a5d4  add x24,x24,#0x1
  0064a5d8  mov w8,#0xc350
  0064a5dc  cmp x24,x8
  0064a5e0  b.hi 0x0074dd40
  0064a5e4  sub x0,x29,#0xe0
  0064a5e8  bl 0x0084d924
  0064a5ec  cmp w0,#0x11
  0064a5f0  b.ge 0x0074dd40
  0064a5f4  sub x0,x29,#0xe0
  0064a5f8  bl 0x0084d938
  0064a5fc  ldrb w8,[x0, #0x49]
  0064a600  mov w9,#0x1
  0064a604  lsl w8,w9,w8
  0064a608  mov w9,#0x1a
  0064a60c  tst w8,w9
  0064a610  b.ne 0x0074a4c4
  0064a614  mov w9,#0x24
  0064a618  tst w8,w9
  0064a61c  b.eq 0x0074a630
  0064a620  ldrb w8,[x0, #0x48]
  0064a624  cmp w8,#0x3
  0064a628  b.eq 0x0074a4c4
  0064a62c  b 0x0074a648
  0064a630  add x8,sp,#0x120
  0064a634  mov x1,xzr
  0064a638  bl 0x008506b4
  0064a63c  ldrb w8,[sp, #0x120]
  0064a640  cmp w8,#0x3
  0064a644  b.eq 0x0074a4c4
  0064a648  sub x0,x29,#0xe0
  0064a64c  bl 0x0084d938
  0064a650  ldrb w8,[x0, #0x49]
  0064a654  mov w9,#0x1
  0064a658  lsl w8,w9,w8
  0064a65c  mov w9,#0x13
  0064a660  tst w8,w9
  0064a664  b.eq 0x0074a684
  0064a668  add x8,sp,#0x120
  0064a66c  mov x1,xzr
  0064a670  bl 0x00850688
  0064a674  ldrb w8,[sp, #0x120]
  0064a678  cmp w8,#0x1
  0064a67c  b.ne 0x0074a4c8
  0064a680  b 0x0074a690
  0064a684  ldrb w8,[x0, #0x48]
  0064a688  cmp w8,#0x1
  0064a68c  b.ne 0x0074a4c8
  0064a690  sub x0,x29,#0xe0
  0064a694  bl 0x0084d938
  0064a698  add x8,sp,#0x120
  0064a69c  mov x1,x23
  0064a6a0  bl 0x00823c84
  0064a6a4  ldrb w8,[sp, #0x120]
  0064a6a8  tbnz w8,#0x0,0x0074a6c4
  0064a6ac  ldr q0,[sp, #0x120]
  0064a6b0  ldr x8,[sp, #0x130]
  0064a6b4  add x9,sp,#0x120
  0064a6b8  str q0,[x9, #0x140]
  0064a6bc  str x8,[sp, #0x270]
  0064a6c0  b 0x0074a6e0
  0064a6c4  ldp x2,x1,[sp, #0x128]
  0064a6c8  add x0,sp,#0x260
  0064a6cc  bl 0x002f188c
  0064a6d0  ldrb w8,[sp, #0x120]
  0064a6d4  tbz w8,#0x0,0x0074a6e0
  0064a6d8  ldr x0,[sp, #0x130]
  0064a6dc  bl 0x0086ac1c
  0064a6e0  ldrb w8,[sp, #0x260]
  0064a6e4  tbnz w8,#0x0,0x0074a700
  0064a6e8  add x9,sp,#0x120
  0064a6ec  ldr x8,[sp, #0x270]
  0064a6f0  ldr q0,[x9, #0x140]
  0064a6f4  str x8,[sp, #0x250]
  0064a6f8  str q0,[x9, #0x120]
  0064a6fc  b 0x0074a710
  0064a700  ldr x1,[sp, #0x270]
  0064a704  ldr x2,[sp, #0x268]
  0064a708  add x0,sp,#0x240
  0064a70c  bl 0x002f188c
  0064a710  add x8,sp,#0x120
  0064a714  add x0,sp,#0x240
  0064a718  mov w1,wzr
  0064a71c  bl 0x007274b0
  0064a720  adrp x8,0x98c000
  0064a724  add x8,x8,#0x4a0
  0064a728  ldarb w8,[x8]
  0064a72c  tbz w8,#0x0,0x0074beb4
  0064a730  adrp x8,0x98c000
  0064a734  ldr x3,[x8, #0x498]
  0064a738  add x0,sp,#0x120
  0064a73c  mov x1,xzr
  0064a740  mov w2,#0x6
  0064a744  bl 0x00826168
  0064a748  ldrb w8,[sp, #0x120]
  0064a74c  mov w20,w0
  0064a750  tbnz w8,#0x0,0x0074a764
  0064a754  ldrb w8,[sp, #0x240]
  0064a758  tbnz w8,#0x0,0x0074a774
  0064a75c  cbnz w20,0x0074a790
  0064a760  b 0x0074a780
  0064a764  ldr x0,[sp, #0x130]
  0064a768  bl 0x0086ac1c
  0064a76c  ldrb w8,[sp, #0x240]
  0064a770  tbz w8,#0x0,0x0074a75c
  0064a774  ldr x0,[sp, #0x250]
  0064a778  bl 0x0086ac1c
  0064a77c  cbnz w20,0x0074a790
  0064a780  add x0,sp,#0x260
  0064a784  mov x1,xzr
  0064a788  mov w2,#0x6
  0064a78c  bl 0x00825f70
  0064a790  ldrb w8,[sp, #0x260]
  0064a794  tbnz w8,#0x0,0x0074a7b0
  0064a798  add x9,sp,#0x120
  0064a79c  ldr x8,[sp, #0x270]
  0064a7a0  ldr q0,[x9, #0x140]
  0064a7a4  str x8,[sp, #0x230]
  0064a7a8  str q0,[x9, #0x100]
  0064a7ac  b 0x0074a7c0
  0064a7b0  ldr x1,[sp, #0x270]
  0064a7b4  ldr x2,[sp, #0x268]
  0064a7b8  add x0,sp,#0x220
  0064a7bc  bl 0x002f188c
  0064a7c0  sub x8,x29,#0x98
  0064a7c4  add x0,sp,#0x220
  0064a7c8  mov w1,wzr
  0064a7cc  bl 0x007274b0
  0064a7d0  ldrb w8,[sp, #0x220]
  0064a7d4  tbz w8,#0x0,0x0074a7e0
  0064a7d8  ldr x0,[sp, #0x230]
  0064a7dc  bl 0x0086ac1c
  0064a7e0  ldrb w8,[x26]
  0064a7e4  cbz w8,0x0074a7f4
  0064a7e8  sub x0,x29,#0x98
  0064a7ec  bl 0x003502c8
  0064a7f0  tbnz w0,#0x0,0x0074bc04
  0064a7f4  sub x0,x29,#0x98
  0064a7f8  bl 0x00785008
  0064a7fc  tbnz w0,#0x0,0x0074bc04
  0064a800  ldurb w8,[x29, #-0x98]
  0064a804  ldur x9,[x29, #-0x90]
  0064a808  lsr x10,x8,#0x1
  0064a80c  tst w8,#0x1
  0064a810  csel x9,x10,x9,eq
  0064a814  cmp x9,#0x22
  0064a818  b.eq 0x0074a898
  0064a81c  cmp x9,#0x1e
  0064a820  b.ne 0x0074a910
  0064a824  ldur x9,[x29, #-0x88]
  0064a828  tst w8,#0x1
  0064a82c  ldr x8,[sp, #0x88]
  0064a830  mov x12,#0x656e
  0064a834  csel x8,x8,x9,eq
  0064a838  movk x12,#0x7a69, LSL #16
  0064a83c  ldp x9,x10,[x8]
  0064a840  movk x12,#0x697a, LSL #32
  0064a844  movk x12,#0x2f72, LSL #48
  0064a848  ldr x11,[x8, #0x10]
  0064a84c  ldur x8,[x8, #0x16]
  0064a850  cmp x9,x12
  0064a854  mov x9,#0x7563
  0064a858  movk x9,#0x7473, LSL #16
  0064a85c  movk x9,#0x6d6f, LSL #32
  0064a860  movk x9,#0x615f, LSL #48
  0064a864  ccmp x10,x9,#0x0,eq
  0064a868  mov x9,#0x7463
  0064a86c  movk x9,#0x7669, LSL #16
  0064a870  movk x9,#0x2e65, LSL #32
  0064a874  movk x9,#0x7361, LSL #48
  0064a878  ccmp x11,x9,#0x0,eq
  0064a87c  mov x9,#0x7361
  0064a880  movk x9,#0x6374, LSL #16
  0064a884  movk x9,#0x7a2e, LSL #32
  0064a888  movk x9,#0x7069, LSL #48
  0064a88c  ccmp x8,x9,#0x0,eq
  0064a890  b.ne 0x0074a910
  0064a894  b 0x0074bc04
  0064a898  ldur x9,[x29, #-0x88]
  0064a89c  tst w8,#0x1
  0064a8a0  ldr x8,[sp, #0x88]
  0064a8a4  mov x11,#0x656e
  0064a8a8  mov x12,#0x7563
  0064a8ac  csel x8,x8,x9,eq
  0064a8b0  movk x11,#0x7a69, LSL #16
  0064a8b4  movk x12,#0x7473, LSL #16
  0064a8b8  ldp x9,x10,[x8]
  0064a8bc  movk x11,#0x697a, LSL #32
  0064a8c0  movk x11,#0x2f72, LSL #48
  0064a8c4  movk x12,#0x6d6f, LSL #32
  0064a8c8  movk x12,#0x615f, LSL #48
  0064a8cc  cmp x9,x11
  0064a8d0  ldp x9,x11,[x8, #0x10]
  0064a8d4  ccmp x10,x12,#0x0,eq
  0064a8d8  mov x10,#0x7463
  0064a8dc  ldrh w8,[x8, #0x20]
  0064a8e0  movk x10,#0x7669, LSL #16
  0064a8e4  movk x10,#0x2e65, LSL #32
  0064a8e8  movk x10,#0x7361, LSL #48
  0064a8ec  ccmp x9,x10,#0x0,eq
  0064a8f0  mov x9,#0x6374
  0064a8f4  movk x9,#0x7a2e, LSL #16
  0064a8f8  movk x9,#0x7069, LSL #32
  0064a8fc  movk x9,#0x742e, LSL #48
  0064a900  ccmp x11,x9,#0x0,eq
  0064a904  mov w9,#0x626d
  0064a908  ccmp w8,w9,#0x0,eq
  0064a90c  b.eq 0x0074bc04
  0064a910  adrp x8,0x98c000
  0064a914  add x8,x8,#0x4c0
  0064a918  ldarb w8,[x8]
  0064a91c  tbz w8,#0x0,0x0074bef0
  0064a920  adrp x8,0x98c000
  0064a924  ldr x1,[x8, #0x4b8]
  0064a928  sub x0,x29,#0x98
  0064a92c  bl 0x00751534
  0064a930  tbnz w0,#0x0,0x0074bc04
  0064a934  adrp x8,0x98c000
  0064a938  add x8,x8,#0x4d8
  0064a93c  ldarb w8,[x8]
  0064a940  tbz w8,#0x0,0x0074bf2c
  0064a944  adrp x8,0x98c000
  0064a948  ldr x3,[x8, #0x4d0]
  0064a94c  sub x0,x29,#0x98
  0064a950  mov x1,xzr
  0064a954  mov w2,#0x8
  0064a958  bl 0x00826168
  0064a95c  cbz w0,0x0074aa2c
  0064a960  adrp x8,0x98c000
  0064a964  add x8,x8,#0x550
  0064a968  ldarb w8,[x8]
  0064a96c  tbz w8,#0x0,0x0074bf68
  0064a970  adrp x8,0x98c000
  0064a974  ldr x3,[x8, #0x548]
  0064a978  sub x0,x29,#0x98
  0064a97c  mov x1,xzr
  0064a980  mov w2,#0x5
  0064a984  bl 0x00826168
  0064a988  cbnz w0,0x0074a9f0
  0064a98c  adrp x8,0x98c000
  0064a990  add x8,x8,#0x568
  0064a994  ldarb w8,[x8]
  0064a998  tbz w8,#0x0,0x0074c018
  0064a99c  adrp x8,0x98c000
  0064a9a0  ldr x1,[x8, #0x560]
  0064a9a4  sub x0,x29,#0x98
  0064a9a8  bl 0x00751534
  0064a9ac  mov w21,w0
  0064a9b0  tbz w0,#0x0,0x0074a9f0
  0064a9b4  sub x0,x29,#0xe0
  0064a9b8  bl 0x0084d938
  0064a9bc  bl 0x00823998
  0064a9c0  mov x25,x1
  0064a9c4  cmn x1,#0x10
  0064a9c8  b.cs 0x0074dfe0
  0064a9cc  mov x27,x0
  0064a9d0  cmp x25,#0x17
  0064a9d4  str x23,[sp, #0x80]
  0064a9d8  b.cs 0x0074ac50
  0064a9dc  lsl w8,w25,#0x1
  0064a9e0  mov x26,x28
  0064a9e4  strb w8,[sp, #0x120]
  0064a9e8  cbnz x25,0x0074ac70
  0064a9ec  b 0x0074ac80
  0064a9f0  str wzr,[sp, #0x6c]
  0064a9f4  mov w21,#0x1
  0064a9f8  add x0,sp,#0x260
  0064a9fc  bl 0x007516cc
  0064aa00  tbz w0,#0x0,0x0074aa24
  0064aa04  ldrb w8,[sp, #0x260]
  0064aa08  tbnz w8,#0x0,0x0074aac0
  0064aa0c  add x9,sp,#0x120
  0064aa10  ldr x8,[sp, #0x270]
  0064aa14  ldr q0,[x9, #0x140]
  0064aa18  str x8,[sp, #0x1c0]
  0064aa1c  str q0,[x9, #0x90]
  0064aa20  b 0x0074aad0
  0064aa24  ldr x26,[sp, #0x78]
  0064aa28  b 0x0074bc04
  0064aa2c  adrp x8,0x98c000
  0064aa30  add x8,x8,#0x4f0
  0064aa34  ldarb w8,[x8]
  0064aa38  tbz w8,#0x0,0x0074bfdc
  0064aa3c  adrp x8,0x98c000
  0064aa40  ldr x1,[x8, #0x4e8]
  0064aa44  sub x0,x29,#0x98
  0064aa48  bl 0x00751534
  0064aa4c  tbnz w0,#0x0,0x0074aa74
  0064aa50  adrp x8,0x98c000
  0064aa54  add x8,x8,#0x508
  0064aa58  ldarb w8,[x8]
  0064aa5c  tbz w8,#0x0,0x0074c288
  0064aa60  adrp x8,0x98c000
  0064aa64  ldr x1,[x8, #0x500]
  0064aa68  sub x0,x29,#0x98
  0064aa6c  bl 0x00751534
  0064aa70  tbz w0,#0x0,0x0074a960
  0064aa74  adrp x8,0x98c000
  0064aa78  add x8,x8,#0x520
  0064aa7c  ldarb w8,[x8]
  0064aa80  tbz w8,#0x0,0x0074c1a4
  0064aa84  adrp x8,0x98c000
  0064aa88  ldr x1,[x8, #0x518]
  0064aa8c  sub x0,x29,#0x98
  0064aa90  bl 0x00751534
  0064aa94  tbnz w0,#0x0,0x0074a960
  0064aa98  adrp x8,0x98c000
  0064aa9c  add x8,x8,#0x538
  0064aaa0  ldarb w8,[x8]
  0064aaa4  tbz w8,#0x0,0x0074c370
  0064aaa8  adrp x8,0x98c000
  0064aaac  ldr x1,[x8, #0x530]
  0064aab0  sub x0,x29,#0x98
  0064aab4  bl 0x00751534
  0064aab8  tbnz w0,#0x0,0x0074a960
  0064aabc  b 0x0074bc04
  0064aac0  ldr x1,[sp, #0x270]
  0064aac4  ldr x2,[sp, #0x268]
  0064aac8  add x0,sp,#0x1b0
  0064aacc  bl 0x002f188c
  0064aad0  add x8,sp,#0x208
  0064aad4  add x0,sp,#0x1b0
  0064aad8  mov w1,wzr
  0064aadc  bl 0x007274b0
  0064aae0  ldrb w8,[sp, #0x1b0]
  0064aae4  tbz w8,#0x0,0x0074aaf0
  0064aae8  ldr x0,[sp, #0x1c0]
  0064aaec  bl 0x0086ac1c
  0064aaf0  adrp x8,0x98c000
  0064aaf4  add x8,x8,#0x768
  0064aaf8  ldarb w8,[x8]
  0064aafc  tbz w8,#0x0,0x0074bfa4
  0064ab00  adrp x8,0x98c000
  0064ab04  ldr x20,[x8, #0x760]
  0064ab08  mov x0,x20
  0064ab0c  bl 0x008714a0
  0064ab10  ldrb w8,[sp, #0x208]
  0064ab14  ldr x9,[sp, #0x210]
  0064ab18  str x23,[sp, #0x80]
  0064ab1c  lsr x10,x8,#0x1
  0064ab20  tst w8,#0x1
  0064ab24  csel x9,x10,x9,eq
  0064ab28  cmp x0,x9
  0064ab2c  b.ne 0x0074ab58
  0064ab30  mov x2,x0
  0064ab34  cmn x0,#0x1
  0064ab38  b.eq 0x0074de50
  0064ab3c  ldr x9,[sp, #0x218]
  0064ab40  tst w8,#0x1
  0064ab44  ldr x8,[sp, #0x90]
  0064ab48  mov x1,x20
  0064ab4c  csel x0,x8,x9,eq
  0064ab50  bl 0x00871500
  0064ab54  cbz w0,0x0074ae3c
  0064ab58  mov w23,#0x1
  0064ab5c  add x0,sp,#0x208
  0064ab60  mov x1,xzr
  0064ab64  mov w2,#0xe
  0064ab68  adrp x3,0x175000
  0064ab6c  add x3,x3,#0x761
  0064ab70  bl 0x00826168
  0064ab74  str w21,[sp, #0x40]
  0064ab78  cbz w0,0x0074aba0
  0064ab7c  ldrb w8,[sp, #0x208]
  0064ab80  tbnz w8,#0x0,0x0074ac38
  0064ab84  add x8,sp,#0x109
  0064ab88  mov w21,wzr
  0064ab8c  ldur q0,[x8, #0xff]
  0064ab90  ldr x8,[sp, #0x218]
  0064ab94  str q0,[x27, #0x30]
  0064ab98  stur x8,[x29, #-0xa0]
  0064ab9c  b 0x0074aea8
  0064aba0  add x0,sp,#0x208
  0064aba4  adrp x1,0x16f000
  0064aba8  add x1,x1,#0xed7
  0064abac  bl 0x00751534
  0064abb0  tbnz w0,#0x0,0x0074abdc
  0064abb4  add x0,sp,#0x208
  0064abb8  adrp x1,0x176000
  0064abbc  add x1,x1,#0xa27
  0064abc0  bl 0x00751534
  0064abc4  tbnz w0,#0x0,0x0074abdc
  0064abc8  add x0,sp,#0x208
  0064abcc  adrp x1,0x170000
  0064abd0  add x1,x1,#0x495
  0064abd4  bl 0x00751534
  0064abd8  tbz w0,#0x0,0x0074ab7c
  0064abdc  add x0,sp,#0x208
  0064abe0  mov w1,#0x2e
  0064abe4  mov x2,#-0x1
  0064abe8  bl 0x00825de4
  0064abec  ldrb w8,[sp, #0x208]
  0064abf0  ldr x10,[sp, #0x210]
  0064abf4  lsr x9,x8,#0x1
  0064abf8  tst w8,#0x1
  0064abfc  ldr x8,[sp, #0x218]
  0064ac00  csel x9,x9,x10,eq
  0064ac04  ldr x10,[sp, #0x90]
  0064ac08  csel x25,x10,x8,eq
  0064ac0c  cmp x9,x0
  0064ac10  csel x21,x9,x0,cc
  0064ac14  cmn x21,#0x10
  0064ac18  b.cs 0x0074e0a8
  0064ac1c  cmp x21,#0x17
  0064ac20  b.cs 0x0074ae70
  0064ac24  lsl w8,w21,#0x1
  0064ac28  ldr x26,[sp, #0x10]
  0064ac2c  sturb w8,[x29, #-0xb0]
  0064ac30  cbnz x21,0x0074ae90
  0064ac34  b 0x0074aea0
  0064ac38  ldr x1,[sp, #0x218]
  0064ac3c  ldr x2,[sp, #0x210]
  0064ac40  sub x0,x29,#0xb0
  0064ac44  bl 0x002f188c
  0064ac48  mov w21,wzr
  0064ac4c  b 0x0074aea8
  0064ac50  orr x8,x25,#0xf
  0064ac54  add x20,x8,#0x1
  0064ac58  mov x0,x20
  0064ac5c  bl 0x0086ab34
  0064ac60  orr x8,x20,#0x1
  0064ac64  mov x26,x0
  0064ac68  stp x25,x0,[sp, #0x128]
  0064ac6c  str x8,[sp, #0x120]
  0064ac70  mov x0,x26
  0064ac74  mov x1,x27
  0064ac78  mov x2,x25
  0064ac7c  bl 0x008714b0
  0064ac80  strb wzr,[x26, x25]
  0064ac84  sub x10,x29,#0xe0
  0064ac88  ldp x2,x27,[sp, #0x128]
  0064ac8c  ldr w8,[x28]
  0064ac90  ldrb w23,[sp, #0x120]
  0064ac94  ldur w9,[x28, #0x3]
  0064ac98  stur w8,[x29, #-0xb0]
  0064ac9c  stur w9,[x10, #0x33]
  0064aca0  tbnz w23,#0x0,0x0074acc4
  0064aca4  ldur w8,[x29, #-0xb0]
  0064aca8  ldur w9,[x10, #0x33]
  0064acac  ldr x10,[sp, #0x8]
  0064acb0  strb w23,[sp, #0x1f0]
  0064acb4  str w8,[x10]
  0064acb8  stur w9,[x10, #0x3]
  0064acbc  stp x2,x27,[sp, #0x1f8]
  0064acc0  b 0x0074acd0
  0064acc4  add x0,sp,#0x1f0
  0064acc8  mov x1,x27
  0064accc  bl 0x002f188c
  0064acd0  add x8,sp,#0x208
  0064acd4  add x0,sp,#0x1f0
  0064acd8  mov w1,wzr
  0064acdc  bl 0x007274b0
  0064ace0  ldrb w8,[sp, #0x1f0]
  0064ace4  tbz w8,#0x0,0x0074acf0
  0064ace8  ldr x0,[sp, #0x200]
  0064acec  bl 0x0086ac1c
  0064acf0  tbz w23,#0x0,0x0074acfc
  0064acf4  mov x0,x27
  0064acf8  bl 0x0086ac1c
  0064acfc  ldrb w8,[sp, #0x208]
  0064ad00  ldr x9,[sp, #0x210]
  0064ad04  adrp x11,0x98c000
  0064ad08  add x11,x11,#0x580
  0064ad0c  lsr x10,x8,#0x1
  0064ad10  ldarb w11,[x11]
  0064ad14  tst w8,#0x1
  0064ad18  csel x20,x10,x9,eq
  0064ad1c  tbz w11,#0x0,0x0074c2fc
  0064ad20  adrp x8,0x98c000
  0064ad24  sub x1,x20,#0x4
  0064ad28  ldr x3,[x8, #0x578]
  0064ad2c  add x0,sp,#0x208
  0064ad30  mov w2,#0x4
  0064ad34  bl 0x00825b98
  0064ad38  sub x0,x29,#0xe0
  0064ad3c  bl 0x0084d938
  0064ad40  bl 0x0082383c
  0064ad44  mov x25,x1
  0064ad48  cmn x1,#0x10
  0064ad4c  b.cs 0x0074dfc4
  0064ad50  mov x27,x0
  0064ad54  cmp x25,#0x17
  0064ad58  b.cs 0x0074ad70
  0064ad5c  lsl w8,w25,#0x1
  0064ad60  mov x26,x28
  0064ad64  strb w8,[sp, #0x120]
  0064ad68  cbnz x25,0x0074ad90
  0064ad6c  b 0x0074ada0
  0064ad70  orr x8,x25,#0xf
  0064ad74  add x20,x8,#0x1
  0064ad78  mov x0,x20
  0064ad7c  bl 0x0086ab34
  0064ad80  orr x8,x20,#0x1
  0064ad84  mov x26,x0
  0064ad88  stp x25,x0,[sp, #0x128]
  0064ad8c  str x8,[sp, #0x120]
  0064ad90  mov x0,x26
  0064ad94  mov x1,x27
  0064ad98  mov x2,x25
  0064ad9c  bl 0x008714b0
  0064ada0  strb wzr,[x26, x25]
  0064ada4  sub x9,x29,#0xe0
  0064ada8  ldr q0,[sp, #0x120]
  0064adac  ldr x8,[sp, #0x130]
  0064adb0  str q0,[x9, #0x30]
  0064adb4  stur x8,[x29, #-0xa0]
  0064adb8  add x0,sp,#0x178
  0064adbc  sub x1,x29,#0xb0
  0064adc0  mov x2,xzr
  0064adc4  mov w3,wzr
  0064adc8  bl 0x0084cb48
  0064adcc  ldurb w8,[x29, #-0xb0]
  0064add0  tbz w8,#0x0,0x0074addc
  0064add4  ldur x0,[x29, #-0xa0]
  0064add8  bl 0x0086ac1c
  0064addc  ldp x23,x20,[sp, #0x178]
  0064ade0  cbz x20,0x0074b13c
  0064ade4  add x1,x20,#0x8
  0064ade8  mov w0,#0x1
  0064adec  bl 0x0086d320
  0064adf0  ldr x25,[sp, #0x180]
  0064adf4  stp x23,x20,[x29, #-0x28]
  0064adf8  cbz x25,0x0074b140
  0064adfc  add x1,x25,#0x8
  0064ae00  mov w0,#0x1
  0064ae04  sub x27,x29,#0xe0
  0064ae08  bl 0x0086d320
  0064ae0c  add x1,x25,#0x8
  0064ae10  mov x0,#-0x1
  0064ae14  stp xzr,xzr,[sp, #0x1e0]
  0064ae18  bl 0x0086d350
  0064ae1c  cbnz x0,0x0074b148
  0064ae20  ldr x8,[x25]
  0064ae24  mov x0,x25
  0064ae28  ldr x8,[x8, #0x10]
  0064ae2c  blr x8
  0064ae30  mov x0,x25
  0064ae34  bl 0x00825464
  0064ae38  b 0x0074b148
  0064ae3c  adrp x8,0x98c000
  0064ae40  add x8,x8,#0x780
  0064ae44  ldarb w8,[x8]
  0064ae48  tbz w8,#0x0,0x0074c420
  0064ae4c  adrp x8,0x98c000
  0064ae50  ldr x1,[x8, #0x778]
  0064ae54  add x0,sp,#0x208
  0064ae58  bl 0x0082620c
  0064ae5c  add x0,sp,#0x260
  0064ae60  add x1,sp,#0x208
  0064ae64  bl 0x00826250
  0064ae68  mov w23,wzr
  0064ae6c  b 0x0074ab5c
  0064ae70  orr x8,x21,#0xf
  0064ae74  add x20,x8,#0x1
  0064ae78  mov x0,x20
  0064ae7c  bl 0x0086ab34
  0064ae80  orr x8,x20,#0x1
  0064ae84  mov x26,x0
  0064ae88  stp x21,x0,[x29, #-0xa8]
  0064ae8c  stur x8,[x29, #-0xb0]
  0064ae90  mov x0,x26
  0064ae94  mov x1,x25
  0064ae98  mov x2,x21
  0064ae9c  bl 0x008714b0
  0064aea0  strb wzr,[x26, x21]
  0064aea4  mov w21,#0x1
  0064aea8  add x0,sp,#0x280
  0064aeac  sub x1,x29,#0xb0
  0064aeb0  bl 0x0068b684
  0064aeb4  ldr x8,[sp, #0x58]
  0064aeb8  mov x20,x0
  0064aebc  cmp x8,x0
  0064aec0  b.eq 0x0074b020
  0064aec4  ldr x8,[sp, #0x60]
  0064aec8  mov x26,x20
  0064aecc  ldr x20,[x20, #0x38]
  0064aed0  ldr x25,[x8]
  0064aed4  tbz w19,#0x0,0x0074b0f8
  0064aed8  adrp x8,0x98c000
  0064aedc  add x8,x8,#0x7e0
  0064aee0  ldarb w8,[x8]
  0064aee4  tbz w8,#0x0,0x0074c250
  0064aee8  adrp x8,0x98c000
  0064aeec  ldr x21,[x8, #0x7d8]
  0064aef0  mov x0,x21
  0064aef4  bl 0x008714a0
  0064aef8  ldrb w8,[sp, #0x208]
  0064aefc  ldr x9,[sp, #0x210]
  0064af00  mov w23,#0x50
  0064af04  lsr x10,x8,#0x1
  0064af08  tst w8,#0x1
  0064af0c  csel x9,x10,x9,eq
  0064af10  cmp x0,x9
  0064af14  b.ne 0x0074af40
  0064af18  mov x2,x0
  0064af1c  cmn x0,#0x1
  0064af20  b.eq 0x0074e200
  0064af24  ldr x9,[sp, #0x218]
  0064af28  tst w8,#0x1
  0064af2c  ldr x8,[sp, #0x90]
  0064af30  mov x1,x21
  0064af34  csel x0,x8,x9,eq
  0064af38  bl 0x00871500
  0064af3c  cbz w0,0x0074b01c
  0064af40  adrp x8,0x98c000
  0064af44  add x8,x8,#0x7f8
  0064af48  ldarb w8,[x8]
  0064af4c  tbz w8,#0x0,0x0074c334
  0064af50  adrp x8,0x98c000
  0064af54  ldr x21,[x8, #0x7f0]
  0064af58  mov x0,x21
  0064af5c  bl 0x008714a0
  0064af60  ldrb w8,[sp, #0x208]
  0064af64  ldr x9,[sp, #0x210]
  0064af68  lsr x10,x8,#0x1
  0064af6c  tst w8,#0x1
  0064af70  csel x9,x10,x9,eq
  0064af74  cmp x0,x9
  0064af78  b.ne 0x0074afa4
  0064af7c  mov x2,x0
  0064af80  cmn x0,#0x1
  0064af84  b.eq 0x0074e21c
  0064af88  ldr x9,[sp, #0x218]
  0064af8c  tst w8,#0x1
  0064af90  ldr x8,[sp, #0x90]
  0064af94  mov x1,x21
  0064af98  csel x0,x8,x9,eq
  0064af9c  bl 0x00871500
  0064afa0  cbz w0,0x0074b01c
  0064afa4  adrp x8,0x98c000
  0064afa8  add x8,x8,#0x810
  0064afac  ldarb w8,[x8]
  0064afb0  tbz w8,#0x0,0x0074c3e4
  0064afb4  adrp x8,0x98c000
  0064afb8  ldr x21,[x8, #0x808]
  0064afbc  mov x0,x21
  0064afc0  bl 0x008714a0
  0064afc4  ldrb w8,[sp, #0x208]
  0064afc8  ldr x9,[sp, #0x210]
  0064afcc  lsr x10,x8,#0x1
  0064afd0  tst w8,#0x1
  0064afd4  csel x9,x10,x9,eq
  0064afd8  cmp x0,x9
  0064afdc  b.ne 0x0074b008
  0064afe0  mov x2,x0
  0064afe4  cmn x0,#0x1
  0064afe8  b.eq 0x0074e294
  0064afec  ldr x9,[sp, #0x218]
  0064aff0  tst w8,#0x1
  0064aff4  ldr x8,[sp, #0x90]
  0064aff8  mov x1,x21
  0064affc  csel x0,x8,x9,eq
  0064b000  bl 0x00871500
  0064b004  cbz w0,0x0074b01c
  0064b008  madd x8,x20,x23,x25
  0064b00c  ldr x9,[sp, #0x70]
  0064b010  ldr x8,[x8, #0x30]
  0064b014  sub x9,x9,x8
  0064b018  str x9,[sp, #0x70]
  0064b01c  mov x20,x26
  0064b020  add x0,sp,#0x260
  0064b024  mov w1,#0x2f
  0064b028  mov x2,xzr
  0064b02c  bl 0x00825c04
  0064b030  adrp x8,0x98c000
  0064b034  add x8,x8,#0x828
  0064b038  mov x21,x0
  0064b03c  ldarb w8,[x8]
  0064b040  tbz w8,#0x0,0x0074c054
  0064b044  adrp x8,0x98c000
  0064b048  ldr x3,[x8, #0x820]
  0064b04c  add x0,sp,#0x208
  0064b050  mov x1,xzr
  0064b054  mov w2,#0x8
  0064b058  bl 0x00826168
  0064b05c  str x20,[sp, #0x50]
  0064b060  cbz w0,0x0074b0b0
  0064b064  ldrb w8,[sp, #0x208]
  0064b068  ldr x10,[sp, #0x210]
  0064b06c  lsr x9,x8,#0x1
  0064b070  tst w8,#0x1
  0064b074  ldr x8,[sp, #0x218]
  0064b078  csel x9,x9,x10,eq
  0064b07c  ldr x10,[sp, #0x90]
  0064b080  csel x27,x10,x8,eq
  0064b084  cmp x9,x21
  0064b088  csel x25,x9,x21,cc
  0064b08c  cmn x25,#0x11
  0064b090  b.hi 0x0074de34
  0064b094  cmp x25,#0x17
  0064b098  b.cc 0x0074b0e4
  0064b09c  orr x8,x25,#0xf
  0064b0a0  add x26,x8,#0x1
  0064b0a4  mov x0,x26
  0064b0a8  bl 0x0086ab34
  0064b0ac  b 0x0074b440
  0064b0b0  adrp x8,0x98c000
  0064b0b4  add x8,x8,#0x840
  0064b0b8  ldarb w8,[x8]
  0064b0bc  tbz w8,#0x0,0x0074c3ac
  0064b0c0  adrp x8,0x98c000
  0064b0c4  ldr x27,[x8, #0x838]
  0064b0c8  mov x0,x27
  0064b0cc  bl 0x008714a0
  0064b0d0  cmn x0,#0x10
  0064b0d4  b.cs 0x0074de34
  0064b0d8  mov x25,x0
  0064b0dc  cmp x0,#0x17
  0064b0e0  b.cs 0x0074b430
  0064b0e4  lsl w8,w25,#0x1
  0064b0e8  mov x20,x28
  0064b0ec  strb w8,[sp, #0x120]
  0064b0f0  cbnz x25,0x0074b450
  0064b0f4  b 0x0074b460
  0064b0f8  cbz w21,0x0074bc7c
  0064b0fc  add x0,sp,#0x208
  0064b100  adrp x1,0x16f000
  0064b104  add x1,x1,#0xed7
  0064b108  bl 0x00751534
  0064b10c  mov w23,#0x50
  0064b110  tbz w0,#0x0,0x0074bdcc
  0064b114  mov w21,#0x3
  0064b118  madd x8,x20,x23,x25
  0064b11c  ldrb w9,[x8]
  0064b120  tbnz w9,#0x0,0x0074bdf4
  0064b124  ldr x9,[x8, #0x10]
  0064b128  ldr q0,[x8]
  0064b12c  add x8,sp,#0x120
  0064b130  str x9,[sp, #0x1a0]
  0064b134  str q0,[x8, #0x70]
  0064b138  b 0x0074be00
  0064b13c  stp x23,xzr,[x29, #-0x28]
  0064b140  sub x27,x29,#0xe0
  0064b144  stp xzr,xzr,[sp, #0x1e0]
  0064b148  and w8,w21,#0x1
  0064b14c  str w8,[sp, #0x6c]
  0064b150  b 0x0074b164
  0064b154  tbnz w20,#0x0,0x0074b3b8
  0064b158  sub x0,x29,#0x28
  0064b15c  mov x1,xzr
  0064b160  bl 0x0084ce24
  0064b164  ldur x26,[x29, #-0x28]
  0064b168  ldr x23,[sp, #0x1e0]
  0064b16c  cmp x26,x23
  0064b170  b.eq 0x0074b3b8
  0064b174  sub x0,x29,#0x28
  0064b178  bl 0x0084d234
  0064b17c  ldrb w8,[x0, #0x49]
  0064b180  mov w9,#0x1
  0064b184  lsl w8,w9,w8
  0064b188  mov w9,#0x1a
  0064b18c  tst w8,w9
  0064b190  b.ne 0x0074b158
  0064b194  mov w9,#0x24
  0064b198  tst w8,w9
  0064b19c  b.eq 0x0074b1b0
  0064b1a0  ldrb w8,[x0, #0x48]
  0064b1a4  cmp w8,#0x3
  0064b1a8  b.eq 0x0074b158
  0064b1ac  b 0x0074b1d0
  0064b1b0  add x8,sp,#0x120
  0064b1b4  mov x1,xzr
  0064b1b8  mov x20,x0
  0064b1bc  bl 0x008506b4
  0064b1c0  mov x0,x20
  0064b1c4  ldrb w8,[sp, #0x120]
  0064b1c8  cmp w8,#0x3
  0064b1cc  b.eq 0x0074b158
  0064b1d0  ldrb w8,[x0, #0x49]
  0064b1d4  mov w9,#0x1
  0064b1d8  lsl w8,w9,w8
  0064b1dc  mov w9,#0x13
  0064b1e0  tst w8,w9
  0064b1e4  b.eq 0x0074b20c
  0064b1e8  add x8,sp,#0x120
  0064b1ec  mov x1,xzr
  0064b1f0  mov x20,x0
  0064b1f4  bl 0x00850688
  0064b1f8  mov x0,x20
  0064b1fc  ldrb w8,[sp, #0x120]
  0064b200  cmp w8,#0x1
  0064b204  b.ne 0x0074b158
  0064b208  b 0x0074b218
  0064b20c  ldrb w8,[x0, #0x48]
  0064b210  cmp w8,#0x1
  0064b214  b.ne 0x0074b158
  0064b218  bl 0x00823998
  0064b21c  mov x21,x1
  0064b220  cmn x1,#0x10
  0064b224  b.cs 0x0074dd88
  0064b228  mov x25,x0
  0064b22c  cmp x21,#0x17
  0064b230  b.cs 0x0074b248
  0064b234  lsl w8,w21,#0x1
  0064b238  mov x27,x28
  0064b23c  strb w8,[sp, #0x120]
  0064b240  cbnz x21,0x0074b268
  0064b244  b 0x0074b278
  0064b248  orr x8,x21,#0xf
  0064b24c  add x20,x8,#0x1
  0064b250  mov x0,x20
  0064b254  bl 0x0086ab34
  0064b258  orr x8,x20,#0x1
  0064b25c  mov x27,x0
  0064b260  stp x21,x0,[sp, #0x128]
  0064b264  str x8,[sp, #0x120]
  0064b268  mov x0,x27
  0064b26c  mov x1,x25
  0064b270  mov x2,x21
  0064b274  bl 0x008714b0
  0064b278  strb wzr,[x27, x21]
  0064b27c  sub x10,x29,#0xe0
  0064b280  ldp x2,x21,[sp, #0x128]
  0064b284  ldr w8,[x28]
  0064b288  ldrb w25,[sp, #0x120]
  0064b28c  ldur w9,[x28, #0x3]
  0064b290  stur w8,[x29, #-0xb8]
  0064b294  stur w9,[x10, #0x2b]
  0064b298  tbnz w25,#0x0,0x0074b2c0
  0064b29c  ldur w8,[x29, #-0xb8]
  0064b2a0  ldur w9,[x10, #0x2b]
  0064b2a4  sub x27,x29,#0xe0
  0064b2a8  ldr x10,[sp, #0x30]
  0064b2ac  strb w25,[sp, #0x1c8]
  0064b2b0  stp x2,x21,[sp, #0x1d0]
  0064b2b4  str w8,[x10]
  0064b2b8  stur w9,[x10, #0x3]
  0064b2bc  b 0x0074b2d0
  0064b2c0  add x0,sp,#0x1c8
  0064b2c4  mov x1,x21
  0064b2c8  sub x27,x29,#0xe0
  0064b2cc  bl 0x002f188c
  0064b2d0  sub x8,x29,#0xb0
  0064b2d4  add x0,sp,#0x1c8
  0064b2d8  mov w1,wzr
  0064b2dc  bl 0x007274b0
  0064b2e0  ldurb w8,[x29, #-0xb0]
  0064b2e4  ldrb w10,[sp, #0x208]
  0064b2e8  ldur x2,[x29, #-0xa8]
  0064b2ec  ldr x11,[sp, #0x210]
  0064b2f0  lsr x9,x8,#0x1
  0064b2f4  tst w8,#0x1
  0064b2f8  lsr x12,x10,#0x1
  0064b2fc  csel x13,x9,x2,eq
  0064b300  tst w10,#0x1
  0064b304  csel x11,x12,x11,eq
  0064b308  cmp x13,x11
  0064b30c  b.ne 0x0074b33c
  0064b310  ldr x11,[sp, #0x218]
  0064b314  tst w10,#0x1
  0064b318  ldr x10,[sp, #0x90]
  0064b31c  csel x1,x10,x11,eq
  0064b320  tbnz w8,#0x0,0x0074b354
  0064b324  cmp w8,#0x2
  0064b328  b.cs 0x0074b38c
  0064b32c  mov w20,#0x1
  0064b330  ldrb w8,[sp, #0x1c8]
  0064b334  tbz w8,#0x0,0x0074b34c
  0064b338  b 0x0074b374
  0064b33c  mov w20,wzr
  0064b340  tbnz w8,#0x0,0x0074b364
  0064b344  ldrb w8,[sp, #0x1c8]
  0064b348  tbnz w8,#0x0,0x0074b374
  0064b34c  tbz w25,#0x0,0x0074b154
  0064b350  b 0x0074b380
  0064b354  ldur x0,[x29, #-0xa0]
  0064b358  bl 0x00871500
  0064b35c  cmp w0,#0x0
  0064b360  cset w20,eq
  0064b364  ldur x0,[x29, #-0xa0]
  0064b368  bl 0x0086ac1c
  0064b36c  ldrb w8,[sp, #0x1c8]
  0064b370  tbz w8,#0x0,0x0074b34c
  0064b374  ldr x0,[sp, #0x1d8]
  0064b378  bl 0x0086ac1c
  0064b37c  tbz w25,#0x0,0x0074b154
  0064b380  mov x0,x21
  0064b384  bl 0x0086ac1c
  0064b388  b 0x0074b154
  0064b38c  ldr x10,[sp, #0x10]
  0064b390  sub x9,x9,#0x1
  0064b394  ldrb w12,[x10], #0x1
  0064b398  subs x9,x9,#0x1
  0064b39c  ldrb w13,[x1], #0x1
  0064b3a0  cset w11,cs
  0064b3a4  cmp w12,w13
  0064b3a8  cset w20,eq
  0064b3ac  b.ne 0x0074b340
  0064b3b0  tbnz w11,#0x0,0x0074b394
  0064b3b4  b 0x0074b340
  0064b3b8  ldr x20,[sp, #0x1e8]
  0064b3bc  cbz x20,0x0074b3e8
  0064b3c0  add x1,x20,#0x8
  0064b3c4  mov x0,#-0x1
  0064b3c8  bl 0x0086d350
  0064b3cc  cbnz x0,0x0074b3e8
  0064b3d0  ldr x8,[x20]
  0064b3d4  mov x0,x20
  0064b3d8  ldr x8,[x8, #0x10]
  0064b3dc  blr x8
  0064b3e0  mov x0,x20
  0064b3e4  bl 0x00825464
  0064b3e8  ldur x20,[x29, #-0x20]
  0064b3ec  cbz x20,0x0074b400
  0064b3f0  add x1,x20,#0x8
  0064b3f4  mov x0,#-0x1
  0064b3f8  bl 0x0086d350
  0064b3fc  cbz x0,0x0074bd30
  0064b400  ldr x20,[sp, #0x180]
  0064b404  cbz x20,0x0074b418
  0064b408  add x1,x20,#0x8
  0064b40c  mov x0,#-0x1
  0064b410  bl 0x0086d350
  0064b414  cbz x0,0x0074bd54
  0064b418  cmp x26,x23
  0064b41c  b.eq 0x0074bd74
  0064b420  ldp x26,x23,[sp, #0x78]
  0064b424  ldrb w8,[sp, #0x208]
  0064b428  tbnz w8,#0x0,0x0074bbfc
  0064b42c  b 0x0074bc04
  0064b430  orr x8,x25,#0xf
  0064b434  add x26,x8,#0x1
  0064b438  mov x0,x26
  0064b43c  bl 0x0086ab34
  0064b440  orr x8,x26,#0x1
  0064b444  mov x20,x0
  0064b448  stp x25,x0,[sp, #0x128]
  0064b44c  str x8,[sp, #0x120]
  0064b450  mov x0,x20
  0064b454  mov x1,x27
  0064b458  mov x2,x25
  0064b45c  bl 0x008714b0
  0064b460  ldrb w10,[sp, #0x260]
  0064b464  ldr x8,[sp, #0x268]
  0064b468  add x9,x20,x25
  0064b46c  strb wzr,[x9]
  0064b470  lsr x11,x10,#0x1
  0064b474  tst w10,#0x1
  0064b478  csel x8,x11,x8,eq
  0064b47c  subs x25,x8,x21
  0064b480  b.cc 0x0074de18
  0064b484  ldr x9,[sp, #0x270]
  0064b488  tst w10,#0x1
  0064b48c  csel x23,x22,x9,eq
  0064b490  cmn x25,#0x10
  0064b494  b.cs 0x0074ddfc
  0064b498  cmp x25,#0x17
  0064b49c  b.cs 0x0074b4b8
  0064b4a0  lsl w9,w25,#0x1
  0064b4a4  ldr x26,[sp, #0x48]
  0064b4a8  cmp x8,x21
  0064b4ac  strb w9,[sp, #0x178]
  0064b4b0  b.ne 0x0074b4d8
  0064b4b4  b 0x0074b4e8
  0064b4b8  orr x8,x25,#0xf
  0064b4bc  add x20,x8,#0x1
  0064b4c0  mov x0,x20
  0064b4c4  bl 0x0086ab34
  0064b4c8  orr x8,x20,#0x1
  0064b4cc  mov x26,x0
  0064b4d0  stp x25,x0,[sp, #0x180]
  0064b4d4  str x8,[sp, #0x178]
  0064b4d8  add x1,x23,x21
  0064b4dc  mov x0,x26
  0064b4e0  mov x2,x25
  0064b4e4  bl 0x008714b0
  0064b4e8  strb wzr,[x26, x25]
  0064b4ec  ldrb w8,[sp, #0x178]
  0064b4f0  ldp x10,x9,[sp, #0x180]
  0064b4f4  lsr x11,x8,#0x1
  0064b4f8  tst w8,#0x1
  0064b4fc  ldr x8,[sp, #0x48]
  0064b500  csel x1,x8,x9,eq
  0064b504  csel x2,x11,x10,eq
  0064b508  add x0,sp,#0x120
  0064b50c  bl 0x0081b7f0
  0064b510  ldrb w21,[x0]
  0064b514  ldp x8,x20,[x0, #0x8]
  0064b518  ldrb w23,[x0, #0x1]
  0064b51c  sub x25,x29,#0xe0
  0064b520  ldur x9,[x0, #0x2]
  0064b524  stp xzr,xzr,[x0, #0x8]
  0064b528  str xzr,[x0]
  0064b52c  ldrb w10,[sp, #0x260]
  0064b530  stur x9,[x29, #-0x28]
  0064b534  stur x8,[x25, #0xbe]
  0064b538  tbz w10,#0x0,0x0074b544
  0064b53c  ldr x0,[sp, #0x270]
  0064b540  bl 0x0086ac1c
  0064b544  ldur x8,[x29, #-0x28]
  0064b548  ldur x9,[x25, #0xbe]
  0064b54c  ldrb w10,[sp, #0x178]
  0064b550  ldr x11,[sp, #0x38]
  0064b554  strb w21,[sp, #0x260]
  0064b558  strb w23,[sp, #0x261]
  0064b55c  str x8,[x11]
  0064b560  stur x9,[x11, #0x6]
  0064b564  str x20,[sp, #0x270]
  0064b568  tbnz w10,#0x0,0x0074b588
  0064b56c  ldrb w8,[sp, #0x120]
  0064b570  tbnz w8,#0x0,0x0074b598
  0064b574  adrp x8,0x98c000
  0064b578  add x8,x8,#0x858
  0064b57c  ldarb w8,[x8]
  0064b580  tbnz w8,#0x0,0x0074b5b0
  0064b584  b 0x0074c08c
  0064b588  ldr x0,[sp, #0x188]
  0064b58c  bl 0x0086ac1c
  0064b590  ldrb w8,[sp, #0x120]
  0064b594  tbz w8,#0x0,0x0074b574
  0064b598  ldr x0,[sp, #0x130]
  0064b59c  bl 0x0086ac1c
  0064b5a0  adrp x8,0x98c000
  0064b5a4  add x8,x8,#0x858
  0064b5a8  ldarb w8,[x8]
  0064b5ac  tbz w8,#0x0,0x0074c08c
  0064b5b0  adrp x8,0x98c000
  0064b5b4  ldr x3,[x8, #0x850]
  0064b5b8  add x0,sp,#0x208
  0064b5bc  mov x1,xzr
  0064b5c0  mov w2,#0x5
  0064b5c4  bl 0x00826168
  0064b5c8  cbz w0,0x0074b65c
  0064b5cc  adrp x8,0x98c000
  0064b5d0  add x8,x8,#0x870
  0064b5d4  ldarb w8,[x8]
  0064b5d8  tbz w8,#0x0,0x0074c218
  0064b5dc  adrp x8,0x98c000
  0064b5e0  ldr x21,[x8, #0x868]
  0064b5e4  mov x0,x21
  0064b5e8  bl 0x008714a0
  0064b5ec  ldrb w8,[sp, #0x208]
  0064b5f0  ldr x9,[sp, #0x210]
  0064b5f4  lsr x10,x8,#0x1
  0064b5f8  tst w8,#0x1
  0064b5fc  csel x9,x10,x9,eq
  0064b600  cmp x0,x9
  0064b604  b.ne 0x0074b630
  0064b608  mov x2,x0
  0064b60c  cmn x0,#0x1
  0064b610  b.eq 0x0074e148
  0064b614  ldr x9,[sp, #0x218]
  0064b618  tst w8,#0x1
  0064b61c  ldr x8,[sp, #0x90]
  0064b620  mov x1,x21
  0064b624  csel x0,x8,x9,eq
  0064b628  bl 0x00871500
  0064b62c  cbz w0,0x0074b65c
  0064b630  adrp x8,0x98c000
  0064b634  add x8,x8,#0x888
  0064b638  ldarb w8,[x8]
  0064b63c  tbz w8,#0x0,0x0074c2c4
  0064b640  adrp x8,0x98c000
  0064b644  ldr x3,[x8, #0x880]
  0064b648  add x0,sp,#0x208
  0064b64c  mov x1,xzr
  0064b650  mov w2,#0x5
  0064b654  bl 0x00826168
  0064b658  cbnz w0,0x0074b668
  0064b65c  add x0,sp,#0x260
  0064b660  add x1,sp,#0x208
  0064b664  bl 0x00826250
  0064b668  sub x0,x29,#0xe0
  0064b66c  bl 0x0084d938
  0064b670  mov x1,xzr
  0064b674  bl 0x007628f4
  0064b678  adrp x8,0x98c000
  0064b67c  add x8,x8,#0x8a0
  0064b680  mov x21,x0
  0064b684  ldarb w8,[x8]
  0064b688  tbz w8,#0x0,0x0074c0c4
  0064b68c  adrp x8,0x98c000
  0064b690  ldr x25,[x8, #0x898]
  0064b694  mov x0,x25
  0064b698  bl 0x008714a0
  0064b69c  ldrb w8,[sp, #0x208]
  0064b6a0  ldr x9,[sp, #0x210]
  0064b6a4  lsr x10,x8,#0x1
  0064b6a8  tst w8,#0x1
  0064b6ac  csel x9,x10,x9,eq
  0064b6b0  cmp x0,x9
  0064b6b4  b.ne 0x0074b6e0
  0064b6b8  mov x2,x0
  0064b6bc  cmn x0,#0x1
  0064b6c0  b.eq 0x0074e070
  0064b6c4  ldr x9,[sp, #0x218]
  0064b6c8  tst w8,#0x1
  0064b6cc  ldr x8,[sp, #0x90]
  0064b6d0  mov x1,x25
  0064b6d4  csel x0,x8,x9,eq
  0064b6d8  bl 0x00871500
  0064b6dc  cbz w0,0x0074b7c0
  0064b6e0  adrp x8,0x98c000
  0064b6e4  add x8,x8,#0x8b8
  0064b6e8  ldarb w8,[x8]
  0064b6ec  tbz w8,#0x0,0x0074c16c
  0064b6f0  adrp x8,0x98c000
  0064b6f4  ldr x25,[x8, #0x8b0]
  0064b6f8  mov x0,x25
  0064b6fc  bl 0x008714a0
  0064b700  ldrb w8,[sp, #0x208]
  0064b704  ldr x9,[sp, #0x210]
  0064b708  lsr x10,x8,#0x1
  0064b70c  tst w8,#0x1
  0064b710  csel x9,x10,x9,eq
  0064b714  cmp x0,x9
  0064b718  b.ne 0x0074b744
  0064b71c  mov x2,x0
  0064b720  cmn x0,#0x1
  0064b724  b.eq 0x0074e08c
  0064b728  ldr x9,[sp, #0x218]
  0064b72c  tst w8,#0x1
  0064b730  ldr x8,[sp, #0x90]
  0064b734  mov x1,x25
  0064b738  csel x0,x8,x9,eq
  0064b73c  bl 0x00871500
  0064b740  cbz w0,0x0074b7c0
  0064b744  adrp x8,0x98c000
  0064b748  add x8,x8,#0x8d0
  0064b74c  ldarb w8,[x8]
  0064b750  tbz w8,#0x0,0x0074c1e0
  0064b754  adrp x8,0x98c000
  0064b758  ldr x20,[x8, #0x8c8]
  0064b75c  mov x0,x20
  0064b760  bl 0x008714a0
  0064b764  ldrb w8,[sp, #0x208]
  0064b768  ldr x9,[sp, #0x210]
  0064b76c  lsr x10,x8,#0x1
  0064b770  tst w8,#0x1
  0064b774  csel x9,x10,x9,eq
  0064b778  cmp x0,x9
  0064b77c  b.ne 0x0074b7d4
  0064b780  mov x2,x0
  0064b784  cmn x0,#0x1
  0064b788  b.eq 0x0074e12c
  0064b78c  ldr x9,[sp, #0x218]
  0064b790  tst w8,#0x1
  0064b794  ldr x8,[sp, #0x90]
  0064b798  mov x1,x20
  0064b79c  sub x27,x29,#0xe0
  0064b7a0  csel x0,x8,x9,eq
  0064b7a4  bl 0x00871500
  0064b7a8  cmp w0,#0x0
  0064b7ac  cset w26,eq
  0064b7b0  sub x8,x21,#0x1
  0064b7b4  lsr x8,x8,#0x1b
  0064b7b8  cbnz x8,0x0074b7e8
  0064b7bc  b 0x0074b7ec
  0064b7c0  ldr x8,[sp, #0x70]
  0064b7c4  sub x27,x29,#0xe0
  0064b7c8  mov w26,#0x1
  0064b7cc  add x23,x21,x8
  0064b7d0  b 0x0074b808
  0064b7d4  sub x27,x29,#0xe0
  0064b7d8  mov w26,wzr
  0064b7dc  sub x8,x21,#0x1
  0064b7e0  lsr x8,x8,#0x1b
  0064b7e4  cbz x8,0x0074b7ec
  0064b7e8  cbz w26,0x0074dda4
  0064b7ec  ldr x8,[sp, #0x70]
  0064b7f0  add x23,x21,x8
  0064b7f4  mov w8,#0x1
  0064b7f8  movk w8,#0x2000, LSL #16
  0064b7fc  cmp x23,x8
  0064b800  csinc w8,w26,wzr,cs
  0064b804  tbz w8,#0x0,0x0074dda4
  0064b808  adrp x8,0x98c000
  0064b80c  add x8,x8,#0x900
  0064b810  ldarb w8,[x8]
  0064b814  tbz w8,#0x0,0x0074c0fc
  0064b818  adrp x8,0x98c000
  0064b81c  ldr x1,[x8, #0x8f8]
  0064b820  add x0,sp,#0x208
  0064b824  bl 0x00751534
  0064b828  tbz w0,#0x0,0x0074b8d0
  0064b82c  sub x0,x29,#0xe0
  0064b830  bl 0x0084d938
  0064b834  ldrb w8,[x0]
  0064b838  tbnz w8,#0x0,0x0074b850
  0064b83c  ldr q0,[x0]
  0064b840  str q0,[sp, #0x120]
  0064b844  ldr x8,[x0, #0x10]
  0064b848  str x8,[sp, #0x130]
  0064b84c  b 0x0074b85c
  0064b850  ldp x2,x1,[x0, #0x8]
  0064b854  add x0,sp,#0x120
  0064b858  bl 0x002f188c
  0064b85c  ldrb w8,[sp, #0x120]
  0064b860  ldr x9,[sp, #0x130]
  0064b864  tst w8,#0x1
  0064b868  csel x0,x28,x9,eq
  0064b86c  bl 0x0081e14c
  0064b870  ldrb w8,[sp, #0x120]
  0064b874  mov x25,x0
  0064b878  str x23,[sp, #0x40]
  0064b87c  tbz w8,#0x0,0x0074b888
  0064b880  ldr x0,[sp, #0x130]
  0064b884  bl 0x0086ac1c
  0064b888  cbz x25,0x0074e044
  0064b88c  mov x23,x21
  0064b890  stp xzr,xzr,[sp, #0x178]
  0064b894  add x1,sp,#0x178
  0064b898  mov x0,x25
  0064b89c  bl 0x0081e270
  0064b8a0  ldr x21,[sp, #0x178]
  0064b8a4  mov w20,w0
  0064b8a8  mov x0,x25
  0064b8ac  bl 0x0081e158
  0064b8b0  cbnz w20,0x0074dffc
  0064b8b4  cbz x21,0x0074dffc
  0064b8b8  mov w8,#0xd41
  0064b8bc  movk w8,#0x3, LSL #16
  0064b8c0  cmp x21,x8
  0064b8c4  b.cs 0x0074dffc
  0064b8c8  mov x21,x23
  0064b8cc  ldr x23,[sp, #0x40]
  0064b8d0  adrp x8,0x98c000
  0064b8d4  add x8,x8,#0x948
  0064b8d8  cmp w26,#0x0
  0064b8dc  ldarb w8,[x8]
  0064b8e0  ldr x9,[sp, #0x70]
  0064b8e4  csel x9,x9,x23,ne
  0064b8e8  str x9,[sp, #0x70]
  0064b8ec  tbz w8,#0x0,0x0074c134
  0064b8f0  adrp x8,0x98c000
  0064b8f4  ldr x25,[x8, #0x940]
  0064b8f8  mov x0,x25
  0064b8fc  bl 0x008714a0
  0064b900  ldrb w8,[sp, #0x208]
  0064b904  ldr x9,[sp, #0x210]
  0064b908  ldp x26,x23,[sp, #0x78]
  0064b90c  lsr x10,x8,#0x1
  0064b910  tst w8,#0x1
  0064b914  csel x9,x10,x9,eq
  0064b918  cmp x0,x9
  0064b91c  b.ne 0x0074b99c
  0064b920  mov x2,x0
  0064b924  cmn x0,#0x1
  0064b928  b.eq 0x0074e028
  0064b92c  ldr x9,[sp, #0x218]
  0064b930  tst w8,#0x1
  0064b934  ldr x8,[sp, #0x90]
  0064b938  mov x1,x25
  0064b93c  csel x0,x8,x9,eq
  0064b940  bl 0x00871500
  0064b944  cbnz w0,0x0074b99c
  0064b948  sub x0,x29,#0xe0
  0064b94c  bl 0x0084d938
  0064b950  mov x1,x0
  0064b954  add x0,sp,#0x178
  0064b958  bl 0x00750928
  0064b95c  add x8,sp,#0x120
  0064b960  add x0,sp,#0x178
  0064b964  bl 0x00788940
  0064b968  ldurb w8,[x26, #0x58]
  0064b96c  tbz w8,#0x0,0x0074b978
  0064b970  ldr x0,[x26, #0x68]
  0064b974  bl 0x0086ac1c
  0064b978  ldr q0,[sp, #0x120]
  0064b97c  ldr x8,[sp, #0x130]
  0064b980  ldrb w9,[sp, #0x178]
  0064b984  strh wzr,[sp, #0x120]
  0064b988  stur q0,[x26, #0x58]
  0064b98c  stur x8,[x26, #0x68]
  0064b990  tbz w9,#0x0,0x0074b99c
  0064b994  ldr x0,[sp, #0x188]
  0064b998  bl 0x0086ac1c
  0064b99c  ldrb w8,[sp, #0x260]
  0064b9a0  tbnz w8,#0x0,0x0074b9c0
  0064b9a4  add x8,sp,#0x120
  0064b9a8  ldr x20,[sp, #0x50]
  0064b9ac  ldr q0,[x8, #0x140]
  0064b9b0  ldr x8,[sp, #0x270]
  0064b9b4  str q0,[sp, #0x120]
  0064b9b8  str x8,[sp, #0x130]
  0064b9bc  b 0x0074b9d4
  0064b9c0  ldr x1,[sp, #0x270]
  0064b9c4  ldr x2,[sp, #0x268]
  0064b9c8  add x0,sp,#0x120
  0064b9cc  bl 0x002f188c
  0064b9d0  ldr x20,[sp, #0x50]
  0064b9d4  sub x0,x29,#0xe0
  0064b9d8  bl 0x0084d938
  0064b9dc  ldrb w8,[x0]
  0064b9e0  tbnz w8,#0x0,0x0074b9fc
  0064b9e4  ldr x8,[x0, #0x10]
  0064b9e8  ldr q0,[x0]
  0064b9ec  add x9,sp,#0x120
  0064b9f0  stur x8,[x9, #0x28]
  0064b9f4  stur q0,[x9, #0x18]
  0064b9f8  b 0x0074ba0c
  0064b9fc  ldp x2,x1,[x0, #0x8]
  0064ba00  add x8,sp,#0x120
  0064ba04  add x0,x8,#0x18
  0064ba08  bl 0x002f188c
  0064ba0c  ldr w8,[sp, #0x6c]
  0064ba10  str x21,[sp, #0x150]
  0064ba14  strb w8,[sp, #0x158]
  0064ba18  ldr x8,[sp, #0x58]
  0064ba1c  cmp x8,x20
  0064ba20  add x8,sp,#0x120
  0064ba24  stp xzr,xzr,[x8, #0x40]
  0064ba28  b.eq 0x0074baf8
  0064ba2c  ldr x8,[sp, #0x60]
  0064ba30  ldr x20,[x20, #0x38]
  0064ba34  ldr x21,[x8]
  0064ba38  mov w8,#0x50
  0064ba3c  madd x25,x20,x8,x21
  0064ba40  ldrb w8,[x25]
  0064ba44  tbz w8,#0x0,0x0074ba50
  0064ba48  ldr x0,[x25, #0x10]
  0064ba4c  bl 0x0086ac1c
  0064ba50  mov w26,#0x50
  0064ba54  ldr x8,[sp, #0x130]
  0064ba58  ldr q0,[sp, #0x120]
  0064ba5c  nop
  0064ba60  madd x23,x20,x26,x21
  0064ba64  str x8,[x25, #0x10]
  0064ba68  str q0,[x25]
  0064ba6c  strh wzr,[sp, #0x120]
  0064ba70  ldrb w8,[x23, #0x18]!
  0064ba74  tbz w8,#0x0,0x0074ba84
  0064ba78  madd x8,x20,x26,x21
  0064ba7c  ldr x0,[x8, #0x28]
  0064ba80  bl 0x0086ac1c
  0064ba84  add x11,sp,#0x120
  0064ba88  madd x9,x20,x26,x21
  0064ba8c  ldur x8,[x11, #0x28]
  0064ba90  ldur q0,[x11, #0x18]
  0064ba94  str x8,[x23, #0x10]
  0064ba98  str q0,[x23]
  0064ba9c  ldp x26,x23,[sp, #0x78]
  0064baa0  ldurb w8,[x11, #0x38]
  0064baa4  ldur x10,[x11, #0x30]
  0064baa8  strh wzr,[sp, #0x138]
  0064baac  strb w8,[x9, #0x38]
  0064bab0  add x8,sp,#0x120
  0064bab4  str x10,[x9, #0x30]
  0064bab8  ldr q0,[x8, #0x40]
  0064babc  stp xzr,xzr,[x11, #0x40]
  0064bac0  ldr x20,[x9, #0x48]
  0064bac4  str q0,[x9, #0x40]
  0064bac8  cbz x20,0x0074bba0
  0064bacc  add x1,x20,#0x8
  0064bad0  mov x0,#-0x1
  0064bad4  bl 0x0086d350
  0064bad8  cbnz x0,0x0074bba0
  0064badc  ldr x8,[x20]
  0064bae0  mov x0,x20
  0064bae4  ldr x8,[x8, #0x10]
  0064bae8  blr x8
  0064baec  mov x0,x20
  0064baf0  bl 0x00825464
  0064baf4  b 0x0074bba0
  0064baf8  ldp x9,x8,[x26, #0x8]
  0064bafc  sub x8,x8,x9
  0064bb00  orr x9,xzr,#-0x3333333333333334
  0064bb04  asr x8,x8,#0x4
  0064bb08  movk x9,#0xcccd
  0064bb0c  mul x8,x8,x9
  0064bb10  str x8,[sp, #0x178]
  0064bb14  add x0,sp,#0x280
  0064bb18  sub x1,x29,#0xb0
  0064bb1c  sub x2,x29,#0xb0
  0064bb20  add x3,sp,#0x178
  0064bb24  bl 0x0076ab90
  0064bb28  ldp x8,x9,[x26, #0x10]
  0064bb2c  cmp x8,x9
  0064bb30  b.cs 0x0074bb90
  0064bb34  ldr x9,[sp, #0x130]
  0064bb38  ldr q0,[sp, #0x120]
  0064bb3c  add x11,sp,#0x120
  0064bb40  add x0,x8,#0x50
  0064bb44  str x9,[x8, #0x10]
  0064bb48  str q0,[x8]
  0064bb4c  ldur q0,[x11, #0x18]
  0064bb50  ldur x9,[x11, #0x28]
  0064bb54  stp xzr,xzr,[sp, #0x128]
  0064bb58  str xzr,[sp, #0x120]
  0064bb5c  stur q0,[x8, #0x18]
  0064bb60  str x9,[x8, #0x28]
  0064bb64  ldurb w9,[x11, #0x38]
  0064bb68  ldur x10,[x11, #0x30]
  0064bb6c  stp xzr,xzr,[x11, #0x20]
  0064bb70  stur xzr,[x11, #0x18]
  0064bb74  strb w9,[x8, #0x38]
  0064bb78  add x9,sp,#0x120
  0064bb7c  str x10,[x8, #0x30]
  0064bb80  ldr q0,[x9, #0x40]
  0064bb84  str q0,[x8, #0x40]
  0064bb88  stp xzr,xzr,[x11, #0x40]
  0064bb8c  b 0x0074bb9c
  0064bb90  ldr x0,[sp, #0x60]
  0064bb94  add x1,sp,#0x120
  0064bb98  bl 0x00518af4
  0064bb9c  str x0,[x26, #0x10]
  0064bba0  ldp x9,x8,[x26, #0x8]
  0064bba4  sub x8,x8,x9
  0064bba8  orr x9,xzr,#-0x3333333333333334
  0064bbac  asr x8,x8,#0x4
  0064bbb0  movk x9,#0xcccd
  0064bbb4  mul x8,x8,x9
  0064bbb8  mov w9,#0x2711
  0064bbbc  cmp x8,x9
  0064bbc0  b.cs 0x0074ddd0
  0064bbc4  ldr x20,[sp, #0x168]
  0064bbc8  cbz x20,0x0074bbdc
  0064bbcc  add x1,x20,#0x8
  0064bbd0  mov x0,#-0x1
  0064bbd4  bl 0x0086d350
  0064bbd8  cbz x0,0x0074bc28
  0064bbdc  ldrb w8,[sp, #0x138]
  0064bbe0  tbnz w8,#0x0,0x0074bc48
  0064bbe4  ldrb w8,[sp, #0x120]
  0064bbe8  tbnz w8,#0x0,0x0074bc58
  0064bbec  ldurb w8,[x29, #-0xb0]
  0064bbf0  tbnz w8,#0x0,0x0074bc68
  0064bbf4  ldrb w8,[sp, #0x208]
  0064bbf8  tbz w8,#0x0,0x0074bc04
  0064bbfc  ldr x0,[sp, #0x218]
  0064bc00  bl 0x0086ac1c
  0064bc04  ldurb w8,[x29, #-0x98]
  0064bc08  tbz w8,#0x0,0x0074bc14
  0064bc0c  ldur x0,[x29, #-0x88]
  0064bc10  bl 0x0086ac1c
  0064bc14  ldrb w8,[sp, #0x260]
  0064bc18  tbz w8,#0x0,0x0074a4c8
  0064bc1c  ldr x0,[sp, #0x270]
  0064bc20  bl 0x0086ac1c
  0064bc24  b 0x0074a4c8
  0064bc28  ldr x8,[x20]
  0064bc2c  mov x0,x20
  0064bc30  ldr x8,[x8, #0x10]
  0064bc34  blr x8
  0064bc38  mov x0,x20
  0064bc3c  bl 0x00825464
  0064bc40  ldrb w8,[sp, #0x138]
  0064bc44  tbz w8,#0x0,0x0074bbe4
  0064bc48  ldr x0,[sp, #0x148]
  0064bc4c  bl 0x0086ac1c
  0064bc50  ldrb w8,[sp, #0x120]
  0064bc54  tbz w8,#0x0,0x0074bbec
  0064bc58  ldr x0,[sp, #0x130]
  0064bc5c  bl 0x0086ac1c
  0064bc60  ldurb w8,[x29, #-0xb0]
  0064bc64  tbz w8,#0x0,0x0074bbf4
  0064bc68  ldur x0,[x29, #-0xa0]
  0064bc6c  bl 0x0086ac1c
  0064bc70  ldrb w8,[sp, #0x208]
  0064bc74  tbnz w8,#0x0,0x0074bbfc
  0064bc78  b 0x0074bc04
  0064bc7c  adrp x8,0x98c000
  0064bc80  add x8,x8,#0x798
  0064bc84  ldarb w8,[x8]
  0064bc88  tbz w8,#0x0,0x0074c490
  0064bc8c  adrp x8,0x98c000
  0064bc90  ldr x21,[x8, #0x790]
  0064bc94  mov x0,x21
  0064bc98  bl 0x008714a0
  0064bc9c  ldrb w8,[sp, #0x208]
  0064bca0  ldr x9,[sp, #0x210]
  0064bca4  lsr x10,x8,#0x1
  0064bca8  tst w8,#0x1
  0064bcac  csel x9,x10,x9,eq
  0064bcb0  cmp x0,x9
  0064bcb4  b.ne 0x0074bce0
  0064bcb8  mov x2,x0
  0064bcbc  cmn x0,#0x1
  0064bcc0  b.eq 0x0074e2cc
  0064bcc4  ldr x9,[sp, #0x218]
  0064bcc8  tst w8,#0x1
  0064bccc  ldr x8,[sp, #0x90]
  0064bcd0  mov x1,x21
  0064bcd4  csel x0,x8,x9,eq
  0064bcd8  bl 0x00871500
  0064bcdc  cbz w0,0x0074be98
  0064bce0  adrp x8,0x98c000
  0064bce4  add x8,x8,#0x7b0
  0064bce8  ldarb w8,[x8]
  0064bcec  tbz w8,#0x0,0x0074c4c8
  0064bcf0  adrp x8,0x98c000
  0064bcf4  ldr x3,[x8, #0x7a8]
  0064bcf8  add x0,sp,#0x208
  0064bcfc  mov x1,xzr
  0064bd00  mov w2,#0x5
  0064bd04  bl 0x00826168
  0064bd08  mov w8,#0x50
  0064bd0c  ldr w10,[sp, #0x40]
  0064bd10  cbnz w0,0x0074e164
  0064bd14  madd x8,x20,x8,x25
  0064bd18  ldr w9,[sp, #0x6c]
  0064bd1c  ldrb w8,[x8, #0x38]
  0064bd20  cmp w8,w9
  0064bd24  b.eq 0x0074e164
  0064bd28  cbnz w10,0x0074aed8
  0064bd2c  b 0x0074bea4
  0064bd30  ldr x8,[x20]
  0064bd34  mov x0,x20
  0064bd38  ldr x8,[x8, #0x10]
  0064bd3c  blr x8
  0064bd40  mov x0,x20
  0064bd44  bl 0x00825464
  0064bd48  ldr x20,[sp, #0x180]
  0064bd4c  cbnz x20,0x0074b408
  0064bd50  b 0x0074b418
  0064bd54  ldr x8,[x20]
  0064bd58  mov x0,x20
  0064bd5c  ldr x8,[x8, #0x10]
  0064bd60  blr x8
  0064bd64  mov x0,x20
  0064bd68  bl 0x00825464
  0064bd6c  cmp x26,x23
  0064bd70  b.ne 0x0074b420
  0064bd74  ldrb w8,[sp, #0x260]
  0064bd78  ldr x9,[sp, #0x268]
  0064bd7c  adrp x11,0x98c000
  0064bd80  add x11,x11,#0x598
  0064bd84  lsr x10,x8,#0x1
  0064bd88  ldarb w11,[x11]
  0064bd8c  tst w8,#0x1
  0064bd90  ldr x23,[sp, #0x80]
  0064bd94  csel x20,x10,x9,eq
  0064bd98  tbz w11,#0x0,0x0074c458
  0064bd9c  adrp x8,0x98c000
  0064bda0  sub x1,x20,#0x4
  0064bda4  ldr x3,[x8, #0x590]
  0064bda8  add x0,sp,#0x260
  0064bdac  mov w2,#0x4
  0064bdb0  bl 0x00825b98
  0064bdb4  ldrb w8,[sp, #0x208]
  0064bdb8  tbz w8,#0x0,0x0074bdc4
  0064bdbc  ldr x0,[sp, #0x218]
  0064bdc0  bl 0x0086ac1c
  0064bdc4  mov w21,wzr
  0064bdc8  b 0x0074a9f8
  0064bdcc  add x0,sp,#0x208
  0064bdd0  adrp x1,0x176000
  0064bdd4  add x1,x1,#0xa27
  0064bdd8  bl 0x00751534
  0064bddc  tst w0,#0x1
  0064bde0  mov w8,#0x1
  0064bde4  cinc w21,w8,ne
  0064bde8  madd x8,x20,x23,x25
  0064bdec  ldrb w9,[x8]
  0064bdf0  tbz w9,#0x0,0x0074b124
  0064bdf4  ldp x2,x1,[x8, #0x8]
  0064bdf8  add x0,sp,#0x190
  0064bdfc  bl 0x002f188c
  0064be00  add x8,sp,#0x120
  0064be04  add x0,sp,#0x190
  0064be08  mov w1,wzr
  0064be0c  bl 0x007274b0
  0064be10  add x0,sp,#0x120
  0064be14  adrp x1,0x16f000
  0064be18  add x1,x1,#0xed7
  0064be1c  bl 0x00751534
  0064be20  tbz w0,#0x0,0x0074be54
  0064be24  mov w23,#0x3
  0064be28  ldrb w8,[sp, #0x120]
  0064be2c  tbz w8,#0x0,0x0074be38
  0064be30  ldr x0,[sp, #0x130]
  0064be34  bl 0x0086ac1c
  0064be38  ldrb w8,[sp, #0x190]
  0064be3c  tbnz w8,#0x0,0x0074be7c
  0064be40  ldr w8,[sp, #0x40]
  0064be44  cmp w21,w23
  0064be48  csel w8,wzr,w8,ls
  0064be4c  tbnz w8,#0x0,0x0074aed8
  0064be50  b 0x0074bea4
  0064be54  add x0,sp,#0x120
  0064be58  adrp x1,0x176000
  0064be5c  add x1,x1,#0xa27
  0064be60  bl 0x00751534
  0064be64  tst w0,#0x1
  0064be68  mov w8,#0x1
  0064be6c  cinc w23,w8,ne
  0064be70  ldrb w8,[sp, #0x120]
  0064be74  tbnz w8,#0x0,0x0074be30
  0064be78  b 0x0074be38
  0064be7c  ldr x0,[sp, #0x1a0]
  0064be80  bl 0x0086ac1c
  0064be84  ldr w8,[sp, #0x40]
  0064be88  cmp w21,w23
  0064be8c  csel w8,wzr,w8,ls
  0064be90  tbnz w8,#0x0,0x0074aed8
  0064be94  b 0x0074bea4
  0064be98  ldr w8,[sp, #0x40]
  0064be9c  and w8,w8,w23
  0064bea0  tbnz w8,#0x0,0x0074aed8
  0064bea4  ldp x26,x23,[sp, #0x78]
  0064bea8  ldurb w8,[x29, #-0xb0]
  0064beac  tbz w8,#0x0,0x0074bbf4
  0064beb0  b 0x0074bc68
  0064beb4  adrp x0,0x98c000
  0064beb8  add x0,x0,#0x4a0
  0064bebc  bl 0x008508d4
  0064bec0  cbz w0,0x0074a730
  0064bec4  bl 0x0075f694
  0064bec8  adrp x0,0x98c000
  0064becc  add x0,x0,#0x4a8
  0064bed0  bl 0x0075f714
  0064bed4  adrp x8,0x98c000
  0064bed8  add x8,x8,#0x498
  0064bedc  str x0,[x8], #0x8
  0064bee0  mov x0,x8
  0064bee4  bl 0x00850a04
  0064bee8  ldr x26,[sp, #0x78]
  0064beec  b 0x0074a730
  0064bef0  adrp x0,0x98c000
  0064bef4  add x0,x0,#0x4c0
  0064bef8  bl 0x008508d4
  0064befc  cbz w0,0x0074a920
  0064bf00  bl 0x0075f780
  0064bf04  adrp x0,0x98b000
  0064bf08  add x0,x0,#0xf94
  0064bf0c  bl 0x0035f288
  0064bf10  adrp x8,0x98c000
  0064bf14  add x8,x8,#0x4b8
  0064bf18  str x0,[x8], #0x8
  0064bf1c  mov x0,x8
  0064bf20  bl 0x00850a04
  0064bf24  ldr x26,[sp, #0x78]
  0064bf28  b 0x0074a920
  0064bf2c  adrp x0,0x98c000
  0064bf30  add x0,x0,#0x4d8
  0064bf34  bl 0x008508d4
  0064bf38  cbz w0,0x0074a944
  0064bf3c  bl 0x0075f808
  0064bf40  adrp x0,0x98d000
  0064bf44  add x0,x0,#0x370
  0064bf48  bl 0x0075f884
  0064bf4c  adrp x8,0x98c000
  0064bf50  add x8,x8,#0x4d0
  0064bf54  str x0,[x8], #0x8
  0064bf58  mov x0,x8
  0064bf5c  bl 0x00850a04
  0064bf60  ldr x26,[sp, #0x78]
  0064bf64  b 0x0074a944
  0064bf68  adrp x0,0x98c000
  0064bf6c  add x0,x0,#0x550
  0064bf70  bl 0x008508d4
  0064bf74  cbz w0,0x0074a970
  0064bf78  bl 0x0075fb88
  0064bf7c  adrp x0,0x98c000
  0064bf80  add x0,x0,#0xcc
  0064bf84  bl 0x0075fc18
  0064bf88  adrp x8,0x98c000
  0064bf8c  add x8,x8,#0x548
  0064bf90  str x0,[x8], #0x8
  0064bf94  mov x0,x8
  0064bf98  bl 0x00850a04
  0064bf9c  ldr x26,[sp, #0x78]
  0064bfa0  b 0x0074a970
  0064bfa4  adrp x0,0x98c000
  0064bfa8  add x0,x0,#0x768
  0064bfac  bl 0x008508d4
  0064bfb0  cbz w0,0x0074ab00
  0064bfb4  bl 0x007616a4
  0064bfb8  adrp x20,0x98d000
  0064bfbc  add x20,x20,#0x6c9
  0064bfc0  mov x0,x20
  0064bfc4  bl 0x00761838
  0064bfc8  adrp x0,0x98c000
  0064bfcc  add x0,x0,#0x760
  0064bfd0  str x20,[x0], #0x8
  0064bfd4  bl 0x00850a04
  0064bfd8  b 0x0074ab00
  0064bfdc  adrp x0,0x98c000
  0064bfe0  add x0,x0,#0x4f0
  0064bfe4  bl 0x008508d4
  0064bfe8  cbz w0,0x0074aa3c
  0064bfec  bl 0x0075f8cc
  0064bff0  adrp x0,0x98b000
  0064bff4  add x0,x0,#0xf9c
  0064bff8  bl 0x0075f954
  0064bffc  adrp x8,0x98c000
  0064c000  add x8,x8,#0x4e8
  0064c004  str x0,[x8], #0x8
  0064c008  mov x0,x8
  0064c00c  bl 0x00850a04
  0064c010  ldr x26,[sp, #0x78]
  0064c014  b 0x0074aa3c
  0064c018  adrp x0,0x98c000
  0064c01c  add x0,x0,#0x568
  0064c020  bl 0x008508d4
  0064c024  cbz w0,0x0074a99c
  0064c028  bl 0x0075fc70
  0064c02c  adrp x0,0x98b000
  0064c030  add x0,x0,#0xfac
  0064c034  bl 0x0035f3d0
  0064c038  adrp x8,0x98c000
  0064c03c  add x8,x8,#0x560
  0064c040  str x0,[x8], #0x8
  0064c044  mov x0,x8
  0064c048  bl 0x00850a04
  0064c04c  ldr x26,[sp, #0x78]
  0064c050  b 0x0074a99c
  0064c054  adrp x0,0x98c000
  0064c058  add x0,x0,#0x828
  0064c05c  bl 0x008508d4
  0064c060  cbz w0,0x0074b044
  0064c064  bl 0x00762460
  0064c068  adrp x0,0x98d000
  0064c06c  add x0,x0,#0x390
  0064c070  bl 0x007624dc
  0064c074  adrp x8,0x98c000
  0064c078  add x8,x8,#0x820
  0064c07c  str x0,[x8], #0x8
  0064c080  mov x0,x8
  0064c084  bl 0x00850a04
  0064c088  b 0x0074b044
  0064c08c  adrp x0,0x98c000
  0064c090  add x0,x0,#0x858
  0064c094  bl 0x008508d4
  0064c098  cbz w0,0x0074b5b0
  0064c09c  bl 0x007625d4
  0064c0a0  adrp x0,0x98c000
  0064c0a4  add x0,x0,#0xe4
  0064c0a8  bl 0x00762664
  0064c0ac  adrp x8,0x98c000
  0064c0b0  add x8,x8,#0x850
  0064c0b4  str x0,[x8], #0x8
  0064c0b8  mov x0,x8
  0064c0bc  bl 0x00850a04
  0064c0c0  b 0x0074b5b0
  0064c0c4  adrp x0,0x98c000
  0064c0c8  add x0,x0,#0x8a0
  0064c0cc  bl 0x008508d4
  0064c0d0  cbz w0,0x0074b68c
  0064c0d4  bl 0x00762f34
  0064c0d8  adrp x0,0x98d000
  0064c0dc  add x0,x0,#0x602
  0064c0e0  bl 0x00763010
  0064c0e4  adrp x8,0x98c000
  0064c0e8  add x8,x8,#0x898
  0064c0ec  str x0,[x8], #0x8
  0064c0f0  mov x0,x8
  0064c0f4  bl 0x00850a04
  0064c0f8  b 0x0074b68c
  0064c0fc  adrp x0,0x98c000
  0064c100  add x0,x0,#0x900
  0064c104  bl 0x008508d4
  0064c108  cbz w0,0x0074b818
  0064c10c  bl 0x00763784
  0064c110  adrp x0,0x98c000
  0064c114  add x0,x0,#0x14
  0064c118  bl 0x003bbe10
  0064c11c  adrp x8,0x98c000
  0064c120  add x8,x8,#0x8f8
  0064c124  str x0,[x8], #0x8
  0064c128  mov x0,x8
  0064c12c  bl 0x00850a04
  0064c130  b 0x0074b818
  0064c134  adrp x0,0x98c000
  0064c138  add x0,x0,#0x948
  0064c13c  bl 0x008508d4
  0064c140  cbz w0,0x0074b8f0
  0064c144  bl 0x00763d60
  0064c148  adrp x20,0x98d000
  0064c14c  add x20,x20,#0x702
  0064c150  mov x0,x20
  0064c154  bl 0x00763ef4
  0064c158  adrp x0,0x98c000
  0064c15c  add x0,x0,#0x940
  0064c160  str x20,[x0], #0x8
  0064c164  bl 0x00850a04
  0064c168  b 0x0074b8f0
  0064c16c  adrp x0,0x98c000
  0064c170  add x0,x0,#0x8b8
  0064c174  bl 0x008508d4
  0064c178  cbz w0,0x0074b6f0
  0064c17c  bl 0x007630d4
  0064c180  adrp x20,0x98d000
  0064c184  add x20,x20,#0x6ef
  0064c188  mov x0,x20
  0064c18c  bl 0x00763268
  0064c190  adrp x0,0x98c000
  0064c194  add x0,x0,#0x8b0
  0064c198  str x20,[x0], #0x8
  0064c19c  bl 0x00850a04
  0064c1a0  b 0x0074b6f0
  0064c1a4  adrp x0,0x98c000
  0064c1a8  add x0,x0,#0x520
  0064c1ac  bl 0x008508d4
  0064c1b0  cbz w0,0x0074aa84
  0064c1b4  bl 0x0075fa2c
  0064c1b8  adrp x0,0x98d000
  0064c1bc  add x0,x0,#0x4c0
  0064c1c0  bl 0x0075fab0
  0064c1c4  adrp x8,0x98c000
  0064c1c8  add x8,x8,#0x518
  0064c1cc  str x0,[x8], #0x8
  0064c1d0  mov x0,x8
  0064c1d4  bl 0x00850a04
  0064c1d8  ldr x26,[sp, #0x78]
  0064c1dc  b 0x0074aa84
  0064c1e0  adrp x0,0x98c000
  0064c1e4  add x0,x0,#0x8d0
  0064c1e8  bl 0x008508d4
  0064c1ec  cbz w0,0x0074b754
  0064c1f0  bl 0x007632ac
  0064c1f4  adrp x20,0x98d000
  0064c1f8  add x20,x20,#0x7b5
  0064c1fc  mov x0,x20
  0064c200  bl 0x00763454
  0064c204  adrp x0,0x98c000
  0064c208  add x0,x0,#0x8c8
  0064c20c  str x20,[x0], #0x8
  0064c210  bl 0x00850a04
  0064c214  b 0x0074b754
  0064c218  adrp x0,0x98c000
  0064c21c  add x0,x0,#0x870
  0064c220  bl 0x008508d4
  0064c224  cbz w0,0x0074b5dc
  0064c228  bl 0x007626c4
  0064c22c  adrp x0,0x98d000
  0064c230  add x0,x0,#0x5f1
  0064c234  bl 0x007627a0
  0064c238  adrp x8,0x98c000
  0064c23c  add x8,x8,#0x868
  0064c240  str x0,[x8], #0x8
  0064c244  mov x0,x8
  0064c248  bl 0x00850a04
  0064c24c  b 0x0074b5dc
  0064c250  adrp x0,0x98c000
  0064c254  add x0,x0,#0x7e0
  0064c258  bl 0x008508d4
  0064c25c  cbz w0,0x0074aee8
  0064c260  bl 0x00761efc
  0064c264  adrp x21,0x98d000
  0064c268  add x21,x21,#0x7a0
  0064c26c  mov x0,x21
  0064c270  bl 0x007620a4
  0064c274  adrp x0,0x98c000
  0064c278  add x0,x0,#0x7d8
  0064c27c  str x21,[x0], #0x8
  0064c280  bl 0x00850a04
  0064c284  b 0x0074aee8
  0064c288  adrp x0,0x98c000
  0064c28c  add x0,x0,#0x508
  0064c290  bl 0x008508d4
  0064c294  cbz w0,0x0074aa60
  0064c298  bl 0x0075f9a4
  0064c29c  adrp x0,0x98b000
  0064c2a0  add x0,x0,#0xfa4
  0064c2a4  bl 0x0075f954
  0064c2a8  adrp x8,0x98c000
  0064c2ac  add x8,x8,#0x500
  0064c2b0  str x0,[x8], #0x8
  0064c2b4  mov x0,x8
  0064c2b8  bl 0x00850a04
  0064c2bc  ldr x26,[sp, #0x78]
  0064c2c0  b 0x0074aa60
  0064c2c4  adrp x0,0x98c000
  0064c2c8  add x0,x0,#0x888
  0064c2cc  bl 0x008508d4
  0064c2d0  cbz w0,0x0074b640
  0064c2d4  bl 0x00762864
  0064c2d8  adrp x0,0x98c000
  0064c2dc  add x0,x0,#0xec
  0064c2e0  bl 0x00762664
  0064c2e4  adrp x8,0x98c000
  0064c2e8  add x8,x8,#0x880
  0064c2ec  str x0,[x8], #0x8
  0064c2f0  mov x0,x8
  0064c2f4  bl 0x00850a04
  0064c2f8  b 0x0074b640
  0064c2fc  adrp x0,0x98c000
  0064c300  add x0,x0,#0x580
  0064c304  bl 0x008508d4
  0064c308  cbz w0,0x0074ad20
  0064c30c  bl 0x0075fcf8
  0064c310  adrp x0,0x98b000
  0064c314  add x0,x0,#0xfb4
  0064c318  bl 0x0035f858
  0064c31c  adrp x8,0x98c000
  0064c320  add x8,x8,#0x578
  0064c324  str x0,[x8], #0x8
  0064c328  mov x0,x8
  0064c32c  bl 0x00850a04
  0064c330  b 0x0074ad20
  0064c334  adrp x0,0x98c000
  0064c338  add x0,x0,#0x7f8
  0064c33c  bl 0x008508d4
  0064c340  cbz w0,0x0074af50
  0064c344  bl 0x007620e8
  0064c348  adrp x21,0x98d000
  0064c34c  add x21,x21,#0x6dc
  0064c350  mov x0,x21
  0064c354  bl 0x0076227c
  0064c358  adrp x0,0x98c000
  0064c35c  add x0,x0,#0x7f0
  0064c360  str x21,[x0], #0x8
  0064c364  bl 0x00850a04
  0064c368  mov w23,#0x50
  0064c36c  b 0x0074af50
  0064c370  adrp x0,0x98c000
  0064c374  add x0,x0,#0x538
  0064c378  bl 0x008508d4
  0064c37c  cbz w0,0x0074aaa8
  0064c380  bl 0x0075fb04
  0064c384  adrp x0,0x98d000
  0064c388  add x0,x0,#0x4d0
  0064c38c  bl 0x0075fab0
  0064c390  adrp x8,0x98c000
  0064c394  add x8,x8,#0x530
  0064c398  str x0,[x8], #0x8
  0064c39c  mov x0,x8
  0064c3a0  bl 0x00850a04
  0064c3a4  ldr x26,[sp, #0x78]
  0064c3a8  b 0x0074aaa8
  0064c3ac  adrp x0,0x98c000
  0064c3b0  add x0,x0,#0x840
  0064c3b4  bl 0x008508d4
  0064c3b8  cbz w0,0x0074b0c0
  0064c3bc  bl 0x00762524
  0064c3c0  adrp x0,0x98d000
  0064c3c4  add x0,x0,#0x2b0
  0064c3c8  bl 0x007625a0
  0064c3cc  adrp x8,0x98c000
  0064c3d0  add x8,x8,#0x838
  0064c3d4  str x0,[x8], #0x8
  0064c3d8  mov x0,x8
  0064c3dc  bl 0x00850a04
  0064c3e0  b 0x0074b0c0
  0064c3e4  adrp x0,0x98c000
  0064c3e8  add x0,x0,#0x810
  0064c3ec  bl 0x008508d4
  0064c3f0  cbz w0,0x0074afb4
  0064c3f4  bl 0x007622c0
  0064c3f8  adrp x0,0x98d000
  0064c3fc  add x0,x0,#0x5e0
  0064c400  bl 0x0076239c
  0064c404  adrp x8,0x98c000
  0064c408  add x8,x8,#0x808
  0064c40c  str x0,[x8], #0x8
  0064c410  mov x0,x8
  0064c414  bl 0x00850a04
  0064c418  mov w23,#0x50
  0064c41c  b 0x0074afb4
  0064c420  adrp x0,0x98c000
  0064c424  add x0,x0,#0x780
  0064c428  bl 0x008508d4
  0064c42c  cbz w0,0x0074ae4c
  0064c430  bl 0x00761880
  0064c434  adrp x20,0x98d000
  0064c438  add x20,x20,#0x776
  0064c43c  mov x0,x20
  0064c440  bl 0x00761a28
  0064c444  adrp x0,0x98c000
  0064c448  add x0,x0,#0x778
  0064c44c  str x20,[x0], #0x8
  0064c450  bl 0x00850a04
  0064c454  b 0x0074ae4c
  0064c458  adrp x0,0x98c000
  0064c45c  add x0,x0,#0x598
  0064c460  bl 0x008508d4
  0064c464  cbz w0,0x0074bd9c
  0064c468  bl 0x0075fd80
  0064c46c  adrp x0,0x98b000
  0064c470  add x0,x0,#0xfbc
  0064c474  bl 0x0035fcdc
  0064c478  adrp x8,0x98c000
  0064c47c  add x8,x8,#0x590
  0064c480  str x0,[x8], #0x8
  0064c484  mov x0,x8
  0064c488  bl 0x00850a04
  0064c48c  b 0x0074bd9c
  0064c490  adrp x0,0x98c000
  0064c494  add x0,x0,#0x798
  0064c498  bl 0x008508d4
  0064c49c  cbz w0,0x0074bc8c
  0064c4a0  bl 0x00761a6c
  0064c4a4  adrp x21,0x98d000
  0064c4a8  add x21,x21,#0x78b
  0064c4ac  mov x0,x21
  0064c4b0  bl 0x006fe8a4
  0064c4b4  adrp x0,0x98c000
  0064c4b8  add x0,x0,#0x790
  0064c4bc  str x21,[x0], #0x8
  0064c4c0  bl 0x00850a04
  0064c4c4  b 0x0074bc8c
  0064c4c8  adrp x0,0x98c000
  0064c4cc  add x0,x0,#0x7b0
  0064c4d0  bl 0x008508d4
  0064c4d4  cbz w0,0x0074bcf0
  0064c4d8  bl 0x00761b54
  0064c4dc  adrp x0,0x98c000
  0064c4e0  add x0,x0,#0xdc
  0064c4e4  bl 0x00761be4
  0064c4e8  adrp x8,0x98c000
  0064c4ec  add x8,x8,#0x7a8
  0064c4f0  str x0,[x8], #0x8
  0064c4f4  mov x0,x8
  0064c4f8  bl 0x00850a04
  0064c4fc  b 0x0074bcf0
  0064c500  ldur x20,[x29, #-0x48]
  0064c504  cbz x20,0x0074c518
  0064c508  add x1,x20,#0x8
  0064c50c  mov x0,#-0x1
  0064c510  bl 0x0086d350
  0064c514  cbz x0,0x0074c54c
  0064c518  ldur x20,[x29, #-0xd8]
  0064c51c  cbz x20,0x0074a3ec
  0064c520  add x1,x20,#0x8
  0064c524  mov x0,#-0x1
  0064c528  bl 0x0086d350
  0064c52c  cbnz x0,0x0074a3ec
  0064c530  ldr x8,[x20]
  0064c534  mov x0,x20
  0064c538  ldr x8,[x8, #0x10]
  0064c53c  blr x8
  0064c540  mov x0,x20
  0064c544  bl 0x00825464
  0064c548  b 0x0074a3ec
  0064c54c  ldr x8,[x20]
  0064c550  mov x0,x20
  0064c554  ldr x8,[x8, #0x10]
  0064c558  blr x8
  0064c55c  mov x0,x20
  0064c560  bl 0x00825464
  0064c564  ldur x20,[x29, #-0xd8]
  0064c568  cbnz x20,0x0074c520
  0064c56c  b 0x0074a3ec
  0064c570  sub x9,x9,#0x1
  0064c574  mov x10,x28
  0064c578  ldrb w12,[x10], #0x1
  0064c57c  subs x9,x9,#0x1
  0064c580  ldrb w13,[x1], #0x1
  0064c584  cset w11,cs
  0064c588  cmp w12,w13
  0064c58c  cset w19,eq
  0064c590  b.ne 0x0074a47c
  0064c594  tbnz w11,#0x0,0x0074c578
  0064c598  b 0x0074a47c
  0064c59c  ldrb w8,[x26, #0xb8]
  0064c5a0  ldr x9,[x26, #0xc0]
  0064c5a4  lsr x10,x8,#0x1
  0064c5a8  ands w8,w8,#0x1
  0064c5ac  csel x11,x10,x9,eq
  0064c5b0  cbz x11,0x0074cd98
  0064c5b4  adrp x1,0x176000
  0064c5b8  add x1,x1,#0xf90
  0064c5bc  sub x0,x29,#0xf0
  0064c5c0  bl 0x00752094
  0064c5c4  mov x8,#-0x8000000000000000
  0064c5c8  stp x0,xzr,[x29, #-0xe0]
  0064c5cc  ldr x24,[sp, #0x18]
  0064c5d0  stp xzr,x8,[x29, #-0xd0]
  0064c5d4  ldrb w8,[x0]
  0064c5d8  cbz w8,0x0074c670
  0064c5dc  cmp w8,#0x2
  0064c5e0  b.eq 0x0074c628
  0064c5e4  cmp w8,#0x1
  0064c5e8  b.ne 0x0074cb24
  0064c5ec  ldr x8,[x0, #0x8]
  0064c5f0  ldr x8,[x8]
  0064c5f4  stur x8,[x29, #-0xd8]
  0064c5f8  mov x8,#-0x8000000000000000
  0064c5fc  stp x0,xzr,[x29, #-0x50]
  0064c600  stp xzr,x8,[x29, #-0x40]
  0064c604  ldrb w8,[x0]
  0064c608  cmp w8,#0x2
  0064c60c  b.ne 0x0074c64c
  0064c610  b 0x0074c690
  0064c614  ldr x0,[sp, #0x130]
  0064c618  bl 0x0086ac1c
  0064c61c  ldurb w8,[x29, #-0xe0]
  0064c620  tbz w8,#0x0,0x0074a2b4
  0064c624  b 0x0074a270
  0064c628  ldr x8,[x0, #0x8]
  0064c62c  ldr x8,[x8]
  0064c630  stur x8,[x29, #-0xd0]
  0064c634  mov x8,#-0x8000000000000000
  0064c638  stp x0,xzr,[x29, #-0x50]
  0064c63c  stp xzr,x8,[x29, #-0x40]
  0064c640  ldrb w8,[x0]
  0064c644  cmp w8,#0x2
  0064c648  b.eq 0x0074c690
  0064c64c  cmp w8,#0x1
  0064c650  b.ne 0x0074c664
  0064c654  ldr x8,[x0, #0x8]
  0064c658  add x8,x8,#0x8
  0064c65c  stur x8,[x29, #-0x48]
  0064c660  b 0x0074c69c
  0064c664  mov w8,#0x1
  0064c668  stur x8,[x29, #-0x38]
  0064c66c  b 0x0074c69c
  0064c670  mov w8,#0x1
  0064c674  stur x8,[x29, #-0xc8]
  0064c678  mov x8,#-0x8000000000000000
  0064c67c  stp x0,xzr,[x29, #-0x50]
  0064c680  stp xzr,x8,[x29, #-0x40]
  0064c684  ldrb w8,[x0]
  0064c688  cmp w8,#0x2
  0064c68c  b.ne 0x0074c64c
  0064c690  ldr x8,[x0, #0x8]
  0064c694  ldr x8,[x8, #0x8]
  0064c698  stur x8,[x29, #-0x40]
  0064c69c  add x19,x24,#0x1
  0064c6a0  adrp x21,0x174000
  0064c6a4  add x21,x21,#0xd58
  0064c6a8  add x22,sp,#0x120
  0064c6ac  adrp x23,0x170000
  0064c6b0  add x23,x23,#0xe33
  0064c6b4  b 0x0074c6c4
  0064c6b8  ldur x8,[x29, #-0xd0]
  0064c6bc  add x8,x8,#0x10
  0064c6c0  stur x8,[x29, #-0xd0]
  0064c6c4  sub x0,x29,#0xe0
  0064c6c8  sub x1,x29,#0x50
  0064c6cc  bl 0x003939d4
  0064c6d0  tbnz w0,#0x0,0x0074ca28
  0064c6d4  sub x0,x29,#0xe0
  0064c6d8  bl 0x00393d04
  0064c6dc  str xzr,[sp, #0x268]
  0064c6e0  str xzr,[sp, #0x260]
  0064c6e4  str xzr,[sp, #0x270]
  0064c6e8  add x1,sp,#0x260
  0064c6ec  bl 0x003657f0
  0064c6f0  ldrb w8,[sp, #0x260]
  0064c6f4  tbnz w8,#0x0,0x0074c710
  0064c6f8  add x8,sp,#0x120
  0064c6fc  ldr q0,[x8, #0x140]
  0064c700  ldr x8,[sp, #0x270]
  0064c704  str q0,[sp, #0x100]
  0064c708  str x8,[sp, #0x110]
  0064c70c  b 0x0074c720
  0064c710  ldr x1,[sp, #0x270]
  0064c714  ldr x2,[sp, #0x268]
  0064c718  add x0,sp,#0x100
  0064c71c  bl 0x002f188c
  0064c720  sub x8,x29,#0x98
  0064c724  add x0,sp,#0x100
  0064c728  mov w1,wzr
  0064c72c  bl 0x007274b0
  0064c730  ldrb w8,[sp, #0x100]
  0064c734  tbz w8,#0x0,0x0074c740
  0064c738  ldr x0,[sp, #0x110]
  0064c73c  bl 0x0086ac1c
  0064c740  sub x0,x29,#0x98
  0064c744  mov x1,xzr
  0064c748  mov w2,#0x12
  0064c74c  mov x3,x21
  0064c750  bl 0x00826168
  0064c754  cbnz w0,0x0074c968
  0064c758  add x0,sp,#0x260
  0064c75c  bl 0x007516cc
  0064c760  tbz w0,#0x0,0x0074c968
  0064c764  ldrb w8,[x24]
  0064c768  ldp x10,x9,[x24, #0x8]
  0064c76c  stp xzr,xzr,[x29, #-0xb0]
  0064c770  lsr x11,x8,#0x1
  0064c774  tst w8,#0x1
  0064c778  stur xzr,[x29, #-0xa0]
  0064c77c  csel x1,x19,x9,eq
  0064c780  csel x8,x11,x10,eq
  0064c784  sub x0,x29,#0xb0
  0064c788  add x2,x1,x8
  0064c78c  bl 0x00414fb0
  0064c790  stp xzr,xzr,[sp, #0x178]
  0064c794  str xzr,[sp, #0x188]
  0064c798  add x0,sp,#0x178
  0064c79c  add x2,x23,#0x5
  0064c7a0  mov x1,x23
  0064c7a4  bl 0x00414fb0
  0064c7a8  add x8,sp,#0x120
  0064c7ac  sub x0,x29,#0xb0
  0064c7b0  add x1,sp,#0x178
  0064c7b4  bl 0x00633124
  0064c7b8  add x0,sp,#0x208
  0064c7bc  add x1,sp,#0x120
  0064c7c0  add x2,sp,#0x260
  0064c7c4  bl 0x00750df8
  0064c7c8  ldrb w8,[sp, #0x120]
  0064c7cc  tbnz w8,#0x0,0x0074c824
  0064c7d0  ldrb w8,[sp, #0x178]
  0064c7d4  tbnz w8,#0x0,0x0074c834
  0064c7d8  ldurb w8,[x29, #-0xb0]
  0064c7dc  tbz w8,#0x0,0x0074c7e8
  0064c7e0  ldur x0,[x29, #-0xa0]
  0064c7e4  bl 0x0086ac1c
  0064c7e8  add x8,sp,#0x120
  0064c7ec  add x0,sp,#0x208
  0064c7f0  mov x1,xzr
  0064c7f4  bl 0x00850688
  0064c7f8  ldrb w8,[sp, #0x120]
  0064c7fc  cmp w8,#0x1
  0064c800  b.ne 0x0074c958
  0064c804  ldrb w8,[sp, #0x260]
  0064c808  tbnz w8,#0x0,0x0074c848
  0064c80c  add x8,sp,#0x120
  0064c810  ldr q0,[x8, #0x140]
  0064c814  ldr x8,[sp, #0x270]
  0064c818  str q0,[sp, #0x120]
  0064c81c  str x8,[sp, #0x130]
  0064c820  b 0x0074c858
  0064c824  ldr x0,[sp, #0x130]
  0064c828  bl 0x0086ac1c
  0064c82c  ldrb w8,[sp, #0x178]
  0064c830  tbz w8,#0x0,0x0074c7d8
  0064c834  ldr x0,[sp, #0x188]
  0064c838  bl 0x0086ac1c
  0064c83c  ldurb w8,[x29, #-0xb0]
  0064c840  tbnz w8,#0x0,0x0074c7e0
  0064c844  b 0x0074c7e8
  0064c848  ldr x1,[sp, #0x270]
  0064c84c  ldr x2,[sp, #0x268]
  0064c850  add x0,sp,#0x120
  0064c854  bl 0x002f188c
  0064c858  ldrb w8,[sp, #0x208]
  0064c85c  tbnz w8,#0x0,0x0074c878
  0064c860  add x8,sp,#0x109
  0064c864  ldur q0,[x8, #0xff]
  0064c868  ldr x8,[sp, #0x218]
  0064c86c  stur q0,[x22, #0x18]
  0064c870  stur x8,[x22, #0x28]
  0064c874  b 0x0074c888
  0064c878  ldr x1,[sp, #0x218]
  0064c87c  ldr x2,[sp, #0x210]
  0064c880  add x0,x22,#0x18
  0064c884  bl 0x002f188c
  0064c888  add x0,sp,#0x208
  0064c88c  mov x1,xzr
  0064c890  bl 0x0085023c
  0064c894  ldp x8,x9,[x26, #0x10]
  0064c898  str x0,[sp, #0x150]
  0064c89c  strb wzr,[sp, #0x158]
  0064c8a0  stp xzr,xzr,[x22, #0x40]
  0064c8a4  cmp x8,x9
  0064c8a8  b.cs 0x0074c910
  0064c8ac  ldr x9,[sp, #0x130]
  0064c8b0  ldr q0,[sp, #0x120]
  0064c8b4  str x9,[x8, #0x10]
  0064c8b8  str q0,[x8]
  0064c8bc  ldur q0,[x22, #0x18]
  0064c8c0  ldur x9,[x22, #0x28]
  0064c8c4  stp xzr,xzr,[sp, #0x128]
  0064c8c8  str xzr,[sp, #0x120]
  0064c8cc  stur q0,[x8, #0x18]
  0064c8d0  str x9,[x8, #0x28]
  0064c8d4  ldurb w9,[x22, #0x38]
  0064c8d8  ldur x10,[x22, #0x30]
  0064c8dc  stp xzr,xzr,[x22, #0x20]
  0064c8e0  stur xzr,[x22, #0x18]
  0064c8e4  strb w9,[x8, #0x38]
  0064c8e8  add x9,sp,#0x120
  0064c8ec  str x10,[x8, #0x30]
  0064c8f0  ldr q0,[x9, #0x40]
  0064c8f4  str q0,[x8, #0x40]
  0064c8f8  add x8,x8,#0x50
  0064c8fc  stp xzr,xzr,[x22, #0x40]
  0064c900  str x8,[x26, #0x10]
  0064c904  ldrb w8,[sp, #0x138]
  0064c908  tbnz w8,#0x0,0x0074c940
  0064c90c  b 0x0074c948
  0064c910  ldr x0,[sp, #0x60]
  0064c914  add x1,sp,#0x120
  0064c918  bl 0x00518af4
  0064c91c  ldr x20,[sp, #0x168]
  0064c920  str x0,[x26, #0x10]
  0064c924  cbz x20,0x0074c938
  0064c928  add x1,x20,#0x8
  0064c92c  mov x0,#-0x1
  0064c930  bl 0x0086d350
  0064c934  cbz x0,0x0074ca04
  0064c938  ldrb w8,[sp, #0x138]
  0064c93c  tbz w8,#0x0,0x0074c948
  0064c940  ldr x0,[sp, #0x148]
  0064c944  bl 0x0086ac1c
  0064c948  ldrb w8,[sp, #0x120]
  0064c94c  tbz w8,#0x0,0x0074c958
  0064c950  ldr x0,[sp, #0x130]
  0064c954  bl 0x0086ac1c
  0064c958  ldrb w8,[sp, #0x208]
  0064c95c  tbz w8,#0x0,0x0074c968
  0064c960  ldr x0,[sp, #0x218]
  0064c964  bl 0x0086ac1c
  0064c968  ldurb w8,[x29, #-0x98]
  0064c96c  tbnz w8,#0x0,0x0074c98c
  0064c970  ldrb w8,[sp, #0x260]
  0064c974  tbnz w8,#0x0,0x0074c99c
  0064c978  ldur x8,[x29, #-0xe0]
  0064c97c  ldrb w8,[x8]
  0064c980  cmp w8,#0x2
  0064c984  b.ne 0x0074c9b4
  0064c988  b 0x0074c6b8
  0064c98c  ldur x0,[x29, #-0x88]
  0064c990  bl 0x0086ac1c
  0064c994  ldrb w8,[sp, #0x260]
  0064c998  tbz w8,#0x0,0x0074c978
  0064c99c  ldr x0,[sp, #0x270]
  0064c9a0  bl 0x0086ac1c
  0064c9a4  ldur x8,[x29, #-0xe0]
  0064c9a8  ldrb w8,[x8]
  0064c9ac  cmp w8,#0x2
  0064c9b0  b.eq 0x0074c6b8
  0064c9b4  cmp w8,#0x1
  0064c9b8  b.ne 0x0074c9f4
  0064c9bc  ldur x8,[x29, #-0xd8]
  0064c9c0  ldr x10,[x8, #0x8]
  0064c9c4  cbz x10,0x0074c9d8
  0064c9c8  mov x9,x10
  0064c9cc  ldr x10,[x10]
  0064c9d0  cbnz x10,0x0074c9c8
  0064c9d4  b 0x0074c9ec
  0064c9d8  ldr x9,[x8, #0x10]
  0064c9dc  ldr x10,[x9]
  0064c9e0  cmp x10,x8
  0064c9e4  mov x8,x9
  0064c9e8  b.ne 0x0074c9d8
  0064c9ec  stur x9,[x29, #-0xd8]
  0064c9f0  b 0x0074c6c4
  0064c9f4  ldur x8,[x29, #-0xc8]
  0064c9f8  add x8,x8,#0x1
  0064c9fc  stur x8,[x29, #-0xc8]
  0064ca00  b 0x0074c6c4
  0064ca04  ldr x8,[x20]
  0064ca08  mov x0,x20
  0064ca0c  ldr x8,[x8, #0x10]
  0064ca10  blr x8
  0064ca14  mov x0,x20
  0064ca18  bl 0x00825464
  0064ca1c  ldrb w8,[sp, #0x138]
  0064ca20  tbnz w8,#0x0,0x0074c940
  0064ca24  b 0x0074c948
  0064ca28  ldrb w8,[x26, #0xb8]
  0064ca2c  ldp x10,x9,[x26, #0xc0]
  0064ca30  add x12,x26,#0xb9
  0064ca34  stp xzr,xzr,[sp, #0x120]
  0064ca38  lsr x11,x8,#0x1
  0064ca3c  tst w8,#0x1
  0064ca40  str xzr,[sp, #0x130]
  0064ca44  csel x1,x12,x9,eq
  0064ca48  csel x8,x11,x10,eq
  0064ca4c  add x0,sp,#0x120
  0064ca50  add x2,x1,x8
  0064ca54  bl 0x00414fb0
  0064ca58  mov w0,#0x20
  0064ca5c  bl 0x0086ab34
  0064ca60  adrp x8,0x176000
  0064ca64  add x8,x8,#0xf71
  0064ca68  adrp x9,0x15e000
  0064ca6c  ldr q1,[x8]
  0064ca70  ldur q0,[x8, #0xe]
  0064ca74  ldr q2,[x9, #0x1f0]
  0064ca78  stur x0,[x29, #-0x40]
  0064ca7c  stp q1,q0,[sp, #0xa0]
  0064ca80  str q1,[x0]
  0064ca84  stur q0,[x0, #0xe]
  0064ca88  str q2,[sp, #0x90]
  0064ca8c  str q2,[x27, #0x90]
  0064ca90  strb wzr,[x0, #0x1e]
  0064ca94  sub x0,x29,#0xe0
  0064ca98  add x1,sp,#0x120
  0064ca9c  sub x2,x29,#0x50
  0064caa0  bl 0x00750df8
  0064caa4  ldurb w8,[x29, #-0x50]
  0064caa8  tbz w8,#0x0,0x0074cab4
  0064caac  ldur x0,[x29, #-0x40]
  0064cab0  bl 0x0086ac1c
  0064cab4  ldrb w8,[sp, #0x120]
  0064cab8  tbz w8,#0x0,0x0074cac4
  0064cabc  ldr x0,[sp, #0x130]
  0064cac0  bl 0x0086ac1c
  0064cac4  add x8,sp,#0x120
  0064cac8  sub x0,x29,#0xe0
  0064cacc  mov x1,xzr
  0064cad0  bl 0x00850688
  0064cad4  ldrb w8,[sp, #0x120]
  0064cad8  cmp w8,#0x1
  0064cadc  b.ne 0x0074cd78
  0064cae0  mov w0,#0x20
  0064cae4  bl 0x0086ab34
  0064cae8  ldp q1,q0,[sp, #0x90]
  0064caec  add x19,sp,#0x120
  0064caf0  ldurb w8,[x29, #-0xe0]
  0064caf4  str x0,[sp, #0x130]
  0064caf8  strb wzr,[x0, #0x1e]
  0064cafc  str q0,[x0]
  0064cb00  ldr q0,[sp, #0xb0]
  0064cb04  str q1,[sp, #0x120]
  0064cb08  stur q0,[x0, #0xe]
  0064cb0c  tbnz w8,#0x0,0x0074cb44
  0064cb10  ldr q0,[x27]
  0064cb14  ldur x8,[x29, #-0xd0]
  0064cb18  stur q0,[x19, #0x18]
  0064cb1c  stur x8,[x19, #0x28]
  0064cb20  b 0x0074cb50
  0064cb24  stur xzr,[x29, #-0xc8]
  0064cb28  mov x8,#-0x8000000000000000
  0064cb2c  stp x0,xzr,[x29, #-0x50]
  0064cb30  stp xzr,x8,[x29, #-0x40]
  0064cb34  ldrb w8,[x0]
  0064cb38  cmp w8,#0x2
  0064cb3c  b.ne 0x0074c64c
  0064cb40  b 0x0074c690
  0064cb44  ldp x2,x1,[x29, #-0xd8]
  0064cb48  add x0,x19,#0x18
  0064cb4c  bl 0x002f188c
  0064cb50  sub x0,x29,#0xe0
  0064cb54  mov x1,xzr
  0064cb58  bl 0x0085023c
  0064cb5c  ldp x8,x9,[x26, #0x10]
  0064cb60  str x0,[sp, #0x150]
  0064cb64  strb wzr,[sp, #0x158]
  0064cb68  stp xzr,xzr,[sp, #0x160]
  0064cb6c  cmp x8,x9
  0064cb70  b.cs 0x0074cbd4
  0064cb74  ldr x9,[sp, #0x130]
  0064cb78  ldr q0,[sp, #0x120]
  0064cb7c  add x10,sp,#0x120
  0064cb80  str x9,[x8, #0x10]
  0064cb84  str q0,[x8]
  0064cb88  ldur q0,[x19, #0x18]
  0064cb8c  ldur x9,[x19, #0x28]
  0064cb90  stp xzr,xzr,[sp, #0x128]
  0064cb94  str xzr,[sp, #0x120]
  0064cb98  stur q0,[x8, #0x18]
  0064cb9c  str x9,[x8, #0x28]
  0064cba0  ldurb w9,[x10, #0x38]
  0064cba4  ldur x11,[x10, #0x30]
  0064cba8  stp xzr,xzr,[x19, #0x20]
  0064cbac  stur xzr,[x19, #0x18]
  0064cbb0  strb w9,[x8, #0x38]
  0064cbb4  add x9,sp,#0x120
  0064cbb8  str x11,[x8, #0x30]
  0064cbbc  ldr q0,[x9, #0x40]
  0064cbc0  str q0,[x8, #0x40]
  0064cbc4  add x8,x8,#0x50
  0064cbc8  stp xzr,xzr,[x10, #0x40]
  0064cbcc  str x8,[x26, #0x10]
  0064cbd0  b 0x0074cc14
  0064cbd4  ldr x0,[sp, #0x60]
  0064cbd8  add x1,sp,#0x120
  0064cbdc  bl 0x00518af4
  0064cbe0  ldr x20,[sp, #0x168]
  0064cbe4  str x0,[x26, #0x10]
  0064cbe8  cbz x20,0x0074cc14
  0064cbec  add x1,x20,#0x8
  0064cbf0  mov x0,#-0x1
  0064cbf4  bl 0x0086d350
  0064cbf8  cbnz x0,0x0074cc14
  0064cbfc  ldr x8,[x20]
  0064cc00  mov x0,x20
  0064cc04  ldr x8,[x8, #0x10]
  0064cc08  blr x8
  0064cc0c  mov x0,x20
  0064cc10  bl 0x00825464
  0064cc14  ldrb w8,[sp, #0x138]
  0064cc18  tbz w8,#0x0,0x0074cc24
  0064cc1c  ldr x0,[sp, #0x148]
  0064cc20  bl 0x0086ac1c
  0064cc24  ldrb w8,[sp, #0x120]
  0064cc28  tbz w8,#0x0,0x0074cc34
  0064cc2c  ldr x0,[sp, #0x130]
  0064cc30  bl 0x0086ac1c
  0064cc34  mov w0,#0x30
  0064cc38  bl 0x0086ab34
  0064cc3c  adrp x10,0x173000
  0064cc40  add x10,x10,#0x197
  0064cc44  adrp x8,0x15e000
  0064cc48  ldp q1,q2,[x10]
  0064cc4c  ldr q0,[x8, #0x200]
  0064cc50  ldurb w8,[x29, #-0xe0]
  0064cc54  mov w9,#0x626d
  0064cc58  add x19,sp,#0x120
  0064cc5c  str x0,[sp, #0x130]
  0064cc60  strh w9,[x0, #0x20]
  0064cc64  str q0,[sp, #0x120]
  0064cc68  stp q1,q2,[x0]
  0064cc6c  strb wzr,[x0, #0x22]
  0064cc70  tbnz w8,#0x0,0x0074cc88
  0064cc74  ldr q0,[x27]
  0064cc78  ldur x8,[x29, #-0xd0]
  0064cc7c  stur q0,[x19, #0x18]
  0064cc80  stur x8,[x19, #0x28]
  0064cc84  b 0x0074cc94
  0064cc88  ldp x2,x1,[x29, #-0xd8]
  0064cc8c  add x0,x19,#0x18
  0064cc90  bl 0x002f188c
  0064cc94  sub x0,x29,#0xe0
  0064cc98  mov x1,xzr
  0064cc9c  bl 0x0085023c
  0064cca0  ldp x8,x9,[x26, #0x10]
  0064cca4  str x0,[sp, #0x150]
  0064cca8  strb wzr,[sp, #0x158]
  0064ccac  stp xzr,xzr,[sp, #0x160]
  0064ccb0  cmp x8,x9
  0064ccb4  b.cs 0x0074cd18
  0064ccb8  ldr x9,[sp, #0x130]
  0064ccbc  ldr q0,[sp, #0x120]
  0064ccc0  add x10,sp,#0x120
  0064ccc4  str x9,[x8, #0x10]
  0064ccc8  str q0,[x8]
  0064cccc  ldur q0,[x19, #0x18]
  0064ccd0  ldur x9,[x19, #0x28]
  0064ccd4  stp xzr,xzr,[sp, #0x128]
  0064ccd8  str xzr,[sp, #0x120]
  0064ccdc  stur q0,[x8, #0x18]
  0064cce0  str x9,[x8, #0x28]
  0064cce4  ldurb w9,[x10, #0x38]
  0064cce8  ldur x11,[x10, #0x30]
  0064ccec  stp xzr,xzr,[x19, #0x20]
  0064ccf0  stur xzr,[x19, #0x18]
  0064ccf4  strb w9,[x8, #0x38]
  0064ccf8  add x9,sp,#0x120
  0064ccfc  str x11,[x8, #0x30]
  0064cd00  ldr q0,[x9, #0x40]
  0064cd04  str q0,[x8, #0x40]
  0064cd08  add x8,x8,#0x50
  0064cd0c  stp xzr,xzr,[x10, #0x40]
  0064cd10  str x8,[x26, #0x10]
  0064cd14  b 0x0074cd58
  0064cd18  ldr x0,[sp, #0x60]
  0064cd1c  add x1,sp,#0x120
  0064cd20  bl 0x00518af4
  0064cd24  ldr x20,[sp, #0x168]
  0064cd28  str x0,[x26, #0x10]
  0064cd2c  cbz x20,0x0074cd58
  0064cd30  add x1,x20,#0x8
  0064cd34  mov x0,#-0x1
  0064cd38  bl 0x0086d350
  0064cd3c  cbnz x0,0x0074cd58
  0064cd40  ldr x8,[x20]
  0064cd44  mov x0,x20
  0064cd48  ldr x8,[x8, #0x10]
  0064cd4c  blr x8
  0064cd50  mov x0,x20
  0064cd54  bl 0x00825464
  0064cd58  ldrb w8,[sp, #0x138]
  0064cd5c  tbz w8,#0x0,0x0074cd68
  0064cd60  ldr x0,[sp, #0x148]
  0064cd64  bl 0x0086ac1c
  0064cd68  ldrb w8,[sp, #0x120]
  0064cd6c  tbz w8,#0x0,0x0074cd78
  0064cd70  ldr x0,[sp, #0x130]
  0064cd74  bl 0x0086ac1c
  0064cd78  ldurb w8,[x29, #-0xe0]
  0064cd7c  tbz w8,#0x0,0x0074cd88
  0064cd80  ldur x0,[x29, #-0xd0]
  0064cd84  bl 0x0086ac1c
  0064cd88  ldrb w8,[x26, #0xb8]
  0064cd8c  ldr x9,[x26, #0xc0]
  0064cd90  lsr x10,x8,#0x1
  0064cd94  and w8,w8,#0x1
  0064cd98  cmp w8,#0x0
  0064cd9c  csel x9,x10,x9,eq
  0064cda0  cbz x9,0x0074d6b0
  0064cda4  ldr x10,[x26, #0xc8]
  0064cda8  add x11,x26,#0xb9
  0064cdac  cmp w8,#0x0
  0064cdb0  stp xzr,xzr,[sp, #0x120]
  0064cdb4  csel x1,x11,x10,eq
  0064cdb8  str xzr,[sp, #0x130]
  0064cdbc  add x0,sp,#0x120
  0064cdc0  add x2,x1,x9
  0064cdc4  bl 0x00414fb0
  0064cdc8  stp xzr,xzr,[x29, #-0xe0]
  0064cdcc  stur xzr,[x29, #-0xd0]
  0064cdd0  adrp x1,0x171000
  0064cdd4  add x1,x1,#0xf95
  0064cdd8  sub x0,x29,#0xe0
  0064cddc  add x2,x1,#0x13
  0064cde0  bl 0x00414fb0
  0064cde4  sub x8,x29,#0x50
  0064cde8  add x0,sp,#0x120
  0064cdec  sub x1,x29,#0xe0
  0064cdf0  bl 0x00633124
  0064cdf4  ldurb w8,[x29, #-0xe0]
  0064cdf8  tbz w8,#0x0,0x0074ce04
  0064cdfc  ldur x0,[x29, #-0xd0]
  0064ce00  bl 0x0086ac1c
  0064ce04  ldrb w8,[sp, #0x120]
  0064ce08  tbz w8,#0x0,0x0074ce14
  0064ce0c  ldr x0,[sp, #0x130]
  0064ce10  bl 0x0086ac1c
  0064ce14  add x8,sp,#0x120
  0064ce18  sub x0,x29,#0x50
  0064ce1c  mov x1,xzr
  0064ce20  bl 0x00850688
  0064ce24  ldrb w8,[sp, #0x120]
  0064ce28  cmp w8,#0x1
  0064ce2c  b.ne 0x0074d6a0
  0064ce30  add x0,sp,#0x120
  0064ce34  sub x1,x29,#0x50
  0064ce38  bl 0x00750928
  0064ce3c  stur xzr,[x29, #-0x60]
  0064ce40  sub x8,x29,#0x28
  0064ce44  add x0,sp,#0x120
  0064ce48  sub x1,x29,#0x80
  0064ce4c  mov w2,#0x1
  0064ce50  mov w3,wzr
  0064ce54  sub x19,x29,#0x80
  0064ce58  bl 0x00518e28
  0064ce5c  ldur x0,[x29, #-0x60]
  0064ce60  cmp x0,x19
  0064ce64  b.eq 0x0074ce74
  0064ce68  cbz x0,0x0074ce88
  0064ce6c  mov w8,#0x5
  0064ce70  b 0x0074ce7c
  0064ce74  mov w8,#0x4
  0064ce78  sub x0,x29,#0x80
  0064ce7c  ldr x9,[x0]
  0064ce80  ldr x8,[x9, x8, LSL #0x3]
  0064ce84  blr x8
  0064ce88  ldrb w8,[sp, #0x120]
  0064ce8c  tbz w8,#0x0,0x0074ce98
  0064ce90  ldr x0,[sp, #0x130]
  0064ce94  bl 0x0086ac1c
  0064ce98  stp xzr,xzr,[sp, #0x120]
  0064ce9c  str xzr,[sp, #0x130]
  0064cea0  adrp x1,0x171000
  0064cea4  add x1,x1,#0xfa9
  0064cea8  add x8,sp,#0x260
  0064ceac  sub x0,x29,#0x28
  0064ceb0  add x2,sp,#0x120
  0064ceb4  bl 0x006a72dc
  0064ceb8  ldr x19,[sp, #0x120]
  0064cebc  cbz x19,0x0074cf04
  0064cec0  ldr x8,[sp, #0x128]
  0064cec4  mov x0,x19
  0064cec8  cmp x8,x19
  0064cecc  b.eq 0x0074cefc
  0064ced0  mov x20,x8
  0064ced4  b 0x0074cee4
  0064ced8  cmp x20,x19
  0064cedc  mov x8,x20
  0064cee0  b.eq 0x0074cef8
  0064cee4  ldrb w9,[x20, #-0x18]!
  0064cee8  tbz w9,#0x0,0x0074ced8
  0064ceec  ldur x0,[x8, #-0x8]
  0064cef0  bl 0x0086ac1c
  0064cef4  b 0x0074ced8
  0064cef8  ldr x0,[sp, #0x120]
  0064cefc  str x19,[sp, #0x128]
  0064cf00  bl 0x0086ac1c
  0064cf04  ldurb w8,[x29, #-0x28]
  0064cf08  cmp w8,#0x1
  0064cf0c  b.ne 0x0074d524
  0064cf10  ldur x19,[x29, #-0x20]
  0064cf14  ldr x22,[x19, #0x8]!
  0064cf18  cbz x22,0x0074cf6c
  0064cf1c  adrp x20,0x176000
  0064cf20  add x20,x20,#0x559
  0064cf24  mov x21,x19
  0064cf28  add x0,x22,#0x20
  0064cf2c  mov x1,x20
  0064cf30  bl 0x008260e8
  0064cf34  add x8,x22,#0x8
  0064cf38  tst w0,#0x80000000
  0064cf3c  csel x8,x22,x8,eq
  0064cf40  csel x21,x22,x21,eq
  0064cf44  ldr x22,[x8]
  0064cf48  cbnz x22,0x0074cf28
  0064cf4c  cmp x21,x19
  0064cf50  b.eq 0x0074cf6c
  0064cf54  adrp x1,0x176000
  0064cf58  add x1,x1,#0x559
  0064cf5c  add x0,x21,#0x20
  0064cf60  bl 0x008260e8
  0064cf64  cmp w0,#0x0
  0064cf68  csel x19,x19,x21,gt
  0064cf6c  ldur x8,[x29, #-0x20]
  0064cf70  add x8,x8,#0x8
  0064cf74  cmp x19,x8
  0064cf78  b.eq 0x0074d524
  0064cf7c  stp xzr,xzr,[x29, #-0x98]
  0064cf80  stur xzr,[x29, #-0x88]
  0064cf84  adrp x1,0x176000
  0064cf88  add x1,x1,#0x559
  0064cf8c  sub x0,x29,#0x28
  0064cf90  bl 0x007522d0
  0064cf94  mov x8,#-0x8000000000000000
  0064cf98  stp x0,xzr,[sp, #0x120]
  0064cf9c  stp xzr,x8,[sp, #0x130]
  0064cfa0  ldrb w8,[x0]
  0064cfa4  cbz w8,0x0074cffc
  0064cfa8  cmp w8,#0x2
  0064cfac  b.eq 0x0074cfec
  0064cfb0  cmp w8,#0x1
  0064cfb4  b.ne 0x0074d008
  0064cfb8  ldr x8,[x0, #0x8]
  0064cfbc  ldr x8,[x8]
  0064cfc0  str x8,[sp, #0x128]
  0064cfc4  b 0x0074d00c
  0064cfc8  ldur x0,[x29, #-0xd0]
  0064cfcc  bl 0x0086ac1c
  0064cfd0  ldrb w8,[sp, #0x298]
  0064cfd4  tbz w8,#0x0,0x0074a0d0
  0064cfd8  ldr x0,[sp, #0x2a8]
  0064cfdc  bl 0x0086ac1c
  0064cfe0  ldurb w8,[x29, #-0x50]
  0064cfe4  tbnz w8,#0x0,0x0074a0d8
  0064cfe8  b 0x0074a0e0
  0064cfec  ldr x8,[x0, #0x8]
  0064cff0  ldr x8,[x8]
  0064cff4  str x8,[sp, #0x130]
  0064cff8  b 0x0074d00c
  0064cffc  mov w8,#0x1
  0064d000  str x8,[sp, #0x138]
  0064d004  b 0x0074d00c
  0064d008  str xzr,[sp, #0x138]
  0064d00c  mov x8,#-0x8000000000000000
  0064d010  stp x0,xzr,[x29, #-0xe0]
  0064d014  stp xzr,x8,[x29, #-0xd0]
  0064d018  ldrb w8,[x0]
  0064d01c  cmp w8,#0x2
  0064d020  b.eq 0x0074d03c
  0064d024  cmp w8,#0x1
  0064d028  b.ne 0x0074d04c
  0064d02c  ldr x8,[x0, #0x8]
  0064d030  add x8,x8,#0x8
  0064d034  stur x8,[x29, #-0xd8]
  0064d038  b 0x0074d064
  0064d03c  ldr x8,[x0, #0x8]
  0064d040  ldr x8,[x8, #0x8]
  0064d044  stur x8,[x29, #-0xd0]
  0064d048  b 0x0074d064
  0064d04c  mov w8,#0x1
  0064d050  stur x8,[x29, #-0xc8]
  0064d054  b 0x0074d064
  0064d058  ldr x8,[sp, #0x130]
  0064d05c  add x8,x8,#0x10
  0064d060  str x8,[sp, #0x130]
  0064d064  add x0,sp,#0x120
  0064d068  sub x1,x29,#0xe0
  0064d06c  bl 0x003939d4
  0064d070  tbnz w0,#0x0,0x0074d108
  0064d074  add x0,sp,#0x120
  0064d078  bl 0x00393d04
  0064d07c  mov x1,x0
  0064d080  ldp x21,x8,[x29, #-0x90]
  0064d084  cmp x21,x8
  0064d088  b.cs 0x0074d09c
  0064d08c  mov x0,x21
  0064d090  bl 0x0036dc54
  0064d094  add x0,x21,#0x10
  0064d098  b 0x0074d0a4
  0064d09c  sub x0,x29,#0x98
  0064d0a0  bl 0x003e400c
  0064d0a4  ldr x8,[sp, #0x120]
  0064d0a8  stur x0,[x29, #-0x90]
  0064d0ac  ldrb w8,[x8]
  0064d0b0  cmp w8,#0x2
  0064d0b4  b.eq 0x0074d058
  0064d0b8  cmp w8,#0x1
  0064d0bc  b.ne 0x0074d0f8
  0064d0c0  ldr x8,[sp, #0x128]
  0064d0c4  ldr x10,[x8, #0x8]
  0064d0c8  cbz x10,0x0074d0dc
  0064d0cc  mov x9,x10
  0064d0d0  ldr x10,[x10]
  0064d0d4  cbnz x10,0x0074d0cc
  0064d0d8  b 0x0074d0f0
  0064d0dc  ldr x9,[x8, #0x10]
  0064d0e0  ldr x10,[x9]
  0064d0e4  cmp x10,x8
  0064d0e8  mov x8,x9
  0064d0ec  b.ne 0x0074d0dc
  0064d0f0  str x9,[sp, #0x128]
  0064d0f4  b 0x0074d064
  0064d0f8  ldr x8,[sp, #0x138]
  0064d0fc  add x8,x8,#0x1
  0064d100  str x8,[sp, #0x138]
  0064d104  b 0x0074d064
  0064d108  ldp x0,x1,[x29, #-0x98]
  0064d10c  mov w9,#0x7e
  0064d110  subs x8,x1,x0
  0064d114  asr x8,x8,#0x4
  0064d118  cmp x1,x0
  0064d11c  clz x8,x8
  0064d120  sub x8,x9,x8, LSL #0x1
  0064d124  csel x2,xzr,x8,eq
  0064d128  mov w3,#0x1
  0064d12c  bl 0x0076ad94
  0064d130  ldp x22,x19,[x29, #-0x98]
  0064d134  add x8,sp,#0x120
  0064d138  add x21,x8,#0x8
  0064d13c  stp xzr,xzr,[sp, #0x128]
  0064d140  str x21,[sp, #0x120]
  0064d144  cmp x22,x19
  0064d148  b.eq 0x0074d480
  0064d14c  add x8,sp,#0x208
  0064d150  sub x9,x29,#0xb0
  0064d154  mov w27,#0x6d2e
  0064d158  orr x20,x8,#0x1
  0064d15c  orr x26,x9,#0x1
  0064d160  adrp x24,0x176000
  0064d164  add x24,x24,#0x554
  0064d168  movk w27,#0x646f, LSL #16
  0064d16c  b 0x0074d188
  0064d170  ldur x0,[x29, #-0xe0]
  0064d174  stur x28,[x29, #-0xd8]
  0064d178  bl 0x0086ac1c
  0064d17c  add x22,x22,#0x10
  0064d180  cmp x22,x19
  0064d184  b.eq 0x0074d424
  0064d188  str xzr,[sp, #0x210]
  0064d18c  str xzr,[sp, #0x208]
  0064d190  str xzr,[sp, #0x218]
  0064d194  sub x8,x29,#0xe0
  0064d198  add x2,sp,#0x208
  0064d19c  mov x0,x22
  0064d1a0  adrp x1,0x175000
  0064d1a4  add x1,x1,#0x78
  0064d1a8  bl 0x006a72dc
  0064d1ac  ldr x23,[sp, #0x208]
  0064d1b0  cbz x23,0x0074d1f8
  0064d1b4  ldr x8,[sp, #0x210]
  0064d1b8  mov x0,x23
  0064d1bc  cmp x8,x23
  0064d1c0  b.eq 0x0074d1f0
  0064d1c4  mov x25,x8
  0064d1c8  b 0x0074d1d8
  0064d1cc  cmp x25,x23
  0064d1d0  mov x8,x25
  0064d1d4  b.eq 0x0074d1ec
  0064d1d8  ldrb w9,[x25, #-0x18]!
  0064d1dc  tbz w9,#0x0,0x0074d1cc
  0064d1e0  ldur x0,[x8, #-0x8]
  0064d1e4  bl 0x0086ac1c
  0064d1e8  b 0x0074d1cc
  0064d1ec  ldr x0,[sp, #0x208]
  0064d1f0  str x23,[sp, #0x210]
  0064d1f4  bl 0x0086ac1c
  0064d1f8  ldp x28,x23,[x29, #-0xe0]
  0064d1fc  cmp x28,x23
  0064d200  b.ne 0x0074d218
  0064d204  cbnz x28,0x0074d3ec
  0064d208  b 0x0074d17c
  0064d20c  add x28,x28,#0x18
  0064d210  cmp x28,x23
  0064d214  b.eq 0x0074d3e4
  0064d218  ldrb w8,[x28]
  0064d21c  tbnz w8,#0x0,0x0074d234
  0064d220  ldr x8,[x28, #0x10]
  0064d224  ldr q0,[x28]
  0064d228  str x8,[sp, #0xf0]
  0064d22c  str q0,[sp, #0xe0]
  0064d230  b 0x0074d240
  0064d234  ldp x2,x1,[x28, #0x8]
  0064d238  add x0,sp,#0xe0
  0064d23c  bl 0x002f188c
  0064d240  add x8,sp,#0x208
  0064d244  add x0,sp,#0xe0
  0064d248  mov w1,wzr
  0064d24c  bl 0x007274b0
  0064d250  ldrb w8,[sp, #0xe0]
  0064d254  tbz w8,#0x0,0x0074d260
  0064d258  ldr x0,[sp, #0xf0]
  0064d25c  bl 0x0086ac1c
  0064d260  ldrb w8,[sp, #0x208]
  0064d264  ldr x9,[sp, #0x210]
  0064d268  lsr x10,x8,#0x1
  0064d26c  tst w8,#0x1
  0064d270  csel x9,x10,x9,eq
  0064d274  subs x1,x9,#0x4
  0064d278  b.cc 0x0074d3d0
  0064d27c  ldr x10,[sp, #0x218]
  0064d280  tst w8,#0x1
  0064d284  csel x8,x20,x10,eq
  0064d288  add x8,x8,x9
  0064d28c  ldur w8,[x8, #-0x4]
  0064d290  cmp w8,w27
  0064d294  b.ne 0x0074d3d0
  0064d298  add x0,sp,#0x208
  0064d29c  mov w2,wzr
  0064d2a0  bl 0x00826660
  0064d2a4  stp xzr,xzr,[sp, #0x178]
  0064d2a8  str xzr,[sp, #0x188]
  0064d2ac  sub x8,x29,#0xb0
  0064d2b0  add x2,sp,#0x178
  0064d2b4  mov x0,x22
  0064d2b8  mov x1,x24
  0064d2bc  bl 0x003cfbe4
  0064d2c0  ldurb w8,[x29, #-0xb0]
  0064d2c4  ldur x9,[x29, #-0xa8]
  0064d2c8  lsr x10,x8,#0x1
  0064d2cc  tst w8,#0x1
  0064d2d0  csel x9,x10,x9,eq
  0064d2d4  cmp x9,#0x5
  0064d2d8  b.ne 0x0074d310
  0064d2dc  ldur x9,[x29, #-0xa0]
  0064d2e0  tst w8,#0x1
  0064d2e4  mov w11,#0x7473
  0064d2e8  movk w11,#0x636f, LSL #16
  0064d2ec  csel x9,x26,x9,eq
  0064d2f0  ldr w10,[x9]
  0064d2f4  ldrb w9,[x9, #0x4]
  0064d2f8  cmp w10,w11
  0064d2fc  mov w10,#0x6b
  0064d300  ccmp w9,w10,#0x0,eq
  0064d304  cset w25,eq
  0064d308  tbnz w8,#0x0,0x0074d318
  0064d30c  b 0x0074d320
  0064d310  mov w25,wzr
  0064d314  tbz w8,#0x0,0x0074d320
  0064d318  ldur x0,[x29, #-0xa0]
  0064d31c  bl 0x0086ac1c
  0064d320  ldrb w8,[sp, #0x178]
  0064d324  tbnz w8,#0x0,0x0074d340
  0064d328  cbz w25,0x0074d34c
  0064d32c  add x0,sp,#0x120
  0064d330  add x1,sp,#0x208
  0064d334  add x2,sp,#0x208
  0064d338  bl 0x003a9e80
  0064d33c  b 0x0074d3d0
  0064d340  ldr x0,[sp, #0x188]
  0064d344  bl 0x0086ac1c
  0064d348  cbnz w25,0x0074d32c
  0064d34c  add x0,sp,#0x120
  0064d350  add x1,sp,#0x208
  0064d354  bl 0x006e165c
  0064d358  mov x25,x0
  0064d35c  cmp x21,x0
  0064d360  b.eq 0x0074d3d0
  0064d364  ldr x9,[x25, #0x8]
  0064d368  cbz x9,0x0074d37c
  0064d36c  mov x8,x9
  0064d370  ldr x9,[x9]
  0064d374  cbnz x9,0x0074d36c
  0064d378  b 0x0074d394
  0064d37c  mov x9,x25
  0064d380  ldr x8,[x9, #0x10]
  0064d384  ldr x10,[x8]
  0064d388  cmp x10,x9
  0064d38c  mov x9,x8
  0064d390  b.ne 0x0074d380
  0064d394  ldr x9,[sp, #0x120]
  0064d398  cmp x9,x25
  0064d39c  b.ne 0x0074d3a4
  0064d3a0  str x8,[sp, #0x120]
  0064d3a4  ldp x0,x8,[sp, #0x128]
  0064d3a8  mov x1,x25
  0064d3ac  sub x8,x8,#0x1
  0064d3b0  str x8,[sp, #0x130]
  0064d3b4  bl 0x0036f124
  0064d3b8  ldrb w8,[x25, #0x20]
  0064d3bc  tbz w8,#0x0,0x0074d3c8
  0064d3c0  ldr x0,[x25, #0x30]
  0064d3c4  bl 0x0086ac1c
  0064d3c8  mov x0,x25
  0064d3cc  bl 0x0086ac1c
  0064d3d0  ldrb w8,[sp, #0x208]
  0064d3d4  tbz w8,#0x0,0x0074d20c
  0064d3d8  ldr x0,[sp, #0x218]
  0064d3dc  bl 0x0086ac1c
  0064d3e0  b 0x0074d20c
  0064d3e4  ldur x28,[x29, #-0xe0]
  0064d3e8  cbz x28,0x0074d17c
  0064d3ec  ldur x8,[x29, #-0xd8]
  0064d3f0  mov x0,x28
  0064d3f4  cmp x8,x28
  0064d3f8  b.eq 0x0074d174
  0064d3fc  mov x23,x8
  0064d400  b 0x0074d410
  0064d404  cmp x23,x28
  0064d408  mov x8,x23
  0064d40c  b.eq 0x0074d170
  0064d410  ldrb w9,[x23, #-0x18]!
  0064d414  tbz w9,#0x0,0x0074d404
  0064d418  ldur x0,[x8, #-0x8]
  0064d41c  bl 0x0086ac1c
  0064d420  b 0x0074d404
  0064d424  ldr x1,[sp, #0x120]
  0064d428  cmp x1,x21
  0064d42c  b.eq 0x0074d4d4
  0064d430  ldr x26,[sp, #0x78]
  0064d434  mov x3,xzr
  0064d438  mov x9,x1
  0064d43c  b 0x0074d450
  0064d440  cmp x8,x21
  0064d444  add x3,x3,#0x1
  0064d448  mov x9,x8
  0064d44c  b.eq 0x0074d4dc
  0064d450  ldr x10,[x9, #0x8]
  0064d454  cbz x10,0x0074d468
  0064d458  mov x8,x10
  0064d45c  ldr x10,[x10]
  0064d460  cbnz x10,0x0074d458
  0064d464  b 0x0074d440
  0064d468  ldr x8,[x9, #0x10]
  0064d46c  ldr x10,[x8]
  0064d470  cmp x10,x9
  0064d474  mov x9,x8
  0064d478  b.ne 0x0074d468
  0064d47c  b 0x0074d440
  0064d480  ldr x26,[sp, #0x78]
  0064d484  mov x3,xzr
  0064d488  mov x1,x21
  0064d48c  b 0x0074d4dc
  0064d490  ldr x0,[sp, #0x130]
  0064d494  bl 0x00871500
  0064d498  cmp w0,#0x0
  0064d49c  cset w20,ne
  0064d4a0  tbz w22,#0x0,0x0074d4b4
  0064d4a4  ldur x0,[x29, #-0x40]
  0064d4a8  bl 0x0086ac1c
  0064d4ac  ldrb w8,[sp, #0x120]
  0064d4b0  and w21,w8,#0x1
  0064d4b4  cbz w21,0x0074d4c0
  0064d4b8  ldr x0,[sp, #0x130]
  0064d4bc  bl 0x0086ac1c
  0064d4c0  ldurb w8,[x29, #-0xe0]
  0064d4c4  tbz w8,#0x0,0x00749588
  0064d4c8  ldur x0,[x29, #-0xd0]
  0064d4cc  bl 0x0086ac1c
  0064d4d0  b 0x00749588
  0064d4d4  ldr x26,[sp, #0x78]
  0064d4d8  mov x3,xzr
  0064d4dc  add x0,x26,#0x108
  0064d4e0  mov x2,x21
  0064d4e4  bl 0x0076d494
  0064d4e8  ldr x1,[sp, #0x128]
  0064d4ec  add x0,sp,#0x120
  0064d4f0  bl 0x003234a8
  0064d4f4  ldur x19,[x29, #-0x98]
  0064d4f8  cbz x19,0x0074d524
  0064d4fc  ldur x20,[x29, #-0x90]
  0064d500  cmp x20,x19
  0064d504  b.eq 0x0074d518
  0064d508  ldrb w1,[x20, #-0x10]!
  0064d50c  add x0,x20,#0x8
  0064d510  bl 0x00366678
  0064d514  b 0x0074d500
  0064d518  ldur x0,[x29, #-0x98]
  0064d51c  stur x19,[x29, #-0x90]
  0064d520  bl 0x0086ac1c
  0064d524  ldp x23,x19,[x26, #0x8]
  0064d528  cmp x23,x19
  0064d52c  b.eq 0x0074d558
  0064d530  mov x21,x19
  0064d534  ldr x0,[sp, #0x260]
  0064d538  ldr x1,[sp, #0x268]
  0064d53c  mov x2,x23
  0064d540  bl 0x0076d928
  0064d544  tbnz w0,#0x0,0x0074d560
  0064d548  add x23,x23,#0x50
  0064d54c  cmp x23,x19
  0064d550  b.ne 0x0074d534
  0064d554  b 0x0074d634
  0064d558  mov x21,x23
  0064d55c  b 0x0074d634
  0064d560  cmp x23,x19
  0064d564  b.eq 0x0074d634
  0064d568  add x22,x23,#0x50
  0064d56c  mov x21,x23
  0064d570  b 0x0074d57c
  0064d574  add x21,x21,#0x50
  0064d578  add x22,x22,#0x50
  0064d57c  cmp x22,x19
  0064d580  b.eq 0x0074d634
  0064d584  ldr x0,[sp, #0x260]
  0064d588  ldr x1,[sp, #0x268]
  0064d58c  mov x2,x22
  0064d590  bl 0x0076d928
  0064d594  tbnz w0,#0x0,0x0074d578
  0064d598  ldrb w8,[x21]
  0064d59c  tbz w8,#0x0,0x0074d5a8
  0064d5a0  ldr x0,[x21, #0x10]
  0064d5a4  bl 0x0086ac1c
  0064d5a8  ldr x8,[x22, #0x10]
  0064d5ac  ldr q0,[x22]
  0064d5b0  mov x20,x21
  0064d5b4  str x8,[x21, #0x10]
  0064d5b8  str q0,[x21]
  0064d5bc  strh wzr,[x22]
  0064d5c0  ldrb w8,[x20, #0x18]!
  0064d5c4  tbz w8,#0x0,0x0074d5d0
  0064d5c8  ldr x0,[x21, #0x28]
  0064d5cc  bl 0x0086ac1c
  0064d5d0  ldur x8,[x22, #0x28]
  0064d5d4  ldur q0,[x22, #0x18]
  0064d5d8  str x8,[x20, #0x10]
  0064d5dc  str q0,[x20]
  0064d5e0  ldrb w8,[x22, #0x38]
  0064d5e4  ldr x9,[x22, #0x30]
  0064d5e8  strh wzr,[x22, #0x18]
  0064d5ec  strb w8,[x21, #0x38]
  0064d5f0  str x9,[x21, #0x30]
  0064d5f4  ldr q0,[x22, #0x40]
  0064d5f8  stp xzr,xzr,[x22, #0x40]
  0064d5fc  ldr x20,[x21, #0x48]
  0064d600  str q0,[x21, #0x40]
  0064d604  cbz x20,0x0074d574
  0064d608  add x1,x20,#0x8
  0064d60c  mov x0,#-0x1
  0064d610  bl 0x0086d350
  0064d614  cbnz x0,0x0074d574
  0064d618  ldr x8,[x20]
  0064d61c  mov x0,x20
  0064d620  ldr x8,[x8, #0x10]
  0064d624  blr x8
  0064d628  mov x0,x20
  0064d62c  bl 0x00825464
  0064d630  b 0x0074d574
  0064d634  ldr x2,[x26, #0x10]
  0064d638  ldr x0,[sp, #0x60]
  0064d63c  mov x1,x21
  0064d640  bl 0x00662210
  0064d644  ldr x19,[sp, #0x260]
  0064d648  cbz x19,0x0074d690
  0064d64c  ldr x8,[sp, #0x268]
  0064d650  mov x0,x19
  0064d654  cmp x8,x19
  0064d658  b.eq 0x0074d688
  0064d65c  mov x20,x8
  0064d660  b 0x0074d670
  0064d664  cmp x20,x19
  0064d668  mov x8,x20
  0064d66c  b.eq 0x0074d684
  0064d670  ldrb w9,[x20, #-0x18]!
  0064d674  tbz w9,#0x0,0x0074d664
  0064d678  ldur x0,[x8, #-0x8]
  0064d67c  bl 0x0086ac1c
  0064d680  b 0x0074d664
  0064d684  ldr x0,[sp, #0x260]
  0064d688  str x19,[sp, #0x268]
  0064d68c  bl 0x0086ac1c
  0064d690  ldurb w1,[x29, #-0x28]
  0064d694  sub x8,x29,#0x28
  0064d698  add x0,x8,#0x8
  0064d69c  bl 0x00366678
  0064d6a0  ldurb w8,[x29, #-0x50]
  0064d6a4  tbz w8,#0x0,0x0074d6b0
  0064d6a8  ldur x0,[x29, #-0x40]
  0064d6ac  bl 0x0086ac1c
  0064d6b0  ldp x0,x1,[x26, #0x8]
  0064d6b4  orr x9,xzr,#-0x3333333333333334
  0064d6b8  movk x9,#0xcccd
  0064d6bc  subs x8,x1,x0
  0064d6c0  asr x8,x8,#0x4
  0064d6c4  cmp x1,x0
  0064d6c8  mul x8,x8,x9
  0064d6cc  mov w9,#0x7e
  0064d6d0  clz x8,x8
  0064d6d4  sub x8,x9,x8, LSL #0x1
  0064d6d8  csel x2,xzr,x8,eq
  0064d6dc  mov w3,#0x1
  0064d6e0  bl 0x0076dbb8
  0064d6e4  ldp x19,x8,[x26, #0x8]
  0064d6e8  mov x20,#0x2325
  0064d6ec  movk x20,#0x8422, LSL #16
  0064d6f0  movk x20,#0x9ce4, LSL #32
  0064d6f4  cmp x19,x8
  0064d6f8  movk x20,#0xcbf2, LSL #48
  0064d6fc  str x8,[sp, #0xb0]
  0064d700  b.eq 0x0074db84
  0064d704  sub x8,x29,#0x98
  0064d708  add x9,sp,#0x208
  0064d70c  sub x10,x29,#0xb0
  0064d710  orr x8,x8,#0x1
  0064d714  orr x11,x9,#0x1
  0064d718  mov x22,#0x1b3
  0064d71c  str x8,[sp, #0xa0]
  0064d720  orr x8,x10,#0x1
  0064d724  movk x22,#0x100, LSL #32
  0064d728  stp x8,x11,[sp, #0x88]
  0064d72c  add x8,sp,#0x120
  0064d730  orr x8,x8,#0x1
  0064d734  str x8,[sp, #0x80]
  0064d738  b 0x0074d74c
  0064d73c  ldr x8,[sp, #0xb0]
  0064d740  add x19,x19,#0x50
  0064d744  cmp x19,x8
  0064d748  b.eq 0x0074db84
  0064d74c  ldrb w8,[x19, #0x18]
  0064d750  ldp x10,x9,[x19, #0x20]
  0064d754  add x12,x19,#0x19
  0064d758  stp xzr,xzr,[sp, #0x120]
  0064d75c  lsr x11,x8,#0x1
  0064d760  tst w8,#0x1
  0064d764  str xzr,[sp, #0x130]
  0064d768  csel x1,x12,x9,eq
  0064d76c  csel x8,x11,x10,eq
  0064d770  add x0,sp,#0x120
  0064d774  add x2,x1,x8
  0064d778  bl 0x00414fb0
  0064d77c  add x0,sp,#0x120
  0064d780  mov x1,xzr
  0064d784  bl 0x008503fc
  0064d788  mov w2,#0x3e8
  0064d78c  mov x3,xzr
  0064d790  bl 0x0086c39c
  0064d794  ldrb w8,[sp, #0x120]
  0064d798  mov x24,x0
  0064d79c  tbz w8,#0x0,0x0074d7a8
  0064d7a0  ldr x0,[sp, #0x130]
  0064d7a4  bl 0x0086ac1c
  0064d7a8  adrp x8,0x98c000
  0064d7ac  add x8,x8,#0x978
  0064d7b0  ldarb w8,[x8]
  0064d7b4  tbz w8,#0x0,0x0074da5c
  0064d7b8  ldrb w23,[x19]
  0064d7bc  adrp x10,0x98c000
  0064d7c0  ldr x8,[x19, #0x8]
  0064d7c4  ldr x25,[x10, #0x970]
  0064d7c8  lsr x9,x23,#0x1
  0064d7cc  tst w23,#0x1
  0064d7d0  mov x0,x25
  0064d7d4  csel x27,x9,x8,eq
  0064d7d8  bl 0x008714a0
  0064d7dc  add x21,x27,x0
  0064d7e0  cmn x21,#0x10
  0064d7e4  b.cs 0x0074dd6c
  0064d7e8  mov x26,x0
  0064d7ec  cmp x21,#0x16
  0064d7f0  b.hi 0x0074d9d4
  0064d7f4  and w8,w21,#0xff
  0064d7f8  mov x0,xzr
  0064d7fc  stp xzr,xzr,[x29, #-0x98]
  0064d800  lsl w8,w8,#0x1
  0064d804  stur xzr,[x29, #-0x88]
  0064d808  sturb w8,[x29, #-0x98]
  0064d80c  tst w8,#0x1
  0064d810  ldr x8,[sp, #0xa0]
  0064d814  csel x28,x8,x0,eq
  0064d818  cbz x27,0x0074d834
  0064d81c  ldr x8,[x19, #0x10]
  0064d820  tst w23,#0x1
  0064d824  mov x0,x28
  0064d828  mov x2,x27
  0064d82c  csinc x1,x8,x19,ne
  0064d830  bl 0x008714b0
  0064d834  add x27,x28,x27
  0064d838  cbz x26,0x0074d84c
  0064d83c  mov x0,x27
  0064d840  mov x1,x25
  0064d844  mov x2,x26
  0064d848  bl 0x008714b0
  0064d84c  strb wzr,[x27, x26]
  0064d850  ldr x0,[x19, #0x30]
  0064d854  add x8,sp,#0x208
  0064d858  bl 0x0082756c
  0064d85c  ldrb w8,[sp, #0x208]
  0064d860  ldr x9,[sp, #0x218]
  0064d864  ldr x10,[sp, #0x210]
  0064d868  lsr x11,x8,#0x1
  0064d86c  tst w8,#0x1
  0064d870  ldr x8,[sp, #0x90]
  0064d874  csel x1,x8,x9,eq
  0064d878  csel x2,x11,x10,eq
  0064d87c  sub x0,x29,#0x98
  0064d880  bl 0x0081b7f0
  0064d884  sub x21,x29,#0xe0
  0064d888  ldr x8,[x0, #0x10]
  0064d88c  ldr q0,[x0]
  0064d890  str x8,[sp, #0x270]
  0064d894  add x8,sp,#0x120
  0064d898  str q0,[x8, #0x140]
  0064d89c  adrp x8,0x98c000
  0064d8a0  add x8,x8,#0x990
  0064d8a4  stp xzr,xzr,[x0, #0x8]
  0064d8a8  str xzr,[x0]
  0064d8ac  ldarb w8,[x8]
  0064d8b0  tbz w8,#0x0,0x0074dabc
  0064d8b4  adrp x8,0x98c000
  0064d8b8  ldr x1,[x8, #0x988]
  0064d8bc  add x0,sp,#0x260
  0064d8c0  bl 0x00826470
  0064d8c4  ldr x8,[x0, #0x10]
  0064d8c8  ldr q0,[x0]
  0064d8cc  stur x8,[x29, #-0x40]
  0064d8d0  str q0,[x21, #0x90]
  0064d8d4  stp xzr,xzr,[x0, #0x8]
  0064d8d8  str xzr,[x0]
  0064d8dc  sub x8,x29,#0xb0
  0064d8e0  mov x0,x24
  0064d8e4  bl 0x0082728c
  0064d8e8  ldurb w8,[x29, #-0xb0]
  0064d8ec  ldp x10,x9,[x29, #-0xa8]
  0064d8f0  lsr x11,x8,#0x1
  0064d8f4  tst w8,#0x1
  0064d8f8  ldr x8,[sp, #0x88]
  0064d8fc  csel x1,x8,x9,eq
  0064d900  csel x2,x11,x10,eq
  0064d904  sub x0,x29,#0x50
  0064d908  bl 0x0081b7f0
  0064d90c  ldr x8,[x0, #0x10]
  0064d910  ldr q0,[x0]
  0064d914  stur x8,[x29, #-0xd0]
  0064d918  adrp x8,0x98c000
  0064d91c  add x8,x8,#0x9a8
  0064d920  str q0,[x21]
  0064d924  stp xzr,xzr,[x0, #0x8]
  0064d928  str xzr,[x0]
  0064d92c  ldarb w8,[x8]
  0064d930  tbz w8,#0x0,0x0074db20
  0064d934  adrp x8,0x98c000
  0064d938  ldr x1,[x8, #0x9a0]
  0064d93c  sub x0,x29,#0xe0
  0064d940  bl 0x00826470
  0064d944  ldr q0,[x0]
  0064d948  str q0,[sp, #0x120]
  0064d94c  ldr x8,[x0, #0x10]
  0064d950  str x8,[sp, #0x130]
  0064d954  stp xzr,xzr,[x0, #0x8]
  0064d958  str xzr,[x0]
  0064d95c  ldurb w8,[x29, #-0xe0]
  0064d960  tbnz w8,#0x0,0x0074da08
  0064d964  ldurb w8,[x29, #-0xb0]
  0064d968  tbnz w8,#0x0,0x0074da18
  0064d96c  ldurb w8,[x29, #-0x50]
  0064d970  tbnz w8,#0x0,0x0074da28
  0064d974  ldrb w8,[sp, #0x260]
  0064d978  tbnz w8,#0x0,0x0074da38
  0064d97c  ldrb w8,[sp, #0x208]
  0064d980  tbnz w8,#0x0,0x0074da48
  0064d984  ldurb w8,[x29, #-0x98]
  0064d988  tbz w8,#0x0,0x0074d994
  0064d98c  ldur x0,[x29, #-0x88]
  0064d990  bl 0x0086ac1c
  0064d994  ldrb w8,[sp, #0x120]
  0064d998  ldp x9,x0,[sp, #0x128]
  0064d99c  lsr x10,x8,#0x1
  0064d9a0  tst w8,#0x1
  0064d9a4  csel x9,x10,x9,eq
  0064d9a8  ldr x10,[sp, #0x80]
  0064d9ac  csel x10,x10,x0,eq
  0064d9b0  cbz x9,0x0074d9c8
  0064d9b4  ldrb w11,[x10], #0x1
  0064d9b8  subs x9,x9,#0x1
  0064d9bc  eor x11,x20,x11
  0064d9c0  mul x20,x11,x22
  0064d9c4  b.ne 0x0074d9b4
  0064d9c8  tbz w8,#0x0,0x0074d73c
  0064d9cc  bl 0x0086ac1c
  0064d9d0  b 0x0074d73c
  0064d9d4  orr x8,x21,#0xf
  0064d9d8  add x28,x8,#0x1
  0064d9dc  mov x0,x28
  0064d9e0  bl 0x0086ab34
  0064d9e4  orr x8,x28,#0x1
  0064d9e8  stp x21,x0,[x29, #-0x90]
  0064d9ec  stur x8,[x29, #-0x98]
  0064d9f0  and w8,w8,#0xff
  0064d9f4  tst w8,#0x1
  0064d9f8  ldr x8,[sp, #0xa0]
  0064d9fc  csel x28,x8,x0,eq
  0064da00  cbnz x27,0x0074d81c
  0064da04  b 0x0074d834
  0064da08  ldur x0,[x29, #-0xd0]
  0064da0c  bl 0x0086ac1c
  0064da10  ldurb w8,[x29, #-0xb0]
  0064da14  tbz w8,#0x0,0x0074d96c
  0064da18  ldur x0,[x29, #-0xa0]
  0064da1c  bl 0x0086ac1c
  0064da20  ldurb w8,[x29, #-0x50]
  0064da24  tbz w8,#0x0,0x0074d974
  0064da28  ldur x0,[x29, #-0x40]
  0064da2c  bl 0x0086ac1c
  0064da30  ldrb w8,[sp, #0x260]
  0064da34  tbz w8,#0x0,0x0074d97c
  0064da38  ldr x0,[sp, #0x270]
  0064da3c  bl 0x0086ac1c
  0064da40  ldrb w8,[sp, #0x208]
  0064da44  tbz w8,#0x0,0x0074d984
  0064da48  ldr x0,[sp, #0x218]
  0064da4c  bl 0x0086ac1c
  0064da50  ldurb w8,[x29, #-0x98]
  0064da54  tbnz w8,#0x0,0x0074d98c
  0064da58  b 0x0074d994
  0064da5c  adrp x0,0x98c000
  0064da60  add x0,x0,#0x978
  0064da64  bl 0x008508d4
  0064da68  cbz w0,0x0074d7b8
  0064da6c  bl 0x00764198
  0064da70  adrp x8,0x98b000
  0064da74  ldrb w8,[x8, #0xf7a]
  0064da78  cbz w8,0x0074daa4
  0064da7c  adrp x10,0x98b000
  0064da80  add x10,x10,#0xf78
  0064da84  mov w11,#0x29
  0064da88  ldrb w8,[x10]
  0064da8c  ldrb w9,[x10, #0x1]
  0064da90  strb wzr,[x10, #0x2]
  0064da94  eor w8,w8,#0xfffffff3
  0064da98  eor w9,w9,w11
  0064da9c  strb w8,[x10]
  0064daa0  strb w9,[x10, #0x1]
  0064daa4  adrp x8,0x98b000
  0064daa8  add x8,x8,#0xf78
  0064daac  add x0,x8,#0xa00
  0064dab0  str x8,[x8, #0x9f8]
  0064dab4  bl 0x00850a04
  0064dab8  b 0x0074d7b8
  0064dabc  adrp x0,0x98c000
  0064dac0  add x0,x0,#0x990
  0064dac4  bl 0x008508d4
  0064dac8  cbz w0,0x0074d8b4
  0064dacc  bl 0x00764228
  0064dad0  adrp x8,0x98b000
  0064dad4  ldrb w8,[x8, #0xf7e]
  0064dad8  cbz w8,0x0074db04
  0064dadc  adrp x11,0x98b000
  0064dae0  add x11,x11,#0xf7c
  0064dae4  mov w10,#0x29
  0064dae8  ldrb w8,[x11]
  0064daec  ldrb w9,[x11, #0x1]
  0064daf0  strb wzr,[x11, #0x2]
  0064daf4  eor w8,w8,#0xfffffff3
  0064daf8  eor w9,w9,w10
  0064dafc  strb w8,[x11]
  0064db00  strb w9,[x11, #0x1]
  0064db04  adrp x9,0x98b000
  0064db08  add x9,x9,#0xf7c
  0064db0c  add x8,x9,#0xa0c
  0064db10  add x0,x9,#0xa14
  0064db14  str x9,[x8]
  0064db18  bl 0x00850a04
  0064db1c  b 0x0074d8b4
  0064db20  adrp x0,0x98c000
  0064db24  add x0,x0,#0x9a8
  0064db28  bl 0x008508d4
  0064db2c  cbz w0,0x0074d934
  0064db30  bl 0x007642ac
  0064db34  adrp x8,0x98b000
  0064db38  ldrb w8,[x8, #0xf82]
  0064db3c  cbz w8,0x0074db6c
  0064db40  adrp x10,0x98b000
  0064db44  add x10,x10,#0xf80
  0064db48  mov w11,#0xd9
  0064db4c  ldrb w8,[x10]
  0064db50  ldrb w9,[x10, #0x1]
  0064db54  strb wzr,[x10, #0x2]
  0064db58  eor w8,w8,w11
  0064db5c  mov w11,#0x25
  0064db60  eor w9,w9,w11
  0064db64  strb w8,[x10]
  0064db68  strb w9,[x10, #0x1]
  0064db6c  adrp x8,0x98b000
  0064db70  add x8,x8,#0xf80
  0064db74  add x0,x8,#0xa28
  0064db78  str x8,[x8, #0xa20]
  0064db7c  bl 0x00850a04
  0064db80  b 0x0074d934
  0064db84  adrp x8,0x98c000
  0064db88  add x8,x8,#0x9c0
  0064db8c  ldarb w8,[x8]
  0064db90  tbz w8,#0x0,0x0074df64
  0064db94  adrp x8,0x98c000
  0064db98  ldr x21,[x8, #0x9b8]
  0064db9c  sub x8,x29,#0xe0
  0064dba0  mov x0,x20
  0064dba4  bl 0x0082756c
  0064dba8  ldr x19,[sp, #0x20]
  0064dbac  sub x0,x29,#0xe0
  0064dbb0  mov x1,xzr
  0064dbb4  mov x2,x21
  0064dbb8  bl 0x00825c74
  0064dbbc  ldr x8,[x0, #0x10]
  0064dbc0  ldr q0,[x0]
  0064dbc4  add x9,sp,#0x120
  0064dbc8  str x8,[sp, #0x130]
  0064dbcc  str q0,[sp, #0x120]
  0064dbd0  stp xzr,xzr,[x0, #0x8]
  0064dbd4  str xzr,[x0]
  0064dbd8  ldrb w8,[sp, #0x120]
  0064dbdc  ldp x11,x10,[sp, #0x128]
  0064dbe0  lsr x12,x8,#0x1
  0064dbe4  tst w8,#0x1
  0064dbe8  orr x8,x9,#0x1
  0064dbec  csel x1,x8,x10,eq
  0064dbf0  csel x2,x12,x11,eq
  0064dbf4  mov x0,x19
  0064dbf8  bl 0x0081b7f0
  0064dbfc  ldrb w8,[sp, #0x120]
  0064dc00  tbnz w8,#0x0,0x0074dc58
  0064dc04  ldurb w8,[x29, #-0xe0]
  0064dc08  tbnz w8,#0x0,0x0074dc68
  0064dc0c  ldr x1,[sp, #0x288]
  0064dc10  add x0,sp,#0x280
  0064dc14  bl 0x00656acc
  0064dc18  ldr x19,[sp, #0x298]
  0064dc1c  cbz x19,0x0074dc84
  0064dc20  ldr x8,[sp, #0x2a0]
  0064dc24  mov x0,x19
  0064dc28  cmp x8,x19
  0064dc2c  b.eq 0x0074dce0
  0064dc30  mov x20,x8
  0064dc34  b 0x0074dc44
  0064dc38  cmp x20,x19
  0064dc3c  mov x8,x20
  0064dc40  b.eq 0x0074dcdc
  0064dc44  ldrb w9,[x20, #-0x18]!
  0064dc48  tbz w9,#0x0,0x0074dc38
  0064dc4c  ldur x0,[x8, #-0x8]
  0064dc50  bl 0x0086ac1c
  0064dc54  b 0x0074dc38
  0064dc58  ldr x0,[sp, #0x130]
  0064dc5c  bl 0x0086ac1c
  0064dc60  ldurb w8,[x29, #-0xe0]
  0064dc64  tbz w8,#0x0,0x0074dc0c
  0064dc68  ldur x0,[x29, #-0xd0]
  0064dc6c  bl 0x0086ac1c
  0064dc70  ldr x1,[sp, #0x288]
  0064dc74  add x0,sp,#0x280
  0064dc78  bl 0x00656acc
  0064dc7c  ldr x19,[sp, #0x298]
  0064dc80  cbnz x19,0x0074dc20
  0064dc84  ldrb w8,[sp, #0x2c8]
  0064dc88  tbz w8,#0x0,0x0074dc94
  0064dc8c  ldr x0,[sp, #0x2d8]
  0064dc90  bl 0x0086ac1c
  0064dc94  ldurb w1,[x29, #-0xf0]
  0064dc98  sub x8,x29,#0xf0
  0064dc9c  add x0,x8,#0x8
  0064dca0  bl 0x00366678
  0064dca4  ldr x8,[sp, #0x28]
  0064dca8  ldr x8,[x8, #0x28]
  0064dcac  ldur x9,[x29, #-0x18]
  0064dcb0  cmp x8,x9
  0064dcb4  b.ne 0x0074f2a8
  0064dcb8  add sp,sp,#0x400
  0064dcbc  ldp x20,x19,[sp, #0x50]
  0064dcc0  ldp x22,x21,[sp, #0x40]
  0064dcc4  ldp x24,x23,[sp, #0x30]
  0064dcc8  ldp x26,x25,[sp, #0x20]
  0064dccc  ldp x28,x27,[sp, #0x10]
  0064dcd0  ldp x29,x30,[sp], #0x60
  0064dcd4  autiasp
  0064dcd8  ret
  0064dcdc  ldr x0,[sp, #0x298]
  0064dce0  str x19,[sp, #0x2a0]
  0064dce4  bl 0x0086ac1c
  0064dce8  ldrb w8,[sp, #0x2c8]
  0064dcec  tbnz w8,#0x0,0x0074dc8c
  0064dcf0  b 0x0074dc94
  0064dcf4  add x8,sp,#0x120
  0064dcf8  sub x9,x9,#0x1
  0064dcfc  orr x8,x8,#0x1
  0064dd00  ldrb w10,[x8], #0x1
  0064dd04  ldrb w11,[x1], #0x1
  0064dd08  cmp w10,w11
  0064dd0c  cset w20,ne
  0064dd10  b.ne 0x0074d4a0
  0064dd14  mov x10,x9
  0064dd18  sub x9,x9,#0x1
  0064dd1c  cbnz x10,0x0074dd00
  0064dd20  b 0x0074d4a0
  0064dd24  ldr x8,[sp, #0x28]
  0064dd28  ldr x8,[x8, #0x28]
  0064dd2c  ldur x9,[x29, #-0x18]
  0064dd30  cmp x8,x9
  0064dd34  b.ne 0x0074f2a8
  0064dd38  add x0,sp,#0x120
  0064dd3c  bl 0x002e4b14
  0064dd40  bl 0x00751414
  0064dd44  mov x1,x0
  0064dd48  add x0,sp,#0x120
  0064dd4c  bl 0x002c318c
  0064dd50  ldr x8,[sp, #0x28]
  0064dd54  ldr x8,[x8, #0x28]
  0064dd58  ldur x9,[x29, #-0x18]
  0064dd5c  cmp x8,x9
  0064dd60  b.ne 0x0074f2a8
  0064dd64  add x0,sp,#0x120
  0064dd68  bl 0x007506cc
  0064dd6c  ldr x8,[sp, #0x28]
  0064dd70  ldr x8,[x8, #0x28]
  0064dd74  ldur x9,[x29, #-0x18]
  0064dd78  cmp x8,x9
  0064dd7c  b.ne 0x0074f2a8
  0064dd80  sub x0,x29,#0x98
  0064dd84  bl 0x002e4b14
  0064dd88  ldr x8,[sp, #0x28]
  0064dd8c  ldr x8,[x8, #0x28]
  0064dd90  ldur x9,[x29, #-0x18]
  0064dd94  cmp x8,x9
  0064dd98  b.ne 0x0074f2a8
  0064dd9c  add x0,sp,#0x120
  0064dda0  bl 0x002e4b14
  0064dda4  bl 0x00751c84
  0064dda8  add x8,sp,#0x120
  0064ddac  add x1,sp,#0x260
  0064ddb0  bl 0x0081c2fc
  0064ddb4  ldr x8,[sp, #0x28]
  0064ddb8  ldr x8,[x8, #0x28]
  0064ddbc  ldur x9,[x29, #-0x18]
  0064ddc0  cmp x8,x9
  0064ddc4  b.ne 0x0074f2a8
  0064ddc8  add x0,sp,#0x120
  0064ddcc  bl 0x007506cc
  0064ddd0  bl 0x00751f90
  0064ddd4  mov x1,x0
  0064ddd8  add x0,sp,#0x178
  0064dddc  bl 0x002c318c
  0064dde0  ldr x8,[sp, #0x28]
  0064dde4  ldr x8,[x8, #0x28]
  0064dde8  ldur x9,[x29, #-0x18]
  0064ddec  cmp x8,x9
  0064ddf0  b.ne 0x0074f2a8
  0064ddf4  add x0,sp,#0x178
  0064ddf8  bl 0x007506cc
  0064ddfc  ldr x8,[sp, #0x28]
  0064de00  ldr x8,[x8, #0x28]
  0064de04  ldur x9,[x29, #-0x18]
  0064de08  cmp x8,x9
  0064de0c  b.ne 0x0074f2a8
  0064de10  add x0,sp,#0x178
  0064de14  bl 0x002e4b14
  0064de18  ldr x8,[sp, #0x28]
  0064de1c  ldr x8,[x8, #0x28]
  0064de20  ldur x9,[x29, #-0x18]
  0064de24  cmp x8,x9
  0064de28  b.ne 0x0074f2a8
  0064de2c  add x0,sp,#0x178
  0064de30  bl 0x002e4a70
  0064de34  ldr x8,[sp, #0x28]
  0064de38  ldr x8,[x8, #0x28]
  0064de3c  ldur x9,[x29, #-0x18]
  0064de40  cmp x8,x9
  0064de44  b.ne 0x0074f2a8
  0064de48  add x0,sp,#0x120
  0064de4c  bl 0x002e4b14
  0064de50  ldr x8,[sp, #0x28]
  0064de54  ldr x8,[x8, #0x28]
  0064de58  ldur x9,[x29, #-0x18]
  0064de5c  cmp x8,x9
  0064de60  b.ne 0x0074f2a8
  0064de64  add x0,sp,#0x208
  0064de68  bl 0x002e4a70
  0064de6c  adrp x0,0x98c000
  0064de70  add x0,x0,#0x298
  0064de74  bl 0x008508d4
  0064de78  cbz w0,0x00749474
  0064de7c  bl 0x0075d26c
  0064de80  adrp x0,0x98d000
  0064de84  add x0,x0,#0x2a0
  0064de88  bl 0x0075d2e8
  0064de8c  adrp x8,0x98c000
  0064de90  add x8,x8,#0x290
  0064de94  str x0,[x8], #0x8
  0064de98  mov x0,x8
  0064de9c  bl 0x00850a04
  0064dea0  ldr x26,[sp, #0x78]
  0064dea4  b 0x00749474
  0064dea8  bl 0x00750804
  0064deac  mov x1,x0
  0064deb0  add x0,sp,#0x120
  0064deb4  bl 0x002c318c
  0064deb8  ldr x8,[sp, #0x28]
  0064debc  ldr x8,[x8, #0x28]
  0064dec0  ldur x9,[x29, #-0x18]
  0064dec4  cmp x8,x9
  0064dec8  b.ne 0x0074f2a8
  0064decc  add x0,sp,#0x120
  0064ded0  bl 0x007506cc
  0064ded4  adrp x0,0x98c000
  0064ded8  add x0,x0,#0x328
  0064dedc  bl 0x008508d4
  0064dee0  cbz w0,0x007495c0
  0064dee4  bl 0x0075d868
  0064dee8  adrp x20,0x98d000
  0064deec  add x20,x20,#0x67d
  0064def0  mov x0,x20
  0064def4  bl 0x0075d9fc
  0064def8  adrp x0,0x98c000
  0064defc  add x0,x0,#0x320
  0064df00  str x20,[x0], #0x8
  0064df04  bl 0x00850a04
  0064df08  b 0x007495c0
  0064df0c  ldr x8,[sp, #0x28]
  0064df10  ldr x8,[x8, #0x28]
  0064df14  ldur x9,[x29, #-0x18]
  0064df18  cmp x8,x9
  0064df1c  b.ne 0x0074f2a8
  0064df20  add x0,sp,#0x120
  0064df24  bl 0x002e4b14
  0064df28  adrp x0,0x98c000
  0064df2c  add x0,x0,#0x388
  0064df30  bl 0x008508d4
  0064df34  cbz w0,0x00749704
  0064df38  bl 0x0075e064
  0064df3c  adrp x0,0x98c000
  0064df40  add x0,x0,#0x390
  0064df44  bl 0x0075e0e4
  0064df48  adrp x8,0x98c000
  0064df4c  add x8,x8,#0x380
  0064df50  str x0,[x8], #0x8
  0064df54  mov x0,x8
  0064df58  bl 0x00850a04
  0064df5c  ldr x26,[sp, #0x78]
  0064df60  b 0x00749704
  0064df64  adrp x0,0x98c000
  0064df68  add x0,x0,#0x9c0
  0064df6c  bl 0x008508d4
  0064df70  cbz w0,0x0074db94
  0064df74  bl 0x0076433c
  0064df78  adrp x8,0x98b000
  0064df7c  ldrb w9,[x8, #0xf86]
  0064df80  adrp x8,0x98b000
  0064df84  add x8,x8,#0xf84
  0064df88  cbz w9,0x0074dfb0
  0064df8c  ldrb w9,[x8]
  0064df90  ldrb w11,[x8, #0x1]
  0064df94  mov w10,#0x73
  0064df98  mov w12,#0xa9
  0064df9c  strb wzr,[x8, #0x2]
  0064dfa0  eor w9,w9,w10
  0064dfa4  eor w10,w11,w12
  0064dfa8  strb w9,[x8]
  0064dfac  strb w10,[x8, #0x1]
  0064dfb0  add x9,x8,#0xa34
  0064dfb4  add x0,x8,#0xa3c
  0064dfb8  str x8,[x9]
  0064dfbc  bl 0x00850a04
  0064dfc0  b 0x0074db94
  0064dfc4  ldr x8,[sp, #0x28]
  0064dfc8  ldr x8,[x8, #0x28]
  0064dfcc  ldur x9,[x29, #-0x18]
  0064dfd0  cmp x8,x9
  0064dfd4  b.ne 0x0074f2a8
  0064dfd8  add x0,sp,#0x120
  0064dfdc  bl 0x002e4b14
  0064dfe0  ldr x8,[sp, #0x28]
  0064dfe4  ldr x8,[x8, #0x28]
  0064dfe8  ldur x9,[x29, #-0x18]
  0064dfec  cmp x8,x9
  0064dff0  b.ne 0x0074f2a8
  0064dff4  add x0,sp,#0x120
  0064dff8  bl 0x002e4b14
  0064dffc  bl 0x00751e90
  0064e000  add x8,sp,#0x120
  0064e004  add x1,sp,#0x260
  0064e008  bl 0x0081c2fc
  0064e00c  ldr x8,[sp, #0x28]
  0064e010  ldr x8,[x8, #0x28]
  0064e014  ldur x9,[x29, #-0x18]
  0064e018  cmp x8,x9
  0064e01c  b.ne 0x0074f2a8
  0064e020  add x0,sp,#0x120
  0064e024  bl 0x007506cc
  0064e028  ldr x8,[sp, #0x28]
  0064e02c  ldr x8,[x8, #0x28]
  0064e030  ldur x9,[x29, #-0x18]
  0064e034  cmp x8,x9
  0064e038  b.ne 0x0074f2a8
  0064e03c  add x0,sp,#0x208
  0064e040  bl 0x002e4a70
  0064e044  bl 0x00751d9c
  0064e048  add x8,sp,#0x120
  0064e04c  add x1,sp,#0x260
  0064e050  bl 0x0081c2fc
  0064e054  ldr x8,[sp, #0x28]
  0064e058  ldr x8,[x8, #0x28]
  0064e05c  ldur x9,[x29, #-0x18]
  0064e060  cmp x8,x9
  0064e064  b.ne 0x0074f2a8
  0064e068  add x0,sp,#0x120
  0064e06c  bl 0x007506cc
  0064e070  ldr x8,[sp, #0x28]
  0064e074  ldr x8,[x8, #0x28]
  0064e078  ldur x9,[x29, #-0x18]
  0064e07c  cmp x8,x9
  0064e080  b.ne 0x0074f2a8
  0064e084  add x0,sp,#0x208
  0064e088  bl 0x002e4a70
  0064e08c  ldr x8,[sp, #0x28]
  0064e090  ldr x8,[x8, #0x28]
  0064e094  ldur x9,[x29, #-0x18]
  0064e098  cmp x8,x9
  0064e09c  b.ne 0x0074f2a8
  0064e0a0  add x0,sp,#0x208
  0064e0a4  bl 0x002e4a70
  0064e0a8  ldr x8,[sp, #0x28]
  0064e0ac  ldr x8,[x8, #0x28]
  0064e0b0  ldur x9,[x29, #-0x18]
  0064e0b4  cmp x8,x9
  0064e0b8  b.ne 0x0074f2a8
  0064e0bc  sub x0,x29,#0xb0
  0064e0c0  bl 0x002e4b14
  0064e0c4  bl 0x00751378
  0064e0c8  mov x1,x0
  0064e0cc  add x0,sp,#0x120
  0064e0d0  bl 0x002c318c
  0064e0d4  ldr x8,[sp, #0x28]
  0064e0d8  ldr x8,[x8, #0x28]
  0064e0dc  ldur x9,[x29, #-0x18]
  0064e0e0  cmp x8,x9
  0064e0e4  b.ne 0x0074f2a8
  0064e0e8  add x0,sp,#0x120
  0064e0ec  bl 0x007506cc
  0064e0f0  adrp x0,0x98c000
  0064e0f4  add x0,x0,#0x468
  0064e0f8  bl 0x008508d4
  0064e0fc  cbz w0,0x0074a1f4
  0064e100  bl 0x0075f3a4
  0064e104  adrp x0,0x98c000
  0064e108  add x0,x0,#0x470
  0064e10c  bl 0x0035d7e8
  0064e110  adrp x8,0x98c000
  0064e114  add x8,x8,#0x460
  0064e118  str x0,[x8], #0x8
  0064e11c  mov x0,x8
  0064e120  bl 0x00850a04
  0064e124  ldr x26,[sp, #0x78]
  0064e128  b 0x0074a1f4
  0064e12c  ldr x8,[sp, #0x28]
  0064e130  ldr x8,[x8, #0x28]
  0064e134  ldur x9,[x29, #-0x18]
  0064e138  cmp x8,x9
  0064e13c  b.ne 0x0074f2a8
  0064e140  add x0,sp,#0x208
  0064e144  bl 0x002e4a70
  0064e148  ldr x8,[sp, #0x28]
  0064e14c  ldr x8,[x8, #0x28]
  0064e150  ldur x9,[x29, #-0x18]
  0064e154  cmp x8,x9
  0064e158  b.ne 0x0074f2a8
  0064e15c  add x0,sp,#0x208
  0064e160  bl 0x002e4a70
  0064e164  bl 0x00751be8
  0064e168  add x8,sp,#0x120
  0064e16c  add x1,sp,#0x260
  0064e170  bl 0x0081c2fc
  0064e174  ldr x8,[sp, #0x28]
  0064e178  ldr x8,[x8, #0x28]
  0064e17c  ldur x9,[x29, #-0x18]
  0064e180  cmp x8,x9
  0064e184  b.ne 0x0074f2a8
  0064e188  add x0,sp,#0x120
  0064e18c  bl 0x007506cc
  0064e190  adrp x0,0x98c000
  0064e194  add x0,x0,#0x2b0
  0064e198  bl 0x008508d4
  0064e19c  cbz w0,0x007494f0
  0064e1a0  bl 0x0075d31c
  0064e1a4  adrp x0,0x98d000
  0064e1a8  add x0,x0,#0x5a0
  0064e1ac  bl 0x0075d3ac
  0064e1b0  adrp x8,0x98c000
  0064e1b4  add x8,x8,#0x2a8
  0064e1b8  str x0,[x8], #0x8
  0064e1bc  mov x0,x8
  0064e1c0  bl 0x00850a04
  0064e1c4  b 0x007494f0
  0064e1c8  adrp x0,0x98c000
  0064e1cc  add x0,x0,#0x2c8
  0064e1d0  bl 0x008508d4
  0064e1d4  cbz w0,0x0074952c
  0064e1d8  bl 0x0075d420
  0064e1dc  adrp x0,0x98c000
  0064e1e0  add x0,x0,#0xc4
  0064e1e4  bl 0x0075d4b0
  0064e1e8  adrp x8,0x98c000
  0064e1ec  add x8,x8,#0x2c0
  0064e1f0  str x0,[x8], #0x8
  0064e1f4  mov x0,x8
  0064e1f8  bl 0x00850a04
  0064e1fc  b 0x0074952c
  0064e200  ldr x8,[sp, #0x28]
  0064e204  ldr x8,[x8, #0x28]
  0064e208  ldur x9,[x29, #-0x18]
  0064e20c  cmp x8,x9
  0064e210  b.ne 0x0074f2a8
  0064e214  add x0,sp,#0x208
  0064e218  bl 0x002e4a70
  0064e21c  ldr x8,[sp, #0x28]
  0064e220  ldr x8,[x8, #0x28]
  0064e224  ldur x9,[x29, #-0x18]
  0064e228  cmp x8,x9
  0064e22c  b.ne 0x0074f2a8
  0064e230  add x0,sp,#0x208
  0064e234  bl 0x002e4a70
  0064e238  bl 0x008508d4
  0064e23c  cbz w0,0x0074e260
  0064e240  bl 0x0075e318
  0064e244  adrp x0,0x98d000
  0064e248  add x0,x0,#0x659
  0064e24c  bl 0x0075e238
  0064e250  mov x8,x0
  0064e254  mov x0,x19
  0064e258  str x8,[x0], #0x8
  0064e25c  bl 0x00850a04
  0064e260  ldr x26,[sp, #0x78]
  0064e264  b 0x0074978c
  0064e268  bl 0x00750cf4
  0064e26c  mov x1,x0
  0064e270  add x0,sp,#0x120
  0064e274  bl 0x002c318c
  0064e278  ldr x8,[sp, #0x28]
  0064e27c  ldr x8,[x8, #0x28]
  0064e280  ldur x9,[x29, #-0x18]
  0064e284  cmp x8,x9
  0064e288  b.ne 0x0074f2a8
  0064e28c  add x0,sp,#0x120
  0064e290  bl 0x007506cc
  0064e294  ldr x8,[sp, #0x28]
  0064e298  ldr x8,[x8, #0x28]
  0064e29c  ldur x9,[x29, #-0x18]
  0064e2a0  cmp x8,x9
  0064e2a4  b.ne 0x0074f2a8
  0064e2a8  add x0,sp,#0x208
  0064e2ac  bl 0x002e4a70
  0064e2b0  ldr x8,[sp, #0x28]
  0064e2b4  ldr x8,[x8, #0x28]
  0064e2b8  ldur x9,[x29, #-0x18]
  0064e2bc  cmp x8,x9
  0064e2c0  b.ne 0x0074f2a8
  0064e2c4  add x0,sp,#0x2f8
  0064e2c8  bl 0x002e4a70
  0064e2cc  ldr x8,[sp, #0x28]
  0064e2d0  ldr x8,[x8, #0x28]
  0064e2d4  ldur x9,[x29, #-0x18]
  0064e2d8  cmp x8,x9
  0064e2dc  b.ne 0x0074f2a8
  0064e2e0  add x0,sp,#0x208
  0064e2e4  bl 0x002e4a70
  0064e2e8  bl 0x00751258
  0064e2ec  mov x1,x0
  0064e2f0  add x0,sp,#0x120
  0064e2f4  bl 0x002c318c
  0064e2f8  ldr x8,[sp, #0x28]
  0064e2fc  ldr x8,[x8, #0x28]
  0064e300  ldur x9,[x29, #-0x18]
  0064e304  cmp x8,x9
  0064e308  b.ne 0x0074f2a8
  0064e30c  add x0,sp,#0x120
  0064e310  bl 0x007506cc
  0064e314  adrp x0,0x98c000
  0064e318  add x0,x0,#0x2e0
  0064e31c  bl 0x008508d4
  0064e320  cbz w0,0x00749974
  0064e324  bl 0x0075d510
  0064e328  adrp x0,0x98d000
  0064e32c  add x0,x0,#0x635
  0064e330  bl 0x0075d5f4
  0064e334  adrp x8,0x98c000
  0064e338  add x8,x8,#0x2d8
  0064e33c  str x0,[x8], #0x8
  0064e340  mov x0,x8
  0064e344  bl 0x00850a04
  0064e348  b 0x00749974
  0064f2a8  bl 0x008714c0
*/

/* ELF VA 0x0064f2ac | FUN_0074f2ac */

void FUN_0074f2ac(byte *param_1,undefined8 param_2)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  long *plVar5;
  ulong *puVar6;
  byte *pbVar7;
  ulong uVar8;
  char *pcVar9;
  long lVar10;
  undefined8 uVar11;
  byte local_338 [16];
  void *local_328;
  byte local_320 [8];
  undefined8 uStack_318;
  undefined8 local_310;
  byte local_308 [8];
  undefined8 uStack_300;
  undefined8 local_2f8;
  ulong local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  byte local_2d8 [8];
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  long local_2a0 [4];
  long *local_280;
  ulong local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  ulong local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  ulong local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  ulong local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined1 local_210;
  undefined6 uStack_20f;
  undefined1 uStack_209;
  undefined7 uStack_208;
  undefined1 uStack_201;
  undefined8 local_200;
  ulong local_1f8;
  undefined8 *puStack_1f0;
  undefined8 local_1e8;
  ulong local_1e0;
  double local_1d8;
  undefined8 local_1d0;
  ulong local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  byte local_1b0;
  undefined5 uStack_1af;
  undefined2 uStack_1aa;
  undefined1 uStack_1a8;
  undefined5 uStack_1a7;
  undefined1 local_1a2;
  undefined1 uStack_1a1;
  void *local_1a0;
  ulong local_198;
  undefined8 local_190;
  undefined8 local_188;
  ulong local_180;
  ulong uStack_178;
  void *local_170;
  ulong local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  byte local_150;
  undefined7 uStack_14f;
  undefined1 local_148;
  undefined7 uStack_147;
  void *local_140;
  ulong local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  ulong local_120;
  undefined8 uStack_118;
  void *local_110;
  undefined1 local_108 [8];
  undefined1 auStack_100 [8];
  undefined8 local_f8;
  undefined1 local_f0 [8];
  undefined1 auStack_e8 [8];
  undefined8 local_e0;
  undefined1 local_d8 [8];
  undefined1 auStack_d0 [8];
  undefined8 local_c8;
  undefined1 local_c0 [8];
  undefined1 auStack_b8 [8];
  undefined8 local_b0;
  undefined1 local_a8 [8];
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined1 local_90 [8];
  undefined1 auStack_88 [8];
  undefined8 local_80;
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  if (((DAT_0098c130 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0098c130), iVar4 != 0)) {
    FUN_0075bdd8();
    DAT_0098c128 = FUN_0075be58(&DAT_0098d510);
    FUN_00850a04(&DAT_0098c130);
  }
  uStack_118 = 0;
  local_110 = (void *)0x0;
  local_120 = 0;
  pcVar9 = (char *)(DAT_0098c128 + -1);
  do {
    pcVar9 = pcVar9 + 1;
  } while (*pcVar9 != '\0');
  FUN_00414fb0(&local_120);
  FUN_00633124(local_338,param_2,&local_120);
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
  FUN_00850688(&local_120,local_338,0);
  if (((char)local_120 == -1) || ((char)local_120 == '\0')) {
    if ((DAT_0098c148 & 1) == 0) goto LAB_0074fcec;
LAB_0074f374:
    local_150 = 0;
    uStack_14f = 0;
    local_148 = 0;
    uStack_147 = 0;
    local_2a8 = DAT_0098c140;
    FUN_0039b178(&local_150,&local_2a8);
    local_140 = (void *)0x0;
    local_138 = 5;
    local_130 = 1;
    uStack_128 = 0;
    FUN_003733d0(&local_120,&local_150,2,1,2);
    local_110 = (void *)0x0;
    if (((DAT_0098c160 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0098c160), iVar4 != 0)) {
      FUN_0075bf68();
      DAT_0098c158 = FUN_0075bff8(&DAT_0098c0a4);
      FUN_00850a04(&DAT_0098c160);
    }
    local_180 = 0;
    uStack_178 = 0;
    local_2b0 = DAT_0098c158;
    FUN_0039b178(&local_180,&local_2b0);
    local_170 = (void *)0x0;
    if (((DAT_0098c178 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0098c178), iVar4 != 0)) {
      FUN_0075c054();
      DAT_0098c170 = FUN_0075bff8(&DAT_0098c0ac);
      FUN_00850a04(&DAT_0098c178);
    }
    local_168 = 0;
    uStack_160 = 0;
    local_2b8 = DAT_0098c170;
    FUN_0039b178(&local_168,&local_2b8);
    local_158 = 0;
    FUN_003733d0(local_108,&local_180,2,1,2);
    local_f8 = 0;
    if (((DAT_0098c190 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0098c190), iVar4 != 0)) {
      FUN_0075c0e4();
      DAT_0098c188 = FUN_0075c160(&DAT_0098d350);
      FUN_00850a04(&DAT_0098c190);
    }
    local_1b0 = 0;
    uStack_1af = 0;
    uStack_1aa = 0;
    uStack_1a8 = 0;
    uStack_1a7 = 0;
    local_1a2 = 0;
    uStack_1a1 = 0;
    local_2c0 = DAT_0098c188;
    FUN_0039b178(&local_1b0,&local_2c0);
    local_1a0 = (void *)0x0;
    local_198 = 0;
    local_190 = 0;
    FUN_0039b258(&local_198,&DAT_0016f83a);
    local_188 = 0;
    FUN_003733d0(local_f0,&local_1b0,2,1,2);
    local_e0 = 0;
    if (((DAT_0098c1a8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0098c1a8), iVar4 != 0)) {
      FUN_0075c1a4();
      DAT_0098c1a0 = FUN_0075bff8(&DAT_0098c0b4);
      FUN_00850a04(&DAT_0098c1a8);
    }
    local_1e0 = 0;
    local_1d8 = 0.0;
    local_2c8 = DAT_0098c1a0;
    FUN_0039b178(&local_1e0,&local_2c8);
    local_1d0 = 0;
    FUN_003733d0(local_2d8,0,0,0,1);
    uStack_1c0 = uStack_2d0;
    local_1c8 = (ulong)local_2d8[0];
    local_2d8[0] = 0;
    uStack_2d0 = 0;
    local_1b8 = 0;
    FUN_003733d0(local_d8,&local_1e0,2,1,2);
    local_c8 = 0;
    if (((DAT_0098c1c0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0098c1c0), iVar4 != 0)) {
      FUN_0075c234();
      DAT_0098c1b8 = FUN_0050ce54(&DAT_0098d4a0);
      FUN_00850a04(&DAT_0098c1c0);
    }
    local_210 = 0;
    uStack_20f = 0;
    uStack_209 = 0;
    uStack_208 = 0;
    uStack_201 = 0;
    local_2e0 = DAT_0098c1b8;
    FUN_0039b178(&local_210,&local_2e0);
    local_200 = 0;
    uStack_2e8 = 0;
    local_2f0 = 2;
    puStack_1f0 = (undefined8 *)FUN_0086ab34(0x18);
    *puStack_1f0 = 0;
    puStack_1f0[1] = 0;
    puStack_1f0[2] = 0;
    local_1f8 = local_2f0;
    local_2f0 = local_2f0 & 0xffffffffffffff00;
    uStack_2e8 = 0;
    local_1e8 = 0;
    FUN_003733d0(local_c0,&local_210,2,1,2);
    local_b0 = 0;
    if (((DAT_0098c1d8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0098c1d8), iVar4 != 0)) {
      FUN_0075c2b8();
      DAT_0098c1d0 = FUN_0075c340(&DAT_0098d560);
      FUN_00850a04(&DAT_0098c1d8);
    }
    local_240 = 0;
    uStack_238 = 0;
    local_2f8 = DAT_0098c1d0;
    FUN_0039b178(&local_240,&local_2f8);
    local_230 = 0;
    FUN_003733d0(local_308,0,0,0,1);
    uStack_220 = uStack_300;
    local_228 = (ulong)local_308[0];
    local_308[0] = 0;
    uStack_300 = 0;
    local_218 = 0;
    FUN_003733d0(local_a8,&local_240,2,1,2);
    local_98 = 0;
    if (((DAT_0098c1f0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0098c1f0), iVar4 != 0)) {
      FUN_0075c394();
      DAT_0098c1e8 = FUN_0075c160(&DAT_0098d360);
      FUN_00850a04(&DAT_0098c1f0);
    }
    local_270 = 0;
    uStack_268 = 0;
    local_310 = DAT_0098c1e8;
    FUN_0039b178(&local_270,&local_310);
    local_260 = 0;
    FUN_003733d0(local_320,0,0,0,1);
    uStack_250 = uStack_318;
    local_258 = (ulong)local_320[0];
    local_320[0] = 0;
    uStack_318 = 0;
    local_248 = 0;
    FUN_003733d0(local_90,&local_270,2,1,2);
    local_80 = 0;
    FUN_003733d0(param_1,&local_120,7,1,2);
    FUN_00366678(auStack_88,local_90[0]);
    FUN_00366678(auStack_a0,local_a8[0]);
    FUN_00366678(auStack_b8,local_c0[0]);
    FUN_00366678(auStack_d0,local_d8[0]);
    FUN_00366678(auStack_e8,local_f0[0]);
    FUN_00366678(auStack_100,local_108[0]);
    FUN_00366678(&uStack_118,local_120 & 0xff);
    FUN_00366678(&uStack_250,local_258 & 0xff);
    FUN_00366678(&uStack_268,local_270 & 0xff);
    FUN_00366678(&uStack_318,local_320[0]);
    FUN_00366678(&uStack_220,local_228 & 0xff);
    FUN_00366678(&uStack_238,local_240 & 0xff);
    FUN_00366678(&uStack_300,local_308[0]);
    FUN_00366678(&puStack_1f0,local_1f8 & 0xff);
    FUN_00366678(&uStack_208,local_210);
    FUN_00366678(&uStack_2e8,local_2f0 & 0xff);
    FUN_00366678(&uStack_1c0,local_1c8 & 0xff);
    FUN_00366678(&local_1d8,local_1e0 & 0xff);
    FUN_00366678(&uStack_2d0,local_2d8[0]);
    FUN_00366678(&local_190,local_198 & 0xff);
    FUN_00366678(&uStack_1a8,local_1b0);
    FUN_00366678(&uStack_160,local_168 & 0xff);
    FUN_00366678(&uStack_178,local_180 & 0xff);
    FUN_00366678(&local_130,local_138 & 0xff);
    FUN_00366678(&local_148,local_150);
  }
  else {
    FUN_00750928(&local_120,local_338);
    local_280 = (long *)0x0;
    FUN_00518e28(param_1,&local_120,local_2a0,1,0);
    if (local_280 == local_2a0) {
      lVar10 = 4;
      plVar5 = local_2a0;
LAB_0074f890:
      (**(code **)(*plVar5 + lVar10 * 8))();
    }
    else if (local_280 != (long *)0x0) {
      lVar10 = 5;
      plVar5 = local_280;
      goto LAB_0074f890;
    }
    if ((local_120 & 1) != 0) {
      free(local_110);
    }
    if (((DAT_0098c208 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0098c208), iVar4 != 0)) {
      FUN_0075c410();
      DAT_0098c200 = FUN_00586944(&DAT_0098d280);
      FUN_00850a04(&DAT_0098c208);
    }
    local_150 = (byte)DAT_0098c200;
    uStack_14f = (undefined7)((ulong)DAT_0098c200 >> 8);
    pcVar9 = (char *)FUN_00532604(param_1,&local_150);
    uVar3 = 0;
    uVar8 = 5;
    uStack_118 = 1;
    local_120 = 5;
    if ((*pcVar9 != '\t') && (!NAN(*(double *)(pcVar9 + 8)) || *pcVar9 != '\a')) {
      uVar3 = FUN_003c31b4(pcVar9,&local_120);
      uVar8 = local_120 & 0xff;
      uVar3 = uVar3 ^ 1;
    }
    FUN_00366678((ulong)&local_120 | 8,uVar8);
    if ((uVar3 & 1) != 0) {
      if (((DAT_0098c220 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0098c220), iVar4 != 0)) {
        FUN_0075c48c();
        DAT_0098c218 = FUN_00586944(&DAT_0098d290);
        FUN_00850a04(&DAT_0098c220);
      }
      local_180 = DAT_0098c218;
      pcVar9 = (char *)FUN_00532604(param_1,&local_180);
      uVar3 = 0;
      uVar8 = 5;
      uStack_118 = 2;
      local_120 = 5;
      if ((*pcVar9 != '\t') && (!NAN(*(double *)(pcVar9 + 8)) || *pcVar9 != '\a')) {
        uVar3 = FUN_003c31b4(pcVar9,&local_120);
        uVar8 = local_120 & 0xff;
        uVar3 = uVar3 ^ 1;
      }
      FUN_00366678((ulong)&local_120 | 8,uVar8);
      if ((uVar3 & 1) == 0) goto LAB_0074f9a0;
LAB_0074fcbc:
      uVar11 = FUN_0075af60();
      FUN_002c318c(&local_120,uVar11);
      if (*(long *)(lVar2 + 0x28) != local_78) goto LAB_00750420;
      FUN_007506cc(&local_120);
LAB_0074fcec:
      iVar4 = FUN_008508d4(&DAT_0098c148);
      if (iVar4 != 0) {
        FUN_0075beb8();
        DAT_0098c140 = FUN_0075bf34(&DAT_0098d270);
        FUN_00850a04(&DAT_0098c148);
      }
      goto LAB_0074f374;
    }
LAB_0074f9a0:
    if (((DAT_0098c238 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0098c238), iVar4 != 0)) {
      FUN_0075c508();
      DAT_0098c230 = FUN_0075c598(&DAT_0098c0bc);
      FUN_00850a04(&DAT_0098c238);
    }
    local_1b0 = (byte)DAT_0098c230;
    uStack_1af = (undefined5)((ulong)DAT_0098c230 >> 8);
    uStack_1aa = (undefined2)((ulong)DAT_0098c230 >> 0x30);
    pcVar9 = (char *)FUN_00532604(param_1,&local_1b0);
    if (*pcVar9 != '\x01') goto LAB_0074fcbc;
    if (((DAT_0098c250 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0098c250), iVar4 != 0)) {
      FUN_0075c5f4();
      DAT_0098c248 = FUN_0075c678(&DAT_0098d4b0);
      FUN_00850a04(&DAT_0098c250);
    }
    local_1e0 = DAT_0098c248;
    pcVar9 = (char *)FUN_00532604(param_1,&local_1e0);
    if (*pcVar9 != '\x02') goto LAB_0074fcbc;
    FUN_0036dc54(&local_1e0,param_1);
    FUN_0075b074(param_1,0);
    bVar1 = *param_1;
    uVar3 = (uint)(byte)local_1e0;
    if ((bVar1 == 7) && (NAN(*(double *)(param_1 + 8)))) {
      if ((9 < (byte)local_1e0) || ((1 << (ulong)(uVar3 & 0x1f) & 0x2e0U) == 0)) goto LAB_0074fa98;
    }
    else if (uVar3 == 7) {
      if ((bVar1 != 9) && (!NAN(local_1d8) || 2 < bVar1 - 5)) {
LAB_0074fa98:
        uVar8 = FUN_003c31b4(param_1,&local_1e0);
        if ((uVar8 & 1) == 0) {
          local_1b0 = 0x1a;
          local_1a2 = 0;
          uStack_1af = 0x6574617473;
          uStack_1aa = 0x622e;
          uStack_1a8 = 0x65;
          uStack_1a7 = 0x2d65726f66;
          puVar6 = (ulong *)FUN_00826470(&local_1b0,"modules-v1");
          local_170 = (void *)puVar6[2];
          uStack_178 = puVar6[1];
          local_180 = *puVar6;
          puVar6[1] = 0;
          puVar6[2] = 0;
          *puVar6 = 0;
          pbVar7 = (byte *)FUN_00826470(&local_180,".json");
          uVar11 = *(undefined8 *)(pbVar7 + 1);
          local_150 = *pbVar7;
          local_210 = (undefined1)uVar11;
          uStack_20f = (undefined6)((ulong)uVar11 >> 8);
          local_140 = *(void **)(pbVar7 + 0x10);
          uStack_209 = (undefined1)*(undefined8 *)(pbVar7 + 8);
          uStack_208 = (undefined7)((ulong)*(undefined8 *)(pbVar7 + 8) >> 8);
          pbVar7[8] = 0;
          pbVar7[9] = 0;
          pbVar7[10] = 0;
          pbVar7[0xb] = 0;
          pbVar7[0xc] = 0;
          pbVar7[0xd] = 0;
          pbVar7[0xe] = 0;
          pbVar7[0xf] = 0;
          pbVar7[0x10] = 0;
          pbVar7[0x11] = 0;
          pbVar7[0x12] = 0;
          pbVar7[0x13] = 0;
          pbVar7[0x14] = 0;
          pbVar7[0x15] = 0;
          pbVar7[0x16] = 0;
          pbVar7[0x17] = 0;
          pbVar7[0] = 0;
          pbVar7[1] = 0;
          pbVar7[2] = 0;
          pbVar7[3] = 0;
          pbVar7[4] = 0;
          pbVar7[5] = 0;
          pbVar7[6] = 0;
          pbVar7[7] = 0;
          uStack_14f = (undefined7)uVar11;
          local_148 = uStack_209;
          uStack_147 = uStack_208;
          FUN_00633124(&local_120,param_2,&local_150);
          if ((local_150 & 1) != 0) {
            free(local_140);
          }
          if ((local_180 & 1) != 0) {
            free(local_170);
          }
          if ((local_1b0 & 1) != 0) {
            free(local_1a0);
          }
          FUN_00850688(&local_150,&local_120,0);
          if ((local_150 == 0xff) || (local_150 == 0)) {
            FUN_00364420(&local_150,&local_1e0,2,0x20,0,0);
            FUN_00754ba4(&local_120,&local_150);
            if ((local_150 & 1) != 0) {
              free(local_140);
            }
          }
          FUN_00364420(&local_150,param_1,2,0x20,0,0);
          FUN_00754ba4(local_338,&local_150);
          if ((local_150 & 1) != 0) {
            free(local_140);
          }
          if ((local_120 & 1) != 0) {
            free(local_110);
          }
        }
      }
    }
    else if ((bVar1 != 9) && (uVar3 != 9)) goto LAB_0074fa98;
    FUN_00366678(&local_1d8,local_1e0 & 0xff);
  }
  if ((local_338[0] & 1) != 0) {
    free(local_328);
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
LAB_00750420:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00650530 | FUN_00750530 */

void FUN_00750530(undefined8 param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  int iVar4;
  char *pcVar5;
  ulong local_68;
  undefined8 local_60;
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  void *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  local_50 = 0;
  uStack_48 = 0;
  local_40 = (void *)0x0;
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  FUN_00414fb0(&local_50,pbVar2,pbVar2 + uVar1);
  if (((DAT_0098c280 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0098c280), iVar4 != 0)) {
    FUN_0075d06c();
    FUN_0075d230(&DAT_0098d7df);
    DAT_0098c278 = &DAT_0098d7df;
    FUN_00850a04(&DAT_0098c280);
  }
  local_60 = 0;
  local_58 = (void *)0x0;
  local_68 = 0;
  pcVar5 = DAT_0098c278 + -1;
  do {
    pcVar5 = pcVar5 + 1;
  } while (*pcVar5 != '\0');
  FUN_00414fb0(&local_68);
  FUN_00633124(param_1,&local_50,&local_68);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if ((local_50 & 1) == 0) {
    if (*(long *)(lVar3 + 0x28) == local_38) {
      return;
    }
  }
  else {
    free(local_40);
    if (*(long *)(lVar3 + 0x28) == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006506cc | FUN_007506cc */

void FUN_007506cc(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_0086ac5c(0x10);
  if (((DAT_0098c2f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c2f8), iVar2 != 0)) {
    FUN_0075d6d0();
    FUN_00337bf4(&DAT_0098d816);
    DAT_0098c2f0 = &DAT_0098d816;
    FUN_00850a04(&DAT_0098c2f8);
  }
  FUN_0081c2fc(auStack_50,DAT_0098c2f0,param_1);
  FUN_00825718(uVar3,auStack_50);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar3,&PTR_PTR_0087b328,FUN_00850f64);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00650804 | FUN_00750804 */

undefined8 * FUN_00750804(void)

{
  int iVar1;
  
  if (((DAT_0098c310 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c310), iVar1 != 0)) {
    FUN_0075d7b4();
    if (DAT_0098deb3 != '\0') {
      DAT_0098de48 = DAT_0098de48 ^ 0x2b6d351965cda327;
      DAT_0098de50 = DAT_0098de50 ^ 0x2b6d351965cda327;
      DAT_0098de58 = DAT_0098de58 ^ 0x2b6d351965cda327;
      DAT_0098de60 = DAT_0098de60 ^ 0x2b6d351965cda327;
      DAT_0098deb3 = '\0';
      DAT_0098de70 = DAT_0098de70 ^ 0x2b6d351965cda327;
      DAT_0098deb0 = DAT_0098deb0 ^ 0x27;
      DAT_0098de68 = DAT_0098de68 ^ 0x2b6d351965cda327;
      DAT_0098de80 = DAT_0098de80 ^ 0x2b6d351965cda327;
      DAT_0098de78 = DAT_0098de78 ^ 0x2b6d351965cda327;
      DAT_0098deb1 = DAT_0098deb1 ^ 0xa3;
      DAT_0098de88 = DAT_0098de88 ^ 0x2b6d351965cda327;
      DAT_0098de90 = DAT_0098de90 ^ 0x2b6d351965cda327;
      DAT_0098deb2 = DAT_0098deb2 ^ 0xcd;
      DAT_0098de98 = DAT_0098de98 ^ 0x2b6d351965cda327;
      DAT_0098dea0 = DAT_0098dea0 ^ 0x2b6d351965cda327;
      DAT_0098dea8 = DAT_0098dea8 ^ 0x2b6d351965cda327;
    }
    DAT_0098c308 = &DAT_0098de48;
    FUN_00850a04(&DAT_0098c310);
    return DAT_0098c308;
  }
  return DAT_0098c308;
}


/* ELF VA 0x00650928 | FUN_00750928 */

void FUN_00750928(ulong *param_1,byte *param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  undefined ***pppuVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined ***__n;
  byte *pbVar7;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined **local_1a8 [2];
  undefined1 auStack_198 [16];
  byte abStack_188 [152];
  undefined **appuStack_f0 [19];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pppuVar4 = local_1a8;
  pbVar7 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar7 = param_2 + 1;
  }
  FUN_00362f74(local_1a8,pbVar7,6);
  if ((abStack_188[(long)local_1a8[0][-3]] & 5) == 0) {
    FUN_0082a54c(local_1a8);
    if ((long)__n - 0x200001U < 0xffffffffffe00000) {
      param_1 = (ulong *)FUN_0075dadc();
      pppuVar4 = __n;
      if ((*param_2 & 1) != 0) goto LAB_00750b6c;
      uStack_1d8 = *(undefined8 *)(param_2 + 8);
      local_1e0 = *(undefined8 *)param_2;
      local_1d0 = *(undefined8 *)(param_2 + 0x10);
      goto LAB_00750b78;
    }
    if (__n < (undefined ***)0x17) {
      pbVar7 = (byte *)((long)param_1 + 1);
      *(byte *)param_1 = (byte)((int)__n << 1);
    }
    else {
      uVar1 = ((ulong)__n | 0xf) + 1;
      pbVar7 = (byte *)FUN_0086ab34(uVar1);
      param_1[1] = (ulong)__n;
      param_1[2] = (ulong)pbVar7;
      *param_1 = uVar1 | 1;
    }
    memset(pbVar7,0,(size_t)__n);
    pbVar7[(long)__n] = 0;
    FUN_0082a648(local_1a8,0,0);
    pbVar7 = (byte *)param_1[2];
    if ((*param_1 & 1) == 0) {
      pbVar7 = (byte *)((long)param_1 + 1);
    }
    plVar3 = (long *)FUN_0082a454(local_1a8,pbVar7,__n);
    if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) == 0) {
      local_1a8[0] = &PTR_FUN_00879c00;
      appuStack_f0[0] = &PTR_FUN_00879c28;
      FUN_0082b42c(auStack_198);
      FUN_00829bcc(local_1a8,&PTR_DAT_00879c40);
      thunk_FUN_00829674(appuStack_f0);
      if (*(long *)(lVar2 + 0x28) == local_58) {
        return;
      }
      goto LAB_00750cf0;
    }
    pppuVar4 = (undefined ***)FUN_0075db78();
    if ((*param_2 & 1) != 0) goto LAB_00750bb8;
    uStack_1d8 = *(undefined8 *)(param_2 + 8);
    local_1e0 = *(undefined8 *)param_2;
    local_1d0 = *(undefined8 *)(param_2 + 0x10);
  }
  else {
    param_1 = (ulong *)FUN_0075da40();
    if ((*param_2 & 1) == 0) {
      uStack_1d8 = *(undefined8 *)(param_2 + 8);
      local_1e0 = *(undefined8 *)param_2;
      local_1d0 = *(undefined8 *)(param_2 + 0x10);
    }
    else {
      FUN_002f188c(&local_1e0,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    }
    puVar5 = (undefined8 *)FUN_00825c74(&local_1e0,0,param_1);
    local_1b0 = puVar5[2];
    uStack_1b8 = puVar5[1];
    local_1c0 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_00750cf0;
    FUN_007506cc(&local_1c0);
LAB_00750b6c:
    FUN_002f188c(&local_1e0,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
LAB_00750b78:
    puVar5 = (undefined8 *)FUN_00825c74(&local_1e0,0,param_1);
    local_1b0 = puVar5[2];
    uStack_1b8 = puVar5[1];
    local_1c0 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_00750cf0;
    FUN_007506cc(&local_1c0);
LAB_00750bb8:
    FUN_002f188c(&local_1e0,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
  puVar5 = (undefined8 *)FUN_00825c74(&local_1e0,0,pppuVar4);
  local_1b0 = puVar5[2];
  uStack_1b8 = puVar5[1];
  local_1c0 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if (*(long *)(lVar2 + 0x28) == local_58) {
    uVar6 = FUN_007506cc(&local_1c0);
    if ((*param_1 & 1) != 0) {
      free((void *)param_1[2]);
    }
    FUN_0031e5c4(local_1a8);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar6);
    }
  }
LAB_00750cf0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00650cf4 | FUN_00750cf4 */

undefined8 * FUN_00750cf4(void)

{
  int iVar1;
  
  if (((DAT_0098c3d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c3d8), iVar1 != 0)) {
    FUN_0075e3fc();
    if (DAT_0098d9b3 != '\0') {
      DAT_0098d988 = DAT_0098d988 ^ 0xdd3955d9efbff58d;
      DAT_0098d990 = DAT_0098d990 ^ 0xdd3955d9efbff58d;
      DAT_0098d9b0 = DAT_0098d9b0 ^ 0x8d;
      DAT_0098d998 = DAT_0098d998 ^ 0xdd3955d9efbff58d;
      DAT_0098d9b3 = '\0';
      DAT_0098d9a0 = DAT_0098d9a0 ^ 0xdd3955d9efbff58d;
      DAT_0098d9a8 = DAT_0098d9a8 ^ 0xdd3955d9efbff58d;
      DAT_0098d9b1 = DAT_0098d9b1 ^ 0xf5;
      DAT_0098d9b2 = DAT_0098d9b2 ^ 0xbf;
    }
    DAT_0098c3d0 = &DAT_0098d988;
    FUN_00850a04(&DAT_0098c3d8);
    return DAT_0098c3d0;
  }
  return DAT_0098c3d0;
}


/* ELF VA 0x00650df8 | FUN_00750df8 */

void FUN_00750df8(byte *param_1,byte *param_2,ulong *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  void *pvVar4;
  long extraout_x1;
  long extraout_x1_00;
  undefined8 uVar5;
  undefined8 uVar6;
  char local_118 [24];
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  ulong local_e8;
  undefined8 uStack_e0;
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  byte local_b8 [16];
  void *local_a8;
  long local_a0;
  long local_98;
  byte local_80 [8];
  ulong uStack_78;
  void *local_70;
  long local_68;
  long local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if ((*param_3 & 1) == 0) {
    uStack_c8 = param_3[1];
    local_d0 = *param_3;
    local_c0 = (void *)param_3[2];
  }
  else {
    FUN_002f188c(&local_d0,param_3[2],param_3[1]);
  }
  FUN_007274b0(local_80,&local_d0,0);
  uVar1 = (ulong)(local_80[0] >> 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = uStack_78;
  }
  if ((local_80[0] & 1) == 0) {
    if ((local_d0 & 1) != 0) goto LAB_00750eb4;
LAB_00750e84:
    if (uVar1 == 0) goto LAB_00750ec0;
LAB_00750e88:
    if ((*param_2 & 1) != 0) goto LAB_00750ee8;
    uVar6 = *(undefined8 *)param_2;
    uVar5 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)param_1 = uVar6;
    *(undefined8 *)(param_1 + 0x10) = uVar5;
  }
  else {
    free(local_70);
    if ((local_d0 & 1) == 0) goto LAB_00750e84;
LAB_00750eb4:
    free(local_c0);
    if (uVar1 != 0) goto LAB_00750e88;
LAB_00750ec0:
    uVar5 = FUN_0075e65c();
    FUN_002c318c(local_80,uVar5);
    if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_00751254;
    FUN_007506cc(local_80);
LAB_00750ee8:
    FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
  FUN_008506b4(local_80,param_1,0);
  if (local_80[0] != 3) {
    uVar1 = param_3[1];
    pbVar2 = (byte *)param_3[2];
    local_e8 = 0;
    uStack_e0 = 0;
    local_d8 = (void *)0x0;
    if (((byte)*param_3 & 1) == 0) {
      pbVar2 = (byte *)((long)param_3 + 1);
      uVar1 = (ulong)(byte)((byte)*param_3 >> 1);
    }
    FUN_00414fb0(&local_e8,pbVar2,pbVar2 + uVar1);
    FUN_008245a8(local_80,&local_e8);
    FUN_00824708(local_b8,&local_e8);
    while( true ) {
      if ((local_68 == local_a0) && (local_60 == local_98)) {
        if ((local_b8[0] & 1) != 0) {
          free(local_a8);
        }
        if ((local_80[0] & 1) != 0) {
          free(local_70);
        }
        if ((local_e8 & 1) == 0) {
          if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_00751254;
        }
        else {
          free(local_d8);
          if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_00751254;
        }
        return;
      }
      if ((local_80[0] & 1) == 0) {
        local_100 = (ulong)local_80[0];
        uStack_f8 = uStack_78;
        local_f0 = local_70;
      }
      else {
        FUN_002f188c(&local_100,local_70,uStack_78);
      }
      FUN_00823790(&local_100);
      if (extraout_x1 == 0) {
        FUN_00823998(param_1);
        if (extraout_x1_00 != 0) {
          FUN_0081bba8(param_1,0x2f);
        }
        uVar1 = local_100 >> 1 & 0x7f;
        pvVar4 = (void *)((ulong)&local_100 | 1);
        if ((local_100 & 1) != 0) {
          uVar1 = uStack_f8;
          pvVar4 = local_f0;
        }
        FUN_0081b7f0(param_1,pvVar4,uVar1);
      }
      else {
        FUN_00826250(param_1,&local_100);
      }
      FUN_008506b4(local_118,param_1,0);
      if (local_118[0] == '\x03') break;
      if ((local_100 & 1) != 0) {
        free(local_f0);
      }
      FUN_00824728(local_80);
    }
    uVar5 = FUN_0075e7c4();
    FUN_0081c2fc(local_118,uVar5,param_3);
    if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_00751254;
    FUN_007506cc(local_118);
  }
  uVar5 = FUN_0075e6f8();
  FUN_002c318c(local_80,uVar5);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    uVar5 = FUN_007506cc(local_80);
    if ((local_80[0] & 1) != 0) {
      free(local_70);
    }
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 0x10));
    }
    if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar5);
    }
  }
LAB_00751254:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00651258 | FUN_00751258 */

undefined8 * FUN_00751258(void)

{
  int iVar1;
  
  if (((DAT_0098c438 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c438), iVar1 != 0)) {
    FUN_0075f03c();
    if (DAT_0098da15 != '\0') {
      DAT_0098d9e8 = DAT_0098d9e8 ^ 0x61f17745c7a9fbe5;
      DAT_0098d9f0 = DAT_0098d9f0 ^ 0x61f17745c7a9fbe5;
      DAT_0098da10 = DAT_0098da10 ^ 0xe5;
      DAT_0098da11 = DAT_0098da11 ^ 0xfb;
      DAT_0098da12 = DAT_0098da12 ^ 0xa9;
      DAT_0098d9f8 = DAT_0098d9f8 ^ 0x61f17745c7a9fbe5;
      DAT_0098da00 = DAT_0098da00 ^ 0x61f17745c7a9fbe5;
      DAT_0098da08 = DAT_0098da08 ^ 0x61f17745c7a9fbe5;
      DAT_0098da13 = DAT_0098da13 ^ 199;
      DAT_0098da14 = DAT_0098da14 ^ 0x45;
      DAT_0098da15 = '\0';
    }
    DAT_0098c430 = &DAT_0098d9e8;
    FUN_00850a04(&DAT_0098c438);
    return DAT_0098c430;
  }
  return DAT_0098c430;
}


/* ELF VA 0x00651378 | FUN_00751378 */

undefined * FUN_00751378(void)

{
  int iVar1;
  
  if (((DAT_0098c450 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c450), iVar1 != 0)) {
    FUN_0075f120();
    FUN_0075f350(&DAT_0098d8bd);
    DAT_0098c448 = &DAT_0098d8bd;
    FUN_00850a04(&DAT_0098c450);
    return DAT_0098c448;
  }
  return DAT_0098c448;
}


/* ELF VA 0x00651414 | FUN_00751414 */

undefined8 * FUN_00751414(void)

{
  int iVar1;
  
  if (((DAT_0098c488 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c488), iVar1 != 0)) {
    FUN_0075f424();
    if (DAT_0098da45 != '\0') {
      DAT_0098da45 = '\0';
      DAT_0098da40 = DAT_0098da40 ^ 0x21;
      DAT_0098da18 = DAT_0098da18 ^ 0x7bfd053919dfe721;
      DAT_0098da20 = DAT_0098da20 ^ 0x7bfd053919dfe721;
      DAT_0098da41 = DAT_0098da41 ^ 0xe7;
      DAT_0098da42 = DAT_0098da42 ^ 0xdf;
      DAT_0098da28 = DAT_0098da28 ^ 0x7bfd053919dfe721;
      DAT_0098da30 = DAT_0098da30 ^ 0x7bfd053919dfe721;
      DAT_0098da38 = DAT_0098da38 ^ 0x7bfd053919dfe721;
      DAT_0098da43 = DAT_0098da43 ^ 0x19;
      DAT_0098da44 = DAT_0098da44 ^ 0x39;
    }
    DAT_0098c480 = &DAT_0098da18;
    FUN_00850a04(&DAT_0098c488);
    return DAT_0098c480;
  }
  return DAT_0098c480;
}


/* ELF VA 0x00651534 | FUN_00751534 */

bool FUN_00751534(byte *param_1,char *param_2)

{
  ulong uVar1;
  ulong __n;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  bool bVar5;
  int iVar6;
  size_t __n_00;
  byte *pbVar7;
  void *pvVar8;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  __n_00 = strlen(param_2);
  if (0xffffffffffffffef < __n_00) {
    if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_60);
    }
    goto LAB_007516c8;
  }
  if (__n_00 < 0x17) {
    pvVar8 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)((int)__n_00 << 1));
    if (__n_00 != 0) goto LAB_007515b4;
  }
  else {
    pvVar8 = (void *)FUN_0086ab34((__n_00 | 0xf) + 1);
    local_60 = (__n_00 | 0xf) + 2;
    local_58 = __n_00;
    local_50 = pvVar8;
LAB_007515b4:
    memcpy(pvVar8,param_2,__n_00);
  }
  uVar4 = local_60;
  *(undefined1 *)((long)pvVar8 + __n_00) = 0;
  bVar5 = false;
  bVar2 = *param_1;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  __n = local_60 >> 1 & 0x7f;
  if ((local_60 & 1) != 0) {
    __n = local_58;
  }
  if (__n <= uVar1) {
    if (__n == 0xffffffffffffffff) {
      if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4a70(param_1);
      }
      goto LAB_007516c8;
    }
    pbVar7 = *(byte **)(param_1 + 0x10);
    pvVar8 = (void *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      pvVar8 = local_50;
    }
    if ((bVar2 & 1) == 0) {
      pbVar7 = param_1 + 1;
    }
    iVar6 = memcmp(pbVar7 + (uVar1 - __n),pvVar8,__n);
    bVar5 = iVar6 == 0;
  }
  if ((uVar4 & 1) != 0) {
    free(local_50);
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return bVar5;
  }
LAB_007516c8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006516cc | FUN_007516cc */

uint FUN_007516cc(ulong *param_1)

{
  size_t sVar1;
  long *plVar2;
  long lVar3;
  char *__s2;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  size_t __n;
  undefined8 uVar7;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  byte local_50 [8];
  size_t local_48;
  long *local_40;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  if ((*param_1 & 1) == 0) {
    uStack_68 = param_1[1];
    local_70 = *param_1;
    local_60 = (void *)param_1[2];
  }
  else {
    FUN_002f188c(&local_70,param_1[2],param_1[1]);
  }
  FUN_007274b0(local_50,&local_70,0);
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  sVar1 = (ulong)(local_50[0] >> 1);
  if ((local_50[0] & 1) != 0) {
    sVar1 = local_48;
  }
  if ((sVar1 == 0) || (uVar6 = FUN_006f018c(local_50), (uVar6 & 1) != 0)) goto LAB_00751764;
  uVar6 = FUN_00785008(local_50);
  if ((uVar6 & 1) == 0) {
    sVar1 = (ulong)(local_50[0] >> 1);
    if ((local_50[0] & 1) != 0) {
      sVar1 = local_48;
    }
    if (sVar1 == 0x22) {
      plVar2 = (long *)((ulong)local_50 | 1);
      if ((local_50[0] & 1) != 0) {
        plVar2 = local_40;
      }
      if ((((*plVar2 == 0x2f72697a7a69656e && plVar2[1] == 0x615f6d6f74737563) &&
           plVar2[2] == 0x73612e6576697463) && plVar2[3] == 0x742e70697a2e6374) &&
          (short)plVar2[4] == 0x626d) goto LAB_00751778;
    }
    else if (sVar1 == 0x1e) {
      plVar2 = (long *)((ulong)local_50 | 1);
      if ((local_50[0] & 1) != 0) {
        plVar2 = local_40;
      }
      if (((*plVar2 == 0x2f72697a7a69656e && plVar2[1] == 0x615f6d6f74737563) &&
          plVar2[2] == 0x73612e6576697463) && *(long *)((long)plVar2 + 0x16) == 0x70697a2e63747361)
      goto LAB_00751778;
    }
    iVar4 = FUN_00826168(local_50,0,0x12,"neizzir/custom_db/");
    if ((iVar4 == 0) &&
       ((uVar6 = FUN_00751534(local_50,".astc.zip"), (uVar6 & 1) != 0 ||
        (uVar6 = FUN_00751534(local_50,".astc.zip.tmb"), (uVar6 & 1) != 0)))) goto LAB_00751778;
    if (((DAT_0098c5b0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_0098c5b0), iVar4 != 0)) {
      FUN_00760864();
      FUN_007609f8(&DAT_0098d690);
      DAT_0098c5a8 = &DAT_0098d690;
      FUN_00850a04(&DAT_0098c5b0);
    }
    __s2 = DAT_0098c5a8;
    __n = strlen(DAT_0098c5a8);
    sVar1 = (ulong)(local_50[0] >> 1);
    if ((local_50[0] & 1) != 0) {
      sVar1 = local_48;
    }
    if (__n == sVar1) {
      if (__n == 0xffffffffffffffff) {
        if (*(long *)(lVar3 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4a70(local_50);
        }
        goto LAB_00751be4;
      }
      plVar2 = (long *)((ulong)local_50 | 1);
      if ((local_50[0] & 1) != 0) {
        plVar2 = local_40;
      }
      iVar4 = memcmp(plVar2,__s2,__n);
      if (iVar4 == 0) goto LAB_00751778;
    }
    uVar7 = FUN_0075fe08();
    uVar6 = FUN_0044bd38(local_50,uVar7);
    if ((uVar6 & 1) != 0) goto LAB_00751778;
    uVar7 = FUN_0075fea4();
    uVar6 = FUN_0044bd38(local_50,uVar7);
    if ((uVar6 & 1) != 0) goto LAB_00751778;
    uVar7 = FUN_0075ff40();
    uVar6 = FUN_0044bd38(local_50,uVar7);
    if ((uVar6 & 1) != 0) goto LAB_00751778;
    uVar7 = FUN_0075ffdc();
    iVar4 = FUN_00826168(local_50,0,5,uVar7);
    if (iVar4 == 0) {
      uVar7 = FUN_00760078();
      uVar6 = FUN_00751534(local_50,uVar7);
      if ((uVar6 & 1) == 0) {
        uVar7 = FUN_00760114();
        uVar5 = FUN_00751534(local_50,uVar7);
        goto LAB_0075177c;
      }
      goto LAB_00751778;
    }
    uVar7 = FUN_007601b0();
    iVar4 = FUN_00826168(local_50,0,6,uVar7);
    if (iVar4 == 0) {
      uVar7 = FUN_0076024c();
      uVar6 = FUN_00751534(local_50,uVar7);
      if ((uVar6 & 1) != 0) goto LAB_00751778;
      uVar7 = FUN_007602e8();
      uVar5 = FUN_00751534(local_50,uVar7);
    }
    else {
      uVar7 = FUN_00760384();
      iVar4 = FUN_00826168(local_50,0,8,uVar7);
      if (iVar4 == 0) {
        uVar7 = FUN_00760420();
        uVar6 = FUN_00751534(local_50,uVar7);
        if ((uVar6 & 1) == 0) {
          uVar7 = FUN_007604bc();
          uVar6 = FUN_00751534(local_50,uVar7);
          if ((uVar6 & 1) == 0) {
            uVar7 = FUN_00760558();
            uVar6 = FUN_00751534(local_50,uVar7);
            if ((uVar6 & 1) == 0) {
              uVar7 = FUN_007605f4();
              uVar6 = FUN_00751534(local_50,uVar7);
              if ((uVar6 & 1) == 0) {
                uVar7 = FUN_00760690();
                uVar6 = FUN_00751534(local_50,uVar7);
                if ((uVar6 & 1) == 0) {
                  uVar7 = FUN_0076072c();
                  uVar6 = FUN_00751534(local_50,uVar7);
                  if ((uVar6 & 1) != 0) {
                    uVar7 = FUN_007607c8();
                    uVar5 = FUN_00751534(local_50,uVar7);
                    uVar5 = uVar5 ^ 1;
                    goto LAB_0075177c;
                  }
                  goto LAB_00751764;
                }
              }
            }
          }
        }
        goto LAB_00751778;
      }
LAB_00751764:
      uVar5 = 0;
    }
  }
  else {
LAB_00751778:
    uVar5 = 1;
  }
LAB_0075177c:
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return uVar5 & 1;
  }
LAB_00751be4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00651be8 | FUN_00751be8 */

undefined * FUN_00751be8(void)

{
  int iVar1;
  
  if (((DAT_0098c7c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c7c8), iVar1 != 0)) {
    FUN_00761c44();
    FUN_00761e9c(&DAT_0098d959);
    DAT_0098c7c0 = &DAT_0098d959;
    FUN_00850a04(&DAT_0098c7c8);
    return DAT_0098c7c0;
  }
  return DAT_0098c7c0;
}


/* ELF VA 0x00651c84 | FUN_00751c84 */

undefined8 * FUN_00751c84(void)

{
  int iVar1;
  
  if (((DAT_0098c8e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c8e8), iVar1 != 0)) {
    FUN_00763498();
    if (DAT_0098dce3 != '\0') {
      DAT_0098dce3 = '\0';
      DAT_0098dca8 = DAT_0098dca8 ^ 0xbbbb8915cfcd5737;
      DAT_0098dcb0 = DAT_0098dcb0 ^ 0xbbbb8915cfcd5737;
      DAT_0098dcb8 = DAT_0098dcb8 ^ 0xbbbb8915cfcd5737;
      DAT_0098dcc0 = DAT_0098dcc0 ^ 0xbbbb8915cfcd5737;
      DAT_0098dce0 = DAT_0098dce0 ^ 0x37;
      DAT_0098dce1 = DAT_0098dce1 ^ 0x57;
      DAT_0098dcc8 = DAT_0098dcc8 ^ 0xbbbb8915cfcd5737;
      DAT_0098dcd0 = DAT_0098dcd0 ^ 0xbbbb8915cfcd5737;
      DAT_0098dcd8 = DAT_0098dcd8 ^ 0xbbbb8915cfcd5737;
      DAT_0098dce2 = DAT_0098dce2 ^ 0xcd;
    }
    DAT_0098c8e0 = &DAT_0098dca8;
    FUN_00850a04(&DAT_0098c8e8);
    return DAT_0098c8e0;
  }
  return DAT_0098c8e0;
}


/* ELF VA 0x00651d9c | FUN_00751d9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00751d9c(void)

{
  int iVar1;
  
  if (((DAT_0098c918 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c918), iVar1 != 0)) {
    FUN_0076380c();
    if (DAT_0098db62 != '\0') {
      DAT_0098db62 = '\0';
      DAT_0098db60 = DAT_0098db60 ^ 0x27;
      DAT_0098db61 = DAT_0098db61 ^ 0xb5;
      _DAT_0098db30 = _DAT_0098db30 ^ 0xd7bd531f0dc5b527;
      uRam000000000098db38 = uRam000000000098db38 ^ 0xd7bd531f0dc5b527;
      _DAT_0098db40 = _DAT_0098db40 ^ 0xd7bd531f0dc5b527;
      uRam000000000098db48 = uRam000000000098db48 ^ 0xd7bd531f0dc5b527;
      uRam000000000098db58 = uRam000000000098db58 ^ 0xd7bd531f0dc5b527;
      _DAT_0098db50 = _DAT_0098db50 ^ 0xd7bd531f0dc5b527;
    }
    DAT_0098c910 = &DAT_0098db30;
    FUN_00850a04(&DAT_0098c918);
    return DAT_0098c910;
  }
  return DAT_0098c910;
}


/* ELF VA 0x00651e90 | FUN_00751e90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00751e90(void)

{
  int iVar1;
  
  if (((DAT_0098c930 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c930), iVar1 != 0)) {
    FUN_00763ab0();
    if (DAT_0098dba3 != '\0') {
      DAT_0098dba3 = '\0';
      DAT_0098dba2 = DAT_0098dba2 ^ 0xe7;
      DAT_0098dba0 = DAT_0098dba0 ^ 0xdf;
      DAT_0098dba1 = DAT_0098dba1 ^ 0x2f;
      _DAT_0098db70 = _DAT_0098db70 ^ 0xc3477997bde72fdf;
      uRam000000000098db78 = uRam000000000098db78 ^ 0xc3477997bde72fdf;
      _DAT_0098db80 = _DAT_0098db80 ^ 0xc3477997bde72fdf;
      uRam000000000098db88 = uRam000000000098db88 ^ 0xc3477997bde72fdf;
      uRam000000000098db98 = uRam000000000098db98 ^ 0xc3477997bde72fdf;
      _DAT_0098db90 = _DAT_0098db90 ^ 0xc3477997bde72fdf;
    }
    DAT_0098c928 = &DAT_0098db70;
    FUN_00850a04(&DAT_0098c930);
    return DAT_0098c928;
  }
  return DAT_0098c928;
}


/* ELF VA 0x00651f90 | FUN_00751f90 */

undefined8 * FUN_00751f90(void)

{
  int iVar1;
  
  if (((DAT_0098c960 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c960), iVar1 != 0)) {
    FUN_00763f38();
    if (DAT_0098d9e3 != '\0') {
      DAT_0098d9e3 = '\0';
      DAT_0098d9b8 = DAT_0098d9b8 ^ 0x5d8509b5eb6d7749;
      DAT_0098d9c0 = DAT_0098d9c0 ^ 0x5d8509b5eb6d7749;
      DAT_0098d9e0 = DAT_0098d9e0 ^ 0x49;
      DAT_0098d9c8 = DAT_0098d9c8 ^ 0x5d8509b5eb6d7749;
      DAT_0098d9d0 = DAT_0098d9d0 ^ 0x5d8509b5eb6d7749;
      DAT_0098d9e1 = DAT_0098d9e1 ^ 0x77;
      DAT_0098d9d8 = DAT_0098d9d8 ^ 0x5d8509b5eb6d7749;
      DAT_0098d9e2 = DAT_0098d9e2 ^ 0x6d;
    }
    DAT_0098c958 = &DAT_0098d9b8;
    FUN_00850a04(&DAT_0098c960);
    return DAT_0098c958;
  }
  return DAT_0098c958;
}


/* ELF VA 0x00652094 | FUN_00752094 */

long * FUN_00752094(char *param_1,undefined8 param_2)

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
        uVar4 = FUN_008260e8(plVar8 + 4,param_2);
        plVar1 = plVar8;
        if ((uVar4 & 0x80000000) != 0) {
          plVar1 = plVar7;
          plVar8 = plVar8 + 1;
        }
        plVar8 = (long *)*plVar8;
        plVar7 = plVar1;
      } while (plVar8 != (long *)0x0);
      if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
        plVar6 = plVar1;
      }
    }
    if (plVar6 == (long *)(*(long *)(param_1 + 8) + 8)) {
      uVar5 = FUN_0086ac5c(0x20);
      FUN_002c318c(local_78,param_2);
      FUN_0037297c(auStack_60,"key \'",local_78,"\' not found");
      FUN_00372788(uVar5,0x193,auStack_60,param_1);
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
    FUN_00365918(uVar5,0x130,auStack_60,param_1);
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006522d0 | FUN_007522d0 */

long * FUN_007522d0(char *param_1,undefined8 param_2)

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
        uVar4 = FUN_008260e8(plVar8 + 4,param_2);
        plVar1 = plVar8;
        if ((uVar4 & 0x80000000) != 0) {
          plVar1 = plVar7;
          plVar8 = plVar8 + 1;
        }
        plVar8 = (long *)*plVar8;
        plVar7 = plVar1;
      } while (plVar8 != (long *)0x0);
                    /* try { // try from 0075234c to 00852357 has its CatchHandler @ 00752448 */
      if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
        plVar6 = plVar1;
      }
    }
    if (plVar6 == (long *)(*(long *)(param_1 + 8) + 8)) {
      uVar5 = FUN_0086ac5c(0x20);
                    /* catch() { ... } // from try @ 00752370 with catch @ 00752424 */
      FUN_002c318c(local_78,param_2);
      FUN_0037297c(auStack_60,"key \'",local_78,"\' not found");
                    /* catch() { ... } // from try @ 0075234c with catch @ 00752448 */
      FUN_00372788(uVar5,0x193,auStack_60,param_1);
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* try { // try from 00752478 to 008525af has its CatchHandler @ 00752478
                       catch() { ... } // from try @ 00752478 with catch @ 00752478
                       catch() { ... } // from try @ 0075263c with catch @ 00752478
                       catch() { ... } // from try @ 0075270c with catch @ 00752478
                       catch() { ... } // from try @ 00752838 with catch @ 00752478
                       catch() { ... } // from try @ 00752858 with catch @ 00752478
                       catch() { ... } // from try @ 00752a60 with catch @ 00752478
                       catch() { ... } // from try @ 00752aa8 with catch @ 00752478 */
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar5,&PTR_PTR_00876588,FUN_0036b254);
      }
    }
    else {
                    /* try { // try from 00752370 to 0085237b has its CatchHandler @ 00752424 */
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* try { // try from 0075237c to 00852477 has its CatchHandler @ 00752318 */
        return plVar6 + 7;
      }
    }
  }
  else {
    uVar5 = FUN_0086ac5c(0x20);
    local_78[0] = FUN_00365b9c(param_1);
    FUN_003726f4(auStack_60,"cannot use at() with ",local_78);
    FUN_00365918(uVar5,0x130,auStack_60,param_1);
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065250c | FUN_0075250c */

void FUN_0075250c(undefined8 param_1)

{
  ulong uVar1;
  long lVar2;
  ulong local_90 [2];
  void *local_80;
  byte local_78 [16];
  void *local_68;
  undefined1 local_60 [8];
  undefined1 auStack_58 [8];
  byte local_50 [8];
  ulong local_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_00750530(local_78,param_1);
  FUN_0074f2ac(local_60,local_78);
  local_90[0] = 0;
  local_90[1] = 0;
  local_80 = (void *)0x0;
  FUN_006a6bbc(local_50,local_60,"custom_generation",local_90);
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  if ((local_90[0] & 1) != 0) {
    free(local_80);
  }
  FUN_00366678(auStack_58,local_60[0]);
  if ((local_78[0] & 1) != 0) {
    free(local_68);
  }
                    /* try { // try from 007525b0 to 008525e7 has its CatchHandler @ 00752af8 */
  uVar1 = (ulong)(local_50[0] >> 1);
  if ((local_50[0] & 1) != 0) {
    uVar1 = local_48;
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar1 != 0);
}


/* ELF VA 0x0065263c | FUN_0075263c */

/* WARNING: Type propagation algorithm not settling */

void FUN_0075263c(byte *param_1)

{
  byte *pbVar1;
  char cVar2;
  long *plVar3;
  bool bVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  size_t sVar9;
  size_t sVar10;
  char *pcVar11;
  long *plVar12;
  undefined2 *puVar13;
  undefined2 *puVar14;
  void *pvVar15;
  undefined8 local_188;
  ulong local_180;
  size_t sStack_178;
  void *local_170;
  ulong local_160;
  size_t local_158;
  void *local_150;
  ulong local_148;
  ulong local_140;
  void *local_138;
  ulong local_130 [2];
  void *local_120;
  ulong local_118;
  size_t sStack_110;
  void *local_108;
  char *local_100;
  size_t local_f8;
  void *local_f0;
  undefined8 local_e8;
  char *local_e0;
  long *local_d8;
  void *local_d0;
  long local_c8;
  byte local_c0 [16];
  void *local_b0;
  undefined1 local_a8 [8];
  undefined1 auStack_a0 [8];
  byte local_98 [16];
  void *local_88;
  undefined8 local_80;
  char local_78;
  long local_70;
  
  puVar14 = (undefined2 *)tpidr_el0;
  local_70 = *(long *)(puVar14 + 0x14);
  FUN_003502a8(&local_80);
  FUN_00750530(local_98,param_1);
  FUN_0074f2ac(local_a8,local_98);
  puVar13 = puVar14;
  if ((DAT_0098c9d8 & 1) == 0) goto LAB_007530dc;
  do {
    local_e0 = DAT_0098c9d0;
    uVar6 = FUN_00532604(local_a8,&local_e0);
    if (((DAT_0098c9f0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098c9f0), iVar5 != 0)) {
      FUN_007644b8(uVar6);
      DAT_0098c9e8 = FUN_0033a2ec(&DAT_0098d3a0);
      FUN_00850a04(&DAT_0098c9f0);
    }
    uVar7 = FUN_00753864(uVar6,DAT_0098c9e8);
    if ((uVar7 & 1) != 0) break;
    uVar7 = *(ulong *)(param_1 + 8);
    pbVar1 = *(byte **)(param_1 + 0x10);
    local_e0 = (char *)0x0;
    local_d8 = (long *)0x0;
    local_d0 = (void *)0x0;
    if ((*param_1 & 1) == 0) {
      pbVar1 = param_1 + 1;
      uVar7 = (ulong)(*param_1 >> 1);
    }
                    /* try { // try from 007526f8 to 0085270b has its CatchHandler @ 00752b00 */
    FUN_00414fb0(&local_e0,pbVar1,pbVar1 + uVar7);
                    /* try { // try from 0075270c to 008527af has its CatchHandler @ 00752478 */
    if (((DAT_0098ca08 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098ca08), iVar5 != 0)) {
      FUN_00764534();
      DAT_0098ca00 = FUN_007645c4(&DAT_0098c0fc);
      FUN_00850a04(&DAT_0098ca08);
    }
    local_f8 = 0;
    local_f0 = (void *)0x0;
    local_100 = (char *)0x0;
    pcVar11 = (char *)(DAT_0098ca00 + -1);
    do {
      pcVar11 = pcVar11 + 1;
    } while (*pcVar11 != '\0');
    FUN_00414fb0(&local_100);
    FUN_00633124(local_c0,&local_e0,&local_100);
    if (((ulong)local_100 & 1) != 0) {
      free(local_f0);
    }
    if (((ulong)local_e0 & 1) != 0) {
      free(local_d0);
    }
    if (((DAT_0098ca20 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098ca20), iVar5 != 0)) {
      FUN_00764620();
      DAT_0098ca18 = (char *)FUN_0076469c(&DAT_0098d2c0);
      FUN_00850a04(&DAT_0098ca20);
    }
    local_e0 = DAT_0098ca18;
    local_100 = (char *)FUN_00532604(local_a8,&local_e0);
                    /* try { // try from 007527b0 to 00852837 has its CatchHandler @ 00752af8 */
    local_d8 = (long *)0x0;
    local_d0 = (void *)0x0;
    local_c8 = -0x8000000000000000;
    cVar2 = *local_100;
    if (cVar2 == '\0') {
      local_c8 = 1;
    }
    else if (cVar2 == '\x02') {
      local_d0 = (void *)**(long **)(local_100 + 8);
    }
    else if (cVar2 == '\x01') {
      local_d8 = (long *)**(long **)(local_100 + 8);
    }
    else {
      local_c8 = 0;
    }
    local_f8 = 0;
    local_f0 = (void *)0x0;
    local_e8 = 0x8000000000000000;
    if (*local_100 == '\x02') {
                    /* try { // try from 00752838 to 0085284f has its CatchHandler @ 00752478 */
      local_f0 = *(void **)(*(long *)(local_100 + 8) + 8);
    }
    else if (*local_100 == '\x01') {
      local_f8 = *(long *)(local_100 + 8) + 8;
    }
    else {
      local_e8 = 1;
    }
                    /* try { // try from 00752850 to 00852857 has its CatchHandler @ 00752ae4 */
                    /* try { // try from 00752858 to 00852a37 has its CatchHandler @ 00752478 */
    puVar14 = &DAT_0098c000;
    local_e0 = local_100;
LAB_007528a0:
    uVar7 = FUN_003725ac(&local_e0,&local_100);
    if ((uVar7 & 1) != 0) {
                    /* try { // try from 00752d28 to 00852d97 has its CatchHandler @ 00752c60 */
      if (((DAT_0098cba8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098cba8), iVar5 != 0)) {
        FUN_007663f8();
        DAT_0098cba0 = FUN_00766474(&DAT_0098d3c0);
        FUN_00850a04(&DAT_0098cba8);
      }
      local_130[0] = DAT_0098cba0;
      uVar6 = FUN_00532604(local_a8,local_130);
      if (((DAT_0098cbc0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098cbc0), iVar5 != 0)) {
        FUN_007664bc(uVar6);
        DAT_0098cbb8 = FUN_00766474(&DAT_0098d3d0);
        FUN_00850a04(&DAT_0098cbc0);
      }
      local_148 = DAT_0098cbb8;
                    /* catch() { ... } // from try @ 00752cf4 with catch @ 00752d70 */
      uVar6 = FUN_00532604(uVar6,&local_148);
      local_e0 = (char *)0x0;
      local_d8 = (long *)0x0;
      local_d0 = (void *)0x0;
      FUN_003657f0(uVar6,&local_e0);
      if (((DAT_0098cbd8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098cbd8), iVar5 != 0)) {
        FUN_00766538();
        DAT_0098cbd0 = FUN_007665b4(&DAT_0098d3e0);
        FUN_00850a04(&DAT_0098cbd8);
      }
                    /* try { // try from 00752d98 to 00852e03 has its CatchHandler @ 00752d98
                       catch() { ... } // from try @ 00752d98 with catch @ 00752d98
                       catch() { ... } // from try @ 00752e60 with catch @ 00752d98 */
      local_160 = DAT_0098cbd0;
      uVar6 = FUN_00532604(local_a8,&local_160);
      if (((DAT_0098cbf0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098cbf0), iVar5 != 0)) {
        FUN_007665fc();
        DAT_0098cbe8 = FUN_00430ff8(&DAT_0098c034);
        FUN_00850a04(&DAT_0098cbf0);
      }
      local_188 = DAT_0098cbe8;
      if (((DAT_0098cc08 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098cc08), iVar5 != 0)) {
        FUN_00766684();
        DAT_0098cc00 = (char *)FUN_00430ff8(&DAT_0098c03c);
        FUN_00850a04(&DAT_0098cc08);
      }
      pcVar11 = DAT_0098cc00;
      sVar10 = strlen(DAT_0098cc00);
      if (0xffffffffffffffef < sVar10) {
        if (*(long *)(puVar13 + 0x14) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_118);
        }
        goto LAB_00753860;
      }
      if (sVar10 < 0x17) {
                    /* try { // try from 00752e04 to 00852e0b has its CatchHandler @ 00752ea4 */
        pvVar15 = (void *)((ulong)&local_118 | 1);
        local_118 = CONCAT71(local_118._1_7_,(char)((int)sVar10 << 1));
        if (sVar10 != 0) goto LAB_00752e34;
      }
      else {
        uVar7 = (sVar10 | 0xf) + 1;
        pvVar15 = (void *)FUN_0086ab34(uVar7);
        local_118 = uVar7 | 1;
        sStack_110 = sVar10;
        local_108 = pvVar15;
LAB_00752e34:
                    /* try { // try from 00752e40 to 00852e47 has its CatchHandler @ 00752e7c */
        memmove(pvVar15,pcVar11,sVar10);
      }
      *(undefined1 *)((long)pvVar15 + sVar10) = 0;
                    /* try { // try from 00752e48 to 00852e4b has its CatchHandler @ 00752ebc */
                    /* try { // try from 00752e58 to 00852e5f has its CatchHandler @ 00752e78 */
      FUN_006eff34(&local_100,uVar6,&local_188,&local_118);
                    /* try { // try from 00752e60 to 00852edb has its CatchHandler @ 00752d98 */
      if (((DAT_0098cc20 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098cc20), iVar5 != 0)) {
        FUN_0076670c();
                    /* try { // try from 00753348 to 0085334f has its CatchHandler @ 00753378 */
        DAT_0098cc18 = (char *)FUN_007665b4(&DAT_0098d3f0);
                    /* try { // try from 00753350 to 0085339f has its CatchHandler @ 0075309c */
        FUN_00850a04(&DAT_0098cc20);
      }
      pcVar11 = DAT_0098cc18;
                    /* catch() { ... } // from try @ 00752e58 with catch @ 00752e78 */
                    /* catch() { ... } // from try @ 00752e40 with catch @ 00752e7c */
      sVar9 = strlen(DAT_0098cc18);
      sVar10 = (ulong)local_100 >> 1 & 0x7f;
      if (((ulong)local_100 & 1) != 0) {
        sVar10 = local_f8;
      }
      if (sVar9 == sVar10) {
                    /* catch() { ... } // from try @ 00752e04 with catch @ 00752ea4 */
        if (sVar9 == 0xffffffffffffffff) {
          if (*(long *)(puVar13 + 0x14) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4a70(&local_100);
          }
          goto LAB_00753860;
        }
        pvVar15 = (void *)((ulong)&local_100 | 1);
                    /* catch() { ... } // from try @ 00752e48 with catch @ 00752ebc */
        if (((ulong)local_100 & 1) != 0) {
          pvVar15 = local_f0;
        }
        iVar5 = memcmp(pvVar15,pcVar11,sVar9);
        bVar4 = iVar5 != 0;
      }
      else {
        bVar4 = true;
      }
                    /* try { // try from 00752edc to 00852f0b has its CatchHandler @ 00752edc
                       catch() { ... } // from try @ 00752edc with catch @ 00752edc
                       catch() { ... } // from try @ 00752f1c with catch @ 00752edc
                       catch() { ... } // from try @ 00752fec with catch @ 00752edc */
      FUN_00735320(param_1,&local_e0,bVar4);
      if (((ulong)local_100 & 1) != 0) {
                    /* try { // try from 00752f0c to 00852f17 has its CatchHandler @ 00753058 */
        free(local_f0);
      }
                    /* try { // try from 00752f18 to 00852f1b has its CatchHandler @ 00753060 */
      if ((local_118 & 1) != 0) {
                    /* try { // try from 00752f1c to 00852fe7 has its CatchHandler @ 00752edc */
        free(local_108);
      }
      if (((ulong)local_e0 & 1) != 0) {
        free(local_d0);
      }
                    /* catch() { ... } // from try @ 00753348 with catch @ 00753378 */
      if (((DAT_0098ccb0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098ccb0), iVar5 != 0)) {
        FUN_007673a8();
        DAT_0098cca8 = FUN_00767428(&DAT_0098d520);
        FUN_00850a04(&DAT_0098ccb0);
                    /* try { // try from 007533a0 to 0085344f has its CatchHandler @ 007533a0
                       catch() { ... } // from try @ 007533a0 with catch @ 007533a0
                       catch() { ... } // from try @ 00753460 with catch @ 007533a0 */
      }
      local_f8 = 0;
      local_f0 = (void *)0x0;
      local_100 = (char *)0x0;
      pcVar11 = (char *)(DAT_0098cca8 + -1);
      do {
        pcVar11 = pcVar11 + 1;
      } while (*pcVar11 != '\0');
      FUN_00414fb0(&local_100);
      FUN_00633124(&local_e0,local_98,&local_100);
      if (((DAT_0098ccc8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098ccc8), iVar5 != 0)) {
        FUN_0076748c();
        DAT_0098ccc0 = FUN_00767508(&DAT_0098d400);
        FUN_00850a04(&DAT_0098ccc8);
      }
      local_130[0] = DAT_0098ccc0;
      uVar6 = FUN_00532604(local_a8,local_130);
      FUN_00364420(&local_118,uVar6,2,0x20,0,0);
      FUN_00754ba4(&local_e0,&local_118);
      if ((local_118 & 1) != 0) {
        free(local_108);
                    /* catch() { ... } // from try @ 00752f0c with catch @ 00753058 */
      }
      if (((ulong)local_e0 & 1) != 0) {
                    /* catch() { ... } // from try @ 00752f18 with catch @ 00753060
                       catch() { ... } // from try @ 00752fe8 with catch @ 00753060 */
        free(local_d0);
      }
      if (((ulong)local_100 & 1) != 0) {
        free(local_f0);
      }
      if ((local_c0[0] & 1) != 0) {
                    /* try { // try from 00752fe8 to 00852feb has its CatchHandler @ 00753060 */
        free(local_b0);
      }
      break;
    }
    uVar6 = FUN_003633bc(&local_e0);
                    /* catch() { ... } // from try @ 00752b7c with catch @ 00752c04 */
    if (((DAT_0098ca38 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098ca38), iVar5 != 0)) {
      FUN_007646d0();
      DAT_0098ca30 = FUN_0076474c(&DAT_0098d3b0);
                    /* catch() { ... } // from try @ 00752b68 with catch @ 00752c1c */
      FUN_00850a04(&DAT_0098ca38);
                    /* catch() { ... } // from try @ 00752b5c with catch @ 00752c30 */
    }
    local_130[0] = local_130[0] & 0xffffffffffffff00;
    local_118 = DAT_0098ca30;
    uVar7 = FUN_007539a0(uVar6,&local_118,local_130);
    if ((uVar7 & 1) != 0) goto LAB_00752b90;
    if (((DAT_0098ca50 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098ca50), iVar5 != 0)) {
      FUN_00764794();
      DAT_0098ca48 = FUN_0076481c(&DAT_0098c01c);
                    /* try { // try from 00752c60 to 00852cf3 has its CatchHandler @ 00752c60
                       catch() { ... } // from try @ 00752c60 with catch @ 00752c60
                       catch() { ... } // from try @ 00752d28 with catch @ 00752c60 */
      FUN_00850a04(&DAT_0098ca50);
    }
    local_130[0] = DAT_0098ca48;
    uVar8 = FUN_00363564(uVar6,local_130);
    local_118 = 0;
    sStack_110 = 0;
    local_108 = (void *)0x0;
    FUN_003657f0(uVar8,&local_118);
    uVar7 = FUN_007516cc(&local_118);
    if ((uVar7 & 1) != 0) {
      FUN_00750df8(local_130,local_c0,&local_118);
      uVar7 = FUN_003501c4();
      if (((uVar7 & 1) == 0) || (uVar7 = FUN_003502c8(&local_118), (uVar7 & 1) == 0)) {
        if (((DAT_0098cb40 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098cb40), iVar5 != 0)) {
          FUN_00765c98();
          DAT_0098cb38 = FUN_00765d14(&DAT_0098d2d0);
          FUN_00850a04(&DAT_0098cb40);
        }
        local_148 = DAT_0098cb38;
        uVar8 = FUN_00363564(uVar6,&local_148);
        local_160 = local_160 & 0xffffffffffffff00;
        FUN_00430ce0(uVar8,&local_160);
        if ((char)local_160 != '\0') {
          if (((DAT_0098cb58 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098cb58), iVar5 != 0)) {
            FUN_00765d48();
            DAT_0098cb50 = FUN_00765dc8(&DAT_0098cb60);
            FUN_00850a04(&DAT_0098cb58);
          }
          local_188 = DAT_0098cb50;
          uVar6 = FUN_00363564(uVar6,&local_188);
          local_160 = 0;
          local_158 = 0;
          local_150 = (void *)0x0;
          FUN_003657f0(uVar6,&local_160);
          FUN_00750df8(&local_148,local_98,&local_160);
          if ((local_160 & 1) != 0) {
            free(local_150);
          }
          FUN_00850688(&local_160,&local_148,0);
          if (((char)local_160 != '\0') && ((char)local_160 != -1)) {
            FUN_00754834(&local_148,local_130);
            goto LAB_00752b60;
          }
          FUN_00850688(&local_160,local_130,0);
          if ((char)local_160 != '\x01') goto LAB_007530b0;
          goto LAB_00752b60;
        }
        FUN_00753ce4(local_130);
      }
      else {
        if ((local_118 & 1) == 0) {
          sStack_178 = sStack_110;
          local_180 = local_118;
          local_170 = local_108;
        }
        else {
                    /* try { // try from 00752a38 to 00852a5f has its CatchHandler @ 00752af8 */
          FUN_002f188c(&local_180,local_108,sStack_110);
        }
        FUN_007274b0(&local_160,&local_180,0);
                    /* try { // try from 00752cf4 to 00852d27 has its CatchHandler @ 00752d70 */
        if (((DAT_0098ca80 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098ca80), iVar5 != 0)) {
          FUN_00764b38();
          DAT_0098ca78 = (char *)FUN_00764bc0(&DAT_0098d580);
          FUN_00850a04(&DAT_0098ca80);
        }
                    /* try { // try from 00752a60 to 00852a97 has its CatchHandler @ 00752478 */
        pcVar11 = DAT_0098ca78;
        sVar9 = strlen(DAT_0098ca78);
        uVar7 = local_160;
        sVar10 = local_160 >> 1 & 0x7f;
        if ((local_160 & 1) != 0) {
          sVar10 = local_158;
        }
        if (sVar9 == sVar10) {
          if (sVar9 == 0xffffffffffffffff) {
            if (*(long *)(puVar13 + 0x14) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4a70(&local_160);
            }
            goto LAB_00753860;
          }
                    /* try { // try from 00752a98 to 00852aa7 has its CatchHandler @ 00752ad4 */
          pvVar15 = (void *)((ulong)&local_160 | 1);
                    /* try { // try from 00752aa8 to 00852b2f has its CatchHandler @ 00752478 */
          if ((local_160 & 1) != 0) {
            pvVar15 = local_150;
          }
          iVar5 = memcmp(pvVar15,pcVar11,sVar9);
          if (iVar5 != 0) goto LAB_00752ab4;
          local_148 = 0;
          local_140 = 0;
          local_138 = (void *)0x0;
        }
        else {
LAB_00752ab4:
          FUN_00779270(&local_148,param_1,&local_118);
          uVar7 = local_160;
        }
        if ((uVar7 & 1) != 0) {
                    /* catch() { ... } // from try @ 00752a98 with catch @ 00752ad4 */
          free(local_150);
        }
        if ((local_180 & 1) != 0) {
                    /* catch() { ... } // from try @ 00752850 with catch @ 00752ae4 */
          free(local_170);
        }
                    /* catch() { ... } // from try @ 007525b0 with catch @ 00752af8
                       catch() { ... } // from try @ 007527b0 with catch @ 00752af8
                       catch() { ... } // from try @ 00752a38 with catch @ 00752af8 */
        uVar7 = local_148 >> 1 & 0x7f;
                    /* catch() { ... } // from try @ 007526f8 with catch @ 00752b00 */
        if ((local_148 & 1) != 0) {
          uVar7 = local_140;
        }
                    /* catch() { ... } // from try @ 00752628 with catch @ 00752b04 */
        if (uVar7 == 0) {
                    /* try { // try from 00752b5c to 00852b67 has its CatchHandler @ 00752c30 */
          FUN_00753ce4(local_130);
        }
        else {
          local_160 = 0;
          local_158 = 0;
          pvVar15 = (void *)((ulong)&local_148 | 1);
          if ((local_148 & 1) != 0) {
            pvVar15 = local_138;
          }
          local_150 = (void *)0x0;
          FUN_00414fb0(&local_160,pvVar15,(long)pvVar15 + uVar7);
                    /* try { // try from 00752b30 to 00852b5b has its CatchHandler @ 00752b30
                       catch() { ... } // from try @ 00752b30 with catch @ 00752b30
                       catch() { ... } // from try @ 00752b88 with catch @ 00752b30 */
          FUN_00753e5c(&local_160,local_130,0,0,0x8000000);
          if ((local_160 & 1) != 0) {
            free(local_150);
          }
        }
LAB_00752b60:
        if ((local_148 & 1) != 0) {
                    /* try { // try from 00752b68 to 00852b77 has its CatchHandler @ 00752c1c */
          free(local_138);
        }
      }
      if ((local_130[0] & 1) != 0) {
                    /* try { // try from 00752b7c to 00852b87 has its CatchHandler @ 00752c04 */
        free(local_120);
      }
      if ((local_118 & 1) != 0) {
                    /* try { // try from 00752b88 to 00852c5f has its CatchHandler @ 00752b30 */
        free(local_108);
      }
LAB_00752b90:
      if (*local_e0 == '\x02') {
        local_d0 = (void *)((long)local_d0 + 0x10);
      }
      else if (*local_e0 == '\x01') {
        plVar12 = local_d8;
        plVar3 = (long *)local_d8[1];
        if ((long *)local_d8[1] == (long *)0x0) {
          do {
            local_d8 = (long *)plVar12[2];
            bVar4 = (long *)*local_d8 != plVar12;
            plVar12 = local_d8;
          } while (bVar4);
        }
        else {
          do {
            local_d8 = plVar3;
            plVar3 = (long *)*local_d8;
          } while ((long *)*local_d8 != (long *)0x0);
        }
      }
      else {
        local_c8 = local_c8 + 1;
      }
      goto LAB_007528a0;
    }
    uVar6 = FUN_00753bd0();
    FUN_002c318c(local_130,uVar6);
                    /* try { // try from 0075309c to 00853347 has its CatchHandler @ 0075309c
                       catch() { ... } // from try @ 0075309c with catch @ 0075309c
                       catch() { ... } // from try @ 00753350 with catch @ 0075309c */
    if (*(long *)(puVar13 + 0x14) != local_70) goto LAB_00753860;
    FUN_007506cc(local_130);
LAB_007530b0:
    uVar6 = FUN_00754adc();
    FUN_0081c2fc(&local_160,uVar6,&local_118);
    if (*(long *)(puVar13 + 0x14) != local_70) goto LAB_00753860;
    FUN_007506cc(&local_160);
LAB_007530dc:
    iVar5 = FUN_008508d4(&DAT_0098c9d8);
    puVar13 = puVar14;
    if (iVar5 != 0) {
      FUN_007643cc();
      DAT_0098c9d0 = (char *)FUN_0076445c(&DAT_0098c0f4);
      FUN_00850a04(&DAT_0098c9d8);
    }
  } while( true );
                    /* try { // try from 00752fec to 0085309b has its CatchHandler @ 00752edc */
  FUN_00366678(auStack_a0,local_a8[0]);
  if ((local_98[0] & 1) != 0) {
    free(local_88);
  }
  if (local_78 != '\0') {
    FUN_00828ef0(local_80);
  }
  if (*(long *)(puVar13 + 0x14) == local_70) {
    return;
  }
LAB_00753860:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00653864 | FUN_00753864 */

uint FUN_00753864(byte *param_1,undefined8 param_2)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong local_50;
  double local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_48 = 0.0;
  local_50 = 0;
  uStack_40 = param_2;
  FUN_0039b178(&local_50,&uStack_40);
  bVar1 = *param_1;
  uVar5 = local_50 & 0xff;
  uVar4 = (uint)(byte)local_50;
  if ((bVar1 == 7) && (NAN(*(double *)(param_1 + 8)))) {
    uVar4 = uVar4 - 5;
                    /* catch() { ... } // from try @ 00753918 with catch @ 007538cc */
    if ((uVar4 < 5) && ((0x17U >> (ulong)(uVar4 & 0x1f) & 1) != 0)) {
      uVar3 = 0;
      uVar5 = 0x909070605 >> (((ulong)uVar4 & 7) << 3);
      goto LAB_0075394c;
    }
  }
  else if (uVar4 == 7) {
    uVar3 = 0;
    uVar5 = 7;
                    /* try { // try from 00753914 to 00853917 has its CatchHandler @ 00753984 */
                    /* try { // try from 00753918 to 0085399b has its CatchHandler @ 007538cc */
    if ((bVar1 == 9) || (NAN(local_48) && bVar1 - 5 < 3)) goto LAB_0075394c;
  }
  else {
    uVar3 = 0;
    if ((bVar1 == 9) || (uVar4 == 9)) goto LAB_0075394c;
  }
  uVar3 = FUN_003c31b4(param_1,&local_50);
  uVar5 = local_50 & 0xff;
  uVar3 = uVar3 ^ 1;
LAB_0075394c:
  FUN_00366678(&local_48,uVar5);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00753914 with catch @ 00753984 */
  __stack_chk_fail();
}


/* ELF VA 0x006539a0 | FUN_007539a0 */

void FUN_007539a0(char *param_1,undefined8 *param_2,char *param_3)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_00753bcc;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,*param_2);
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
                    /* try { // try from 00753a40 to 00853a53 has its CatchHandler @ 00753ac0 */
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,*param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
                    /* try { // try from 00753a54 to 00853ae7 has its CatchHandler @ 0075399c */
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x00753aa0:
    if ((uVar5 & 1) == 0) goto LAB_00753ac4;
LAB_00753aa4:
    cVar2 = *param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
                    /* catch() { ... } // from try @ 00753a40 with catch @ 00753ac0 */
      goto joined_r0x00753aa0;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_00753aa4;
LAB_00753ac4:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffffffffff00);
    FUN_00430ce0(uVar6,&local_98);
    cVar2 = (char)local_98;
  }
  uVar5 = (ulong)(cVar2 != '\0');
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_00753bcc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x00653bd0 | FUN_00753bd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00753bd0(void)

{
  int iVar1;
  
  if (((DAT_0098ca68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ca68), iVar1 != 0)) {
    FUN_0076486c();
    if (DAT_0098dc27 != '\0') {
      DAT_0098dc24 = DAT_0098dc24 ^ 0x23;
      _DAT_0098dbf0 = _DAT_0098dbf0 ^ 0xb385b5231d07abc9;
      uRam000000000098dbf8 = uRam000000000098dbf8 ^ 0xb385b5231d07abc9;
      _DAT_0098dc00 = _DAT_0098dc00 ^ 0xb385b5231d07abc9;
      uRam000000000098dc08 = uRam000000000098dc08 ^ 0xb385b5231d07abc9;
      _DAT_0098dc10 = _DAT_0098dc10 ^ 0xb385b5231d07abc9;
      uRam000000000098dc18 = uRam000000000098dc18 ^ 0xb385b5231d07abc9;
      DAT_0098dc25 = DAT_0098dc25 ^ 0xb5;
      DAT_0098dc26 = DAT_0098dc26 ^ 0x85;
      DAT_0098dc27 = '\0';
      DAT_0098dc20 = DAT_0098dc20 ^ 0x1d07abc9;
    }
    DAT_0098ca60 = &DAT_0098dbf0;
    FUN_00850a04(&DAT_0098ca68);
    return DAT_0098ca60;
  }
  return DAT_0098ca60;
}


/* ELF VA 0x00653ce4 | FUN_00753ce4 */

void FUN_00753ce4(ulong *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  ulong *puVar4;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  ulong local_40;
  ulong uStack_38;
  void *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_00850688(&local_40,param_1,0);
  if (((char)local_40 != '\0') && ((char)local_40 != -1)) {
    FUN_00850688(&local_40,param_1,0);
    if (((char)local_40 != '\x01') || (uVar2 = FUN_008505ec(param_1,0), (uVar2 & 1) == 0)) {
      uVar3 = FUN_00764c24();
      if ((*param_1 & 1) == 0) {
        uStack_58 = param_1[1];
        local_60 = *param_1;
        local_50 = (void *)param_1[2];
      }
      else {
        FUN_002f188c(&local_60,param_1[2],param_1[1]);
      }
                    /* catch() { ... } // from try @ 00753e44 with catch @ 00753db4 */
      puVar4 = (ulong *)FUN_00825c74(&local_60,0,uVar3);
      local_30 = (void *)puVar4[2];
      uStack_38 = puVar4[1];
      local_40 = *puVar4;
      puVar4[1] = 0;
      puVar4[2] = 0;
      *puVar4 = 0;
      if (*(long *)(lVar1 + 0x28) == local_28) {
        uVar3 = FUN_007506cc(&local_40);
        if ((local_40 & 1) != 0) {
          free(local_30);
        }
        if ((local_60 & 1) == 0) {
          if (*(long *)(lVar1 + 0x28) == local_28) {
LAB_00753e14:
                    /* WARNING: Subroutine does not return */
            FUN_0086d5ac(uVar3);
          }
        }
        else {
          free(local_50);
                    /* try { // try from 00753e44 to 00853e93 has its CatchHandler @ 00753db4 */
          if (*(long *)(lVar1 + 0x28) == local_28) goto LAB_00753e14;
        }
      }
      goto LAB_00753e58;
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_00753e58:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00653e5c | FUN_00753e5c */

void FUN_00753e5c(ulong *param_1,byte *param_2,long param_3,uint param_4,ulong param_5)

{
  undefined1 *puVar1;
  char *pcVar2;
  size_t sVar3;
  undefined1 *puVar4;
  undefined1 uVar5;
  long lVar6;
  undefined **ppuVar7;
  bool bVar8;
  bool bVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  ulong *puVar13;
  FILE *__stream;
  size_t __n;
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 *puVar17;
  ulong uVar18;
  long lVar19;
  byte *pbVar20;
  ulong uVar21;
  ulong uVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  long lVar25;
  void *pvVar26;
  char *__filename;
  undefined1 auVar27 [16];
  ulong uStack_10240;
  ulong uStack_10238;
  ulong uStack_10230;
  int aiStack_10220 [2];
  undefined8 uStack_10218;
  undefined8 uStack_10210;
  size_t sStack_10208;
  void *pvStack_10200;
  ulong uStack_101f0;
  ulong uStack_101e8;
  char *pcStack_101e0;
  undefined1 uStack_101d1;
  undefined **ppuStack_101d0;
  ulong uStack_101c8;
  void *pvStack_101c0;
  undefined1 auStack_101ac [65500];
  undefined **local_1d0;
  ulong uStack_1c8;
  void *local_1c0 [2];
  uint auStack_1b0 [38];
  undefined **appuStack_118 [20];
  long local_78;
  
                    /* catch() { ... } // from try @ 00753e34 with catch @ 00753e68 */
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  lVar12 = FUN_0085023c(param_1,0);
  if ((lVar12 - 1U < param_5) && ((param_3 == 0 || (lVar12 == param_3)))) {
    auVar27 = FUN_0082383c(param_2);
    uVar18 = auVar27._8_8_;
    if (uVar18 < 0xfffffffffffffff0) {
      if (uVar18 < 0x17) {
        pvVar26 = (void *)((ulong)&ppuStack_101d0 | 1);
        ppuStack_101d0 = (undefined **)CONCAT71(ppuStack_101d0._1_7_,(char)(auVar27._8_4_ << 1));
        if (uVar18 != 0) goto LAB_00753f24;
      }
      else {
        pvVar26 = (void *)FUN_0086ab34((uVar18 | 0xf) + 1);
        ppuStack_101d0 = (undefined **)((uVar18 | 0xf) + 2);
        uStack_101c8 = uVar18;
        pvStack_101c0 = pvVar26;
LAB_00753f24:
        memmove(pvVar26,auVar27._0_8_,uVar18);
      }
      *(undefined1 *)((long)pvVar26 + uVar18) = 0;
      uStack_1c8 = uStack_101c8;
      local_1d0 = ppuStack_101d0;
      local_1c0[0] = pvStack_101c0;
      FUN_0084fcc8(&local_1d0,0);
      if (((ulong)local_1d0 & 1) != 0) {
        free(local_1c0[0]);
      }
      if ((*param_2 & 1) == 0) {
        uStack_101c8 = *(ulong *)(param_2 + 8);
        ppuStack_101d0 = *(undefined ***)param_2;
        pvStack_101c0 = *(void **)(param_2 + 0x10);
      }
      else {
        FUN_002f188c(&ppuStack_101d0,*(long *)(param_2 + 0x10),*(long *)(param_2 + 8));
      }
      if (((DAT_0098cac8 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0098cac8), iVar10 != 0)) {
        FUN_007655c8();
        DAT_0098cac0 = FUN_00765650(&DAT_0098c024);
                    /* catch() { ... } // from try @ 007545dc with catch @ 007544ec
                       catch() { ... } // from try @ 00754630 with catch @ 007544ec */
        FUN_00850a04(&DAT_0098cac8);
      }
      puVar13 = (ulong *)FUN_00826470(&ppuStack_101d0,DAT_0098cac0);
      pcStack_101e0 = (char *)puVar13[2];
      uStack_101e8 = puVar13[1];
      uStack_101f0 = *puVar13;
      puVar13[1] = 0;
      puVar13[2] = 0;
      *puVar13 = 0;
      if (((ulong)ppuStack_101d0 & 1) != 0) {
        free(pvStack_101c0);
      }
      pbVar20 = (byte *)param_1[2];
      if ((*param_1 & 1) == 0) {
        pbVar20 = (byte *)((long)param_1 + 1);
      }
      FUN_00362f74(&local_1d0,pbVar20,4);
      __filename = (char *)((ulong)&uStack_101f0 | 1);
      pcVar2 = __filename;
      if ((uStack_101f0 & 1) != 0) {
        pcVar2 = pcStack_101e0;
      }
      if (((DAT_0098cae0 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0098cae0), iVar10 != 0)) {
        FUN_007656a0();
        if (DAT_0098bf8c._3_1_ != '\0') {
          DAT_0098bf8c._3_1_ = '\0';
          DAT_0098bf8c._0_1_ = (byte)DAT_0098bf8c ^ 0xe3;
          DAT_0098bf8c._1_1_ = DAT_0098bf8c._1_1_ ^ 0x51;
          DAT_0098bf8c._2_1_ = DAT_0098bf8c._2_1_ ^ 0x87;
        }
        DAT_0098cad8 = (char *)&DAT_0098bf8c;
        FUN_00850a04(&DAT_0098cae0);
      }
      __stream = fopen(pcVar2,DAT_0098cad8);
      ppuVar7 = local_1d0;
      if ((__stream == (FILE *)0x0) ||
         ((*(uint *)((long)auStack_1b0 + (long)local_1d0[-3]) & 5) != 0)) {
        iVar10 = 0;
        if (__stream != (FILE *)0x0) {
          iVar10 = fclose(__stream);
        }
        uVar16 = FUN_00765220(iVar10);
        if ((*param_1 & 1) == 0) {
          sStack_10208 = param_1[1];
          uStack_10210 = *param_1;
          pvStack_10200 = (void *)param_1[2];
        }
        else {
                    /* try { // try from 00754628 to 0085462f has its CatchHandler @ 007547ac */
          FUN_002f188c(&uStack_10210,param_1[2],param_1[1]);
        }
                    /* try { // try from 00754630 to 008547d3 has its CatchHandler @ 007544ec */
        puVar17 = (undefined8 *)FUN_00825c74(&uStack_10210,0,uVar16);
        pvStack_101c0 = (void *)puVar17[2];
        uStack_101c8 = puVar17[1];
        ppuStack_101d0 = (undefined **)*puVar17;
        puVar17[1] = 0;
        puVar17[2] = 0;
        *puVar17 = 0;
        if (*(long *)(lVar6 + 0x28) != local_78) goto LAB_00754830;
        FUN_007506cc(&ppuStack_101d0);
LAB_00754674:
        FUN_002f188c(&uStack_10240,param_1[2],param_1[1]);
      }
      else {
        memset(&ppuStack_101d0,0,0x10000);
        if ((*(byte *)((long)auStack_1b0 + (long)ppuVar7[-3]) & 5) == 0) {
          lVar25 = 0;
          do {
            FUN_0082a454(&local_1d0,&ppuStack_101d0,0x10000);
            uVar18 = uStack_1c8;
            if ((long)uStack_1c8 < 1) break;
            if (((param_4 & 1) != 0) && (lVar25 == 0)) {
              if (0x23 < uStack_1c8) {
                uVar14 = uStack_10210 >> 0x28;
                uStack_10210._0_5_ = CONCAT41(ppuStack_101d0._0_4_,8);
                uStack_10210 = CONCAT35((int3)uVar14,(undefined5)uStack_10210) & 0xffff00ffffffffff;
                if (((DAT_0098cb10 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0098cb10), iVar10 != 0)
                   ) {
                  FUN_007659b8();
                    /* catch() { ... } // from try @ 007542dc with catch @ 00754260 */
                  DAT_0098cb08 = (char *)FUN_00358e70(&DAT_0098c02c);
                  FUN_00850a04(&DAT_0098cb10);
                }
                pcVar2 = DAT_0098cb08;
                __n = strlen(DAT_0098cb08);
                uVar14 = uStack_10210;
                sVar3 = uStack_10210 >> 1 & 0x7f;
                if ((uStack_10210 & 1) != 0) {
                  sVar3 = sStack_10208;
                }
                if (__n == sVar3) {
                  if (__n == 0xffffffffffffffff) {
                    if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                      FUN_002e4a70(&uStack_10210);
                    }
                    goto LAB_00754830;
                  }
                  pvVar26 = (void *)((ulong)&uStack_10210 | 1);
                  if ((uStack_10210 & 1) != 0) {
                    pvVar26 = pvStack_10200;
                  }
                  iVar10 = memcmp(pvVar26,pcVar2,__n);
                  bVar9 = iVar10 != 0;
                }
                else {
                  bVar9 = true;
                }
                if ((uVar14 & 1) != 0) {
                  free(pvStack_10200);
                }
                if (!bVar9) {
                  uVar14 = 4;
                  uVar22 = 0x1c;
                  do {
                    uVar21 = uVar22;
                    uVar22 = 0;
                    if (uVar21 != 0) {
                      uVar22 = uVar14 / uVar21;
                    }
                    uVar22 = uVar14 - uVar22 * uVar21;
                    uVar14 = uVar21;
                  } while (uVar22 != 0);
                  lVar15 = uVar21 + 4;
                  do {
                    lVar19 = lVar15 + -1;
                    puVar1 = (undefined1 *)((long)&ppuStack_101d0 + lVar19);
                    uVar5 = *puVar1;
                    puVar23 = puVar1;
                    puVar4 = (undefined1 *)(((ulong)&ppuStack_101d0 | 3) + lVar15);
                    do {
                      puVar24 = puVar4;
                      puVar4 = puVar24 + 4;
                      if ((long)(auStack_101ac + -(long)puVar24) < 5) {
                        puVar4 = (undefined1 *)
                                 ((long)&uStack_101c8 - (long)(auStack_101ac + -(long)puVar24));
                      }
                      *puVar23 = *puVar24;
                      puVar23 = puVar24;
                    } while (puVar4 != puVar1);
                    *puVar24 = uVar5;
                    lVar15 = lVar19;
                  } while (lVar19 != 4);
                  goto LAB_0075420c;
                }
                lVar25 = 0;
                bVar9 = false;
                goto LAB_0075429c;
              }
              lVar25 = 0;
LAB_0075428c:
              bVar9 = false;
              goto LAB_0075429c;
            }
LAB_0075420c:
            uVar14 = __fwrite_chk(&ppuStack_101d0,1,uVar18,__stream,0x10000);
            if (uVar14 != uVar18) goto LAB_0075428c;
            lVar25 = uVar18 + lVar25;
          } while ((*(byte *)((long)auStack_1b0 + (long)local_1d0[-3]) & 5) == 0);
          bVar9 = true;
        }
        else {
          lVar25 = 0;
          bVar9 = true;
        }
LAB_0075429c:
        aiStack_10220[0] = 0;
        uStack_10218 = FUN_00828108();
        lVar15 = FUN_0085023c(param_1,aiStack_10220);
        bVar8 = false;
                    /* try { // try from 007542d4 to 008542db has its CatchHandler @ 007543e8 */
                    /* try { // try from 007542dc to 00854417 has its CatchHandler @ 00754260 */
        if (((bVar9) &&
            (bVar8 = false, (*(byte *)((long)auStack_1b0 + (long)local_1d0[-3]) & 1) == 0)) &&
           (lVar25 == lVar12)) {
          bVar8 = lVar15 == lVar12 && aiStack_10220[0] == 0;
        }
        iVar10 = fflush(__stream);
        iVar11 = fileno(__stream);
        iVar11 = fsync(iVar11);
        bVar9 = false;
        if (iVar11 == 0 && iVar10 == 0) {
          bVar9 = bVar8;
        }
        iVar10 = fclose(__stream);
        if ((iVar10 == 0) && (bVar9)) {
          uStack_10210 = 0;
          sStack_10208 = 0;
          pvStack_10200 = (void *)0x0;
          uVar18 = uStack_101f0 >> 1 & 0x7f;
          if ((uStack_101f0 & 1) != 0) {
            uVar18 = uStack_101e8;
            __filename = pcStack_101e0;
          }
          FUN_00414fb0(&uStack_10210,__filename,__filename + uVar18);
          FUN_00754834(&uStack_10210,param_2);
          if ((uStack_10210 & 1) != 0) {
            free(pvStack_10200);
          }
          local_1d0 = &PTR_FUN_00879c00;
          appuStack_118[0] = &PTR_FUN_00879c28;
          FUN_0082b42c(local_1c0);
          FUN_00829bcc(&local_1d0,&PTR_DAT_00879c40);
          thunk_FUN_00829674(appuStack_118);
          if ((uStack_101f0 & 1) != 0) {
            free(pcStack_101e0);
          }
          if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* catch() { ... } // from try @ 007542d4 with catch @ 007543e8 */
            return;
          }
          goto LAB_00754830;
        }
                    /* try { // try from 007545d0 to 008545db has its CatchHandler @ 007547ac */
                    /* try { // try from 007545dc to 00854627 has its CatchHandler @ 007544ec */
        if ((uStack_101f0 & 1) != 0) {
          __filename = pcStack_101e0;
        }
        iVar10 = remove(__filename);
        uVar16 = FUN_007652bc(iVar10);
        if ((*param_1 & 1) != 0) goto LAB_00754674;
        uStack_10238 = param_1[1];
        uStack_10240 = *param_1;
        uStack_10230 = param_1[2];
      }
      puVar13 = (ulong *)FUN_00825c74(&uStack_10240,0,uVar16);
      pvStack_10200 = (void *)puVar13[2];
      sStack_10208 = puVar13[1];
      uStack_10210 = *puVar13;
      puVar13[1] = 0;
      puVar13[2] = 0;
      *puVar13 = 0;
      if (*(long *)(lVar6 + 0x28) == local_78) {
        uVar16 = FUN_007506cc(&uStack_10210);
        FUN_00850aac(&DAT_0098cac8);
        if (((ulong)ppuStack_101d0 & 1) != 0) {
          free(pvStack_101c0);
        }
        if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar16);
        }
      }
      goto LAB_00754830;
    }
  }
  else {
    uVar16 = FUN_007650f8();
    if ((*param_1 & 1) == 0) {
      uStack_1c8 = param_1[1];
      local_1d0 = (undefined **)*param_1;
      local_1c0[0] = (void *)param_1[2];
    }
    else {
      FUN_002f188c(&local_1d0,param_1[2],param_1[1]);
    }
    puVar17 = (undefined8 *)FUN_00825c74(&local_1d0,0,uVar16);
    pvStack_101c0 = (void *)puVar17[2];
    uStack_101c8 = puVar17[1];
    ppuStack_101d0 = (undefined **)*puVar17;
    puVar17[1] = 0;
    puVar17[2] = 0;
    *puVar17 = 0;
    if (*(long *)(lVar6 + 0x28) != local_78) goto LAB_00754830;
    FUN_007506cc(&ppuStack_101d0);
  }
  if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(&ppuStack_101d0);
  }
LAB_00754830:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00654834 | FUN_00754834 */

void FUN_00754834(ulong *param_1,ulong *param_2)

{
  char *__new;
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong *puVar4;
  ulong __n;
  char *pcVar5;
  undefined1 auVar6 [16];
  ulong local_90;
  ulong uStack_88;
  char *local_80;
  ulong local_70;
  ulong uStack_68;
  char *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  auVar6 = FUN_0082383c(param_2);
  __n = auVar6._8_8_;
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_70);
    }
    goto LAB_00754ad8;
  }
  if (__n < 0x17) {
    pcVar5 = (char *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar6._8_4_ << 1));
    if (__n != 0) goto LAB_007548bc;
  }
  else {
    pcVar5 = (char *)FUN_0086ab34((__n | 0xf) + 1);
    local_70 = (__n | 0xf) + 2;
    uStack_68 = __n;
    local_60 = pcVar5;
LAB_007548bc:
    memmove(pcVar5,auVar6._0_8_,__n);
  }
  pcVar5[__n] = '\0';
  uStack_88 = uStack_68;
  local_90 = local_70;
  local_80 = local_60;
  FUN_0084fcc8(&local_90,0);
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((*param_1 & 1) == 0) {
    uStack_68 = param_1[1];
    local_70 = *param_1;
    local_60 = (char *)param_1[2];
  }
  else {
    FUN_002f188c(&local_70,param_1[2],param_1[1]);
  }
  pcVar5 = (char *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pcVar5 = local_60;
  }
  if ((*param_2 & 1) == 0) {
    uStack_88 = param_2[1];
    local_90 = *param_2;
                    /* try { // try from 00754948 to 008549b3 has its CatchHandler @ 00754948
                       catch() { ... } // from try @ 00754948 with catch @ 00754948
                       catch() { ... } // from try @ 007549bc with catch @ 00754948 */
    local_80 = (char *)param_2[2];
  }
  else {
    FUN_002f188c(&local_90,param_2[2],param_2[1]);
  }
  __new = (char *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    __new = local_80;
  }
  iVar2 = rename(pcVar5,__new);
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if (iVar2 == 0) {
    if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 007549b4 to 008549bb has its CatchHandler @ 00754aec */
                    /* try { // try from 007549bc to 00854b13 has its CatchHandler @ 00754948 */
      return;
    }
  }
  else {
    uVar3 = FUN_00765e34();
    if ((*param_2 & 1) == 0) {
      uStack_88 = param_2[1];
      local_90 = *param_2;
      local_80 = (char *)param_2[2];
    }
    else {
      FUN_002f188c(&local_90,param_2[2],param_2[1]);
    }
    puVar4 = (ulong *)FUN_00825c74(&local_90,0,uVar3);
    local_60 = (char *)puVar4[2];
    uStack_68 = puVar4[1];
    local_70 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    if (*(long *)(lVar1 + 0x28) == local_58) {
      uVar3 = FUN_007506cc(&local_70);
      if ((local_70 & 1) != 0) {
        free(local_60);
      }
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar3);
      }
    }
  }
LAB_00754ad8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00654adc | FUN_00754adc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00754adc(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 007549b4 with catch @ 00754aec */
  if (((DAT_0098cb90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cb90), iVar1 != 0)) {
    FUN_00766170();
    if (DAT_0098dae0 != '\0') {
      DAT_0098dae0 = '\0';
      _DAT_0098dab0 = _DAT_0098dab0 ^ 0x4f5db529bd251177;
      uRam000000000098dab8 = uRam000000000098dab8 ^ 0x4f5db529bd251177;
      _DAT_0098dac0 = _DAT_0098dac0 ^ 0x4f5db529bd251177;
      uRam000000000098dac8 = uRam000000000098dac8 ^ 0x4f5db529bd251177;
      _DAT_0098dad0 = _DAT_0098dad0 ^ 0x4f5db529bd251177;
      uRam000000000098dad8 = uRam000000000098dad8 ^ 0x4f5db529bd251177;
    }
    DAT_0098cb88 = &DAT_0098dab0;
    FUN_00850a04(&DAT_0098cb90);
    return DAT_0098cb88;
  }
  return DAT_0098cb88;
}


/* ELF VA 0x00654ba4 | FUN_00754ba4 */

void FUN_00754ba4(ulong *param_1,byte *param_2)

{
  bool bVar1;
  size_t sVar2;
  byte *__ptr;
  long lVar3;
  bool bVar4;
  int iVar5;
  ulong *puVar6;
  FILE *__s;
  size_t sVar7;
  undefined8 uVar8;
  ulong uVar9;
  char *pcVar10;
  undefined1 auVar11 [16];
  ulong local_90;
  ulong uStack_88;
  char *local_80;
  ulong local_70;
  ulong uStack_68;
  char *local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  uVar9 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar9 = *(ulong *)(param_2 + 8);
  }
  if (uVar9 - 0x200001 < 0xffffffffffe00000) {
    if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_00755028;
    uVar8 = FUN_00766788();
    FUN_002c318c(&local_70,uVar8);
    FUN_007506cc(&local_70);
  }
  else {
    auVar11 = FUN_0082383c();
    uVar9 = auVar11._8_8_;
    if (uVar9 < 0xfffffffffffffff0) {
      if (uVar9 < 0x17) {
        pcVar10 = (char *)((ulong)&local_70 | 1);
        local_70 = CONCAT71(local_70._1_7_,(char)(auVar11._8_4_ << 1));
        if (uVar9 != 0) goto LAB_00754c4c;
      }
      else {
        pcVar10 = (char *)FUN_0086ab34((uVar9 | 0xf) + 1);
        local_70 = (uVar9 | 0xf) + 2;
        uStack_68 = uVar9;
        local_60 = pcVar10;
LAB_00754c4c:
        memmove(pcVar10,auVar11._0_8_,uVar9);
      }
      pcVar10[uVar9] = '\0';
      uStack_88 = uStack_68;
      local_90 = local_70;
      local_80 = local_60;
      FUN_0084fcc8(&local_90,0);
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      if ((*param_1 & 1) == 0) {
        uStack_88 = param_1[1];
        local_90 = *param_1;
        local_80 = (char *)param_1[2];
      }
      else {
        FUN_002f188c(&local_90,param_1[2],param_1[1]);
      }
      if (((DAT_0098cc50 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098cc50), iVar5 != 0)) {
        FUN_00766d10();
        DAT_0098cc48 = FUN_00766d98(&DAT_0098c044);
        FUN_00850a04(&DAT_0098cc50);
      }
      puVar6 = (ulong *)FUN_00826470(&local_90,DAT_0098cc48);
                    /* try { // try from 00754cd4 to 00854cdb has its CatchHandler @ 00754d70 */
      local_60 = (char *)puVar6[2];
      uStack_68 = puVar6[1];
      local_70 = *puVar6;
                    /* try { // try from 00754cdc to 00854d97 has its CatchHandler @ 00754b9c */
      puVar6[1] = 0;
      puVar6[2] = 0;
      *puVar6 = 0;
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      pcVar10 = (char *)((ulong)&local_70 | 1);
      if ((local_70 & 1) != 0) {
        pcVar10 = local_60;
      }
      if (((DAT_0098cc68 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098cc68), iVar5 != 0)) {
        FUN_00766de8();
        if (DAT_0098bf93 != '\0') {
          DAT_0098bf93 = '\0';
          DAT_0098bf90 = DAT_0098bf90 ^ 3;
          DAT_0098bf91 = DAT_0098bf91 ^ 0x69;
                    /* try { // try from 00754f24 to 008550ff has its CatchHandler @ 00754f24
                       catch() { ... } // from try @ 00754f24 with catch @ 00754f24
                       catch() { ... } // from try @ 00755184 with catch @ 00754f24 */
          DAT_0098bf92 = DAT_0098bf92 ^ 0xe1;
        }
        DAT_0098cc60 = (char *)&DAT_0098bf90;
        FUN_00850a04(&DAT_0098cc68);
      }
      __s = fopen(pcVar10,DAT_0098cc60);
      if (__s == (FILE *)0x0) {
        uVar8 = FUN_00766898();
        FUN_002c318c(&local_90,uVar8);
        if (*(long *)(lVar3 + 0x28) != local_58) goto LAB_00755028;
        FUN_007506cc(&local_90);
      }
      else {
        sVar2 = *(size_t *)(param_2 + 8);
        __ptr = *(byte **)(param_2 + 0x10);
        if ((*param_2 & 1) == 0) {
          __ptr = param_2 + 1;
          sVar2 = (ulong)(*param_2 >> 1);
        }
        sVar7 = fwrite(__ptr,1,sVar2,__s);
        sVar2 = (ulong)(*param_2 >> 1);
        if ((*param_2 & 1) != 0) {
          sVar2 = *(size_t *)(param_2 + 8);
        }
                    /* catch() { ... } // from try @ 00754cd4 with catch @ 00754d70 */
        if (sVar7 == sVar2) {
          iVar5 = fflush(__s);
          bVar4 = iVar5 == 0;
        }
        else {
          bVar4 = false;
        }
        iVar5 = fileno(__s);
        iVar5 = fsync(iVar5);
        bVar1 = false;
        if (iVar5 == 0) {
          bVar1 = bVar4;
        }
        iVar5 = fclose(__s);
        if ((iVar5 == 0) && (bVar1)) {
          local_90 = 0;
          uStack_88 = 0;
          local_80 = (char *)0x0;
          uVar9 = local_70 >> 1 & 0x7f;
          pcVar10 = (char *)((ulong)&local_70 | 1);
          if ((local_70 & 1) != 0) {
            uVar9 = uStack_68;
            pcVar10 = local_60;
          }
          FUN_00414fb0(&local_90,pcVar10,pcVar10 + uVar9);
          FUN_00754834(&local_90,param_1);
          if ((local_90 & 1) != 0) {
            free(local_80);
          }
          if ((local_70 & 1) == 0) {
            if (*(long *)(lVar3 + 0x28) == local_58) {
              return;
            }
          }
          else {
            free(local_60);
            if (*(long *)(lVar3 + 0x28) == local_58) {
              return;
            }
          }
          goto LAB_00755028;
        }
      }
      uVar8 = FUN_00766960();
      FUN_002c318c(&local_90,uVar8);
      if (*(long *)(lVar3 + 0x28) == local_58) {
        uVar8 = FUN_007506cc(&local_90);
        FUN_00850aac(&DAT_0098cc50);
        if ((local_90 & 1) != 0) {
          free(local_80);
        }
        if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar8);
        }
      }
      goto LAB_00755028;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(&local_70);
  }
LAB_00755028:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065503c | FUN_0075503c */
/* Ghidra could not produce C. Instructions recovered for this function:
  0065503c  paciasp
  00655040  stp x29,x30,[sp, #-0x60]!
  00655044  stp x28,x27,[sp, #0x10]
  00655048  stp x26,x25,[sp, #0x20]
  0065504c  stp x24,x23,[sp, #0x30]
  00655050  stp x22,x21,[sp, #0x40]
  00655054  stp x20,x19,[sp, #0x50]
  00655058  mov x29,sp
  0065505c  sub sp,sp,#0x700
  00655060  mrs x8,tpidr_el0
  00655064  mov w19,w4
  00655068  mov x20,x2
  0065506c  stp x8,x1,[sp, #0x8]
  00655070  ldr x8,[x8, #0x28]
  00655074  stur x8,[x29, #-0x10]
  00655078  str x0,[sp, #0x58]
  0065507c  bl 0x0075263c
  00655080  add x0,sp,#0x400
  00655084  mov x1,x20
  00655088  bl 0x005fe660
  0065508c  bl 0x003501c4
  00655090  tbz w0,#0x0,0x00755288
  00655094  ldr x8,[sp, #0x448]
  00655098  ldr x21,[sp, #0x440]
  0065509c  mov w9,#0x1
  006550a0  strb w9,[sp, #0x400]
  006550a4  cmp x8,x21
  006550a8  b.eq 0x007550d4
  006550ac  mov x20,x8
  006550b0  b 0x007550c0
  006550b4  cmp x20,x21
  006550b8  mov x8,x20
  006550bc  b.eq 0x007550d4
  006550c0  ldrb w9,[x20, #-0x18]!
  006550c4  tbz w9,#0x0,0x007550b4
  006550c8  ldur x0,[x8, #-0x8]
  006550cc  bl 0x0086ac1c
  006550d0  b 0x007550b4
  006550d4  ldr x20,[sp, #0x408]
  006550d8  ldr x23,[sp, #0x410]
  006550dc  str x21,[sp, #0x448]
  006550e0  cmp x20,x23
  006550e4  b.eq 0x007551d0
  006550e8  mov x0,x20
  006550ec  bl 0x003502c8
  006550f0  tbnz w0,#0x0,0x00755108
  006550f4  add x20,x20,#0x50
  006550f8  cmp x20,x23
  006550fc  b.ne 0x007550e8
  00655100  mov x20,x23
  00655104  b 0x007551d0
  00655108  cmp x20,x23
  0065510c  b.eq 0x007551d0
  00655110  add x21,x20,#0x50
  00655114  b 0x00755120
  00655118  add x20,x20,#0x50
  0065511c  add x21,x21,#0x50
  00655120  cmp x21,x23
  00655124  b.eq 0x007551d0
  00655128  mov x0,x21
  0065512c  bl 0x003502c8
  00655130  tbnz w0,#0x0,0x0075511c
  00655134  ldrb w8,[x20]
  00655138  tbz w8,#0x0,0x00755144
  0065513c  ldr x0,[x20, #0x10]
  00655140  bl 0x0086ac1c
  00655144  ldr x8,[x21, #0x10]
  00655148  ldr q0,[x21]
  0065514c  mov x22,x20
  00655150  str x8,[x20, #0x10]
  00655154  str q0,[x20]
  00655158  strh wzr,[x21]
  0065515c  ldrb w8,[x22, #0x18]!
  00655160  tbz w8,#0x0,0x0075516c
  00655164  ldr x0,[x20, #0x28]
  00655168  bl 0x0086ac1c
  0065516c  ldur x8,[x21, #0x28]
  00655170  ldur q0,[x21, #0x18]
  00655174  str x8,[x22, #0x10]
  00655178  str q0,[x22]
  0065517c  ldrb w8,[x21, #0x38]
  00655180  ldr x9,[x21, #0x30]
  00655184  strh wzr,[x21, #0x18]
  00655188  strb w8,[x20, #0x38]
  0065518c  str x9,[x20, #0x30]
  00655190  ldr q0,[x21, #0x40]
  00655194  stp xzr,xzr,[x21, #0x40]
  00655198  ldr x22,[x20, #0x48]
  0065519c  str q0,[x20, #0x40]
  006551a0  cbz x22,0x00755118
  006551a4  add x1,x22,#0x8
  006551a8  mov x0,#-0x1
  006551ac  bl 0x0086d350
  006551b0  cbnz x0,0x00755118
  006551b4  ldr x8,[x22]
  006551b8  mov x0,x22
  006551bc  ldr x8,[x8, #0x10]
  006551c0  blr x8
  006551c4  mov x0,x22
  006551c8  bl 0x00825464
  006551cc  b 0x00755118
  006551d0  ldr x0,[sp, #0x410]
  006551d4  cmp x20,x0
  006551d8  b.eq 0x00755264
  006551dc  mov x1,x0
  006551e0  mov x2,x20
  006551e4  bl 0x0066b048
  006551e8  ldr x22,[sp, #0x410]
  006551ec  mov x20,x1
  006551f0  b 0x007551f8
  006551f4  sub x22,x22,#0x50
  006551f8  cmp x22,x20
  006551fc  b.eq 0x00755260
  00655200  ldur x21,[x22, #-0x8]
  00655204  cbz x21,0x00755218
  00655208  add x1,x21,#0x8
  0065520c  mov x0,#-0x1
  00655210  bl 0x0086d350
  00655214  cbz x0,0x0075523c
  00655218  ldurb w8,[x22, #-0x38]
  0065521c  tbz w8,#0x0,0x00755228
  00655220  ldur x0,[x22, #-0x28]
  00655224  bl 0x0086ac1c
  00655228  ldurb w8,[x22, #-0x50]
  0065522c  tbz w8,#0x0,0x007551f4
  00655230  ldur x0,[x22, #-0x40]
  00655234  bl 0x0086ac1c
  00655238  b 0x007551f4
  0065523c  ldr x8,[x21]
  00655240  mov x0,x21
  00655244  ldr x8,[x8, #0x10]
  00655248  blr x8
  0065524c  mov x0,x21
  00655250  bl 0x00825464
  00655254  ldurb w8,[x22, #-0x38]
  00655258  tbnz w8,#0x0,0x00755220
  0065525c  b 0x00755228
  00655260  str x20,[sp, #0x410]
  00655264  adrp x8,0x98c000
  00655268  add x8,x8,#0xce0
  0065526c  ldarb w8,[x8]
  00655270  tbz w8,#0x0,0x00758874
  00655274  adrp x8,0x98c000
  00655278  ldr x1,[x8, #0xcd8]
  0065527c  add x8,sp,#0x400
  00655280  add x0,x8,#0x88
  00655284  bl 0x00826470
  00655288  ldr x20,[sp, #0x58]
  0065528c  mov x0,x20
  00655290  bl 0x00770c54
  00655294  add x0,sp,#0x3e8
  00655298  mov x1,x20
  0065529c  bl 0x00750530
  006552a0  ldrb w8,[x20]
  006552a4  ldp x10,x9,[x20, #0x8]
  006552a8  stp xzr,xzr,[x29, #-0xa0]
  006552ac  lsr x11,x8,#0x1
  006552b0  tst w8,#0x1
  006552b4  stur xzr,[x29, #-0x90]
  006552b8  csinc x1,x9,x20,ne
  006552bc  csel x8,x11,x10,eq
  006552c0  sub x0,x29,#0xa0
  006552c4  add x2,x1,x8
  006552c8  bl 0x00414fb0
  006552cc  adrp x8,0x98c000
  006552d0  add x8,x8,#0xcf8
  006552d4  ldarb w8,[x8]
  006552d8  tbz w8,#0x0,0x00758554
  006552dc  adrp x8,0x98c000
  006552e0  stp xzr,xzr,[x29, #-0xc8]
  006552e4  ldr x1,[x8, #0xcf0]
  006552e8  stur xzr,[x29, #-0xd0]
  006552ec  sub x2,x1,#0x1
  006552f0  ldrb w8,[x2, #0x1]!
  006552f4  cbnz w8,0x007552f0
  006552f8  sub x0,x29,#0xd0
  006552fc  bl 0x00414fb0
  00655300  add x8,sp,#0x3d0
  00655304  sub x0,x29,#0xa0
  00655308  sub x1,x29,#0xd0
  0065530c  bl 0x00633124
  00655310  ldurb w8,[x29, #-0xd0]
  00655314  tbz w8,#0x0,0x00755320
  00655318  ldur x0,[x29, #-0xc0]
  0065531c  bl 0x0086ac1c
  00655320  ldurb w8,[x29, #-0xa0]
  00655324  tbz w8,#0x0,0x00755330
  00655328  ldur x0,[x29, #-0x90]
  0065532c  bl 0x0086ac1c
  00655330  add x0,sp,#0x3c0
  00655334  add x1,sp,#0x3e8
  00655338  bl 0x0074f2ac
  0065533c  add x0,sp,#0x3b0
  00655340  add x1,sp,#0x3c0
  00655344  bl 0x0036dc54
  00655348  adrp x8,0x98c000
  0065534c  add x8,x8,#0xd10
  00655350  ldarb w8,[x8]
  00655354  tbz w8,#0x0,0x0075858c
  00655358  adrp x8,0x98c000
  0065535c  stp xzr,xzr,[x29, #-0xc8]
  00655360  ldr x1,[x8, #0xd08]
  00655364  stur xzr,[x29, #-0xd0]
  00655368  sub x2,x1,#0x1
  0065536c  ldrb w8,[x2, #0x1]!
  00655370  cbnz w8,0x0075536c
  00655374  sub x0,x29,#0xd0
  00655378  bl 0x00414fb0
  0065537c  sub x8,x29,#0xa0
  00655380  add x0,sp,#0x3e8
  00655384  sub x1,x29,#0xd0
  00655388  bl 0x00633124
  0065538c  sub x8,x29,#0x100
  00655390  sub x0,x29,#0xa0
  00655394  mov x1,xzr
  00655398  bl 0x00850688
  0065539c  ldurb w20,[x29, #-0x100]
  006553a0  mov w8,#0xff
  006553a4  ldurb w9,[x29, #-0xa0]
  006553a8  cmp x20,#0x0
  006553ac  ccmp x20,x8,#0x4,ne
  006553b0  cset w21,eq
  006553b4  tbnz w9,#0x0,0x007553cc
  006553b8  ldurb w8,[x29, #-0xd0]
  006553bc  tbnz w8,#0x0,0x007553dc
  006553c0  cmp w20,#0xff
  006553c4  b.ne 0x007553ec
  006553c8  b 0x007553f0
  006553cc  ldur x0,[x29, #-0x90]
  006553d0  bl 0x0086ac1c
  006553d4  ldurb w8,[x29, #-0xd0]
  006553d8  tbz w8,#0x0,0x007553c0
  006553dc  ldur x0,[x29, #-0xc0]
  006553e0  bl 0x0086ac1c
  006553e4  cmp w20,#0xff
  006553e8  b.eq 0x007553f0
  006553ec  cbnz w20,0x0075547c
  006553f0  ldr x0,[sp, #0x58]
  006553f4  sub x8,x29,#0xa0
  006553f8  bl 0x0073471c
  006553fc  mov w8,#0x3
  00655400  str xzr,[sp, #0x3a0]
  00655404  str xzr,[sp, #0x3a8]
  00655408  strb w8,[sp, #0x3a0]
  0065540c  mov w0,#0x18
  00655410  bl 0x0086ab34
  00655414  ldur q0,[x29, #-0xa0]
  00655418  ldur x8,[x29, #-0x90]
  0065541c  stp xzr,xzr,[x29, #-0x98]
  00655420  stur xzr,[x29, #-0xa0]
  00655424  str q0,[x0]
  00655428  str x8,[x0, #0x10]
  0065542c  str x0,[sp, #0x3a8]
  00655430  adrp x1,0x173000
  00655434  add x1,x1,#0x1ba
  00655438  add x0,sp,#0x3c0
  0065543c  bl 0x0036404c
  00655440  ldrb w8,[sp, #0x3a0]
  00655444  ldrb w1,[x0]
  00655448  ldr x9,[x0, #0x8]
  0065544c  strb w8,[x0]
  00655450  ldr x8,[sp, #0x3a8]
  00655454  strb w1,[sp, #0x3a0]
  00655458  str x8,[x0, #0x8]
  0065545c  add x8,sp,#0x3a0
  00655460  str x9,[sp, #0x3a8]
  00655464  add x0,x8,#0x8
  00655468  bl 0x00366678
  0065546c  ldurb w8,[x29, #-0xa0]
  00655470  tbz w8,#0x0,0x0075547c
  00655474  ldur x0,[x29, #-0x90]
  00655478  bl 0x0086ac1c
  0065547c  add x0,sp,#0x3e8
  00655480  add x1,sp,#0x3c0
  00655484  bl 0x00759ca4
  00655488  ldr x8,[sp, #0x408]
  0065548c  ldr x22,[sp, #0x410]
  00655490  cmp x8,x22
  00655494  b.eq 0x00755558
  00655498  add x23,x8,#0x50
  0065549c  mov w20,#0x1
  006554a0  b 0x007554bc
  006554a4  ldur x0,[x29, #-0x90]
  006554a8  bl 0x0086ac1c
  006554ac  cmp x23,x22
  006554b0  add x23,x23,#0x50
  006554b4  csel w8,wzr,w24,eq
  006554b8  tbz w8,#0x0,0x0075555c
  006554bc  sub x2,x23,#0x50
  006554c0  sub x0,x29,#0xa0
  006554c4  add x1,sp,#0x3d0
  006554c8  bl 0x00750df8
  006554cc  sub x8,x29,#0xd0
  006554d0  sub x0,x29,#0xa0
  006554d4  mov x1,xzr
  006554d8  bl 0x00850688
  006554dc  ldurb w8,[x29, #-0xd0]
  006554e0  cmp w8,#0x1
  006554e4  b.ne 0x00755528
  006554e8  sub x0,x29,#0xa0
  006554ec  mov x1,xzr
  006554f0  bl 0x0085023c
  006554f4  ldur x8,[x23, #-0x10]
  006554f8  cbz x8,0x0075553c
  006554fc  ldrb w9,[x8]
  00655500  ldr x8,[x8, #0x8]
  00655504  lsr x10,x9,#0x1
  00655508  tst w9,#0x1
  0065550c  csel x8,x10,x8,eq
  00655510  cmp x0,x8
  00655514  cset w24,eq
  00655518  and w20,w24,w20
  0065551c  ldurb w8,[x29, #-0xa0]
  00655520  tbz w8,#0x0,0x007554ac
  00655524  b 0x007554a4
  00655528  mov w24,wzr
  0065552c  mov w20,wzr
  00655530  ldurb w8,[x29, #-0xa0]
  00655534  tbnz w8,#0x0,0x007554a4
  00655538  b 0x007554ac
  0065553c  ldur x8,[x23, #-0x20]
  00655540  cmp x0,x8
  00655544  cset w24,eq
  00655548  and w20,w24,w20
  0065554c  ldurb w8,[x29, #-0xa0]
  00655550  tbz w8,#0x0,0x007554ac
  00655554  b 0x007554a4
  00655558  mov w20,#0x1
  0065555c  tbz w19,#0x0,0x0075573c
  00655560  adrp x8,0x98c000
  00655564  add x8,x8,#0xdb8
  00655568  ldarb w8,[x8]
  0065556c  tbz w8,#0x0,0x007588ac
  00655570  adrp x8,0x98c000
  00655574  strb wzr,[sp, #0x540]
  00655578  ldr x8,[x8, #0xdb0]
  0065557c  str x8,[sp, #0x5d0]
  00655580  add x0,sp,#0x3c0
  00655584  add x1,sp,#0x5d0
  00655588  add x2,sp,#0x540
  0065558c  bl 0x007539a0
  00655590  orn w8,w21,w0
  00655594  tbnz w8,#0x0,0x0075573c
  00655598  eor w8,w20,#0x1
  0065559c  tbnz w8,#0x0,0x0075573c
  006555a0  adrp x8,0x98c000
  006555a4  add x8,x8,#0xdd0
  006555a8  ldarb w8,[x8]
  006555ac  tbz w8,#0x0,0x007589b8
  006555b0  adrp x8,0x98c000
  006555b4  ldr x8,[x8, #0xdc8]
  006555b8  str x8,[sp, #0x5a0]
  006555bc  add x0,sp,#0x3c0
  006555c0  add x1,sp,#0x5a0
  006555c4  bl 0x00532604
  006555c8  mov x19,x0
  006555cc  mov w8,#0x3
  006555d0  stp xzr,xzr,[x29, #-0x100]
  006555d4  sturb w8,[x29, #-0x100]
  006555d8  mov w0,#0x18
  006555dc  bl 0x0086ab34
  006555e0  ldr x9,[sp, #0x10]
  006555e4  mov x20,x0
  006555e8  ldrb w8,[x9]
  006555ec  tbnz w8,#0x0,0x00755604
  006555f0  ldr q0,[x9]
  006555f4  ldr x8,[x9, #0x10]
  006555f8  str q0,[x20]
  006555fc  str x8,[x20, #0x10]
  00655600  b 0x00755610
  00655604  ldp x2,x1,[x9, #0x8]
  00655608  mov x0,x20
  0065560c  bl 0x002f188c
  00655610  sub x1,x29,#0x100
  00655614  mov x0,x19
  00655618  stur x20,[x29, #-0xf8]
  0065561c  bl 0x003c31b4
  00655620  tbz w0,#0x0,0x007556b4
  00655624  adrp x8,0x98c000
  00655628  add x8,x8,#0xde8
  0065562c  ldarb w8,[x8]
  00655630  tbz w8,#0x0,0x007589f0
  00655634  adrp x8,0x98c000
  00655638  stp xzr,xzr,[x29, #-0xd0]
  0065563c  ldr x8,[x8, #0xde0]
  00655640  stur xzr,[x29, #-0xc0]
  00655644  str x8,[sp, #0x570]
  00655648  sub x8,x29,#0xa0
  0065564c  add x0,sp,#0x3c0
  00655650  add x1,sp,#0x570
  00655654  sub x2,x29,#0xd0
  00655658  bl 0x006eff34
  0065565c  ldurb w8,[x29, #-0xa0]
  00655660  ldrb w9,[sp, #0x488]
  00655664  ldur x2,[x29, #-0x98]
  00655668  ldr x11,[sp, #0x490]
  0065566c  lsr x10,x8,#0x1
  00655670  tst w8,#0x1
  00655674  lsr x12,x9,#0x1
  00655678  csel x13,x10,x2,eq
  0065567c  tst w9,#0x1
  00655680  csel x11,x12,x11,eq
  00655684  cmp x13,x11
  00655688  b.ne 0x007556bc
  0065568c  ldr x11,[sp, #0x498]
  00655690  add x12,sp,#0x400
  00655694  tst w9,#0x1
  00655698  add x12,x12,#0x89
  0065569c  csel x1,x12,x11,eq
  006556a0  tbnz w8,#0x0,0x007556c8
  006556a4  cmp w8,#0x2
  006556a8  b.cs 0x00758408
  006556ac  mov w19,#0x1
  006556b0  b 0x007556e0
  006556b4  mov w19,wzr
  006556b8  b 0x007556f0
  006556bc  mov w19,wzr
  006556c0  tbnz w8,#0x0,0x007556d8
  006556c4  b 0x007556e0
  006556c8  ldur x0,[x29, #-0x90]
  006556cc  bl 0x00871500
  006556d0  cmp w0,#0x0
  006556d4  cset w19,eq
  006556d8  ldur x0,[x29, #-0x90]
  006556dc  bl 0x0086ac1c
  006556e0  ldurb w8,[x29, #-0xd0]
  006556e4  tbz w8,#0x0,0x007556f0
  006556e8  ldur x0,[x29, #-0xc0]
  006556ec  bl 0x0086ac1c
  006556f0  ldurb w1,[x29, #-0x100]
  006556f4  sub x8,x29,#0x100
  006556f8  add x0,x8,#0x8
  006556fc  bl 0x00366678
  00655700  cbz w19,0x0075573c
  00655704  adrp x8,0x98c000
  00655708  add x8,x8,#0xe00
  0065570c  ldarb w8,[x8]
  00655710  tbz w8,#0x0,0x00758a28
  00655714  adrp x8,0x98c000
  00655718  sturb wzr,[x29, #-0xd0]
  0065571c  ldr x8,[x8, #0xdf8]
  00655720  stur x8,[x29, #-0xa0]
  00655724  add x0,sp,#0x3c0
  00655728  sub x1,x29,#0xa0
  0065572c  sub x2,x29,#0xd0
  00655730  bl 0x007539a0
  00655734  mov w19,w0
  00655738  b 0x00758384
  0065573c  add x8,sp,#0x378
  00655740  str xzr,[sp, #0x388]
  00655744  add x8,x8,#0x8
  00655748  str xzr,[sp, #0x380]
  0065574c  str x8,[sp, #0x60]
  00655750  str x8,[sp, #0x378]
  00655754  add x8,sp,#0x360
  00655758  add x8,x8,#0x8
  0065575c  str xzr,[sp, #0x370]
  00655760  str xzr,[sp, #0x368]
  00655764  str x8,[sp, #0x68]
  00655768  str x8,[sp, #0x360]
  0065576c  adrp x8,0x98c000
  00655770  add x8,x8,#0xe18
  00655774  ldarb w8,[x8]
  00655778  tbz w8,#0x0,0x007585c4
  0065577c  adrp x8,0x98c000
  00655780  ldr x20,[x8, #0xe10]
  00655784  mov x0,x20
  00655788  bl 0x008714a0
  0065578c  cmn x0,#0x10
  00655790  b.cs 0x007585fc
  00655794  mov x19,x0
  00655798  cmp x0,#0x17
  0065579c  b.cs 0x007557b8
  006557a0  lsl w8,w19,#0x1
  006557a4  sub x9,x29,#0xa0
  006557a8  orr x21,x9,#0x1
  006557ac  sturb w8,[x29, #-0xa0]
  006557b0  cbnz x19,0x007557d8
  006557b4  b 0x007557e8
  006557b8  orr x8,x19,#0xf
  006557bc  add x22,x8,#0x1
  006557c0  mov x0,x22
  006557c4  bl 0x0086ab34
  006557c8  orr x8,x22,#0x1
  006557cc  mov x21,x0
  006557d0  stp x19,x0,[x29, #-0x98]
  006557d4  stur x8,[x29, #-0xa0]
  006557d8  mov x0,x21
  006557dc  mov x1,x20
  006557e0  mov x2,x19
  006557e4  bl 0x008714b0
  006557e8  strb wzr,[x21, x19]
  006557ec  add x0,sp,#0x360
  006557f0  sub x1,x29,#0xa0
  006557f4  sub x2,x29,#0xa0
  006557f8  bl 0x003c8558
  006557fc  ldurb w8,[x29, #-0xa0]
  00655800  tbz w8,#0x0,0x0075580c
  00655804  ldur x0,[x29, #-0x90]
  00655808  bl 0x0086ac1c
  0065580c  adrp x8,0x98c000
  00655810  add x8,x8,#0xe30
  00655814  ldarb w8,[x8]
  00655818  tbz w8,#0x0,0x00758618
  0065581c  adrp x8,0x98c000
  00655820  ldr x8,[x8, #0xe28]
  00655824  stur x8,[x29, #-0xa0]
  00655828  add x0,sp,#0x3c0
  0065582c  sub x1,x29,#0xa0
  00655830  bl 0x00532604
  00655834  mov x8,#-0x8000000000000000
  00655838  stp x0,xzr,[x29, #-0xa0]
  0065583c  stp xzr,x8,[x29, #-0x90]
  00655840  ldrb w8,[x0]
  00655844  cbz w8,0x007558c8
  00655848  cmp w8,#0x2
  0065584c  b.eq 0x00755880
  00655850  cmp w8,#0x1
  00655854  b.ne 0x00757778
  00655858  ldr x8,[x0, #0x8]
  0065585c  ldr x8,[x8]
  00655860  stur x8,[x29, #-0x98]
  00655864  mov x8,#-0x8000000000000000
  00655868  stp x0,xzr,[x29, #-0xd0]
  0065586c  stp xzr,x8,[x29, #-0xc0]
  00655870  ldrb w8,[x0]
  00655874  cmp w8,#0x2
  00655878  b.ne 0x007558a4
  0065587c  b 0x007558e8
  00655880  ldr x8,[x0, #0x8]
  00655884  ldr x8,[x8]
  00655888  stur x8,[x29, #-0x90]
  0065588c  mov x8,#-0x8000000000000000
  00655890  stp x0,xzr,[x29, #-0xd0]
  00655894  stp xzr,x8,[x29, #-0xc0]
  00655898  ldrb w8,[x0]
  0065589c  cmp w8,#0x2
  006558a0  b.eq 0x007558e8
  006558a4  cmp w8,#0x1
  006558a8  b.ne 0x007558bc
  006558ac  ldr x8,[x0, #0x8]
  006558b0  add x8,x8,#0x8
  006558b4  stur x8,[x29, #-0xc8]
  006558b8  b 0x00755904
  006558bc  mov w8,#0x1
  006558c0  stur x8,[x29, #-0xb8]
  006558c4  b 0x00755904
  006558c8  mov w8,#0x1
  006558cc  stur x8,[x29, #-0x88]
  006558d0  mov x8,#-0x8000000000000000
  006558d4  stp x0,xzr,[x29, #-0xd0]
  006558d8  stp xzr,x8,[x29, #-0xc0]
  006558dc  ldrb w8,[x0]
  006558e0  cmp w8,#0x2
  006558e4  b.ne 0x007558a4
  006558e8  ldr x8,[x0, #0x8]
  006558ec  ldr x8,[x8, #0x8]
  006558f0  stur x8,[x29, #-0xc0]
  006558f4  b 0x00755904
  006558f8  ldur x8,[x29, #-0x90]
  006558fc  add x8,x8,#0x10
  00655900  stur x8,[x29, #-0x90]
  00655904  sub x0,x29,#0xa0
  00655908  sub x1,x29,#0xd0
  0065590c  bl 0x003725ac
  00655910  tbnz w0,#0x0,0x007559ac
  00655914  sub x0,x29,#0xa0
  00655918  bl 0x003633bc
  0065591c  stp xzr,xzr,[x29, #-0x100]
  00655920  stur xzr,[x29, #-0xf0]
  00655924  sub x1,x29,#0x100
  00655928  bl 0x003657f0
  0065592c  add x0,sp,#0x360
  00655930  sub x1,x29,#0x100
  00655934  sub x2,x29,#0x100
  00655938  bl 0x003c8558
  0065593c  ldurb w8,[x29, #-0x100]
  00655940  tbz w8,#0x0,0x0075594c
  00655944  ldur x0,[x29, #-0xf0]
  00655948  bl 0x0086ac1c
  0065594c  ldur x8,[x29, #-0xa0]
  00655950  ldrb w8,[x8]
  00655954  cmp w8,#0x2
  00655958  b.eq 0x007558f8
  0065595c  cmp w8,#0x1
  00655960  b.ne 0x0075599c
  00655964  ldur x8,[x29, #-0x98]
  00655968  ldr x10,[x8, #0x8]
  0065596c  cbz x10,0x00755980
  00655970  mov x9,x10
  00655974  ldr x10,[x10]
  00655978  cbnz x10,0x00755970
  0065597c  b 0x00755994
  00655980  ldr x9,[x8, #0x10]
  00655984  ldr x10,[x9]
  00655988  cmp x10,x8
  0065598c  mov x8,x9
  00655990  b.ne 0x00755980
  00655994  stur x9,[x29, #-0x98]
  00655998  b 0x00755904
  0065599c  ldur x8,[x29, #-0x88]
  006559a0  add x8,x8,#0x1
  006559a4  stur x8,[x29, #-0x88]
  006559a8  b 0x00755904
  006559ac  ldr x19,[sp, #0x408]
  006559b0  ldr x20,[sp, #0x410]
  006559b4  cmp x19,x20
  006559b8  b.eq 0x007559f0
  006559bc  stur x19,[x29, #-0xa0]
  006559c0  add x0,sp,#0x378
  006559c4  sub x3,x29,#0xa0
  006559c8  mov x1,x19
  006559cc  mov x2,x19
  006559d0  bl 0x007705a4
  006559d4  add x0,sp,#0x360
  006559d8  mov x1,x19
  006559dc  mov x2,x19
  006559e0  bl 0x003a9e80
  006559e4  add x19,x19,#0x50
  006559e8  cmp x19,x20
  006559ec  b.ne 0x007559bc
  006559f0  ldr x9,[sp, #0x10]
  006559f4  ldrb w8,[x9]
  006559f8  ldr x9,[x9, #0x8]
  006559fc  lsr x10,x8,#0x1
  00655a00  tst w8,#0x1
  00655a04  csel x8,x10,x9,eq
  00655a08  cbz x8,0x00756f00
  00655a0c  add x0,sp,#0x350
  00655a10  mov x1,xzr
  00655a14  mov x2,xzr
  00655a18  mov w3,wzr
  00655a1c  mov w4,#0x2
  00655a20  bl 0x003733d0
  00655a24  bl 0x00823060
  00655a28  add x8,sp,#0x338
  00655a2c  bl 0x0082756c
  00655a30  ldr x22,[sp, #0x360]
  00655a34  ldr x8,[sp, #0x68]
  00655a38  cmp x22,x8
  00655a3c  b.eq 0x00756d10
  00655a40  add x8,sp,#0x2a0
  00655a44  sub x26,x29,#0xa0
  00655a48  mov x24,xzr
  00655a4c  orr x9,x8,#0x1
  00655a50  orr x8,x26,#0x1
  00655a54  add x10,x26,#0x60
  00655a58  stp x8,x9,[sp, #0x20]
  00655a5c  add x8,sp,#0x2b8
  00655a60  add x9,x26,#0x30
  00655a64  orr x8,x8,#0x1
  00655a68  add x21,x26,#0x18
  00655a6c  str x8,[sp, #0x18]
  00655a70  add x8,x26,#0x48
  00655a74  stp x8,x9,[sp, #0x48]
  00655a78  add x9,sp,#0x5a0
  00655a7c  add x8,x26,#0x78
  00655a80  stp x8,x10,[sp, #0x38]
  00655a84  orr x8,x9,#0x1
  00655a88  str x8,[sp, #0x30]
  00655a8c  b 0x00755aa0
  00655a90  ldr x9,[sp, #0x68]
  00655a94  mov x22,x8
  00655a98  cmp x8,x9
  00655a9c  b.eq 0x00756d10
  00655aa0  add x0,x22,#0x20
  00655aa4  bl 0x007516cc
  00655aa8  tbz w0,#0x0,0x00758464
  00655aac  add x0,sp,#0x320
  00655ab0  add x1,sp,#0x3d0
  00655ab4  add x2,x22,#0x20
  00655ab8  bl 0x00750df8
  00655abc  sub x8,x29,#0xa0
  00655ac0  add x0,sp,#0x320
  00655ac4  mov x1,xzr
  00655ac8  bl 0x00850688
  00655acc  ldurb w8,[x29, #-0xa0]
  00655ad0  cmp w8,#0x1
  00655ad4  b.ne 0x00755b04
  00655ad8  add x0,sp,#0x320
  00655adc  mov x1,xzr
  00655ae0  bl 0x0085023c
  00655ae4  cmp x0,#0x0
  00655ae8  cset w23,ne
  00655aec  ldurb w8,[x22, #0x20]
  00655af0  tbz w8,#0x0,0x00755b10
  00655af4  ldp x2,x1,[x22, #0x28]
  00655af8  add x0,sp,#0x300
  00655afc  bl 0x002f188c
  00655b00  b 0x00755b20
  00655b04  mov w23,wzr
  00655b08  ldurb w8,[x22, #0x20]
  00655b0c  tbnz w8,#0x0,0x00755af4
  00655b10  ldur q0,[x22, #0x20]
  00655b14  ldur x8,[x22, #0x30]
  00655b18  str q0,[sp, #0x300]
  00655b1c  str x8,[sp, #0x310]
  00655b20  sub x8,x29,#0xa0
  00655b24  add x0,sp,#0x300
  00655b28  mov w1,wzr
  00655b2c  bl 0x007274b0
  00655b30  adrp x8,0x98c000
  00655b34  add x8,x8,#0xed8
  00655b38  ldarb w8,[x8]
  00655b3c  tbz w8,#0x0,0x00756908
  00655b40  adrp x8,0x98c000
  00655b44  ldr x1,[x8, #0xed0]
  00655b48  sub x0,x29,#0xa0
  00655b4c  bl 0x00751534
  00655b50  ldurb w8,[x29, #-0xa0]
  00655b54  mov w27,w0
  00655b58  tbnz w8,#0x0,0x00755b80
  00655b5c  ldrb w8,[sp, #0x300]
  00655b60  tbnz w8,#0x0,0x00755b90
  00655b64  ldurb w8,[x22, #0x20]
  00655b68  tbnz w8,#0x0,0x00755ba0
  00655b6c  ldur q0,[x22, #0x20]
  00655b70  ldur x8,[x22, #0x30]
  00655b74  str q0,[sp, #0x2d0]
  00655b78  str x8,[sp, #0x2e0]
  00655b7c  b 0x00755bac
  00655b80  ldur x0,[x29, #-0x90]
  00655b84  bl 0x0086ac1c
  00655b88  ldrb w8,[sp, #0x300]
  00655b8c  tbz w8,#0x0,0x00755b64
  00655b90  ldr x0,[sp, #0x310]
  00655b94  bl 0x0086ac1c
  00655b98  ldurb w8,[x22, #0x20]
  00655b9c  tbz w8,#0x0,0x00755b6c
  00655ba0  ldp x2,x1,[x22, #0x28]
  00655ba4  add x0,sp,#0x2d0
  00655ba8  bl 0x002f188c
  00655bac  add x8,sp,#0x2e8
  00655bb0  add x0,sp,#0x2d0
  00655bb4  mov w1,wzr
  00655bb8  bl 0x007274b0
  00655bbc  ldrb w8,[sp, #0x2d0]
  00655bc0  tbz w8,#0x0,0x00755bcc
  00655bc4  ldr x0,[sp, #0x2e0]
  00655bc8  bl 0x0086ac1c
  00655bcc  add x0,sp,#0x2e8
  00655bd0  bl 0x00785008
  00655bd4  tbnz w0,#0x0,0x00755be4
  00655bd8  add x0,sp,#0x2e8
  00655bdc  bl 0x0075aab4
  00655be0  tbz w0,#0x0,0x00755bf4
  00655be4  mov w28,#0x80000000
  00655be8  ldrb w19,[sp, #0x400]
  00655bec  cbnz w19,0x00755c00
  00655bf0  b 0x00755c9c
  00655bf4  mov w28,#0x8000000
  00655bf8  ldrb w19,[sp, #0x400]
  00655bfc  cbz w19,0x00755c9c
  00655c00  ldurb w8,[x22, #0x20]
  00655c04  tbnz w8,#0x0,0x00755c1c
  00655c08  ldur q0,[x22, #0x20]
  00655c0c  ldur x8,[x22, #0x30]
  00655c10  str q0,[sp, #0x280]
  00655c14  str x8,[sp, #0x290]
  00655c18  b 0x00755c28
  00655c1c  ldp x2,x1,[x22, #0x28]
  00655c20  add x0,sp,#0x280
  00655c24  bl 0x002f188c
  00655c28  add x8,sp,#0x2a0
  00655c2c  add x0,sp,#0x280
  00655c30  mov w1,wzr
  00655c34  bl 0x007274b0
  00655c38  adrp x8,0x98c000
  00655c3c  add x8,x8,#0xef0
  00655c40  ldarb w8,[x8]
  00655c44  tbz w8,#0x0,0x00756bc0
  00655c48  adrp x8,0x98c000
  00655c4c  ldr x20,[x8, #0xee8]
  00655c50  mov x0,x20
  00655c54  bl 0x008714a0
  00655c58  ldrb w8,[sp, #0x2a0]
  00655c5c  ldr x9,[sp, #0x2a8]
  00655c60  lsr x10,x8,#0x1
  00655c64  ands w25,w8,#0x1
  00655c68  csel x8,x10,x9,eq
  00655c6c  cmp x0,x8
  00655c70  b.ne 0x00755c9c
  00655c74  mov x2,x0
  00655c78  cmn x0,#0x1
  00655c7c  b.eq 0x007584e4
  00655c80  ldr x8,[sp, #0x2b0]
  00655c84  ldr x9,[sp, #0x28]
  00655c88  cmp w25,#0x0
  00655c8c  mov x1,x20
  00655c90  csel x0,x9,x8,eq
  00655c94  bl 0x00871500
  00655c98  cbz w0,0x00756104
  00655c9c  ldr x0,[sp, #0x58]
  00655ca0  add x8,sp,#0x2b8
  00655ca4  add x1,x22,#0x20
  00655ca8  bl 0x00779270
  00655cac  cbz w19,0x00755cd4
  00655cb0  ldrb w8,[sp, #0x2a0]
  00655cb4  and w25,w8,#0x1
  00655cb8  cbz w25,0x00755cc4
  00655cbc  ldr x0,[sp, #0x2b0]
  00655cc0  bl 0x0086ac1c
  00655cc4  ldrb w8,[sp, #0x280]
  00655cc8  tbz w8,#0x0,0x00755cd4
  00655ccc  ldr x0,[sp, #0x290]
  00655cd0  bl 0x0086ac1c
  00655cd4  ldrb w8,[sp, #0x2b8]
  00655cd8  ldr x9,[sp, #0x2c0]
  00655cdc  str xzr,[sp, #0x270]
  00655ce0  lsr x10,x8,#0x1
  00655ce4  tst w8,#0x1
  00655ce8  csel x8,x10,x9,eq
  00655cec  mov w9,#0x4
  00655cf0  cmp x8,#0x0
  00655cf4  strb w9,[sp, #0x270]
  00655cf8  cset w8,ne
  00655cfc  str x8,[sp, #0x278]
  00655d00  add x0,sp,#0x3b0
  00655d04  adrp x1,0x170000
  00655d08  add x1,x1,#0xe33
  00655d0c  bl 0x0036404c
  00655d10  ldurb w8,[x22, #0x20]
  00655d14  tbnz w8,#0x0,0x00755d2c
  00655d18  ldur q0,[x22, #0x20]
  00655d1c  ldur x8,[x22, #0x30]
  00655d20  str q0,[sp, #0x250]
  00655d24  str x8,[sp, #0x260]
  00655d28  b 0x00755d40
  00655d2c  ldp x2,x1,[x22, #0x28]
  00655d30  mov x19,x0
  00655d34  add x0,sp,#0x250
  00655d38  bl 0x002f188c
  00655d3c  mov x0,x19
  00655d40  add x1,sp,#0x250
  00655d44  bl 0x00373d34
  00655d48  ldrb w8,[sp, #0x270]
  00655d4c  ldrb w1,[x0]
  00655d50  ldr x9,[x0, #0x8]
  00655d54  strb w8,[x0]
  00655d58  ldr x8,[sp, #0x278]
  00655d5c  ldrb w10,[sp, #0x250]
  00655d60  strb w1,[sp, #0x270]
  00655d64  str x8,[x0, #0x8]
  00655d68  str x9,[sp, #0x278]
  00655d6c  tbz w10,#0x0,0x00755d7c
  00655d70  ldr x0,[sp, #0x260]
  00655d74  bl 0x0086ac1c
  00655d78  ldrb w1,[sp, #0x270]
  00655d7c  add x8,sp,#0x270
  00655d80  add x0,x8,#0x8
  00655d84  bl 0x00366678
  00655d88  adrp x8,0x98c000
  00655d8c  add x8,x8,#0xf08
  00655d90  ldarb w8,[x8]
  00655d94  tbz w8,#0x0,0x00756944
  00655d98  adrp x8,0x98c000
  00655d9c  ldr x19,[x8, #0xf00]
  00655da0  sub x8,x29,#0xd0
  00655da4  mov x0,x24
  00655da8  bl 0x0082756c
  00655dac  sub x0,x29,#0xd0
  00655db0  mov x1,xzr
  00655db4  mov x2,x19
  00655db8  bl 0x00825c74
  00655dbc  ldr x8,[x0, #0x10]
  00655dc0  ldr q0,[x0]
  00655dc4  stur x8,[x29, #-0x90]
  00655dc8  adrp x8,0x98c000
  00655dcc  add x8,x8,#0xf20
  00655dd0  stur q0,[x29, #-0xa0]
  00655dd4  stp xzr,xzr,[x0, #0x8]
  00655dd8  str xzr,[x0]
  00655ddc  ldarb w8,[x8]
  00655de0  tbz w8,#0x0,0x00756980
  00655de4  adrp x8,0x98c000
  00655de8  ldr x1,[x8, #0xf18]
  00655dec  sub x0,x29,#0xa0
  00655df0  bl 0x00826470
  00655df4  ldr x8,[x0, #0x10]
  00655df8  ldr q0,[x0]
  00655dfc  str x8,[sp, #0x240]
  00655e00  str q0,[sp, #0x230]
  00655e04  stp xzr,xzr,[x0, #0x8]
  00655e08  str xzr,[x0]
  00655e0c  ldurb w8,[x29, #-0xa0]
  00655e10  tbnz w8,#0x0,0x00755e30
  00655e14  ldurb w8,[x29, #-0xd0]
  00655e18  tbnz w8,#0x0,0x00755e40
  00655e1c  adrp x8,0x98c000
  00655e20  add x8,x8,#0xf38
  00655e24  ldarb w8,[x8]
  00655e28  tbnz w8,#0x0,0x00755e58
  00655e2c  b 0x007569bc
  00655e30  ldur x0,[x29, #-0x90]
  00655e34  bl 0x0086ac1c
  00655e38  ldurb w8,[x29, #-0xd0]
  00655e3c  tbz w8,#0x0,0x00755e1c
  00655e40  ldur x0,[x29, #-0xc0]
  00655e44  bl 0x0086ac1c
  00655e48  adrp x8,0x98c000
  00655e4c  add x8,x8,#0xf38
  00655e50  ldarb w8,[x8]
  00655e54  tbz w8,#0x0,0x007569bc
  00655e58  adrp x8,0x98c000
  00655e5c  ldr x19,[x8, #0xf30]
  00655e60  sub x8,x29,#0xd0
  00655e64  mov x0,x24
  00655e68  bl 0x0082756c
  00655e6c  sub x0,x29,#0xd0
  00655e70  mov x1,xzr
  00655e74  mov x2,x19
  00655e78  bl 0x00825c74
  00655e7c  ldr x8,[x0, #0x10]
  00655e80  ldr q0,[x0]
  00655e84  stur x8,[x29, #-0x90]
  00655e88  adrp x8,0x98c000
  00655e8c  add x8,x8,#0xf50
  00655e90  stur q0,[x29, #-0xa0]
  00655e94  stp xzr,xzr,[x0, #0x8]
  00655e98  str xzr,[x0]
  00655e9c  ldarb w8,[x8]
  00655ea0  tbz w8,#0x0,0x007569f8
  00655ea4  adrp x8,0x98c000
  00655ea8  ldr x1,[x8, #0xf48]
  00655eac  sub x0,x29,#0xa0
  00655eb0  bl 0x00826470
  00655eb4  ldr x8,[x0, #0x10]
  00655eb8  ldr q0,[x0]
  00655ebc  str x8,[sp, #0x220]
  00655ec0  str q0,[sp, #0x210]
  00655ec4  stp xzr,xzr,[x0, #0x8]
  00655ec8  str xzr,[x0]
  00655ecc  ldurb w8,[x29, #-0xa0]
  00655ed0  tbnz w8,#0x0,0x00755ef0
  00655ed4  ldurb w8,[x29, #-0xd0]
  00655ed8  tbnz w8,#0x0,0x00755f00
  00655edc  eor w8,w27,#0x1
  00655ee0  and w8,w23,w8
  00655ee4  cmp w8,#0x1
  00655ee8  b.eq 0x00755f18
  00655eec  b 0x00755f50
  00655ef0  ldur x0,[x29, #-0x90]
  00655ef4  bl 0x0086ac1c
  00655ef8  ldurb w8,[x29, #-0xd0]
  00655efc  tbz w8,#0x0,0x00755edc
  00655f00  ldur x0,[x29, #-0xc0]
  00655f04  bl 0x0086ac1c
  00655f08  eor w8,w27,#0x1
  00655f0c  and w8,w23,w8
  00655f10  cmp w8,#0x1
  00655f14  b.ne 0x00755f50
  00655f18  sub x0,x29,#0xa0
  00655f1c  add x1,sp,#0x3e8
  00655f20  add x2,sp,#0x230
  00655f24  bl 0x00750df8
  00655f28  add x0,sp,#0x320
  00655f2c  sub x1,x29,#0xa0
  00655f30  mov x2,xzr
  00655f34  mov w3,wzr
  00655f38  mov x4,x28
  00655f3c  bl 0x00753e5c
  00655f40  ldurb w8,[x29, #-0xa0]
  00655f44  tbz w8,#0x0,0x00755f50
  00655f48  ldur x0,[x29, #-0x90]
  00655f4c  bl 0x0086ac1c
  00655f50  add x0,sp,#0x378
  00655f54  add x1,x22,#0x20
  00655f58  bl 0x006701e8
  00655f5c  ldr x8,[sp, #0x60]
  00655f60  mov x20,x0
  00655f64  cmp x8,x0
  00655f68  b.eq 0x00755f88
  00655f6c  ldurb w8,[x22, #0x20]
  00655f70  tbnz w8,#0x0,0x00755ff0
  00655f74  ldur q0,[x22, #0x20]
  00655f78  ldur x8,[x22, #0x30]
  00655f7c  str q0,[sp, #0x1f0]
  00655f80  str x8,[sp, #0x200]
  00655f84  b 0x00755ffc
  00655f88  ldrb w9,[sp, #0x2b8]
  00655f8c  ldr x8,[sp, #0x2c0]
  00655f90  lsr x10,x9,#0x1
  00655f94  tst w9,#0x1
  00655f98  csel x8,x10,x8,eq
  00655f9c  cbz x8,0x007560f8
  00655fa0  ldr x10,[sp, #0x2c8]
  00655fa4  tst w9,#0x1
  00655fa8  ldr x9,[sp, #0x18]
  00655fac  stp xzr,xzr,[x29, #-0xa0]
  00655fb0  csel x1,x9,x10,eq
  00655fb4  stur xzr,[x29, #-0x90]
  00655fb8  sub x0,x29,#0xa0
  00655fbc  add x2,x1,x8
  00655fc0  bl 0x00414fb0
  00655fc4  sub x0,x29,#0xd0
  00655fc8  add x1,sp,#0x3e8
  00655fcc  add x2,sp,#0x210
  00655fd0  bl 0x00750df8
  00655fd4  sub x0,x29,#0xa0
  00655fd8  sub x1,x29,#0xd0
  00655fdc  mov x2,xzr
  00655fe0  mov w3,wzr
  00655fe4  mov x4,x28
  00655fe8  bl 0x00753e5c
  00655fec  b 0x00756174
  00655ff0  ldp x2,x1,[x22, #0x28]
  00655ff4  add x0,sp,#0x1f0
  00655ff8  bl 0x002f188c
  00655ffc  sub x8,x29,#0xa0
  00656000  add x0,sp,#0x1f0
  00656004  mov w1,wzr
  00656008  bl 0x007274b0
  0065600c  adrp x8,0x98c000
  00656010  add x8,x8,#0xf68
  00656014  ldarb w8,[x8]
  00656018  tbz w8,#0x0,0x00756bfc
  0065601c  adrp x8,0x98c000
  00656020  ldr x19,[x8, #0xf60]
  00656024  mov x0,x19
  00656028  bl 0x008714a0
  0065602c  ldurb w25,[x29, #-0xa0]
  00656030  ldur x8,[x29, #-0x98]
  00656034  lsr x9,x25,#0x1
  00656038  tst w25,#0x1
  0065603c  csel x8,x9,x8,eq
  00656040  cmp x0,x8
  00656044  b.ne 0x0075607c
  00656048  mov x2,x0
  0065604c  cmn x0,#0x1
  00656050  b.eq 0x00758500
  00656054  ldur x8,[x29, #-0x90]
  00656058  ldr x9,[sp, #0x20]
  0065605c  tst w25,#0x1
  00656060  mov x1,x19
  00656064  csel x0,x9,x8,eq
  00656068  bl 0x00871500
  0065606c  cmp w0,#0x0
  00656070  cset w19,eq
  00656074  tbnz w25,#0x0,0x00756084
  00656078  b 0x0075608c
  0065607c  mov w19,wzr
  00656080  tbz w25,#0x0,0x0075608c
  00656084  ldur x0,[x29, #-0x90]
  00656088  bl 0x0086ac1c
  0065608c  ldrb w8,[sp, #0x1f0]
  00656090  tbnz w8,#0x0,0x007560bc
  00656094  cbz w19,0x007560c8
  00656098  sub x0,x29,#0xa0
  0065609c  add x1,sp,#0x3e8
  006560a0  add x2,sp,#0x210
  006560a4  bl 0x00750df8
  006560a8  add x8,sp,#0x400
  006560ac  sub x0,x29,#0xa0
  006560b0  add x1,x8,#0x58
  006560b4  bl 0x00754ba4
  006560b8  b 0x00756184
  006560bc  ldr x0,[sp, #0x200]
  006560c0  bl 0x0086ac1c
  006560c4  cbnz w19,0x00756098
  006560c8  ldr x8,[x20, #0x38]
  006560cc  ldr x9,[x8, #0x40]
  006560d0  cbz x9,0x00756118
  006560d4  sub x0,x29,#0xa0
  006560d8  add x1,sp,#0x3e8
  006560dc  add x2,sp,#0x210
  006560e0  bl 0x00750df8
  006560e4  ldr x8,[x20, #0x38]
  006560e8  ldr x1,[x8, #0x40]
  006560ec  sub x0,x29,#0xa0
  006560f0  bl 0x00754ba4
  006560f4  b 0x00756184
  006560f8  mov x28,xzr
  006560fc  mov w19,#0x1
  00656100  b 0x0075619c
  00656104  str xzr,[sp, #0x2c0]
  00656108  str xzr,[sp, #0x2b8]
  0065610c  str xzr,[sp, #0x2c8]
  00656110  cbnz w25,0x00755cbc
  00656114  b 0x00755cc4
  00656118  ldrb w9,[x8, #0x18]
  0065611c  ldp x11,x10,[x8, #0x20]
  00656120  add x8,x8,#0x19
  00656124  stp xzr,xzr,[x29, #-0xa0]
  00656128  lsr x12,x9,#0x1
  0065612c  tst w9,#0x1
  00656130  stur xzr,[x29, #-0x90]
  00656134  csel x1,x8,x10,eq
  00656138  csel x8,x12,x11,eq
  0065613c  sub x0,x29,#0xa0
  00656140  add x2,x1,x8
  00656144  bl 0x00414fb0
  00656148  sub x0,x29,#0xd0
  0065614c  add x1,sp,#0x3e8
  00656150  add x2,sp,#0x210
  00656154  bl 0x00750df8
  00656158  ldr x8,[x20, #0x38]
  0065615c  ldr x2,[x8, #0x30]
  00656160  ldrb w3,[x8, #0x38]
  00656164  sub x0,x29,#0xa0
  00656168  sub x1,x29,#0xd0
  0065616c  mov x4,x28
  00656170  bl 0x00753e5c
  00656174  ldurb w8,[x29, #-0xd0]
  00656178  tbz w8,#0x0,0x00756184
  0065617c  ldur x0,[x29, #-0xc0]
  00656180  bl 0x0086ac1c
  00656184  ldurb w8,[x29, #-0xa0]
  00656188  tbz w8,#0x0,0x00756194
  0065618c  ldur x0,[x29, #-0x90]
  00656190  bl 0x0086ac1c
  00656194  mov w19,wzr
  00656198  mov w28,#0x1
  0065619c  adrp x8,0x98c000
  006561a0  add x8,x8,#0xf80
  006561a4  ldarb w8,[x8]
  006561a8  tbz w8,#0x0,0x00756a34
  006561ac  adrp x8,0x98c000
  006561b0  stp xzr,xzr,[x29, #-0xd0]
  006561b4  ldr x8,[x8, #0xf78]
  006561b8  str x8,[sp, #0x1e8]
  006561bc  sub x0,x29,#0xd0
  006561c0  add x1,sp,#0x1e8
  006561c4  bl 0x0039b178
  006561c8  sub x8,x29,#0xd0
  006561cc  sub x25,x29,#0xd0
  006561d0  stp xzr,xzr,[x8, #0x18]
  006561d4  stur xzr,[x8, #0x10]
  006561d8  mov w8,#0x3
  006561dc  sturb w8,[x29, #-0xb8]
  006561e0  mov w0,#0x18
  006561e4  bl 0x0086ab34
  006561e8  ldurb w8,[x22, #0x20]
  006561ec  mov x20,x0
  006561f0  tbnz w8,#0x0,0x00756208
  006561f4  ldur x8,[x22, #0x30]
  006561f8  ldur q0,[x22, #0x20]
  006561fc  str x8,[x20, #0x10]
  00656200  str q0,[x20]
  00656204  b 0x00756214
  00656208  ldp x2,x1,[x22, #0x28]
  0065620c  mov x0,x20
  00656210  bl 0x002f188c
  00656214  stp x20,xzr,[x29, #-0xb0]
  00656218  sub x0,x29,#0xa0
  0065621c  sub x1,x29,#0xd0
  00656220  mov w2,#0x2
  00656224  mov w3,#0x1
  00656228  mov w4,#0x2
  0065622c  bl 0x003733d0
  00656230  stur xzr,[x29, #-0x90]
  00656234  adrp x8,0x98c000
  00656238  add x8,x8,#0xf98
  0065623c  ldarb w8,[x8]
  00656240  add x25,sp,#0x5d0
  00656244  tbz w8,#0x0,0x00756a70
  00656248  adrp x8,0x98c000
  0065624c  stp xzr,xzr,[x29, #-0x100]
  00656250  ldr x8,[x8, #0xf90]
  00656254  str x8,[sp, #0x1e0]
  00656258  sub x0,x29,#0x100
  0065625c  add x1,sp,#0x1e0
  00656260  bl 0x0039b178
  00656264  sub x8,x29,#0x100
  00656268  stp xzr,xzr,[x8, #0x10]
  0065626c  mov w8,#0x4
  00656270  sturb w8,[x29, #-0xe8]
  00656274  mov w8,w23
  00656278  stp x8,xzr,[x29, #-0xe0]
  0065627c  sub x1,x29,#0x100
  00656280  mov x0,x21
  00656284  mov w2,#0x2
  00656288  mov w3,#0x1
  0065628c  mov w4,#0x2
  00656290  bl 0x003733d0
  00656294  stur xzr,[x29, #-0x78]
  00656298  adrp x8,0x98c000
  0065629c  add x8,x8,#0xfb0
  006562a0  ldarb w8,[x8]
  006562a4  add x23,sp,#0x5a0
  006562a8  tbz w8,#0x0,0x00756ab0
  006562ac  adrp x8,0x98c000
  006562b0  str xzr,[sp, #0x5d8]
  006562b4  ldr x8,[x8, #0xfa8]
  006562b8  str xzr,[sp, #0x5d0]
  006562bc  str x8,[sp, #0x1d8]
  006562c0  add x0,sp,#0x5d0
  006562c4  add x1,sp,#0x1d8
  006562c8  bl 0x0039b178
  006562cc  mov w8,#0x3
  006562d0  stp xzr,xzr,[x25, #0x18]
  006562d4  stur xzr,[x25, #0x10]
  006562d8  strb w8,[sp, #0x5e8]
  006562dc  mov w0,#0x18
  006562e0  bl 0x0086ab34
  006562e4  ldrb w8,[sp, #0x230]
  006562e8  mov x20,x0
  006562ec  tbnz w8,#0x0,0x00756304
  006562f0  ldr q0,[sp, #0x230]
  006562f4  ldr x8,[sp, #0x240]
  006562f8  str q0,[x20]
  006562fc  str x8,[x20, #0x10]
  00656300  b 0x00756314
  00656304  ldr x1,[sp, #0x240]
  00656308  ldr x2,[sp, #0x238]
  0065630c  mov x0,x20
  00656310  bl 0x002f188c
  00656314  str x20,[sp, #0x5f0]
  00656318  str xzr,[sp, #0x5f8]
  0065631c  ldr x0,[sp, #0x50]
  00656320  add x1,sp,#0x5d0
  00656324  mov w2,#0x2
  00656328  mov w3,#0x1
  0065632c  mov w4,#0x2
  00656330  bl 0x003733d0
  00656334  stur xzr,[x29, #-0x60]
  00656338  adrp x8,0x98c000
  0065633c  add x8,x8,#0xfd0
  00656340  ldarb w8,[x8]
  00656344  tbz w8,#0x0,0x00756af4
  00656348  adrp x8,0x98c000
  0065634c  str xzr,[sp, #0x5a8]
  00656350  ldr x8,[x8, #0xfc8]
  00656354  str xzr,[sp, #0x5a0]
  00656358  str x8,[sp, #0x1d0]
  0065635c  add x0,sp,#0x5a0
  00656360  add x1,sp,#0x1d0
  00656364  bl 0x0039b178
  00656368  mov w8,#0x3
  0065636c  stp xzr,xzr,[x23, #0x18]
  00656370  stur xzr,[x23, #0x10]
  00656374  strb w8,[sp, #0x5b8]
  00656378  mov w0,#0x18
  0065637c  bl 0x0086ab34
  00656380  ldrb w8,[sp, #0x210]
  00656384  mov x20,x0
  00656388  tbnz w8,#0x0,0x007563a0
  0065638c  ldr q0,[sp, #0x210]
  00656390  ldr x8,[sp, #0x220]
  00656394  str q0,[x20]
  00656398  str x8,[x20, #0x10]
  0065639c  b 0x007563b0
  006563a0  ldr x1,[sp, #0x220]
  006563a4  ldr x2,[sp, #0x218]
  006563a8  mov x0,x20
  006563ac  bl 0x002f188c
  006563b0  str x20,[sp, #0x5c0]
  006563b4  str xzr,[sp, #0x5c8]
  006563b8  ldr x0,[sp, #0x48]
  006563bc  add x1,sp,#0x5a0
  006563c0  mov w2,#0x2
  006563c4  mov w3,#0x1
  006563c8  mov w4,#0x2
  006563cc  bl 0x003733d0
  006563d0  stur xzr,[x29, #-0x48]
  006563d4  adrp x8,0x98c000
  006563d8  add x8,x8,#0xff0
  006563dc  ldarb w8,[x8]
  006563e0  tbz w8,#0x0,0x00756b38
  006563e4  adrp x8,0x98c000
  006563e8  str xzr,[sp, #0x578]
  006563ec  ldr x8,[x8, #0xfe8]
  006563f0  str xzr,[sp, #0x570]
  006563f4  str x8,[sp, #0x1c8]
  006563f8  add x0,sp,#0x570
  006563fc  add x1,sp,#0x1c8
  00656400  bl 0x0039b178
  00656404  add x8,sp,#0x570
  00656408  str x28,[sp, #0x590]
  0065640c  stp xzr,xzr,[x8, #0x10]
  00656410  mov w8,#0x4
  00656414  strb w8,[sp, #0x588]
  00656418  str xzr,[sp, #0x598]
  0065641c  ldr x0,[sp, #0x40]
  00656420  add x1,sp,#0x570
  00656424  mov w2,#0x2
  00656428  mov w3,#0x1
  0065642c  mov w4,#0x2
  00656430  bl 0x003733d0
  00656434  stur xzr,[x29, #-0x30]
  00656438  adrp x8,0x98d000
  0065643c  add x8,x8,#0x8
  00656440  ldarb w8,[x8]
  00656444  sub x20,x29,#0xd0
  00656448  tbz w8,#0x0,0x00756b7c
  0065644c  adrp x8,0x98d000
  00656450  str xzr,[sp, #0x548]
  00656454  ldr x8,[x8]
  00656458  str xzr,[sp, #0x540]
  0065645c  str x8,[sp, #0x1c0]
  00656460  add x0,sp,#0x540
  00656464  add x1,sp,#0x1c0
  00656468  bl 0x0039b178
  0065646c  add x28,sp,#0x570
  00656470  add x8,sp,#0x540
  00656474  str xzr,[sp, #0x568]
  00656478  stp xzr,xzr,[x8, #0x10]
  0065647c  mov w8,#0x4
  00656480  strb w8,[sp, #0x558]
  00656484  and x8,x27,#0x1
  00656488  str x8,[sp, #0x560]
  0065648c  ldr x0,[sp, #0x38]
  00656490  add x1,sp,#0x540
  00656494  mov w2,#0x2
  00656498  mov w3,#0x1
  0065649c  mov w4,#0x2
  006564a0  bl 0x003733d0
  006564a4  stur xzr,[x29, #-0x18]
  006564a8  add x0,sp,#0x350
  006564ac  sub x1,x29,#0xa0
  006564b0  mov w2,#0x6
  006564b4  bl 0x003cee38
  006564b8  ldurb w1,[x29, #-0x28]
  006564bc  add x0,x26,#0x80
  006564c0  bl 0x00366678
  006564c4  ldurb w1,[x29, #-0x40]
  006564c8  add x0,x26,#0x68
  006564cc  bl 0x00366678
  006564d0  ldurb w1,[x29, #-0x58]
  006564d4  add x0,x26,#0x50
  006564d8  bl 0x00366678
  006564dc  ldurb w1,[x29, #-0x70]
  006564e0  add x0,x26,#0x38
  006564e4  bl 0x00366678
  006564e8  ldurb w1,[x29, #-0x88]
  006564ec  add x0,x26,#0x20
  006564f0  bl 0x00366678
  006564f4  ldurb w1,[x29, #-0xa0]
  006564f8  add x0,x26,#0x8
  006564fc  bl 0x00366678
  00656500  ldrb w1,[sp, #0x558]
  00656504  add x26,sp,#0x540
  00656508  add x0,x26,#0x20
  0065650c  bl 0x00366678
  00656510  ldrb w1,[sp, #0x540]
  00656514  add x0,x26,#0x8
  00656518  bl 0x00366678
  0065651c  ldrb w1,[sp, #0x588]
  00656520  add x0,x28,#0x20
  00656524  bl 0x00366678
  00656528  ldrb w1,[sp, #0x570]
  0065652c  add x0,x28,#0x8
  00656530  bl 0x00366678
  00656534  ldrb w1,[sp, #0x5b8]
  00656538  add x0,x23,#0x20
  0065653c  bl 0x00366678
  00656540  sub x26,x29,#0xa0
  00656544  ldrb w1,[sp, #0x5a0]
  00656548  add x0,x23,#0x8
  0065654c  bl 0x00366678
  00656550  ldrb w1,[sp, #0x5e8]
  00656554  add x0,x25,#0x20
  00656558  bl 0x00366678
  0065655c  ldrb w1,[sp, #0x5d0]
  00656560  add x0,x25,#0x8
  00656564  bl 0x00366678
  00656568  ldurb w1,[x29, #-0xe8]
  0065656c  sub x23,x29,#0x100
  00656570  add x0,x23,#0x20
  00656574  bl 0x00366678
  00656578  ldurb w1,[x29, #-0x100]
  0065657c  add x0,x23,#0x8
  00656580  bl 0x00366678
  00656584  ldurb w1,[x29, #-0xb8]
  00656588  add x0,x20,#0x20
  0065658c  bl 0x00366678
  00656590  ldurb w1,[x29, #-0xd0]
  00656594  add x0,x20,#0x8
  00656598  bl 0x00366678
  0065659c  add x24,x24,#0x1
  006565a0  tbz w27,#0x0,0x0075685c
  006565a4  adrp x8,0x98d000
  006565a8  add x8,x8,#0x20
  006565ac  ldarb w8,[x8]
  006565b0  tbz w8,#0x0,0x00756c38
  006565b4  adrp x8,0x98d000
  006565b8  ldr x0,[x8, #0x18]
  006565bc  add x8,sp,#0x5d0
  006565c0  add x1,sp,#0x338
  006565c4  bl 0x0081c2fc
  006565c8  adrp x8,0x98d000
  006565cc  add x8,x8,#0x38
  006565d0  ldarb w8,[x8]
  006565d4  tbz w8,#0x0,0x00756c70
  006565d8  adrp x8,0x98d000
  006565dc  ldr x1,[x8, #0x30]
  006565e0  add x0,sp,#0x5d0
  006565e4  bl 0x00826470
  006565e8  ldr x8,[x0, #0x10]
  006565ec  ldr q0,[x0]
  006565f0  stur x8,[x29, #-0xf0]
  006565f4  stur q0,[x29, #-0x100]
  006565f8  stp xzr,xzr,[x0, #0x8]
  006565fc  str xzr,[x0]
  00656600  add x8,sp,#0x5a0
  00656604  mov x0,x24
  00656608  bl 0x0082756c
  0065660c  ldrb w8,[sp, #0x5a0]
  00656610  ldr x9,[sp, #0x5b0]
  00656614  ldr x10,[sp, #0x5a8]
  00656618  lsr x11,x8,#0x1
  0065661c  tst w8,#0x1
  00656620  ldr x8,[sp, #0x30]
  00656624  csel x1,x8,x9,eq
  00656628  csel x2,x11,x10,eq
  0065662c  sub x0,x29,#0x100
  00656630  bl 0x0081b7f0
  00656634  ldr x8,[x0, #0x10]
  00656638  ldr q0,[x0]
  0065663c  stur x8,[x29, #-0xc0]
  00656640  adrp x8,0x98d000
  00656644  add x8,x8,#0x50
  00656648  stur q0,[x29, #-0xd0]
  0065664c  stp xzr,xzr,[x0, #0x8]
  00656650  str xzr,[x0]
  00656654  ldarb w8,[x8]
  00656658  tbz w8,#0x0,0x00756cd8
  0065665c  adrp x8,0x98d000
  00656660  ldr x1,[x8, #0x48]
  00656664  sub x0,x29,#0xd0
  00656668  bl 0x00826470
  0065666c  ldr x8,[x0, #0x10]
  00656670  ldr q0,[x0]
  00656674  stur x8,[x29, #-0x90]
  00656678  stur q0,[x29, #-0xa0]
  0065667c  stp xzr,xzr,[x0, #0x8]
  00656680  str xzr,[x0]
  00656684  ldurb w8,[x29, #-0xd0]
  00656688  tbnz w8,#0x0,0x007566b0
  0065668c  ldrb w8,[sp, #0x5a0]
  00656690  tbnz w8,#0x0,0x007566c0
  00656694  ldurb w8,[x29, #-0x100]
  00656698  tbnz w8,#0x0,0x007566d0
  0065669c  ldrb w8,[sp, #0x5d0]
  006566a0  tbnz w8,#0x0,0x007566e0
  006566a4  tbz w19,#0x0,0x007566ec
  006566a8  sturh wzr,[x29, #-0xd0]
  006566ac  b 0x00756770
  006566b0  ldur x0,[x29, #-0xc0]
  006566b4  bl 0x0086ac1c
  006566b8  ldrb w8,[sp, #0x5a0]
  006566bc  tbz w8,#0x0,0x00756694
  006566c0  ldr x0,[sp, #0x5b0]
  006566c4  bl 0x0086ac1c
  006566c8  ldurb w8,[x29, #-0x100]
  006566cc  tbz w8,#0x0,0x0075669c
  006566d0  ldur x0,[x29, #-0xf0]
  006566d4  bl 0x0086ac1c
  006566d8  ldrb w8,[sp, #0x5d0]
  006566dc  tbz w8,#0x0,0x007566a4
  006566e0  ldr x0,[sp, #0x5e0]
  006566e4  bl 0x0086ac1c
  006566e8  tbnz w19,#0x0,0x007566a8
  006566ec  sub x0,x29,#0xd0
  006566f0  add x1,sp,#0x3e8
  006566f4  add x2,sp,#0x210
  006566f8  bl 0x00750df8
  006566fc  sub x0,x29,#0x100
  00656700  add x1,sp,#0x3e8
  00656704  sub x2,x29,#0xa0
  00656708  bl 0x00750df8
  0065670c  sub x0,x29,#0xd0
  00656710  sub x1,x29,#0x100
  00656714  bl 0x00754834
  00656718  ldurb w8,[x29, #-0x100]
  0065671c  tbnz w8,#0x0,0x00756744
  00656720  ldurb w8,[x29, #-0xd0]
  00656724  tbnz w8,#0x0,0x00756754
  00656728  ldurb w8,[x29, #-0xa0]
  0065672c  tbnz w8,#0x0,0x00756764
  00656730  ldur q0,[x29, #-0xa0]
  00656734  ldur x8,[x29, #-0x90]
  00656738  stur q0,[x29, #-0xd0]
  0065673c  stur x8,[x29, #-0xc0]
  00656740  b 0x00756770
  00656744  ldur x0,[x29, #-0xf0]
  00656748  bl 0x0086ac1c
  0065674c  ldurb w8,[x29, #-0xd0]
  00656750  tbz w8,#0x0,0x00756728
  00656754  ldur x0,[x29, #-0xc0]
  00656758  bl 0x0086ac1c
  0065675c  ldurb w8,[x29, #-0xa0]
  00656760  tbz w8,#0x0,0x00756730
  00656764  ldp x2,x1,[x29, #-0x98]
  00656768  sub x0,x29,#0xd0
  0065676c  bl 0x002f188c
  00656770  mov w8,#0x3
  00656774  stp xzr,xzr,[sp, #0x1b0]
  00656778  strb w8,[sp, #0x1b0]
  0065677c  mov w0,#0x18
  00656780  bl 0x0086ab34
  00656784  ldurb w8,[x29, #-0xd0]
  00656788  mov x20,x0
  0065678c  tbnz w8,#0x0,0x007567a4
  00656790  ldur q0,[x29, #-0xd0]
  00656794  ldur x8,[x29, #-0xc0]
  00656798  str q0,[x20]
  0065679c  str x8,[x20, #0x10]
  006567a0  b 0x007567b0
  006567a4  ldp x2,x1,[x29, #-0xc8]
  006567a8  mov x0,x20
  006567ac  bl 0x002f188c
  006567b0  str x20,[sp, #0x1b8]
  006567b4  add x0,sp,#0x3b0
  006567b8  adrp x1,0x16f000
  006567bc  add x1,x1,#0x9e7
  006567c0  bl 0x0036404c
  006567c4  ldurb w8,[x22, #0x20]
  006567c8  tbnz w8,#0x0,0x007567e0
  006567cc  ldur q0,[x22, #0x20]
  006567d0  ldur x8,[x22, #0x30]
  006567d4  str q0,[sp, #0x190]
  006567d8  str x8,[sp, #0x1a0]
  006567dc  b 0x007567f4
  006567e0  ldp x2,x1,[x22, #0x28]
  006567e4  mov x19,x0
  006567e8  add x0,sp,#0x190
  006567ec  bl 0x002f188c
  006567f0  mov x0,x19
  006567f4  add x1,sp,#0x190
  006567f8  bl 0x00373d34
  006567fc  ldrb w8,[sp, #0x1b0]
  00656800  ldrb w1,[x0]
  00656804  ldr x9,[x0, #0x8]
  00656808  strb w8,[x0]
  0065680c  ldr x8,[sp, #0x1b8]
  00656810  ldrb w10,[sp, #0x190]
  00656814  strb w1,[sp, #0x1b0]
  00656818  str x8,[x0, #0x8]
  0065681c  str x9,[sp, #0x1b8]
  00656820  tbz w10,#0x0,0x00756830
  00656824  ldr x0,[sp, #0x1a0]
  00656828  bl 0x0086ac1c
  0065682c  ldrb w1,[sp, #0x1b0]
  00656830  add x8,sp,#0x1b0
  00656834  add x0,x8,#0x8
  00656838  bl 0x00366678
  0065683c  ldurb w8,[x29, #-0xd0]
  00656840  tbz w8,#0x0,0x0075684c
  00656844  ldur x0,[x29, #-0xc0]
  00656848  bl 0x0086ac1c
  0065684c  ldurb w8,[x29, #-0xa0]
  00656850  tbz w8,#0x0,0x0075685c
  00656854  ldur x0,[x29, #-0x90]
  00656858  bl 0x0086ac1c
  0065685c  ldrb w8,[sp, #0x210]
  00656860  tbnz w8,#0x0,0x00756890
  00656864  ldrb w8,[sp, #0x230]
  00656868  tbnz w8,#0x0,0x007568a0
  0065686c  ldrb w8,[sp, #0x2b8]
  00656870  tbnz w8,#0x0,0x007568b0
  00656874  ldrb w8,[sp, #0x2e8]
  00656878  tbnz w8,#0x0,0x007568c0
  0065687c  ldrb w8,[sp, #0x320]
  00656880  tbnz w8,#0x0,0x007568d0
  00656884  ldr x9,[x22, #0x8]
  00656888  cbnz x9,0x007568e0
  0065688c  b 0x007568f0
  00656890  ldr x0,[sp, #0x220]
  00656894  bl 0x0086ac1c
  00656898  ldrb w8,[sp, #0x230]
  0065689c  tbz w8,#0x0,0x0075686c
  006568a0  ldr x0,[sp, #0x240]
  006568a4  bl 0x0086ac1c
  006568a8  ldrb w8,[sp, #0x2b8]
  006568ac  tbz w8,#0x0,0x00756874
  006568b0  ldr x0,[sp, #0x2c8]
  006568b4  bl 0x0086ac1c
  006568b8  ldrb w8,[sp, #0x2e8]
  006568bc  tbz w8,#0x0,0x0075687c
  006568c0  ldr x0,[sp, #0x2f8]
  006568c4  bl 0x0086ac1c
  006568c8  ldrb w8,[sp, #0x320]
  006568cc  tbz w8,#0x0,0x00756884
  006568d0  ldr x0,[sp, #0x330]
  006568d4  bl 0x0086ac1c
  006568d8  ldr x9,[x22, #0x8]
  006568dc  cbz x9,0x007568f0
  006568e0  mov x8,x9
  006568e4  ldr x9,[x9]
  006568e8  cbnz x9,0x007568e0
  006568ec  b 0x00755a90
  006568f0  ldr x8,[x22, #0x10]
  006568f4  ldr x9,[x8]
  006568f8  cmp x9,x22
  006568fc  mov x22,x8
  00656900  b.ne 0x007568f0
  00656904  b 0x00755a90
  00656908  adrp x0,0x98c000
  0065690c  add x0,x0,#0xed8
  00656910  bl 0x008508d4
  00656914  cbz w0,0x00755b40
  00656918  bl 0x00768b94
  0065691c  adrp x0,0x98c000
  00656920  add x0,x0,#0x64
  00656924  bl 0x0073ee50
  00656928  adrp x8,0x98c000
  0065692c  add x8,x8,#0xed0
  00656930  str x0,[x8], #0x8
  00656934  mov x0,x8
  00656938  bl 0x00850a04
  0065693c  sub x26,x29,#0xa0
  00656940  b 0x00755b40
  00656944  adrp x0,0x98c000
  00656948  add x0,x0,#0xf08
  0065694c  bl 0x008508d4
  00656950  cbz w0,0x00755d98
  00656954  bl 0x00768ca4
  00656958  adrp x0,0x98c000
  0065695c  add x0,x0,#0x6c
  00656960  bl 0x00768d2c
  00656964  adrp x8,0x98c000
  00656968  add x8,x8,#0xf00
  0065696c  str x0,[x8], #0x8
  00656970  mov x0,x8
  00656974  bl 0x00850a04
  00656978  sub x26,x29,#0xa0
  0065697c  b 0x00755d98
  00656980  adrp x0,0x98c000
  00656984  add x0,x0,#0xf20
  00656988  bl 0x008508d4
  0065698c  cbz w0,0x00755de4
  00656990  bl 0x00768d78
  00656994  adrp x0,0x98d000
  00656998  add x0,x0,#0x300
  0065699c  bl 0x00768df4
  006569a0  adrp x8,0x98c000
  006569a4  add x8,x8,#0xf18
  006569a8  str x0,[x8], #0x8
  006569ac  mov x0,x8
  006569b0  bl 0x00850a04
  006569b4  sub x26,x29,#0xa0
  006569b8  b 0x00755de4
  006569bc  adrp x0,0x98c000
  006569c0  add x0,x0,#0xf38
  006569c4  bl 0x008508d4
  006569c8  cbz w0,0x00755e58
  006569cc  bl 0x00768e28
  006569d0  adrp x0,0x98c000
  006569d4  add x0,x0,#0x74
  006569d8  bl 0x00768d2c
  006569dc  adrp x8,0x98c000
  006569e0  add x8,x8,#0xf30
  006569e4  str x0,[x8], #0x8
  006569e8  mov x0,x8
  006569ec  bl 0x00850a04
  006569f0  sub x26,x29,#0xa0
  006569f4  b 0x00755e58
  006569f8  adrp x0,0x98c000
  006569fc  add x0,x0,#0xf50
  00656a00  bl 0x008508d4
  00656a04  cbz w0,0x00755ea4
  00656a08  bl 0x00768eb0
  00656a0c  adrp x0,0x98c000
  00656a10  add x0,x0,#0x7c
  00656a14  bl 0x00768d2c
  00656a18  adrp x8,0x98c000
  00656a1c  add x8,x8,#0xf48
  00656a20  str x0,[x8], #0x8
  00656a24  mov x0,x8
  00656a28  bl 0x00850a04
  00656a2c  sub x26,x29,#0xa0
  00656a30  b 0x00755ea4
  00656a34  adrp x0,0x98c000
  00656a38  add x0,x0,#0xf80
  00656a3c  bl 0x008508d4
  00656a40  cbz w0,0x007561ac
  00656a44  bl 0x00769110
  00656a48  adrp x0,0x98c000
  00656a4c  add x0,x0,#0x84
  00656a50  bl 0x0076918c
  00656a54  adrp x8,0x98c000
  00656a58  add x8,x8,#0xf78
  00656a5c  str x0,[x8], #0x8
  00656a60  mov x0,x8
  00656a64  bl 0x00850a04
  00656a68  sub x26,x29,#0xa0
  00656a6c  b 0x007561ac
  00656a70  adrp x0,0x98c000
  00656a74  add x0,x0,#0xf98
  00656a78  bl 0x008508d4
  00656a7c  cbz w0,0x00756248
  00656a80  bl 0x007691dc
  00656a84  adrp x0,0x98d000
  00656a88  add x0,x0,#0x310
  00656a8c  bl 0x00769260
  00656a90  adrp x8,0x98c000
  00656a94  add x8,x8,#0xf90
  00656a98  str x0,[x8], #0x8
  00656a9c  mov x0,x8
  00656aa0  bl 0x00850a04
  00656aa4  add x25,sp,#0x5d0
  00656aa8  sub x26,x29,#0xa0
  00656aac  b 0x00756248
  00656ab0  adrp x0,0x98c000
  00656ab4  add x0,x0,#0xfb0
  00656ab8  bl 0x008508d4
  00656abc  cbz w0,0x007562ac
  00656ac0  bl 0x00769294
  00656ac4  adrp x0,0x98c000
  00656ac8  add x0,x0,#0xfb8
  00656acc  bl 0x00769314
  00656ad0  adrp x8,0x98c000
  00656ad4  add x8,x8,#0xfa8
  00656ad8  str x0,[x8], #0x8
  00656adc  mov x0,x8
  00656ae0  bl 0x00850a04
  00656ae4  add x25,sp,#0x5d0
  00656ae8  add x23,sp,#0x5a0
  00656aec  sub x26,x29,#0xa0
  00656af0  b 0x007562ac
  00656af4  adrp x0,0x98c000
  00656af8  add x0,x0,#0xfd0
  00656afc  bl 0x008508d4
  00656b00  cbz w0,0x00756348
  00656b04  bl 0x0076937c
  00656b08  adrp x0,0x98c000
  00656b0c  add x0,x0,#0xfd8
  00656b10  bl 0x00769314
  00656b14  adrp x8,0x98c000
  00656b18  add x8,x8,#0xfc8
  00656b1c  str x0,[x8], #0x8
  00656b20  mov x0,x8
  00656b24  bl 0x00850a04
  00656b28  add x25,sp,#0x5d0
  00656b2c  add x23,sp,#0x5a0
  00656b30  sub x26,x29,#0xa0
  00656b34  b 0x00756348
  00656b38  adrp x0,0x98c000
  00656b3c  add x0,x0,#0xff0
  00656b40  bl 0x008508d4
  00656b44  cbz w0,0x007563e4
  00656b48  bl 0x007693fc
  00656b4c  adrp x0,0x98d000
  00656b50  add x0,x0,#0x320
  00656b54  bl 0x00769260
  00656b58  adrp x8,0x98c000
  00656b5c  add x8,x8,#0xfe8
  00656b60  str x0,[x8], #0x8
  00656b64  mov x0,x8
  00656b68  bl 0x00850a04
  00656b6c  add x25,sp,#0x5d0
  00656b70  add x23,sp,#0x5a0
  00656b74  sub x26,x29,#0xa0
  00656b78  b 0x007563e4
  00656b7c  adrp x0,0x98d000
  00656b80  add x0,x0,#0x8
  00656b84  bl 0x008508d4
  00656b88  cbz w0,0x0075644c
  00656b8c  bl 0x00769480
  00656b90  adrp x0,0x98d000
  00656b94  add x0,x0,#0x450
  00656b98  bl 0x00769504
  00656b9c  adrp x8,0x98d000
  00656ba0  add x8,x8,#0x0
  00656ba4  str x0,[x8], #0x8
  00656ba8  mov x0,x8
  00656bac  bl 0x00850a04
  00656bb0  add x25,sp,#0x5d0
  00656bb4  add x23,sp,#0x5a0
  00656bb8  sub x26,x29,#0xa0
  00656bbc  b 0x0075644c
  00656bc0  adrp x0,0x98c000
  00656bc4  add x0,x0,#0xef0
  00656bc8  bl 0x008508d4
  00656bcc  cbz w0,0x00755c48
  00656bd0  bl 0x00768c1c
  00656bd4  adrp x0,0x98d000
  00656bd8  add x0,x0,#0x590
  00656bdc  bl 0x007400ac
  00656be0  adrp x8,0x98c000
  00656be4  add x8,x8,#0xee8
  00656be8  str x0,[x8], #0x8
  00656bec  mov x0,x8
  00656bf0  bl 0x00850a04
  00656bf4  sub x26,x29,#0xa0
  00656bf8  b 0x00755c48
  00656bfc  adrp x0,0x98c000
  00656c00  add x0,x0,#0xf68
  00656c04  bl 0x008508d4
  00656c08  cbz w0,0x0075601c
  00656c0c  bl 0x00768f38
  00656c10  adrp x19,0x98d000
  00656c14  add x19,x19,#0x715
  00656c18  mov x0,x19
  00656c1c  bl 0x007690c8
  00656c20  adrp x0,0x98c000
  00656c24  add x0,x0,#0xf60
  00656c28  str x19,[x0], #0x8
  00656c2c  bl 0x00850a04
  00656c30  sub x26,x29,#0xa0
  00656c34  b 0x0075601c
  00656c38  adrp x0,0x98d000
  00656c3c  add x0,x0,#0x20
  00656c40  bl 0x008508d4
  00656c44  cbz w0,0x007565b4
  00656c48  bl 0x0076954c
  00656c4c  adrp x0,0x98d000
  00656c50  add x0,x0,#0x460
  00656c54  bl 0x007695d0
  00656c58  adrp x8,0x98d000
  00656c5c  add x8,x8,#0x18
  00656c60  str x0,[x8], #0x8
  00656c64  mov x0,x8
  00656c68  bl 0x00850a04
  00656c6c  b 0x007565b4
  00656c70  adrp x0,0x98d000
  00656c74  add x0,x0,#0x38
  00656c78  bl 0x008508d4
  00656c7c  cbz w0,0x007565d8
  00656c80  bl 0x00769618
  00656c84  adrp x8,0x98b000
  00656c88  ldrb w8,[x8, #0xf8a]
  00656c8c  cbz w8,0x00756cbc
  00656c90  adrp x10,0x98b000
  00656c94  add x10,x10,#0xf88
  00656c98  mov w11,#0x23
  00656c9c  ldrb w8,[x10]
  00656ca0  ldrb w9,[x10, #0x1]
  00656ca4  strb wzr,[x10, #0x2]
  00656ca8  eor w8,w8,w11
  00656cac  mov w11,#0x71
  00656cb0  eor w9,w9,w11
  00656cb4  strb w8,[x10]
  00656cb8  strb w9,[x10, #0x1]
  00656cbc  adrp x0,0x98d000
  00656cc0  add x0,x0,#0x30
  00656cc4  adrp x8,0x98b000
  00656cc8  add x8,x8,#0xf88
  00656ccc  str x8,[x0], #0x8
  00656cd0  bl 0x00850a04
  00656cd4  b 0x007565d8
  00656cd8  adrp x0,0x98d000
  00656cdc  add x0,x0,#0x50
  00656ce0  bl 0x008508d4
  00656ce4  cbz w0,0x0075665c
  00656ce8  bl 0x0076969c
  00656cec  adrp x0,0x98c000
  00656cf0  add x0,x0,#0x8c
  00656cf4  bl 0x00769718
  00656cf8  adrp x8,0x98d000
  00656cfc  add x8,x8,#0x48
  00656d00  str x0,[x8], #0x8
  00656d04  mov x0,x8
  00656d08  bl 0x00850a04
  00656d0c  b 0x0075665c
  00656d10  mov w8,#0x5
  00656d14  mov w9,#0x2
  00656d18  stp xzr,x9,[sp, #0x180]
  00656d1c  strb w8,[sp, #0x180]
  00656d20  adrp x1,0x172000
  00656d24  add x1,x1,#0x41e
  00656d28  add x0,sp,#0x3b0
  00656d2c  bl 0x0036404c
  00656d30  ldrb w8,[sp, #0x180]
  00656d34  ldrb w1,[x0]
  00656d38  ldr x9,[x0, #0x8]
  00656d3c  strb w8,[x0]
  00656d40  ldr x8,[sp, #0x188]
  00656d44  strb w1,[sp, #0x180]
  00656d48  str x8,[x0, #0x8]
  00656d4c  add x8,sp,#0x180
  00656d50  str x9,[sp, #0x188]
  00656d54  add x0,x8,#0x8
  00656d58  bl 0x00366678
  00656d5c  adrp x8,0x98d000
  00656d60  add x8,x8,#0x68
  00656d64  ldarb w8,[x8]
  00656d68  tbz w8,#0x0,0x00758650
  00656d6c  adrp x8,0x98d000
  00656d70  stp xzr,xzr,[sp, #0x170]
  00656d74  ldr x8,[x8, #0x60]
  00656d78  stur x8,[x29, #-0xa0]
  00656d7c  add x0,sp,#0x170
  00656d80  sub x1,x29,#0xa0
  00656d84  bl 0x0039b178
  00656d88  adrp x1,0x16f000
  00656d8c  add x1,x1,#0xf2b
  00656d90  add x0,sp,#0x3b0
  00656d94  bl 0x0036404c
  00656d98  ldrb w8,[sp, #0x170]
  00656d9c  ldrb w1,[x0]
  00656da0  ldr x9,[x0, #0x8]
  00656da4  strb w8,[x0]
  00656da8  ldr x8,[sp, #0x178]
  00656dac  strb w1,[sp, #0x170]
  00656db0  str x8,[x0, #0x8]
  00656db4  add x8,sp,#0x170
  00656db8  str x9,[sp, #0x178]
  00656dbc  add x0,x8,#0x8
  00656dc0  bl 0x00366678
  00656dc4  ldr x0,[sp, #0x58]
  00656dc8  sub x8,x29,#0xa0
  00656dcc  bl 0x00779164
  00656dd0  mov w8,#0x3
  00656dd4  stp xzr,xzr,[sp, #0x160]
  00656dd8  strb w8,[sp, #0x160]
  00656ddc  mov w0,#0x18
  00656de0  bl 0x0086ab34
  00656de4  ldur q0,[x29, #-0xa0]
  00656de8  ldur x8,[x29, #-0x90]
  00656dec  stp xzr,xzr,[x29, #-0x98]
  00656df0  stur xzr,[x29, #-0xa0]
  00656df4  str q0,[x0]
  00656df8  str x8,[x0, #0x10]
  00656dfc  str x0,[sp, #0x168]
  00656e00  adrp x1,0x16d000
  00656e04  add x1,x1,#0xa93
  00656e08  add x0,sp,#0x3b0
  00656e0c  bl 0x0036404c
  00656e10  ldrb w8,[sp, #0x160]
  00656e14  ldrb w1,[x0]
  00656e18  ldr x9,[x0, #0x8]
  00656e1c  strb w8,[x0]
  00656e20  ldr x8,[sp, #0x168]
  00656e24  strb w1,[sp, #0x160]
  00656e28  str x8,[x0, #0x8]
  00656e2c  add x8,sp,#0x160
  00656e30  str x9,[sp, #0x168]
  00656e34  add x0,x8,#0x8
  00656e38  bl 0x00366678
  00656e3c  ldurb w8,[x29, #-0xa0]
  00656e40  tbz w8,#0x0,0x00756e4c
  00656e44  ldur x0,[x29, #-0x90]
  00656e48  bl 0x0086ac1c
  00656e4c  adrp x8,0x98d000
  00656e50  add x8,x8,#0x80
  00656e54  ldarb w8,[x8]
  00656e58  tbz w8,#0x0,0x00758688
  00656e5c  adrp x8,0x98d000
  00656e60  stp xzr,xzr,[sp, #0x150]
  00656e64  ldr x8,[x8, #0x78]
  00656e68  stur x8,[x29, #-0xa0]
  00656e6c  add x0,sp,#0x150
  00656e70  sub x1,x29,#0xa0
  00656e74  bl 0x0039b178
  00656e78  adrp x1,0x176000
  00656e7c  add x1,x1,#0x554
  00656e80  add x0,sp,#0x3b0
  00656e84  bl 0x0036404c
  00656e88  ldrb w8,[sp, #0x150]
  00656e8c  ldrb w1,[x0]
  00656e90  ldr x9,[x0, #0x8]
  00656e94  strb w8,[x0]
  00656e98  ldr x8,[sp, #0x158]
  00656e9c  strb w1,[sp, #0x150]
  00656ea0  str x8,[x0, #0x8]
  00656ea4  add x8,sp,#0x150
  00656ea8  str x9,[sp, #0x158]
  00656eac  add x0,x8,#0x8
  00656eb0  bl 0x00366678
  00656eb4  ldrb w21,[sp, #0x4a0]
  00656eb8  ldr x20,[sp, #0x4a8]
  00656ebc  lsr x8,x21,#0x1
  00656ec0  tst w21,#0x1
  00656ec4  csel x8,x8,x20,eq
  00656ec8  cbz x8,0x007571b4
  00656ecc  mov w8,#0x3
  00656ed0  stp xzr,xzr,[sp, #0x140]
  00656ed4  strb w8,[sp, #0x140]
  00656ed8  mov w0,#0x18
  00656edc  bl 0x0086ab34
  00656ee0  mov x19,x0
  00656ee4  tbnz w21,#0x0,0x007571c8
  00656ee8  add x8,sp,#0x400
  00656eec  ldur q0,[x8, #0xa0]
  00656ef0  ldur x8,[x8, #0xb0]
  00656ef4  str q0,[x19]
  00656ef8  str x8,[x19, #0x10]
  00656efc  b 0x007571d8
  00656f00  adrp x8,0x98c000
  00656f04  add x8,x8,#0xe48
  00656f08  adrp x19,0x98c000
  00656f0c  add x19,x19,#0xe40
  00656f10  ldarb w8,[x8]
  00656f14  tbz w8,#0x0,0x007588e4
  00656f18  ldr x8,[x19], #0x20
  00656f1c  stur x8,[x29, #-0xa0]
  00656f20  ldarb w8,[x19]
  00656f24  adrp x19,0x98c000
  00656f28  add x19,x19,#0xe58
  00656f2c  tbz w8,#0x0,0x00758918
  00656f30  ldr x8,[x19], #0x20
  00656f34  stur x8,[x29, #-0x98]
  00656f38  ldarb w8,[x19]
  00656f3c  adrp x19,0x98c000
  00656f40  add x19,x19,#0xe70
  00656f44  tbz w8,#0x0,0x0075894c
  00656f48  ldr x8,[x19], #0x20
  00656f4c  stur x8,[x29, #-0x90]
  00656f50  ldarb w8,[x19]
  00656f54  tbz w8,#0x0,0x00758980
  00656f58  adrp x8,0x98c000
  00656f5c  mov x20,xzr
  00656f60  sub x21,x29,#0xa0
  00656f64  ldr x8,[x8, #0xe88]
  00656f68  mov w22,#0x1
  00656f6c  mov w23,#0x1a
  00656f70  mov w24,#0x24
  00656f74  mov w25,#0x13
  00656f78  stur x8,[x29, #-0x88]
  00656f7c  b 0x00756f8c
  00656f80  add x20,x20,#0x8
  00656f84  cmp x20,#0x20
  00656f88  b.eq 0x00755a0c
  00656f8c  ldr x1,[x21, x20#0x0]
  00656f90  stp xzr,xzr,[x29, #-0x100]
  00656f94  stur xzr,[x29, #-0xf0]
  00656f98  sub x2,x1,#0x1
  00656f9c  ldrb w8,[x2, #0x1]!
  00656fa0  cbnz w8,0x00756f9c
  00656fa4  sub x0,x29,#0x100
  00656fa8  bl 0x00414fb0
  00656fac  sub x8,x29,#0xd0
  00656fb0  add x0,sp,#0x3d0
  00656fb4  sub x1,x29,#0x100
  00656fb8  bl 0x00633124
  00656fbc  ldurb w8,[x29, #-0x100]
  00656fc0  tbz w8,#0x0,0x00756fcc
  00656fc4  ldur x0,[x29, #-0xf0]
  00656fc8  bl 0x0086ac1c
  00656fcc  sub x8,x29,#0x100
  00656fd0  sub x0,x29,#0xd0
  00656fd4  mov x1,xzr
  00656fd8  bl 0x00850688
  00656fdc  ldurb w8,[x29, #-0x100]
  00656fe0  cmp w8,#0x2
  00656fe4  b.ne 0x0075717c
  00656fe8  sub x8,x29,#0x100
  00656fec  sub x0,x29,#0xd0
  00656ff0  mov x1,xzr
  00656ff4  bl 0x008506b4
  00656ff8  ldurb w8,[x29, #-0x100]
  00656ffc  cmp w8,#0x3
  00657000  b.eq 0x0075717c
  00657004  sub x0,x29,#0x100
  00657008  sub x1,x29,#0xd0
  0065700c  mov w2,wzr
  00657010  mov x3,xzr
  00657014  bl 0x0084d244
  00657018  mov w19,#0xc351
  0065701c  str xzr,[sp, #0x5d8]
  00657020  str xzr,[sp, #0x5d0]
  00657024  strb wzr,[sp, #0x5e0]
  00657028  b 0x0075703c
  0065702c  sturb wzr,[x29, #-0xf0]
  00657030  sub x0,x29,#0x100
  00657034  mov x1,xzr
  00657038  bl 0x0084d988
  0065703c  ldur x8,[x29, #-0x100]
  00657040  cbz x8,0x00757164
  00657044  subs x19,x19,#0x1
  00657048  b.eq 0x00758438
  0065704c  sub x0,x29,#0x100
  00657050  bl 0x0084d924
  00657054  cmp w0,#0x11
  00657058  b.ge 0x00758438
  0065705c  sub x0,x29,#0x100
  00657060  bl 0x0084d938
  00657064  ldrb w8,[x0, #0x49]
  00657068  lsl w8,w22,w8
  0065706c  tst w8,w23
  00657070  b.ne 0x0075702c
  00657074  tst w8,w24
  00657078  b.eq 0x0075708c
  0065707c  ldrb w8,[x0, #0x48]
  00657080  cmp w8,#0x3
  00657084  b.eq 0x0075702c
  00657088  b 0x007570a4
  0065708c  add x8,sp,#0x5a0
  00657090  mov x1,xzr
  00657094  bl 0x008506b4
  00657098  ldrb w8,[sp, #0x5a0]
  0065709c  cmp w8,#0x3
  006570a0  b.eq 0x0075702c
  006570a4  sub x0,x29,#0x100
  006570a8  bl 0x0084d938
  006570ac  add x8,sp,#0x570
  006570b0  add x1,sp,#0x3d0
  006570b4  bl 0x00823c84
  006570b8  ldrb w8,[sp, #0x570]
  006570bc  tbnz w8,#0x0,0x007570d4
  006570c0  ldr q0,[sp, #0x570]
  006570c4  ldr x8,[sp, #0x580]
  006570c8  str q0,[sp, #0x5a0]
  006570cc  str x8,[sp, #0x5b0]
  006570d0  b 0x007570f4
  006570d4  ldr x1,[sp, #0x580]
  006570d8  ldr x2,[sp, #0x578]
  006570dc  add x0,sp,#0x5a0
  006570e0  bl 0x002f188c
  006570e4  ldrb w8,[sp, #0x570]
  006570e8  tbz w8,#0x0,0x007570f4
  006570ec  ldr x0,[sp, #0x580]
  006570f0  bl 0x0086ac1c
  006570f4  sub x0,x29,#0x100
  006570f8  bl 0x0084d938
  006570fc  ldrb w8,[x0, #0x49]
  00657100  lsl w8,w22,w8
  00657104  tst w8,w25
  00657108  b.eq 0x00757128
  0065710c  add x8,sp,#0x570
  00657110  mov x1,xzr
  00657114  bl 0x00850688
  00657118  ldrb w8,[sp, #0x570]
  0065711c  cmp w8,#0x1
  00657120  b.eq 0x00757134
  00657124  b 0x00757150
  00657128  ldrb w8,[x0, #0x48]
  0065712c  cmp w8,#0x1
  00657130  b.ne 0x00757150
  00657134  add x0,sp,#0x5a0
  00657138  bl 0x007516cc
  0065713c  tbz w0,#0x0,0x00757150
  00657140  add x0,sp,#0x360
  00657144  add x1,sp,#0x5a0
  00657148  add x2,sp,#0x5a0
  0065714c  bl 0x003a9e80
  00657150  ldrb w8,[sp, #0x5a0]
  00657154  tbz w8,#0x0,0x00757030
  00657158  ldr x0,[sp, #0x5b0]
  0065715c  bl 0x0086ac1c
  00657160  b 0x00757030
  00657164  ldur x19,[x29, #-0xf8]
  00657168  cbz x19,0x0075717c
  0065716c  add x1,x19,#0x8
  00657170  mov x0,#-0x1
  00657174  bl 0x0086d350
  00657178  cbz x0,0x00757190
  0065717c  ldurb w8,[x29, #-0xd0]
  00657180  tbz w8,#0x0,0x00756f80
  00657184  ldur x0,[x29, #-0xc0]
  00657188  bl 0x0086ac1c
  0065718c  b 0x00756f80
  00657190  ldr x8,[x19]
  00657194  mov x0,x19
  00657198  ldr x8,[x8, #0x10]
  0065719c  blr x8
  006571a0  mov x0,x19
  006571a4  bl 0x00825464
  006571a8  ldurb w8,[x29, #-0xd0]
  006571ac  tbnz w8,#0x0,0x00757184
  006571b0  b 0x00756f80
  006571b4  adrp x1,0x172000
  006571b8  add x1,x1,#0x89b
  006571bc  add x0,sp,#0x3b0
  006571c0  bl 0x007707a8
  006571c4  b 0x00757218
  006571c8  ldr x1,[sp, #0x4b0]
  006571cc  mov x0,x19
  006571d0  mov x2,x20
  006571d4  bl 0x002f188c
  006571d8  str x19,[sp, #0x148]
  006571dc  adrp x1,0x172000
  006571e0  add x1,x1,#0x89b
  006571e4  add x0,sp,#0x3b0
  006571e8  bl 0x0036404c
  006571ec  ldrb w8,[sp, #0x140]
  006571f0  ldrb w1,[x0]
  006571f4  ldr x9,[x0, #0x8]
  006571f8  strb w8,[x0]
  006571fc  ldr x8,[sp, #0x148]
  00657200  strb w1,[sp, #0x140]
  00657204  str x8,[x0, #0x8]
  00657208  add x8,sp,#0x140
  0065720c  str x9,[sp, #0x148]
  00657210  add x0,x8,#0x8
  00657214  bl 0x00366678
  00657218  mov w8,#0x2
  0065721c  stp xzr,xzr,[sp, #0x130]
  00657220  ldr x9,[sp, #0x440]
  00657224  strb w8,[sp, #0x130]
  00657228  ldr x8,[sp, #0x448]
  0065722c  stur x9,[x29, #-0xa0]
  00657230  stur x8,[x29, #-0xd0]
  00657234  sub x0,x29,#0xa0
  00657238  sub x1,x29,#0xd0
  0065723c  bl 0x00451380
  00657240  str x0,[sp, #0x138]
  00657244  adrp x1,0x16d000
  00657248  add x1,x1,#0x175
  0065724c  add x0,sp,#0x3b0
  00657250  bl 0x0036404c
  00657254  ldrb w8,[sp, #0x130]
  00657258  ldrb w1,[x0]
  0065725c  ldr x9,[x0, #0x8]
  00657260  strb w8,[x0]
  00657264  ldr x8,[sp, #0x138]
  00657268  strb w1,[sp, #0x130]
  0065726c  str x8,[x0, #0x8]
  00657270  add x8,sp,#0x130
  00657274  str x9,[sp, #0x138]
  00657278  add x0,x8,#0x8
  0065727c  bl 0x00366678
  00657280  mov w8,#0x4
  00657284  mov w9,#0x1
  00657288  stp xzr,x9,[sp, #0x120]
  0065728c  strb w8,[sp, #0x120]
  00657290  adrp x1,0x170000
  00657294  add x1,x1,#0x49a
  00657298  add x0,sp,#0x3b0
  0065729c  bl 0x0036404c
  006572a0  ldrb w8,[sp, #0x120]
  006572a4  ldrb w1,[x0]
  006572a8  ldr x9,[x0, #0x8]
  006572ac  strb w8,[x0]
  006572b0  ldr x8,[sp, #0x128]
  006572b4  strb w1,[sp, #0x120]
  006572b8  str x8,[x0, #0x8]
  006572bc  add x8,sp,#0x120
  006572c0  str x9,[sp, #0x128]
  006572c4  add x0,x8,#0x8
  006572c8  bl 0x00366678
  006572cc  ldr x8,[sp, #0x530]
  006572d0  cmp x8,#0x0
  006572d4  mov w8,#0x4
  006572d8  cset w9,ne
  006572dc  stp xzr,x9,[sp, #0x110]
  006572e0  strb w8,[sp, #0x110]
  006572e4  adrp x1,0x171000
  006572e8  add x1,x1,#0xabe
  006572ec  add x0,sp,#0x3b0
  006572f0  bl 0x0036404c
  006572f4  ldrb w8,[sp, #0x110]
  006572f8  ldrb w1,[x0]
  006572fc  ldr x9,[x0, #0x8]
  00657300  strb w8,[x0]
  00657304  ldr x8,[sp, #0x118]
  00657308  strb w1,[sp, #0x110]
  0065730c  str x8,[x0, #0x8]
  00657310  add x8,sp,#0x110
  00657314  str x9,[sp, #0x118]
  00657318  add x0,x8,#0x8
  0065731c  bl 0x00366678
  00657320  mov w8,#0x3
  00657324  stp xzr,xzr,[sp, #0x100]
  00657328  strb w8,[sp, #0x100]
  0065732c  mov w0,#0x18
  00657330  bl 0x0086ab34
  00657334  ldr x9,[sp, #0x10]
  00657338  mov x19,x0
  0065733c  ldrb w8,[x9]
  00657340  tbnz w8,#0x0,0x00757358
  00657344  ldr q0,[x9]
  00657348  ldr x8,[x9, #0x10]
  0065734c  str q0,[x19]
  00657350  str x8,[x19, #0x10]
  00657354  b 0x00757364
  00657358  ldp x2,x1,[x9, #0x8]
  0065735c  mov x0,x19
  00657360  bl 0x002f188c
  00657364  str x19,[sp, #0x108]
  00657368  adrp x1,0x173000
  0065736c  add x1,x1,#0x1ba
  00657370  add x0,sp,#0x3b0
  00657374  bl 0x0036404c
  00657378  ldrb w8,[sp, #0x100]
  0065737c  ldrb w1,[x0]
  00657380  ldr x9,[x0, #0x8]
  00657384  strb w8,[x0]
  00657388  ldr x8,[sp, #0x108]
  0065738c  strb w1,[sp, #0x100]
  00657390  str x8,[x0, #0x8]
  00657394  add x8,sp,#0x100
  00657398  str x9,[sp, #0x108]
  0065739c  add x0,x8,#0x8
  006573a0  bl 0x00366678
  006573a4  mov w8,#0x3
  006573a8  stp xzr,xzr,[sp, #0xf0]
  006573ac  strb w8,[sp, #0xf0]
  006573b0  mov w0,#0x18
  006573b4  bl 0x0086ab34
  006573b8  ldrb w8,[sp, #0x488]
  006573bc  mov x19,x0
  006573c0  tbnz w8,#0x0,0x007573dc
  006573c4  add x8,sp,#0x400
  006573c8  ldur q0,[x8, #0x88]
  006573cc  ldur x8,[x8, #0x98]
  006573d0  str q0,[x19]
  006573d4  str x8,[x19, #0x10]
  006573d8  b 0x007573ec
  006573dc  ldr x1,[sp, #0x498]
  006573e0  ldr x2,[sp, #0x490]
  006573e4  mov x0,x19
  006573e8  bl 0x002f188c
  006573ec  str x19,[sp, #0xf8]
  006573f0  adrp x1,0x16e000
  006573f4  add x1,x1,#0xb8c
  006573f8  add x0,sp,#0x3b0
  006573fc  bl 0x0036404c
  00657400  ldrb w8,[sp, #0xf0]
  00657404  ldrb w1,[x0]
  00657408  ldr x9,[x0, #0x8]
  0065740c  strb w8,[x0]
  00657410  ldr x8,[sp, #0xf8]
  00657414  strb w1,[sp, #0xf0]
  00657418  str x8,[x0, #0x8]
  0065741c  add x8,sp,#0xf0
  00657420  str x9,[sp, #0xf8]
  00657424  add x0,x8,#0x8
  00657428  bl 0x00366678
  0065742c  add x0,sp,#0xe0
  00657430  mov x1,xzr
  00657434  mov x2,xzr
  00657438  mov w3,wzr
  0065743c  mov w4,#0x2
  00657440  bl 0x003733d0
  00657444  adrp x1,0x176000
  00657448  add x1,x1,#0xf90
  0065744c  add x0,sp,#0x3b0
  00657450  bl 0x0036404c
  00657454  ldrb w8,[sp, #0xe0]
  00657458  ldrb w1,[x0]
  0065745c  ldr x9,[x0, #0x8]
  00657460  strb w8,[x0]
  00657464  ldr x8,[sp, #0xe8]
  00657468  strb w1,[sp, #0xe0]
  0065746c  str x8,[x0, #0x8]
  00657470  add x8,sp,#0xe0
  00657474  str x9,[sp, #0xe8]
  00657478  add x0,x8,#0x8
  0065747c  bl 0x00366678
  00657480  ldr x24,[sp, #0x378]
  00657484  ldr x8,[sp, #0x60]
  00657488  cmp x24,x8
  0065748c  b.eq 0x0075754c
  00657490  sub x22,x29,#0xa0
  00657494  adrp x19,0x176000
  00657498  add x19,x19,#0xf90
  0065749c  mov w23,#0x3
  006574a0  b 0x007574b4
  006574a4  ldr x9,[sp, #0x60]
  006574a8  mov x24,x8
  006574ac  cmp x8,x9
  006574b0  b.eq 0x0075754c
  006574b4  add x0,sp,#0x3b0
  006574b8  mov x1,x19
  006574bc  bl 0x0036404c
  006574c0  mov x20,x0
  006574c4  stp xzr,xzr,[x29, #-0xa0]
  006574c8  sturb w23,[x29, #-0xa0]
  006574cc  mov w0,#0x18
  006574d0  bl 0x0086ab34
  006574d4  ldurb w8,[x24, #0x20]
  006574d8  mov x21,x0
  006574dc  tbnz w8,#0x0,0x007574f4
  006574e0  ldur x8,[x24, #0x30]
  006574e4  ldur q0,[x24, #0x20]
  006574e8  str x8,[x21, #0x10]
  006574ec  str q0,[x21]
  006574f0  b 0x00757500
  006574f4  ldp x2,x1,[x24, #0x28]
  006574f8  mov x0,x21
  006574fc  bl 0x002f188c
  00657500  stur x21,[x29, #-0x98]
  00657504  sub x1,x29,#0xa0
  00657508  mov x0,x20
  0065750c  bl 0x0036417c
  00657510  ldurb w1,[x29, #-0xa0]
  00657514  add x0,x22,#0x8
  00657518  bl 0x00366678
  0065751c  ldr x9,[x24, #0x8]
  00657520  cbz x9,0x00757534
  00657524  mov x8,x9
  00657528  ldr x9,[x9]
  0065752c  cbnz x9,0x00757524
  00657530  b 0x007574a4
  00657534  ldr x8,[x24, #0x10]
  00657538  ldr x9,[x8]
  0065753c  cmp x9,x24
  00657540  mov x24,x8
  00657544  b.ne 0x00757534
  00657548  b 0x007574a4
  0065754c  adrp x8,0x98d000
  00657550  add x8,x8,#0x98
  00657554  ldarb w8,[x8]
  00657558  tbz w8,#0x0,0x007586c0
  0065755c  adrp x8,0x98d000
  00657560  stp xzr,xzr,[sp, #0xd0]
  00657564  ldr x8,[x8, #0x90]
  00657568  stur x8,[x29, #-0xa0]
  0065756c  add x0,sp,#0xd0
  00657570  sub x1,x29,#0xa0
  00657574  bl 0x0039b178
  00657578  adrp x1,0x176000
  0065757c  add x1,x1,#0x4c4
  00657580  add x0,sp,#0x3b0
  00657584  bl 0x0036404c
  00657588  ldrb w8,[sp, #0xd0]
  0065758c  ldrb w1,[x0]
  00657590  ldr x9,[x0, #0x8]
  00657594  strb w8,[x0]
  00657598  ldr x8,[sp, #0xd8]
  0065759c  strb w1,[sp, #0xd0]
  006575a0  str x8,[x0, #0x8]
  006575a4  add x8,sp,#0xd0
  006575a8  str x9,[sp, #0xd8]
  006575ac  add x0,x8,#0x8
  006575b0  bl 0x00366678
  006575b4  add x0,sp,#0xc0
  006575b8  add x1,sp,#0x350
  006575bc  bl 0x0036dc54
  006575c0  adrp x1,0x176000
  006575c4  add x1,x1,#0xf9a
  006575c8  add x0,sp,#0x3b0
  006575cc  bl 0x0036404c
  006575d0  ldrb w8,[sp, #0xc0]
  006575d4  ldrb w1,[x0]
  006575d8  ldr x9,[x0, #0x8]
  006575dc  strb w8,[x0]
  006575e0  ldr x8,[sp, #0xc8]
  006575e4  strb w1,[sp, #0xc0]
  006575e8  str x8,[x0, #0x8]
  006575ec  add x8,sp,#0xc0
  006575f0  str x9,[sp, #0xc8]
  006575f4  add x0,x8,#0x8
  006575f8  bl 0x00366678
  006575fc  add x0,sp,#0xb0
  00657600  add x1,sp,#0x3c0
  00657604  bl 0x0036dc54
  00657608  adrp x1,0x174000
  0065760c  add x1,x1,#0xd6b
  00657610  add x0,sp,#0x3b0
  00657614  bl 0x0036404c
  00657618  ldrb w8,[sp, #0xb0]
  0065761c  ldrb w1,[x0]
  00657620  ldr x9,[x0, #0x8]
  00657624  strb w8,[x0]
  00657628  ldr x8,[sp, #0xb8]
  0065762c  strb w1,[sp, #0xb0]
  00657630  str x8,[x0, #0x8]
  00657634  add x8,sp,#0xb0
  00657638  str x9,[sp, #0xb8]
  0065763c  add x0,x8,#0x8
  00657640  bl 0x00366678
  00657644  add x0,sp,#0x570
  00657648  bl 0x003502a8
  0065764c  bl 0x003501c4
  00657650  tbz w0,#0x0,0x0075765c
  00657654  ldrb w8,[sp, #0x400]
  00657658  cbz w8,0x007586f8
  0065765c  adrp x8,0x98d000
  00657660  add x8,x8,#0xc8
  00657664  ldarb w8,[x8]
  00657668  tbz w8,#0x0,0x00758724
  0065766c  adrp x8,0x98d000
  00657670  stp xzr,xzr,[x29, #-0xc8]
  00657674  ldr x1,[x8, #0xc0]
  00657678  stur xzr,[x29, #-0xd0]
  0065767c  sub x2,x1,#0x1
  00657680  ldrb w8,[x2, #0x1]!
  00657684  cbnz w8,0x00757680
  00657688  sub x0,x29,#0xd0
  0065768c  bl 0x00414fb0
  00657690  sub x8,x29,#0xa0
  00657694  add x0,sp,#0x3e8
  00657698  sub x1,x29,#0xd0
  0065769c  bl 0x00633124
  006576a0  sub x8,x29,#0x100
  006576a4  add x0,sp,#0x3b0
  006576a8  mov w1,#0x2
  006576ac  mov w2,#0x20
  006576b0  mov w3,wzr
  006576b4  mov w4,wzr
  006576b8  bl 0x00364420
  006576bc  sub x0,x29,#0xa0
  006576c0  sub x1,x29,#0x100
  006576c4  bl 0x00754ba4
  006576c8  ldurb w8,[x29, #-0x100]
  006576cc  tbnz w8,#0x0,0x0075772c
  006576d0  ldurb w8,[x29, #-0xa0]
  006576d4  tbnz w8,#0x0,0x0075773c
  006576d8  ldurb w8,[x29, #-0xd0]
  006576dc  tbnz w8,#0x0,0x0075774c
  006576e0  add x8,sp,#0x350
  006576e4  mov x9,#-0x8000000000000000
  006576e8  stp x8,xzr,[x29, #-0xa0]
  006576ec  ldrb w8,[sp, #0x350]
  006576f0  stp xzr,x9,[x29, #-0x90]
  006576f4  cbz w8,0x0075776c
  006576f8  cmp w8,#0x2
  006576fc  b.eq 0x00757798
  00657700  cmp w8,#0x1
  00657704  b.ne 0x007577c4
  00657708  ldr x8,[sp, #0x358]
  0065770c  adrp x9,0x161000
  00657710  add x10,sp,#0x350
  00657714  ldr q0,[x9, #0x870]
  00657718  ldr x9,[x8], #0x8
  0065771c  stp x10,x8,[x29, #-0xd0]
  00657720  stur q0,[x29, #-0xc0]
  00657724  stur x9,[x29, #-0x98]
  00657728  b 0x007577d8
  0065772c  ldur x0,[x29, #-0xf0]
  00657730  bl 0x0086ac1c
  00657734  ldurb w8,[x29, #-0xa0]
  00657738  tbz w8,#0x0,0x007576d8
  0065773c  ldur x0,[x29, #-0x90]
  00657740  bl 0x0086ac1c
  00657744  ldurb w8,[x29, #-0xd0]
  00657748  tbz w8,#0x0,0x007576e0
  0065774c  ldur x0,[x29, #-0xc0]
  00657750  bl 0x0086ac1c
  00657754  add x8,sp,#0x350
  00657758  mov x9,#-0x8000000000000000
  0065775c  stp x8,xzr,[x29, #-0xa0]
  00657760  ldrb w8,[sp, #0x350]
  00657764  stp xzr,x9,[x29, #-0x90]
  00657768  cbnz w8,0x007576f8
  0065776c  mov w8,#0x1
  00657770  stur x8,[x29, #-0x88]
  00657774  b 0x007577c8
  00657778  stur xzr,[x29, #-0x88]
  0065777c  mov x8,#-0x8000000000000000
  00657780  stp x0,xzr,[x29, #-0xd0]
  00657784  stp xzr,x8,[x29, #-0xc0]
  00657788  ldrb w8,[x0]
  0065778c  cmp w8,#0x2
  00657790  b.ne 0x007558a4
  00657794  b 0x007558e8
  00657798  ldr x8,[sp, #0x358]
  0065779c  ldr x9,[x8]
  006577a0  stp xzr,xzr,[x29, #-0xc8]
  006577a4  stur x9,[x29, #-0x90]
  006577a8  mov x9,#-0x8000000000000000
  006577ac  stur x9,[x29, #-0xb8]
  006577b0  add x9,sp,#0x350
  006577b4  ldr x8,[x8, #0x8]
  006577b8  stur x9,[x29, #-0xd0]
  006577bc  stur x8,[x29, #-0xc0]
  006577c0  b 0x007577d8
  006577c4  stur xzr,[x29, #-0x88]
  006577c8  add x8,sp,#0x350
  006577cc  stp x8,xzr,[x29, #-0xd0]
  006577d0  mov w8,#0x1
  006577d4  stp xzr,x8,[x29, #-0xc0]
  006577d8  adrp x19,0x98d000
  006577dc  add x19,x19,#0xe0
  006577e0  adrp x21,0x98d000
  006577e4  add x21,x21,#0xf8
  006577e8  adrp x23,0x98d000
  006577ec  add x23,x23,#0x110
  006577f0  adrp x28,0x98d000
  006577f4  adrp x20,0x98d000
  006577f8  adrp x25,0x98d000
  006577fc  add x25,x25,#0x128
  00657800  adrp x24,0x98d000
  00657804  adrp x22,0x98d000
  00657808  add x22,x22,#0x120
  0065780c  adrp x26,0x98d000
  00657810  b 0x00757820
  00657814  ldur x8,[x29, #-0x90]
  00657818  add x8,x8,#0x10
  0065781c  stur x8,[x29, #-0x90]
  00657820  sub x0,x29,#0xa0
  00657824  sub x1,x29,#0xd0
  00657828  bl 0x003725ac
  0065782c  tbnz w0,#0x0,0x00757aa0
  00657830  sub x0,x29,#0xa0
  00657834  bl 0x003633bc
  00657838  ldarb w8,[x19]
  0065783c  mov x27,x0
  00657840  tbz w8,#0x0,0x007579d4
  00657844  ldr x8,[x28, #0xd8]
  00657848  stur x8,[x29, #-0x100]
  0065784c  sub x1,x29,#0x100
  00657850  mov x0,x27
  00657854  bl 0x00363564
  00657858  strb wzr,[sp, #0x5d0]
  0065785c  add x1,sp,#0x5d0
  00657860  bl 0x00430ce0
  00657864  ldrb w8,[sp, #0x5d0]
  00657868  cbnz w8,0x00757974
  0065786c  ldarb w8,[x21]
  00657870  tbz w8,#0x0,0x00757a08
  00657874  ldr x8,[x20, #0xf0]
  00657878  str x8,[sp, #0x5a0]
  0065787c  add x1,sp,#0x5a0
  00657880  mov x0,x27
  00657884  bl 0x00363564
  00657888  str xzr,[sp, #0x5d8]
  0065788c  str xzr,[sp, #0x5d0]
  00657890  str xzr,[sp, #0x5e0]
  00657894  add x1,sp,#0x5d0
  00657898  bl 0x003657f0
  0065789c  sub x0,x29,#0x100
  006578a0  add x1,sp,#0x3d0
  006578a4  add x2,sp,#0x5d0
  006578a8  bl 0x00750df8
  006578ac  ldrb w8,[sp, #0x5d0]
  006578b0  tbz w8,#0x0,0x007578bc
  006578b4  ldr x0,[sp, #0x5e0]
  006578b8  bl 0x0086ac1c
  006578bc  ldarb w8,[x23]
  006578c0  tbz w8,#0x0,0x00757a3c
  006578c4  ldr x8,[x24, #0x108]
  006578c8  str x8,[sp, #0x5d0]
  006578cc  add x1,sp,#0x5d0
  006578d0  mov x0,x27
  006578d4  bl 0x00363564
  006578d8  strb wzr,[sp, #0x5a0]
  006578dc  add x1,sp,#0x5a0
  006578e0  bl 0x00430ce0
  006578e4  ldrb w8,[sp, #0x5a0]
  006578e8  cbz w8,0x0075795c
  006578ec  ldarb w8,[x25]
  006578f0  tbz w8,#0x0,0x00757a70
  006578f4  ldr x8,[x26, #0x120]
  006578f8  str x8,[sp, #0x540]
  006578fc  add x1,sp,#0x540
  00657900  mov x0,x27
  00657904  bl 0x00363564
  00657908  str xzr,[sp, #0x5a8]
  0065790c  str xzr,[sp, #0x5a0]
  00657910  str xzr,[sp, #0x5b0]
  00657914  add x1,sp,#0x5a0
  00657918  bl 0x003657f0
  0065791c  add x0,sp,#0x5d0
  00657920  add x1,sp,#0x3e8
  00657924  add x2,sp,#0x5a0
  00657928  bl 0x00750df8
  0065792c  add x0,sp,#0x5d0
  00657930  sub x1,x29,#0x100
  00657934  bl 0x00754834
  00657938  ldrb w8,[sp, #0x5d0]
  0065793c  tbz w8,#0x0,0x00757948
  00657940  ldr x0,[sp, #0x5e0]
  00657944  bl 0x0086ac1c
  00657948  ldrb w8,[sp, #0x5a0]
  0065794c  tbz w8,#0x0,0x00757964
  00657950  ldr x0,[sp, #0x5b0]
  00657954  bl 0x0086ac1c
  00657958  b 0x00757964
  0065795c  sub x0,x29,#0x100
  00657960  bl 0x00753ce4
  00657964  ldurb w8,[x29, #-0x100]
  00657968  tbz w8,#0x0,0x00757974
  0065796c  ldur x0,[x29, #-0xf0]
  00657970  bl 0x0086ac1c
  00657974  ldur x8,[x29, #-0xa0]
  00657978  ldrb w8,[x8]
  0065797c  cmp w8,#0x2
  00657980  b.eq 0x00757814
  00657984  cmp w8,#0x1
  00657988  b.ne 0x007579c4
  0065798c  ldur x8,[x29, #-0x98]
  00657990  ldr x10,[x8, #0x8]
  00657994  cbz x10,0x007579a8
  00657998  mov x9,x10
  0065799c  ldr x10,[x10]
  006579a0  cbnz x10,0x00757998
  006579a4  b 0x007579bc
  006579a8  ldr x9,[x8, #0x10]
  006579ac  ldr x10,[x9]
  006579b0  cmp x10,x8
  006579b4  mov x8,x9
  006579b8  b.ne 0x007579a8
  006579bc  stur x9,[x29, #-0x98]
  006579c0  b 0x00757820
  006579c4  ldur x8,[x29, #-0x88]
  006579c8  add x8,x8,#0x1
  006579cc  stur x8,[x29, #-0x88]
  006579d0  b 0x00757820
  006579d4  mov x0,x19
  006579d8  bl 0x008508d4
  006579dc  cbz w0,0x00757844
  006579e0  bl 0x00769b94
  006579e4  adrp x0,0x98d000
  006579e8  add x0,x0,#0x480
  006579ec  bl 0x005cef14
  006579f0  adrp x8,0x98d000
  006579f4  add x8,x8,#0xd8
  006579f8  str x0,[x8], #0x8
  006579fc  mov x0,x8
  00657a00  bl 0x00850a04
  00657a04  b 0x00757844
  00657a08  mov x0,x21
  00657a0c  bl 0x008508d4
  00657a10  cbz w0,0x00757874
  00657a14  bl 0x00769c18
  00657a18  adrp x0,0x98c000
  00657a1c  add x0,x0,#0x9c
  00657a20  bl 0x00769c94
  00657a24  adrp x8,0x98d000
  00657a28  add x8,x8,#0xf0
  00657a2c  str x0,[x8], #0x8
  00657a30  mov x0,x8
  00657a34  bl 0x00850a04
  00657a38  b 0x00757874
  00657a3c  mov x0,x23
  00657a40  bl 0x008508d4
  00657a44  cbz w0,0x007578c4
  00657a48  bl 0x00769ce4
  00657a4c  adrp x0,0x98d000
  00657a50  add x0,x0,#0x330
  00657a54  bl 0x00769d68
  00657a58  adrp x8,0x98d000
  00657a5c  add x8,x8,#0x108
  00657a60  str x0,[x8], #0x8
  00657a64  mov x0,x8
  00657a68  bl 0x00850a04
  00657a6c  b 0x007578c4
  00657a70  mov x0,x25
  00657a74  bl 0x008508d4
  00657a78  cbz w0,0x007578f4
  00657a7c  bl 0x00769d9c
  00657a80  adrp x0,0x98d000
  00657a84  add x0,x0,#0x130
  00657a88  bl 0x00769e1c
  00657a8c  mov x8,x22
  00657a90  str x0,[x8], #0x8
  00657a94  mov x0,x8
  00657a98  bl 0x00850a04
  00657a9c  b 0x007578f4
  00657aa0  ldr x0,[sp, #0x58]
  00657aa4  ldr x1,[sp, #0x10]
  00657aa8  mov w2,#0x1
  00657aac  bl 0x00735320
  00657ab0  adrp x8,0x98d000
  00657ab4  add x8,x8,#0x148
  00657ab8  ldarb w8,[x8]
  00657abc  tbz w8,#0x0,0x0075875c
  00657ac0  adrp x8,0x98d000
  00657ac4  stp xzr,xzr,[sp, #0xa0]
  00657ac8  ldr x8,[x8, #0x140]
  00657acc  stur x8,[x29, #-0xa0]
  00657ad0  add x0,sp,#0xa0
  00657ad4  sub x1,x29,#0xa0
  00657ad8  bl 0x0039b178
  00657adc  adrp x1,0x176000
  00657ae0  add x1,x1,#0x4c4
  00657ae4  add x0,sp,#0x3b0
  00657ae8  bl 0x0036404c
  00657aec  ldrb w8,[sp, #0xa0]
  00657af0  ldrb w1,[x0]
  00657af4  ldr x9,[x0, #0x8]
  00657af8  strb w8,[x0]
  00657afc  ldr x8,[sp, #0xa8]
  00657b00  strb w1,[sp, #0xa0]
  00657b04  str x8,[x0, #0x8]
  00657b08  add x8,sp,#0xa0
  00657b0c  str x9,[sp, #0xa8]
  00657b10  add x0,x8,#0x8
  00657b14  bl 0x00366678
  00657b18  ldr x28,[sp, #0x360]
  00657b1c  ldr x8,[sp, #0x68]
  00657b20  cmp x28,x8
  00657b24  b.eq 0x00757ec4
  00657b28  sub x8,x29,#0xa0
  00657b2c  mov w26,wzr
  00657b30  adrp x19,0x98d000
  00657b34  add x19,x19,#0x160
  00657b38  adrp x21,0x98d000
  00657b3c  add x21,x21,#0x178
  00657b40  orr x27,x8,#0x1
  00657b44  adrp x20,0x98d000
  00657b48  adrp x24,0x98d000
  00657b4c  adrp x23,0x98d000
  00657b50  b 0x00757b64
  00657b54  ldr x9,[sp, #0x68]
  00657b58  mov x28,x8
  00657b5c  cmp x8,x9
  00657b60  b.eq 0x00757ec8
  00657b64  mov x8,x28
  00657b68  ldrb w9,[x8, #0x20]!
  00657b6c  tbnz w9,#0x0,0x00757b84
  00657b70  ldr q0,[x8]
  00657b74  ldr x8,[x8, #0x10]
  00657b78  str q0,[sp, #0x80]
  00657b7c  str x8,[sp, #0x90]
  00657b80  b 0x00757b90
  00657b84  ldp x2,x1,[x28, #0x28]
  00657b88  add x0,sp,#0x80
  00657b8c  bl 0x002f188c
  00657b90  sub x8,x29,#0xa0
  00657b94  add x0,sp,#0x80
  00657b98  mov w1,wzr
  00657b9c  bl 0x007274b0
  00657ba0  ldrb w8,[sp, #0x80]
  00657ba4  tbz w8,#0x0,0x00757bb0
  00657ba8  ldr x0,[sp, #0x90]
  00657bac  bl 0x0086ac1c
  00657bb0  ldarb w8,[x19]
  00657bb4  tbz w8,#0x0,0x00757db4
  00657bb8  ldr x25,[x20, #0x158]
  00657bbc  mov x0,x25
  00657bc0  bl 0x008714a0
  00657bc4  ldurb w8,[x29, #-0xa0]
  00657bc8  ldur x9,[x29, #-0x98]
  00657bcc  lsr x10,x8,#0x1
  00657bd0  ands w22,w8,#0x1
  00657bd4  csel x8,x10,x9,eq
  00657bd8  cmp x0,x8
  00657bdc  b.ne 0x00757c04
  00657be0  mov x2,x0
  00657be4  cmn x0,#0x1
  00657be8  b.eq 0x00758490
  00657bec  ldur x8,[x29, #-0x90]
  00657bf0  cmp w22,#0x0
  00657bf4  mov x1,x25
  00657bf8  csel x0,x27,x8,eq
  00657bfc  bl 0x00871500
  00657c00  cbz w0,0x00757d78
  00657c04  ldarb w8,[x21]
  00657c08  tbz w8,#0x0,0x00757de8
  00657c0c  ldr x25,[x24, #0x170]
  00657c10  mov x0,x25
  00657c14  bl 0x008714a0
  00657c18  ldurb w8,[x29, #-0xa0]
  00657c1c  ldur x9,[x29, #-0x98]
  00657c20  lsr x10,x8,#0x1
  00657c24  ands w22,w8,#0x1
  00657c28  csel x8,x10,x9,eq
  00657c2c  cmp x0,x8
  00657c30  b.ne 0x00757c58
  00657c34  mov x2,x0
  00657c38  cmn x0,#0x1
  00657c3c  b.eq 0x007584ac
  00657c40  ldur x8,[x29, #-0x90]
  00657c44  cmp w22,#0x0
  00657c48  mov x1,x25
  00657c4c  csel x0,x27,x8,eq
  00657c50  bl 0x00871500
  00657c54  cbz w0,0x00757d78
  00657c58  adrp x8,0x98d000
  00657c5c  add x8,x8,#0x190
  00657c60  ldarb w8,[x8]
  00657c64  tbz w8,#0x0,0x00757e1c
  00657c68  ldr x25,[x23, #0x188]
  00657c6c  mov x0,x25
  00657c70  bl 0x008714a0
  00657c74  ldurb w8,[x29, #-0xa0]
  00657c78  ldur x9,[x29, #-0x98]
  00657c7c  lsr x10,x8,#0x1
  00657c80  ands w22,w8,#0x1
  00657c84  csel x8,x10,x9,eq
  00657c88  cmp x0,x8
  00657c8c  b.ne 0x00757cb4
  00657c90  mov x2,x0
  00657c94  cmn x0,#0x1
  00657c98  b.eq 0x007584c8
  00657c9c  ldur x8,[x29, #-0x90]
  00657ca0  cmp w22,#0x0
  00657ca4  mov x1,x25
  00657ca8  csel x0,x27,x8,eq
  00657cac  bl 0x00871500
  00657cb0  cbz w0,0x00757d78
  00657cb4  adrp x8,0x98d000
  00657cb8  add x8,x8,#0x1a8
  00657cbc  ldarb w8,[x8]
  00657cc0  tbz w8,#0x0,0x00757e54
  00657cc4  adrp x8,0x98d000
  00657cc8  ldr x25,[x8, #0x1a0]
  00657ccc  mov x0,x25
  00657cd0  bl 0x008714a0
  00657cd4  ldurb w8,[x29, #-0xa0]
  00657cd8  ldur x9,[x29, #-0x98]
  00657cdc  lsr x10,x8,#0x1
  00657ce0  ands w22,w8,#0x1
  00657ce4  csel x8,x10,x9,eq
  00657ce8  cmp x0,x8
  00657cec  b.ne 0x00757d14
  00657cf0  mov x2,x0
  00657cf4  cmn x0,#0x1
  00657cf8  b.eq 0x0075851c
  00657cfc  ldur x8,[x29, #-0x90]
  00657d00  cmp w22,#0x0
  00657d04  mov x1,x25
  00657d08  csel x0,x27,x8,eq
  00657d0c  bl 0x00871500
  00657d10  cbz w0,0x00757d78
  00657d14  adrp x8,0x98d000
  00657d18  add x8,x8,#0x1c0
  00657d1c  ldarb w8,[x8]
  00657d20  tbz w8,#0x0,0x00757e8c
  00657d24  adrp x8,0x98d000
  00657d28  ldr x25,[x8, #0x1b8]
  00657d2c  mov x0,x25
  00657d30  bl 0x008714a0
  00657d34  ldurb w8,[x29, #-0xa0]
  00657d38  ldur x9,[x29, #-0x98]
  00657d3c  lsr x10,x8,#0x1
  00657d40  ands w22,w8,#0x1
  00657d44  csel x8,x10,x9,eq
  00657d48  cmp x0,x8
  00657d4c  b.ne 0x00757d74
  00657d50  mov x2,x0
  00657d54  cmn x0,#0x1
  00657d58  b.eq 0x00758538
  00657d5c  ldur x8,[x29, #-0x90]
  00657d60  cmp w22,#0x0
  00657d64  mov x1,x25
  00657d68  csel x0,x27,x8,eq
  00657d6c  bl 0x00871500
  00657d70  cbz w0,0x00757d78
  00657d74  mov w26,#0x1
  00657d78  cbz w22,0x00757d84
  00657d7c  ldur x0,[x29, #-0x90]
  00657d80  bl 0x0086ac1c
  00657d84  ldr x9,[x28, #0x8]
  00657d88  cbz x9,0x00757d9c
  00657d8c  mov x8,x9
  00657d90  ldr x9,[x9]
  00657d94  cbnz x9,0x00757d8c
  00657d98  b 0x00757b54
  00657d9c  ldr x8,[x28, #0x10]
  00657da0  ldr x9,[x8]
  00657da4  cmp x9,x28
  00657da8  mov x28,x8
  00657dac  b.ne 0x00757d9c
  00657db0  b 0x00757b54
  00657db4  mov x0,x19
  00657db8  bl 0x008508d4
  00657dbc  cbz w0,0x00757bb8
  00657dc0  bl 0x00769f6c
  00657dc4  adrp x0,0x98d000
  00657dc8  add x0,x0,#0x624
  00657dcc  bl 0x0076a044
  00657dd0  adrp x8,0x98d000
  00657dd4  add x8,x8,#0x158
  00657dd8  str x0,[x8], #0x8
  00657ddc  mov x0,x8
  00657de0  bl 0x00850a04
  00657de4  b 0x00757bb8
  00657de8  mov x0,x21
  00657dec  bl 0x008508d4
  00657df0  cbz w0,0x00757c0c
  00657df4  bl 0x0076a108
  00657df8  adrp x22,0x98d000
  00657dfc  add x22,x22,#0x170
  00657e00  add x25,x22,#0x5b8
  00657e04  mov x0,x25
  00657e08  bl 0x0076a298
  00657e0c  mov x0,x22
  00657e10  str x25,[x0], #0x8
  00657e14  bl 0x00850a04
  00657e18  b 0x00757c0c
  00657e1c  adrp x0,0x98d000
  00657e20  add x0,x0,#0x190
  00657e24  bl 0x008508d4
  00657e28  cbz w0,0x00757c68
  00657e2c  bl 0x0076a2e0
  00657e30  adrp x22,0x98d000
  00657e34  add x22,x22,#0x188
  00657e38  add x25,x22,#0x5b3
  00657e3c  mov x0,x25
  00657e40  bl 0x0076a298
  00657e44  mov x0,x22
  00657e48  str x25,[x0], #0x8
  00657e4c  bl 0x00850a04
  00657e50  b 0x00757c68
  00657e54  adrp x0,0x98d000
  00657e58  add x0,x0,#0x1a8
  00657e5c  bl 0x008508d4
  00657e60  cbz w0,0x00757cc4
  00657e64  bl 0x0076a3c0
  00657e68  adrp x22,0x98d000
  00657e6c  add x22,x22,#0x1a0
  00657e70  add x25,x22,#0x62a
  00657e74  mov x0,x25
  00657e78  bl 0x0076a564
  00657e7c  mov x0,x22
  00657e80  str x25,[x0], #0x8
  00657e84  bl 0x00850a04
  00657e88  b 0x00757cc4
  00657e8c  adrp x0,0x98d000
  00657e90  add x0,x0,#0x1c0
  00657e94  bl 0x008508d4
  00657e98  cbz w0,0x00757d24
  00657e9c  bl 0x0076a5a8
  00657ea0  adrp x22,0x98d000
  00657ea4  add x22,x22,#0x1b8
  00657ea8  add x25,x22,#0x596
  00657eac  mov x0,x25
  00657eb0  bl 0x0076a298
  00657eb4  mov x0,x22
  00657eb8  str x25,[x0], #0x8
  00657ebc  bl 0x00850a04
  00657ec0  b 0x00757d24
  00657ec4  mov w26,wzr
  00657ec8  mov w8,#0x4
  00657ecc  and x9,x26,#0xff
  00657ed0  stp xzr,x9,[sp, #0x70]
  00657ed4  strb w8,[sp, #0x70]
  00657ed8  adrp x1,0x173000
  00657edc  add x1,x1,#0xf88
  00657ee0  add x0,sp,#0x3b0
  00657ee4  bl 0x0036404c
  00657ee8  ldrb w8,[sp, #0x70]
  00657eec  ldrb w1,[x0]
  00657ef0  ldr x9,[x0, #0x8]
  00657ef4  strb w8,[x0]
  00657ef8  ldr x8,[sp, #0x78]
  00657efc  strb w1,[sp, #0x70]
  00657f00  str x8,[x0, #0x8]
  00657f04  add x8,sp,#0x70
  00657f08  str x9,[sp, #0x78]
  00657f0c  add x0,x8,#0x8
  00657f10  bl 0x00366678
  00657f14  adrp x8,0x98d000
  00657f18  add x8,x8,#0x1d8
  00657f1c  ldarb w8,[x8]
  00657f20  tbz w8,#0x0,0x00758794
  00657f24  adrp x8,0x98d000
  00657f28  ldr x8,[x8, #0x1d0]
  00657f2c  stur x8,[x29, #-0xa0]
  00657f30  add x0,sp,#0x3b0
  00657f34  sub x1,x29,#0xa0
  00657f38  bl 0x007709b4
  00657f3c  adrp x8,0x98d000
  00657f40  add x8,x8,#0x1f0
  00657f44  ldarb w8,[x8]
  00657f48  tbz w8,#0x0,0x007587cc
  00657f4c  adrp x8,0x98d000
  00657f50  ldr x8,[x8, #0x1e8]
  00657f54  stur x8,[x29, #-0xa0]
  00657f58  add x0,sp,#0x3b0
  00657f5c  sub x1,x29,#0xa0
  00657f60  bl 0x007709b4
  00657f64  adrp x8,0x98d000
  00657f68  add x8,x8,#0x208
  00657f6c  ldarb w8,[x8]
  00657f70  tbz w8,#0x0,0x00758804
  00657f74  adrp x8,0x98d000
  00657f78  stp xzr,xzr,[x29, #-0xc8]
  00657f7c  ldr x1,[x8, #0x200]
  00657f80  stur xzr,[x29, #-0xd0]
  00657f84  sub x2,x1,#0x1
  00657f88  ldrb w8,[x2, #0x1]!
  00657f8c  cbnz w8,0x00757f88
  00657f90  sub x0,x29,#0xd0
  00657f94  bl 0x00414fb0
  00657f98  sub x8,x29,#0xa0
  00657f9c  add x0,sp,#0x3e8
  00657fa0  sub x1,x29,#0xd0
  00657fa4  bl 0x00633124
  00657fa8  sub x8,x29,#0x100
  00657fac  add x0,sp,#0x3b0
  00657fb0  mov w1,#0x2
  00657fb4  mov w2,#0x20
  00657fb8  mov w3,wzr
  00657fbc  mov w4,wzr
  00657fc0  bl 0x00364420
  00657fc4  sub x0,x29,#0xa0
  00657fc8  sub x1,x29,#0x100
  00657fcc  bl 0x00754ba4
  00657fd0  ldurb w8,[x29, #-0x100]
  00657fd4  tbnz w8,#0x0,0x00758034
  00657fd8  ldurb w8,[x29, #-0xa0]
  00657fdc  tbnz w8,#0x0,0x00758044
  00657fe0  ldurb w8,[x29, #-0xd0]
  00657fe4  tbnz w8,#0x0,0x00758054
  00657fe8  add x8,sp,#0x350
  00657fec  mov x9,#-0x8000000000000000
  00657ff0  stp x8,xzr,[x29, #-0xa0]
  00657ff4  ldrb w8,[sp, #0x350]
  00657ff8  stp xzr,x9,[x29, #-0x90]
  00657ffc  cbz w8,0x00758074
  00658000  cmp w8,#0x2
  00658004  b.eq 0x00758080
  00658008  cmp w8,#0x1
  0065800c  b.ne 0x007580ac
  00658010  ldr x8,[sp, #0x358]
  00658014  adrp x9,0x161000
  00658018  add x10,sp,#0x350
  0065801c  ldr q0,[x9, #0x870]
  00658020  ldr x9,[x8], #0x8
  00658024  stp x10,x8,[x29, #-0xd0]
  00658028  stur q0,[x29, #-0xc0]
  0065802c  stur x9,[x29, #-0x98]
  00658030  b 0x007580d0
  00658034  ldur x0,[x29, #-0xf0]
  00658038  bl 0x0086ac1c
  0065803c  ldurb w8,[x29, #-0xa0]
  00658040  tbz w8,#0x0,0x00757fe0
  00658044  ldur x0,[x29, #-0x90]
  00658048  bl 0x0086ac1c
  0065804c  ldurb w8,[x29, #-0xd0]
  00658050  tbz w8,#0x0,0x00757fe8
  00658054  ldur x0,[x29, #-0xc0]
  00658058  bl 0x0086ac1c
  0065805c  add x8,sp,#0x350
  00658060  mov x9,#-0x8000000000000000
  00658064  stp x8,xzr,[x29, #-0xa0]
  00658068  ldrb w8,[sp, #0x350]
  0065806c  stp xzr,x9,[x29, #-0x90]
  00658070  cbnz w8,0x00758000
  00658074  mov w8,#0x1
  00658078  stur x8,[x29, #-0x88]
  0065807c  b 0x007580b0
  00658080  ldr x8,[sp, #0x358]
  00658084  ldr x9,[x8]
  00658088  stp xzr,xzr,[x29, #-0xc8]
  0065808c  stur x9,[x29, #-0x90]
  00658090  mov x9,#-0x8000000000000000
  00658094  stur x9,[x29, #-0xb8]
  00658098  add x9,sp,#0x350
  0065809c  ldr x8,[x8, #0x8]
  006580a0  stur x9,[x29, #-0xd0]
  006580a4  stur x8,[x29, #-0xc0]
  006580a8  b 0x007580d0
  006580ac  stur xzr,[x29, #-0x88]
  006580b0  add x8,sp,#0x350
  006580b4  stp x8,xzr,[x29, #-0xd0]
  006580b8  mov w8,#0x1
  006580bc  stp xzr,x8,[x29, #-0xc0]
  006580c0  b 0x007580d0
  006580c4  ldur x8,[x29, #-0x90]
  006580c8  add x8,x8,#0x10
  006580cc  stur x8,[x29, #-0x90]
  006580d0  sub x0,x29,#0xa0
  006580d4  sub x1,x29,#0xd0
  006580d8  bl 0x003725ac
  006580dc  tbnz w0,#0x0,0x007582f0
  006580e0  sub x0,x29,#0xa0
  006580e4  bl 0x003633bc
  006580e8  mov x19,x0
  006580ec  str wzr,[sp, #0x5a0]
  006580f0  bl 0x00828108
  006580f4  str x0,[sp, #0x5a8]
  006580f8  adrp x8,0x98d000
  006580fc  add x8,x8,#0x220
  00658100  ldarb w8,[x8]
  00658104  tbz w8,#0x0,0x00758280
  00658108  adrp x8,0x98d000
  0065810c  ldr x8,[x8, #0x218]
  00658110  str x8,[sp, #0x540]
  00658114  add x1,sp,#0x540
  00658118  mov x0,x19
  0065811c  bl 0x00363564
  00658120  str xzr,[sp, #0x5d8]
  00658124  str xzr,[sp, #0x5d0]
  00658128  str xzr,[sp, #0x5e0]
  0065812c  add x1,sp,#0x5d0
  00658130  bl 0x003657f0
  00658134  sub x0,x29,#0x100
  00658138  add x1,sp,#0x3e8
  0065813c  add x2,sp,#0x5d0
  00658140  bl 0x00750df8
  00658144  sub x0,x29,#0x100
  00658148  add x1,sp,#0x5a0
  0065814c  bl 0x008505ec
  00658150  ldurb w8,[x29, #-0x100]
  00658154  tbnz w8,#0x0,0x00758174
  00658158  ldrb w8,[sp, #0x5d0]
  0065815c  tbnz w8,#0x0,0x00758184
  00658160  adrp x8,0x98d000
  00658164  add x8,x8,#0x240
  00658168  ldarb w8,[x8]
  0065816c  tbnz w8,#0x0,0x0075819c
  00658170  b 0x007582b8
  00658174  ldur x0,[x29, #-0xf0]
  00658178  bl 0x0086ac1c
  0065817c  ldrb w8,[sp, #0x5d0]
  00658180  tbz w8,#0x0,0x00758160
  00658184  ldr x0,[sp, #0x5e0]
  00658188  bl 0x0086ac1c
  0065818c  adrp x8,0x98d000
  00658190  add x8,x8,#0x240
  00658194  ldarb w8,[x8]
  00658198  tbz w8,#0x0,0x007582b8
  0065819c  adrp x8,0x98d000
  006581a0  ldr x8,[x8, #0x238]
  006581a4  str x8,[sp, #0x540]
  006581a8  add x1,sp,#0x540
  006581ac  mov x0,x19
  006581b0  bl 0x00363564
  006581b4  str xzr,[sp, #0x5d8]
  006581b8  str xzr,[sp, #0x5d0]
  006581bc  str xzr,[sp, #0x5e0]
  006581c0  add x1,sp,#0x5d0
  006581c4  bl 0x003657f0
  006581c8  sub x0,x29,#0x100
  006581cc  add x1,sp,#0x3e8
  006581d0  add x2,sp,#0x5d0
  006581d4  bl 0x00750df8
  006581d8  sub x0,x29,#0x100
  006581dc  add x1,sp,#0x5a0
  006581e0  bl 0x008505ec
  006581e4  ldurb w8,[x29, #-0x100]
  006581e8  tbnz w8,#0x0,0x00758208
  006581ec  ldrb w8,[sp, #0x5d0]
  006581f0  tbnz w8,#0x0,0x00758218
  006581f4  ldur x8,[x29, #-0xa0]
  006581f8  ldrb w8,[x8]
  006581fc  cmp w8,#0x2
  00658200  b.ne 0x00758230
  00658204  b 0x007580c4
  00658208  ldur x0,[x29, #-0xf0]
  0065820c  bl 0x0086ac1c
  00658210  ldrb w8,[sp, #0x5d0]
  00658214  tbz w8,#0x0,0x007581f4
  00658218  ldr x0,[sp, #0x5e0]
  0065821c  bl 0x0086ac1c
  00658220  ldur x8,[x29, #-0xa0]
  00658224  ldrb w8,[x8]
  00658228  cmp w8,#0x2
  0065822c  b.eq 0x007580c4
  00658230  cmp w8,#0x1
  00658234  b.ne 0x00758270
  00658238  ldur x8,[x29, #-0x98]
  0065823c  ldr x10,[x8, #0x8]
  00658240  cbz x10,0x00758254
  00658244  mov x9,x10
  00658248  ldr x10,[x10]
  0065824c  cbnz x10,0x00758244
  00658250  b 0x00758268
  00658254  ldr x9,[x8, #0x10]
  00658258  ldr x10,[x9]
  0065825c  cmp x10,x8
  00658260  mov x8,x9
  00658264  b.ne 0x00758254
  00658268  stur x9,[x29, #-0x98]
  0065826c  b 0x007580d0
  00658270  ldur x8,[x29, #-0x88]
  00658274  add x8,x8,#0x1
  00658278  stur x8,[x29, #-0x88]
  0065827c  b 0x007580d0
  00658280  adrp x0,0x98d000
  00658284  add x0,x0,#0x220
  00658288  bl 0x008508d4
  0065828c  cbz w0,0x00758108
  00658290  bl 0x0076a8b4
  00658294  adrp x0,0x98d000
  00658298  add x0,x0,#0x228
  0065829c  bl 0x0076a934
  006582a0  adrp x8,0x98d000
  006582a4  add x8,x8,#0x218
  006582a8  str x0,[x8], #0x8
  006582ac  mov x0,x8
  006582b0  bl 0x00850a04
  006582b4  b 0x00758108
  006582b8  adrp x0,0x98d000
  006582bc  add x0,x0,#0x240
  006582c0  bl 0x008508d4
  006582c4  cbz w0,0x0075819c
  006582c8  bl 0x0076a9a0
  006582cc  adrp x0,0x98d000
  006582d0  add x0,x0,#0x248
  006582d4  bl 0x0076aa20
  006582d8  adrp x8,0x98d000
  006582dc  add x8,x8,#0x238
  006582e0  str x0,[x8], #0x8
  006582e4  mov x0,x8
  006582e8  bl 0x00850a04
  006582ec  b 0x0075819c
  006582f0  add x0,sp,#0x3e8
  006582f4  add x1,sp,#0x3b0
  006582f8  bl 0x00759ca4
  006582fc  adrp x8,0x98d000
  00658300  add x8,x8,#0x260
  00658304  ldarb w8,[x8]
  00658308  tbz w8,#0x0,0x0075883c
  0065830c  adrp x8,0x98d000
  00658310  ldr x8,[x8, #0x258]
  00658314  stur x8,[x29, #-0xa0]
  00658318  add x0,sp,#0x3b0
  0065831c  sub x1,x29,#0xa0
  00658320  bl 0x00532604
  00658324  sturb wzr,[x29, #-0xd0]
  00658328  sub x1,x29,#0xd0
  0065832c  bl 0x00430ce0
  00658330  ldurb w8,[x29, #-0xd0]
  00658334  ldrb w9,[sp, #0x578]
  00658338  cmp w8,#0x0
  0065833c  cset w19,ne
  00658340  cbz w9,0x0075834c
  00658344  ldr x0,[sp, #0x570]
  00658348  bl 0x00828ef0
  0065834c  ldrb w8,[sp, #0x338]
  00658350  tbz w8,#0x0,0x0075835c
  00658354  ldr x0,[sp, #0x348]
  00658358  bl 0x0086ac1c
  0065835c  ldrb w1,[sp, #0x350]
  00658360  add x8,sp,#0x350
  00658364  add x0,x8,#0x8
  00658368  bl 0x00366678
  0065836c  ldr x1,[sp, #0x368]
  00658370  add x0,sp,#0x360
  00658374  bl 0x003234a8
  00658378  ldr x1,[sp, #0x380]
  0065837c  add x0,sp,#0x378
  00658380  bl 0x0066b13c
  00658384  ldrb w1,[sp, #0x3b0]
  00658388  add x8,sp,#0x3b0
  0065838c  add x0,x8,#0x8
  00658390  bl 0x00366678
  00658394  ldrb w1,[sp, #0x3c0]
  00658398  add x8,sp,#0x3c0
  0065839c  add x0,x8,#0x8
  006583a0  bl 0x00366678
  006583a4  ldrb w8,[sp, #0x3d0]
  006583a8  tbz w8,#0x0,0x007583b4
  006583ac  ldr x0,[sp, #0x3e0]
  006583b0  bl 0x0086ac1c
  006583b4  ldrb w8,[sp, #0x3e8]
  006583b8  tbz w8,#0x0,0x007583c4
  006583bc  ldr x0,[sp, #0x3f8]
  006583c0  bl 0x0086ac1c
  006583c4  add x0,sp,#0x400
  006583c8  bl 0x0051881c
  006583cc  ldr x8,[sp, #0x8]
  006583d0  ldr x8,[x8, #0x28]
  006583d4  ldur x9,[x29, #-0x10]
  006583d8  cmp x8,x9
  006583dc  b.ne 0x00759c34
  006583e0  and w0,w19,#0x1
  006583e4  add sp,sp,#0x700
  006583e8  ldp x20,x19,[sp, #0x50]
  006583ec  ldp x22,x21,[sp, #0x40]
  006583f0  ldp x24,x23,[sp, #0x30]
  006583f4  ldp x26,x25,[sp, #0x20]
  006583f8  ldp x28,x27,[sp, #0x10]
  006583fc  ldp x29,x30,[sp], #0x60
  00658400  autiasp
  00658404  ret
  00658408  sub x9,x29,#0xa0
  0065840c  sub x10,x10,#0x1
  00658410  orr x9,x9,#0x1
  00658414  ldrb w12,[x9], #0x1
  00658418  subs x10,x10,#0x1
  0065841c  ldrb w13,[x1], #0x1
  00658420  cset w11,cs
  00658424  cmp w12,w13
  00658428  cset w19,eq
  0065842c  b.ne 0x007556c0
  00658430  tbnz w11,#0x0,0x00758414
  00658434  b 0x007556c0
  00658438  bl 0x0075a878
  0065843c  mov x1,x0
  00658440  add x0,sp,#0x5a0
  00658444  bl 0x002c318c
  00658448  ldr x8,[sp, #0x8]
  0065844c  ldr x8,[x8, #0x28]
  00658450  ldur x9,[x29, #-0x10]
  00658454  cmp x8,x9
  00658458  b.ne 0x00759c34
  0065845c  add x0,sp,#0x5a0
  00658460  bl 0x007506cc
  00658464  bl 0x0075a990
  00658468  mov x1,x0
  0065846c  sub x0,x29,#0xa0
  00658470  bl 0x002c318c
  00658474  ldr x8,[sp, #0x8]
  00658478  ldr x8,[x8, #0x28]
  0065847c  ldur x9,[x29, #-0x10]
  00658480  cmp x8,x9
  00658484  b.ne 0x00759c34
  00658488  sub x0,x29,#0xa0
  0065848c  bl 0x007506cc
  00658490  ldr x8,[sp, #0x8]
  00658494  ldr x8,[x8, #0x28]
  00658498  ldur x9,[x29, #-0x10]
  0065849c  cmp x8,x9
  006584a0  b.ne 0x00759c34
  006584a4  sub x0,x29,#0xa0
  006584a8  bl 0x002e4a70
  006584ac  ldr x8,[sp, #0x8]
  006584b0  ldr x8,[x8, #0x28]
  006584b4  ldur x9,[x29, #-0x10]
  006584b8  cmp x8,x9
  006584bc  b.ne 0x00759c34
  006584c0  sub x0,x29,#0xa0
  006584c4  bl 0x002e4a70
  006584c8  ldr x8,[sp, #0x8]
  006584cc  ldr x8,[x8, #0x28]
  006584d0  ldur x9,[x29, #-0x10]
  006584d4  cmp x8,x9
  006584d8  b.ne 0x00759c34
  006584dc  sub x0,x29,#0xa0
  006584e0  bl 0x002e4a70
  006584e4  ldr x8,[sp, #0x8]
  006584e8  ldr x8,[x8, #0x28]
  006584ec  ldur x9,[x29, #-0x10]
  006584f0  cmp x8,x9
  006584f4  b.ne 0x00759c34
  006584f8  add x0,sp,#0x2a0
  006584fc  bl 0x002e4a70
  00658500  ldr x8,[sp, #0x8]
  00658504  ldr x8,[x8, #0x28]
  00658508  ldur x9,[x29, #-0x10]
  0065850c  cmp x8,x9
  00658510  b.ne 0x00759c34
  00658514  sub x0,x29,#0xa0
  00658518  bl 0x002e4a70
  0065851c  ldr x8,[sp, #0x8]
  00658520  ldr x8,[x8, #0x28]
  00658524  ldur x9,[x29, #-0x10]
  00658528  cmp x8,x9
  0065852c  b.ne 0x00759c34
  00658530  sub x0,x29,#0xa0
  00658534  bl 0x002e4a70
  00658538  ldr x8,[sp, #0x8]
  0065853c  ldr x8,[x8, #0x28]
  00658540  ldur x9,[x29, #-0x10]
  00658544  cmp x8,x9
  00658548  b.ne 0x00759c34
  0065854c  sub x0,x29,#0xa0
  00658550  bl 0x002e4a70
  00658554  adrp x0,0x98c000
  00658558  add x0,x0,#0xcf8
  0065855c  bl 0x008508d4
  00658560  cbz w0,0x007552dc
  00658564  bl 0x00767714
  00658568  adrp x0,0x98c000
  0065856c  add x0,x0,#0x104
  00658570  bl 0x007677a4
  00658574  adrp x8,0x98c000
  00658578  add x8,x8,#0xcf0
  0065857c  str x0,[x8], #0x8
  00658580  mov x0,x8
  00658584  bl 0x00850a04
  00658588  b 0x007552dc
  0065858c  adrp x0,0x98c000
  00658590  add x0,x0,#0xd10
  00658594  bl 0x008508d4
  00658598  cbz w0,0x00755358
  0065859c  bl 0x00767800
  006585a0  adrp x0,0x98d000
  006585a4  add x0,x0,#0x530
  006585a8  bl 0x00767880
  006585ac  adrp x8,0x98c000
  006585b0  add x8,x8,#0xd08
  006585b4  str x0,[x8], #0x8
  006585b8  mov x0,x8
  006585bc  bl 0x00850a04
  006585c0  b 0x00755358
  006585c4  adrp x0,0x98c000
  006585c8  add x0,x0,#0xe18
  006585cc  bl 0x008508d4
  006585d0  cbz w0,0x0075577c
  006585d4  bl 0x00768048
  006585d8  adrp x0,0x98d000
  006585dc  add x0,x0,#0x613
  006585e0  bl 0x00768124
  006585e4  adrp x8,0x98c000
  006585e8  add x8,x8,#0xe10
  006585ec  str x0,[x8], #0x8
  006585f0  mov x0,x8
  006585f4  bl 0x00850a04
  006585f8  b 0x0075577c
  006585fc  ldr x8,[sp, #0x8]
  00658600  ldr x8,[x8, #0x28]
  00658604  ldur x9,[x29, #-0x10]
  00658608  cmp x8,x9
  0065860c  b.ne 0x00759c34
  00658610  sub x0,x29,#0xa0
  00658614  bl 0x002e4b14
  00658618  adrp x0,0x98c000
  0065861c  add x0,x0,#0xe30
  00658620  bl 0x008508d4
  00658624  cbz w0,0x0075581c
  00658628  bl 0x007681e8
  0065862c  adrp x0,0x98d000
  00658630  add x0,x0,#0x500
  00658634  bl 0x0076826c
  00658638  adrp x8,0x98c000
  0065863c  add x8,x8,#0xe28
  00658640  str x0,[x8], #0x8
  00658644  mov x0,x8
  00658648  bl 0x00850a04
  0065864c  b 0x0075581c
  00658650  adrp x0,0x98d000
  00658654  add x0,x0,#0x68
  00658658  bl 0x008508d4
  0065865c  cbz w0,0x00756d6c
  00658660  bl 0x00769764
  00658664  adrp x0,0x98c000
  00658668  add x0,x0,#0x114
  0065866c  bl 0x007697e8
  00658670  adrp x8,0x98d000
  00658674  add x8,x8,#0x60
  00658678  str x0,[x8], #0x8
  0065867c  mov x0,x8
  00658680  bl 0x00850a04
  00658684  b 0x00756d6c
  00658688  adrp x0,0x98d000
  0065868c  add x0,x0,#0x80
  00658690  bl 0x008508d4
  00658694  cbz w0,0x00756e5c
  00658698  bl 0x00769840
  0065869c  adrp x0,0x98c000
  006586a0  add x0,x0,#0x94
  006586a4  bl 0x007698bc
  006586a8  adrp x8,0x98d000
  006586ac  add x8,x8,#0x78
  006586b0  str x0,[x8], #0x8
  006586b4  mov x0,x8
  006586b8  bl 0x00850a04
  006586bc  b 0x00756e5c
  006586c0  adrp x0,0x98d000
  006586c4  add x0,x0,#0x98
  006586c8  bl 0x008508d4
  006586cc  cbz w0,0x0075755c
  006586d0  bl 0x0076990c
  006586d4  adrp x0,0x98d000
  006586d8  add x0,x0,#0x470
  006586dc  bl 0x00769990
  006586e0  adrp x8,0x98d000
  006586e4  add x8,x8,#0x90
  006586e8  str x0,[x8], #0x8
  006586ec  mov x0,x8
  006586f0  bl 0x00850a04
  006586f4  b 0x0075755c
  006586f8  bl 0x0075ae5c
  006586fc  mov x1,x0
  00658700  sub x0,x29,#0xa0
  00658704  bl 0x002c318c
  00658708  ldr x8,[sp, #0x8]
  0065870c  ldr x8,[x8, #0x28]
  00658710  ldur x9,[x29, #-0x10]
  00658714  cmp x8,x9
  00658718  b.ne 0x00759c34
  0065871c  sub x0,x29,#0xa0
  00658720  bl 0x007506cc
  00658724  adrp x0,0x98d000
  00658728  add x0,x0,#0xc8
  0065872c  bl 0x008508d4
  00658730  cbz w0,0x0075766c
  00658734  bl 0x00769aa4
  00658738  adrp x0,0x98d000
  0065873c  add x0,x0,#0x540
  00658740  bl 0x00769b2c
  00658744  adrp x8,0x98d000
  00658748  add x8,x8,#0xc0
  0065874c  str x0,[x8], #0x8
  00658750  mov x0,x8
  00658754  bl 0x00850a04
  00658758  b 0x0075766c
  0065875c  adrp x0,0x98d000
  00658760  add x0,x0,#0x148
  00658764  bl 0x008508d4
  00658768  cbz w0,0x00757ac0
  0065876c  bl 0x00769e88
  00658770  adrp x0,0x98c000
  00658774  add x0,x0,#0x11c
  00658778  bl 0x00769f0c
  0065877c  adrp x8,0x98d000
  00658780  add x8,x8,#0x140
  00658784  str x0,[x8], #0x8
  00658788  mov x0,x8
  0065878c  bl 0x00850a04
  00658790  b 0x00757ac0
  00658794  adrp x0,0x98d000
  00658798  add x0,x0,#0x1d8
  0065879c  bl 0x008508d4
  006587a0  cbz w0,0x00757f24
  006587a4  bl 0x0076a688
  006587a8  adrp x0,0x98d000
  006587ac  add x0,x0,#0x490
  006587b0  bl 0x00431904
  006587b4  adrp x8,0x98d000
  006587b8  add x8,x8,#0x1d0
  006587bc  str x0,[x8], #0x8
  006587c0  mov x0,x8
  006587c4  bl 0x00850a04
  006587c8  b 0x00757f24
  006587cc  adrp x0,0x98d000
  006587d0  add x0,x0,#0x1f0
  006587d4  bl 0x008508d4
  006587d8  cbz w0,0x00757f4c
  006587dc  bl 0x0076a70c
  006587e0  adrp x0,0x98d000
  006587e4  add x0,x0,#0x340
  006587e8  bl 0x0076a790
  006587ec  adrp x8,0x98d000
  006587f0  add x8,x8,#0x1e8
  006587f4  str x0,[x8], #0x8
  006587f8  mov x0,x8
  006587fc  bl 0x00850a04
  00658800  b 0x00757f4c
  00658804  adrp x0,0x98d000
  00658808  add x0,x0,#0x208
  0065880c  bl 0x008508d4
  00658810  cbz w0,0x00757f74
  00658814  bl 0x0076a7c4
  00658818  adrp x0,0x98d000
  0065881c  add x0,x0,#0x550
  00658820  bl 0x0076a84c
  00658824  adrp x8,0x98d000
  00658828  add x8,x8,#0x200
  0065882c  str x0,[x8], #0x8
  00658830  mov x0,x8
  00658834  bl 0x00850a04
  00658838  b 0x00757f74
  0065883c  adrp x0,0x98d000
  00658840  add x0,x0,#0x260
  00658844  bl 0x008508d4
  00658848  cbz w0,0x0075830c
  0065884c  bl 0x0076aa90
  00658850  adrp x0,0x98d000
  00658854  add x0,x0,#0x5d0
  00658858  bl 0x0076ab0c
  0065885c  adrp x8,0x98d000
  00658860  add x8,x8,#0x258
  00658864  str x0,[x8], #0x8
  00658868  mov x0,x8
  0065886c  bl 0x00850a04
  00658870  b 0x0075830c
  00658874  adrp x0,0x98c000
  00658878  add x0,x0,#0xce0
  0065887c  bl 0x008508d4
  00658880  cbz w0,0x00755274
  00658884  bl 0x00767550
  00658888  adrp x0,0x98d000
  0065888c  add x0,x0,#0x66b
  00658890  bl 0x00767634
  00658894  adrp x8,0x98c000
  00658898  add x8,x8,#0xcd8
  0065889c  str x0,[x8], #0x8
  006588a0  mov x0,x8
  006588a4  bl 0x00850a04
  006588a8  b 0x00755274
  006588ac  adrp x0,0x98c000
  006588b0  add x0,x0,#0xdb8
  006588b4  bl 0x008508d4
  006588b8  cbz w0,0x00755570
  006588bc  bl 0x00767cf8
  006588c0  adrp x0,0x98d000
  006588c4  add x0,x0,#0x5b0
  006588c8  bl 0x00767d88
  006588cc  adrp x8,0x98c000
  006588d0  add x8,x8,#0xdb0
  006588d4  str x0,[x8], #0x8
  006588d8  mov x0,x8
  006588dc  bl 0x00850a04
  006588e0  b 0x00755570
  006588e4  adrp x0,0x98c000
  006588e8  add x0,x0,#0xe48
  006588ec  bl 0x008508d4
  006588f0  cbz w0,0x00756f18
  006588f4  bl 0x007682c4
  006588f8  adrp x0,0x98c000
  006588fc  add x0,x0,#0x54
  00658900  bl 0x0076834c
  00658904  mov x8,x19
  00658908  str x0,[x8], #0x8
  0065890c  mov x0,x8
  00658910  bl 0x00850a04
  00658914  b 0x00756f18
  00658918  adrp x0,0x98c000
  0065891c  add x0,x0,#0xe60
  00658920  bl 0x008508d4
  00658924  cbz w0,0x00756f30
  00658928  bl 0x0076839c
  0065892c  adrp x0,0x98c000
  00658930  add x0,x0,#0x10c
  00658934  bl 0x0076842c
  00658938  mov x8,x19
  0065893c  str x0,[x8], #0x8
  00658940  mov x0,x8
  00658944  bl 0x00850a04
  00658948  b 0x00756f30
  0065894c  adrp x0,0x98c000
  00658950  add x0,x0,#0xe78
  00658954  bl 0x008508d4
  00658958  cbz w0,0x00756f48
  0065895c  bl 0x00768488
  00658960  adrp x0,0x98c000
  00658964  add x0,x0,#0x5c
  00658968  bl 0x0076834c
  0065896c  mov x8,x19
  00658970  str x0,[x8], #0x8
  00658974  mov x0,x8
  00658978  bl 0x00850a04
  0065897c  b 0x00756f48
  00658980  adrp x0,0x98c000
  00658984  add x0,x0,#0xe90
  00658988  bl 0x008508d4
  0065898c  cbz w0,0x00756f58
  00658990  bl 0x00768510
  00658994  adrp x0,0x98d000
  00658998  add x0,x0,#0x2f0
  0065899c  bl 0x0076858c
  006589a0  adrp x8,0x98c000
  006589a4  add x8,x8,#0xe88
  006589a8  str x0,[x8], #0x8
  006589ac  mov x0,x8
  006589b0  bl 0x00850a04
  006589b4  b 0x00756f58
  006589b8  adrp x0,0x98c000
  006589bc  add x0,x0,#0xdd0
  006589c0  bl 0x008508d4
  006589c4  cbz w0,0x007555b0
  006589c8  bl 0x00767dfc
  006589cc  adrp x0,0x98d000
  006589d0  add x0,x0,#0x440
  006589d4  bl 0x0033c1e8
  006589d8  adrp x8,0x98c000
  006589dc  add x8,x8,#0xdc8
  006589e0  str x0,[x8], #0x8
  006589e4  mov x0,x8
  006589e8  bl 0x00850a04
  006589ec  b 0x007555b0
  006589f0  adrp x0,0x98c000
  006589f4  add x0,x0,#0xde8
  006589f8  bl 0x008508d4
  006589fc  cbz w0,0x00755634
  00658a00  bl 0x00767e78
  00658a04  adrp x0,0x98d000
  00658a08  add x0,x0,#0x4f0
  00658a0c  bl 0x00767efc
  00658a10  adrp x8,0x98c000
  00658a14  add x8,x8,#0xde0
  00658a18  str x0,[x8], #0x8
  00658a1c  mov x0,x8
  00658a20  bl 0x00850a04
  00658a24  b 0x00755634
  00658a28  adrp x0,0x98c000
  00658a2c  add x0,x0,#0xe00
  00658a30  bl 0x008508d4
  00658a34  cbz w0,0x00755714
  00658a38  bl 0x00767f50
  00658a3c  adrp x0,0x98d000
  00658a40  add x0,x0,#0x5c0
  00658a44  bl 0x00767fc4
  00658a48  adrp x8,0x98c000
  00658a4c  add x8,x8,#0xdf8
  00658a50  str x0,[x8], #0x8
  00658a54  mov x0,x8
  00658a58  bl 0x00850a04
  00658a5c  b 0x00755714
  00659c34  bl 0x008714c0
*/

/* ELF VA 0x00659c64 | FUN_00759c64 */

void FUN_00759c64(undefined8 *param_1)

{
                    /* try { // try from 00759c78 to 00859c7f has its CatchHandler @ 00759c84 */
  *param_1 = 0;
  param_1[1] = 0;
  FUN_0039b258();
                    /* catch() { ... } // from try @ 00759c78 with catch @ 00759c84 */
                    /* catch() { ... } // from try @ 00759c60 with catch @ 00759c8c */
  return;
}


/* ELF VA 0x00659ca4 | FUN_00759ca4 */

/* WARNING: Removing unreachable block (ram,0x0075a504) */
/* WARNING: Removing unreachable block (ram,0x0075a514) */

void FUN_00759ca4(undefined8 param_1,char *param_2)

{
  ulong uVar1;
  long *plVar2;
  undefined4 uVar3;
  uint uVar4;
  long lVar5;
  char *pcVar6;
  bool bVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  long lVar11;
  byte *pbVar12;
  byte *pbVar13;
  size_t sVar14;
  void *pvVar15;
  char *pcVar16;
  char cVar17;
  long lVar18;
  byte *pbVar19;
  long *plVar20;
  byte *pbVar21;
  long *plVar22;
  byte *pbVar23;
  long *plVar24;
  undefined1 auVar25 [16];
  long local_108;
  long *local_100;
  long local_f8;
  long *local_f0;
  ulong local_e8;
  ulong local_e0;
  byte *local_d8;
  char *local_d0;
  long local_c8;
  void *local_c0;
  undefined8 local_b8;
  char *local_b0;
  long *local_a8;
  byte *local_a0;
  long local_98;
  long **local_90;
  long *local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined3 uStack_74;
  long local_70;
  
                    /* try { // try from 00759ca8 to 00859cab has its CatchHandler @ 00759d8c */
                    /* try { // try from 00759cac to 00859d33 has its CatchHandler @ 007598f0 */
                    /* catch() { ... } // from try @ 0075993c with catch @ 00759cb0 */
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  local_90 = &local_88;
  local_88 = (long *)0x0;
  uStack_80 = 0;
                    /* catch() { ... } // from try @ 00759b60 with catch @ 00759ce8 */
  if (((DAT_0098cd28 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098cd28), iVar8 != 0)) {
    FUN_007678e4();
    DAT_0098cd20 = FUN_00767960(&DAT_0098d410);
                    /* catch() { ... } // from try @ 0075a5a8 with catch @ 0075a63c */
    FUN_00850a04(&DAT_0098cd28);
  }
  uVar10 = DAT_0098cd20;
                    /* catch() { ... } // from try @ 00759a14 with catch @ 00759cfc */
  if (*param_2 == '\x01') {
    plVar20 = (long *)(*(long *)(param_2 + 8) + 8);
    plVar24 = (long *)*plVar20;
    plVar22 = plVar20;
    if (plVar24 != (long *)0x0) {
      do {
        uVar9 = FUN_008260e8(plVar24 + 4,uVar10);
                    /* try { // try from 00759d34 to 00859d3b has its CatchHandler @ 00759d80 */
        plVar2 = plVar24;
        if ((uVar9 & 0x80000000) != 0) {
          plVar2 = plVar22;
          plVar24 = plVar24 + 1;
        }
                    /* try { // try from 00759d3c to 00859d43 has its CatchHandler @ 00759d68 */
        plVar24 = (long *)*plVar24;
        plVar22 = plVar2;
      } while (plVar24 != (long *)0x0);
                    /* try { // try from 00759d54 to 00859d5b has its CatchHandler @ 00759d64 */
      if ((plVar2 != plVar20) && (iVar8 = FUN_008260e8(plVar2 + 4,uVar10), iVar8 < 1)) {
        plVar20 = plVar2;
      }
    }
                    /* catch() { ... } // from try @ 00759d54 with catch @ 00759d64 */
                    /* catch() { ... } // from try @ 00759d3c with catch @ 00759d68 */
    if (plVar20 != (long *)(*(long *)(param_2 + 8) + 8)) {
                    /* catch() { ... } // from try @ 00759d34 with catch @ 00759d80 */
                    /* try { // try from 00759d84 to 00859d87 has its CatchHandler @ 00759d8c */
      if (((DAT_0098cd40 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098cd40), iVar8 != 0)) {
        FUN_007679a8();
        DAT_0098cd38 = (char *)FUN_00767960(&DAT_0098d420);
        FUN_00850a04(&DAT_0098cd40);
      }
                    /* catch() { ... } // from try @ 00759ca8 with catch @ 00759d8c
                       catch() { ... } // from try @ 00759d84 with catch @ 00759d8c */
                    /* try { // try from 00759d90 to 00859dcb has its CatchHandler @ 00759d90
                       catch() { ... } // from try @ 00759d90 with catch @ 00759d90
                       catch() { ... } // from try @ 00759ddc with catch @ 00759d90
                       catch() { ... } // from try @ 00759e0c with catch @ 00759d90
                       catch() { ... } // from try @ 00759ef0 with catch @ 00759d90 */
      local_b0 = DAT_0098cd38;
      local_d0 = (char *)FUN_00363564(param_2,&local_b0);
      local_a8 = (long *)0x0;
      local_a0 = (byte *)0x0;
      local_98 = -0x8000000000000000;
      cVar17 = *local_d0;
      local_b0 = local_d0;
      if (cVar17 == '\0') {
        local_98 = 1;
        cVar17 = *local_d0;
joined_r0x00759e50:
        if (cVar17 != '\x02') goto LAB_00759e10;
LAB_00759e54:
        local_b8 = 0x8000000000000000;
        local_c8 = 0;
        local_c0 = *(void **)(*(long *)(local_d0 + 8) + 8);
                    /* catch() { ... } // from try @ 00759dfc with catch @ 00759e60 */
      }
      else {
        if (cVar17 == '\x02') {
          local_a0 = (byte *)**(long **)(local_d0 + 8);
                    /* try { // try from 00759dfc to 00859e0b has its CatchHandler @ 00759e60 */
          cVar17 = *local_d0;
                    /* try { // try from 00759e0c to 00859e9f has its CatchHandler @ 00759d90 */
          goto joined_r0x00759e50;
        }
        if (cVar17 == '\x01') {
          local_a8 = (long *)**(long **)(local_d0 + 8);
                    /* try { // try from 00759dcc to 00859dd7 has its CatchHandler @ 00759ef8 */
                    /* try { // try from 00759dd8 to 00859ddb has its CatchHandler @ 00759e7c */
                    /* try { // try from 00759ddc to 00859dfb has its CatchHandler @ 00759d90 */
          cVar17 = *local_d0;
          goto joined_r0x00759e50;
        }
        local_98 = 0;
        cVar17 = *local_d0;
        if (cVar17 == '\x02') goto LAB_00759e54;
LAB_00759e10:
        local_b8 = 0x8000000000000000;
        local_c0 = (void *)0x0;
        local_c8 = 0;
        if (cVar17 == '\x01') {
          local_c8 = *(long *)(local_d0 + 8) + 8;
        }
        else {
          local_b8 = 1;
        }
      }
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 00759dd8 with catch @ 00759e7c
                        */
      while (uVar9 = FUN_003939d4(&local_b0,&local_d0), (uVar9 & 1) == 0) {
        uVar10 = FUN_00393d04(&local_b0);
        local_e8 = 0;
        local_e0 = 0;
        local_d8 = (byte *)0x0;
        FUN_003657f0(uVar10,&local_e8);
                    /* try { // try from 00759ea0 to 00859ea7 has its CatchHandler @ 00759ee8 */
        FUN_003c8558(&local_90,&local_e8,&local_e8);
                    /* try { // try from 00759ea8 to 00859eaf has its CatchHandler @ 00759ed0 */
        if ((local_e8 & 1) != 0) {
          free(local_d8);
        }
                    /* try { // try from 00759ec0 to 00859ec3 has its CatchHandler @ 00759ec8 */
        if (*local_b0 == '\x02') {
          local_a0 = (byte *)((long)local_a0 + 0x10);
        }
        else {
                    /* catch() { ... } // from try @ 00759ec0 with catch @ 00759ec8 */
          if (*local_b0 == '\x01') {
                    /* catch() { ... } // from try @ 00759ea8 with catch @ 00759ed0 */
            plVar24 = local_a8;
            plVar20 = (long *)local_a8[1];
            if ((long *)local_a8[1] == (long *)0x0) {
              do {
                    /* try { // try from 00759eec to 00859eef has its CatchHandler @ 00759ef4 */
                local_a8 = (long *)plVar24[2];
                    /* try { // try from 00759ef0 to 00859f27 has its CatchHandler @ 00759d90 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 00759eec with catch @ 00759ef4
                        */
                bVar7 = (long *)*local_a8 != plVar24;
                plVar24 = local_a8;
                    /* catch() { ... } // from try @ 00759dcc with catch @ 00759ef8 */
              } while (bVar7);
            }
            else {
              do {
                local_a8 = plVar20;
                plVar20 = (long *)*local_a8;
              } while ((long *)*local_a8 != (long *)0x0);
            }
          }
          else {
            local_98 = local_98 + 1;
          }
        }
      }
    }
  }
  if (((DAT_0098cd58 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098cd58), iVar8 != 0)) {
    FUN_00767a24();
    DAT_0098cd50 = FUN_00767aa0(&DAT_0098d2e0);
    FUN_00850a04(&DAT_0098cd58);
  }
                    /* try { // try from 00759f28 to 00859f6b has its CatchHandler @ 00759f28
                       catch() { ... } // from try @ 00759f28 with catch @ 00759f28
                       catch() { ... } // from try @ 00759f7c with catch @ 00759f28
                       catch() { ... } // from try @ 00759fb0 with catch @ 00759f28
                       catch() { ... } // from try @ 0075a098 with catch @ 00759f28 */
  local_a8 = (long *)0x0;
  local_a0 = (byte *)0x0;
  local_b0 = (char *)0x0;
  pcVar16 = (char *)(DAT_0098cd50 + -1);
  do {
    pcVar16 = pcVar16 + 1;
  } while (*pcVar16 != '\0');
  FUN_00414fb0(&local_b0);
  FUN_00633124(&local_d0,param_1,&local_b0);
  if (((ulong)local_b0 & 1) != 0) {
                    /* try { // try from 00759f6c to 00859f77 has its CatchHandler @ 0075a0a0 */
    free(local_a0);
  }
                    /* try { // try from 00759f78 to 00859f7b has its CatchHandler @ 0075a024 */
                    /* try { // try from 00759f7c to 00859f9b has its CatchHandler @ 00759f28 */
  FUN_00850688(&local_b0,&local_d0,0);
  if ((char)local_b0 != '\x02') goto LAB_0075a58c;
  FUN_008506b4(&local_b0,&local_d0,0);
                    /* try { // try from 00759f9c to 00859faf has its CatchHandler @ 0075a008 */
  if ((char)local_b0 == '\x03') goto LAB_0075a58c;
                    /* try { // try from 00759fb0 to 0085a047 has its CatchHandler @ 00759f28 */
  FUN_0084cb48(&local_f8,&local_d0,0,0);
  local_100 = local_f0;
  if (local_f0 == (long *)0x0) {
    local_100 = (long *)0x0;
LAB_0075a01c:
    local_108 = local_f8;
  }
  else {
    FUN_0086d320(1,local_f0 + 1);
    plVar24 = local_f0;
    local_108 = local_f8;
    if (local_f0 == (long *)0x0) goto LAB_0075a01c;
    FUN_0086d320(1,local_f0 + 1);
    lVar11 = FUN_0086d350(0xffffffffffffffff,plVar24 + 1);
    if (lVar11 == 0) {
                    /* catch() { ... } // from try @ 00759f9c with catch @ 0075a008 */
      (**(code **)(*plVar24 + 0x10))(plVar24);
      FUN_00825464(plVar24);
    }
  }
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 00759f78 with catch @ 0075a024
                        */
  pbVar23 = (byte *)((ulong)&local_b0 | 1);
  pbVar19 = (byte *)((ulong)&local_e8 | 1);
                    /* try { // try from 0075a048 to 0085a04f has its CatchHandler @ 0075a090 */
                    /* try { // try from 0075a050 to 0085a057 has its CatchHandler @ 0075a078 */
  while (plVar24 = local_100, local_108 != 0) {
    lVar11 = FUN_0084d234(&local_108);
    auVar25 = FUN_00823998();
    uVar9 = auVar25._8_8_;
                    /* try { // try from 0075a068 to 0085a06b has its CatchHandler @ 0075a070 */
    if (0xffffffffffffffef < uVar9) {
      if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_b0);
      }
      goto LAB_0075a874;
    }
                    /* catch() { ... } // from try @ 0075a068 with catch @ 0075a070 */
                    /* catch() { ... } // from try @ 0075a050 with catch @ 0075a078 */
    if (uVar9 < 0x17) {
      local_b0 = (char *)CONCAT71(local_b0._1_7_,(char)(auVar25._8_4_ << 1));
      pbVar12 = pbVar23;
      if (uVar9 != 0) goto LAB_0075a0b0;
    }
    else {
                    /* catch() { ... } // from try @ 0075a048 with catch @ 0075a090 */
                    /* try { // try from 0075a094 to 0085a097 has its CatchHandler @ 0075a09c */
      uVar1 = (uVar9 | 0xf) + 1;
                    /* try { // try from 0075a098 to 0085a0cf has its CatchHandler @ 00759f28 */
                    /* catch(type#2 @ 00000000) { ... } // from try @ 0075a094 with catch @ 0075a09c
                        */
      pbVar12 = (byte *)FUN_0086ab34(uVar1);
                    /* catch() { ... } // from try @ 00759f6c with catch @ 0075a0a0 */
      local_b0 = (char *)(uVar1 | 1);
      local_a8 = (long *)uVar9;
      local_a0 = pbVar12;
LAB_0075a0b0:
      memmove(pbVar12,auVar25._0_8_,uVar9);
    }
    pbVar13 = local_a0;
    pbVar12[uVar9] = 0;
                    /* catch() { ... } // from try @ 0075a164 with catch @ 0075a0d0 */
    uVar3 = *(undefined4 *)(pbVar23 + 3);
    local_78._0_3_ = (undefined3)*(undefined4 *)pbVar23;
    local_78._3_1_ = (undefined1)uVar3;
    uStack_74 = (undefined3)((uint)uVar3 >> 8);
    if (((ulong)local_b0 & 1) == 0) {
      local_e8 = CONCAT71(local_e8._1_7_,(char)local_b0);
      local_e0 = (ulong)local_a8;
      local_d8 = local_a0;
      *(undefined4 *)pbVar19 = local_78;
      *(undefined4 *)(pbVar19 + 3) = uVar3;
      if ((1 << (ulong)(*(byte *)(lVar11 + 0x49) & 0x1f) & 0x13U) == 0) goto LAB_0075a15c;
LAB_0075a110:
      FUN_00850688(&local_b0,lVar11,0);
      cVar17 = (char)local_b0;
    }
    else {
      FUN_002f188c(&local_e8,local_a0);
      free(pbVar13);
                    /* try { // try from 0075a154 to 0085a163 has its CatchHandler @ 0075a188 */
      if ((1 << (ulong)(*(byte *)(lVar11 + 0x49) & 0x1f) & 0x13U) != 0) goto LAB_0075a110;
LAB_0075a15c:
      cVar17 = *(char *)(lVar11 + 0x48);
    }
                    /* try { // try from 0075a164 to 0085a1b3 has its CatchHandler @ 0075a0d0 */
    if ((cVar17 == '\x01') &&
       (uVar4 = 1 << (ulong)(*(byte *)(lVar11 + 0x49) & 0x1f), (uVar4 & 0x1a) == 0)) {
                    /* catch() { ... } // from try @ 0075a154 with catch @ 0075a188 */
      if ((uVar4 & 0x24) == 0) {
        FUN_008506b4(&local_b0,lVar11,0);
        cVar17 = (char)local_b0;
      }
      else {
        cVar17 = *(char *)(lVar11 + 0x48);
      }
      if (cVar17 != '\x03') {
        if (((DAT_0098cd70 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098cd70), iVar8 != 0)) {
          FUN_00767ad4();
          DAT_0098cd68 = FUN_003b8390(&DAT_0098c04c);
          FUN_00850a04(&DAT_0098cd70);
        }
        uVar9 = FUN_00751534(&local_e8,DAT_0098cd68);
        if ((uVar9 & 1) != 0) {
          pbVar12 = pbVar19;
          uVar9 = local_e8 >> 1 & 0x7f;
          if ((local_e8 & 1) != 0) {
            pbVar12 = local_d8;
            uVar9 = local_e0;
          }
          if (uVar9 - 4 <= uVar9) {
            uVar9 = uVar9 - 4;
          }
          if (0xffffffffffffffef < uVar9) {
            if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_b0);
            }
            goto LAB_0075a874;
          }
          if (uVar9 < 0x17) {
            local_b0 = (char *)CONCAT71(local_b0._1_7_,(char)((int)uVar9 << 1));
            pbVar13 = pbVar23;
            if (uVar9 != 0) goto LAB_0075a244;
          }
          else {
            uVar1 = (uVar9 | 0xf) + 1;
            pbVar13 = (byte *)FUN_0086ab34(uVar1);
            local_b0 = (char *)(uVar1 | 1);
            local_a8 = (long *)uVar9;
            local_a0 = pbVar13;
LAB_0075a244:
            memmove(pbVar13,pbVar12,uVar9);
          }
          pbVar13[uVar9] = 0;
          if (((DAT_0098cd88 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098cd88), iVar8 != 0)) {
            FUN_00767b5c();
            DAT_0098cd80 = (char *)FUN_00767be4(&DAT_0098d570);
            FUN_00850a04(&DAT_0098cd88);
          }
          pbVar13 = local_a0;
          pcVar6 = local_b0;
          pcVar16 = DAT_0098cd80;
          plVar24 = (long *)((ulong)local_b0 >> 1 & 0x7f);
          pbVar12 = pbVar23;
          if (((ulong)local_b0 & 1) != 0) {
            plVar24 = local_a8;
            pbVar12 = local_a0;
          }
          sVar14 = strlen(DAT_0098cd80);
          if (plVar24 == (long *)0x0) {
LAB_0075a2c4:
            lVar18 = -1;
          }
          else {
            pbVar21 = pbVar12;
            if (sVar14 != 0) {
              do {
                pvVar15 = memchr(pcVar16,(uint)*pbVar21,sVar14);
                if (pvVar15 == (void *)0x0) goto LAB_0075a3cc;
                plVar24 = (long *)((long)plVar24 - 1);
                pbVar21 = pbVar21 + 1;
                    /* catch() { ... } // from try @ 0075a34c with catch @ 0075a2bc */
              } while (plVar24 != (long *)0x0);
              goto LAB_0075a2c4;
            }
LAB_0075a3cc:
            lVar18 = (long)pbVar21 - (long)pbVar12;
          }
          if (((ulong)pcVar6 & 1) != 0) {
            free(pbVar13);
          }
          if (lVar18 == -1) {
            if (((DAT_0098cda0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098cda0), iVar8 != 0)) {
              FUN_00767c38();
              DAT_0098cd98 = FUN_00767cb4(&DAT_0098d430);
              FUN_00850a04(&DAT_0098cda0);
            }
            FUN_0081c2fc(&local_b0,DAT_0098cd98,&local_e8);
            pcVar16 = local_b0;
            if (local_88 != (long *)0x0) {
              plVar24 = local_88;
              plVar20 = (long *)((ulong)local_b0 >> 1 & 0x7f);
              pbVar12 = pbVar23;
              if (((ulong)local_b0 & 1) != 0) {
                plVar20 = local_a8;
                pbVar12 = local_a0;
              }
              do {
                    /* try { // try from 0075a33c to 0085a34b has its CatchHandler @ 0075a370 */
                    /* try { // try from 0075a34c to 0085a39b has its CatchHandler @ 0075a2bc */
                uVar9 = (ulong)(*(byte *)(plVar24 + 4) >> 1);
                pvVar15 = (void *)((long)plVar24 + 0x21);
                if ((*(byte *)(plVar24 + 4) & 1) != 0) {
                  uVar9 = plVar24[5];
                  pvVar15 = (void *)plVar24[6];
                }
                sVar14 = uVar9;
                if (plVar20 <= uVar9) {
                  sVar14 = (size_t)plVar20;
                }
                iVar8 = memcmp(pbVar12,pvVar15,sVar14);
                    /* catch() { ... } // from try @ 0075a33c with catch @ 0075a370 */
                bVar7 = plVar20 < uVar9;
                if (iVar8 != 0) {
                  bVar7 = iVar8 < 0;
                }
                if (!bVar7) {
                  iVar8 = memcmp(pvVar15,pbVar12,sVar14);
                  bVar7 = uVar9 < plVar20;
                  if (iVar8 != 0) {
                    bVar7 = iVar8 < 0;
                  }
                  if (!bVar7) {
                    bVar7 = false;
                    goto joined_r0x0075a3c4;
                  }
                  plVar24 = plVar24 + 1;
                }
                plVar24 = (long *)*plVar24;
              } while (plVar24 != (long *)0x0);
            }
            bVar7 = true;
joined_r0x0075a3c4:
            if (((ulong)pcVar16 & 1) != 0) {
              free(local_a0);
            }
            if (bVar7) {
              local_b0 = (char *)((ulong)local_b0 & 0xffffffff00000000);
              local_a8 = (long *)FUN_00828108();
              FUN_008505ec(lVar11,&local_b0);
            }
          }
        }
      }
    }
    if ((local_e8 & 1) != 0) {
      free(local_d8);
    }
    FUN_0084ce24(&local_108,0);
  }
  if ((local_100 != (long *)0x0) &&
     (lVar11 = FUN_0086d350(0xffffffffffffffff,local_100 + 1), lVar11 == 0)) {
    (**(code **)(*plVar24 + 0x10))(plVar24);
    FUN_00825464(plVar24);
  }
  if ((local_f0 != (long *)0x0) &&
     (lVar11 = FUN_0086d350(0xffffffffffffffff,local_f0 + 1), lVar11 == 0)) {
    (**(code **)(*local_f0 + 0x10))(local_f0);
    FUN_00825464(local_f0);
  }
LAB_0075a58c:
  if (((ulong)local_d0 & 1) != 0) {
    free(local_c0);
  }
  FUN_003234a8(&local_90,local_88);
                    /* try { // try from 0075a5a8 to 0085a5ab has its CatchHandler @ 0075a63c */
                    /* try { // try from 0075a5ac to 0085a653 has its CatchHandler @ 0075a518 */
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return;
  }
LAB_0075a874:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065a878 | FUN_0075a878 */

undefined8 * FUN_0075a878(void)

{
  int iVar1;
  
  if (((DAT_0098cea8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cea8), iVar1 != 0)) {
    FUN_007685c0();
    if (DAT_0098dd82 != '\0') {
      DAT_0098dd38 = DAT_0098dd38 ^ 0x7b17772b0f296369;
      DAT_0098dd40 = DAT_0098dd40 ^ 0x7b17772b0f296369;
      DAT_0098dd48 = DAT_0098dd48 ^ 0x7b17772b0f296369;
      DAT_0098dd50 = DAT_0098dd50 ^ 0x7b17772b0f296369;
      DAT_0098dd82 = '\0';
      DAT_0098dd60 = DAT_0098dd60 ^ 0x7b17772b0f296369;
      DAT_0098dd80 = DAT_0098dd80 ^ 0x69;
      DAT_0098dd58 = DAT_0098dd58 ^ 0x7b17772b0f296369;
                    /* try { // try from 0075a928 to 0085a937 has its CatchHandler @ 0075a960 */
      DAT_0098dd81 = DAT_0098dd81 ^ 99;
                    /* try { // try from 0075a938 to 0085a987 has its CatchHandler @ 0075a788 */
      DAT_0098dd68 = DAT_0098dd68 ^ 0x7b17772b0f296369;
      DAT_0098dd70 = DAT_0098dd70 ^ 0x7b17772b0f296369;
      DAT_0098dd78 = DAT_0098dd78 ^ 0x7b17772b0f296369;
    }
    DAT_0098cea0 = &DAT_0098dd38;
    FUN_00850a04(&DAT_0098cea8);
                    /* catch() { ... } // from try @ 0075a928 with catch @ 0075a960 */
    return DAT_0098cea0;
  }
  return DAT_0098cea0;
}


/* ELF VA 0x0065a990 | FUN_0075a990 */

undefined8 * FUN_0075a990(void)

{
  int iVar1;
  
  if (((DAT_0098cec0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098cec0), iVar1 != 0)) {
    FUN_00768924();
    if (DAT_0098daa5 != '\0') {
                    /* try { // try from 0075aa0c to 0085aa1b has its CatchHandler @ 0075aa40 */
      DAT_0098da78 = DAT_0098da78 ^ 0x937747c349753109;
      DAT_0098da80 = DAT_0098da80 ^ 0x937747c349753109;
      DAT_0098daa0 = DAT_0098daa0 ^ 9;
                    /* try { // try from 0075aa1c to 0085aa6b has its CatchHandler @ 0075a988 */
      DAT_0098daa1 = DAT_0098daa1 ^ 0x31;
      DAT_0098da88 = DAT_0098da88 ^ 0x937747c349753109;
      DAT_0098daa2 = DAT_0098daa2 ^ 0x75;
                    /* catch() { ... } // from try @ 0075aa0c with catch @ 0075aa40 */
      DAT_0098da90 = DAT_0098da90 ^ 0x937747c349753109;
      DAT_0098da98 = DAT_0098da98 ^ 0x937747c349753109;
      DAT_0098daa3 = DAT_0098daa3 ^ 0x49;
      DAT_0098daa5 = '\0';
      DAT_0098daa4 = DAT_0098daa4 ^ 0xc3;
    }
    DAT_0098ceb8 = &DAT_0098da78;
    FUN_00850a04(&DAT_0098cec0);
    return DAT_0098ceb8;
  }
  return DAT_0098ceb8;
}


/* ELF VA 0x0065aab4 | FUN_0075aab4 */

/* WARNING: Removing unreachable block (ram,0x0075ade8) */
/* WARNING: Removing unreachable block (ram,0x0075ad6c) */
/* WARNING: Removing unreachable block (ram,0x0075ad4c) */
/* WARNING: Removing unreachable block (ram,0x0075adc8) */
/* WARNING: Removing unreachable block (ram,0x0075ae2c) */

void FUN_0075aab4(byte *param_1)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  byte *pbVar6;
  void *pvVar7;
  ulong uVar8;
  char *__s2;
  undefined1 local_78;
  char local_77 [8];
  undefined2 local_6f;
  undefined1 local_6a;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  bVar1 = *param_1;
  uVar4 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar4 = *(ulong *)(param_1 + 8);
  }
  if (uVar4 == 0x22) {
    pbVar6 = *(byte **)(param_1 + 0x10);
    if ((bVar1 & 1) == 0) {
      pbVar6 = param_1 + 1;
    }
                    /* catch() { ... } // from try @ 0075ac54 with catch @ 0075ac08 */
                    /* try { // try from 0075ac50 to 0085ac53 has its CatchHandler @ 0075ac8c */
    if ((((*(long *)pbVar6 == 0x2f72697a7a69656e && *(long *)(pbVar6 + 8) == 0x615f6d6f74737563) &&
         *(long *)(pbVar6 + 0x10) == 0x73612e6576697463) &&
        *(long *)(pbVar6 + 0x18) == 0x742e70697a2e6374) && *(short *)(pbVar6 + 0x20) == 0x626d) {
LAB_0075ac54:
                    /* try { // try from 0075ac54 to 0085aca3 has its CatchHandler @ 0075ac08 */
      uVar4 = 1;
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
      goto LAB_0075ae20;
    }
  }
  else if (uVar4 == 0x1e) {
    pbVar6 = *(byte **)(param_1 + 0x10);
    if ((bVar1 & 1) == 0) {
      pbVar6 = param_1 + 1;
    }
    if (((*(long *)pbVar6 == 0x2f72697a7a69656e && *(long *)(pbVar6 + 8) == 0x615f6d6f74737563) &&
        *(long *)(pbVar6 + 0x10) == 0x73612e6576697463) &&
        *(long *)(pbVar6 + 0x16) == 0x70697a2e63747361) goto LAB_0075ac54;
  }
  uVar4 = FUN_00602154(param_1);
  if ((uVar4 & 1) == 0) {
    uVar4 = 0;
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
    goto LAB_0075ae20;
  }
  bVar1 = *param_1;
  uVar8 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar8 = *(ulong *)(param_1 + 8);
  }
  if (uVar8 < 0x12) {
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4a70(&local_60);
    }
    goto LAB_0075ae20;
  }
  pbVar6 = *(byte **)(param_1 + 0x10);
  uVar8 = uVar8 - 0x12;
  if ((bVar1 & 1) == 0) {
    pbVar6 = param_1 + 1;
  }
  if (uVar8 < 0x17) {
    pvVar7 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)((int)uVar8 << 1));
    if (uVar8 != 0) goto LAB_0075ac88;
  }
  else {
    pvVar7 = (void *)FUN_0086ab34((uVar8 | 0xf) + 1);
    local_60 = (uVar8 | 0xf) + 2;
    local_58 = uVar8;
    local_50 = pvVar7;
LAB_0075ac88:
                    /* catch() { ... } // from try @ 0075ac50 with catch @ 0075ac8c */
    memmove(pvVar7,pbVar6 + 0x12,uVar8);
  }
                    /* catch() { ... } // from try @ 0075ad34 with catch @ 0075aca4 */
  *(undefined1 *)((long)pvVar7 + uVar8) = 0;
  lVar5 = FUN_00825c04(&local_60,0x2f,0);
  if (lVar5 == -1) {
    local_6f = 0x70;
    uVar4 = local_60 >> 1 & 0x7f;
    if ((local_60 & 1) != 0) {
      uVar4 = local_58;
    }
                    /* try { // try from 0075ad24 to 0085ad33 has its CatchHandler @ 0075ad58 */
    local_78 = 0x12;
    __s2 = (char *)((ulong)&local_78 | 1);
    builtin_strncpy(local_77,".astc.zi",8);
                    /* try { // try from 0075ad34 to 0085ad83 has its CatchHandler @ 0075aca4 */
    if (uVar4 < 10) {
LAB_0075ad68:
      local_6a = 0;
      local_78 = 0x1a;
      uVar4 = local_60 >> 1 & 0x7f;
      if ((local_60 & 1) != 0) {
        uVar4 = local_58;
      }
      builtin_strncpy(__s2,".astc.zip.tmb",0xd);
      if (0xd < uVar4) {
        pvVar7 = (void *)((ulong)&local_60 | 1);
        if ((local_60 & 1) != 0) {
          pvVar7 = local_50;
        }
        iVar3 = memcmp((void *)((long)pvVar7 + (uVar4 - 0xd)),__s2,0xd);
        if (iVar3 == 0) goto LAB_0075ae24;
      }
      goto joined_r0x0075adf8;
    }
    pvVar7 = (void *)((ulong)&local_60 | 1);
                    /* catch() { ... } // from try @ 0075ad24 with catch @ 0075ad58 */
    if ((local_60 & 1) != 0) {
      pvVar7 = local_50;
    }
    iVar3 = memcmp((void *)((long)pvVar7 + (uVar4 - 9)),__s2,9);
    if (iVar3 != 0) goto LAB_0075ad68;
LAB_0075ae24:
    uVar4 = 1;
  }
  else {
joined_r0x0075adf8:
    uVar4 = 0;
  }
  if ((local_60 & 1) == 0) {
    if (*(long *)(lVar2 + 0x28) != local_48) {
LAB_0075ae20:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail(uVar4);
    }
  }
  else {
    free(local_50);
    if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_0075ae20;
  }
  return;
}


/* ELF VA 0x0065ae5c | FUN_0075ae5c */

undefined8 * FUN_0075ae5c(void)

{
  int iVar1;
  
  if (((DAT_0098d0b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d0b0), iVar1 != 0)) {
    FUN_007699d8();
    if (DAT_0098de41 != '\0') {
      DAT_0098de41 = '\0';
      DAT_0098ddd8 = DAT_0098ddd8 ^ 0x597f03bbbfed693f;
      DAT_0098dde0 = DAT_0098dde0 ^ 0x597f03bbbfed693f;
      DAT_0098de40 = DAT_0098de40 ^ 0x3f;
      DAT_0098dde8 = DAT_0098dde8 ^ 0x597f03bbbfed693f;
      DAT_0098ddf0 = DAT_0098ddf0 ^ 0x597f03bbbfed693f;
      DAT_0098de00 = DAT_0098de00 ^ 0x597f03bbbfed693f;
      DAT_0098ddf8 = DAT_0098ddf8 ^ 0x597f03bbbfed693f;
      DAT_0098de10 = DAT_0098de10 ^ 0x597f03bbbfed693f;
      DAT_0098de08 = DAT_0098de08 ^ 0x597f03bbbfed693f;
      DAT_0098de18 = DAT_0098de18 ^ 0x597f03bbbfed693f;
      DAT_0098de20 = DAT_0098de20 ^ 0x597f03bbbfed693f;
      DAT_0098de28 = DAT_0098de28 ^ 0x597f03bbbfed693f;
      DAT_0098de30 = DAT_0098de30 ^ 0x597f03bbbfed693f;
                    /* try { // try from 0075af28 to 0085af97 has its CatchHandler @ 0075af28
                       catch() { ... } // from try @ 0075af28 with catch @ 0075af28
                       catch() { ... } // from try @ 0075afa4 with catch @ 0075af28
                       catch() { ... } // from try @ 0075affc with catch @ 0075af28
                       catch() { ... } // from try @ 0075b070 with catch @ 0075af28 */
      DAT_0098de38 = DAT_0098de38 ^ 0x597f03bbbfed693f;
    }
    DAT_0098d0a8 = &DAT_0098ddd8;
    FUN_00850a04(&DAT_0098d0b0);
    return DAT_0098d0a8;
  }
  return DAT_0098d0a8;
}


/* ELF VA 0x0065af60 | FUN_0075af60 */

undefined8 * FUN_0075af60(void)

{
  int iVar1;
  
                    /* try { // try from 0075af98 to 0085afa3 has its CatchHandler @ 0075b114 */
                    /* try { // try from 0075afa4 to 0085afef has its CatchHandler @ 0075af28 */
  if (((DAT_0098c268 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c268), iVar1 != 0)) {
    FUN_0075c6cc();
    if (DAT_0098dca3 != '\0') {
      DAT_0098dca3 = '\0';
      DAT_0098dc68 = DAT_0098dc68 ^ 0x2b37f18be345cbf9;
      DAT_0098dc70 = DAT_0098dc70 ^ 0x2b37f18be345cbf9;
      DAT_0098dc78 = DAT_0098dc78 ^ 0x2b37f18be345cbf9;
      DAT_0098dc80 = DAT_0098dc80 ^ 0x2b37f18be345cbf9;
      DAT_0098dca0 = DAT_0098dca0 ^ 0xf9;
                    /* try { // try from 0075aff0 to 0085affb has its CatchHandler @ 0075b104 */
                    /* try { // try from 0075affc to 0085b067 has its CatchHandler @ 0075af28 */
      DAT_0098dca1 = DAT_0098dca1 ^ 0xcb;
      DAT_0098dc88 = DAT_0098dc88 ^ 0x2b37f18be345cbf9;
      DAT_0098dc90 = DAT_0098dc90 ^ 0x2b37f18be345cbf9;
      DAT_0098dc98 = DAT_0098dc98 ^ 0x2b37f18be345cbf9;
      DAT_0098dca2 = DAT_0098dca2 ^ 0x45;
    }
    DAT_0098c260 = &DAT_0098dc68;
    FUN_00850a04(&DAT_0098c268);
    return DAT_0098c260;
  }
  return DAT_0098c260;
}


/* ELF VA 0x0065b074 | FUN_0075b074 */

/* WARNING: Removing unreachable block (ram,0x0075b308) */
/* WARNING: Removing unreachable block (ram,0x0075b1ec) */
/* WARNING: Removing unreachable block (ram,0x0075b1a8) */

void FUN_0075b074(char *param_1,uint param_2)

{
  long *plVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  char *pcVar7;
  byte *pbVar8;
  size_t sVar9;
  byte *pbVar10;
  char *pcVar11;
  undefined8 uVar12;
  char cVar13;
  char cVar14;
  long lVar15;
  byte *pbVar16;
  long lVar17;
  long lVar18;
  long *plVar19;
  long *plVar20;
  long *plVar21;
  long *plVar22;
  long lVar23;
  long lVar24;
  byte *pbVar25;
  byte *local_118;
  long *plStack_110;
  byte *local_108;
  long lStack_100;
  ulong local_f8;
  size_t local_f0;
  long *local_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  void *local_d0;
  char *local_c8;
  char *local_c0;
  long *plStack_b8;
  long local_b0;
  long lStack_a8;
  byte local_a0;
  undefined7 uStack_9f;
  undefined1 uStack_98;
  undefined7 uStack_97;
  undefined1 local_90;
  undefined1 uStack_8f;
  undefined6 uStack_8e;
  long lStack_88;
  char *local_80 [2];
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  if (param_2 < 5) {
    if (*param_1 == '\x01') {
      lVar18 = 0;
      cVar13 = '\x01';
      do {
        local_e0 = *(ulong *)((long)&PTR_s_files_00878b50 + lVar18);
        if (cVar13 == '\x01') {
                    /* catch() { ... } // from try @ 0075b068 with catch @ 0075b100 */
                    /* catch() { ... } // from try @ 0075aff0 with catch @ 0075b104 */
          plVar19 = (long *)(*(long *)(param_1 + 8) + 8);
          plVar22 = (long *)*plVar19;
          plVar20 = plVar19;
          if (plVar22 != (long *)0x0) {
            do {
                    /* catch() { ... } // from try @ 0075af98 with catch @ 0075b114 */
              uVar6 = FUN_008260e8(plVar22 + 4,local_e0);
              plVar21 = plVar22;
              if ((uVar6 & 0x80000000) != 0) {
                plVar21 = plVar20;
                plVar22 = plVar22 + 1;
              }
              plVar22 = (long *)*plVar22;
              plVar20 = plVar21;
            } while (plVar22 != (long *)0x0);
            if ((plVar21 != plVar19) && (iVar5 = FUN_008260e8(plVar21 + 4,local_e0), iVar5 < 1)) {
              plVar19 = plVar21;
            }
          }
                    /* try { // try from 0075b15c to 0085b2e3 has its CatchHandler @ 0075b15c
                       catch() { ... } // from try @ 0075b15c with catch @ 0075b15c
                       catch() { ... } // from try @ 0075b2e8 with catch @ 0075b15c */
          if (plVar19 != (long *)(*(long *)(param_1 + 8) + 8)) {
            pcVar7 = (char *)FUN_0075c9b8(param_1,&local_e0);
            cVar13 = *pcVar7;
            pcVar11 = pcVar7;
            if (cVar13 == '\0') {
              lVar23 = 0;
              plVar22 = (long *)0x0;
              lVar24 = 1;
              cVar14 = '\0';
            }
            else {
              if (cVar13 == '\x02') {
                plVar22 = (long *)0x0;
                lVar24 = -0x8000000000000000;
                lVar23 = **(long **)(pcVar7 + 8);
                goto LAB_0075b27c;
              }
              cVar14 = cVar13;
              if (cVar13 == '\x01') {
                lVar23 = 0;
                lVar24 = -0x8000000000000000;
                plVar22 = (long *)**(long **)(pcVar7 + 8);
              }
              else {
                lVar24 = 0;
                lVar23 = 0;
                plVar22 = (long *)0x0;
                if (cVar13 == '\x02') goto LAB_0075b27c;
              }
            }
LAB_0075b240:
            do {
              if (cVar14 != '\x01') {
                plVar19 = (long *)0x0;
                lVar15 = 0;
                lVar17 = 1;
                if (pcVar11 == pcVar7) goto LAB_0075b294;
LAB_0075b914:
                uVar12 = FUN_0086ac5c(0x20);
                pcVar7 = (char *)FUN_0086ab34(0x40);
                local_90 = SUB81(pcVar7,0);
                uStack_8f = (undefined1)((ulong)pcVar7 >> 8);
                uStack_8e = (undefined6)((ulong)pcVar7 >> 0x10);
                uStack_98 = 0x30;
                uStack_97 = 0;
                local_a0 = 0x41;
                uStack_9f = 0;
                builtin_strncpy(pcVar7,"cannot compare iterators of different containers",0x31);
                FUN_0036ebd0(uVar12,0xd4,&local_a0,pcVar11);
                    /* try { // try from 0075b974 to 0085b97b has its CatchHandler @ 0075bb20 */
                if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* try { // try from 0075b994 to 0085b9a7 has its CatchHandler @ 0075bb00 */
                    /* WARNING: Subroutine does not return */
                  FUN_0086ad7c(uVar12,&PTR_PTR_00876608,FUN_0036b254);
                }
                goto LAB_0075bdd4;
              }
              lVar15 = 0;
              plVar19 = (long *)(*(long *)(pcVar7 + 8) + 8);
joined_r0x0075b25c:
              lVar17 = -0x8000000000000000;
              if (pcVar11 != pcVar7) goto LAB_0075b914;
LAB_0075b294:
              if (cVar13 != '\x01') {
                if (cVar13 == '\x02') {
                  if (lVar23 == lVar15) break;
                }
                else if (lVar24 == lVar17) break;
                uVar12 = FUN_0086ac5c(0x20);
                pcVar11 = (char *)FUN_0086ab34(0x30);
                local_90 = SUB81(pcVar11,0);
                uStack_8f = (undefined1)((ulong)pcVar11 >> 8);
                uStack_8e = (undefined6)((ulong)pcVar11 >> 0x10);
                uStack_98 = 0x29;
                uStack_97 = 0;
                local_a0 = 0x31;
                uStack_9f = 0;
                builtin_strncpy(pcVar11,"cannot use key() for non-object iterators",0x2a);
                FUN_0036ebd0(uVar12,0xcf,&local_a0,pcVar7);
                if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                  FUN_0086ad7c(uVar12,&PTR_PTR_00876608,FUN_0036b254);
                }
                goto LAB_0075bdd4;
              }
              if (plVar22 == plVar19) break;
              uVar6 = FUN_006f018c(plVar22 + 4);
              if ((uVar6 & 1) != 0) {
                local_c0 = pcVar7;
                plStack_b8 = plVar22;
                local_b0 = lVar23;
                lStack_a8 = lVar24;
                FUN_0036e064(&local_a0,pcVar7,&local_c0);
                plVar22 = (long *)CONCAT71(uStack_97,uStack_98);
                cVar13 = *pcVar7;
                lVar23 = CONCAT62(uStack_8e,CONCAT11(uStack_8f,local_90));
                pcVar11 = (char *)CONCAT71(uStack_9f,local_a0);
                lVar24 = lStack_88;
joined_r0x0075b23c:
                cVar14 = cVar13;
                if (cVar13 != '\x02') goto LAB_0075b240;
LAB_0075b27c:
                plVar19 = (long *)0x0;
                lVar15 = *(long *)(*(long *)(pcVar7 + 8) + 8);
                goto joined_r0x0075b25c;
              }
              cVar13 = *pcVar7;
              if (cVar13 == '\x02') {
                lVar23 = lVar23 + 0x10;
                pcVar11 = pcVar7;
                goto LAB_0075b27c;
              }
              if (cVar13 != '\x01') {
                lVar24 = lVar24 + 1;
                pcVar11 = pcVar7;
                goto joined_r0x0075b23c;
              }
              plVar19 = (long *)plVar22[1];
              plVar20 = plVar22;
              if ((long *)plVar22[1] == (long *)0x0) {
                do {
                    /* try { // try from 0075b2e4 to 0085b2e7 has its CatchHandler @ 0075b3d4 */
                  plVar22 = (long *)plVar20[2];
                    /* try { // try from 0075b2e8 to 0085b3fb has its CatchHandler @ 0075b15c */
                  bVar4 = (long *)*plVar22 != plVar20;
                  plVar20 = plVar22;
                } while (bVar4);
              }
              else {
                do {
                  plVar22 = plVar19;
                  plVar19 = (long *)*plVar22;
                } while ((long *)*plVar22 != (long *)0x0);
              }
              cVar13 = '\x01';
              pcVar11 = pcVar7;
              cVar14 = '\x01';
            } while( true );
          }
        }
        lVar18 = lVar18 + 8;
        cVar13 = *param_1;
      } while (lVar18 != 0x18);
                    /* catch() { ... } // from try @ 0075b2e4 with catch @ 0075b3d4 */
      local_80[0] = "installed";
      local_80[1] = "changes";
      if (cVar13 == '\x01') {
        lVar18 = 0;
                    /* try { // try from 0075b3fc to 0085b5a7 has its CatchHandler @ 0075b3fc
                       catch() { ... } // from try @ 0075b3fc with catch @ 0075b3fc
                       catch() { ... } // from try @ 0075b5b8 with catch @ 0075b3fc */
        plVar22 = (long *)((ulong)&local_f8 | 1);
        do {
          local_c8 = *(char **)((long)local_80 + lVar18);
          if (*param_1 == '\x01') {
            plVar20 = (long *)(*(long *)(param_1 + 8) + 8);
            plVar19 = (long *)*plVar20;
            plVar21 = plVar20;
            if (plVar19 != (long *)0x0) {
              do {
                uVar6 = FUN_008260e8(plVar19 + 4,local_c8);
                plVar1 = plVar19;
                if ((uVar6 & 0x80000000) != 0) {
                  plVar1 = plVar21;
                  plVar19 = plVar19 + 1;
                }
                plVar19 = (long *)*plVar19;
                plVar21 = plVar1;
              } while (plVar19 != (long *)0x0);
              if ((plVar1 != plVar20) && (iVar5 = FUN_008260e8(plVar1 + 4,local_c8), iVar5 < 1)) {
                plVar20 = plVar1;
              }
            }
            if (plVar20 != (long *)(*(long *)(param_1 + 8) + 8)) {
              pbVar8 = (byte *)FUN_0075c9b8(param_1,&local_c8);
              bVar2 = *pbVar8;
              pbVar10 = pbVar8;
              if (bVar2 == 0) {
                plVar19 = (long *)0x0;
                pbVar25 = (byte *)0x0;
                lVar23 = 1;
              }
              else if (bVar2 == 2) {
                plVar19 = (long *)0x0;
                lVar23 = -0x8000000000000000;
                pbVar25 = (byte *)**(undefined8 **)(pbVar8 + 8);
              }
              else if (bVar2 == 1) {
                pbVar25 = (byte *)0x0;
                lVar23 = -0x8000000000000000;
                plVar19 = (long *)**(undefined8 **)(pbVar8 + 8);
              }
              else {
                plVar19 = (long *)0x0;
                pbVar25 = (byte *)0x0;
                lVar23 = 0;
              }
              do {
                pcVar11 = local_c8;
                if (bVar2 == 2) {
                  pbVar16 = *(byte **)(*(long *)(pbVar8 + 8) + 8);
                  lVar24 = -0x8000000000000000;
joined_r0x0075b558:
                  plVar20 = (long *)0x0;
                }
                else {
                  if (bVar2 != 1) {
                    pbVar16 = (byte *)0x0;
                    lVar24 = 1;
                    goto joined_r0x0075b558;
                  }
                  pbVar16 = (byte *)0x0;
                  plVar20 = (long *)(*(long *)(pbVar8 + 8) + 8);
                  lVar24 = -0x8000000000000000;
                }
                if (pbVar10 != pbVar8) {
                  uVar12 = FUN_0086ac5c(0x20);
                    /* try { // try from 0075b89c to 0085b8a3 has its CatchHandler @ 0075bb48 */
                  pcVar11 = (char *)FUN_0086ab34(0x40);
                    /* try { // try from 0075b8a4 to 0085b973 has its CatchHandler @ 0075b834 */
                  local_90 = SUB81(pcVar11,0);
                  uStack_8f = (undefined1)((ulong)pcVar11 >> 8);
                  uStack_8e = (undefined6)((ulong)pcVar11 >> 0x10);
                  uStack_98 = 0x30;
                  uStack_97 = 0;
                  local_a0 = 0x41;
                  uStack_9f = 0;
                  builtin_strncpy(pcVar11,"cannot compare iterators of different containers",0x31);
                  FUN_0036ebd0(uVar12,0xd4,&local_a0,pbVar10);
                  if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                    FUN_0086ad7c(uVar12,&PTR_PTR_00876608,FUN_0036b254);
                  }
                  goto LAB_0075bdd4;
                }
                if (bVar2 == 1) {
                  if (plVar19 == plVar20) break;
                }
                else if (bVar2 == 2) {
                  if (pbVar25 == pbVar16) break;
                }
                else if (lVar23 == lVar24) break;
                    /* try { // try from 0075b5a8 to 0085b5b7 has its CatchHandler @ 0075b6cc */
                sVar9 = strlen(local_c8);
                    /* try { // try from 0075b5b8 to 0085b6ff has its CatchHandler @ 0075b3fc */
                if (0xffffffffffffffef < sVar9) {
                  if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e4b14(&local_f8);
                  }
                  goto LAB_0075bdd4;
                }
                if (sVar9 < 0x17) {
                  local_f8 = CONCAT71(local_f8._1_7_,(char)((int)sVar9 << 1));
                  plVar20 = plVar22;
                  if (sVar9 != 0) goto LAB_0075b5f8;
                }
                else {
                  plVar20 = (long *)FUN_0086ab34((sVar9 | 0xf) + 1);
                  local_f8 = (sVar9 | 0xf) + 2;
                  local_f0 = sVar9;
                  local_e8 = plVar20;
LAB_0075b5f8:
                  memmove(plVar20,pcVar11,sVar9);
                }
                *(undefined1 *)((long)plVar20 + sVar9) = 0;
                bVar2 = (byte)local_f8;
                sVar9 = (ulong)((byte)local_f8 >> 1);
                if ((local_f8 & 1) != 0) {
                  sVar9 = local_f0;
                }
                if (sVar9 == 9) {
                  plVar20 = plVar22;
                  if ((local_f8 & 1) != 0) {
                    plVar20 = local_e8;
                  }
                  if (*plVar20 != 0x656c6c6174736e69 || (char)plVar20[1] != 'd') goto LAB_0075b65c;
                  pbVar10 = pbVar25;
                  if (*pbVar8 != 2) {
                    /* try { // try from 0075b75c to 0085b767 has its CatchHandler @ 0075b804 */
                    if (*pbVar8 == 1) {
                      pbVar10 = (byte *)(plVar19 + 7);
                    /* try { // try from 0075b768 to 0085b833 has its CatchHandler @ 0075b700 */
                    }
                    else {
                      pbVar10 = pbVar8;
                      if (lVar23 != 0) {
                        uVar12 = FUN_0086ac5c(0x20);
                        local_a0 = 0x20;
                        uStack_8f = 0;
                        uStack_97 = 0x756c6176207465;
                        local_90 = 0x65;
                        uStack_9f = 0x20746f6e6e6163;
                        uStack_98 = 0x67;
                        FUN_0036ebd0(uVar12,0xd6,&local_a0,pbVar8);
                    /* catch() { ... } // from try @ 0075bc44 with catch @ 0075bbf8 */
                        if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                          FUN_0086ad7c(uVar12,&PTR_PTR_00876608,FUN_0036b254);
                        }
                        goto LAB_0075bdd4;
                      }
                    }
                  }
                  local_e0 = 0;
                  uStack_d8 = 0;
                  local_d0 = (void *)0x0;
                  if (*pbVar10 != 3) {
                    uVar12 = FUN_0086ac5c(0x20);
                    if ((ulong)*pbVar10 < 10) {
                    /* catch() { ... } // from try @ 0075b994 with catch @ 0075bb00 */
                      pcVar11 = (&PTR_DAT_00878bb8)[*pbVar10];
                    }
                    else {
                      pcVar11 = "number";
                    }
                    local_a0 = 0;
                    uStack_9f = 0;
                    uStack_98 = 0;
                    uStack_97 = 0;
                    local_90 = 0;
                    uStack_8f = 0;
                    uStack_8e = 0;
                    /* catch() { ... } // from try @ 0075b974 with catch @ 0075bb20 */
                    lVar18 = __strlen_chk("type must be string, but is ",0x1d);
                    lVar23 = __strlen_chk(pcVar11,10);
                    FUN_0081bfd4(&local_a0,lVar23 + lVar18);
                    /* catch() { ... } // from try @ 0075b89c with catch @ 0075bb48 */
                    FUN_00826470(&local_a0,"type must be string, but is ");
                    FUN_00826470(&local_a0,pcVar11);
                    FUN_00365918(uVar12,0x12e,&local_a0,pbVar10);
                    if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                      FUN_0086ad7c(uVar12,&PTR_PTR_00876520,FUN_0036b254);
                    }
                    goto LAB_0075bdd4;
                  }
                  FUN_00826250(&local_e0,*(undefined8 *)(pbVar10 + 8));
                }
                else {
LAB_0075b65c:
                  pbVar10 = pbVar25;
                  if (*pbVar8 != 2) {
                    if (*pbVar8 == 1) {
                      pbVar10 = (byte *)(plVar19 + 7);
                    }
                    else {
                      pbVar10 = pbVar8;
                      if (lVar23 != 0) {
                        uVar12 = FUN_0086ac5c(0x20);
                        local_a0 = 0x20;
                        uStack_8f = 0;
                        uStack_97 = 0x756c6176207465;
                        local_90 = 0x65;
                        uStack_9f = 0x20746f6e6e6163;
                        uStack_98 = 0x67;
                        FUN_0036ebd0(uVar12,0xd6,&local_a0,pbVar8);
                    /* catch() { ... } // from try @ 0075b9c4 with catch @ 0075bab8 */
                        if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                          FUN_0086ad7c(uVar12,&PTR_PTR_00876608,FUN_0036b254);
                        }
                        goto LAB_0075bdd4;
                      }
                    }
                  }
                  pbVar10 = (byte *)FUN_0075cbf4(pbVar10,&DAT_00173bfc);
                  local_e0 = 0;
                  uStack_d8 = 0;
                  local_d0 = (void *)0x0;
                  if (*pbVar10 != 3) {
                    uVar12 = FUN_0086ac5c(0x20);
                    if ((ulong)*pbVar10 < 10) {
                    /* try { // try from 0075b9c4 to 0085b9cb has its CatchHandler @ 0075bab8 */
                      pcVar11 = (&PTR_DAT_00878bb8)[*pbVar10];
                    }
                    else {
                    /* try { // try from 0075b9cc to 0085bb67 has its CatchHandler @ 0075b834 */
                      pcVar11 = "number";
                    }
                    local_a0 = 0;
                    uStack_9f = 0;
                    uStack_98 = 0;
                    uStack_97 = 0;
                    local_90 = 0;
                    uStack_8f = 0;
                    uStack_8e = 0;
                    lVar18 = __strlen_chk("type must be string, but is ",0x1d);
                    lVar23 = __strlen_chk(pcVar11,10);
                    FUN_0081bfd4(&local_a0,lVar23 + lVar18);
                    FUN_00826470(&local_a0,"type must be string, but is ");
                    FUN_00826470(&local_a0,pcVar11);
                    FUN_00365918(uVar12,0x12e,&local_a0,pbVar10);
                    if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                      FUN_0086ad7c(uVar12,&PTR_PTR_00876520,FUN_0036b254);
                    }
                    goto LAB_0075bdd4;
                  }
                  FUN_00826250(&local_e0,*(undefined8 *)(pbVar10 + 8));
                  bVar2 = (byte)local_f8;
                }
                if ((bVar2 & 1) != 0) {
                  free(local_e8);
                }
                uVar6 = FUN_006f018c(&local_e0);
                    /* catch() { ... } // from try @ 0075b5a8 with catch @ 0075b6cc */
                if ((uVar6 & 1) == 0) {
                    /* try { // try from 0075b700 to 0085b75b has its CatchHandler @ 0075b700
                       catch() { ... } // from try @ 0075b700 with catch @ 0075b700
                       catch() { ... } // from try @ 0075b768 with catch @ 0075b700 */
                  if (*pbVar8 == 2) {
                    pbVar25 = pbVar25 + 0x10;
                    pbVar10 = pbVar8;
                  }
                  else if (*pbVar8 == 1) {
                    plVar20 = (long *)plVar19[1];
                    plVar21 = plVar19;
                    if ((long *)plVar19[1] == (long *)0x0) {
                      do {
                        plVar19 = (long *)plVar21[2];
                        bVar4 = (long *)*plVar19 != plVar21;
                        plVar21 = plVar19;
                        pbVar10 = pbVar8;
                      } while (bVar4);
                    }
                    else {
                      do {
                        plVar19 = plVar20;
                        plVar20 = (long *)*plVar19;
                        pbVar10 = pbVar8;
                      } while ((long *)*plVar19 != (long *)0x0);
                    }
                  }
                  else {
                    pbVar10 = pbVar8;
                    lVar23 = lVar23 + 1;
                  }
                }
                else {
                  local_118 = pbVar8;
                  plStack_110 = plVar19;
                  local_108 = pbVar25;
                  lStack_100 = lVar23;
                  FUN_0036e064(&local_a0,pbVar8,&local_118);
                  plVar19 = (long *)CONCAT71(uStack_97,uStack_98);
                  pbVar25 = (byte *)CONCAT62(uStack_8e,CONCAT11(uStack_8f,local_90));
                  pbVar10 = (byte *)CONCAT71(uStack_9f,local_a0);
                  lVar23 = lStack_88;
                }
                if ((local_e0 & 1) != 0) {
                  free(local_d0);
                }
                bVar2 = *pbVar8;
              } while( true );
            }
          }
          lVar18 = lVar18 + 8;
        } while (lVar18 != 0x10);
        if (*param_1 == '\x01') {
          plVar19 = (long *)(*(long *)(param_1 + 8) + 8);
          plVar22 = (long *)*plVar19;
          plVar20 = plVar19;
          if (plVar22 != (long *)0x0) {
            do {
              uVar6 = FUN_008260e8(plVar22 + 4,"rollback");
              plVar21 = plVar22;
              if ((uVar6 & 0x80000000) != 0) {
                plVar21 = plVar20;
                plVar22 = plVar22 + 1;
              }
                    /* catch() { ... } // from try @ 0075b75c with catch @ 0075b804 */
              plVar22 = (long *)*plVar22;
              plVar20 = plVar21;
            } while (plVar22 != (long *)0x0);
            if ((plVar21 != plVar19) && (iVar5 = FUN_008260e8(plVar21 + 4,"rollback"), iVar5 < 1)) {
              plVar19 = plVar21;
            }
          }
                    /* catch() { ... } // from try @ 0075b8a4 with catch @ 0075b834
                       catch() { ... } // from try @ 0075b9cc with catch @ 0075b834 */
          if (plVar19 != (long *)(*(long *)(param_1 + 8) + 8)) {
            uVar12 = FUN_0075ce30(param_1,"rollback");
            FUN_0075b074(uVar12,param_2 + 1);
          }
        }
      }
    }
    if (*(long *)(lVar3 + 0x28) == local_70) {
      return;
    }
  }
  else {
                    /* try { // try from 0075bc40 to 0085bc43 has its CatchHandler @ 0075bc7c */
                    /* try { // try from 0075bc44 to 0085bc93 has its CatchHandler @ 0075bbf8 */
    FUN_002c318c(&local_a0,"nested resource journal");
    if (*(long *)(lVar3 + 0x28) == local_70) {
      uVar12 = FUN_007506cc(&local_a0);
      if ((local_a0 & 1) != 0) {
        free((void *)CONCAT62(uStack_8e,CONCAT11(uStack_8f,local_90)));
      }
                    /* try { // try from 0075bdb8 to 0085be07 has its CatchHandler @ 0075bd30 */
      if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar12);
      }
    }
  }
LAB_0075bdd4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065bdd8 | FUN_0075bdd8 */

void FUN_0075bdd8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0075bda8 with catch @ 0075bddc */
  if (((DAT_0098c138 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c138), iVar1 != 0)) {
    DAT_0098d510 = 0x9eabc9eadbda9776;
    DAT_0098d518 = 0x1bb8d6a;
    __cxa_atexit(FUN_0075bea8,&DAT_0098d510,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c138);
    return;
  }
  return;
}


/* ELF VA 0x0065be58 | FUN_0075be58 */

void FUN_0075be58(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe3;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xbb;
    *param_1 = *param_1 ^ 0xedc1e78fafbbe305;
  }
  return;
}


/* ELF VA 0x0065bea8 | FUN_0075bea8 */

void FUN_0075bea8(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0065beb8 | FUN_0075beb8 */

void FUN_0075beb8(void)

{
  int iVar1;
  
  if (((DAT_0098c150 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c150), iVar1 != 0)) {
    DAT_0098d278 = 1;
    DAT_0098d270 = 0x353bec08c2213801;
    __cxa_atexit(FUN_0075bf5c,&DAT_0098d270,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c150);
    return;
  }
  return;
}


/* ELF VA 0x0065bf34 | FUN_0075bf34 */

void FUN_0075bf34(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
                    /* catch() { ... } // from try @ 0075bfe4 with catch @ 0075bf54 */
    *param_1 = *param_1 ^ 0x35558361b1535d77;
  }
  return;
}


/* ELF VA 0x0065bf5c | FUN_0075bf5c */

void FUN_0075bf5c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0065bf68 | FUN_0075bf68 */

void FUN_0075bf68(void)

{
  int iVar1;
  
  if (((DAT_0098c168 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c168), iVar1 != 0)) {
                    /* try { // try from 0075bfd4 to 0085bfe3 has its CatchHandler @ 0075c008 */
    DAT_0098c0aa = 1;
    DAT_0098c0a4 = 0xc2323507;
    DAT_0098c0a8 = 0x8304;
    __cxa_atexit(FUN_0075c044,&DAT_0098c0a4,&PTR_LOOP_008764b0);
                    /* try { // try from 0075bfe4 to 0085c033 has its CatchHandler @ 0075bf54 */
    FUN_00850a04(&DAT_0098c168);
    return;
  }
  return;
}


/* ELF VA 0x0065bff8 | FUN_0075bff8 */

void FUN_0075bff8(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* catch() { ... } // from try @ 0075bfd4 with catch @ 0075c008 */
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x61;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x83;
    *param_1 = *param_1 ^ 0xb1535d77;
  }
  return;
}


/* ELF VA 0x0065c044 | FUN_0075c044 */

void FUN_0075c044(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0065c054 | FUN_0075c054 */

void FUN_0075c054(void)

{
  int iVar1;
  
  if (((DAT_0098c180 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c180), iVar1 != 0)) {
    DAT_0098c0b2 = 1;
    DAT_0098c0ac = 0xd5323805;
    DAT_0098c0b0 = 0x8318;
    __cxa_atexit(FUN_0075c044,&DAT_0098c0ac,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c180);
    return;
  }
  return;
}


/* ELF VA 0x0065c0e4 | FUN_0075c0e4 */

void FUN_0075c0e4(void)

{
  int iVar1;
  
  if (((DAT_0098c198 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c198), iVar1 != 0)) {
    DAT_0098d350 = 0x5130f702d43f3804;
    DAT_0098d358 = 0x177;
    __cxa_atexit(FUN_0075c194,&DAT_0098d350,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c198);
    return;
  }
  return;
}


/* ELF VA 0x0065c160 | FUN_0075c160 */

void FUN_0075c160(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x77;
    *param_1 = *param_1 ^ 0x35558361b1535d77;
  }
  return;
}


/* ELF VA 0x0065c194 | FUN_0075c194 */

void FUN_0075c194(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0065c1a4 | FUN_0075c1a4 */

void FUN_0075c1a4(void)

{
  int iVar1;
  
  if (((DAT_0098c1b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c1b0), iVar1 != 0)) {
    DAT_0098c0ba = 1;
    DAT_0098c0b4 = 0xd43f3411;
    DAT_0098c0b8 = 0x8312;
    __cxa_atexit(FUN_0075c044,&DAT_0098c0b4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c1b0);
    return;
  }
  return;
}


/* ELF VA 0x0065c234 | FUN_0075c234 */

void FUN_0075c234(void)

{
  int iVar1;
  
  if (((DAT_0098c1c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c1c8), iVar1 != 0)) {
    DAT_0098d4aa = 1;
    DAT_0098d4a0 = 0x5039ef00c520331e;
    DAT_0098d4a8 = 0x5d13;
    __cxa_atexit(FUN_0050ce98,&DAT_0098d4a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c1c8);
    return;
  }
  return;
}


/* ELF VA 0x0065c2b8 | FUN_0075c2b8 */

void FUN_0075c2b8(void)

{
  int iVar1;
  
  if (((DAT_0098c1e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c1e0), iVar1 != 0)) {
                    /* try { // try from 0075c2f0 to 0085c3ab has its CatchHandler @ 0075c2f0
                       catch() { ... } // from try @ 0075c2f0 with catch @ 0075c2f0
                       catch() { ... } // from try @ 0075c53c with catch @ 0075c2f0 */
    DAT_0098d56c = 1;
    DAT_0098d560 = 0x570aeb02df263c1b;
    DAT_0098d568 = 0xb1362e16;
    __cxa_atexit(FUN_0075c384,&DAT_0098d560,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c1e0);
    return;
  }
  return;
}


/* ELF VA 0x0065c340 | FUN_0075c340 */

void FUN_0075c340(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x35558361b1535d77;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb1535d77;
  }
  return;
}


/* ELF VA 0x0065c384 | FUN_0075c384 */

void FUN_0075c384(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0065c394 | FUN_0075c394 */

void FUN_0075c394(void)

{
  int iVar1;
  
                    /* try { // try from 0075c3ac to 0085c3bb has its CatchHandler @ 0075c5a4 */
  if (((DAT_0098c1f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c1f8), iVar1 != 0)) {
                    /* try { // try from 0075c3cc to 0085c3d3 has its CatchHandler @ 0075c5b4 */
    DAT_0098d360 = 0x5130f113d4353813;
    DAT_0098d368 = 0x177;
    __cxa_atexit(FUN_0075c194,&DAT_0098d360,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c1f8);
    return;
  }
  return;
}


/* ELF VA 0x0065c410 | FUN_0075c410 */

void FUN_0075c410(void)

{
  int iVar1;
  
                    /* try { // try from 0075c440 to 0085c453 has its CatchHandler @ 0075c560 */
  if (((DAT_0098c210 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c210), iVar1 != 0)) {
    DAT_0098d288 = 1;
    DAT_0098d280 = 0x2b599ee29037ae8f;
    __cxa_atexit(FUN_0058696c,&DAT_0098d280,&PTR_LOOP_008764b0);
                    /* try { // try from 0075c480 to 0085c493 has its CatchHandler @ 0075c564 */
    FUN_00850a04(&DAT_0098c210);
    return;
  }
                    /* try { // try from 0075c434 to 0085c43f has its CatchHandler @ 0075c578 */
  return;
}


/* ELF VA 0x0065c48c | FUN_0075c48c */

void FUN_0075c48c(void)

{
  int iVar1;
  
  if (((DAT_0098c228 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c228), iVar1 != 0)) {
    DAT_0098d298 = 1;
                    /* try { // try from 0075c4ec to 0085c4fb has its CatchHandler @ 0075c55c */
    DAT_0098d290 = 0x2b599ee29037ae8f;
    __cxa_atexit(FUN_0058696c,&DAT_0098d290,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c228);
    return;
  }
  return;
}


/* ELF VA 0x0065c508 | FUN_0075c508 */

void FUN_0075c508(void)

{
  int iVar1;
  
                    /* try { // try from 0075c50c to 0085c513 has its CatchHandler @ 0075c540 */
                    /* try { // try from 0075c514 to 0085c523 has its CatchHandler @ 0075c558 */
                    /* catch() { ... } // from try @ 0075c534 with catch @ 0075c53c
                       try { // try from 0075c53c to 0085c5f7 has its CatchHandler @ 0075c2f0 */
                    /* catch() { ... } // from try @ 0075c50c with catch @ 0075c540 */
  if (((DAT_0098c240 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c240), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0075c514 with catch @ 0075c558 */
                    /* catch() { ... } // from try @ 0075c4ec with catch @ 0075c55c */
                    /* catch() { ... } // from try @ 0075c440 with catch @ 0075c560 */
                    /* catch() { ... } // from try @ 0075c480 with catch @ 0075c564 */
    DAT_0098c0c2 = 1;
                    /* catch() { ... } // from try @ 0075c434 with catch @ 0075c578 */
    DAT_0098c0bc = 0x8629a29f;
    DAT_0098c0c0 = 0xf1f8;
    __cxa_atexit(FUN_0075c5e4,&DAT_0098c0bc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c240);
    return;
  }
                    /* try { // try from 0075c534 to 0085c53b has its CatchHandler @ 0075c53c */
  return;
}


/* ELF VA 0x0065c598 | FUN_0075c598 */

void FUN_0075c598(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* catch() { ... } // from try @ 0075c3ac with catch @ 0075c5a4 */
                    /* catch() { ... } // from try @ 0075c3cc with catch @ 0075c5b4 */
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8b;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xf1;
    *param_1 = *param_1 ^ 0xe345cbf9;
  }
  return;
}


/* ELF VA 0x0065c5e4 | FUN_0075c5e4 */

void FUN_0075c5e4(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0065c5f4 | FUN_0075c5f4 */

void FUN_0075c5f4(void)

{
  int iVar1;
  
                    /* try { // try from 0075c5f8 to 0085c6db has its CatchHandler @ 0075c5f8
                       catch() { ... } // from try @ 0075c5f8 with catch @ 0075c5f8
                       catch() { ... } // from try @ 0075c734 with catch @ 0075c5f8 */
  if (((DAT_0098c258 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c258), iVar1 != 0)) {
    DAT_0098d4ba = 1;
    DAT_0098d4b0 = 0x4e5b9dea9736a590;
    DAT_0098d4b8 = 0xcb9d;
    __cxa_atexit(FUN_0075c6bc,&DAT_0098d4b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c258);
    return;
  }
  return;
}


/* ELF VA 0x0065c678 | FUN_0075c678 */

void FUN_0075c678(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xcb;
    *param_1 = *param_1 ^ 0x2b37f18be345cbf9;
  }
  return;
}


/* ELF VA 0x0065c6bc | FUN_0075c6bc */

void FUN_0075c6bc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0065c6cc | FUN_0075c6cc */

void FUN_0075c6cc(void)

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
  
                    /* try { // try from 0075c6dc to 0085c6e7 has its CatchHandler @ 0075c76c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x92e77a5a5e954b28;
  local_70 = 0x9ee7435b56957629;
  uStack_58 = 0x99e7d13033f51b44;
  uStack_60 = 0xfbb7200832f31bd9;
  uStack_48 = 0x957b29;
  local_50 = 0xa9e6705a62947529;
  uStack_3d = 0x45442893e74c5b56;
  uStack_45 = 0x99e74f5b5e;
  uStack_40 = 0x957029;
  if (((DAT_0098c270 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c270), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0075c728 with catch @ 0075c754 */
    FUN_0075c7b8(&DAT_0098dc68,&local_70);
                    /* catch() { ... } // from try @ 0075c6dc with catch @ 0075c76c */
    __cxa_atexit(FUN_0075c9a0,&DAT_0098dc68,&PTR_LOOP_008764b0);
                    /* try { // try from 0075c784 to 0085c817 has its CatchHandler @ 0075c784
                       catch() { ... } // from try @ 0075c784 with catch @ 0075c784
                       catch() { ... } // from try @ 0075c850 with catch @ 0075c784
                       catch() { ... } // from try @ 0075c91c with catch @ 0075c784
                       catch() { ... } // from try @ 0075c964 with catch @ 0075c784
                       catch() { ... } // from try @ 0075ca68 with catch @ 0075c784 */
    FUN_00850a04(&DAT_0098c270);
  }
                    /* try { // try from 0075c728 to 0085c733 has its CatchHandler @ 0075c754 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0075c734 to 0085c783 has its CatchHandler @ 0075c5f8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065c7b8 | FUN_0075c7b8 */

void FUN_0075c7b8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0075c818 to 0085c83f has its CatchHandler @ 0075cb54 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 0075c848 to 0085c84f has its CatchHandler @ 0075cb38 */
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 0075c850 to 0085c86f has its CatchHandler @ 0075c784 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0075c870 to 0085c88f has its CatchHandler @ 0075cb40 */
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
                    /* try { // try from 0075c918 to 0085c91b has its CatchHandler @ 0075cb3c */
  param_1[0x2a] = param_2[0x2a];
                    /* try { // try from 0075c91c to 0085c95f has its CatchHandler @ 0075c784 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* try { // try from 0075c960 to 0085c963 has its CatchHandler @ 0075cacc */
  param_1[0x33] = param_2[0x33];
                    /* try { // try from 0075c964 to 0085c98f has its CatchHandler @ 0075c784 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
                    /* try { // try from 0075c990 to 0085c99f has its CatchHandler @ 0075cb10 */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  return;
}


/* ELF VA 0x0065c9a0 | FUN_0075c9a0 */

void FUN_0075c9a0(undefined8 *param_1)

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


/* ELF VA 0x0065c9b8 | FUN_0075c9b8 */

long * FUN_0075c9b8(char *param_1,undefined8 *param_2)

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
  
                    /* try { // try from 0075c9c8 to 0085c9cf has its CatchHandler @ 0075cad0 */
                    /* try { // try from 0075c9d4 to 0085c9db has its CatchHandler @ 0075ca9c */
  lVar2 = tpidr_el0;
                    /* try { // try from 0075c9dc to 0085c9eb has its CatchHandler @ 0075cab8 */
  local_48 = *(long *)(lVar2 + 0x28);
  if (*param_1 == '\x01') {
    plVar6 = (long *)(*(long *)(param_1 + 8) + 8);
    plVar8 = (long *)*plVar6;
    plVar7 = plVar6;
    if (plVar8 != (long *)0x0) {
      do {
        uVar4 = FUN_008260e8(plVar8 + 4,*param_2);
                    /* try { // try from 0075ca14 to 0085ca1b has its CatchHandler @ 0075caa0 */
        plVar1 = plVar8;
        if ((uVar4 & 0x80000000) != 0) {
          plVar1 = plVar7;
          plVar8 = plVar8 + 1;
        }
                    /* try { // try from 0075ca20 to 0085ca27 has its CatchHandler @ 0075ca68 */
        plVar8 = (long *)*plVar8;
        plVar7 = plVar1;
      } while (plVar8 != (long *)0x0);
                    /* try { // try from 0075ca28 to 0085ca37 has its CatchHandler @ 0075ca84 */
      if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,*param_2), iVar3 < 1)) {
        plVar6 = plVar1;
      }
    }
    if (plVar6 == (long *)(*(long *)(param_1 + 8) + 8)) {
      uVar5 = FUN_0086ac5c(0x20);
      FUN_002c318c(local_78,*param_2);
                    /* catch() { ... } // from try @ 0075c990 with catch @ 0075cb10 */
      FUN_0037297c(auStack_60,"key \'",local_78,"\' not found");
                    /* catch() { ... } // from try @ 0075c848 with catch @ 0075cb38 */
                    /* catch() { ... } // from try @ 0075c918 with catch @ 0075cb3c */
                    /* catch() { ... } // from try @ 0075c870 with catch @ 0075cb40 */
      FUN_0036d7d0(uVar5,0x193,auStack_60,param_1);
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 0075c818 with catch @ 0075cb54 */
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar5,&PTR_PTR_00876588,FUN_0036b254);
      }
    }
    else {
                    /* try { // try from 0075ca60 to 0085ca67 has its CatchHandler @ 0075ca6c */
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 0075ca20 with catch @ 0075ca68
                       try { // try from 0075ca68 to 0085cb73 has its CatchHandler @ 0075c784 */
                    /* catch() { ... } // from try @ 0075ca60 with catch @ 0075ca6c */
        return plVar6 + 7;
      }
    }
  }
  else {
                    /* catch() { ... } // from try @ 0075ca28 with catch @ 0075ca84 */
    uVar5 = FUN_0086ac5c(0x20);
    local_78[0] = FUN_00365b9c(param_1);
                    /* catch() { ... } // from try @ 0075c9d4 with catch @ 0075ca9c */
                    /* catch() { ... } // from try @ 0075ca14 with catch @ 0075caa0 */
    FUN_003726f4(auStack_60,"cannot use at() with ",local_78);
                    /* catch() { ... } // from try @ 0075c9dc with catch @ 0075cab8 */
    FUN_0036edf8(uVar5,0x130,auStack_60,param_1);
                    /* catch() { ... } // from try @ 0075c960 with catch @ 0075cacc */
                    /* catch() { ... } // from try @ 0075c9c8 with catch @ 0075cad0 */
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065cbf4 | FUN_0075cbf4 */

long * FUN_0075cbf4(char *param_1,undefined8 param_2)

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
                    /* try { // try from 0075cc18 to 0085cc1f has its CatchHandler @ 0075cc48 */
  local_48 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0075cc20 to 0085ccab has its CatchHandler @ 0075cb74 */
  if (*param_1 == '\x01') {
    plVar6 = (long *)(*(long *)(param_1 + 8) + 8);
    plVar8 = (long *)*plVar6;
    plVar7 = plVar6;
    if (plVar8 != (long *)0x0) {
      do {
                    /* catch() { ... } // from try @ 0075cc18 with catch @ 0075cc48 */
        uVar4 = FUN_008260e8(plVar8 + 4,param_2);
        plVar1 = plVar8;
        if ((uVar4 & 0x80000000) != 0) {
          plVar1 = plVar7;
          plVar8 = plVar8 + 1;
        }
        plVar8 = (long *)*plVar8;
                    /* catch() { ... } // from try @ 0075cbd0 with catch @ 0075cc60 */
        plVar7 = plVar1;
      } while (plVar8 != (long *)0x0);
      if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
        plVar6 = plVar1;
      }
    }
                    /* catch() { ... } // from try @ 0075cbc0 with catch @ 0075cc84 */
    if (plVar6 == (long *)(*(long *)(param_1 + 8) + 8)) {
      uVar5 = FUN_0086ac5c(0x20);
      FUN_002c318c(local_78,param_2);
      FUN_0037297c(auStack_60,"key \'",local_78,"\' not found");
      FUN_0036d7d0(uVar5,0x193,auStack_60,param_1);
      if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar5,&PTR_PTR_00876588,FUN_0036b254);
      }
    }
    else if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 0075d1b8 with catch @ 0075ccac
                       catch() { ... } // from try @ 0075d288 with catch @ 0075ccac
                       catch() { ... } // from try @ 0075d558 with catch @ 0075ccac
                       catch() { ... } // from try @ 0075d588 with catch @ 0075ccac
                       catch() { ... } // from try @ 0075d744 with catch @ 0075ccac
                       catch() { ... } // from try @ 0075db78 with catch @ 0075ccac
                       catch() { ... } // from try @ 0075dd4c with catch @ 0075ccac
                       catch() { ... } // from try @ 0075de28 with catch @ 0075ccac
                       catch() { ... } // from try @ 0075dfe4 with catch @ 0075ccac
                       catch() { ... } // from try @ 0075e0bc with catch @ 0075ccac
                       catch() { ... } // from try @ 0075e330 with catch @ 0075ccac
                       catch() { ... } // from try @ 0075e734 with catch @ 0075ccac
                       catch() { ... } // from try @ 0075ea1c with catch @ 0075ccac */
      return plVar6 + 7;
    }
  }
  else {
    uVar5 = FUN_0086ac5c(0x20);
    local_78[0] = FUN_00365b9c(param_1);
    FUN_003726f4(auStack_60,"cannot use at() with ",local_78);
    FUN_0036edf8(uVar5,0x130,auStack_60,param_1);
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065ce30 | FUN_0075ce30 */

long * FUN_0075ce30(char *param_1,undefined8 param_2)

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
        uVar4 = FUN_008260e8(plVar8 + 4,param_2);
        plVar1 = plVar8;
        if ((uVar4 & 0x80000000) != 0) {
          plVar1 = plVar7;
          plVar8 = plVar8 + 1;
        }
        plVar8 = (long *)*plVar8;
        plVar7 = plVar1;
      } while (plVar8 != (long *)0x0);
      if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
        plVar6 = plVar1;
      }
    }
    if (plVar6 == (long *)(*(long *)(param_1 + 8) + 8)) {
      uVar5 = FUN_0086ac5c(0x20);
      FUN_002c318c(local_78,param_2);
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
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* try { // try from 0075cf58 to 0085cf63 has its CatchHandler @ 0075eb5c */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065d06c | FUN_0075d06c */

void FUN_0075d06c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xaafdd6fa5c09f2d3;
  local_40 = 0xbca09ce05115f2d2;
  local_30 = 0xcffc9eea450ef2c2;
  if (((DAT_0098c288 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c288), iVar2 != 0)) {
    FUN_0075d150(&DAT_0098d7df,&local_40);
    __cxa_atexit(FUN_0075d220,&DAT_0098d7df,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c288);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065d150 | FUN_0075d150 */

void FUN_0075d150(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0075d19c to 0085d1b7 has its CatchHandler @ 0075ec48 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 0075d1b8 to 0085d27f has its CatchHandler @ 0075ccac */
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


/* ELF VA 0x0065d220 | FUN_0075d220 */

void FUN_0075d220(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0065d230 | FUN_0075d230 */

void FUN_0075d230(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xcf8ffb89377b9db1;
    *param_1 = *param_1 ^ 0xcf8ffb89377b9db1;
    param_1[2] = param_1[2] ^ 0xcf8ffb89377b9db1;
  }
  return;
}


/* ELF VA 0x0065d26c | FUN_0075d26c */

void FUN_0075d26c(void)

{
  int iVar1;
  
                    /* try { // try from 0075d280 to 0085d287 has its CatchHandler @ 0075ec14 */
  if (((DAT_0098c2a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c2a0), iVar1 != 0)) {
    DAT_0098d2a8 = 1;
    DAT_0098d2a0 = 0x491f16f4509b9c0d;
    __cxa_atexit(FUN_0075d310,&DAT_0098d2a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c2a0);
    return;
  }
                    /* try { // try from 0075d288 to 0085d337 has its CatchHandler @ 0075ccac */
  return;
}


/* ELF VA 0x0065d2e8 | FUN_0075d2e8 */

void FUN_0075d2e8(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x4971799d23e9f97b;
  }
  return;
}


/* ELF VA 0x0065d310 | FUN_0075d310 */

void FUN_0075d310(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0065d31c | FUN_0075d31c */

void FUN_0075d31c(void)

{
  int iVar1;
  
                    /* try { // try from 0075d34c to 0085d353 has its CatchHandler @ 0075ebfc */
  if (((DAT_0098c2b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c2b8), iVar1 != 0)) {
    DAT_0098d5ae = 1;
    DAT_0098d5a0 = 0x2c1f10f1469a9819;
    DAT_0098d5a8 = 0x4d809224;
    DAT_0098d5ac = 0x79f9;
    __cxa_atexit(FUN_0075d410,&DAT_0098d5a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c2b8);
    return;
  }
                    /* try { // try from 0075d338 to 0085d33b has its CatchHandler @ 0075ec48 */
  return;
}


/* ELF VA 0x0065d3ac | FUN_0075d3ac */

void FUN_0075d3ac(ulong *param_1)

{
                    /* try { // try from 0075d3b4 to 0085d3b7 has its CatchHandler @ 0075ec48 */
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x9d;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x79;
    *param_1 = *param_1 ^ 0x4971799d23e9f97b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x23e9f97b;
  }
  return;
}


/* ELF VA 0x0065d410 | FUN_0075d410 */

void FUN_0075d410(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0065d420 | FUN_0075d420 */

void FUN_0075d420(void)

{
  int iVar1;
  
  if (((DAT_0098c2d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c2d0), iVar1 != 0)) {
                    /* try { // try from 0075d46c to 0085d477 has its CatchHandler @ 0075ec8c */
    DAT_0098c0ca = 1;
    DAT_0098c0c4 = 0x40868d08;
    DAT_0098c0c8 = 0x79f6;
    __cxa_atexit(FUN_0075d500,&DAT_0098c0c4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c2d0);
    return;
  }
  return;
}


/* ELF VA 0x0065d4b0 | FUN_0075d4b0 */

void FUN_0075d4b0(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9d;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x79;
    *param_1 = *param_1 ^ 0x23e9f97b;
  }
  return;
}


/* ELF VA 0x0065d500 | FUN_0075d500 */

void FUN_0075d500(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0065d510 | FUN_0075d510 */

void FUN_0075d510(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc5b23aa1bee72451;
  local_40 = 0xceba0cbebcfa354c;
  local_30 = 0x3f;
                    /* try { // try from 0075d550 to 0085d557 has its CatchHandler @ 0075ec6c */
                    /* try { // try from 0075d57c to 0085d587 has its CatchHandler @ 0075ec74 */
                    /* try { // try from 0075d588 to 0085d73f has its CatchHandler @ 0075ccac */
  if (((DAT_0098c2e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c2e8), iVar2 != 0)) {
    FUN_0075d628(&DAT_0098d635,&local_40);
    __cxa_atexit(FUN_0075d6c0,&DAT_0098d635,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c2e8);
  }
                    /* try { // try from 0075d558 to 0085d57b has its CatchHandler @ 0075ccac */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065d5f4 | FUN_0075d5f4 */

void FUN_0075d5f4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x3f;
    param_1[1] = param_1[1] ^ 0xabdd53d5df95413f;
    *param_1 = *param_1 ^ 0xabdd53d5df95413f;
  }
  return;
}


/* ELF VA 0x0065d628 | FUN_0075d628 */

void FUN_0075d628(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0065d6c0 | FUN_0075d6c0 */

void FUN_0075d6c0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0065d6d0 | FUN_0075d6d0 */

void FUN_0075d6d0(void)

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
  uStack_48 = 0x587088eac3e0;
  local_50 = 0x42b85270bcebe3e1;
  uStack_3a = 0xd3813383938b11e9;
  uStack_42 = 0x1049;
  uStack_40 = 0x21fd98a93b0;
                    /* try { // try from 0075d740 to 0085d743 has its CatchHandler @ 0075ec50 */
                    /* try { // try from 0075d744 to 0085db6f has its CatchHandler @ 0075ccac */
  if (((DAT_0098c300 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c300), iVar2 != 0)) {
    FUN_00337ae0(&DAT_0098d816,&local_50);
    __cxa_atexit(FUN_00337be0,&DAT_0098d816,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c300);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065d7b4 | FUN_0075d7b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0075d7b4(void)

{
  int iVar1;
  
  if (((DAT_0098c318 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c318), iVar1 != 0)) {
    DAT_0098de90 = 0xfbe8e498b4757307;
    DAT_0098de88 = 0xaebcbec8e71c22f6;
    DAT_0098dea0._0_3_ = 0x1c83a2;
    DAT_0098de98 = 0xfae6e4a4b5797399;
    ram0x0098deab = 0xcd11f795bdb4c8e5;
    DAT_0098dea0._3_5_ = 0xaabc80c9e5;
    DAT_0098dea8._0_3_ = 0x1c20f6;
    DAT_0098deb3 = 1;
    DAT_0098de50 = 0x9ebdb7c8dd1d11f7;
    DAT_0098de48 = 0x95bd88c9d41d1df7;
    DAT_0098de60 = 0xbede4acb54a729a;
    DAT_0098de58 = 0xfbeee4a9b5767307;
    DAT_0098de70 = 0xfbdee5adb5737398;
    DAT_0098de68 = 0xfb4dbac8de1d17f7;
    DAT_0098de80 = 0x93bdb2c84575739d;
    DAT_0098de78 = 0xfbdfe5a7b54f7299;
    __cxa_atexit(FUN_0075d84c,&DAT_0098de48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c318);
    return;
  }
  return;
}


/* ELF VA 0x0065d84c | FUN_0075d84c */

void FUN_0075d84c(undefined8 *param_1)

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


/* ELF VA 0x0065d868 | FUN_0075d868 */

void FUN_0075d868(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xd094e5a1ee928288;
  local_40 = 0xd28efba0ec9f8089;
  local_30 = 0xe183;
  if (((DAT_0098c330 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c330), iVar2 != 0)) {
    FUN_0075d94c(&DAT_0098d67d,&local_40);
    __cxa_atexit(FUN_0075d9ec,&DAT_0098d67d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c330);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065d94c | FUN_0075d94c */

void FUN_0075d94c(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x0065d9ec | FUN_0075d9ec */

void FUN_0075d9ec(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0065d9fc | FUN_0075d9fc */

void FUN_0075d9fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xed;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xe1;
    param_1[1] = param_1[1] ^ 0xbfe78f8f8debe1ed;
    *param_1 = *param_1 ^ 0xbfe78f8f8debe1ed;
  }
  return;
}


/* ELF VA 0x0065da40 | FUN_0075da40 */

undefined * FUN_0075da40(void)

{
  int iVar1;
  
  if (((DAT_0098c340 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c340), iVar1 != 0)) {
    FUN_0075dc14();
    FUN_0075de5c(&DAT_0098d930);
    DAT_0098c338 = &DAT_0098d930;
    FUN_00850a04(&DAT_0098c340);
    return DAT_0098c338;
  }
  return DAT_0098c338;
}


/* ELF VA 0x0065dadc | FUN_0075dadc */

undefined * FUN_0075dadc(void)

{
  int iVar1;
  
  if (((DAT_0098c358 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c358), iVar1 != 0)) {
    FUN_0075de9c();
    FUN_0038a19c(&DAT_0098d835);
    DAT_0098c350 = &DAT_0098d835;
    FUN_00850a04(&DAT_0098c358);
    return DAT_0098c350;
  }
  return DAT_0098c350;
}


/* ELF VA 0x0065db78 | FUN_0075db78 */

undefined * FUN_0075db78(void)

{
  int iVar1;
  
  if (((DAT_0098c370 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c370), iVar1 != 0)) {
    FUN_0075df80();
    FUN_00558928(&DAT_0098d855);
    DAT_0098c368 = &DAT_0098d855;
    FUN_00850a04(&DAT_0098c370);
    return DAT_0098c368;
  }
                    /* try { // try from 0075dba0 to 0085dbab has its CatchHandler @ 0075ecfc */
  return DAT_0098c368;
}


/* ELF VA 0x0065dc14 | FUN_0075dc14 */

void FUN_0075dc14(void)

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
  uStack_48 = 0x425d87060f4fff93;
  local_50 = 0x4360869d6a2f92f7;
  uStack_38 = 0x1132ef6d582e91f7;
  uStack_40 = 0x1332e86dff73fea6;
  local_30 = 0x93c3db6c5d2e9ff7;
                    /* try { // try from 0075dc88 to 0085dc97 has its CatchHandler @ 0075ebc4 */
  if (((DAT_0098c348 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c348), iVar2 != 0)) {
    FUN_0075dcf8(&DAT_0098d930,&local_50);
    __cxa_atexit(FUN_0075de48,&DAT_0098d930,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c348);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065dcf8 | FUN_0075dcf8 */

void FUN_0075dcf8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0075dd44 to 0085dd4b has its CatchHandler @ 0075eca8 */
  param_1[8] = param_2[8];
                    /* try { // try from 0075dd4c to 0085dd73 has its CatchHandler @ 0075ccac */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0075dd74 to 0085dd7f has its CatchHandler @ 0075eccc */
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
                    /* try { // try from 0075de20 to 0085de27 has its CatchHandler @ 0075eca4 */
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 0075de28 to 0085de4f has its CatchHandler @ 0075ccac */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  return;
}


/* ELF VA 0x0065de48 | FUN_0075de48 */

void FUN_0075de48(undefined8 *param_1)

{
                    /* try { // try from 0075de50 to 0085de5b has its CatchHandler @ 0075ecb0 */
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0065de5c | FUN_0075de5c */

void FUN_0075de5c(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0x93e357bddfff2f27;
    *param_1 = *param_1 ^ 0x93e357bddfff2f27;
    param_1[3] = param_1[3] ^ 0x93e357bddfff2f27;
    param_1[2] = param_1[2] ^ 0x93e357bddfff2f27;
    param_1[4] = param_1[4] ^ 0x93e357bddfff2f27;
  }
  return;
}


/* ELF VA 0x0065de9c | FUN_0075de9c */

void FUN_0075de9c(void)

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
                    /* try { // try from 0075deb8 to 0085debb has its CatchHandler @ 0075eb18 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x675e2216454f6e;
  local_50 = 0xfa6767231e45726f;
  uStack_39 = 0xb7f5737a201f039f;
  uStack_41 = 0xf6;
  uStack_40 = 0x5437b151e9f;
  if (((DAT_0098c360 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c360), iVar2 != 0)) {
    FUN_0038a080(&DAT_0098d835,&local_50);
    __cxa_atexit(FUN_0038a188,&DAT_0098d835,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c360);
  }
                    /* try { // try from 0075def0 to 0085def3 has its CatchHandler @ 0075eb04 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065df80 | FUN_0075df80 */

void FUN_0075df80(void)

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
  uStack_48 = 0xe5e02dc95d7273;
  local_50 = 0x20e5dd2cc85d7b73;
  uStack_39 = 0x357d46a934151345;
  uStack_41 = 0x28;
  uStack_40 = 0xb18cddc05d4e72;
  if (((DAT_0098c378 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c378), iVar2 != 0)) {
                    /* try { // try from 0075e008 to 0085e013 has its CatchHandler @ 0075ebe8 */
    FUN_0055880c(&DAT_0098d855,&local_50);
    __cxa_atexit(FUN_00558914,&DAT_0098d855,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c378);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0075dfdc to 0085dfe3 has its CatchHandler @ 0075eb9c */
                    /* try { // try from 0075dfe4 to 0085e007 has its CatchHandler @ 0075ccac */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065e064 | FUN_0075e064 */

void FUN_0075e064(void)

{
  int iVar1;
  
                    /* try { // try from 0075e070 to 0085e09f has its CatchHandler @ 0075ec08 */
  if (((DAT_0098c398 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c398), iVar1 != 0)) {
                    /* try { // try from 0075e0a8 to 0085e0bb has its CatchHandler @ 0075ebc0 */
                    /* try { // try from 0075e0bc to 0085e13b has its CatchHandler @ 0075ccac */
    DAT_0098c390 = 0x1d51f2614e8c514;
    __cxa_atexit(FUN_0075e144,&DAT_0098c390,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c398);
    return;
  }
  return;
}


/* ELF VA 0x0065e0e4 | FUN_0075e0e4 */

void FUN_0075e0e4(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4d;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x25;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xd5;
                    /* try { // try from 0075e13c to 0085e147 has its CatchHandler @ 0075ea84 */
    *param_1 = *param_1 ^ 0x7787b167;
  }
  return;
}


/* ELF VA 0x0065e144 | FUN_0075e144 */

void FUN_0075e144(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0065e154 | FUN_0075e154 */

void FUN_0075e154(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x2287b0496a16b96c;
  local_40 = 0x7ed4ad462812a971;
  local_30 = 0xd;
  if (((DAT_0098c3b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c3b0), iVar2 != 0)) {
                    /* try { // try from 0075e1d8 to 0085e1db has its CatchHandler @ 0075ea98 */
    FUN_0075e270(&DAT_0098d647,&local_40);
    __cxa_atexit(FUN_0075e308,&DAT_0098d647,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c3b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065e238 | FUN_0075e238 */

void FUN_0075e238(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xd;
    param_1[1] = param_1[1] ^ 0x13bdc327057fcd0d;
    *param_1 = *param_1 ^ 0x13bdc327057fcd0d;
  }
  return;
}


/* ELF VA 0x0065e270 | FUN_0075e270 */

void FUN_0075e270(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x11] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0075e2a0 to 0085e2a7 has its CatchHandler @ 0075ed14 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 0075e2c8 to 0085e2cf has its CatchHandler @ 0075ecf4 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 0075e2e4 to 0085e2eb has its CatchHandler @ 0075ecdc */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  return;
}


/* ELF VA 0x0065e308 | FUN_0075e308 */

void FUN_0075e308(undefined8 *param_1)

{
                    /* try { // try from 0075e30c to 0085e313 has its CatchHandler @ 0075ecf4 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0065e318 | FUN_0075e318 */

void FUN_0075e318(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 0075e328 to 0085e32f has its CatchHandler @ 0075ecd8 */
  lVar1 = tpidr_el0;
                    /* try { // try from 0075e330 to 0085e33b has its CatchHandler @ 0075ccac */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0075e33c to 0085e34f has its CatchHandler @ 0075ecb8 */
  uStack_38 = 0x2387b0496a16b96c;
  local_40 = 0x7ed4ad462812a971;
  local_30 = 0xd;
  if (((DAT_0098c3c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c3c8), iVar2 != 0)) {
                    /* try { // try from 0075e39c to 0085e3a3 has its CatchHandler @ 0075ecd4 */
    FUN_0075e270(&DAT_0098d659,&local_40);
                    /* try { // try from 0075e3b8 to 0085e3bf has its CatchHandler @ 0075ecb4 */
    __cxa_atexit(FUN_0075e308,&DAT_0098d659,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c3c8);
  }
                    /* try { // try from 0075e364 to 0085e37b has its CatchHandler @ 0075eca0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065e3fc | FUN_0075e3fc */

void FUN_0075e3fc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined3 uStack_48;
  undefined5 local_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
                    /* try { // try from 0075e400 to 0085e407 has its CatchHandler @ 0075ec98 */
                    /* try { // try from 0075e408 to 0085e417 has its CatchHandler @ 0075ecd0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0075e42c to 0085e433 has its CatchHandler @ 0075ec94 */
  uStack_58 = 0x68e9eb09526f755c;
  local_60 = 0x68e9e7095a6f485d;
  uStack_48 = 0x42533;
  uStack_50 = 0xd8385673f0025ad;
  uStack_3d = 0xbf98e2a94a209acf;
  local_45 = 0xd84856c3f;
  uStack_40 = 0xa2535;
                    /* try { // try from 0075e46c to 0085e473 has its CatchHandler @ 0075ecd4 */
  if (((DAT_0098c3e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c3e0), iVar2 != 0)) {
    FUN_0075e4e0(&DAT_0098d988,&local_60);
                    /* try { // try from 0075e488 to 0085e48f has its CatchHandler @ 0075ec9c */
                    /* try { // try from 0075e490 to 0085e49f has its CatchHandler @ 0075ec88 */
    __cxa_atexit(FUN_0075e648,&DAT_0098d988,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c3e0);
  }
                    /* try { // try from 0075e448 to 0085e44f has its CatchHandler @ 0075ecac */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065e4e0 | FUN_0075e4e0 */

void FUN_0075e4e0(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0075e4e8 to 0085e4f7 has its CatchHandler @ 0075ec80 */
  param_1[0x2b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0075e50c to 0085e513 has its CatchHandler @ 0075ec60 */
  param_1[4] = param_2[4];
                    /* try { // try from 0075e514 to 0085e523 has its CatchHandler @ 0075ec7c */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 0075e538 to 0085e53f has its CatchHandler @ 0075ec5c */
  param_1[9] = param_2[9];
                    /* try { // try from 0075e540 to 0085e553 has its CatchHandler @ 0075ec78 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0075e568 to 0085e56f has its CatchHandler @ 0075ec58 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 0075e584 to 0085e58b has its CatchHandler @ 0075ec70 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 0075e5a0 to 0085e5a3 has its CatchHandler @ 0075ec54 */
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0075e5a4 to 0085e5b3 has its CatchHandler @ 0075ec40 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 0075e5c8 to 0085e5cf has its CatchHandler @ 0075eba4 */
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 0075e5d0 to 0085e5e3 has its CatchHandler @ 0075ec0c */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 0075e5f8 to 0085e5ff has its CatchHandler @ 0075eba0 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* try { // try from 0075e614 to 0085e61b has its CatchHandler @ 0075ec28 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 0075e630 to 0085e637 has its CatchHandler @ 0075ec04 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  return;
}


/* ELF VA 0x0065e648 | FUN_0075e648 */

void FUN_0075e648(undefined8 *param_1)

{
                    /* try { // try from 0075e64c to 0085e653 has its CatchHandler @ 0075ebe4 */
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
                    /* try { // try from 0075e654 to 0085e667 has its CatchHandler @ 0075ebbc */
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0065e65c | FUN_0075e65c */

undefined * FUN_0075e65c(void)

{
  int iVar1;
  
  if (((DAT_0098c3f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c3f0), iVar1 != 0)) {
    FUN_0075e860();
                    /* try { // try from 0075e6a8 to 0085e6af has its CatchHandler @ 0075eb68 */
                    /* try { // try from 0075e6b0 to 0085e6bf has its CatchHandler @ 0075ec40 */
    FUN_0075ea78(&DAT_0098d875);
    DAT_0098c3e8 = &DAT_0098d875;
    FUN_00850a04(&DAT_0098c3f0);
                    /* try { // try from 0075e6d4 to 0085e6db has its CatchHandler @ 0075eb64 */
                    /* try { // try from 0075e6dc to 0085e6eb has its CatchHandler @ 0075eb74 */
    return DAT_0098c3e8;
  }
                    /* try { // try from 0075e67c to 0085e683 has its CatchHandler @ 0075eb98 */
                    /* try { // try from 0075e684 to 0085e693 has its CatchHandler @ 0075ec40 */
  return DAT_0098c3e8;
}


/* ELF VA 0x0065e6f8 | FUN_0075e6f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0075e6f8(void)

{
  int iVar1;
  
                    /* try { // try from 0075e700 to 0085e707 has its CatchHandler @ 0075eb30 */
                    /* try { // try from 0075e708 to 0085e717 has its CatchHandler @ 0075eb6c */
                    /* try { // try from 0075e734 to 0085e757 has its CatchHandler @ 0075ccac */
  if (((DAT_0098c408 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c408), iVar1 != 0)) {
    FUN_0075eac0();
    if (DAT_0098dd30 != '\0') {
                    /* try { // try from 0075e758 to 0085e75f has its CatchHandler @ 0075eb7c */
      DAT_0098dd30 = '\0';
      _DAT_0098dcf0 = _DAT_0098dcf0 ^ 0xc7d3dbfd570fc78f;
      uRam000000000098dcf8 = uRam000000000098dcf8 ^ 0xc7d3dbfd570fc78f;
      _DAT_0098dd00 = _DAT_0098dd00 ^ 0xc7d3dbfd570fc78f;
      uRam000000000098dd08 = uRam000000000098dd08 ^ 0xc7d3dbfd570fc78f;
                    /* try { // try from 0075e774 to 0085e77f has its CatchHandler @ 0075ea70 */
      _DAT_0098dd10 = _DAT_0098dd10 ^ 0xc7d3dbfd570fc78f;
      uRam000000000098dd18 = uRam000000000098dd18 ^ 0xc7d3dbfd570fc78f;
      _DAT_0098dd20 = _DAT_0098dd20 ^ 0xc7d3dbfd570fc78f;
      uRam000000000098dd28 = uRam000000000098dd28 ^ 0xc7d3dbfd570fc78f;
    }
    DAT_0098c400 = &DAT_0098dcf0;
    FUN_00850a04(&DAT_0098c408);
    return DAT_0098c400;
  }
                    /* try { // try from 0075e72c to 0085e733 has its CatchHandler @ 0075eb2c */
  return DAT_0098c400;
}


/* ELF VA 0x0065e7c4 | FUN_0075e7c4 */

undefined * FUN_0075e7c4(void)

{
  int iVar1;
  
                    /* try { // try from 0075e7d0 to 0085e7df has its CatchHandler @ 0075eb54 */
                    /* try { // try from 0075e7fc to 0085e80b has its CatchHandler @ 0075eb90 */
  if (((DAT_0098c420 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c420), iVar1 != 0)) {
    FUN_0075edc8();
    FUN_0075eff4(&DAT_0098d898);
                    /* try { // try from 0075e820 to 0085e827 has its CatchHandler @ 0075eae8 */
                    /* try { // try from 0075e828 to 0085e837 has its CatchHandler @ 0075eb90 */
    DAT_0098c418 = &DAT_0098d898;
    FUN_00850a04(&DAT_0098c420);
    return DAT_0098c418;
  }
                    /* try { // try from 0075e7f4 to 0085e7fb has its CatchHandler @ 0075eaec */
  return DAT_0098c418;
}


/* ELF VA 0x0065e860 | FUN_0075e860 */

void FUN_0075e860(void)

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
                    /* try { // try from 0075e878 to 0085e87f has its CatchHandler @ 0075eae0 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x6b7ffc537b4fae1f;
  local_50 = 0x6e7ff253704fa41f;
  uStack_38 = 0xa2d92001420c9ef;
  uStack_40 = 0x627fc852784f981e;
                    /* try { // try from 0075e894 to 0085e89f has its CatchHandler @ 0075ea50 */
  local_30 = 0x1943;
                    /* try { // try from 0075e8cc to 0085e8d3 has its CatchHandler @ 0075eb58 */
  if (((DAT_0098c3f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c3f8), iVar2 != 0)) {
                    /* try { // try from 0075e8e8 to 0085e8ef has its CatchHandler @ 0075eb4c */
    FUN_0075e944(&DAT_0098d875,&local_50);
                    /* try { // try from 0075e904 to 0085e90b has its CatchHandler @ 0075eb48 */
    __cxa_atexit(FUN_0075ea64,&DAT_0098d875,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c3f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065e944 | FUN_0075e944 */

void FUN_0075e944(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x22] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0075e958 to 0085e95f has its CatchHandler @ 0075eb44 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0075e970 to 0085e973 has its CatchHandler @ 0075eab8 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 0075e9a8 to 0085e9ab has its CatchHandler @ 0075eab4 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 0075e9e0 to 0085e9e3 has its CatchHandler @ 0075eab0 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 0075ea18 to 0085ea1b has its CatchHandler @ 0075eaac */
                    /* try { // try from 0075ea1c to 0085edc3 has its CatchHandler @ 0075ccac */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 0075e920 with catch @ 0075ea40 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 0075e894 with catch @ 0075ea50 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 0075e7ac with catch @ 0075ea60 */
  return;
}


/* ELF VA 0x0065ea64 | FUN_0075ea64 */

void FUN_0075ea64(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
                    /* catch() { ... } // from try @ 0075e774 with catch @ 0075ea70 */
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0065ea78 | FUN_0075ea78 */

void FUN_0075ea78(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
                    /* catch() { ... } // from try @ 0075e13c with catch @ 0075ea84 */
                    /* catch() { ... } // from try @ 0075e1d8 with catch @ 0075ea98 */
    *(undefined1 *)((long)param_1 + 0x22) = 0;
                    /* catch() { ... } // from try @ 0075ea18 with catch @ 0075eaac */
                    /* catch() { ... } // from try @ 0075e9e0 with catch @ 0075eab0 */
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xcf;
                    /* catch() { ... } // from try @ 0075e9a8 with catch @ 0075eab4 */
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x19;
    param_1[1] = param_1[1] ^ 0xdbaf4383c59f19cf;
    *param_1 = *param_1 ^ 0xdbaf4383c59f19cf;
                    /* catch() { ... } // from try @ 0075e970 with catch @ 0075eab8 */
    param_1[3] = param_1[3] ^ 0xdbaf4383c59f19cf;
    param_1[2] = param_1[2] ^ 0xdbaf4383c59f19cf;
  }
  return;
}


/* ELF VA 0x0065eac0 | FUN_0075eac0 */

void FUN_0075eac0(void)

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
  
                    /* catch() { ... } // from try @ 0075df54 with catch @ 0075eacc */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0075e878 with catch @ 0075eae0 */
                    /* catch() { ... } // from try @ 0075e84c with catch @ 0075eae4 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0075e820 with catch @ 0075eae8 */
                    /* catch() { ... } // from try @ 0075e7f4 with catch @ 0075eaec */
  uStack_68 = 0x7a03572cecdf795f;
  local_70 = 0x7503672defdf465e;
  uStack_58 = 0x17690b468784160e;
  uStack_60 = 0x16520addd8de775f;
  uStack_48 = 0x17f3652dd5de465e;
  local_50 = 0x7203672de5dfe73f;
  uStack_38 = 0xc7630b4e87b11734;
  uStack_40 = 0x17630b7f86bf1735;
                    /* catch() { ... } // from try @ 0075def0 with catch @ 0075eb04 */
                    /* catch() { ... } // from try @ 0075e72c with catch @ 0075eb2c */
                    /* catch() { ... } // from try @ 0075e700 with catch @ 0075eb30 */
  if (((DAT_0098c410 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c410), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0075e958 with catch @ 0075eb44 */
                    /* catch() { ... } // from try @ 0075e904 with catch @ 0075eb48 */
    FUN_0075eba4(&DAT_0098dcf0,&local_70);
                    /* catch() { ... } // from try @ 0075e8e8 with catch @ 0075eb4c */
                    /* catch() { ... } // from try @ 0075e854 with catch @ 0075eb50 */
                    /* catch() { ... } // from try @ 0075e7d0 with catch @ 0075eb54 */
                    /* catch() { ... } // from try @ 0075e8cc with catch @ 0075eb58 */
                    /* catch() { ... } // from try @ 0075cf58 with catch @ 0075eb5c */
                    /* catch() { ... } // from try @ 0075e6d4 with catch @ 0075eb64 */
    __cxa_atexit(FUN_0075edb4,&DAT_0098dcf0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0075e6a8 with catch @ 0075eb68 */
                    /* catch() { ... } // from try @ 0075e708 with catch @ 0075eb6c */
    FUN_00850a04(&DAT_0098c410);
                    /* catch() { ... } // from try @ 0075e6dc with catch @ 0075eb74 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0075deb8 with catch @ 0075eb18 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0075e5f8 with catch @ 0075eba0 */
  __stack_chk_fail();
}


/* ELF VA 0x0065eba4 | FUN_0075eba4 */

void FUN_0075eba4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x40] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0075e654 with catch @ 0075ebbc */
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 0075e0a8 with catch @ 0075ebc0 */
                    /* catch() { ... } // from try @ 0075dc88 with catch @ 0075ebc4 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 0075e64c with catch @ 0075ebe4 */
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0075e008 with catch @ 0075ebe8 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 0075d34c with catch @ 0075ebfc */
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 0075e630 with catch @ 0075ec04 */
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 0075e070 with catch @ 0075ec08 */
                    /* catch() { ... } // from try @ 0075e5d0 with catch @ 0075ec0c */
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 0075d280 with catch @ 0075ec14 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 0075e614 with catch @ 0075ec28 */
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 0075d064 with catch @ 0075ec30 */
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 0075d140 with catch @ 0075ec38 */
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 0075e5a4 with catch @ 0075ec40
                       catch() { ... } // from try @ 0075e684 with catch @ 0075ec40
                       catch() { ... } // from try @ 0075e6b0 with catch @ 0075ec40 */
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 0075d19c with catch @ 0075ec48
                       catch() { ... } // from try @ 0075d338 with catch @ 0075ec48
                       catch() { ... } // from try @ 0075d3b4 with catch @ 0075ec48 */
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 0075d740 with catch @ 0075ec50 */
                    /* catch() { ... } // from try @ 0075e5a0 with catch @ 0075ec54 */
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 0075e568 with catch @ 0075ec58 */
                    /* catch() { ... } // from try @ 0075e538 with catch @ 0075ec5c */
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 0075e50c with catch @ 0075ec60 */
                    /* catch() { ... } // from try @ 0075e4e0 with catch @ 0075ec64 */
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 0075e4b4 with catch @ 0075ec68 */
                    /* catch() { ... } // from try @ 0075d550 with catch @ 0075ec6c */
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 0075e584 with catch @ 0075ec70 */
                    /* catch() { ... } // from try @ 0075d57c with catch @ 0075ec74 */
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 0075e540 with catch @ 0075ec78 */
                    /* catch() { ... } // from try @ 0075e514 with catch @ 0075ec7c */
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 0075e4e8 with catch @ 0075ec80 */
                    /* catch() { ... } // from try @ 0075e4bc with catch @ 0075ec84 */
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 0075e490 with catch @ 0075ec88 */
                    /* catch() { ... } // from try @ 0075d46c with catch @ 0075ec8c */
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 0075e42c with catch @ 0075ec94 */
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 0075e400 with catch @ 0075ec98 */
                    /* catch() { ... } // from try @ 0075e488 with catch @ 0075ec9c */
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 0075e364 with catch @ 0075eca0 */
                    /* catch() { ... } // from try @ 0075de20 with catch @ 0075eca4 */
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 0075dd44 with catch @ 0075eca8 */
                    /* catch() { ... } // from try @ 0075e448 with catch @ 0075ecac */
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 0075de50 with catch @ 0075ecb0 */
                    /* catch() { ... } // from try @ 0075e3b8 with catch @ 0075ecb4 */
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 0075e33c with catch @ 0075ecb8 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 0075e3d4 with catch @ 0075ecc8 */
                    /* catch() { ... } // from try @ 0075dd74 with catch @ 0075eccc */
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 0075e3dc with catch @ 0075ecd0
                       catch() { ... } // from try @ 0075e408 with catch @ 0075ecd0 */
                    /* catch() { ... } // from try @ 0075e39c with catch @ 0075ecd4
                       catch() { ... } // from try @ 0075e46c with catch @ 0075ecd4 */
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 0075e328 with catch @ 0075ecd8 */
                    /* catch() { ... } // from try @ 0075e2e4 with catch @ 0075ecdc */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* catch() { ... } // from try @ 0075e2c8 with catch @ 0075ecf4
                       catch() { ... } // from try @ 0075e30c with catch @ 0075ecf4 */
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 0075db70 with catch @ 0075ecf8 */
                    /* catch() { ... } // from try @ 0075dba0 with catch @ 0075ecfc */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 0075e2a0 with catch @ 0075ed14 */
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


/* ELF VA 0x0065edb4 | FUN_0075edb4 */

void FUN_0075edb4(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
                    /* try { // try from 0075edc4 to 0085ee93 has its CatchHandler @ 0075edc4
                       catch() { ... } // from try @ 0075edc4 with catch @ 0075edc4
                       catch() { ... } // from try @ 0075ef24 with catch @ 0075edc4
                       catch() { ... } // from try @ 0075f3a0 with catch @ 0075edc4
                       catch() { ... } // from try @ 0075f88c with catch @ 0075edc4
                       catch() { ... } // from try @ 0075fba8 with catch @ 0075edc4
                       catch() { ... } // from try @ 0075fc5c with catch @ 0075edc4
                       catch() { ... } // from try @ 0075fe5c with catch @ 0075edc4
                       catch() { ... } // from try @ 0075ff18 with catch @ 0075edc4
                       catch() { ... } // from try @ 00760010 with catch @ 0075edc4
                       catch() { ... } // from try @ 007601d4 with catch @ 0075edc4
                       catch() { ... } // from try @ 00760408 with catch @ 0075edc4
                       catch() { ... } // from try @ 00760800 with catch @ 0075edc4
                       catch() { ... } // from try @ 00760c30 with catch @ 0075edc4
                       catch() { ... } // from try @ 00761000 with catch @ 0075edc4
                       catch() { ... } // from try @ 007610d0 with catch @ 0075edc4
                       catch() { ... } // from try @ 007611b4 with catch @ 0075edc4
                       catch() { ... } // from try @ 00761314 with catch @ 0075edc4
                       catch() { ... } // from try @ 007613fc with catch @ 0075edc4
                       catch() { ... } // from try @ 007614b8 with catch @ 0075edc4
                       catch() { ... } // from try @ 00761a7c with catch @ 0075edc4
                       catch() { ... } // from try @ 00761e10 with catch @ 0075edc4
                       catch() { ... } // from try @ 00761ef0 with catch @ 0075edc4
                       catch() { ... } // from try @ 007620c0 with catch @ 0075edc4 */
  return;
}


/* ELF VA 0x0065edc8 | FUN_0075edc8 */

void FUN_0075edc8(void)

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
  uStack_48 = 0x68c727a626adad35;
  local_50 = 0x67c717a725ad9234;
  uStack_38 = 0x5ad7bcc4df6c264;
  uStack_40 = 0x4967a5712aca335;
  local_30 = 0x9d5d2955;
  if (((DAT_0098c428 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c428), iVar2 != 0)) {
    FUN_0075eeb0(&DAT_0098d898,&local_50);
    __cxa_atexit(FUN_0075efe0,&DAT_0098d898,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c428);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065eeb0 | FUN_0075eeb0 */

void FUN_0075eeb0(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0075eeb8 to 0085eec7 has its CatchHandler @ 00761ffc */
  param_1[0x24] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 0075eee8 to 0085ef23 has its CatchHandler @ 0076204c */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 0075ef24 to 0085f10b has its CatchHandler @ 0075edc4 */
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
  return;
}


/* ELF VA 0x0065efe0 | FUN_0075efe0 */

void FUN_0075efe0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0065eff4 | FUN_0075eff4 */

void FUN_0075eff4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0xd517ab779d7d13e5;
    *param_1 = *param_1 ^ 0xd517ab779d7d13e5;
    param_1[3] = param_1[3] ^ 0xd517ab779d7d13e5;
    param_1[2] = param_1[2] ^ 0xd517ab779d7d13e5;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x9d7d13e5;
  }
  return;
}


/* ELF VA 0x0065f03c | FUN_0075f03c */

void FUN_0075f03c(void)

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
  uStack_58 = 0x22d1fc9446787b34;
  local_60 = 0xe220f69472797b34;
  uStack_48 = 0x9446787934;
  uStack_50 = 0xdf215728a8dd8890;
  uStack_3b = 0x4545787534e220c5;
  local_43 = 0xe320f4;
  uStack_40 = 0x9545787a34;
  if (((DAT_0098c440 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c440), iVar2 != 0)) {
    FUN_00577bb8(&DAT_0098d9e8,&local_60);
    __cxa_atexit(FUN_00577d30,&DAT_0098d9e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c440);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065f120 | FUN_0075f120 */

void FUN_0075f120(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined5 uStack_38;
  undefined3 local_33;
  undefined5 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0075f150 to 0085f157 has its CatchHandler @ 00761ca4 */
  uStack_48 = 0xfcad4b5f20bde31c;
  local_50 = 0xfcad475f28bdde1d;
  uStack_38 = 0x5f2cbde21c;
  uStack_40 = 0x69f224334dd5b3ed;
  local_33 = 0xc9ac4b;
  uStack_30 = 0x8f25bdd91d;
                    /* try { // try from 0075f158 to 0085f167 has its CatchHandler @ 00761ca0 */
  if (((DAT_0098c458 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c458), iVar2 != 0)) {
    FUN_0075f204(&DAT_0098d8bd,&local_50);
                    /* try { // try from 0075f1b0 to 0085f1bb has its CatchHandler @ 00761c8c */
    __cxa_atexit(FUN_0075f33c,&DAT_0098d8bd,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c458);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065f204 | FUN_0075f204 */

void FUN_0075f204(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x25] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0075f224 to 0085f23b has its CatchHandler @ 00761c60 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 0075f26c to 0085f273 has its CatchHandler @ 00761c48 */
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0075f274 to 0085f283 has its CatchHandler @ 00761c38 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0075f284 to 0085f293 has its CatchHandler @ 00761c20 */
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
                    /* try { // try from 0075f308 to 0085f30f has its CatchHandler @ 00761b28 */
  param_1[0x1f] = param_2[0x1f];
                    /* try { // try from 0075f310 to 0085f31f has its CatchHandler @ 00761b18 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 0075f320 to 0085f333 has its CatchHandler @ 00761b00 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  return;
}


/* ELF VA 0x0065f33c | FUN_0075f33c */

void FUN_0075f33c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0065f350 | FUN_0075f350 */

void FUN_0075f350(ulong *param_1)

{
                    /* try { // try from 0075f358 to 0085f377 has its CatchHandler @ 00761abc */
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x8f;
                    /* try { // try from 0075f398 to 0085f39f has its CatchHandler @ 00761ab8 */
    param_1[1] = param_1[1] ^ 0x497df58f9d6d63cd;
    *param_1 = *param_1 ^ 0x497df58f9d6d63cd;
    param_1[3] = param_1[3] ^ 0x497df58f9d6d63cd;
    param_1[2] = param_1[2] ^ 0x497df58f9d6d63cd;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x9d6d63cd;
  }
                    /* try { // try from 0075f3a0 to 0085f4a3 has its CatchHandler @ 0075edc4 */
  return;
}


/* ELF VA 0x0065f3a4 | FUN_0075f3a4 */

void FUN_0075f3a4(void)

{
  int iVar1;
  
  if (((DAT_0098c478 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c478), iVar1 != 0)) {
    DAT_0098c470 = 0x103c6a03f0eb5a8;
    __cxa_atexit(FUN_0035d844,&DAT_0098c470,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c478);
    return;
  }
  return;
}


/* ELF VA 0x0065f424 | FUN_0075f424 */

void FUN_0075f424(void)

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
  uStack_58 = 0xabddb9e9a70f5df1;
  local_60 = 0xf32cbde9a20f66f0;
  uStack_48 = 0x80c96137a9;
  uStack_50 = 0xaa71d482c9613790;
  uStack_3b = 0x39aa0f59f1c02db5;
  local_43 = 0xc12d25;
  uStack_40 = 0xe99b0e57f1;
  if (((DAT_0098c490 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c490), iVar2 != 0)) {
                    /* try { // try from 0075f4a4 to 0085f4af has its CatchHandler @ 00761a98 */
    FUN_0075f508(&DAT_0098da18,&local_60);
    __cxa_atexit(FUN_0075f680,&DAT_0098da18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c490);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0065f508 | FUN_0075f508 */

void FUN_0075f508(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 0075f558 to 0085f5b3 has its CatchHandler @ 00761ff4 */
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
                    /* try { // try from 0075f5b8 to 0085f5eb has its CatchHandler @ 00761fec */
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
                    /* try { // try from 0075f608 to 0085f617 has its CatchHandler @ 00761f68 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 0075f638 to 0085f653 has its CatchHandler @ 00761fd4 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 0075f654 to 0085f65b has its CatchHandler @ 00761d9c */
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 0075f65c to 0085f6a3 has its CatchHandler @ 00761fc0 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  return;
}


/* ELF VA 0x0065f680 | FUN_0075f680 */

void FUN_0075f680(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0065f694 | FUN_0075f694 */

void FUN_0075f694(void)

{
  int iVar1;
  
                    /* try { // try from 0075f6ac to 0085f6c3 has its CatchHandler @ 00761da0 */
  if (((DAT_0098c4b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c4b0), iVar1 != 0)) {
    DAT_0098c4a8 = 0x1f13c220cc7b6b7;
    __cxa_atexit(FUN_0075f770,&DAT_0098c4a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c4b0);
    return;
  }
  return;
}


/* ELF VA 0x0065f714 | FUN_0075f714 */

void FUN_0075f714(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x51;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x13;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xf1;
    *param_1 = *param_1 ^ 0x69abdfd1;
  }
  return;
}


/* ELF VA 0x0065f770 | FUN_0075f770 */

void FUN_0075f770(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
                    /* try { // try from 0075f778 to 0085f783 has its CatchHandler @ 00761a28 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0065f780 | FUN_0075f780 */

void FUN_0075f780(void)

{
  int iVar1;
  
                    /* try { // try from 0075f7b0 to 0085f7b7 has its CatchHandler @ 00761bb4 */
  if (((DAT_0098c4c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c4c8), iVar1 != 0)) {
    DAT_0098bf94 = 0x3df274db;
    DAT_0098bf98 = 0x11b;
    __cxa_atexit(FUN_0035f2c8,&DAT_0098bf94,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c4c8);
    return;
  }
                    /* try { // try from 0075f7a8 to 0085f7ab has its CatchHandler @ 00761bbc */
  return;
}


/* ELF VA 0x0065f808 | FUN_0075f808 */

void FUN_0075f808(void)

{
  int iVar1;
  
                    /* try { // try from 0075f81c to 0085f823 has its CatchHandler @ 00761bac */
  if (((DAT_0098c4e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c4e0), iVar1 != 0)) {
    DAT_0098d370 = 0xaa29c26123f47c9b;
    DAT_0098d378 = 0x1f5;
    __cxa_atexit(FUN_0075f8bc,&DAT_0098d370,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c4e0);
    return;
  }
  return;
}


/* ELF VA 0x0065f884 | FUN_0075f884 */

void FUN_0075f884(ulong *param_1)

{
                    /* try { // try from 0075f88c to 0085f8b3 has its CatchHandler @ 0075edc4 */
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf5;
                    /* try { // try from 0075f8b4 to 0085f8c7 has its CatchHandler @ 00761b98 */
    *param_1 = *param_1 ^ 0x855bab1b599d19f5;
  }
  return;
}


/* ELF VA 0x0065f8bc | FUN_0075f8bc */

void FUN_0075f8bc(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0065f8cc | FUN_0075f8cc */

void FUN_0075f8cc(void)

{
  int iVar1;
  
  if (((DAT_0098c4f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c4f8), iVar1 != 0)) {
    DAT_0098bf9c = 0xd08d4189;
    DAT_0098bfa0 = 0x12f;
    __cxa_atexit(FUN_0075f994,&DAT_0098bf9c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c4f8);
    return;
  }
                    /* try { // try from 0075f8f0 to 0085f8fb has its CatchHandler @ 00761b54 */
  return;
}


/* ELF VA 0x0065f954 | FUN_0075f954 */

void FUN_0075f954(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x2f;
    *param_1 = *param_1 ^ 0xb3fd23a7;
  }
  return;
}


/* ELF VA 0x0065f994 | FUN_0075f994 */

void FUN_0075f994(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0065f9a4 | FUN_0075f9a4 */

void FUN_0075f9a4(void)

{
  int iVar1;
  
  if (((DAT_0098c510 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c510), iVar1 != 0)) {
                    /* try { // try from 0075fa04 to 0085fa17 has its CatchHandler @ 00761fc8 */
    DAT_0098bfa4 = 0xc3945989;
    DAT_0098bfa8 = 0x12f;
    __cxa_atexit(FUN_0075f994,&DAT_0098bfa4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c510);
    return;
  }
  return;
}


/* ELF VA 0x0065fa2c | FUN_0075fa2c */

void FUN_0075fa2c(void)

{
  int iVar1;
  
                    /* try { // try from 0075fa60 to 0085fa73 has its CatchHandler @ 00761f2c */
  if (((DAT_0098c528 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c528), iVar1 != 0)) {
    DAT_0098d4ca = 1;
    DAT_0098d4c0 = 0xf3cd2b50ab26cec9;
    DAT_0098d4c8 = 0xaf84;
    __cxa_atexit(FUN_0075faf4,&DAT_0098d4c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c528);
    return;
  }
                    /* try { // try from 0075fa50 to 0085fa5b has its CatchHandler @ 00761f30 */
  return;
}


/* ELF VA 0x0065fab0 | FUN_0075fab0 */

void FUN_0075fab0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xaf;
    *param_1 = *param_1 ^ 0x83af0533df55afe7;
  }
  return;
}


/* ELF VA 0x0065faf4 | FUN_0075faf4 */

void FUN_0075faf4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0065fb04 | FUN_0075fb04 */

void FUN_0075fb04(void)

{
  int iVar1;
  
  if (((DAT_0098c540 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c540), iVar1 != 0)) {
                    /* try { // try from 0075fb3c to 0085fb43 has its CatchHandler @ 00761d14 */
                    /* try { // try from 0075fb58 to 0085fb5f has its CatchHandler @ 00761d88 */
    DAT_0098d4da = 1;
    DAT_0098d4d0 = 0xead52b50ab26cec9;
    DAT_0098d4d8 = 0xaf97;
    __cxa_atexit(FUN_0075faf4,&DAT_0098d4d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c540);
    return;
  }
  return;
}


/* ELF VA 0x0065fb88 | FUN_0075fb88 */

void FUN_0075fb88(void)

{
  int iVar1;
  
                    /* try { // try from 0075fb90 to 0085fb9b has its CatchHandler @ 00761d84 */
                    /* try { // try from 0075fba0 to 0085fba7 has its CatchHandler @ 00761d3c */
  if (((DAT_0098c558 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c558), iVar1 != 0)) {
                    /* try { // try from 0075fbe8 to 0085fc0b has its CatchHandler @ 007620b4 */
    DAT_0098c0d2 = 1;
    DAT_0098c0cc = 0xa288c3ca;
    DAT_0098c0d0 = 0xc3cc;
    __cxa_atexit(FUN_0075fc60,&DAT_0098c0cc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c558);
    return;
  }
                    /* try { // try from 0075fba8 to 0085fbe7 has its CatchHandler @ 0075edc4 */
  return;
}


/* ELF VA 0x0065fc18 | FUN_0075fc18 */

void FUN_0075fc18(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xc3;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe3;
                    /* try { // try from 0075fc54 to 0085fc5b has its CatchHandler @ 00762020 */
    *param_1 = *param_1 ^ 0xcfe1adab;
  }
                    /* try { // try from 0075fc5c to 0085fca3 has its CatchHandler @ 0075edc4 */
  return;
}


/* ELF VA 0x0065fc60 | FUN_0075fc60 */

void FUN_0075fc60(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0065fc70 | FUN_0075fc70 */

void FUN_0075fc70(void)

{
  int iVar1;
  
                    /* try { // try from 0075fca4 to 0085fcb3 has its CatchHandler @ 007620f8 */
  if (((DAT_0098c570 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c570), iVar1 != 0)) {
    DAT_0098bfac = 0xbf87c485;
    DAT_0098bfb0 = 0x1e3;
    __cxa_atexit(FUN_0035f40c,&DAT_0098bfac,&PTR_LOOP_008764b0);
                    /* try { // try from 0075fce8 to 0085fcef has its CatchHandler @ 00762024 */
    FUN_00850a04(&DAT_0098c570);
    return;
  }
  return;
}


/* ELF VA 0x0065fcf8 | FUN_0075fcf8 */

void FUN_0075fcf8(void)

{
  int iVar1;
  
                    /* try { // try from 0075fd0c to 0085fd1b has its CatchHandler @ 00762068 */
  if (((DAT_0098c588 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c588), iVar1 != 0)) {
    DAT_0098bfb4 = 0x6436e95;
    DAT_0098bfb8 = 0x1e3;
    __cxa_atexit(FUN_0035f894,&DAT_0098bfb4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c588);
    return;
  }
  return;
}


/* ELF VA 0x0065fd80 | FUN_0075fd80 */

void FUN_0075fd80(void)

{
  int iVar1;
  
  if (((DAT_0098c5a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c5a0), iVar1 != 0)) {
                    /* try { // try from 0075fde0 to 0085fdeb has its CatchHandler @ 00762060 */
    DAT_0098bfbc = 0x2cef484d;
    DAT_0098bfc0 = 0x141;
    __cxa_atexit(FUN_0035fd1c,&DAT_0098bfbc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c5a0);
    return;
  }
  return;
}


/* ELF VA 0x0065fe08 | FUN_0075fe08 */

undefined * FUN_0075fe08(void)

{
  int iVar1;
  
  if (((DAT_0098c5c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c5c8), iVar1 != 0)) {
    FUN_00760a38();
                    /* try { // try from 0075fe5c to 0085ff0f has its CatchHandler @ 0075edc4 */
    FUN_00760be0(&DAT_0098d761);
    DAT_0098c5c0 = &DAT_0098d761;
    FUN_00850a04(&DAT_0098c5c8);
    return DAT_0098c5c0;
  }
                    /* try { // try from 0075fe38 to 0085fe5b has its CatchHandler @ 00761d54 */
  return DAT_0098c5c0;
}


/* ELF VA 0x0065fea4 | FUN_0075fea4 */

undefined * FUN_0075fea4(void)

{
  int iVar1;
  
  if (((DAT_0098c5e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c5e0), iVar1 != 0)) {
    FUN_00760c24();
    FUN_007609f8(&DAT_0098d6a3);
    DAT_0098c5d8 = &DAT_0098d6a3;
    FUN_00850a04(&DAT_0098c5e0);
                    /* try { // try from 0075ff10 to 0085ff17 has its CatchHandler @ 00761d10 */
                    /* try { // try from 0075ff18 to 0085ff4f has its CatchHandler @ 0075edc4 */
    return DAT_0098c5d8;
  }
  return DAT_0098c5d8;
}


/* ELF VA 0x0065ff40 | FUN_0075ff40 */

undefined * FUN_0075ff40(void)

{
  int iVar1;
  
                    /* try { // try from 0075ff50 to 0085ff57 has its CatchHandler @ 00761d50 */
                    /* try { // try from 0075ff7c to 0085ff87 has its CatchHandler @ 00762110 */
  if (((DAT_0098c5f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c5f8), iVar1 != 0)) {
    FUN_00760d08();
                    /* try { // try from 0075ff94 to 0085ffa3 has its CatchHandler @ 00761d4c */
    FUN_007609f8(&DAT_0098d6b6);
                    /* try { // try from 0075ffa4 to 0085ffaf has its CatchHandler @ 00761d48 */
    DAT_0098c5f0 = &DAT_0098d6b6;
    FUN_00850a04(&DAT_0098c5f8);
                    /* try { // try from 0075ffc0 to 0085ffc7 has its CatchHandler @ 00761d80 */
    return DAT_0098c5f0;
  }
  return DAT_0098c5f0;
}


/* ELF VA 0x0065ffdc | FUN_0075ffdc */

undefined8 FUN_0075ffdc(void)

{
  int iVar1;
  
                    /* try { // try from 0075fff8 to 0086000f has its CatchHandler @ 00761dd0 */
  if (((DAT_0098c610 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c610), iVar1 != 0)) {
    FUN_00760dec();
    DAT_0098c608 = FUN_00378734(&DAT_0098c0d4);
    FUN_00850a04(&DAT_0098c610);
    return DAT_0098c608;
  }
                    /* try { // try from 00760010 to 0086009b has its CatchHandler @ 0075edc4 */
  return DAT_0098c608;
}


/* ELF VA 0x00660078 | FUN_00760078 */

undefined8 FUN_00760078(void)

{
  int iVar1;
  
  if (((DAT_0098c628 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c628), iVar1 != 0)) {
    FUN_00760e7c();
    DAT_0098c620 = FUN_00760f04(&DAT_0098bfc4);
    FUN_00850a04(&DAT_0098c628);
                    /* try { // try from 007600ec to 008600f7 has its CatchHandler @ 00761ef8 */
                    /* try { // try from 007600f8 to 0086010b has its CatchHandler @ 00761efc */
    return DAT_0098c620;
  }
                    /* try { // try from 0076009c to 008600ab has its CatchHandler @ 00761fc4 */
  return DAT_0098c620;
}


/* ELF VA 0x00660114 | FUN_00760114 */

undefined8 FUN_00760114(void)

{
  int iVar1;
  
  if (((DAT_0098c640 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c640), iVar1 != 0)) {
    FUN_00760f54();
    DAT_0098c638 = FUN_00760f04(&DAT_0098bfcc);
    FUN_00850a04(&DAT_0098c640);
    return DAT_0098c638;
  }
                    /* try { // try from 00760148 to 0086015b has its CatchHandler @ 00761070 */
  return DAT_0098c638;
}


/* ELF VA 0x006601b0 | FUN_007601b0 */

undefined8 FUN_007601b0(void)

{
  int iVar1;
  
                    /* try { // try from 007601c0 to 008601d3 has its CatchHandler @ 00761068 */
  if (((DAT_0098c658 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c658), iVar1 != 0)) {
    FUN_00760fdc();
    DAT_0098c650 = FUN_0076105c(&DAT_0098c660);
    FUN_00850a04(&DAT_0098c658);
    return DAT_0098c650;
  }
                    /* try { // try from 007601d4 to 008602af has its CatchHandler @ 0075edc4 */
  return DAT_0098c650;
}


/* ELF VA 0x0066024c | FUN_0076024c */

undefined8 FUN_0076024c(void)

{
  int iVar1;
  
  if (((DAT_0098c678 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c678), iVar1 != 0)) {
    FUN_007610cc();
    DAT_0098c670 = FUN_00761154(&DAT_0098bfd4);
                    /* try { // try from 007602b0 to 008602bb has its CatchHandler @ 00761040 */
    FUN_00850a04(&DAT_0098c678);
    return DAT_0098c670;
  }
  return DAT_0098c670;
}


/* ELF VA 0x006602e8 | FUN_007602e8 */

undefined8 FUN_007602e8(void)

{
  int iVar1;
  
                    /* try { // try from 007602f4 to 00860327 has its CatchHandler @ 00761004 */
  if (((DAT_0098c690 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c690), iVar1 != 0)) {
    FUN_007611a4();
    DAT_0098c688 = FUN_00761154(&DAT_0098bfdc);
    FUN_00850a04(&DAT_0098c690);
    return DAT_0098c688;
  }
  return DAT_0098c688;
}


/* ELF VA 0x00660384 | FUN_00760384 */

undefined8 FUN_00760384(void)

{
  int iVar1;
  
                    /* try { // try from 00760398 to 0086039f has its CatchHandler @ 0076106c */
                    /* try { // try from 007603c8 to 008603d7 has its CatchHandler @ 00761d68 */
  if (((DAT_0098c6a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c6a8), iVar1 != 0)) {
    FUN_0076122c();
    DAT_0098c6a0 = FUN_007612a8(&DAT_0098d380);
                    /* try { // try from 007603e0 to 008603e7 has its CatchHandler @ 00761bc4 */
    FUN_00850a04(&DAT_0098c6a8);
                    /* try { // try from 007603f4 to 00860407 has its CatchHandler @ 00761d68 */
    return DAT_0098c6a0;
  }
  return DAT_0098c6a0;
}


/* ELF VA 0x00660420 | FUN_00760420 */

undefined8 FUN_00760420(void)

{
  int iVar1;
  
  if (((DAT_0098c6c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c6c0), iVar1 != 0)) {
    FUN_007612f0();
    DAT_0098c6b8 = FUN_00364aa4(&DAT_0098bfe4);
    FUN_00850a04(&DAT_0098c6c0);
    return DAT_0098c6b8;
  }
  return DAT_0098c6b8;
}


/* ELF VA 0x006604bc | FUN_007604bc */

undefined8 FUN_007604bc(void)

{
  int iVar1;
  
  if (((DAT_0098c6d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c6d8), iVar1 != 0)) {
    FUN_00761378();
    DAT_0098c6d0 = FUN_00364aa4(&DAT_0098bfec);
    FUN_00850a04(&DAT_0098c6d8);
    return DAT_0098c6d0;
  }
  return DAT_0098c6d0;
}


/* ELF VA 0x00660558 | FUN_00760558 */

undefined8 FUN_00760558(void)

{
  int iVar1;
  
  if (((DAT_0098c6f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c6f0), iVar1 != 0)) {
    FUN_00761400();
    DAT_0098c6e8 = FUN_00364aa4(&DAT_0098bff4);
    FUN_00850a04(&DAT_0098c6f0);
    return DAT_0098c6e8;
  }
  return DAT_0098c6e8;
}


/* ELF VA 0x006605f4 | FUN_007605f4 */

undefined8 FUN_007605f4(void)

{
  int iVar1;
  
  if (((DAT_0098c708 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c708), iVar1 != 0)) {
    FUN_00761488();
    DAT_0098c700 = FUN_00364aa4(&DAT_0098bffc);
    FUN_00850a04(&DAT_0098c708);
    return DAT_0098c700;
  }
  return DAT_0098c700;
}


/* ELF VA 0x00660690 | FUN_00760690 */

undefined8 FUN_00760690(void)

{
  int iVar1;
  
  if (((DAT_0098c720 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c720), iVar1 != 0)) {
    FUN_00761510();
    DAT_0098c718 = FUN_00350f40(&DAT_0098c004);
    FUN_00850a04(&DAT_0098c720);
    return DAT_0098c718;
  }
  return DAT_0098c718;
}


/* ELF VA 0x0066072c | FUN_0076072c */

undefined8 FUN_0076072c(void)

{
  int iVar1;
  
  if (((DAT_0098c738 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c738), iVar1 != 0)) {
    FUN_00761598();
    DAT_0098c730 = FUN_00350f40(&DAT_0098c00c);
    FUN_00850a04(&DAT_0098c738);
    return DAT_0098c730;
  }
  return DAT_0098c730;
}


/* ELF VA 0x006607c8 | FUN_007607c8 */

undefined8 FUN_007607c8(void)

{
  int iVar1;
  
                    /* try { // try from 00760800 to 00860be7 has its CatchHandler @ 0075edc4 */
  if (((DAT_0098c750 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c750), iVar1 != 0)) {
    FUN_00761620();
    DAT_0098c748 = FUN_00386804(&DAT_0098d4e0);
    FUN_00850a04(&DAT_0098c750);
    return DAT_0098c748;
  }
                    /* try { // try from 007607f8 to 008607ff has its CatchHandler @ 00762128 */
  return DAT_0098c748;
}


/* ELF VA 0x00660864 | FUN_00760864 */

void FUN_00760864(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4614591964a6fa9c;
  local_40 = 0x440e471866abf89d;
  local_30 = 0x9997;
  if (((DAT_0098c5b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c5b8), iVar2 != 0)) {
    FUN_00760948(&DAT_0098d690,&local_40);
    __cxa_atexit(FUN_007609e8,&DAT_0098d690,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c5b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00660948 | FUN_00760948 */

void FUN_00760948(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x006609e8 | FUN_007609e8 */

void FUN_007609e8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x006609f8 | FUN_007609f8 */

void FUN_007609f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xf9;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x99;
    param_1[1] = param_1[1] ^ 0x2967333707df99f9;
    *param_1 = *param_1 ^ 0x2967333707df99f9;
  }
  return;
}


/* ELF VA 0x00660a38 | FUN_00760a38 */

void FUN_00760a38(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7025f547ebceb96;
  local_40 = 0x4508501866abf89d;
  local_30 = 0x7abf89d;
  if (((DAT_0098c5d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c5d0), iVar2 != 0)) {
    FUN_00760b20(&DAT_0098d761,&local_40);
    __cxa_atexit(FUN_00760bd0,&DAT_0098d761,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c5d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00660b20 | FUN_00760b20 */

void FUN_00760b20(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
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
  return;
}


/* ELF VA 0x00660bd0 | FUN_00760bd0 */

void FUN_00760bd0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00660be0 | FUN_00760be0 */

void FUN_00760be0(ulong *param_1)

{
                    /* try { // try from 00760be8 to 00860bef has its CatchHandler @ 00762140 */
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x2967333707df99f9;
    *param_1 = *param_1 ^ 0x2967333707df99f9;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x7df99f9;
  }
  return;
}


/* ELF VA 0x00660c24 | FUN_00760c24 */

void FUN_00760c24(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 00760c28 to 00860c2f has its CatchHandler @ 0076212c */
                    /* try { // try from 00760c30 to 00860ff7 has its CatchHandler @ 0075edc4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x48031d547ebceb96;
  local_40 = 0x4508501866abf89d;
  local_30 = 0x998d;
  if (((DAT_0098c5e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c5e8), iVar2 != 0)) {
    FUN_00760948(&DAT_0098d6a3,&local_40);
    __cxa_atexit(FUN_007609e8,&DAT_0098d6a3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c5e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00660d08 | FUN_00760d08 */

void FUN_00760d08(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4f041d526bbcf08d;
  local_40 = 0x5b06431866abf89d;
  local_30 = 0x999e;
  if (((DAT_0098c600 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c600), iVar2 != 0)) {
    FUN_00760948(&DAT_0098d6b6,&local_40);
    __cxa_atexit(FUN_007609e8,&DAT_0098d6b6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c600);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00660dec | FUN_00760dec */

void FUN_00760dec(void)

{
  int iVar1;
  
  if (((DAT_0098c618 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c618), iVar1 != 0)) {
    DAT_0098c0da = 1;
    DAT_0098c0d4 = 0xce1471b2;
    DAT_0098c0d8 = 0xf192;
    __cxa_atexit(FUN_00378780,&DAT_0098c0d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c618);
    return;
  }
  return;
}


/* ELF VA 0x00660e7c | FUN_00760e7c */

void FUN_00760e7c(void)

{
  int iVar1;
  
  if (((DAT_0098c630 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c630), iVar1 != 0)) {
    DAT_0098bfc4 = 0xca137efd;
    DAT_0098bfc8 = 0x1bd;
    __cxa_atexit(FUN_00760f44,&DAT_0098bfc4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c630);
    return;
  }
  return;
}


/* ELF VA 0x00660f04 | FUN_00760f04 */

void FUN_00760f04(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbd;
    *param_1 = *param_1 ^ 0xa37d1fd3;
  }
  return;
}


/* ELF VA 0x00660f44 | FUN_00760f44 */

void FUN_00760f44(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00660f54 | FUN_00760f54 */

void FUN_00760f54(void)

{
  int iVar1;
  
  if (((DAT_0098c648 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c648), iVar1 != 0)) {
    DAT_0098bfcc = 0xd31b76fd;
    DAT_0098bfd0 = 0x1bd;
    __cxa_atexit(FUN_00760f44,&DAT_0098bfcc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c648);
    return;
  }
  return;
}


/* ELF VA 0x00660fdc | FUN_00760fdc */

void FUN_00760fdc(void)

{
  int iVar1;
  
                    /* try { // try from 00760ff8 to 00860fff has its CatchHandler @ 0076106c */
  if (((DAT_0098c668 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c668), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 007602b0 with catch @ 00761040 */
    DAT_0098c660 = 0x1095612fb2d36ab;
    __cxa_atexit(FUN_007610bc,&DAT_0098c660,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c668);
    return;
  }
                    /* try { // try from 00761000 to 0086109f has its CatchHandler @ 0075edc4 */
                    /* catch() { ... } // from try @ 007602f4 with catch @ 00761004 */
  return;
}


/* ELF VA 0x0066105c | FUN_0076105c */

void FUN_0076105c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
                    /* catch() { ... } // from try @ 007601c0 with catch @ 00761068 */
                    /* catch() { ... } // from try @ 00760398 with catch @ 0076106c
                       catch() { ... } // from try @ 00760ff8 with catch @ 0076106c */
                    /* catch() { ... } // from try @ 00760148 with catch @ 00761070 */
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x61;
                    /* try { // try from 007610a0 to 008610b3 has its CatchHandler @ 00761a74 */
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x79;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 9;
    *param_1 = *param_1 ^ 0x8f4359cd;
  }
  return;
}


/* ELF VA 0x006610bc | FUN_007610bc */

void FUN_007610bc(undefined4 *param_1)

{
                    /* try { // try from 007610c0 to 008610cf has its CatchHandler @ 00761a70 */
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006610cc | FUN_007610cc */

void FUN_007610cc(void)

{
  int iVar1;
  
                    /* try { // try from 007610d0 to 008610e3 has its CatchHandler @ 0075edc4 */
                    /* try { // try from 007610e4 to 008610eb has its CatchHandler @ 00761a58 */
                    /* try { // try from 00761104 to 0086110f has its CatchHandler @ 00761a40 */
  if (((DAT_0098c680 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c680), iVar1 != 0)) {
                    /* try { // try from 00761130 to 00861133 has its CatchHandler @ 00761a3c */
    DAT_0098bfd4 = 0xe9372de3;
    DAT_0098bfd8 = 0x161;
    __cxa_atexit(FUN_00761194,&DAT_0098bfd4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c680);
    return;
  }
  return;
}


/* ELF VA 0x00661154 | FUN_00761154 */

void FUN_00761154(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* try { // try from 00761160 to 0086116b has its CatchHandler @ 00761d60 */
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x61;
    *param_1 = *param_1 ^ 0x8f4359cd;
  }
  return;
}


/* ELF VA 0x00661194 | FUN_00761194 */

void FUN_00761194(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006611a4 | FUN_007611a4 */

void FUN_007611a4(void)

{
  int iVar1;
  
                    /* try { // try from 007611a8 to 008611b3 has its CatchHandler @ 00761cec */
                    /* try { // try from 007611b4 to 00861257 has its CatchHandler @ 0075edc4 */
  if (((DAT_0098c698 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c698), iVar1 != 0)) {
    DAT_0098bfdc = 0xe93736e3;
    DAT_0098bfe0 = 0x161;
    __cxa_atexit(FUN_00761194,&DAT_0098bfdc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c698);
    return;
  }
  return;
}


/* ELF VA 0x0066122c | FUN_0076122c */

void FUN_0076122c(void)

{
  int iVar1;
  
                    /* try { // try from 00761258 to 00861263 has its CatchHandler @ 00761aa8 */
  if (((DAT_0098c6b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c6b0), iVar1 != 0)) {
                    /* try { // try from 0076127c to 00861283 has its CatchHandler @ 00761aa0 */
    DAT_0098d380 = 0xe4dccbf7ff2b27b;
    DAT_0098d388 = 0x115;
    __cxa_atexit(FUN_007612e0,&DAT_0098d380,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c6b0);
    return;
  }
  return;
}


/* ELF VA 0x006612a8 | FUN_007612a8 */

void FUN_007612a8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x15;
    *param_1 = *param_1 ^ 0x213fa5c5059bd715;
  }
  return;
}


/* ELF VA 0x006612e0 | FUN_007612e0 */

void FUN_007612e0(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006612f0 | FUN_007612f0 */

void FUN_007612f0(void)

{
  int iVar1;
  
                    /* try { // try from 0076130c to 00861313 has its CatchHandler @ 00761d58 */
  if (((DAT_0098c6c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c6c8), iVar1 != 0)) {
    DAT_0098bfe4 = 0x222f5875;
    DAT_0098bfe8 = 0x1db;
    __cxa_atexit(FUN_00364ae4,&DAT_0098bfe4,&PTR_LOOP_008764b0);
                    /* try { // try from 00761368 to 00861373 has its CatchHandler @ 00761f50 */
    FUN_00850a04(&DAT_0098c6c8);
    return;
  }
                    /* try { // try from 00761314 to 00861367 has its CatchHandler @ 0075edc4 */
  return;
}


/* ELF VA 0x00661378 | FUN_00761378 */

void FUN_00761378(void)

{
  int iVar1;
  
  if (((DAT_0098c6e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c6e0), iVar1 != 0)) {
    DAT_0098bfec = 0x673e4275;
    DAT_0098bff0 = 0x1db;
    __cxa_atexit(FUN_00364ae4,&DAT_0098bfec,&PTR_LOOP_008764b0);
                    /* try { // try from 007613f4 to 008613fb has its CatchHandler @ 00761c1c */
                    /* try { // try from 007613fc to 0086144b has its CatchHandler @ 0075edc4 */
    FUN_00850a04(&DAT_0098c6e0);
    return;
  }
  return;
}


/* ELF VA 0x00661400 | FUN_00761400 */

void FUN_00761400(void)

{
  int iVar1;
  
  if (((DAT_0098c6f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c6f8), iVar1 != 0)) {
                    /* try { // try from 0076144c to 0086145f has its CatchHandler @ 0076216c */
    DAT_0098bff4 = 0x76385a75;
    DAT_0098bff8 = 0x1db;
    __cxa_atexit(FUN_00364ae4,&DAT_0098bff4,&PTR_LOOP_008764b0);
                    /* try { // try from 00761474 to 0086148b has its CatchHandler @ 00762160 */
    FUN_00850a04(&DAT_0098c6f8);
    return;
  }
  return;
}


/* ELF VA 0x00661488 | FUN_00761488 */

void FUN_00761488(void)

{
  int iVar1;
  
                    /* try { // try from 0076148c to 0086149b has its CatchHandler @ 00762164 */
                    /* try { // try from 007614b8 to 008614c3 has its CatchHandler @ 0075edc4 */
                    /* try { // try from 007614c4 to 008614d7 has its CatchHandler @ 0076203c */
  if (((DAT_0098c710 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c710), iVar1 != 0)) {
                    /* try { // try from 007614ec to 00861503 has its CatchHandler @ 00761fd0 */
    DAT_0098bffc = 0x75305875;
    DAT_0098c000 = 0x1db;
    __cxa_atexit(FUN_00364ae4,&DAT_0098bffc,&PTR_LOOP_008764b0);
                    /* try { // try from 00761504 to 00861513 has its CatchHandler @ 00762038 */
    FUN_00850a04(&DAT_0098c710);
    return;
  }
                    /* try { // try from 007614b0 to 008614b7 has its CatchHandler @ 00762148 */
  return;
}


/* ELF VA 0x00661510 | FUN_00761510 */

void FUN_00761510(void)

{
  int iVar1;
  
                    /* try { // try from 00761528 to 0086152f has its CatchHandler @ 00761fb0 */
  if (((DAT_0098c728 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c728), iVar1 != 0)) {
                    /* try { // try from 00761554 to 0086155b has its CatchHandler @ 00761f98 */
                    /* try { // try from 00761570 to 00861577 has its CatchHandler @ 00762064 */
                    /* try { // try from 00761578 to 0086158b has its CatchHandler @ 00761dcc */
    DAT_0098c004 = 0x6b0d416f;
    DAT_0098c008 = 0x111;
    __cxa_atexit(FUN_00350f7c,&DAT_0098c004,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c728);
    return;
  }
                    /* try { // try from 00761530 to 0086153f has its CatchHandler @ 00762034 */
  return;
}


/* ELF VA 0x00661598 | FUN_00761598 */

void FUN_00761598(void)

{
  int iVar1;
  
                    /* try { // try from 007615a0 to 008615a7 has its CatchHandler @ 00761d24 */
  if (((DAT_0098c740 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c740), iVar1 != 0)) {
                    /* try { // try from 007615ec to 008615f3 has its CatchHandler @ 00761cd8 */
                    /* try { // try from 007615f4 to 008615fb has its CatchHandler @ 00761d40 */
    DAT_0098c00c = 0x6e1b476f;
    DAT_0098c010 = 0x111;
    __cxa_atexit(FUN_00350f7c,&DAT_0098c00c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c740);
    return;
  }
                    /* try { // try from 007615bc to 008615c3 has its CatchHandler @ 00761f48 */
                    /* try { // try from 007615c4 to 008615d7 has its CatchHandler @ 00761db8 */
  return;
}


/* ELF VA 0x00661620 | FUN_00761620 */

void FUN_00761620(void)

{
  int iVar1;
  
                    /* try { // try from 0076162c to 0086163b has its CatchHandler @ 00761a14 */
  if (((DAT_0098c758 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c758), iVar1 != 0)) {
                    /* try { // try from 00761658 to 0086166b has its CatchHandler @ 00761d20 */
                    /* try { // try from 00761680 to 00861687 has its CatchHandler @ 00761bd4 */
    DAT_0098d4ea = 1;
    DAT_0098d4e0 = 0xdd1b6f727918446f;
                    /* try { // try from 00761688 to 0086169b has its CatchHandler @ 00761d1c */
    DAT_0098d4e8 = 0x2522;
    __cxa_atexit(FUN_0038684c,&DAT_0098d4e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c758);
    return;
  }
  return;
}


/* ELF VA 0x006616a4 | FUN_007616a4 */

void FUN_007616a4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 007616b0 to 008616b7 has its CatchHandler @ 00761bd0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 007616cc to 008616d3 has its CatchHandler @ 00761cf4 */
  uStack_38 = 0xb2e59fdc04fac3c6;
  local_40 = 0xbfeed2901cedd0cd;
                    /* try { // try from 007616d8 to 008616df has its CatchHandler @ 00761d40 */
  local_30 = 0xb1dd;
                    /* try { // try from 007616e0 to 008616ef has its CatchHandler @ 00761c04 */
  if (((DAT_0098c770 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c770), iVar2 != 0)) {
                    /* try { // try from 00761720 to 00861727 has its CatchHandler @ 00761bec */
    FUN_00761788(&DAT_0098d6c9,&local_40);
    __cxa_atexit(FUN_00761828,&DAT_0098d6c9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c770);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00661788 | FUN_00761788 */

void FUN_00761788(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 007617bc to 008617c7 has its CatchHandler @ 007619ec */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 007617f4 to 008617ff has its CatchHandler @ 007619d8 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x00661828 | FUN_00761828 */

void FUN_00761828(undefined8 *param_1)

{
                    /* try { // try from 0076182c to 00861837 has its CatchHandler @ 007619c8 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00661838 | FUN_00761838 */

void FUN_00761838(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
                    /* try { // try from 00761850 to 0086185f has its CatchHandler @ 00761ab0 */
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa9;
                    /* try { // try from 00761874 to 0086187b has its CatchHandler @ 00761a80 */
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xb1;
    param_1[1] = param_1[1] ^ 0xd381b1bf7d99b1a9;
    *param_1 = *param_1 ^ 0xd381b1bf7d99b1a9;
  }
  return;
}


/* ELF VA 0x00661880 | FUN_00761880 */

void FUN_00761880(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
                    /* try { // try from 00761890 to 0086189b has its CatchHandler @ 007619b4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe32c2b0e20a8c904;
  local_40 = 0xa126244238bfda0f;
  local_30 = 0x59bfda0f;
                    /* try { // try from 007618c8 to 008618cf has its CatchHandler @ 00761c14 */
  if (((DAT_0098c788 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c788), iVar2 != 0)) {
    FUN_00761968(&DAT_0098d776,&local_40);
                    /* try { // try from 00761918 to 0086191b has its CatchHandler @ 0076198c */
    __cxa_atexit(FUN_00761a18,&DAT_0098d776,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c788);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 007618e4 to 008618ef has its CatchHandler @ 007619a0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00661968 | FUN_00761968 */

void FUN_00761968(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 00761958 with catch @ 0076197c */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 00761918 with catch @ 0076198c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 007618e4 with catch @ 007619a0 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 00761890 with catch @ 007619b4 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 0076182c with catch @ 007619c8 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 007617f4 with catch @ 007619d8 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 007617bc with catch @ 007619ec */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 00761780 with catch @ 00761a00 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 0076162c with catch @ 00761a14 */
  return;
}


/* ELF VA 0x00661a18 | FUN_00761a18 */

void FUN_00761a18(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00661a28 | FUN_00761a28 */

void FUN_00761a28(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
                    /* catch() { ... } // from try @ 00761130 with catch @ 00761a3c */
    *(undefined1 *)((long)param_1 + 0x14) = 0;
                    /* catch() { ... } // from try @ 00761104 with catch @ 00761a40 */
                    /* catch() { ... } // from try @ 007610e4 with catch @ 00761a58 */
    param_1[1] = param_1[1] ^ 0xcd49476d59cbbb6b;
    *param_1 = *param_1 ^ 0xcd49476d59cbbb6b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x59cbbb6b;
  }
  return;
}


/* ELF VA 0x00661a6c | FUN_00761a6c */

void FUN_00761a6c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 007610c0 with catch @ 00761a70 */
                    /* catch() { ... } // from try @ 007610a0 with catch @ 00761a74 */
                    /* try { // try from 00761a78 to 00861a7b has its CatchHandler @ 00761ef4 */
                    /* try { // try from 00761a7c to 00861deb has its CatchHandler @ 0075edc4 */
                    /* catch() { ... } // from try @ 00761874 with catch @ 00761a80 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0075f4a4 with catch @ 00761a98 */
                    /* catch() { ... } // from try @ 0076127c with catch @ 00761aa0 */
  uStack_38 = 0x5344a726eedcd5be;
  local_40 = 0x114ea86af6cbc6b5;
  local_30 = 0x97cbc6b5;
                    /* catch() { ... } // from try @ 00761258 with catch @ 00761aa8 */
                    /* catch() { ... } // from try @ 00761850 with catch @ 00761ab0 */
  if (((DAT_0098c7a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c7a0), iVar2 != 0)) {
    FUN_006fe7e4(&DAT_0098d78b,&local_40);
                    /* catch() { ... } // from try @ 0075f320 with catch @ 00761b00 */
    __cxa_atexit(FUN_006fe894,&DAT_0098d78b,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0075f310 with catch @ 00761b18 */
    FUN_00850a04(&DAT_0098c7a0);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0075f398 with catch @ 00761ab8
                        */
                    /* catch() { ... } // from try @ 0075f358 with catch @ 00761abc */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00661b54 | FUN_00761b54 */

void FUN_00761b54(void)

{
  int iVar1;
  
  if (((DAT_0098c7b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c7b8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0075f8b4 with catch @ 00761b98 */
                    /* catch() { ... } // from try @ 0075f81c with catch @ 00761bac */
                    /* catch() { ... } // from try @ 0075f7b0 with catch @ 00761bb4 */
                    /* catch() { ... } // from try @ 0075f7a8 with catch @ 00761bbc */
    DAT_0098c0e2 = 1;
                    /* catch() { ... } // from try @ 007603e0 with catch @ 00761bc4 */
    DAT_0098c0dc = 0x809aa750;
    DAT_0098c0e0 = 0x3584;
    __cxa_atexit(FUN_00761c34,&DAT_0098c0dc,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 007616b0 with catch @ 00761bd0 */
                    /* catch() { ... } // from try @ 00761680 with catch @ 00761bd4 */
    FUN_00850a04(&DAT_0098c7b8);
    return;
  }
  return;
}


/* ELF VA 0x00661be4 | FUN_00761be4 */

void FUN_00761be4(uint *param_1)

{
                    /* catch() { ... } // from try @ 00761720 with catch @ 00761bec */
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* catch() { ... } // from try @ 007616e0 with catch @ 00761c04 */
    *(undefined1 *)((long)param_1 + 6) = 0;
                    /* catch() { ... } // from try @ 0075f884 with catch @ 00761c14
                       catch() { ... } // from try @ 007618c8 with catch @ 00761c14 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007613f4 with catch @ 00761c1c
                        */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xab;
                    /* catch() { ... } // from try @ 0075f284 with catch @ 00761c20 */
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x35;
    *param_1 = *param_1 ^ 0xedf3c931;
  }
  return;
}


/* ELF VA 0x00661c34 | FUN_00761c34 */

void FUN_00761c34(undefined4 *param_1)

{
                    /* catch() { ... } // from try @ 0075f274 with catch @ 00761c38 */
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00661c44 | FUN_00761c44 */

void FUN_00761c44(void)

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
  
                    /* catch() { ... } // from try @ 0075f26c with catch @ 00761c48 */
                    /* catch() { ... } // from try @ 0075f224 with catch @ 00761c60 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0075f1f4 with catch @ 00761c68 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0075f1ec with catch @ 00761c6c */
  uStack_58 = 0xd946b67a6d2271e1;
  local_60 = 0xec47847b6e227de1;
  uStack_48 = 0x46e0;
  uStack_50 = 0xd6468c7b552340e0;
  uStack_3e = 0xc9116d16e42b3c70;
  local_46 = 0x8622e52b3cd3;
  uStack_40 = 0x18b0;
  if (((DAT_0098c7d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c7d0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0075f10c with catch @ 00761cc4 */
    FUN_00761d28(&DAT_0098d959,&local_60);
                    /* catch() { ... } // from try @ 007615ec with catch @ 00761cd8 */
    __cxa_atexit(FUN_00761e88,&DAT_0098d959,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 007611a8 with catch @ 00761cec */
                    /* catch() { ... } // from try @ 007616cc with catch @ 00761cf4 */
    FUN_00850a04(&DAT_0098c7d0);
  }
                    /* catch() { ... } // from try @ 0075f1b0 with catch @ 00761c8c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0075f158 with catch @ 00761ca0 */
                    /* catch() { ... } // from try @ 0075f150 with catch @ 00761ca4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 007615a0 with catch @ 00761d24 */
  __stack_chk_fail();
}


/* ELF VA 0x00661d28 | FUN_00761d28 */

void FUN_00761d28(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2a] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0075fba0 with catch @ 00761d3c */
                    /* catch() { ... } // from try @ 007615f4 with catch @ 00761d40
                       catch() { ... } // from try @ 007616d8 with catch @ 00761d40 */
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 0075ffa4 with catch @ 00761d48 */
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 0075ff94 with catch @ 00761d4c */
                    /* catch() { ... } // from try @ 0075ff50 with catch @ 00761d50 */
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 0075fe38 with catch @ 00761d54 */
                    /* catch() { ... } // from try @ 0076130c with catch @ 00761d58 */
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00761160 with catch @ 00761d60 */
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 007603c8 with catch @ 00761d68
                       catch() { ... } // from try @ 007603f4 with catch @ 00761d68 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0075ffc0 with catch @ 00761d80
                        */
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 0075fb90 with catch @ 00761d84 */
                    /* catch() { ... } // from try @ 0075fb58 with catch @ 00761d88 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 0075f654 with catch @ 00761d9c */
                    /* catch() { ... } // from try @ 0075f6ac with catch @ 00761da0 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 007615c4 with catch @ 00761db8 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 00761578 with catch @ 00761dcc */
                    /* catch() { ... } // from try @ 0075fff8 with catch @ 00761dd0 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 00761dec to 00861dff has its CatchHandler @ 00761ee8 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 00761e08 to 00861e0f has its CatchHandler @ 00761ed0 */
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 00761e10 to 00861e3b has its CatchHandler @ 0075edc4 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 00761e3c to 00861e43 has its CatchHandler @ 00761eb0 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 00761e74 to 00861e7b has its CatchHandler @ 00761e7c */
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 00761e74 with catch @ 00761e7c */
  param_1[0x29] = param_2[0x29];
  return;
}


/* ELF VA 0x00661e88 | FUN_00761e88 */

void FUN_00761e88(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00661e9c | FUN_00761e9c */

void FUN_00761e9c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
                    /* catch() { ... } // from try @ 00761e3c with catch @ 00761eb0 */
                    /* catch() { ... } // from try @ 00761e08 with catch @ 00761ed0 */
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x31;
                    /* catch() { ... } // from try @ 00761dec with catch @ 00761ee8 */
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0xc9;
                    /* try { // try from 00761eec to 00861eef has its CatchHandler @ 00761ef4 */
    param_1[1] = param_1[1] ^ 0x579735abedf3c931;
    *param_1 = *param_1 ^ 0x579735abedf3c931;
    param_1[3] = param_1[3] ^ 0x579735abedf3c931;
    param_1[2] = param_1[2] ^ 0x579735abedf3c931;
                    /* try { // try from 00761ef0 to 008620b7 has its CatchHandler @ 0075edc4 */
    param_1[4] = param_1[4] ^ 0x579735abedf3c931;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00761a78 with catch @ 00761ef4
                       catch(type#1 @ 00000000) { ... } // from try @ 00761eec with catch @ 00761ef4
                        */
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
  }
                    /* catch() { ... } // from try @ 007600ec with catch @ 00761ef8 */
  return;
}


/* ELF VA 0x00661efc | FUN_00761efc */

void FUN_00761efc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0075fa60 with catch @ 00761f2c */
                    /* catch() { ... } // from try @ 0075fa50 with catch @ 00761f30 */
  uStack_38 = 0x6b6cbf28266c6334;
  local_40 = 0x2966b0643e7b703f;
  local_30 = 0x5f7b703f;
  if (((DAT_0098c7e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c7e8), iVar2 != 0)) {
    FUN_00761fe4(&DAT_0098d7a0,&local_40);
                    /* catch() { ... } // from try @ 0075ee94 with catch @ 00761f90 */
                    /* catch() { ... } // from try @ 00761554 with catch @ 00761f98 */
    __cxa_atexit(FUN_00762094,&DAT_0098d7a0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00761528 with catch @ 00761fb0 */
    FUN_00850a04(&DAT_0098c7e8);
  }
                    /* catch() { ... } // from try @ 007615bc with catch @ 00761f48 */
                    /* catch() { ... } // from try @ 00761368 with catch @ 00761f50 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0075f608 with catch @ 00761f68 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00661fe4 | FUN_00761fe4 */

void FUN_00761fe4(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0075f5b8 with catch @ 00761fec */
  param_1[0x14] = 1;
                    /* catch() { ... } // from try @ 0075f558 with catch @ 00761ff4 */
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0075eeb8 with catch @ 00761ffc */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 0075fc54 with catch @ 00762020 */
                    /* catch() { ... } // from try @ 0075fce8 with catch @ 00762024 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 00761530 with catch @ 00762034 */
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 00761504 with catch @ 00762038 */
                    /* catch() { ... } // from try @ 007614c4 with catch @ 0076203c */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 0075eee8 with catch @ 0076204c */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 0075fde0 with catch @ 00762060 */
                    /* catch() { ... } // from try @ 00761570 with catch @ 00762064 */
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 0075fd0c with catch @ 00762068 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x00662094 | FUN_00762094 */

void FUN_00762094(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x006620a4 | FUN_007620a4 */

void FUN_007620a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
                    /* catch() { ... } // from try @ 0075fbe8 with catch @ 007620b4 */
                    /* try { // try from 007620b8 to 008620bf has its CatchHandler @ 00762144 */
    *(undefined1 *)((long)param_1 + 0x14) = 0;
                    /* try { // try from 007620c0 to 0086220f has its CatchHandler @ 0075edc4 */
    param_1[1] = param_1[1] ^ 0x4509d34b5f0f115b;
    *param_1 = *param_1 ^ 0x4509d34b5f0f115b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x5f0f115b;
  }
  return;
}


/* ELF VA 0x006620e8 | FUN_007620e8 */

void FUN_007620e8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 0075fca4 with catch @ 007620f8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0075ff7c with catch @ 00762110 */
  uStack_38 = 0x236afd2e336c782f;
  local_40 = 0x3768a3643e7b703f;
  local_30 = 0x113c;
                    /* catch() { ... } // from try @ 007607f8 with catch @ 00762128 */
                    /* catch() { ... } // from try @ 00760c28 with catch @ 0076212c */
                    /* catch() { ... } // from try @ 00761474 with catch @ 00762160 */
  if (((DAT_0098c800 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c800), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0076148c with catch @ 00762164 */
                    /* catch() { ... } // from try @ 0076144c with catch @ 0076216c */
    FUN_007621cc(&DAT_0098d6dc,&local_40);
    __cxa_atexit(FUN_0076226c,&DAT_0098d6dc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c800);
  }
                    /* catch() { ... } // from try @ 007607bc with catch @ 0076213c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00760be8 with catch @ 00762140 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007620b8 with catch @ 00762144
                        */
                    /* catch() { ... } // from try @ 007614b0 with catch @ 00762148 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006621cc | FUN_007621cc */

void FUN_007621cc(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x0066226c | FUN_0076226c */

void FUN_0076226c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0066227c | FUN_0076227c */

void FUN_0076227c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x5b;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x11;
    param_1[1] = param_1[1] ^ 0x4509d34b5f0f115b;
    *param_1 = *param_1 ^ 0x4509d34b5f0f115b;
  }
  return;
}


/* ELF VA 0x006622c0 | FUN_007622c0 */

void FUN_007622c0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007623d4 with catch @ 007622f0
                       catch(type#1 @ 00000000) { ... } // from try @ 00762410 with catch @ 007622f0
                       catch(type#1 @ 00000000) { ... } // from try @ 007624dc with catch @ 007622f0
                        */
  uStack_38 = 0x456fa73f71637032;
  local_40 = 0x3768fc382b617e3d;
  if (((DAT_0098c818 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098c818), iVar2 != 0)) {
    FUN_007623c4(&DAT_0098d5e0,&local_40);
                    /* try { // try from 00762350 to 00862393 has its CatchHandler @ 007624e4 */
    __cxa_atexit(FUN_00762454,&DAT_0098d5e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c818);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0066239c | FUN_0076239c */

void FUN_0076239c(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
                    /* try { // try from 007623b8 to 008623d3 has its CatchHandler @ 007624fc */
    param_1[1] = param_1[1] ^ 0x4509d34b5f0f115b;
    *param_1 = *param_1 ^ 0x4509d34b5f0f115b;
  }
  return;
}


/* ELF VA 0x006623c4 | FUN_007623c4 */

void FUN_007623c4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x10] = 1;
                    /* try { // try from 007623d4 to 008623ff has its CatchHandler @ 007622f0 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00762400 to 0086240f has its CatchHandler @ 007624ec */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 00762410 to 008624cf has its CatchHandler @ 007622f0 */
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


/* ELF VA 0x00662454 | FUN_00762454 */

void FUN_00762454(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x00662460 | FUN_00762460 */

void FUN_00762460(void)

{
  int iVar1;
  
  if (((DAT_0098c830 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c830), iVar1 != 0)) {
    DAT_0098d390 = 0x2645064f435c701d;
    DAT_0098d398 = 0x173;
    __cxa_atexit(FUN_00762514,&DAT_0098d390,&PTR_LOOP_008764b0);
                    /* try { // try from 007624d0 to 008624db has its CatchHandler @ 007624e0 */
    FUN_00850a04(&DAT_0098c830);
    return;
  }
  return;
}


/* ELF VA 0x006624dc | FUN_007624dc */

void FUN_007624dc(ulong *param_1)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007624d0 with catch @ 007624e0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00762350 with catch @ 007624e4
                        */
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00762400 with catch @ 007624ec
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007623b8 with catch @ 007624fc
                        */
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x73;
    *param_1 = *param_1 ^ 0x9376f3539351573;
  }
  return;
}


/* ELF VA 0x00662514 | FUN_00762514 */

void FUN_00762514(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00662524 | FUN_00762524 */

void FUN_00762524(void)

{
  int iVar1;
  
  if (((DAT_0098c848 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c848), iVar1 != 0)) {
    DAT_0098d2b8 = 1;
                    /* catch() { ... } // from try @ 007625d0 with catch @ 00762584 */
    DAT_0098d2b0 = 0x965266f637c503d;
    __cxa_atexit(FUN_007625c8,&DAT_0098d2b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098c848);
    return;
  }
  return;
}


/* ELF VA 0x006625a0 | FUN_007625a0 */

void FUN_007625a0(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x9376f3539351573;
  }
  return;
}


/* ELF VA 0x006625c8 | FUN_007625c8 */

void FUN_007625c8(undefined8 *param_1)

{
                    /* try { // try from 007625cc to 008625cf has its CatchHandler @ 00762648 */
  *param_1 = 0;
                    /* try { // try from 007625d0 to 0086265f has its CatchHandler @ 00762584 */
  return;
}


/* ELF VA 0x006625d4 | FUN_007625d4 */

void FUN_007625d4(void)

{
  int iVar1;
  
  if (((DAT_0098c860 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098c860), iVar1 != 0)) {
    DAT_0098c0ea = 1;
    DAT_0098c0e4 = 0x704ce548;
                    /* catch() { ... } // from try @ 007625cc with catch @ 00762648 */
    DAT_0098c0e8 = 0xa388;
    __cxa_atexit(FUN_007626b4,&DAT_0098c0e4,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 007626ac with catch @ 00762660 */
    FUN_00850a04(&DAT_0098c860);
    return;
  }
  return;
}


/* ELF VA 0x00662664 | FUN_00762664 */

void FUN_00762664(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa7;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xa3;
                    /* try { // try from 007626a8 to 008626ab has its CatchHandler @ 00762780 */
                    /* try { // try from 007626ac to 00862797 has its CatchHandler @ 00762660 */
    *param_1 = *param_1 ^ 0x1d258b29;
  }
  return;
}

