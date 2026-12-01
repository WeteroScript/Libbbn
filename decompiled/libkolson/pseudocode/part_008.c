/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0021e6fc | FUN_0031e6fc */

void FUN_0031e6fc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0021e7bc | FUN_0031e7bc */

void FUN_0031e7bc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x0021e7cc | FUN_0031e7cc */

void FUN_0031e7cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xe1;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xe3;
    param_1[1] = param_1[1] ^ 0x471be3e17755b943;
    *param_1 = *param_1 ^ 0x471be3e17755b943;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x7755b943;
  }
  return;
}


/* ELF VA 0x0021e828 | FUN_0031e828 */

undefined8 FUN_0031e828(void)

{
  int iVar1;
  
  if (((DAT_00942be8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942be8), iVar1 != 0)) {
    FUN_0031e960();
    DAT_00942be0 = FUN_0031e9e4(&DAT_00943398);
    FUN_00850a04(&DAT_00942be8);
    return DAT_00942be0;
  }
  return DAT_00942be0;
}


/* ELF VA 0x0021e8c4 | FUN_0031e8c4 */

undefined8 FUN_0031e8c4(void)

{
  int iVar1;
  
  if (((DAT_00942c00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942c00), iVar1 != 0)) {
    FUN_0031ea18();
    DAT_00942bf8 = FUN_0031eaa0(&DAT_009428f8);
    FUN_00850a04(&DAT_00942c00);
    return DAT_00942bf8;
  }
  return DAT_00942bf8;
}


/* ELF VA 0x0021e960 | FUN_0031e960 */

void FUN_0031e960(void)

{
  int iVar1;
  
  if (((DAT_00942bf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942bf0), iVar1 != 0)) {
    DAT_009433a0 = 1;
    DAT_00943398 = 0x2138701ee270a332;
    __cxa_atexit(FUN_0031ea0c,&DAT_00943398,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942bf0);
    return;
  }
  return;
}


/* ELF VA 0x0021e9e4 | FUN_0031e9e4 */

void FUN_0031e9e4(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x214b156d9111cf51;
  }
  return;
}


/* ELF VA 0x0021ea0c | FUN_0031ea0c */

void FUN_0031ea0c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0021ea18 | FUN_0031ea18 */

void FUN_0031ea18(void)

{
  int iVar1;
  
  if (((DAT_00942c08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942c08), iVar1 != 0)) {
    DAT_009428f8 = 0x2f1caf73;
    DAT_009428fc = 0x15d;
    __cxa_atexit(FUN_0031eae0,&DAT_009428f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942c08);
    return;
  }
  return;
}


/* ELF VA 0x0021eaa0 | FUN_0031eaa0 */

void FUN_0031eaa0(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5d;
    *param_1 = *param_1 ^ 0x5779cb5d;
  }
  return;
}


/* ELF VA 0x0021eae0 | FUN_0031eae0 */

void FUN_0031eae0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0021eaf0 | FUN_0031eaf0 */

void FUN_0031eaf0(byte *param_1,byte *param_2,undefined8 param_3,long param_4,uint param_5)

{
  size_t sVar1;
  long lVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  
  lVar2 = tpidr_el0;
  lVar6 = *(long *)(lVar2 + 0x28);
LAB_0031eb34:
  pbVar10 = param_2 + -0x18;
  do {
    param_4 = -param_4;
    pbVar9 = param_1;
    do {
      param_1 = pbVar9;
      param_4 = param_4 + 1;
      uVar13 = (long)param_2 - (long)param_1;
      uVar12 = ((long)uVar13 >> 3) * -0x5555555555555555;
      if (uVar12 - 2 == 0 || (long)uVar12 < 2) {
        if (uVar12 < 2) goto LAB_0031ef8c;
        if (uVar12 == 2) {
          uVar12 = *(ulong *)(param_1 + 8);
          pbVar10 = *(byte **)(param_1 + 0x10);
          pbVar9 = param_2 + -0x18;
          if ((*param_1 & 1) == 0) {
            pbVar10 = param_1 + 1;
            uVar12 = (ulong)(*param_1 >> 1);
          }
          uVar13 = *(ulong *)(param_2 + -0x10);
          pbVar5 = *(byte **)(param_2 + -8);
          if ((*pbVar9 & 1) == 0) {
            pbVar5 = param_2 + -0x17;
            uVar13 = (ulong)(*pbVar9 >> 1);
          }
          sVar1 = uVar12;
          if (uVar13 <= uVar12) {
            sVar1 = uVar13;
          }
          iVar4 = memcmp(pbVar5,pbVar10,sVar1);
          bVar3 = uVar13 < uVar12;
          if (iVar4 != 0) {
            bVar3 = iVar4 < 0;
          }
          if (bVar3) {
            uVar7 = *(undefined8 *)(param_1 + 0x10);
            uVar15 = *(undefined8 *)(param_1 + 8);
            uVar14 = *(undefined8 *)param_1;
            uVar17 = *(undefined8 *)(param_2 + -0x10);
            uVar16 = *(undefined8 *)pbVar9;
            *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + -8);
            *(undefined8 *)(param_1 + 8) = uVar17;
            *(undefined8 *)param_1 = uVar16;
            *(undefined8 *)(param_2 + -0x10) = uVar15;
            *(undefined8 *)pbVar9 = uVar14;
            *(undefined8 *)(param_2 + -8) = uVar7;
          }
LAB_0031ef8c:
          if (*(long *)(lVar2 + 0x28) == lVar6) {
            return;
          }
LAB_0031f008:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
      }
      else {
        if (uVar12 == 3) {
          if (*(long *)(lVar2 + 0x28) == lVar6) {
            FUN_0031f368(param_1,param_1 + 0x18,pbVar10,param_3);
            return;
          }
          goto LAB_0031f008;
        }
        if (uVar12 == 4) {
          if (*(long *)(lVar2 + 0x28) == lVar6) {
            FUN_0031fef8(param_1,param_1 + 0x18,param_1 + 0x30,pbVar10,param_3);
            return;
          }
          goto LAB_0031f008;
        }
        if (uVar12 == 5) {
          if (*(long *)(lVar2 + 0x28) == lVar6) {
            FUN_003200e0(param_1,param_1 + 0x18,param_1 + 0x30,param_1 + 0x48,pbVar10,param_3);
            return;
          }
          goto LAB_0031f008;
        }
      }
      if ((long)uVar13 < 0x240) {
        if ((param_5 & 1) == 0) {
          if (*(long *)(lVar2 + 0x28) == lVar6) {
            FUN_0031f1d0(param_1,param_2,param_3);
            return;
          }
        }
        else if (*(long *)(lVar2 + 0x28) == lVar6) {
          FUN_0031f00c(param_1,param_2,param_3);
          return;
        }
        goto LAB_0031f008;
      }
      if (param_4 == 1) {
        if (param_1 != param_2) {
          uVar8 = uVar12 - 2 >> 1;
          pbVar10 = param_1 + uVar8 * 0x18;
          lVar11 = uVar8 + 1;
          do {
            FUN_00320348(param_1,param_3,uVar12,pbVar10);
            lVar11 = lVar11 + -1;
            pbVar10 = pbVar10 + -0x18;
          } while (lVar11 != 0);
          uVar12 = uVar13 / 0x18;
          do {
            FUN_00320634(param_1,param_2,param_3,uVar12);
            param_2 = param_2 + -0x18;
            bVar3 = 2 < uVar12;
            uVar12 = uVar12 - 1;
          } while (bVar3);
        }
        goto LAB_0031ef8c;
      }
      pbVar9 = param_1 + (uVar12 >> 1) * 0x18;
      if (uVar13 < 0xc01) {
        FUN_0031f368(pbVar9,param_1,pbVar10,param_3);
      }
      else {
        FUN_0031f368(param_1,pbVar9,pbVar10,param_3);
        pbVar5 = param_1 + 0x18;
        lVar11 = (uVar12 >> 1) * 0x18;
        FUN_0031f368(pbVar5,param_1 + lVar11 + -0x18,param_2 + -0x30,param_3);
        FUN_0031f368(param_1 + 0x30,pbVar5 + lVar11,param_2 + -0x48,param_3);
        FUN_0031f368(param_1 + lVar11 + -0x18,pbVar9,pbVar5 + lVar11,param_3);
        uVar7 = *(undefined8 *)(param_1 + 0x10);
        uVar16 = *(undefined8 *)(param_1 + 8);
        uVar14 = *(undefined8 *)param_1;
        uVar17 = *(undefined8 *)(pbVar9 + 8);
        uVar15 = *(undefined8 *)pbVar9;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(pbVar9 + 0x10);
        *(undefined8 *)(param_1 + 8) = uVar17;
        *(undefined8 *)param_1 = uVar15;
        *(undefined8 *)(pbVar9 + 0x10) = uVar7;
        *(undefined8 *)(pbVar9 + 8) = uVar16;
        *(undefined8 *)pbVar9 = uVar14;
      }
      if ((param_5 & 1) == 0) {
        pbVar9 = *(byte **)(param_1 + 0x10);
        bVar3 = (*param_1 & 1) == 0;
        if (bVar3) {
          pbVar9 = param_1 + 1;
        }
        uVar12 = (ulong)(*param_1 >> 1);
        if (!bVar3) {
          uVar12 = *(ulong *)(param_1 + 8);
        }
        pbVar5 = param_1 + -0x17;
        uVar13 = (ulong)(param_1[-0x18] >> 1);
        if ((param_1[-0x18] & 1) != 0) {
          pbVar5 = *(byte **)(param_1 + -8);
          uVar13 = *(ulong *)(param_1 + -0x10);
        }
        sVar1 = uVar12;
        if (uVar13 <= uVar12) {
          sVar1 = uVar13;
        }
        iVar4 = memcmp(pbVar5,pbVar9,sVar1);
        bVar3 = uVar13 < uVar12;
        if (iVar4 != 0) {
          bVar3 = iVar4 < 0;
        }
        if (!bVar3) {
          param_1 = (byte *)FUN_0031f5f0(param_1,param_2,param_3);
          goto LAB_0031ed4c;
        }
      }
      auVar18 = FUN_0031f8e8(param_1,param_2,param_3);
      pbVar5 = auVar18._0_8_;
      if ((auVar18._8_8_ & 1) == 0) break;
      uVar12 = FUN_0031fbb4(param_1,pbVar5,param_3);
      uVar13 = FUN_0031fbb4(pbVar5 + 0x18,param_2,param_3);
      if ((uVar13 & 1) != 0) {
        param_4 = -param_4;
        param_2 = pbVar5;
        if ((uVar12 & 1) == 0) goto LAB_0031eb34;
        goto LAB_0031ef8c;
      }
      pbVar9 = pbVar5 + 0x18;
    } while ((uVar12 & 1) != 0);
    FUN_0031eaf0(param_1,pbVar5,param_3,-param_4,param_5 & 1);
    param_1 = pbVar5 + 0x18;
LAB_0031ed4c:
    param_5 = 0;
    param_4 = -param_4;
  } while( true );
}


/* ELF VA 0x0021f00c | FUN_0031f00c */

void FUN_0031f00c(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  ulong uVar3;
  size_t sVar4;
  byte *pbVar5;
  long lVar6;
  void *__s1;
  long lVar7;
  bool bVar8;
  int iVar9;
  ulong *puVar10;
  ulong *puVar11;
  long lVar12;
  ulong *puVar13;
  long lVar14;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if ((param_1 != param_2) && (param_1 + 3 != param_2)) {
    lVar12 = 0;
    puVar10 = param_1 + 3;
    puVar13 = param_1;
    do {
      puVar11 = puVar10;
      pbVar5 = (byte *)puVar13[2];
      bVar8 = ((byte)*puVar13 & 1) == 0;
      if (bVar8) {
        pbVar5 = (byte *)((long)puVar13 + 1);
      }
      uVar1 = (ulong)(byte)((byte)*puVar13 >> 1);
      if (!bVar8) {
        uVar1 = puVar13[1];
      }
      pbVar2 = (byte *)((long)puVar13 + 0x19);
      uVar3 = (ulong)(byte)((byte)puVar13[3] >> 1);
      if (((byte)puVar13[3] & 1) != 0) {
        pbVar2 = (byte *)puVar13[5];
        uVar3 = puVar13[4];
      }
      sVar4 = uVar1;
      if (uVar3 <= uVar1) {
        sVar4 = uVar3;
      }
      iVar9 = memcmp(pbVar2,pbVar5,sVar4);
      bVar8 = uVar3 < uVar1;
      if (iVar9 != 0) {
        bVar8 = iVar9 < 0;
      }
      if (bVar8) {
        uStack_78 = puVar11[1];
        local_80 = *puVar11;
        local_70 = (void *)puVar11[2];
        puVar11[1] = 0;
        puVar11[2] = 0;
        *puVar11 = 0;
        lVar7 = lVar12;
        __s1 = (void *)((ulong)&local_80 | 1);
        uVar1 = local_80 >> 1 & 0x7f;
        if ((local_80 & 1) != 0) {
          __s1 = local_70;
          uVar1 = uStack_78;
        }
        do {
          lVar14 = lVar7;
          pbVar5 = (byte *)((long)param_1 + lVar14);
          pbVar5[0] = 0;
          pbVar5[1] = 0;
          *(undefined8 *)(pbVar5 + 0x20) = *(undefined8 *)(pbVar5 + 8);
          *(undefined8 *)(pbVar5 + 0x18) = *(undefined8 *)pbVar5;
          *(undefined8 *)(pbVar5 + 0x28) = *(undefined8 *)(pbVar5 + 0x10);
          puVar10 = param_1;
          if (lVar14 == 0) goto LAB_0031f070;
          uVar3 = (ulong)(pbVar5[-0x18] >> 1);
          pbVar2 = pbVar5 + -0x17;
          if ((pbVar5[-0x18] & 1) != 0) {
            uVar3 = *(ulong *)(pbVar5 + -0x10);
            pbVar2 = *(byte **)(pbVar5 + -8);
          }
          sVar4 = uVar3;
          if (uVar1 <= uVar3) {
            sVar4 = uVar1;
          }
          iVar9 = memcmp(__s1,pbVar2,sVar4);
          bVar8 = uVar1 < uVar3;
          if (iVar9 != 0) {
            bVar8 = iVar9 < 0;
          }
          lVar7 = lVar14 + -0x18;
        } while (bVar8);
        puVar10 = (ulong *)((long)param_1 + lVar14);
LAB_0031f070:
        puVar10[1] = uStack_78;
        *puVar10 = local_80;
        puVar10[2] = (ulong)local_70;
      }
      lVar12 = lVar12 + 0x18;
      puVar10 = puVar11 + 3;
      puVar13 = puVar11;
    } while (puVar11 + 3 != param_2);
  }
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021f1d0 | FUN_0031f1d0 */

void FUN_0031f1d0(ulong *param_1,ulong *param_2)

{
  byte *__s1;
  size_t sVar1;
  ulong uVar2;
  byte *pbVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  ulong uVar7;
  void *__s1_00;
  int iVar8;
  ulong *puVar9;
  ulong *puVar10;
  ulong uVar11;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  if ((param_1 != param_2) && (param_1 + 3 != param_2)) {
    puVar10 = param_1 + 3;
    do {
      puVar9 = puVar10;
      uVar2 = param_1[1];
      pbVar3 = (byte *)param_1[2];
      if (((byte)*param_1 & 1) == 0) {
        pbVar3 = (byte *)((long)param_1 + 1);
        uVar2 = (ulong)(byte)((byte)*param_1 >> 1);
      }
      __s1 = (byte *)((long)param_1 + 0x19);
      uVar7 = (ulong)(byte)((byte)param_1[3] >> 1);
      if (((byte)param_1[3] & 1) != 0) {
        __s1 = (byte *)param_1[5];
        uVar7 = param_1[4];
      }
      sVar1 = uVar2;
      if (uVar7 <= uVar2) {
        sVar1 = uVar7;
      }
      iVar8 = memcmp(__s1,pbVar3,sVar1);
      bVar6 = uVar7 < uVar2;
      if (iVar8 != 0) {
        bVar6 = iVar8 < 0;
      }
      if (bVar6) {
        uStack_68 = puVar9[1];
        local_70 = *puVar9;
        local_60 = (void *)puVar9[2];
        puVar9[1] = 0;
        puVar9[2] = 0;
        *puVar9 = 0;
        __s1_00 = (void *)((ulong)&local_70 | 1);
        uVar2 = local_70 >> 1 & 0x7f;
        if ((local_70 & 1) != 0) {
          __s1_00 = local_60;
          uVar2 = uStack_68;
        }
        do {
          puVar10 = param_1;
          bVar4 = (byte)puVar10[-3];
          uVar11 = *puVar10;
          puVar10[5] = puVar10[2];
          pbVar3 = (byte *)((long)puVar10 + -0x17);
          uVar7 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            pbVar3 = (byte *)puVar10[-1];
            uVar7 = puVar10[-2];
          }
          *(undefined2 *)puVar10 = 0;
          puVar10[4] = puVar10[1];
          puVar10[3] = uVar11;
          sVar1 = uVar7;
          if (uVar2 <= uVar7) {
            sVar1 = uVar2;
          }
          iVar8 = memcmp(__s1_00,pbVar3,sVar1);
          bVar6 = uVar2 < uVar7;
          if (iVar8 != 0) {
            bVar6 = iVar8 < 0;
          }
          param_1 = puVar10 + -3;
        } while (bVar6);
        puVar10[2] = (ulong)local_60;
        puVar10[1] = uStack_68;
        *puVar10 = local_70;
      }
      puVar10 = puVar9 + 3;
      param_1 = puVar9;
    } while (puVar9 + 3 != param_2);
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021f368 | FUN_0031f368 */

void FUN_0031f368(byte *param_1,byte *param_2,byte *param_3)

{
  size_t sVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  long lVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  lVar6 = tpidr_el0;
  lVar11 = *(long *)(lVar6 + 0x28);
  pbVar4 = *(byte **)(param_1 + 0x10);
  bVar8 = (*param_1 & 1) == 0;
  if (bVar8) {
    pbVar4 = param_1 + 1;
  }
  uVar3 = (ulong)(*param_1 >> 1);
  if (!bVar8) {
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
  iVar9 = memcmp(pbVar5,pbVar4,sVar1);
  bVar8 = uVar2 < uVar3;
  if (iVar9 != 0) {
    bVar8 = iVar9 < 0;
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
  iVar9 = memcmp(pbVar4,pbVar5,sVar1);
  bVar7 = uVar3 < uVar2;
  if (iVar9 != 0) {
    bVar7 = iVar9 < 0;
  }
  if (bVar8) {
    if (bVar7) {
      uVar14 = *(undefined8 *)param_3;
      uVar12 = *(undefined8 *)(param_3 + 0x10);
      uVar10 = 1;
      uVar16 = *(undefined8 *)(param_1 + 8);
      uVar15 = *(undefined8 *)param_1;
      uVar13 = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_3 + 8);
      *(undefined8 *)param_1 = uVar14;
      *(undefined8 *)(param_1 + 0x10) = uVar12;
    }
    else {
      uVar13 = *(undefined8 *)param_2;
      uVar10 = *(undefined8 *)(param_2 + 0x10);
      uVar15 = *(undefined8 *)(param_1 + 8);
      uVar14 = *(undefined8 *)param_1;
      uVar12 = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)param_1 = uVar13;
      *(undefined8 *)(param_1 + 0x10) = uVar10;
      *(undefined8 *)(param_2 + 8) = uVar15;
      *(undefined8 *)param_2 = uVar14;
      *(undefined8 *)(param_2 + 0x10) = uVar12;
      bVar8 = (*param_2 & 1) != 0;
      uVar3 = (ulong)(*param_2 >> 1);
      if (bVar8) {
        uVar3 = *(ulong *)(param_2 + 8);
      }
      pbVar4 = param_2 + 1;
      if (bVar8) {
        pbVar4 = *(byte **)(param_2 + 0x10);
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
      iVar9 = memcmp(pbVar5,pbVar4,sVar1);
      bVar8 = uVar2 < uVar3;
      if (iVar9 != 0) {
        bVar8 = iVar9 < 0;
      }
      if (!bVar8) goto LAB_0031f5b4;
      uVar14 = *(undefined8 *)param_3;
      uVar12 = *(undefined8 *)(param_3 + 0x10);
      uVar10 = 2;
      uVar16 = *(undefined8 *)(param_2 + 8);
      uVar15 = *(undefined8 *)param_2;
      uVar13 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_3 + 8);
      *(undefined8 *)param_2 = uVar14;
      *(undefined8 *)(param_2 + 0x10) = uVar12;
    }
    *(undefined8 *)(param_3 + 8) = uVar16;
    *(undefined8 *)param_3 = uVar15;
    *(undefined8 *)(param_3 + 0x10) = uVar13;
  }
  else {
    if (!bVar7) {
      uVar10 = 0;
      goto LAB_0031f5b8;
    }
    uVar13 = *(undefined8 *)param_3;
    uVar10 = *(undefined8 *)(param_3 + 0x10);
    uVar15 = *(undefined8 *)(param_2 + 8);
    uVar14 = *(undefined8 *)param_2;
    uVar12 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)param_2 = uVar13;
    *(undefined8 *)(param_2 + 0x10) = uVar10;
    *(undefined8 *)(param_3 + 8) = uVar15;
    *(undefined8 *)param_3 = uVar14;
    *(undefined8 *)(param_3 + 0x10) = uVar12;
    bVar8 = (*param_1 & 1) != 0;
    pbVar4 = param_1 + 1;
    if (bVar8) {
      pbVar4 = *(byte **)(param_1 + 0x10);
    }
    uVar3 = (ulong)(*param_1 >> 1);
    if (bVar8) {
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
    iVar9 = memcmp(pbVar5,pbVar4,sVar1);
    bVar8 = uVar2 < uVar3;
    if (iVar9 != 0) {
      bVar8 = iVar9 < 0;
    }
    if (bVar8) {
      uVar14 = *(undefined8 *)param_2;
      uVar12 = *(undefined8 *)(param_2 + 0x10);
      uVar10 = 2;
      uVar16 = *(undefined8 *)(param_1 + 8);
      uVar15 = *(undefined8 *)param_1;
      uVar13 = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)param_1 = uVar14;
      *(undefined8 *)(param_1 + 0x10) = uVar12;
      *(undefined8 *)(param_2 + 8) = uVar16;
      *(undefined8 *)param_2 = uVar15;
      *(undefined8 *)(param_2 + 0x10) = uVar13;
      goto LAB_0031f5b8;
    }
LAB_0031f5b4:
    uVar10 = 1;
  }
LAB_0031f5b8:
  if (*(long *)(lVar6 + 0x28) == lVar11) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar10);
}


/* ELF VA 0x0021f5f0 | FUN_0031f5f0 */

ulong * FUN_0031f5f0(ulong *param_1,ulong *param_2)

{
  void *pvVar1;
  size_t sVar2;
  byte *pbVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong uVar10;
  ulong uVar11;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  ulong local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  uStack_88 = param_1[1];
  local_90 = *param_1;
  local_80 = (void *)param_1[2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  bVar5 = ((byte)param_2[-3] & 1) != 0;
  pbVar3 = (byte *)((long)param_2 + -0x17);
  if (bVar5) {
    pbVar3 = (byte *)param_2[-1];
  }
  uVar10 = (ulong)(byte)((byte)param_2[-3] >> 1);
  if (bVar5) {
    uVar10 = param_2[-2];
  }
  bVar5 = (local_90 & 1) != 0;
  uVar11 = local_90 >> 1 & 0x7f;
  if (bVar5) {
    uVar11 = uStack_88;
  }
  pvVar1 = (void *)((ulong)&local_90 | 1);
  if (bVar5) {
    pvVar1 = local_80;
  }
  sVar2 = uVar10;
  if (uVar11 <= uVar10) {
    sVar2 = uVar11;
  }
  iVar6 = memcmp(pvVar1,pbVar3,sVar2);
  bVar5 = uVar11 < uVar10;
  if (iVar6 != 0) {
    bVar5 = iVar6 < 0;
  }
  puVar7 = param_1;
  if (bVar5) {
    do {
      puVar9 = puVar7 + 3;
      uVar10 = puVar7[4];
      pbVar3 = (byte *)puVar7[5];
      if (((byte)*puVar9 & 1) == 0) {
        pbVar3 = (byte *)((long)puVar7 + 0x19);
        uVar10 = (ulong)(byte)((byte)*puVar9 >> 1);
      }
      sVar2 = uVar10;
      if (uVar11 <= uVar10) {
        sVar2 = uVar11;
      }
      iVar6 = memcmp(pvVar1,pbVar3,sVar2);
      bVar5 = uVar11 < uVar10;
      if (iVar6 != 0) {
        bVar5 = iVar6 < 0;
      }
      puVar7 = puVar9;
    } while (!bVar5);
  }
  else {
    do {
      puVar9 = puVar7 + 3;
      if (param_2 <= puVar9) break;
      uVar10 = puVar7[4];
      pbVar3 = (byte *)puVar7[5];
      if (((byte)*puVar9 & 1) == 0) {
        pbVar3 = (byte *)((long)puVar7 + 0x19);
        uVar10 = (ulong)(byte)((byte)*puVar9 >> 1);
      }
      sVar2 = uVar10;
      if (uVar11 <= uVar10) {
        sVar2 = uVar11;
      }
      iVar6 = memcmp(pvVar1,pbVar3,sVar2);
      bVar5 = uVar11 < uVar10;
      if (iVar6 != 0) {
        bVar5 = iVar6 < 0;
      }
      puVar7 = puVar9;
    } while (!bVar5);
  }
  puVar7 = param_2;
  if (puVar9 < param_2) {
    do {
      param_2 = puVar7 + -3;
      uVar10 = puVar7[-2];
      pbVar3 = (byte *)puVar7[-1];
      if (((byte)*param_2 & 1) == 0) {
        pbVar3 = (byte *)((long)puVar7 + -0x17);
        uVar10 = (ulong)(byte)((byte)*param_2 >> 1);
      }
      sVar2 = uVar10;
      if (uVar11 <= uVar10) {
        sVar2 = uVar11;
      }
      iVar6 = memcmp(pvVar1,pbVar3,sVar2);
      bVar5 = uVar11 < uVar10;
      if (iVar6 != 0) {
        bVar5 = iVar6 < 0;
      }
      puVar7 = param_2;
    } while (bVar5);
  }
  while (puVar9 < param_2) {
    local_60 = puVar9[2];
    uStack_68 = puVar9[1];
    local_70 = *puVar9;
    uVar11 = param_2[1];
    uVar10 = *param_2;
    puVar9[2] = param_2[2];
    puVar9[1] = uVar11;
    *puVar9 = uVar10;
    param_2[2] = local_60;
    param_2[1] = uStack_68;
    *param_2 = local_70;
    puVar7 = puVar9;
    pvVar1 = (void *)((ulong)&local_90 | 1);
    uVar10 = local_90 >> 1 & 0x7f;
    if ((local_90 & 1) != 0) {
      pvVar1 = local_80;
      uVar10 = uStack_88;
    }
    do {
      puVar9 = puVar7 + 3;
      uVar11 = puVar7[4];
      pbVar3 = (byte *)puVar7[5];
      if (((byte)*puVar9 & 1) == 0) {
        pbVar3 = (byte *)((long)puVar7 + 0x19);
        uVar11 = (ulong)(byte)((byte)*puVar9 >> 1);
      }
      sVar2 = uVar11;
      if (uVar10 <= uVar11) {
        sVar2 = uVar10;
      }
      iVar6 = memcmp(pvVar1,pbVar3,sVar2);
      bVar5 = uVar10 < uVar11;
      if (iVar6 != 0) {
        bVar5 = iVar6 < 0;
      }
      puVar8 = param_2;
      puVar7 = puVar9;
    } while (!bVar5);
    do {
      param_2 = puVar8 + -3;
      uVar11 = puVar8[-2];
      pbVar3 = (byte *)puVar8[-1];
      if (((byte)*param_2 & 1) == 0) {
        pbVar3 = (byte *)((long)puVar8 + -0x17);
        uVar11 = (ulong)(byte)((byte)*param_2 >> 1);
      }
      sVar2 = uVar11;
      if (uVar10 <= uVar11) {
        sVar2 = uVar10;
      }
      iVar6 = memcmp(pvVar1,pbVar3,sVar2);
      bVar5 = uVar10 < uVar11;
      if (iVar6 != 0) {
        bVar5 = iVar6 < 0;
      }
      puVar8 = param_2;
    } while (bVar5);
  }
  puVar7 = puVar9 + -3;
  if (puVar7 == param_1) {
    if ((*param_1 & 1) != 0) {
      free((void *)puVar9[-1]);
    }
  }
  else {
    if ((*param_1 & 1) != 0) {
      free((void *)param_1[2]);
    }
    uVar11 = puVar9[-2];
    uVar10 = *puVar7;
    param_1[2] = puVar9[-1];
    param_1[1] = uVar11;
    *param_1 = uVar10;
    *(undefined2 *)(puVar9 + -3) = 0;
  }
  puVar9[-1] = (ulong)local_80;
  puVar9[-2] = uStack_88;
  *puVar7 = local_90;
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return puVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021f8e8 | FUN_0031f8e8 */

ulong * FUN_0031f8e8(ulong *param_1,byte *param_2)

{
  size_t sVar1;
  byte bVar2;
  long lVar3;
  bool bVar4;
  void *pvVar5;
  int iVar6;
  undefined8 uVar7;
  byte *pbVar8;
  ulong *puVar9;
  long lVar10;
  byte *pbVar11;
  byte *pbVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 uVar16;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  long local_68;
  byte *pbVar12;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar10 = 0;
  uStack_98 = param_1[1];
  local_a0 = *param_1;
  local_90 = (void *)param_1[2];
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  pvVar5 = (void *)((ulong)&local_a0 | 1);
  uVar14 = local_a0 >> 1 & 0x7f;
  if ((local_a0 & 1) != 0) {
    pvVar5 = local_90;
    uVar14 = uStack_98;
  }
  do {
    bVar2 = *(byte *)((long)param_1 + lVar10 + 0x18);
    pbVar11 = (byte *)((long)param_1 + lVar10 + 0x19);
    uVar15 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      pbVar11 = *(byte **)((long)param_1 + lVar10 + 0x28);
      uVar15 = *(ulong *)((long)param_1 + lVar10 + 0x20);
    }
    sVar1 = uVar14;
    if (uVar15 <= uVar14) {
      sVar1 = uVar15;
    }
    iVar6 = memcmp(pbVar11,pvVar5,sVar1);
    lVar10 = lVar10 + 0x18;
    bVar4 = uVar15 < uVar14;
    if (iVar6 != 0) {
      bVar4 = iVar6 < 0;
    }
  } while (bVar4);
  pbVar11 = (byte *)((long)param_1 + lVar10);
  if (lVar10 == 0x18) {
    do {
      pbVar8 = param_2;
      if (param_2 <= pbVar11) break;
      pbVar8 = param_2 + -0x18;
      uVar15 = *(ulong *)(param_2 + -0x10);
      pbVar12 = *(byte **)(param_2 + -8);
      if ((*pbVar8 & 1) == 0) {
        pbVar12 = param_2 + -0x17;
        uVar15 = (ulong)(*pbVar8 >> 1);
      }
      sVar1 = uVar14;
      if (uVar15 <= uVar14) {
        sVar1 = uVar15;
      }
      iVar6 = memcmp(pbVar12,pvVar5,sVar1);
      bVar4 = uVar15 < uVar14;
      if (iVar6 != 0) {
        bVar4 = iVar6 < 0;
      }
      param_2 = pbVar8;
    } while (!bVar4);
  }
  else {
    do {
      pbVar8 = param_2 + -0x18;
      uVar15 = *(ulong *)(param_2 + -0x10);
      pbVar12 = *(byte **)(param_2 + -8);
      if ((*pbVar8 & 1) == 0) {
        pbVar12 = param_2 + -0x17;
        uVar15 = (ulong)(*pbVar8 >> 1);
      }
      sVar1 = uVar14;
      if (uVar15 <= uVar14) {
        sVar1 = uVar15;
      }
      iVar6 = memcmp(pbVar12,pvVar5,sVar1);
      bVar4 = uVar15 < uVar14;
      if (iVar6 != 0) {
        bVar4 = iVar6 < 0;
      }
      param_2 = pbVar8;
    } while (!bVar4);
  }
  if (pbVar11 < pbVar8) {
    do {
      uStack_78 = *(undefined8 *)(pbVar11 + 8);
      local_80 = *(undefined8 *)pbVar11;
      local_70 = *(undefined8 *)(pbVar11 + 0x10);
      uVar16 = *(undefined8 *)pbVar8;
      uVar7 = *(undefined8 *)(pbVar8 + 0x10);
      *(undefined8 *)(pbVar11 + 8) = *(undefined8 *)(pbVar8 + 8);
      *(undefined8 *)pbVar11 = uVar16;
      *(undefined8 *)(pbVar11 + 0x10) = uVar7;
      *(undefined8 *)(pbVar8 + 0x10) = local_70;
      *(undefined8 *)(pbVar8 + 8) = uStack_78;
      *(undefined8 *)pbVar8 = local_80;
      pbVar12 = pbVar11;
      pvVar5 = (void *)((ulong)&local_a0 | 1);
      uVar14 = local_a0 >> 1 & 0x7f;
      if ((local_a0 & 1) != 0) {
        pvVar5 = local_90;
        uVar14 = uStack_98;
      }
      do {
        pbVar11 = pbVar12 + 0x18;
        uVar15 = *(ulong *)(pbVar12 + 0x20);
        pbVar13 = *(byte **)(pbVar12 + 0x28);
        if ((*pbVar11 & 1) == 0) {
          pbVar13 = pbVar12 + 0x19;
          uVar15 = (ulong)(*pbVar11 >> 1);
        }
        sVar1 = uVar14;
        if (uVar15 <= uVar14) {
          sVar1 = uVar15;
        }
        iVar6 = memcmp(pbVar13,pvVar5,sVar1);
        bVar4 = uVar15 < uVar14;
        if (iVar6 != 0) {
          bVar4 = iVar6 < 0;
        }
        pbVar12 = pbVar11;
        pbVar13 = pbVar8;
      } while (bVar4);
      do {
        pbVar8 = pbVar13 + -0x18;
        uVar15 = *(ulong *)(pbVar13 + -0x10);
        pbVar12 = *(byte **)(pbVar13 + -8);
        if ((*pbVar8 & 1) == 0) {
          pbVar12 = pbVar13 + -0x17;
          uVar15 = (ulong)(*pbVar8 >> 1);
        }
        sVar1 = uVar14;
        if (uVar15 <= uVar14) {
          sVar1 = uVar15;
        }
        iVar6 = memcmp(pbVar12,pvVar5,sVar1);
        bVar4 = uVar15 < uVar14;
        if (iVar6 != 0) {
          bVar4 = iVar6 < 0;
        }
        pbVar13 = pbVar8;
      } while (!bVar4);
    } while (pbVar11 < pbVar8);
  }
  puVar9 = (ulong *)(pbVar11 + -0x18);
  if (puVar9 == param_1) {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(pbVar11 + -8));
    }
  }
  else {
    if ((*param_1 & 1) != 0) {
      free((void *)param_1[2]);
    }
    uVar15 = *(ulong *)(pbVar11 + -0x10);
    uVar14 = *puVar9;
    param_1[2] = *(ulong *)(pbVar11 + -8);
    param_1[1] = uVar15;
    *param_1 = uVar14;
    pbVar11[-0x18] = 0;
    pbVar11[-0x17] = 0;
  }
  *(void **)(pbVar11 + -8) = local_90;
  *(ulong *)(pbVar11 + -0x10) = uStack_98;
  *puVar9 = local_a0;
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return puVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0021fbb4 | FUN_0031fbb4 */

void FUN_0031fbb4(ulong *param_1,ulong *param_2,undefined8 param_3)

{
  ulong *puVar1;
  void *__s1;
  size_t sVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  long lVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  int iVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  long lVar15;
  ulong *puVar16;
  long lVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  long local_68;
  
  lVar6 = tpidr_el0;
  uVar11 = ((long)param_2 - (long)param_1 >> 3) * -0x5555555555555555;
  local_68 = *(long *)(lVar6 + 0x28);
  if ((long)uVar11 < 3) {
    if (1 < uVar11) {
      if (uVar11 == 2) {
        uVar11 = param_1[1];
        pbVar3 = (byte *)param_1[2];
        puVar12 = param_2 + -3;
        if (((byte)*param_1 & 1) == 0) {
          pbVar3 = (byte *)((long)param_1 + 1);
          uVar11 = (ulong)(byte)((byte)*param_1 >> 1);
        }
        uVar13 = param_2[-2];
        pbVar4 = (byte *)param_2[-1];
        if (((byte)*puVar12 & 1) == 0) {
          pbVar4 = (byte *)((long)param_2 + -0x17);
          uVar13 = (ulong)(byte)((byte)*puVar12 >> 1);
        }
        sVar2 = uVar11;
        if (uVar13 <= uVar11) {
          sVar2 = uVar13;
        }
        iVar9 = memcmp(pbVar4,pbVar3,sVar2);
        bVar8 = uVar13 < uVar11;
        if (iVar9 != 0) {
          bVar8 = iVar9 < 0;
        }
        if (bVar8) {
          uVar18 = *puVar12;
          uVar11 = param_2[-1];
          bVar8 = true;
          uVar22 = param_1[1];
          uVar21 = *param_1;
          uVar13 = param_1[2];
          param_1[1] = param_2[-2];
          *param_1 = uVar18;
          param_1[2] = uVar11;
          param_2[-2] = uVar22;
          *puVar12 = uVar21;
          param_2[-1] = uVar13;
          if (*(long *)(lVar6 + 0x28) == local_68) {
            return;
          }
          goto LAB_0031fef4;
        }
      }
      else {
LAB_0031fd1c:
        FUN_0031f368(param_1,param_1 + 3,param_1 + 6,param_3);
        if (param_1 + 9 != param_2) {
          lVar17 = 0;
          iVar9 = 0;
          puVar12 = param_1 + 6;
          puVar16 = param_1 + 9;
          do {
            pbVar3 = (byte *)puVar12[2];
            bVar8 = ((byte)*puVar12 & 1) == 0;
            if (bVar8) {
              pbVar3 = (byte *)((long)puVar12 + 1);
            }
            uVar11 = (ulong)(byte)((byte)*puVar12 >> 1);
            if (!bVar8) {
              uVar11 = puVar12[1];
            }
            uVar13 = puVar16[1];
            pbVar4 = (byte *)puVar16[2];
            if (((byte)*puVar16 & 1) == 0) {
              pbVar4 = (byte *)((long)puVar16 + 1);
              uVar13 = (ulong)(byte)((byte)*puVar16 >> 1);
            }
            sVar2 = uVar11;
            if (uVar13 <= uVar11) {
              sVar2 = uVar13;
            }
            iVar10 = memcmp(pbVar4,pbVar3,sVar2);
            bVar8 = uVar13 < uVar11;
            if (iVar10 != 0) {
              bVar8 = iVar10 < 0;
            }
            if (bVar8) {
              uStack_98 = puVar16[1];
              local_a0 = *puVar16;
              local_90 = (void *)puVar16[2];
              puVar16[1] = 0;
              puVar16[2] = 0;
              *puVar16 = 0;
              lVar7 = lVar17;
              do {
                lVar15 = lVar7;
                uVar20 = *(undefined8 *)((long)param_1 + lVar15 + 0x38);
                uVar19 = *(undefined8 *)((long)param_1 + lVar15 + 0x30);
                uVar14 = *(undefined8 *)((long)param_1 + lVar15 + 0x40);
                pbVar3 = (byte *)((long)param_1 + lVar15 + 0x30);
                pbVar3[0] = 0;
                pbVar3[1] = 0;
                *(undefined8 *)((long)param_1 + lVar15 + 0x50) = uVar20;
                *(undefined8 *)((long)param_1 + lVar15 + 0x48) = uVar19;
                *(undefined8 *)((long)param_1 + lVar15 + 0x58) = uVar14;
                puVar12 = param_1;
                if (lVar15 == -0x30) goto LAB_0031fd58;
                bVar5 = *(byte *)((long)param_1 + lVar15 + 0x18);
                uVar11 = (ulong)(bVar5 >> 1);
                pbVar3 = (byte *)((long)param_1 + lVar15 + 0x19);
                if ((bVar5 & 1) != 0) {
                  uVar11 = *(ulong *)((long)param_1 + lVar15 + 0x20);
                  pbVar3 = *(byte **)((long)param_1 + lVar15 + 0x28);
                }
                __s1 = (void *)((ulong)&local_a0 | 1);
                uVar13 = local_a0 >> 1 & 0x7f;
                if ((local_a0 & 1) != 0) {
                  __s1 = local_90;
                  uVar13 = uStack_98;
                }
                sVar2 = uVar11;
                if (uVar13 <= uVar11) {
                  sVar2 = uVar13;
                }
                iVar10 = memcmp(__s1,pbVar3,sVar2);
                bVar8 = uVar13 < uVar11;
                if (iVar10 != 0) {
                  bVar8 = iVar10 < 0;
                }
                lVar7 = lVar15 + -0x18;
              } while (bVar8);
              puVar12 = (ulong *)((long)param_1 + lVar15 + 0x30);
LAB_0031fd58:
              iVar9 = iVar9 + 1;
              puVar12[1] = uStack_98;
              *puVar12 = local_a0;
              puVar12[2] = (ulong)local_90;
              if (iVar9 == 8) {
                bVar8 = puVar16 + 3 == param_2;
                if (*(long *)(lVar6 + 0x28) == local_68) {
                  return;
                }
                goto LAB_0031fef4;
              }
            }
            puVar1 = puVar16 + 3;
            lVar17 = lVar17 + 0x18;
            puVar12 = puVar16;
            puVar16 = puVar1;
          } while (puVar1 != param_2);
        }
      }
    }
  }
  else {
    if (uVar11 == 3) {
      FUN_0031f368(param_1,param_1 + 3,param_2 + -3,param_3);
      bVar8 = true;
      if (*(long *)(lVar6 + 0x28) == local_68) {
        return;
      }
      goto LAB_0031fef4;
    }
    if (uVar11 != 4) {
      if (uVar11 == 5) {
        FUN_003200e0(param_1,param_1 + 3,param_1 + 6,param_1 + 9,param_2 + -3);
        bVar8 = true;
        if (*(long *)(lVar6 + 0x28) == local_68) {
          return;
        }
        goto LAB_0031fef4;
      }
      goto LAB_0031fd1c;
    }
    FUN_0031fef8(param_1,param_1 + 3,param_1 + 6,param_2 + -3,param_3);
  }
  bVar8 = true;
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
LAB_0031fef4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar8);
}


/* ELF VA 0x0021fef8 | FUN_0031fef8 */

void FUN_0031fef8(byte *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  size_t sVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  lVar6 = tpidr_el0;
  lVar9 = *(long *)(lVar6 + 0x28);
  FUN_0031f368();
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
  iVar8 = memcmp(pbVar5,pbVar4,sVar1);
  bVar7 = uVar3 < uVar2;
  if (iVar8 != 0) {
    bVar7 = iVar8 < 0;
  }
  if (bVar7) {
    uVar12 = *(undefined8 *)param_4;
    uVar10 = *(undefined8 *)(param_4 + 0x10);
    uVar14 = *(undefined8 *)(param_3 + 8);
    uVar13 = *(undefined8 *)param_3;
    uVar11 = *(undefined8 *)(param_3 + 0x10);
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_4 + 8);
    *(undefined8 *)param_3 = uVar12;
    *(undefined8 *)(param_3 + 0x10) = uVar10;
    *(undefined8 *)(param_4 + 8) = uVar14;
    *(undefined8 *)param_4 = uVar13;
    *(undefined8 *)(param_4 + 0x10) = uVar11;
    pbVar4 = *(byte **)(param_2 + 0x10);
    bVar7 = (*param_2 & 1) == 0;
    if (bVar7) {
      pbVar4 = param_2 + 1;
    }
    uVar2 = (ulong)(*param_2 >> 1);
    if (!bVar7) {
      uVar2 = *(ulong *)(param_2 + 8);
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
    iVar8 = memcmp(pbVar5,pbVar4,sVar1);
    bVar7 = uVar3 < uVar2;
    if (iVar8 != 0) {
      bVar7 = iVar8 < 0;
    }
    if (bVar7) {
      uVar12 = *(undefined8 *)param_3;
      uVar10 = *(undefined8 *)(param_3 + 0x10);
      uVar14 = *(undefined8 *)(param_2 + 8);
      uVar13 = *(undefined8 *)param_2;
      uVar11 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_3 + 8);
      *(undefined8 *)param_2 = uVar12;
      *(undefined8 *)(param_2 + 0x10) = uVar10;
      *(undefined8 *)(param_3 + 8) = uVar14;
      *(undefined8 *)param_3 = uVar13;
      *(undefined8 *)(param_3 + 0x10) = uVar11;
      pbVar4 = *(byte **)(param_1 + 0x10);
      bVar7 = (*param_1 & 1) == 0;
      if (bVar7) {
        pbVar4 = param_1 + 1;
      }
      uVar2 = (ulong)(*param_1 >> 1);
      if (!bVar7) {
        uVar2 = *(ulong *)(param_1 + 8);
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
      iVar8 = memcmp(pbVar5,pbVar4,sVar1);
      bVar7 = uVar3 < uVar2;
      if (iVar8 != 0) {
        bVar7 = iVar8 < 0;
      }
      if (bVar7) {
        uVar12 = *(undefined8 *)param_2;
        uVar10 = *(undefined8 *)(param_2 + 0x10);
        uVar14 = *(undefined8 *)(param_1 + 8);
        uVar13 = *(undefined8 *)param_1;
        uVar11 = *(undefined8 *)(param_1 + 0x10);
        *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
        *(undefined8 *)param_1 = uVar12;
        *(undefined8 *)(param_1 + 0x10) = uVar10;
        *(undefined8 *)(param_2 + 8) = uVar14;
        *(undefined8 *)param_2 = uVar13;
        *(undefined8 *)(param_2 + 0x10) = uVar11;
      }
    }
  }
  if (*(long *)(lVar6 + 0x28) == lVar9) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002200e0 | FUN_003200e0 */

void FUN_003200e0(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  size_t sVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  long lVar6;
  bool bVar7;
  int iVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  lVar6 = tpidr_el0;
  lVar9 = *(long *)(lVar6 + 0x28);
  FUN_0031fef8();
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
  iVar8 = memcmp(pbVar5,pbVar4,sVar1);
  bVar7 = uVar3 < uVar2;
  if (iVar8 != 0) {
    bVar7 = iVar8 < 0;
  }
  if (bVar7) {
    uVar12 = *(undefined8 *)param_5;
    uVar10 = *(undefined8 *)(param_5 + 0x10);
    uVar14 = *(undefined8 *)(param_4 + 8);
    uVar13 = *(undefined8 *)param_4;
    uVar11 = *(undefined8 *)(param_4 + 0x10);
    *(undefined8 *)(param_4 + 8) = *(undefined8 *)(param_5 + 8);
    *(undefined8 *)param_4 = uVar12;
    *(undefined8 *)(param_4 + 0x10) = uVar10;
    *(undefined8 *)(param_5 + 8) = uVar14;
    *(undefined8 *)param_5 = uVar13;
    *(undefined8 *)(param_5 + 0x10) = uVar11;
    pbVar4 = *(byte **)(param_3 + 0x10);
    bVar7 = (*param_3 & 1) == 0;
    if (bVar7) {
      pbVar4 = param_3 + 1;
    }
    uVar2 = (ulong)(*param_3 >> 1);
    if (!bVar7) {
      uVar2 = *(ulong *)(param_3 + 8);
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
    iVar8 = memcmp(pbVar5,pbVar4,sVar1);
    bVar7 = uVar3 < uVar2;
    if (iVar8 != 0) {
      bVar7 = iVar8 < 0;
    }
    if (bVar7) {
      uVar12 = *(undefined8 *)param_4;
      uVar10 = *(undefined8 *)(param_4 + 0x10);
      uVar14 = *(undefined8 *)(param_3 + 8);
      uVar13 = *(undefined8 *)param_3;
      uVar11 = *(undefined8 *)(param_3 + 0x10);
      *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_4 + 8);
      *(undefined8 *)param_3 = uVar12;
      *(undefined8 *)(param_3 + 0x10) = uVar10;
      *(undefined8 *)(param_4 + 8) = uVar14;
      *(undefined8 *)param_4 = uVar13;
      *(undefined8 *)(param_4 + 0x10) = uVar11;
      pbVar4 = *(byte **)(param_2 + 0x10);
      bVar7 = (*param_2 & 1) == 0;
      if (bVar7) {
        pbVar4 = param_2 + 1;
      }
      uVar2 = (ulong)(*param_2 >> 1);
      if (!bVar7) {
        uVar2 = *(ulong *)(param_2 + 8);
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
      iVar8 = memcmp(pbVar5,pbVar4,sVar1);
      bVar7 = uVar3 < uVar2;
      if (iVar8 != 0) {
        bVar7 = iVar8 < 0;
      }
      if (bVar7) {
        uVar12 = *(undefined8 *)param_3;
        uVar10 = *(undefined8 *)(param_3 + 0x10);
        uVar14 = *(undefined8 *)(param_2 + 8);
        uVar13 = *(undefined8 *)param_2;
        uVar11 = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_3 + 8);
        *(undefined8 *)param_2 = uVar12;
        *(undefined8 *)(param_2 + 0x10) = uVar10;
        *(undefined8 *)(param_3 + 8) = uVar14;
        *(undefined8 *)param_3 = uVar13;
        *(undefined8 *)(param_3 + 0x10) = uVar11;
        pbVar4 = *(byte **)(param_1 + 0x10);
        bVar7 = (*param_1 & 1) == 0;
        if (bVar7) {
          pbVar4 = param_1 + 1;
        }
        uVar2 = (ulong)(*param_1 >> 1);
        if (!bVar7) {
          uVar2 = *(ulong *)(param_1 + 8);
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
        iVar8 = memcmp(pbVar5,pbVar4,sVar1);
        bVar7 = uVar3 < uVar2;
        if (iVar8 != 0) {
          bVar7 = iVar8 < 0;
        }
        if (bVar7) {
          uVar12 = *(undefined8 *)param_2;
          uVar10 = *(undefined8 *)(param_2 + 0x10);
          uVar14 = *(undefined8 *)(param_1 + 8);
          uVar13 = *(undefined8 *)param_1;
          uVar11 = *(undefined8 *)(param_1 + 0x10);
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
          *(undefined8 *)param_1 = uVar12;
          *(undefined8 *)(param_1 + 0x10) = uVar10;
          *(undefined8 *)(param_2 + 8) = uVar14;
          *(undefined8 *)param_2 = uVar13;
          *(undefined8 *)(param_2 + 0x10) = uVar11;
        }
      }
    }
  }
  if (*(long *)(lVar6 + 0x28) == lVar9) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00220348 | FUN_00320348 */

void FUN_00320348(long param_1,undefined8 param_2,long param_3,ulong *param_4)

{
  size_t sVar1;
  ulong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte bVar5;
  long lVar6;
  byte bVar7;
  void *__s2;
  bool bVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  ulong *puVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if (1 < param_3) {
    uVar11 = param_3 - 2U >> 1;
    lVar10 = (long)param_4 - param_1 >> 3;
    if (lVar10 * -0x5555555555555555 <= (long)uVar11) {
      uVar16 = lVar10 * 0x5555555555555556 | 1;
      puVar12 = (ulong *)(param_1 + uVar16 * 0x18);
      uVar15 = lVar10 * 0x5555555555555556 + 2;
      if ((long)uVar15 < param_3) {
        bVar5 = (byte)*puVar12;
        bVar7 = (byte)puVar12[3];
        uVar17 = (ulong)(bVar7 >> 1);
        pbVar4 = (byte *)((long)puVar12 + 0x19);
        if ((bVar7 & 1) != 0) {
          uVar17 = puVar12[4];
          pbVar4 = (byte *)puVar12[5];
        }
        uVar2 = puVar12[1];
        pbVar3 = (byte *)puVar12[2];
        if ((bVar5 & 1) == 0) {
          pbVar3 = (byte *)((long)puVar12 + 1);
          uVar2 = (ulong)(bVar5 >> 1);
        }
        sVar1 = uVar17;
        if (uVar2 <= uVar17) {
          sVar1 = uVar2;
        }
        iVar9 = memcmp(pbVar3,pbVar4,sVar1);
        bVar8 = uVar2 < uVar17;
        if (iVar9 != 0) {
          bVar8 = iVar9 < 0;
        }
        puVar13 = puVar12 + 3;
        if (!bVar8) {
          puVar13 = puVar12;
          uVar15 = uVar16;
          bVar7 = bVar5;
        }
      }
      else {
        puVar13 = puVar12;
        uVar15 = uVar16;
        bVar7 = (byte)*puVar12;
      }
      uVar16 = param_4[1];
      pbVar4 = (byte *)param_4[2];
      if (((byte)*param_4 & 1) == 0) {
        pbVar4 = (byte *)((long)param_4 + 1);
        uVar16 = (ulong)(byte)((byte)*param_4 >> 1);
      }
      uVar17 = puVar13[1];
      pbVar3 = (byte *)puVar13[2];
      if ((bVar7 & 1) == 0) {
        pbVar3 = (byte *)((long)puVar13 + 1);
        uVar17 = (ulong)(bVar7 >> 1);
      }
      sVar1 = uVar16;
      if (uVar17 <= uVar16) {
        sVar1 = uVar17;
      }
      iVar9 = memcmp(pbVar3,pbVar4,sVar1);
      bVar8 = uVar17 < uVar16;
      if (iVar9 != 0) {
        bVar8 = iVar9 < 0;
      }
      if (!bVar8) {
        local_70 = (void *)param_4[2];
        uStack_78 = param_4[1];
        local_80 = *param_4;
        param_4[1] = 0;
        param_4[2] = 0;
        *param_4 = 0;
        do {
          puVar12 = puVar13;
          uVar17 = puVar12[1];
          uVar16 = *puVar12;
          param_4[2] = puVar12[2];
          param_4[1] = uVar17;
          *param_4 = uVar16;
          *(undefined2 *)puVar12 = 0;
          if ((long)uVar11 < (long)uVar15) break;
          uVar16 = uVar15 << 1 | 1;
          uVar15 = uVar15 * 2 + 2;
          puVar14 = (ulong *)(param_1 + uVar16 * 0x18);
          if ((long)uVar15 < param_3) {
            bVar7 = (byte)puVar14[3];
            bVar5 = (byte)*puVar14;
            bVar8 = (bVar7 & 1) != 0;
            pbVar4 = (byte *)((long)puVar14 + 0x19);
            if (bVar8) {
              pbVar4 = (byte *)puVar14[5];
            }
            uVar17 = (ulong)(bVar7 >> 1);
            if (bVar8) {
              uVar17 = puVar14[4];
            }
            uVar2 = puVar14[1];
            pbVar3 = (byte *)puVar14[2];
            if ((bVar5 & 1) == 0) {
              pbVar3 = (byte *)((long)puVar14 + 1);
              uVar2 = (ulong)(bVar5 >> 1);
            }
            sVar1 = uVar17;
            if (uVar2 <= uVar17) {
              sVar1 = uVar2;
            }
            iVar9 = memcmp(pbVar3,pbVar4,sVar1);
            bVar8 = uVar2 < uVar17;
            if (iVar9 != 0) {
              bVar8 = iVar9 < 0;
            }
            puVar13 = puVar14 + 3;
            if (!bVar8) {
              puVar13 = puVar14;
              uVar15 = uVar16;
              bVar7 = bVar5;
            }
          }
          else {
            puVar13 = puVar14;
            uVar15 = uVar16;
            bVar7 = (byte)*puVar14;
          }
          uVar16 = local_80 >> 1 & 0x7f;
          __s2 = (void *)((ulong)&local_80 | 1);
          if ((local_80 & 1) != 0) {
            uVar16 = uStack_78;
            __s2 = local_70;
          }
          uVar17 = puVar13[1];
          pbVar4 = (byte *)puVar13[2];
          if ((bVar7 & 1) == 0) {
            pbVar4 = (byte *)((long)puVar13 + 1);
            uVar17 = (ulong)(bVar7 >> 1);
          }
          sVar1 = uVar16;
          if (uVar17 <= uVar16) {
            sVar1 = uVar17;
          }
          iVar9 = memcmp(pbVar4,__s2,sVar1);
          bVar8 = uVar17 < uVar16;
          if (iVar9 != 0) {
            bVar8 = iVar9 < 0;
          }
          param_4 = puVar12;
        } while (!bVar8);
        puVar12[2] = (ulong)local_70;
        puVar12[1] = uStack_78;
        *puVar12 = local_80;
      }
    }
  }
  if (*(long *)(lVar6 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x00220634 | FUN_00320634 */

void FUN_00320634(byte *param_1,long param_2,undefined8 param_3,long param_4)

{
  ulong uVar1;
  size_t sVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  int iVar9;
  byte *__s2;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  byte *pbVar14;
  byte *pbVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined6 uStack_78;
  undefined2 local_72;
  
  lVar8 = tpidr_el0;
  lVar10 = *(long *)(lVar8 + 0x28);
  if (1 < param_4) {
    uStack_78 = (undefined6)*(undefined8 *)(param_1 + 2);
    uVar3 = *(undefined8 *)(param_1 + 8);
    uVar4 = *(undefined8 *)(param_1 + 0x10);
    bVar6 = param_1[1];
    local_72 = (undefined2)uVar3;
    bVar7 = *param_1;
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
    pbVar15 = param_1;
    uVar17 = 0;
    do {
      uVar16 = uVar17 << 1 | 1;
      uVar1 = uVar17 * 2 + 2;
      pbVar14 = pbVar15 + uVar17 * 0x18 + 0x18;
      if ((long)uVar1 < param_4) {
        bVar5 = pbVar15[uVar17 * 0x18 + 0x30];
        if ((bVar5 & 1) == 0) {
          __s2 = pbVar15 + uVar17 * 0x18 + 0x31;
          if ((bVar5 & 1) != 0) goto LAB_00320708;
LAB_00320744:
          uVar13 = (ulong)(bVar5 >> 1);
          uVar11 = (ulong)*pbVar14;
          if ((*pbVar14 & 1) != 0) goto LAB_00320714;
LAB_00320750:
          uVar12 = uVar11 >> 1;
          if ((uVar11 & 1) != 0) goto LAB_0032071c;
LAB_00320758:
          sVar2 = uVar13;
          if (uVar12 <= uVar13) {
            sVar2 = uVar12;
          }
          iVar9 = memcmp(pbVar15 + uVar17 * 0x18 + 0x19,__s2,sVar2);
          if (iVar9 != 0) goto LAB_00320730;
LAB_0032076c:
          if (uVar13 <= uVar12) goto LAB_003206b0;
        }
        else {
          __s2 = *(byte **)(pbVar15 + uVar17 * 0x18 + 0x40);
          if ((bVar5 & 1) == 0) goto LAB_00320744;
LAB_00320708:
          uVar13 = *(ulong *)(pbVar15 + uVar17 * 0x18 + 0x38);
          uVar11 = (ulong)*pbVar14;
          if ((*pbVar14 & 1) == 0) goto LAB_00320750;
LAB_00320714:
          uVar12 = *(ulong *)(pbVar15 + uVar17 * 0x18 + 0x20);
          if ((uVar11 & 1) == 0) goto LAB_00320758;
LAB_0032071c:
          sVar2 = uVar13;
          if (uVar12 <= uVar13) {
            sVar2 = uVar12;
          }
          iVar9 = memcmp(*(void **)(pbVar15 + uVar17 * 0x18 + 0x28),__s2,sVar2);
          if (iVar9 == 0) goto LAB_0032076c;
LAB_00320730:
          if (-1 < iVar9) goto LAB_003206b0;
        }
        pbVar14 = pbVar15 + uVar17 * 0x18 + 0x30;
        uVar16 = uVar1;
      }
LAB_003206b0:
      uVar19 = *(undefined8 *)(pbVar14 + 8);
      uVar18 = *(undefined8 *)pbVar14;
      *(undefined8 *)(pbVar15 + 0x10) = *(undefined8 *)(pbVar14 + 0x10);
      *(undefined8 *)(pbVar15 + 8) = uVar19;
      *(undefined8 *)pbVar15 = uVar18;
      pbVar14[0] = 0;
      pbVar14[1] = 0;
      pbVar15 = pbVar14;
      uVar17 = uVar16;
    } while ((long)uVar16 <= (long)(param_4 - 2U >> 1));
    if (pbVar14 == (byte *)(param_2 + -0x18)) {
      *pbVar14 = bVar7;
      pbVar14[1] = bVar6;
      *(undefined8 *)(pbVar14 + 8) = uVar3;
      *(ulong *)(pbVar14 + 2) = CONCAT26(local_72,uStack_78);
      *(undefined8 *)(pbVar14 + 0x10) = uVar4;
    }
    else {
      uVar19 = *(undefined8 *)(param_2 + -0x10);
      uVar18 = *(undefined8 *)(param_2 + -0x18);
      *(undefined8 *)(pbVar14 + 0x10) = *(undefined8 *)(param_2 + -8);
      *(undefined8 *)(pbVar14 + 8) = uVar19;
      *(undefined8 *)pbVar14 = uVar18;
      *(byte *)(param_2 + -0x18) = bVar7;
      *(byte *)(param_2 + -0x17) = bVar6;
      *(ulong *)(param_2 + -0x16) = CONCAT26(local_72,uStack_78);
      *(undefined8 *)(param_2 + -0x10) = uVar3;
      *(undefined8 *)(param_2 + -8) = uVar4;
      FUN_0032084c(param_1,pbVar14 + 0x18,param_3,
                   ((long)(pbVar14 + 0x18) - (long)param_1 >> 3) * -0x5555555555555555);
    }
  }
  if (*(long *)(lVar8 + 0x28) != lVar10) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x0022084c | FUN_0032084c */

void FUN_0032084c(long param_1,long param_2,undefined8 param_3,long param_4)

{
  size_t sVar1;
  ulong uVar2;
  void *pvVar3;
  byte *pbVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong uVar12;
  ulong uVar13;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (1 < param_4) {
    uVar9 = param_4 - 2U >> 1;
    puVar10 = (ulong *)(param_1 + uVar9 * 0x18);
    puVar8 = (ulong *)(param_2 + -0x18);
    uVar2 = *(ulong *)(param_2 + -0x10);
    pvVar3 = *(void **)(param_2 + -8);
    if ((*(byte *)puVar8 & 1) == 0) {
      pvVar3 = (void *)(param_2 + -0x17);
      uVar2 = (ulong)(*(byte *)puVar8 >> 1);
    }
    uVar12 = puVar10[1];
    pbVar4 = (byte *)puVar10[2];
    if (((byte)*puVar10 & 1) == 0) {
      pbVar4 = (byte *)((long)puVar10 + 1);
      uVar12 = (ulong)(byte)((byte)*puVar10 >> 1);
    }
    sVar1 = uVar2;
    if (uVar12 <= uVar2) {
      sVar1 = uVar12;
    }
    iVar7 = memcmp(pbVar4,pvVar3,sVar1);
    bVar6 = uVar12 < uVar2;
    if (iVar7 != 0) {
      bVar6 = iVar7 < 0;
    }
    if (bVar6) {
      uStack_78 = *(ulong *)(param_2 + -0x10);
      local_80 = *puVar8;
      local_70 = *(void **)(param_2 + -8);
      *(undefined8 *)(param_2 + -0x10) = 0;
      *(undefined8 *)(param_2 + -8) = 0;
      *puVar8 = 0;
      pvVar3 = (void *)((ulong)&local_80 | 1);
      uVar2 = local_80 >> 1 & 0x7f;
      if ((local_80 & 1) != 0) {
        pvVar3 = local_70;
        uVar2 = uStack_78;
      }
      do {
        puVar11 = puVar10;
        uVar13 = puVar11[1];
        uVar12 = *puVar11;
        puVar8[2] = puVar11[2];
        puVar8[1] = uVar13;
        *puVar8 = uVar12;
        *(undefined2 *)puVar11 = 0;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1 >> 1;
        puVar10 = (ulong *)(param_1 + uVar9 * 0x18);
        uVar12 = puVar10[1];
        pbVar4 = (byte *)puVar10[2];
        if (((byte)*puVar10 & 1) == 0) {
          pbVar4 = (byte *)((long)puVar10 + 1);
          uVar12 = (ulong)(byte)((byte)*puVar10 >> 1);
        }
        sVar1 = uVar2;
        if (uVar12 <= uVar2) {
          sVar1 = uVar12;
        }
        iVar7 = memcmp(pbVar4,pvVar3,sVar1);
        bVar6 = uVar12 < uVar2;
        if (iVar7 != 0) {
          bVar6 = iVar7 < 0;
        }
        puVar8 = puVar11;
      } while (bVar6);
      puVar11[1] = uStack_78;
      *puVar11 = local_80;
      puVar11[2] = (ulong)local_70;
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002209e0 | FUN_003209e0 */

void FUN_003209e0(void)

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
  uStack_38 = 0x9f9affe01f470a;
  local_40 = 0x308e92f5b547561d;
  uStack_31 = 0x34;
  uStack_30 = 0xe99efdf75e5f10;
  if (((DAT_00942c20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942c20), iVar2 != 0)) {
    FUN_00320ac0(&DAT_00943748,&local_40);
    __cxa_atexit(FUN_00320b88,&DAT_00943748,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942c20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00220ac0 | FUN_00320ac0 */

void FUN_00320ac0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x17] = 1;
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
  return;
}


/* ELF VA 0x00220b88 | FUN_00320b88 */

void FUN_00320b88(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00220b98 | FUN_00320b98 */

void FUN_00320b98(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x91;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0xe9;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xfb;
    param_1[1] = param_1[1] ^ 0x55e9fb91953f3379;
    *param_1 = *param_1 ^ 0x55e9fb91953f3379;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x953f3379;
  }
  return;
}


/* ELF VA 0x00220c08 | FUN_00320c08 */

void FUN_00320c08(void)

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
  uStack_38 = 0x2788efa64b;
  local_40 = 0x85947839c9eaa30a;
  uStack_33 = 0x818e78;
  uStack_30 = 0x518cedb10a;
  if (((DAT_00942c38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942c38), iVar2 != 0)) {
    FUN_00320ce8(&DAT_0094368c,&local_40);
    __cxa_atexit(FUN_00320da0,&DAT_0094368c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942c38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00220ce8 | FUN_00320ce8 */

void FUN_00320ce8(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00220da0 | FUN_00320da0 */

void FUN_00320da0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x00220db0 | FUN_00320db0 */

void FUN_00320db0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x51;
    param_1[1] = param_1[1] ^ 0xede71951e981d36b;
    *param_1 = *param_1 ^ 0xede71951e981d36b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xe981d36b;
  }
  return;
}


/* ELF VA 0x00220e04 | FUN_00320e04 */

void FUN_00320e04(void)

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
  uStack_38 = 0x8b161be65d;
  local_40 = 0x27844095570df619;
  uStack_33 = 0x239e40;
  uStack_30 = 0xfd1219f11c;
  if (((DAT_00942c50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942c50), iVar2 != 0)) {
    FUN_00320ee4(&DAT_009436a2,&local_40);
    __cxa_atexit(FUN_00320f9c,&DAT_009436a2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942c50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00220ee4 | FUN_00320ee4 */

void FUN_00320ee4(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00220f9c | FUN_00320f9c */

void FUN_00320f9c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x00220fac | FUN_00320fac */

void FUN_00320fac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xfd;
    param_1[1] = param_1[1] ^ 0x4ff721fd7775937d;
    *param_1 = *param_1 ^ 0x4ff721fd7775937d;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x7775937d;
  }
  return;
}


/* ELF VA 0x00220ffc | FUN_00320ffc */

void FUN_00320ffc(void)

{
  int iVar1;
  
  if (((DAT_00942c68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942c68), iVar1 != 0)) {
    DAT_009434c8 = 0xb218e7befe0f4621;
    DAT_009434d0 = 0xfa1e0123;
    DAT_009434d4 = 0x1d1;
    __cxa_atexit(FUN_003210e0,&DAT_009434c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942c68);
    return;
  }
  return;
}


/* ELF VA 0x0022108c | FUN_0032108c */

void FUN_0032108c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xd1;
    *param_1 = *param_1 ^ 0xdd6b8bd1956d2f4d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x956d2f4d;
  }
  return;
}


/* ELF VA 0x002210e0 | FUN_003210e0 */

void FUN_003210e0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002210f0 | FUN_003210f0 */

void FUN_003210f0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined3 uStack_48;
  undefined5 uStack_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xc369e7;
  local_50 = 0xda4ab748cad120e5;
  uStack_3d = 0xb32ce5d758b74ec0;
  uStack_45 = 0xc019b353c0;
  uStack_40 = 0xc528e7;
  if (((DAT_00942c80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942c80), iVar2 != 0)) {
    FUN_003211d0(&DAT_00943877,&local_50);
    __cxa_atexit(FUN_003212b8,&DAT_00943877,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942c80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002211d0 | FUN_003211d0 */

void FUN_003211d0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1b] = 1;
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
  return;
}


/* ELF VA 0x002212b8 | FUN_003212b8 */

void FUN_003212b8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002212cc | FUN_003212cc */

void FUN_003212cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x89;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x49;
    param_1[1] = param_1[1] ^ 0xb539db27a1b34989;
    *param_1 = *param_1 ^ 0xb539db27a1b34989;
    param_1[2] = param_1[2] ^ 0xb539db27a1b34989;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0xb3;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x00221338 | FUN_00321338 */

void FUN_00321338(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined3 uStack_48;
  undefined5 uStack_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xd57bcd;
  local_50 = 0xfc1847f496df32cf;
  uStack_3d = 0xbd3ecff10a47f29c;
  uStack_45 = 0xe64b43e89c;
  uStack_40 = 0xcb3acd;
  if (((DAT_00942c98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942c98), iVar2 != 0)) {
    FUN_00321418(&DAT_00943893,&local_50);
    __cxa_atexit(FUN_00321500,&DAT_00943893,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942c98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00221418 | FUN_00321418 */

void FUN_00321418(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1b] = 1;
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
  return;
}


/* ELF VA 0x00221500 | FUN_00321500 */

void FUN_00321500(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00221514 | FUN_00321514 */

void FUN_00321514(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xa3;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x5b;
    param_1[1] = param_1[1] ^ 0x936b2b9bfdbd5ba3;
    *param_1 = *param_1 ^ 0x936b2b9bfdbd5ba3;
    param_1[2] = param_1[2] ^ 0x936b2b9bfdbd5ba3;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0xbd;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x00221580 | FUN_00321580 */

undefined4 FUN_00321580(long *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  long lVar8;
  void *__src;
  undefined8 uVar9;
  void *pvVar10;
  ulong uVar11;
  undefined4 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 *__dest;
  ulong *puVar17;
  ulong uVar18;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  lVar3 = *param_1;
  uVar13 = param_1[1] - lVar3;
  if ((((uVar13 < 0x40) || (uVar15 = *(ulong *)(lVar3 + 0x28), uVar15 == 0)) ||
      (uVar11 = (ulong)*(ushort *)(lVar3 + 0x3c), *(ushort *)(lVar3 + 0x3c) == 0)) ||
     (*(short *)(lVar3 + 0x3a) != 0x40)) {
LAB_00321798:
    uVar12 = 0;
  }
  else {
    uVar12 = 0;
    if ((uVar15 <= uVar13) && (uVar11 <= uVar13 - uVar15 >> 6)) {
      uVar13 = 0;
      uVar12 = 0;
      do {
        lVar1 = lVar3 + uVar15 + uVar13 * 0x40;
        if (*(int *)(lVar1 + 4) == 6) {
          if ((uint)uVar11 <= *(uint *)(lVar1 + 0x28)) goto LAB_00321798;
          lVar2 = lVar3 + uVar15 + (ulong)*(uint *)(lVar1 + 0x28) * 0x40;
          lVar4 = *param_1;
          uVar5 = *(ulong *)(lVar2 + 0x18);
          uVar7 = *(ulong *)(lVar2 + 0x20);
          uVar14 = param_1[1] - lVar4;
          if (uVar14 < uVar5 || uVar14 - uVar5 < uVar7) goto LAB_00321798;
          uVar16 = *(ulong *)(lVar1 + 0x18);
          uVar12 = 0;
          if (uVar14 < uVar16) break;
          uVar18 = *(ulong *)(lVar1 + 0x20) >> 4;
          if (uVar14 - uVar16 >> 4 < uVar18) break;
          if (*(ulong *)(lVar1 + 0x20) < 0x10) {
            uVar12 = 1;
          }
          else {
            puVar17 = (ulong *)(lVar4 + uVar16 + 8);
            do {
              if (puVar17[-1] == 1) {
                uVar11 = *puVar17;
                if (uVar7 < uVar11 || uVar7 - uVar11 == 0) goto LAB_00321798;
                local_70 = (void *)(lVar4 + uVar5 + uVar11);
                pvVar10 = memchr(local_70,0,uVar7 - uVar11);
                __src = local_70;
                if (pvVar10 == (void *)0x0) goto LAB_00321798;
                puVar6 = *(ulong **)(param_2 + 8);
                uVar11 = (long)pvVar10 - (long)local_70;
                local_78 = uVar11;
                if (puVar6 < *(ulong **)(param_2 + 0x10)) {
                  if (0xffffffffffffffef < uVar11) {
                    if (*(long *)(lVar8 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                      FUN_002e4b14(puVar6);
                    }
                    goto LAB_00321810;
                  }
                  if (uVar11 < 0x17) {
                    __dest = (undefined1 *)((long)puVar6 + 1);
                    *(char *)puVar6 = (char)((int)uVar11 << 1);
                    if (pvVar10 != local_70) goto LAB_00321758;
                  }
                  else {
                    uVar14 = (uVar11 | 0xf) + 1;
                    __dest = (undefined1 *)FUN_0086ab34(uVar14);
                    puVar6[1] = uVar11;
                    puVar6[2] = (ulong)__dest;
                    *puVar6 = uVar14 | 1;
LAB_00321758:
                    memmove(__dest,__src,uVar11);
                  }
                  __dest[uVar11] = 0;
                  *(ulong **)(param_2 + 8) = puVar6 + 3;
                  *(ulong **)(param_2 + 8) = puVar6 + 3;
                }
                else {
                  uVar9 = FUN_00321ab4(param_2,&local_70,&local_78);
                  *(undefined8 *)(param_2 + 8) = uVar9;
                }
              }
              uVar18 = uVar18 - 1;
              puVar17 = puVar17 + 2;
            } while (uVar18 != 0);
            uVar12 = 1;
            uVar11 = (ulong)*(ushort *)(lVar3 + 0x3c);
          }
        }
        uVar13 = uVar13 + 1;
      } while (uVar13 < uVar11);
    }
  }
  if (*(long *)(lVar8 + 0x28) == local_68) {
    return uVar12;
  }
LAB_00321810:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00221814 | FUN_00321814 */

undefined4 FUN_00321814(long *param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  uint uVar6;
  long lVar7;
  void *__src;
  undefined8 uVar8;
  void *pvVar9;
  ulong uVar10;
  undefined4 uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  undefined1 *__dest;
  int *piVar17;
  ulong uVar18;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  lVar3 = *param_1;
  uVar12 = param_1[1] - lVar3;
  if ((((uVar12 < 0x34) || (uVar15 = (ulong)*(uint *)(lVar3 + 0x20), *(uint *)(lVar3 + 0x20) == 0))
      || (uVar10 = (ulong)*(ushort *)(lVar3 + 0x30), *(ushort *)(lVar3 + 0x30) == 0)) ||
     (((*(short *)(lVar3 + 0x2e) != 0x28 || (uVar12 < uVar15)) ||
      ((uVar12 - uVar15) / 0x28 < uVar10)))) {
LAB_0032188c:
    uVar11 = 0;
  }
  else {
    uVar12 = 0;
    uVar11 = 0;
    lVar1 = lVar3 + uVar15;
    do {
      if (*(int *)(lVar1 + uVar12 * 0x28 + 4) == 6) {
        uVar6 = *(uint *)(lVar1 + uVar12 * 0x28 + 0x18);
        if ((uint)uVar10 <= uVar6) goto LAB_0032188c;
        lVar13 = lVar1 + (ulong)uVar6 * 0x28;
        lVar4 = *param_1;
        uVar15 = (ulong)*(uint *)(lVar13 + 0x10);
        uVar2 = (ulong)*(uint *)(lVar13 + 0x14);
        uVar14 = param_1[1] - lVar4;
        if (uVar14 < uVar15 || uVar14 - uVar15 < uVar2) goto LAB_0032188c;
        lVar13 = lVar1 + uVar12 * 0x28;
        uVar16 = (ulong)*(uint *)(lVar13 + 0x10);
        uVar11 = 0;
        if (uVar14 < uVar16) break;
        uVar6 = *(uint *)(lVar13 + 0x14);
        uVar18 = (ulong)(uVar6 >> 3);
        uVar11 = 0;
        if (uVar14 - uVar16 >> 3 < uVar18) break;
        if (uVar6 < 8) {
          uVar11 = 1;
        }
        else {
          piVar17 = (int *)(lVar4 + uVar16 + 4);
          do {
            if (piVar17[-1] == 1) {
              uVar10 = (ulong)*piVar17;
              if (uVar2 < uVar10 || uVar2 - uVar10 == 0) goto LAB_0032188c;
              local_70 = (void *)(lVar4 + uVar15 + uVar10);
              pvVar9 = memchr(local_70,0,uVar2 - uVar10);
              __src = local_70;
              if (pvVar9 == (void *)0x0) goto LAB_0032188c;
              puVar5 = *(ulong **)(param_2 + 8);
              uVar10 = (long)pvVar9 - (long)local_70;
              local_78 = uVar10;
              if (puVar5 < *(ulong **)(param_2 + 0x10)) {
                if (0xffffffffffffffef < uVar10) {
                  if (*(long *)(lVar7 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e4b14(puVar5);
                  }
                  goto LAB_00321ab0;
                }
                if (uVar10 < 0x17) {
                  __dest = (undefined1 *)((long)puVar5 + 1);
                  *(char *)puVar5 = (char)((int)uVar10 << 1);
                  if (pvVar9 != local_70) goto LAB_00321a38;
                }
                else {
                  uVar14 = (uVar10 | 0xf) + 1;
                  __dest = (undefined1 *)FUN_0086ab34(uVar14);
                  puVar5[1] = uVar10;
                  puVar5[2] = (ulong)__dest;
                  *puVar5 = uVar14 | 1;
LAB_00321a38:
                  memmove(__dest,__src,uVar10);
                }
                __dest[uVar10] = 0;
                *(ulong **)(param_2 + 8) = puVar5 + 3;
                *(ulong **)(param_2 + 8) = puVar5 + 3;
              }
              else {
                uVar8 = FUN_00321ab4(param_2,&local_70,&local_78);
                *(undefined8 *)(param_2 + 8) = uVar8;
              }
            }
            uVar18 = uVar18 - 1;
            piVar17 = piVar17 + 2;
          } while (uVar18 != 0);
          uVar11 = 1;
          uVar10 = (ulong)*(ushort *)(lVar3 + 0x30);
        }
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < uVar10);
  }
  if (*(long *)(lVar7 + 0x28) == local_68) {
    return uVar11;
  }
LAB_00321ab0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00221ab4 | FUN_00321ab4 */

ulong * FUN_00321ab4(long *param_1,undefined8 *param_2,ulong *param_3)

{
  long lVar1;
  byte *pbVar2;
  byte *__ptr;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  byte *pbVar6;
  long lVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  ulong *puVar10;
  undefined1 *puVar11;
  ulong uVar12;
  void *__src;
  ulong uVar13;
  
  lVar1 = tpidr_el0;
  lVar3 = *(long *)(lVar1 + 0x28);
  lVar4 = param_1[1] - *param_1 >> 3;
  puVar10 = (ulong *)(lVar4 * -0x5555555555555555);
  puVar11 = (undefined1 *)((long)puVar10 + 1);
  if (puVar11 < (undefined1 *)0xaaaaaaaaaaaaaab) {
    lVar7 = param_1[2] - *param_1 >> 3;
    puVar8 = (undefined1 *)(lVar7 * 0x5555555555555556);
    if (puVar8 < puVar11 || (long)puVar8 - (long)puVar11 == 0) {
      puVar8 = puVar11;
    }
    if (0x555555555555554 < (ulong)(lVar7 * -0x5555555555555555)) {
      puVar8 = (undefined1 *)0xaaaaaaaaaaaaaaa;
    }
    if (puVar8 == (undefined1 *)0x0) {
      lVar7 = 0;
    }
    else {
      if ((undefined1 *)0xaaaaaaaaaaaaaaa < puVar8) {
        if (*(long *)(lVar1 + 0x28) == lVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
        goto LAB_00321d34;
      }
      lVar7 = FUN_0086ab34((long)puVar8 * 0x18);
    }
    uVar12 = *param_3;
    puVar10 = (ulong *)(lVar7 + lVar4 * 8);
    lVar7 = lVar7 + (long)puVar8 * 0x18;
    if (uVar12 < 0xfffffffffffffff0) {
      __src = (void *)*param_2;
      puVar5 = puVar10;
      if (uVar12 < 0x17) {
        puVar11 = (undefined1 *)((long)puVar10 + 1);
        *(char *)puVar10 = (char)((int)uVar12 << 1);
        if (uVar12 != 0) goto LAB_00321be0;
        *puVar11 = 0;
        pbVar6 = (byte *)*param_1;
        __ptr = (byte *)param_1[1];
        if (__ptr != pbVar6) goto LAB_00321c08;
LAB_00321c50:
        *param_1 = (long)puVar10;
        param_1[1] = (long)(puVar10 + 3);
        param_1[2] = lVar7;
      }
      else {
        uVar13 = (uVar12 | 0xf) + 1;
        puVar11 = (undefined1 *)FUN_0086ab34(uVar13);
        puVar10[1] = uVar12;
        puVar10[2] = (ulong)puVar11;
        *puVar10 = uVar13 | 1;
LAB_00321be0:
        memmove(puVar11,__src,uVar12);
        puVar11[uVar12] = 0;
        pbVar6 = (byte *)*param_1;
        __ptr = (byte *)param_1[1];
        if (__ptr == pbVar6) goto LAB_00321c50;
LAB_00321c08:
        do {
          uVar13 = *(ulong *)(__ptr + -0x10);
          uVar12 = *(ulong *)(__ptr + -0x18);
          puVar5[-1] = *(ulong *)(__ptr + -8);
          pbVar9 = __ptr + -0x18;
          puVar5[-2] = uVar13;
          puVar5[-3] = uVar12;
          puVar5 = puVar5 + -3;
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
          __ptr = pbVar9;
        } while (pbVar9 != pbVar6);
        pbVar6 = (byte *)*param_1;
        pbVar9 = (byte *)param_1[1];
        *param_1 = (long)puVar5;
        param_1[1] = (long)(puVar10 + 3);
        param_1[2] = lVar7;
        __ptr = pbVar9;
        while (pbVar2 = pbVar9, pbVar2 != pbVar6) {
          pbVar9 = pbVar2 + -0x18;
          __ptr = pbVar6;
          if ((*pbVar9 & 1) != 0) {
            free(*(void **)(pbVar2 + -8));
          }
        }
      }
      if (__ptr != (byte *)0x0) {
        free(__ptr);
      }
      if (*(long *)(lVar1 + 0x28) == lVar3) {
        return puVar10 + 3;
      }
      goto LAB_00321d34;
    }
  }
  else {
    if (*(long *)(lVar1 + 0x28) != lVar3) goto LAB_00321d34;
    FUN_002e6450(param_1);
  }
  if (*(long *)(lVar1 + 0x28) == lVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(puVar10);
  }
LAB_00321d34:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00221d38 | FUN_00321d38 */

void FUN_00321d38(void)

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
  uStack_48 = 0xcb197ca76801e977;
  local_50 = 0xc00475b86607a075;
  uStack_38 = 0x1675be6c13a877;
  uStack_40 = 0xda576ab26406a77c;
  local_31 = 0x65ac75cd;
  if (((DAT_00942cb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942cb0), iVar2 != 0)) {
    FUN_00321e20(&DAT_00943b11,&local_50);
    __cxa_atexit(FUN_00321f48,&DAT_00943b11,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942cb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00221e20 | FUN_00321e20 */

void FUN_00321e20(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00221f48 | FUN_00321f48 */

void FUN_00321f48(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00221f5c | FUN_00321f5c */

void FUN_00321f5c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x19;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xc9;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x65;
    param_1[1] = param_1[1] ^ 0xaf7719d70d65c919;
    *param_1 = *param_1 ^ 0xaf7719d70d65c919;
    param_1[3] = param_1[3] ^ 0xaf7719d70d65c919;
    param_1[2] = param_1[2] ^ 0xaf7719d70d65c919;
  }
  return;
}


/* ELF VA 0x00221fb8 | FUN_00321fb8 */

undefined8 FUN_00321fb8(void)

{
  int iVar1;
  
  if (((DAT_00942cc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942cc8), iVar1 != 0)) {
    FUN_003225c4();
    DAT_00942cc0 = FUN_00322650(&DAT_00943438);
    FUN_00850a04(&DAT_00942cc8);
    return DAT_00942cc0;
  }
  return DAT_00942cc0;
}


/* ELF VA 0x00222054 | FUN_00322054 */

undefined8 FUN_00322054(void)

{
  int iVar1;
  
  if (((DAT_00942ce0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942ce0), iVar1 != 0)) {
    FUN_003226a8();
    DAT_00942cd8 = FUN_0032272c(&DAT_009433a8);
    FUN_00850a04(&DAT_00942ce0);
    return DAT_00942cd8;
  }
  return DAT_00942cd8;
}


/* ELF VA 0x002220f0 | FUN_003220f0 */

undefined8 FUN_003220f0(void)

{
  int iVar1;
  
  if (((DAT_00942cf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942cf8), iVar1 != 0)) {
    FUN_00322760();
    DAT_00942cf0 = FUN_003227ec(&DAT_00943448);
    FUN_00850a04(&DAT_00942cf8);
    return DAT_00942cf0;
  }
  return DAT_00942cf0;
}


/* ELF VA 0x0022218c | FUN_0032218c */

undefined8 FUN_0032218c(void)

{
  int iVar1;
  
  if (((DAT_00942d10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942d10), iVar1 != 0)) {
    FUN_00322844();
    DAT_00942d08 = FUN_003228d4(&DAT_009434d8);
    FUN_00850a04(&DAT_00942d10);
    return DAT_00942d08;
  }
  return DAT_00942d08;
}


/* ELF VA 0x00222228 | FUN_00322228 */

undefined8 FUN_00322228(void)

{
  int iVar1;
  
  if (((DAT_00942d28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942d28), iVar1 != 0)) {
    FUN_00322938();
    DAT_00942d20 = FUN_003229c8(&DAT_009434e8);
    FUN_00850a04(&DAT_00942d28);
    return DAT_00942d20;
  }
  return DAT_00942d20;
}


/* ELF VA 0x002222c4 | FUN_003222c4 */

undefined8 FUN_003222c4(void)

{
  int iVar1;
  
  if (((DAT_00942d40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942d40), iVar1 != 0)) {
    FUN_00322a2c();
    DAT_00942d38 = FUN_00322aa8(&DAT_00943560);
    FUN_00850a04(&DAT_00942d40);
    return DAT_00942d38;
  }
  return DAT_00942d38;
}


/* ELF VA 0x00222360 | FUN_00322360 */

undefined8 FUN_00322360(void)

{
  int iVar1;
  
  if (((DAT_00942d58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942d58), iVar1 != 0)) {
    FUN_00322b28();
    DAT_00942d50 = FUN_00322bac(&DAT_009433b8);
    FUN_00850a04(&DAT_00942d58);
    return DAT_00942d50;
  }
  return DAT_00942d50;
}


/* ELF VA 0x002223fc | FUN_003223fc */

undefined8 FUN_003223fc(void)

{
  int iVar1;
  
  if (((DAT_00942d70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942d70), iVar1 != 0)) {
    FUN_00322be0();
    DAT_00942d68 = FUN_00322c64(&DAT_009433e8);
    FUN_00850a04(&DAT_00942d70);
    return DAT_00942d68;
  }
  return DAT_00942d68;
}


/* ELF VA 0x00222498 | FUN_00322498 */

undefined8 FUN_00322498(void)

{
  int iVar1;
  
  if (((DAT_00942d88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942d88), iVar1 != 0)) {
    FUN_00322cac();
    DAT_00942d80 = FUN_00322d30(&DAT_009433c8);
    FUN_00850a04(&DAT_00942d88);
    return DAT_00942d80;
  }
  return DAT_00942d80;
}


/* ELF VA 0x00222534 | FUN_00322534 */

void FUN_00322534(undefined8 *param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  
  param_1[2] = 0;
  puVar1 = param_1 + 1;
  *puVar1 = 0;
  *param_1 = puVar1;
  if (param_3 != 0) {
    param_3 = param_3 * 0x18;
    do {
      FUN_00322d64(param_1,puVar1,param_2,param_2);
      param_3 = param_3 + -0x18;
      param_2 = param_2 + 0x18;
    } while (param_3 != 0);
  }
  return;
}


/* ELF VA 0x002225b8 | FUN_003225b8 */

void FUN_003225b8(long param_1)

{
  FUN_003234a8(param_1,*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x002225c4 | FUN_003225c4 */

void FUN_003225c4(void)

{
  int iVar1;
  
  if (((DAT_00942cd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942cd0), iVar1 != 0)) {
    DAT_00943442 = 1;
    DAT_00943438 = 0x860f0646e36de2a9;
    DAT_00943440 = 0x8baa;
    __cxa_atexit(FUN_00322698,&DAT_00943438,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942cd0);
    return;
  }
  return;
}


/* ELF VA 0x00222650 | FUN_00322650 */

void FUN_00322650(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x8b;
    *param_1 = *param_1 ^ 0xf52161298f0f8bc5;
  }
  return;
}


/* ELF VA 0x00222698 | FUN_00322698 */

void FUN_00322698(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002226a8 | FUN_003226a8 */

void FUN_003226a8(void)

{
  int iVar1;
  
  if (((DAT_00942ce8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942ce8), iVar1 != 0)) {
    DAT_009433b0 = 1;
    DAT_009433a8 = 0x692aca859763fe3b;
    __cxa_atexit(FUN_00322754,&DAT_009433a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942ce8);
    return;
  }
  return;
}


/* ELF VA 0x0022272c | FUN_0032272c */

void FUN_0032272c(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x6945b9abed019757;
  }
  return;
}


/* ELF VA 0x00222754 | FUN_00322754 */

void FUN_00322754(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00222760 | FUN_00322760 */

void FUN_00322760(void)

{
  int iVar1;
  
  if (((DAT_00942d00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942d00), iVar1 != 0)) {
    DAT_00943452 = 1;
    DAT_00943448 = 0x545f8d1cd2af120f;
    DAT_00943450 = 0x7b0c;
    __cxa_atexit(FUN_00322834,&DAT_00943448,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942d00);
    return;
  }
  return;
}


/* ELF VA 0x002227ec | FUN_003227ec */

void FUN_003227ec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 99;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x7b;
    *param_1 = *param_1 ^ 0x2771c15b97cd7b63;
  }
  return;
}


/* ELF VA 0x00222834 | FUN_00322834 */

void FUN_00322834(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00222844 | FUN_00322844 */

void FUN_00322844(void)

{
  int iVar1;
  
  if (((DAT_00942d18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942d18), iVar1 != 0)) {
    DAT_009434d8 = 0xb3949a794015a823;
    DAT_009434e0 = 0x6804ef7d;
    DAT_009434e4 = 0x135;
    __cxa_atexit(FUN_00322928,&DAT_009434d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942d18);
    return;
  }
  return;
}


/* ELF VA 0x002228d4 | FUN_003228d4 */

void FUN_003228d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x35;
    *param_1 = *param_1 ^ 0xc5c7df350777c14f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x777c14f;
  }
  return;
}


/* ELF VA 0x00222928 | FUN_00322928 */

void FUN_00322928(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00222938 | FUN_00322938 */

void FUN_00322938(void)

{
  int iVar1;
  
  if (((DAT_00942d30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942d30), iVar1 != 0)) {
    DAT_009434e8 = 0x6bc44e899475bc3b;
    DAT_009434f0 = 0xbc64fb64;
    DAT_009434f4 = 0x1c5;
    __cxa_atexit(FUN_00322a1c,&DAT_009434e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942d30);
    return;
  }
  return;
}


/* ELF VA 0x002229c8 | FUN_003229c8 */

void FUN_003229c8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xc5;
    *param_1 = *param_1 ^ 0x1d970bc5d317d557;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xd317d557;
  }
  return;
}


/* ELF VA 0x00222a1c | FUN_00322a1c */

void FUN_00322a1c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00222a2c | FUN_00322a2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00322a2c(void)

{
  int iVar1;
  
  if (((DAT_00942d48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942d48), iVar1 != 0)) {
    uRam0000000000943568 = 0x1935050db504af7;
    _DAT_00943560 = 0x90fd5a53ba6166d7;
    __cxa_atexit(FUN_00322b18,&DAT_00943560,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942d48);
    return;
  }
  return;
}


/* ELF VA 0x00222aa8 | FUN_00322aa8 */

void FUN_00322aa8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x23;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x93;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x3f;
    *param_1 = *param_1 ^ 0xc3933f23f5030fbb;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xf5030fbb;
  }
  return;
}


/* ELF VA 0x00222b18 | FUN_00322b18 */

void FUN_00322b18(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00222b28 | FUN_00322b28 */

void FUN_00322b28(void)

{
  int iVar1;
  
  if (((DAT_00942d60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942d60), iVar1 != 0)) {
    DAT_009433c0 = 1;
    DAT_009433b8 = 0xd58c5e55ca8b043b;
    __cxa_atexit(FUN_00322bd4,&DAT_009433b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942d60);
    return;
  }
  return;
}


/* ELF VA 0x00222bac | FUN_00322bac */

void FUN_00322bac(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xd5e32d7ba7e96d57;
  }
  return;
}


/* ELF VA 0x00222bd4 | FUN_00322bd4 */

void FUN_00322bd4(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00222be0 | FUN_00322be0 */

void FUN_00322be0(void)

{
  int iVar1;
  
  if (((DAT_00942d78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942d78), iVar1 != 0)) {
    DAT_009433f0 = 0x163;
    DAT_009433e8 = 0x62c2a57be967dc0f;
    __cxa_atexit(FUN_00322c9c,&DAT_009433e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942d78);
    return;
  }
  return;
}


/* ELF VA 0x00222c64 | FUN_00322c64 */

void FUN_00322c64(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 99;
    *param_1 = *param_1 ^ 0xdb18b178d05b563;
  }
  return;
}


/* ELF VA 0x00222c9c | FUN_00322c9c */

void FUN_00322c9c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00222cac | FUN_00322cac */

void FUN_00322cac(void)

{
  int iVar1;
  
  if (((DAT_00942d90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942d90), iVar1 != 0)) {
    DAT_009433d0 = 1;
    DAT_009433c8 = 0x50a90f97c3f6e27;
    __cxa_atexit(FUN_00322d58,&DAT_009433c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942d90);
    return;
  }
  return;
}


/* ELF VA 0x00222d30 | FUN_00322d30 */

void FUN_00322d30(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x565e3d71f5d074b;
  }
  return;
}


/* ELF VA 0x00222d58 | FUN_00322d58 */

void FUN_00322d58(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00222d64 | FUN_00322d64 */

undefined8 * FUN_00322d64(long *param_1,undefined8 param_2,undefined8 param_3,byte *param_4)

{
  long lVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined8 *local_60;
  long *plStack_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar2 = (long *)FUN_00322ea0(param_1,param_2,&local_68,auStack_70,param_3);
  if ((undefined8 *)*plVar2 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)FUN_0086ab34(0x38);
    local_50 = 0;
    local_60 = puVar3;
    plStack_58 = param_1 + 1;
    if ((*param_4 & 1) == 0) {
      uVar6 = *(undefined8 *)param_4;
      uVar4 = *(undefined8 *)(param_4 + 0x10);
      puVar3[5] = *(undefined8 *)(param_4 + 8);
      puVar3[4] = uVar6;
      puVar3[6] = uVar4;
    }
    else {
      FUN_002f188c(puVar3 + 4,*(undefined8 *)(param_4 + 0x10),*(undefined8 *)(param_4 + 8));
    }
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = local_68;
    *plVar2 = (long)puVar3;
    puVar5 = puVar3;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar5 = (undefined8 *)*plVar2;
    }
    plVar2 = (long *)FUN_003232f4(param_1[1],puVar5);
    uVar4 = 1;
    param_1[2] = param_1[2] + 1;
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return puVar3;
    }
  }
  else {
    uVar4 = 0;
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return (undefined8 *)*plVar2;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(plVar2,uVar4);
}


/* ELF VA 0x00222ea0 | FUN_00322ea0 */

long * FUN_00322ea0(undefined8 *param_1,long *param_2,long *param_3,long *param_4,byte *param_5)

{
  ulong uVar1;
  void *pvVar2;
  size_t sVar3;
  ulong uVar4;
  byte *pbVar5;
  bool bVar6;
  int iVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  
  plVar11 = param_1 + 1;
  if (plVar11 != param_2) {
    bVar6 = (*(byte *)(param_2 + 4) & 1) != 0;
    pvVar2 = (void *)((long)param_2 + 0x21);
    if (bVar6) {
      pvVar2 = (void *)param_2[6];
    }
    uVar1 = (ulong)(*(byte *)(param_2 + 4) >> 1);
    if (bVar6) {
      uVar1 = param_2[5];
    }
    uVar4 = *(ulong *)(param_5 + 8);
    pbVar5 = *(byte **)(param_5 + 0x10);
    if ((*param_5 & 1) == 0) {
      pbVar5 = param_5 + 1;
      uVar4 = (ulong)(*param_5 >> 1);
    }
    sVar3 = uVar1;
    if (uVar4 <= uVar1) {
      sVar3 = uVar4;
    }
    iVar7 = memcmp(pbVar5,pvVar2,sVar3);
    bVar6 = uVar4 < uVar1;
    if (iVar7 != 0) {
      bVar6 = iVar7 < 0;
    }
    if (!bVar6) {
      iVar7 = memcmp(pvVar2,pbVar5,sVar3);
      bVar6 = uVar1 < uVar4;
      if (iVar7 != 0) {
        bVar6 = iVar7 < 0;
      }
      if (!bVar6) {
        *param_3 = (long)param_2;
        *param_4 = (long)param_2;
        return param_4;
      }
      plVar12 = (long *)param_2[1];
      plVar8 = param_2;
      plVar9 = plVar12;
      if (plVar12 == (long *)0x0) {
        do {
          plVar10 = (long *)plVar8[2];
          bVar6 = (long *)*plVar10 != plVar8;
          plVar8 = plVar10;
        } while (bVar6);
      }
      else {
        do {
          plVar10 = plVar9;
          plVar9 = (long *)*plVar10;
        } while ((long *)*plVar10 != (long *)0x0);
      }
      if (plVar10 != plVar11) {
        uVar1 = (ulong)(*(byte *)(plVar10 + 4) >> 1);
        pvVar2 = (void *)((long)plVar10 + 0x21);
        if ((*(byte *)(plVar10 + 4) & 1) != 0) {
          uVar1 = plVar10[5];
          pvVar2 = (void *)plVar10[6];
        }
        sVar3 = uVar1;
        if (uVar4 <= uVar1) {
          sVar3 = uVar4;
        }
        iVar7 = memcmp(pbVar5,pvVar2,sVar3);
        bVar6 = uVar4 < uVar1;
        if (iVar7 != 0) {
          bVar6 = iVar7 < 0;
        }
        if (!bVar6) {
          plVar8 = (long *)*plVar11;
          while (plVar9 = plVar11, plVar8 != (long *)0x0) {
            while( true ) {
              plVar11 = plVar8;
              pvVar2 = (void *)((long)plVar11 + 0x21);
              uVar1 = (ulong)(*(byte *)(plVar11 + 4) >> 1);
              if ((*(byte *)(plVar11 + 4) & 1) != 0) {
                pvVar2 = (void *)plVar11[6];
                uVar1 = plVar11[5];
              }
              sVar3 = uVar1;
              if (uVar4 <= uVar1) {
                sVar3 = uVar4;
              }
              iVar7 = memcmp(pbVar5,pvVar2,sVar3);
              bVar6 = uVar4 < uVar1;
              if (iVar7 != 0) {
                bVar6 = iVar7 < 0;
              }
              if (bVar6) break;
              iVar7 = memcmp(pvVar2,pbVar5,sVar3);
              bVar6 = uVar1 < uVar4;
              if (iVar7 != 0) {
                bVar6 = iVar7 < 0;
              }
              if (!bVar6) goto LAB_00323268;
              plVar9 = plVar11 + 1;
              plVar8 = (long *)*plVar9;
              if ((long *)*plVar9 == (long *)0x0) goto LAB_00323268;
            }
            plVar8 = (long *)*plVar11;
          }
LAB_00323268:
          *param_3 = (long)plVar11;
          return plVar9;
        }
      }
      if (plVar12 != (long *)0x0) {
        *param_3 = (long)plVar10;
        return plVar10;
      }
      *param_3 = (long)param_2;
      return param_2 + 1;
    }
  }
  plVar9 = (long *)*param_2;
  plVar8 = param_2;
  if ((long *)*param_1 != param_2) {
    plVar12 = param_2;
    plVar10 = plVar9;
    if (plVar9 == (long *)0x0) {
      do {
        plVar8 = (long *)plVar12[2];
        bVar6 = (long *)*plVar8 == plVar12;
        plVar12 = plVar8;
      } while (bVar6);
    }
    else {
      do {
        plVar8 = plVar10;
        plVar10 = (long *)plVar8[1];
      } while ((long *)plVar8[1] != (long *)0x0);
    }
    pbVar5 = *(byte **)(param_5 + 0x10);
    bVar6 = (*param_5 & 1) == 0;
    if (bVar6) {
      pbVar5 = param_5 + 1;
    }
    uVar1 = (ulong)(*param_5 >> 1);
    if (!bVar6) {
      uVar1 = *(ulong *)(param_5 + 8);
    }
    pvVar2 = (void *)((long)plVar8 + 0x21);
    uVar4 = (ulong)(*(byte *)(plVar8 + 4) >> 1);
    if ((*(byte *)(plVar8 + 4) & 1) != 0) {
      pvVar2 = (void *)plVar8[6];
      uVar4 = plVar8[5];
    }
    sVar3 = uVar1;
    if (uVar4 <= uVar1) {
      sVar3 = uVar4;
    }
    iVar7 = memcmp(pvVar2,pbVar5,sVar3);
    bVar6 = uVar4 < uVar1;
    if (iVar7 != 0) {
      bVar6 = iVar7 < 0;
    }
    if (!bVar6) {
      plVar8 = (long *)*plVar11;
      while (plVar9 = plVar11, plVar8 != (long *)0x0) {
        while( true ) {
          plVar11 = plVar8;
          pvVar2 = (void *)((long)plVar11 + 0x21);
          uVar4 = (ulong)(*(byte *)(plVar11 + 4) >> 1);
          if ((*(byte *)(plVar11 + 4) & 1) != 0) {
            pvVar2 = (void *)plVar11[6];
            uVar4 = plVar11[5];
          }
          sVar3 = uVar4;
          if (uVar1 <= uVar4) {
            sVar3 = uVar1;
          }
          iVar7 = memcmp(pbVar5,pvVar2,sVar3);
          bVar6 = uVar1 < uVar4;
          if (iVar7 != 0) {
            bVar6 = iVar7 < 0;
          }
          if (bVar6) break;
          iVar7 = memcmp(pvVar2,pbVar5,sVar3);
          bVar6 = uVar4 < uVar1;
          if (iVar7 != 0) {
            bVar6 = iVar7 < 0;
          }
          if (!bVar6) goto LAB_003230fc;
          plVar9 = plVar11 + 1;
          plVar8 = (long *)*plVar9;
          if ((long *)*plVar9 == (long *)0x0) goto LAB_003230fc;
        }
        plVar8 = (long *)*plVar11;
      }
LAB_003230fc:
      *param_3 = (long)plVar11;
      return plVar9;
    }
  }
  if (plVar9 == (long *)0x0) {
    *param_3 = (long)param_2;
  }
  else {
    param_2 = plVar8 + 1;
    *param_3 = (long)plVar8;
  }
  return param_2;
}


/* ELF VA 0x00223298 | FUN_00323298 */

void FUN_00323298(undefined8 *param_1)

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


/* ELF VA 0x002232f4 | FUN_003232f4 */

void FUN_003232f4(long *param_1,long *param_2)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  
  bVar1 = param_2 == param_1;
  *(bool *)(param_2 + 3) = bVar1;
  while( true ) {
    if (bVar1) {
      return;
    }
    plVar3 = (long *)param_2[2];
    if ((char)plVar3[3] != '\0') break;
    plVar2 = (long *)plVar3[2];
    plVar7 = (long *)*plVar2;
    if (plVar7 == plVar3) {
      if ((plVar2[1] == 0) || (plVar7 = (long *)(plVar2[1] + 0x18), *(char *)plVar7 != '\0')) {
        if ((long *)*plVar3 == param_2) {
          lVar5 = plVar3[1];
          *(undefined1 *)(plVar3 + 3) = 1;
          *(undefined1 *)(plVar2 + 3) = 0;
          *plVar2 = lVar5;
        }
        else {
          plVar4 = (long *)plVar3[1];
          lVar5 = *plVar4;
          plVar3[1] = lVar5;
          plVar7 = plVar3;
          if (lVar5 != 0) {
            *(long **)(lVar5 + 0x10) = plVar3;
            plVar2 = (long *)plVar3[2];
            plVar7 = (long *)*plVar2;
          }
          plVar4[2] = (long)plVar2;
          if (plVar7 != plVar3) {
            plVar2 = plVar2 + 1;
          }
          *plVar2 = (long)plVar4;
          plVar3[2] = (long)plVar4;
          plVar2 = (long *)plVar4[2];
          *plVar4 = (long)plVar3;
          plVar3 = (long *)*plVar2;
          lVar5 = plVar3[1];
          *(undefined1 *)(plVar4 + 3) = 1;
          *(undefined1 *)(plVar2 + 3) = 0;
          *plVar2 = lVar5;
        }
        if (lVar5 != 0) {
          *(long **)(lVar5 + 0x10) = plVar2;
        }
        puVar6 = (undefined8 *)plVar2[2];
        plVar7 = (long *)*puVar6;
        plVar3[2] = (long)puVar6;
        puVar6[plVar7 != plVar2] = plVar3;
        plVar3[1] = (long)plVar2;
        plVar2[2] = (long)plVar3;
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
        if ((long *)*plVar2 != plVar3) {
          plVar2 = plVar2 + 1;
        }
        *plVar2 = (long)param_2;
        plVar3[2] = (long)param_2;
        plVar2 = (long *)param_2[2];
        param_2[1] = (long)plVar3;
        plVar3 = param_2;
      }
      plVar7 = (long *)plVar2[1];
      *(undefined1 *)(plVar3 + 3) = 1;
      lVar5 = *plVar7;
      *(undefined1 *)(plVar2 + 3) = 0;
      plVar2[1] = lVar5;
      if (lVar5 != 0) {
        *(long **)(lVar5 + 0x10) = plVar2;
      }
      puVar6 = (undefined8 *)plVar2[2];
      plVar3 = (long *)*puVar6;
      plVar7[2] = (long)puVar6;
      puVar6[plVar3 != plVar2] = plVar7;
      *plVar7 = (long)plVar2;
      plVar2[2] = (long)plVar7;
      return;
    }
    bVar1 = plVar2 == param_1;
    *(undefined1 *)(plVar3 + 3) = 1;
    *(bool *)(plVar2 + 3) = bVar1;
    *(char *)plVar7 = '\x01';
    param_2 = plVar2;
  }
  return;
}


/* ELF VA 0x002234a8 | FUN_003234a8 */

void FUN_003234a8(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_003234a8(param_1,*param_2);
    FUN_003234a8(param_1,param_2[1]);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x00223504 | FUN_00323504 */

long * FUN_00323504(long param_1,byte *param_2)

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
        if ((bVar3 & 1) == 0) goto LAB_00323590;
LAB_00323564:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_0032357c;
LAB_003235a8:
        if (uVar10 < uVar2) goto LAB_00323548;
LAB_003235b4:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_003235c0;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_00323564;
LAB_00323590:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_003235a8;
LAB_0032357c:
      if (-1 < iVar5) goto LAB_003235b4;
LAB_00323548:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_003235c0:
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


/* ELF VA 0x0022362c | FUN_0032362c */

void FUN_0032362c(void)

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
  uStack_48 = 0x12ba53dab735bfe8;
  local_50 = 0x9b254c3a370b5f8;
  uStack_38 = 0x47a852ddbe71b5e8;
  uStack_40 = 0xdb45593b57aa8e1;
  local_30 = 0xdbad;
  if (((DAT_00942da8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942da8), iVar2 != 0)) {
    FUN_00323710(&DAT_00943acb,&local_50);
    __cxa_atexit(FUN_00323830,&DAT_00943acb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942da8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00223710 | FUN_00323710 */

void FUN_00323710(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00223830 | FUN_00323830 */

void FUN_00323830(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00223844 | FUN_00323844 */

void FUN_00323844(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x8d;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xdb;
    param_1[1] = param_1[1] ^ 0x7dd131b3db15db8d;
    *param_1 = *param_1 ^ 0x7dd131b3db15db8d;
    param_1[3] = param_1[3] ^ 0x7dd131b3db15db8d;
    param_1[2] = param_1[2] ^ 0x7dd131b3db15db8d;
  }
  return;
}


/* ELF VA 0x00223890 | FUN_00323890 */

void FUN_00323890(void)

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
  uStack_48 = 0x84d5e92c73e99;
  local_50 = 0xd1f445a9aca3b97;
  uStack_39 = 0x7b010b80c6399049;
  uStack_41 = 0x42;
  uStack_40 = 0x1544419cc1779b;
  if (((DAT_00942dc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942dc0), iVar2 != 0)) {
    FUN_00323974(&DAT_009439c0,&local_50);
    __cxa_atexit(FUN_00323a7c,&DAT_009439c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942dc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00223974 | FUN_00323974 */

void FUN_00323974(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00223a7c | FUN_00323a7c */

void FUN_00323a7c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00223a90 | FUN_00323a90 */

void FUN_00323a90(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    param_1[1] = param_1[1] ^ 0x2d7b2131f9a557f5;
    *param_1 = *param_1 ^ 0x2d7b2131f9a557f5;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x31;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x21;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x7b;
    param_1[2] = param_1[2] ^ 0x2d7b2131f9a557f5;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xf9a557f5;
  }
  return;
}


/* ELF VA 0x00223b18 | FUN_00323b18 */

void FUN_00323b18(void)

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
  uStack_48 = 0xbd9bc27bea25697b;
  local_50 = 0xb686cb64e4232079;
  uStack_38 = 0xd16ae134697d;
  uStack_40 = 0xaa94cf2bf6222770;
  local_32 = 0xb094;
  uStack_30 = 0xa76ee3232879;
  if (((DAT_00942dd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942dd8), iVar2 != 0)) {
    FUN_00323bfc(&DAT_00943bf0,&local_50);
    __cxa_atexit(FUN_00323d3c,&DAT_00943bf0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942dd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00223bfc | FUN_00323bfc */

void FUN_00323bfc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x26] = 1;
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
  return;
}


/* ELF VA 0x00223d3c | FUN_00323d3c */

void FUN_00323d3c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00223d50 | FUN_00323d50 */

void FUN_00323d50(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xb;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xa7;
    param_1[1] = param_1[1] ^ 0xd9f5a70b8f414915;
    *param_1 = *param_1 ^ 0xd9f5a70b8f414915;
    param_1[3] = param_1[3] ^ 0xd9f5a70b8f414915;
    param_1[2] = param_1[2] ^ 0xd9f5a70b8f414915;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x8f414915;
  }
  return;
}


/* ELF VA 0x00223db8 | FUN_00323db8 */

undefined8 FUN_00323db8(long *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  ulong uVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  ulong *puVar15;
  undefined8 *puVar16;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  ulong uVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined1 *local_80;
  undefined1 *local_78;
  undefined1 *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (param_3 == (undefined8 *)0x0) {
    if (*(long *)(lVar2 + 0x28) == local_68) {
      return 0;
    }
  }
  else {
    if ((((char *)*param_3 != (char *)0x0) && (param_1 != (long *)0x0)) && (param_3[2] != 0)) {
      pcVar4 = "";
      if ((char *)param_1[1] != (char *)0x0) {
        pcVar4 = (char *)param_1[1];
      }
      pcVar4 = strstr(pcVar4,(char *)*param_3);
      if (pcVar4 != (char *)0x0) {
        local_80 = (undefined1 *)0x0;
        local_78 = (undefined1 *)0x0;
        *(undefined1 *)(param_3 + 1) = 1;
        uVar6 = (ulong)*(ushort *)(param_1 + 3);
        local_70 = (undefined1 *)0x0;
        puVar18 = local_78;
        if (*(ushort *)(param_1 + 3) != 0) {
          uVar20 = 0;
          do {
            lVar7 = param_1[2];
            if (((*(int *)(lVar7 + uVar20 * 0x38) == 1) &&
                ((*(byte *)(lVar7 + uVar20 * 0x38 + 4) & 1) != 0)) &&
               (puVar15 = (ulong *)(lVar7 + uVar20 * 0x38 + 0x20), *puVar15 != 0)) {
              uVar6 = 0;
              uVar21 = *(ulong *)(lVar7 + uVar20 * 0x38 + 0x10);
              lVar7 = uVar21 + *param_1;
              do {
                while (puVar19 = local_78, puVar18 = local_80,
                      uVar1 = (undefined1)(uVar21 >> ((uVar6 & 7) << 3)), local_78 < local_70) {
                  puVar11 = local_78 + 1;
                  *local_78 = uVar1;
                  uVar6 = uVar6 + 1;
                  local_78 = puVar11;
                  if (uVar6 == 8) goto LAB_00324078;
                }
                puVar17 = local_78 + -(long)local_80;
                puVar5 = puVar17 + 1;
                if ((long)puVar5 < 0) goto LAB_0032432c;
                puVar9 = (undefined1 *)(((long)local_70 - (long)local_80) * 2);
                if (puVar9 < puVar5 || (long)puVar9 - (long)puVar5 == 0) {
                  puVar9 = puVar5;
                }
                if (0x3ffffffffffffffe < (ulong)((long)local_70 - (long)local_80)) {
                  puVar9 = (undefined1 *)0x7fffffffffffffff;
                }
                if (puVar9 == (undefined1 *)0x0) {
                  local_70 = (undefined1 *)0x0;
                  *puVar17 = uVar1;
                  puVar5 = puVar17;
                  puVar10 = local_80;
                }
                else {
                  local_70 = (undefined1 *)FUN_0086ab34(puVar9);
                  puVar5 = local_70 + (long)puVar17;
                  *puVar5 = uVar1;
                  puVar10 = local_80;
                }
                puVar11 = puVar5 + 1;
                local_80 = puVar5;
                puVar14 = puVar19;
                if (puVar19 != puVar18) {
                  local_80 = local_70;
                  puVar14 = puVar10;
                  if ((((undefined1 *)0x7 < puVar17) &&
                      (local_70 + (long)puVar17 + -1 + -(long)(puVar19 + ~(ulong)puVar18) <=
                       local_70 + (long)puVar17 + -1)) &&
                     ((puVar19 + -1 + -(long)(puVar19 + ~(ulong)puVar18) <= puVar19 + -1 &&
                      (0x1f < (ulong)((long)puVar18 - (long)local_70))))) {
                    if (puVar17 < (undefined1 *)0x20) {
                      puVar8 = (undefined1 *)0x0;
                    }
                    else {
                      puVar8 = (undefined1 *)((ulong)puVar17 & 0xffffffffffffffe0);
                      puVar16 = (undefined8 *)(puVar19 + -0x10);
                      puVar13 = (undefined8 *)(local_70 + (long)puVar17 + -0x10);
                      puVar10 = puVar8;
                      do {
                        puVar3 = puVar16 + -1;
                        uVar24 = puVar16[-2];
                        uVar23 = puVar16[1];
                        uVar22 = *puVar16;
                        puVar10 = puVar10 + -0x20;
                        puVar16 = puVar16 + -4;
                        puVar13[-1] = *puVar3;
                        puVar13[-2] = uVar24;
                        puVar13[1] = uVar23;
                        *puVar13 = uVar22;
                        puVar13 = puVar13 + -4;
                      } while (puVar10 != (undefined1 *)0x0);
                      if (puVar17 == puVar8) goto joined_r0x00323f34;
                      if (((ulong)puVar17 & 0x18) == 0) {
                        puVar5 = puVar5 + -(long)puVar8;
                        puVar19 = puVar19 + -(long)puVar8;
                        goto LAB_00323f7c;
                      }
                    }
                    puVar16 = (undefined8 *)(puVar19 + -(long)puVar8);
                    puVar10 = (undefined1 *)((ulong)puVar17 & 0xfffffffffffffff8);
                    puVar19 = puVar19 + -(long)puVar10;
                    puVar5 = puVar5 + -(long)puVar10;
                    puVar13 = (undefined8 *)(local_70 + ((long)puVar16 - (long)puVar18));
                    lVar12 = (long)puVar8 - (long)puVar10;
                    do {
                      puVar16 = puVar16 + -1;
                      puVar13 = puVar13 + -1;
                      lVar12 = lVar12 + 8;
                      *puVar13 = *puVar16;
                    } while (lVar12 != 0);
                    if (puVar17 == puVar10) goto joined_r0x00323f34;
                  }
LAB_00323f7c:
                  do {
                    puVar5 = puVar5 + -1;
                    puVar19 = puVar19 + -1;
                    *puVar5 = *puVar19;
                  } while (puVar19 != puVar18);
                }
joined_r0x00323f34:
                local_70 = puVar9 + (long)local_70;
                if (puVar14 != (undefined1 *)0x0) {
                  local_78 = puVar11;
                  free(puVar14);
                }
                uVar6 = uVar6 + 1;
                local_78 = puVar11;
              } while (uVar6 != 8);
LAB_00324078:
              uVar6 = 0;
              uVar21 = *puVar15;
              local_78 = puVar11;
              do {
                while (puVar19 = local_78, puVar18 = local_80,
                      uVar1 = (undefined1)(uVar21 >> ((uVar6 & 7) << 3)), local_70 <= local_78) {
                  puVar17 = local_78 + -(long)local_80;
                  puVar5 = puVar17 + 1;
                  if ((long)puVar5 < 0) goto LAB_0032432c;
                  puVar9 = (undefined1 *)(((long)local_70 - (long)local_80) * 2);
                  if (puVar9 < puVar5 || (long)puVar9 - (long)puVar5 == 0) {
                    puVar9 = puVar5;
                  }
                  if (0x3ffffffffffffffe < (ulong)((long)local_70 - (long)local_80)) {
                    puVar9 = (undefined1 *)0x7fffffffffffffff;
                  }
                  if (puVar9 == (undefined1 *)0x0) {
                    puVar5 = (undefined1 *)0x0;
                    *puVar17 = uVar1;
                    local_70 = (undefined1 *)0x0;
                    puVar10 = puVar17;
                    puVar9 = local_80;
                  }
                  else {
                    puVar5 = (undefined1 *)FUN_0086ab34(puVar9);
                    local_70 = puVar5 + (long)puVar9;
                    puVar5[(long)puVar17] = uVar1;
                    puVar10 = puVar5 + (long)puVar17;
                    puVar9 = local_80;
                  }
                  local_80 = puVar10;
                  puVar10 = local_80 + 1;
                  if (puVar19 == puVar18) {
LAB_00324168:
                    local_78 = puVar10;
                    free(puVar19);
                  }
                  else {
                    if ((((puVar17 < (undefined1 *)0x8) ||
                         (puVar5 + (long)puVar17 + -1 <
                          puVar5 + (long)puVar17 + -1 + -(long)(puVar19 + ~(ulong)puVar18))) ||
                        (puVar19 + -1 < puVar19 + -1 + -(long)(puVar19 + ~(ulong)puVar18))) ||
                       ((ulong)((long)puVar18 - (long)puVar5) < 0x20)) {
LAB_0032410c:
                      do {
                        local_80 = local_80 + -1;
                        puVar19 = puVar19 + -1;
                        *local_80 = *puVar19;
                      } while (puVar19 != puVar18);
                    }
                    else if (puVar17 < (undefined1 *)0x20) {
                      puVar11 = (undefined1 *)0x0;
LAB_0032420c:
                      puVar16 = (undefined8 *)(puVar19 + -(long)puVar11);
                      puVar14 = (undefined1 *)((ulong)puVar17 & 0xfffffffffffffff8);
                      puVar19 = puVar19 + -(long)puVar14;
                      local_80 = local_80 + -(long)puVar14;
                      puVar13 = (undefined8 *)(puVar5 + ((long)puVar16 - (long)puVar18));
                      lVar12 = (long)puVar11 - (long)puVar14;
                      do {
                        puVar16 = puVar16 + -1;
                        puVar13 = puVar13 + -1;
                        lVar12 = lVar12 + 8;
                        *puVar13 = *puVar16;
                      } while (lVar12 != 0);
                      if (puVar17 != puVar14) goto LAB_0032410c;
                    }
                    else {
                      puVar11 = (undefined1 *)((ulong)puVar17 & 0xffffffffffffffe0);
                      puVar16 = (undefined8 *)(puVar19 + -0x10);
                      puVar13 = (undefined8 *)(puVar5 + (long)puVar17 + -0x10);
                      puVar14 = puVar11;
                      do {
                        puVar3 = puVar16 + -1;
                        uVar24 = puVar16[-2];
                        uVar23 = puVar16[1];
                        uVar22 = *puVar16;
                        puVar14 = puVar14 + -0x20;
                        puVar16 = puVar16 + -4;
                        puVar13[-1] = *puVar3;
                        puVar13[-2] = uVar24;
                        puVar13[1] = uVar23;
                        *puVar13 = uVar22;
                        puVar13 = puVar13 + -4;
                      } while (puVar14 != (undefined1 *)0x0);
                      if (puVar17 != puVar11) {
                        if (((ulong)puVar17 & 0x18) == 0) {
                          local_80 = local_80 + -(long)puVar11;
                          puVar19 = puVar19 + -(long)puVar11;
                          goto LAB_0032410c;
                        }
                        goto LAB_0032420c;
                      }
                    }
                    puVar19 = puVar9;
                    local_80 = puVar5;
                    if (puVar9 != (undefined1 *)0x0) goto LAB_00324168;
                  }
                  uVar6 = uVar6 + 1;
                  local_78 = puVar10;
                  if (uVar6 == 8) goto LAB_00324258;
                }
                puVar18 = local_78 + 1;
                *local_78 = uVar1;
                uVar6 = uVar6 + 1;
                local_78 = puVar18;
              } while (uVar6 != 8);
LAB_00324258:
              FUN_002e14cc(&local_80,local_78,lVar7,lVar7 + *puVar15);
              uVar6 = (ulong)*(ushort *)(param_1 + 3);
            }
            uVar20 = uVar20 + 1;
          } while (uVar20 < uVar6);
          puVar19 = local_78;
          puVar18 = local_78;
          if (local_80 != local_78) {
            FUN_0032e6b8(local_80,(long)local_78 - (long)local_80,param_3[2]);
            *(undefined1 *)((long)param_3 + 9) = 1;
            puVar19 = local_80;
            puVar18 = local_78;
          }
          local_78 = puVar19;
          if (local_78 != (undefined1 *)0x0) {
            free(local_78);
            puVar18 = local_78;
          }
        }
        local_78 = puVar18;
        if (*(long *)(lVar2 + 0x28) == local_68) {
          return 1;
        }
        goto LAB_0032431c;
      }
    }
    if (*(long *)(lVar2 + 0x28) == local_68) {
      return 0;
    }
  }
  goto LAB_0032431c;
LAB_0032432c:
  if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1774(&local_80);
  }
LAB_0032431c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00224388 | FUN_00324388 */

void FUN_00324388(void)

{
  int iVar1;
  
  if (((DAT_00942df0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942df0), iVar1 != 0)) {
    DAT_009434f8 = 0x8e02ad0e1c275a33;
    DAT_00943500 = 0x18361d31;
    DAT_00943504 = 0x161;
    __cxa_atexit(FUN_0032446c,&DAT_009434f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942df0);
    return;
  }
  return;
}


/* ELF VA 0x00224418 | FUN_00324418 */

void FUN_00324418(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x61;
    *param_1 = *param_1 ^ 0xe171c1617745335f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x7745335f;
  }
  return;
}


/* ELF VA 0x0022446c | FUN_0032446c */

void FUN_0032446c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0022447c | FUN_0032447c */

void FUN_0032447c(void)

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
  uStack_48 = 0xa7ff53098c9be367;
  local_50 = 0xa0ac4b1e828daa65;
  uStack_38 = 0xcfba4b138883aa68;
  uStack_40 = 0xb9be4904c987b068;
  if (((DAT_00942e08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942e08), iVar2 != 0)) {
    FUN_00324558(&DAT_00943a21,&local_50);
    __cxa_atexit(FUN_00324668,&DAT_00943a21,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942e08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00224558 | FUN_00324558 */

void FUN_00324558(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00224668 | FUN_00324668 */

void FUN_00324668(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00224678 | FUN_00324678 */

void FUN_00324678(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xcfdf2771e9efc309;
    *param_1 = *param_1 ^ 0xcfdf2771e9efc309;
    param_1[3] = param_1[3] ^ 0xcfdf2771e9efc309;
    param_1[2] = param_1[2] ^ 0xcfdf2771e9efc309;
  }
  return;
}


/* ELF VA 0x002246a4 | FUN_003246a4 */

void FUN_003246a4(void *param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar1 = memchr(param_1,(uint)*param_3,(long)param_2 - (long)param_1);
  pbVar2 = param_2;
  if (pbVar1 != (byte *)0x0) {
    pbVar2 = pbVar1;
  }
  pbVar1 = pbVar2 + 1;
  if (pbVar2 != param_2 && pbVar1 != param_2) {
    do {
      pbVar3 = pbVar2;
      if (*pbVar1 != *param_3) {
        pbVar3 = pbVar2 + 1;
        *pbVar2 = *pbVar1;
      }
      pbVar1 = pbVar1 + 1;
      pbVar2 = pbVar3;
    } while (pbVar1 != param_2);
  }
  return;
}


/* ELF VA 0x00224714 | FUN_00324714 */

void FUN_00324714(char *param_1,ulonglong *param_2,ulonglong *param_3,undefined8 param_4,
                 byte *param_5)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  bool bVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  size_t sVar7;
  long lVar8;
  undefined8 uVar9;
  char *pcVar10;
  byte local_80 [16];
  void *local_70;
  char *local_68;
  undefined4 local_60;
  undefined1 local_5c;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (param_1 != (char *)0x0) {
    local_68 = (char *)0x0;
    uVar5 = strtoull(param_1,&local_68,0x10);
    if (((local_68 == (char *)0x0) || (*local_68 != '-')) ||
       (uVar6 = strtoull(local_68 + 1,&local_68,0x10), local_68 == (char *)0x0)) {
      bVar4 = false;
      if (*(long *)(lVar3 + 0x28) == local_58) {
        return;
      }
      goto LAB_003248b8;
    }
    pcVar10 = local_68;
    if (*local_68 == ' ') {
      do {
        pcVar10 = pcVar10 + 1;
      } while (*pcVar10 == ' ');
      local_5c = 0;
      sVar7 = strlen(pcVar10);
      if (3 < sVar7) {
        local_60 = *(undefined4 *)pcVar10;
        thunk_FUN_00826214(param_4,&local_60);
        pcVar10 = strchr(pcVar10,0x2f);
        if (pcVar10 == (char *)0x0) {
          if ((*param_5 & 1) == 0) {
            param_5[0] = 0;
            param_5[1] = 0;
          }
          else {
            **(undefined1 **)(param_5 + 0x10) = 0;
            param_5[8] = 0;
            param_5[9] = 0;
            param_5[10] = 0;
            param_5[0xb] = 0;
            param_5[0xc] = 0;
            param_5[0xd] = 0;
            param_5[0xe] = 0;
            param_5[0xf] = 0;
          }
        }
        else {
          thunk_FUN_00826214(param_5,pcVar10);
          pbVar2 = *(byte **)(param_5 + 0x10);
          bVar4 = (*param_5 & 1) == 0;
          if (bVar4) {
            pbVar2 = param_5 + 1;
          }
          local_80[0] = 10;
          uVar1 = (ulong)(*param_5 >> 1);
          if (!bVar4) {
            uVar1 = *(ulong *)(param_5 + 8);
          }
          lVar8 = FUN_003246a4(pbVar2,pbVar2 + uVar1,local_80);
          uVar1 = *(ulong *)(param_5 + 8);
          pbVar2 = *(byte **)(param_5 + 0x10);
          if ((*param_5 & 1) == 0) {
            pbVar2 = param_5 + 1;
            uVar1 = (ulong)(*param_5 >> 1);
          }
          FUN_00825f70(param_5,lVar8 - (long)pbVar2,pbVar2 + (uVar1 - lVar8));
          uVar9 = FUN_00324e00();
          FUN_002c318c(local_80,uVar9);
          lVar8 = FUN_00324934(param_5,local_80,0);
          if ((local_80[0] & 1) != 0) {
            free(local_70);
          }
          if (lVar8 != -1) {
            FUN_00825f70(param_5,lVar8,0xffffffffffffffff);
          }
        }
        *param_2 = uVar5;
        *param_3 = uVar6;
        bVar4 = *param_2 < uVar6;
        if (*(long *)(lVar3 + 0x28) == local_58) {
          return;
        }
        goto LAB_003248b8;
      }
    }
  }
  bVar4 = false;
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_003248b8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar4);
}


/* ELF VA 0x00224934 | FUN_00324934 */

ulong FUN_00324934(byte *param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  ulong uVar2;
  size_t __n;
  byte *pbVar3;
  byte *__s2;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  long lVar7;
  byte *pbVar8;
  
  uVar2 = *(ulong *)(param_1 + 8);
  pbVar3 = *(byte **)(param_1 + 0x10);
  __n = *(size_t *)(param_2 + 8);
  __s2 = *(byte **)(param_2 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar3 = param_1 + 1;
    uVar2 = (ulong)(*param_1 >> 1);
  }
  if ((*param_2 & 1) == 0) {
    __s2 = param_2 + 1;
    __n = (ulong)(*param_2 >> 1);
  }
  if (uVar2 < param_3) {
    param_3 = 0xffffffffffffffff;
  }
  else if (__n != 0) {
    pbVar6 = pbVar3 + param_3;
    pbVar1 = pbVar3 + uVar2;
    lVar7 = (long)pbVar1 - (long)pbVar6;
    pbVar8 = pbVar1;
    if ((long)__n <= lVar7) {
      bVar4 = *__s2;
      do {
        pbVar8 = pbVar1;
        if (((0xfffffffffffffffe < lVar7 - __n) ||
            (pbVar6 = memchr(pbVar6,(uint)bVar4,(lVar7 - __n) + 1), pbVar6 == (byte *)0x0)) ||
           (iVar5 = memcmp(pbVar6,__s2,__n), pbVar8 = pbVar6, iVar5 == 0)) break;
        pbVar6 = pbVar6 + 1;
        lVar7 = (long)pbVar1 - (long)pbVar6;
        pbVar8 = pbVar1;
      } while ((long)__n <= lVar7);
    }
    param_3 = (long)pbVar8 - (long)pbVar3;
    if (pbVar8 == pbVar1) {
      param_3 = 0xffffffffffffffff;
    }
  }
  return param_3;
}


/* ELF VA 0x00224a14 | FUN_00324a14 */

void FUN_00324a14(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x4d047396cc184909;
  local_40 = 0x28042c94ce455f4a;
  if (((DAT_00942e20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942e20), iVar2 != 0)) {
    FUN_00324b14(&DAT_00943580,&local_40);
    __cxa_atexit(FUN_00324ba4,&DAT_00943580,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942e20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00224aec | FUN_00324aec */

void FUN_00324aec(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x4d7703f7a1372f65;
    *param_1 = *param_1 ^ 0x4d7703f7a1372f65;
  }
  return;
}


/* ELF VA 0x00224b14 | FUN_00324b14 */

void FUN_00324b14(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00224ba4 | FUN_00324ba4 */

void FUN_00324ba4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x00224bb0 | FUN_00324bb0 */

void FUN_00324bb0(void)

{
  int iVar1;
  
  if (((DAT_00942e38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942e38), iVar1 != 0)) {
    DAT_009428d4 = 0x1375b17;
    __cxa_atexit(FUN_00324c30,&DAT_009428d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942e38);
    return;
  }
  return;
}


/* ELF VA 0x00224c30 | FUN_00324c30 */

void FUN_00324c30(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00224c40 | FUN_00324c40 */

void FUN_00324c40(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x3c3525240578a6d1;
  local_40 = 0x383732651a61a6ca;
  local_30 = 0xa7;
  if (((DAT_00942e50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942e50), iVar2 != 0)) {
    FUN_00324d58(&DAT_009435b3,&local_40);
    __cxa_atexit(FUN_00324df0,&DAT_009435b3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942e50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00224d20 | FUN_00324d20 */

void FUN_00324d20(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xa7;
    param_1[1] = param_1[1] ^ 0x595947456911c7a7;
    *param_1 = *param_1 ^ 0x595947456911c7a7;
  }
  return;
}


/* ELF VA 0x00224d58 | FUN_00324d58 */

void FUN_00324d58(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00224df0 | FUN_00324df0 */

void FUN_00324df0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00224e00 | FUN_00324e00 */

undefined8 FUN_00324e00(void)

{
  int iVar1;
  
  if (((DAT_00942e60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942e60), iVar1 != 0)) {
    FUN_00324e9c();
    DAT_00942e58 = FUN_00324f24(&DAT_00943488);
    FUN_00850a04(&DAT_00942e60);
    return DAT_00942e58;
  }
  return DAT_00942e58;
}


/* ELF VA 0x00224e9c | FUN_00324e9c */

void FUN_00324e9c(void)

{
  int iVar1;
  
  if (((DAT_00942e68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942e68), iVar1 != 0)) {
    DAT_00943488 = 0x2093fc498ca53b6b;
    DAT_00943490 = 0x1c13a2f;
    __cxa_atexit(FUN_00324f78,&DAT_00943488,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942e68);
    return;
  }
  return;
}


/* ELF VA 0x00224f24 | FUN_00324f24 */

void FUN_00324f24(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x13;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xc1;
    *param_1 = *param_1 ^ 0x45e79925e9c1134b;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x00224f78 | FUN_00324f78 */

void FUN_00324f78(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00224f88 | FUN_00324f88 */

void FUN_00324f88(void)

{
  int iVar1;
  
  if (((DAT_00942e80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942e80), iVar1 != 0)) {
    DAT_00943508 = 0xcaf32ce02dfa61f4;
    DAT_00943510 = 0x76f764b8;
    DAT_00943514 = 0x181;
    __cxa_atexit(FUN_00325068,&DAT_00943508,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942e80);
    return;
  }
  return;
}


/* ELF VA 0x00225018 | FUN_00325018 */

void FUN_00325018(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x81;
    *param_1 = *param_1 ^ 0xa59f0381599b05db;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x599b05db;
  }
  return;
}


/* ELF VA 0x00225068 | FUN_00325068 */

void FUN_00325068(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00225078 | FUN_00325078 */

void FUN_00325078(void)

{
  int iVar1;
  
  if (((DAT_00942e98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942e98), iVar1 != 0)) {
    DAT_009434c4 = 1;
    DAT_009434b8 = 0xbee4fa8a37b891c4;
    DAT_009434c0 = 0x43f6878e;
    __cxa_atexit(FUN_0032514c,&DAT_009434b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942e98);
    return;
  }
  return;
}


/* ELF VA 0x00225108 | FUN_00325108 */

void FUN_00325108(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xcd91d5eb43d9f5eb;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x43d9f5eb;
  }
  return;
}


/* ELF VA 0x0022514c | FUN_0032514c */

void FUN_0032514c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0022515c | FUN_0032515c */

void FUN_0032515c(void)

{
  int iVar1;
  
  if (((DAT_00942eb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942eb0), iVar1 != 0)) {
    DAT_00943462 = 1;
    DAT_00943458 = 0xe026a6c77c89e030;
    DAT_00943460 = 0x9330;
    __cxa_atexit(FUN_0032522c,&DAT_00943458,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942eb0);
    return;
  }
  return;
}


/* ELF VA 0x002251e8 | FUN_003251e8 */

void FUN_003251e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x93;
    *param_1 = *param_1 ^ 0x8541c7b513fd931f;
  }
  return;
}


/* ELF VA 0x0022522c | FUN_0032522c */

void FUN_0032522c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0022523c | FUN_0032523c */

void FUN_0032523c(void)

{
  int iVar1;
  
  if (((DAT_00942ec8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942ec8), iVar1 != 0)) {
    DAT_00942916 = 1;
    DAT_00942910 = 0x7df9c8ee;
    DAT_00942914 = 0x9fde;
    __cxa_atexit(FUN_00325314,&DAT_00942910,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942ec8);
    return;
  }
  return;
}


/* ELF VA 0x002252cc | FUN_003252cc */

void FUN_003252cc(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x9f;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf1;
    *param_1 = *param_1 ^ 0x997a5c1;
  }
  return;
}


/* ELF VA 0x00225314 | FUN_00325314 */

void FUN_00325314(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00225324 | FUN_00325324 */

void FUN_00325324(void)

{
  int iVar1;
  
  if (((DAT_00942ee0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942ee0), iVar1 != 0)) {
    DAT_009428ec = 1;
    DAT_009428e8 = 0x9f10ecf5;
    __cxa_atexit(FUN_003253dc,&DAT_009428e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942ee0);
    return;
  }
  return;
}


/* ELF VA 0x002253ac | FUN_003253ac */

void FUN_003253ac(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x9f7f9fdb;
  }
  return;
}


/* ELF VA 0x002253dc | FUN_003253dc */

void FUN_003253dc(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002253e8 | FUN_003253e8 */

void FUN_003253e8(void)

{
  int iVar1;
  
  if (((DAT_00942ef8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942ef8), iVar1 != 0)) {
    DAT_0094291e = 1;
    DAT_00942918 = 0x109e0f76;
    DAT_0094291c = 0x51e9;
    __cxa_atexit(FUN_003254c4,&DAT_00942918,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942ef8);
    return;
  }
  return;
}


/* ELF VA 0x00225478 | FUN_00325478 */

void FUN_00325478(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x51;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x87;
    *param_1 = *param_1 ^ 0x71fb6315;
  }
  return;
}


/* ELF VA 0x002254c4 | FUN_003254c4 */

void FUN_003254c4(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002254d4 | FUN_003254d4 */

void FUN_003254d4(void)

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
  uStack_48 = 0xb7;
  local_50 = 0xbf01eadef6d281b9;
  uStack_3f = 0xdbbf5ff6c7f4cf8f;
  uStack_47 = 0xf345ebd0f1dc82;
  uStack_40 = 0xb2;
  if (((DAT_00942f10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942f10), iVar2 != 0)) {
    FUN_003255b4(&DAT_0094380c,&local_50);
    __cxa_atexit(FUN_0032568c,&DAT_0094380c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942f10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002255b4 | FUN_003255b4 */

void FUN_003255b4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x19] = 1;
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
  return;
}


/* ELF VA 0x0022568c | FUN_0032568c */

void FUN_0032568c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002256a0 | FUN_003256a0 */

void FUN_003256a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xdb;
    param_1[1] = param_1[1] ^ 0x9f658fb595bdeddb;
    *param_1 = *param_1 ^ 0x9f658fb595bdeddb;
    param_1[2] = param_1[2] ^ 0x9f658fb595bdeddb;
  }
  return;
}


/* ELF VA 0x002256ec | FUN_003256ec */

void FUN_003256ec(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbe3dcba6c936685f;
  local_40 = 0xba3fdcead62f6844;
  local_30 = 0x29;
  if (((DAT_00942f28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942f28), iVar2 != 0)) {
    FUN_00325804(&DAT_009435c5,&local_40);
    __cxa_atexit(FUN_0032589c,&DAT_009435c5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942f28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002257cc | FUN_003257cc */

void FUN_003257cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x29;
    param_1[1] = param_1[1] ^ 0xdb51a9c7a55f0929;
    *param_1 = *param_1 ^ 0xdb51a9c7a55f0929;
  }
  return;
}


/* ELF VA 0x00225804 | FUN_00325804 */

void FUN_00325804(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022589c | FUN_0032589c */

void FUN_0032589c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x002258ac | FUN_003258ac */

undefined8 FUN_003258ac(void)

{
  int iVar1;
  
  if (((DAT_00942f40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942f40), iVar1 != 0)) {
    FUN_00325cf0();
    DAT_00942f38 = FUN_00325d70(&DAT_00942f48);
    FUN_00850a04(&DAT_00942f40);
    return DAT_00942f38;
  }
  return DAT_00942f38;
}


/* ELF VA 0x00225948 | FUN_00325948 */

undefined8 FUN_00325948(void)

{
  int iVar1;
  
  if (((DAT_00942f60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942f60), iVar1 != 0)) {
    FUN_00325dd8();
    DAT_00942f58 = FUN_00325e68(&DAT_00942920);
    FUN_00850a04(&DAT_00942f60);
    return DAT_00942f58;
  }
  return DAT_00942f58;
}


/* ELF VA 0x002259e4 | FUN_003259e4 */

undefined8 FUN_003259e4(void)

{
  int iVar1;
  
  if (((DAT_00942f78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942f78), iVar1 != 0)) {
    FUN_00325ec0();
    DAT_00942f70 = FUN_00325f44(&DAT_009433d8);
    FUN_00850a04(&DAT_00942f78);
    return DAT_00942f70;
  }
  return DAT_00942f70;
}


/* ELF VA 0x00225a80 | FUN_00325a80 */

undefined8 FUN_00325a80(void)

{
  int iVar1;
  
  if (((DAT_00942f90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942f90), iVar1 != 0)) {
    FUN_00325f78();
    DAT_00942f88 = FUN_00326000(&DAT_00942900);
    FUN_00850a04(&DAT_00942f90);
    return DAT_00942f88;
  }
  return DAT_00942f88;
}


/* ELF VA 0x00225b1c | FUN_00325b1c */

undefined8 FUN_00325b1c(void)

{
  int iVar1;
  
  if (((DAT_00942fa8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942fa8), iVar1 != 0)) {
    FUN_0032604c();
    DAT_00942fa0 = FUN_003260d4(&DAT_00942908);
    FUN_00850a04(&DAT_00942fa8);
    return DAT_00942fa0;
  }
  return DAT_00942fa0;
}


/* ELF VA 0x00225bb8 | FUN_00325bb8 */

undefined8 FUN_00325bb8(void)

{
  int iVar1;
  
  if (((DAT_00942fc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942fc0), iVar1 != 0)) {
    FUN_00326120();
    DAT_00942fb8 = FUN_003261a4(&DAT_009433f8);
    FUN_00850a04(&DAT_00942fc0);
    return DAT_00942fb8;
  }
  return DAT_00942fb8;
}


/* ELF VA 0x00225c54 | FUN_00325c54 */

undefined8 FUN_00325c54(void)

{
  int iVar1;
  
  if (((DAT_00942fd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942fd8), iVar1 != 0)) {
    FUN_003261e8();
    DAT_00942fd0 = FUN_00326264(&DAT_00943570);
    FUN_00850a04(&DAT_00942fd8);
    return DAT_00942fd0;
  }
  return DAT_00942fd0;
}


/* ELF VA 0x00225cf0 | FUN_00325cf0 */

void FUN_00325cf0(void)

{
  int iVar1;
  
  if (((DAT_00942f50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942f50), iVar1 != 0)) {
    DAT_00942f48 = 0x1298982c720793d;
    __cxa_atexit(FUN_00325dc8,&DAT_00942f48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942f50);
    return;
  }
  return;
}


/* ELF VA 0x00225d70 | FUN_00325d70 */

void FUN_00325d70(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xe7;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe7;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x29;
    *param_1 = *param_1 ^ 0xb74f1559;
  }
  return;
}


/* ELF VA 0x00225dc8 | FUN_00325dc8 */

void FUN_00325dc8(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00225dd8 | FUN_00325dd8 */

void FUN_00325dd8(void)

{
  int iVar1;
  
  if (((DAT_00942f68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942f68), iVar1 != 0)) {
    DAT_00942926 = 1;
    DAT_00942920 = 0xb8eccf3d;
    DAT_00942924 = 0xf762;
    __cxa_atexit(FUN_00325eb0,&DAT_00942920,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942f68);
    return;
  }
  return;
}


/* ELF VA 0x00225e68 | FUN_00325e68 */

void FUN_00325e68(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xf7;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf;
    *param_1 = *param_1 ^ 0xc19fa359;
  }
  return;
}


/* ELF VA 0x00225eb0 | FUN_00325eb0 */

void FUN_00325eb0(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00225ec0 | FUN_00325ec0 */

void FUN_00325ec0(void)

{
  int iVar1;
  
  if (((DAT_00942f80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942f80), iVar1 != 0)) {
    DAT_009433e0 = 1;
    DAT_009433d8 = 0x6f9962046dbb3866;
    __cxa_atexit(FUN_00325f6c,&DAT_009433d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942f80);
    return;
  }
  return;
}


/* ELF VA 0x00225f44 | FUN_00325f44 */

void FUN_00325f44(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x6fed016103d55705;
  }
  return;
}


/* ELF VA 0x00225f6c | FUN_00325f6c */

void FUN_00325f6c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00225f78 | FUN_00325f78 */

void FUN_00325f78(void)

{
  int iVar1;
  
  if (((DAT_00942f98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942f98), iVar1 != 0)) {
    DAT_00942900 = 0x4f79fea2;
    DAT_00942904 = 0x1e1;
    __cxa_atexit(FUN_0032603c,&DAT_00942900,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942f98);
    return;
  }
  return;
}


/* ELF VA 0x00226000 | FUN_00326000 */

void FUN_00326000(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe1;
    *param_1 = *param_1 ^ 0x2b179bd1;
  }
  return;
}


/* ELF VA 0x0022603c | FUN_0032603c */

void FUN_0032603c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0022604c | FUN_0032604c */

void FUN_0032604c(void)

{
  int iVar1;
  
  if (((DAT_00942fb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942fb0), iVar1 != 0)) {
    DAT_00942908 = 0xbbe6e0db;
    DAT_0094290c = 0x1ef;
    __cxa_atexit(FUN_00326110,&DAT_00942908,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942fb0);
    return;
  }
  return;
}


/* ELF VA 0x002260d4 | FUN_003260d4 */

void FUN_003260d4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xef;
    *param_1 = *param_1 ^ 0xcd8585a9;
  }
  return;
}


/* ELF VA 0x00226110 | FUN_00326110 */

void FUN_00326110(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00226120 | FUN_00326120 */

void FUN_00326120(void)

{
  int iVar1;
  
  if (((DAT_00942fc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942fc8), iVar1 != 0)) {
    DAT_00943400 = 0x1f7;
    DAT_009433f8 = 0xbf6b2cd1e5d4b9a;
    __cxa_atexit(FUN_003261d8,&DAT_009433f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942fc8);
    return;
  }
  return;
}


/* ELF VA 0x002261a4 | FUN_003261a4 */

void FUN_003261a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf7;
    *param_1 = *param_1 ^ 0x7f95d7b9712f3bf7;
  }
  return;
}


/* ELF VA 0x002261d8 | FUN_003261d8 */

void FUN_003261d8(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002261e8 | FUN_003261e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003261e8(void)

{
  int iVar1;
  
  if (((DAT_00942fe0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00942fe0), iVar1 != 0)) {
    uRam0000000000943578 = 0x14be86934a441e4;
    _DAT_00943570 = 0xb82fec7827a947f7;
    __cxa_atexit(FUN_003262d8,&DAT_00943570,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942fe0);
    return;
  }
  return;
}


/* ELF VA 0x00226264 | FUN_00326264 */

void FUN_00326264(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x1d;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x8d;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x4b;
    *param_1 = *param_1 ^ 0xe74b8d1d55c13387;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x55c13387;
  }
  return;
}


/* ELF VA 0x002262d8 | FUN_003262d8 */

void FUN_003262d8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002262e8 | FUN_003262e8 */

/* WARNING: Type propagation algorithm not settling */

void FUN_003262e8(ulong param_1,ulong param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  FILE *__stream;
  char *pcVar4;
  ulong uVar5;
  uint uVar6;
  ulong local_898;
  undefined8 uStack_890;
  void *local_888;
  ulong local_880;
  ulong local_878;
  char *local_870;
  ulong local_868;
  ulong local_860;
  char acStack_858 [2048];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (CARRY8(param_2,param_1)) {
    uVar3 = 0;
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return;
    }
  }
  else {
    if (((DAT_00942ff0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942ff0), iVar2 != 0)) {
      FUN_00326624();
      DAT_00942fe8 = (char *)FUN_003266fc(&DAT_00943591);
      FUN_00850a04(&DAT_00942ff0);
    }
    pcVar4 = DAT_00942fe8;
    if (((DAT_00943008 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943008), iVar2 != 0)) {
      FUN_003267c0();
      if (DAT_009428d8._3_1_ != '\0') {
        DAT_009428d8._3_1_ = '\0';
        DAT_009428d8._0_1_ = (byte)DAT_009428d8 ^ 0x79;
        DAT_009428d8._1_1_ = DAT_009428d8._1_1_ ^ 0x53;
        DAT_009428d8._2_1_ = DAT_009428d8._2_1_ ^ 0x89;
      }
      DAT_00943000 = (char *)&DAT_009428d8;
      FUN_00850a04(&DAT_00943008);
    }
    __stream = fopen(pcVar4,DAT_00943000);
    if (__stream != (FILE *)0x0) {
      memset(acStack_858,0,0x800);
      pcVar4 = fgets(acStack_858,0x800,__stream);
      if (pcVar4 != (char *)0x0) {
        do {
          local_868 = 0;
          local_860 = 0;
          local_880 = 0;
          local_878 = 0;
          local_870 = (char *)0x0;
          local_898 = 0;
          uStack_890 = 0;
          local_888 = (void *)0x0;
          uVar5 = FUN_00324714(acStack_858,&local_860,&local_868,&local_880,&local_898);
          if ((uVar5 & 1) == 0) {
            uVar6 = 2;
          }
          else {
            uVar6 = 0;
            if ((local_860 <= param_1) && (param_2 + param_1 <= local_868)) {
              uVar5 = local_880 >> 1 & 0x7f;
              if ((local_880 & 1) != 0) {
                uVar5 = local_878;
              }
              if (uVar5 != 0) {
                pcVar4 = (char *)((ulong)&local_880 | 1);
                if ((local_880 & 1) != 0) {
                  pcVar4 = local_870;
                }
                if (*pcVar4 == 'r') {
                  fclose(__stream);
                  uVar6 = 1;
                  goto joined_r0x00326430;
                }
              }
              uVar6 = 0;
            }
          }
joined_r0x00326430:
          if ((local_898 & 1) != 0) {
            free(local_888);
          }
          if ((local_880 & 1) != 0) {
            free(local_870);
          }
          if ((uVar6 | 2) != 2) {
            uVar3 = 1;
            if (*(long *)(lVar1 + 0x28) == local_58) {
              return;
            }
            goto LAB_003264f0;
          }
          pcVar4 = fgets(acStack_858,0x800,__stream);
        } while (pcVar4 != (char *)0x0);
      }
      fclose(__stream);
    }
    uVar3 = 0;
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return;
    }
  }
LAB_003264f0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar3);
}


/* ELF VA 0x00226624 | FUN_00326624 */

void FUN_00326624(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xd3940f0c5ca63515;
  local_40 = 0xb694500e5efb2356;
  if (((DAT_00942ff8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00942ff8), iVar2 != 0)) {
    FUN_00326724(&DAT_00943591,&local_40);
    __cxa_atexit(FUN_003267b4,&DAT_00943591,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00942ff8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002266fc | FUN_003266fc */

void FUN_003266fc(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xd3e77f6d31895379;
    *param_1 = *param_1 ^ 0xd3e77f6d31895379;
  }
  return;
}


/* ELF VA 0x00226724 | FUN_00326724 */

void FUN_00326724(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002267b4 | FUN_003267b4 */

void FUN_003267b4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x002267c0 | FUN_003267c0 */

void FUN_003267c0(void)

{
  int iVar1;
  
  if (((DAT_00943010 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943010), iVar1 != 0)) {
    DAT_009428d8 = 0x189270b;
    __cxa_atexit(FUN_00326840,&DAT_009428d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943010);
    return;
  }
  return;
}


/* ELF VA 0x00226840 | FUN_00326840 */

void FUN_00326840(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00226850 | FUN_00326850 */

void FUN_00326850(ulong param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  FILE *__stream;
  char *pcVar3;
  ulong uVar4;
  undefined8 uVar5;
  uint uVar6;
  ulong local_888;
  undefined8 uStack_880;
  void *local_878;
  ulong local_870;
  undefined8 uStack_868;
  void *local_860;
  ulong local_858;
  ulong local_850;
  char acStack_848 [2048];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((DAT_00943020 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943020), iVar2 != 0)) {
    FUN_00327684();
    DAT_00943018 = (char *)FUN_0032775c(&DAT_009435a2);
    FUN_00850a04(&DAT_00943020);
  }
  pcVar3 = DAT_00943018;
  if (((DAT_00943038 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943038), iVar2 != 0)) {
    FUN_00327820();
    if (DAT_009428df != '\0') {
      DAT_009428df = '\0';
      DAT_009428dc = DAT_009428dc ^ 0xbd;
      DAT_009428dd = DAT_009428dd ^ 0xc5;
      DAT_009428de = DAT_009428de ^ 0xbf;
    }
    DAT_00943030 = (char *)&DAT_009428dc;
    FUN_00850a04(&DAT_00943038);
  }
  __stream = fopen(pcVar3,DAT_00943030);
  if (__stream == (FILE *)0x0) {
LAB_00326994:
    uVar5 = 0;
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
  else {
    memset(acStack_848,0,0x800);
    do {
      pcVar3 = fgets(acStack_848,0x800,__stream);
      if (pcVar3 == (char *)0x0) {
        fclose(__stream);
        goto LAB_00326994;
      }
      local_858 = 0;
      local_850 = 0;
      local_870 = 0;
      uStack_868 = 0;
      local_860 = (void *)0x0;
      local_888 = 0;
      uStack_880 = 0;
      local_878 = (void *)0x0;
      uVar4 = FUN_00324714(acStack_848,&local_850,&local_858,&local_870,&local_888);
      if ((uVar4 & 1) == 0) {
        uVar6 = 2;
      }
      else {
        uVar6 = 0;
        if ((local_850 <= param_1) && (param_1 < local_858)) {
          FUN_00826250(param_2,&local_888);
          fclose(__stream);
          uVar6 = 1;
        }
      }
      if ((local_888 & 1) != 0) {
        free(local_878);
      }
      if ((local_870 & 1) != 0) {
        free(local_860);
      }
    } while ((uVar6 | 2) == 2);
    uVar5 = 1;
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x00226b08 | FUN_00326b08 */

bool FUN_00326b08(byte *param_1)

{
  byte bVar1;
  long lVar2;
  char *pcVar3;
  bool bVar4;
  int iVar5;
  size_t sVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  ulong uVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  ulong local_f8;
  size_t local_f0;
  byte *pbStack_e8;
  ulong local_e0;
  size_t local_d8;
  byte *local_d0;
  ulong local_c8;
  size_t local_c0;
  byte *local_b8;
  ulong local_b0;
  size_t local_a8;
  byte *local_a0;
  ulong local_98;
  size_t local_90;
  byte *local_88;
  ulong local_80;
  size_t local_78;
  byte *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (((DAT_00943050 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00943050), iVar5 != 0)) {
    FUN_003278b0();
    DAT_00943048 = (char *)FUN_00327934(&DAT_00943408);
    FUN_00850a04(&DAT_00943050);
  }
  pcVar3 = DAT_00943048;
  sVar6 = strlen(DAT_00943048);
  if (0xffffffffffffffef < sVar6) {
    if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_80);
    }
    goto LAB_00327680;
  }
  if (sVar6 < 0x17) {
    pbVar12 = (byte *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar6 << 1));
    if (sVar6 != 0) goto LAB_00326ba4;
  }
  else {
    pbVar12 = (byte *)FUN_0086ab34((sVar6 | 0xf) + 1);
    local_80 = (sVar6 | 0xf) + 2;
    local_78 = sVar6;
    local_70 = pbVar12;
LAB_00326ba4:
    memmove(pbVar12,pcVar3,sVar6);
  }
  uVar11 = local_80;
  pbVar12[sVar6] = 0;
  bVar1 = *param_1;
  pbVar12 = *(byte **)(param_1 + 0x10);
  if ((bVar1 & 1) == 0) {
    pbVar12 = param_1 + 1;
  }
  pbVar13 = (byte *)((ulong)&local_80 | 1);
  sVar6 = local_80 >> 1 & 0x7f;
  if ((local_80 & 1) != 0) {
    pbVar13 = local_70;
    sVar6 = local_78;
  }
  if (sVar6 == 0) {
LAB_00326fac:
    bVar4 = true;
  }
  else {
    uVar10 = (ulong)(bVar1 >> 1);
    if ((bVar1 & 1) != 0) {
      uVar10 = *(ulong *)(param_1 + 8);
    }
    if ((long)sVar6 <= (long)uVar10) {
      bVar1 = *pbVar13;
      pbVar8 = pbVar12 + uVar10;
      pbVar7 = pbVar12;
      do {
        if ((0xfffffffffffffffe < uVar10 - sVar6) ||
           (pbVar7 = memchr(pbVar7,(uint)bVar1,(uVar10 - sVar6) + 1), pbVar7 == (byte *)0x0)) break;
        iVar5 = memcmp(pbVar7,pbVar13,sVar6);
        if (iVar5 == 0) {
          if ((pbVar7 != pbVar8) && (pbVar7 == pbVar12)) goto LAB_00326fac;
          break;
        }
        pbVar7 = pbVar7 + 1;
        uVar10 = (long)pbVar8 - (long)pbVar7;
      } while ((long)sVar6 <= (long)uVar10);
    }
    if (((DAT_00943068 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00943068), iVar5 != 0)) {
      FUN_0032797c();
      DAT_00943060 = (char *)FUN_00327a0c(&DAT_00943518);
      FUN_00850a04(&DAT_00943068);
    }
    pcVar3 = DAT_00943060;
    sVar6 = strlen(DAT_00943060);
    if (0xffffffffffffffef < sVar6) {
      if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_98);
      }
      goto LAB_00327680;
    }
    if (sVar6 < 0x17) {
      pbVar12 = (byte *)((ulong)&local_98 | 1);
      local_98 = CONCAT71(local_98._1_7_,(char)((int)sVar6 << 1));
      if (sVar6 != 0) goto LAB_00326cbc;
    }
    else {
      uVar11 = (sVar6 | 0xf) + 1;
      pbVar12 = (byte *)FUN_0086ab34(uVar11);
      local_98 = uVar11 | 1;
      local_90 = sVar6;
      local_88 = pbVar12;
LAB_00326cbc:
      memmove(pbVar12,pcVar3,sVar6);
    }
    uVar10 = local_98;
    pbVar12[sVar6] = 0;
    pbVar12 = param_1 + 1;
    bVar1 = *param_1;
    pbVar13 = pbVar12;
    if ((bVar1 & 1) != 0) {
      pbVar13 = *(byte **)(param_1 + 0x10);
    }
    pbVar7 = (byte *)((ulong)&local_98 | 1);
    sVar6 = local_98 >> 1 & 0x7f;
    if ((local_98 & 1) != 0) {
      pbVar7 = local_88;
      sVar6 = local_90;
    }
    if (sVar6 == 0) {
LAB_003270e0:
      bVar4 = true;
    }
    else {
      uVar11 = (ulong)(bVar1 >> 1);
      if ((bVar1 & 1) != 0) {
        uVar11 = *(ulong *)(param_1 + 8);
      }
      if ((long)sVar6 <= (long)uVar11) {
        bVar1 = *pbVar7;
        pbVar14 = pbVar13 + uVar11;
        pbVar8 = pbVar13;
        do {
          if ((0xfffffffffffffffe < uVar11 - sVar6) ||
             (pbVar8 = memchr(pbVar8,(uint)bVar1,(uVar11 - sVar6) + 1), pbVar8 == (byte *)0x0))
          break;
          iVar5 = memcmp(pbVar8,pbVar7,sVar6);
          if (iVar5 == 0) {
            if ((pbVar8 != pbVar14) && (pbVar8 == pbVar13)) goto LAB_003270e0;
            break;
          }
          pbVar8 = pbVar8 + 1;
          uVar11 = (long)pbVar14 - (long)pbVar8;
        } while ((long)sVar6 <= (long)uVar11);
      }
      if (((DAT_00943080 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00943080), iVar5 != 0)) {
        FUN_00327a6c();
        DAT_00943078 = (char *)FUN_00327aec(&DAT_00943088);
        FUN_00850a04(&DAT_00943080);
      }
      pcVar3 = DAT_00943078;
      sVar6 = strlen(DAT_00943078);
      if (0xffffffffffffffef < sVar6) {
        if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_b0);
        }
        goto LAB_00327680;
      }
      if (sVar6 < 0x17) {
        pbVar13 = (byte *)((ulong)&local_b0 | 1);
        local_b0 = CONCAT71(local_b0._1_7_,(char)((int)sVar6 << 1));
        if (sVar6 != 0) goto LAB_00326dd8;
      }
      else {
        uVar11 = (sVar6 | 0xf) + 1;
        pbVar13 = (byte *)FUN_0086ab34(uVar11);
        local_b0 = uVar11 | 1;
        local_a8 = sVar6;
        local_a0 = pbVar13;
LAB_00326dd8:
        memmove(pbVar13,pcVar3,sVar6);
      }
      uVar11 = local_b0;
      pbVar13[sVar6] = 0;
      bVar1 = *param_1;
      pbVar13 = pbVar12;
      if ((bVar1 & 1) != 0) {
        pbVar13 = *(byte **)(param_1 + 0x10);
      }
      pbVar7 = (byte *)((ulong)&local_b0 | 1);
      sVar6 = local_b0 >> 1 & 0x7f;
      if ((local_b0 & 1) != 0) {
        pbVar7 = local_a0;
        sVar6 = local_a8;
      }
      if (sVar6 == 0) {
LAB_00327284:
        bVar4 = true;
      }
      else {
        uVar10 = (ulong)(bVar1 >> 1);
        if ((bVar1 & 1) != 0) {
          uVar10 = *(ulong *)(param_1 + 8);
        }
        if ((long)sVar6 <= (long)uVar10) {
          bVar1 = *pbVar7;
          pbVar14 = pbVar13 + uVar10;
          pbVar8 = pbVar13;
          do {
            if ((0xfffffffffffffffe < uVar10 - sVar6) ||
               (pbVar8 = memchr(pbVar8,(uint)bVar1,(uVar10 - sVar6) + 1), pbVar8 == (byte *)0x0))
            break;
            iVar5 = memcmp(pbVar8,pbVar7,sVar6);
            if (iVar5 == 0) {
              if ((pbVar8 != pbVar14) && (pbVar8 == pbVar13)) goto LAB_00327284;
              break;
            }
            pbVar8 = pbVar8 + 1;
            uVar10 = (long)pbVar14 - (long)pbVar8;
          } while ((long)sVar6 <= (long)uVar10);
        }
        if (((DAT_009430a0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009430a0), iVar5 != 0)) {
          FUN_00327b5c();
          DAT_00943098 = (char *)FUN_00327be0(&DAT_00943418);
          FUN_00850a04(&DAT_009430a0);
        }
        pcVar3 = DAT_00943098;
        sVar6 = strlen(DAT_00943098);
        if (0xffffffffffffffef < sVar6) {
          if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_c8);
          }
          goto LAB_00327680;
        }
        if (sVar6 < 0x17) {
          pbVar13 = (byte *)((ulong)&local_c8 | 1);
          local_c8 = CONCAT71(local_c8._1_7_,(char)((int)sVar6 << 1));
          if (sVar6 != 0) goto LAB_00326ef0;
        }
        else {
          uVar11 = (sVar6 | 0xf) + 1;
          pbVar13 = (byte *)FUN_0086ab34(uVar11);
          local_c8 = uVar11 | 1;
          local_c0 = sVar6;
          local_b8 = pbVar13;
LAB_00326ef0:
          memmove(pbVar13,pcVar3,sVar6);
        }
        uVar10 = local_c8;
        pbVar13[sVar6] = 0;
        bVar1 = *param_1;
        pbVar13 = pbVar12;
        if ((bVar1 & 1) != 0) {
          pbVar13 = *(byte **)(param_1 + 0x10);
        }
        pbVar7 = (byte *)((ulong)&local_c8 | 1);
        sVar6 = local_c8 >> 1 & 0x7f;
        if ((local_c8 & 1) != 0) {
          pbVar7 = local_b8;
          sVar6 = local_c0;
        }
        if (sVar6 == 0) {
LAB_003272f4:
          bVar4 = true;
        }
        else {
          uVar11 = (ulong)(bVar1 >> 1);
          if ((bVar1 & 1) != 0) {
            uVar11 = *(ulong *)(param_1 + 8);
          }
          if ((long)sVar6 <= (long)uVar11) {
            bVar1 = *pbVar7;
            pbVar14 = pbVar13 + uVar11;
            pbVar8 = pbVar13;
            do {
              if ((0xfffffffffffffffe < uVar11 - sVar6) ||
                 (pbVar8 = memchr(pbVar8,(uint)bVar1,(uVar11 - sVar6) + 1), pbVar8 == (byte *)0x0))
              break;
              iVar5 = memcmp(pbVar8,pbVar7,sVar6);
              if (iVar5 == 0) {
                if ((pbVar8 != pbVar14) && (pbVar8 == pbVar13)) goto LAB_003272f4;
                break;
              }
              pbVar8 = pbVar8 + 1;
              uVar11 = (long)pbVar14 - (long)pbVar8;
            } while ((long)sVar6 <= (long)uVar11);
          }
          if (((DAT_009430b8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009430b8), iVar5 != 0)) {
            FUN_00327c24();
            DAT_009430b0 = (char *)FUN_00327cb0(&DAT_00943468);
            FUN_00850a04(&DAT_009430b8);
          }
          pcVar3 = DAT_009430b0;
          sVar6 = strlen(DAT_009430b0);
          if (0xffffffffffffffef < sVar6) {
            if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_e0);
            }
            goto LAB_00327680;
          }
          if (sVar6 < 0x17) {
            pbVar13 = (byte *)((ulong)&local_e0 | 1);
            local_e0 = CONCAT71(local_e0._1_7_,(char)((int)sVar6 << 1));
            if (sVar6 != 0) goto LAB_00327024;
          }
          else {
            uVar11 = (sVar6 | 0xf) + 1;
            pbVar13 = (byte *)FUN_0086ab34(uVar11);
            local_e0 = uVar11 | 1;
            local_d8 = sVar6;
            local_d0 = pbVar13;
LAB_00327024:
            memmove(pbVar13,pcVar3,sVar6);
          }
          uVar11 = local_e0;
          pbVar13[sVar6] = 0;
          bVar1 = *param_1;
          pbVar13 = pbVar12;
          if ((bVar1 & 1) != 0) {
            pbVar13 = *(byte **)(param_1 + 0x10);
          }
          pbVar7 = (byte *)((ulong)&local_e0 | 1);
          sVar6 = local_e0 >> 1 & 0x7f;
          if ((local_e0 & 1) != 0) {
            pbVar7 = local_d0;
            sVar6 = local_d8;
          }
          if (sVar6 == 0) {
LAB_00327310:
            bVar4 = true;
          }
          else {
            uVar10 = (ulong)(bVar1 >> 1);
            if ((bVar1 & 1) != 0) {
              uVar10 = *(ulong *)(param_1 + 8);
            }
            if ((long)sVar6 <= (long)uVar10) {
              bVar1 = *pbVar7;
              pbVar14 = pbVar13 + uVar10;
              pbVar8 = pbVar13;
              do {
                if ((0xfffffffffffffffe < uVar10 - sVar6) ||
                   (pbVar8 = memchr(pbVar8,(uint)bVar1,(uVar10 - sVar6) + 1), pbVar8 == (byte *)0x0)
                   ) break;
                iVar5 = memcmp(pbVar8,pbVar7,sVar6);
                if (iVar5 == 0) {
                  if ((pbVar8 != pbVar14) && (pbVar8 == pbVar13)) goto LAB_00327310;
                  break;
                }
                pbVar8 = pbVar8 + 1;
                uVar10 = (long)pbVar14 - (long)pbVar8;
              } while ((long)sVar6 <= (long)uVar10);
            }
            if (((DAT_009430d0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009430d0), iVar5 != 0)) {
              FUN_00327d08();
              DAT_009430c8 = (char *)FUN_00327d98(&DAT_00942928);
              FUN_00850a04(&DAT_009430d0);
            }
            pcVar3 = DAT_009430c8;
            sVar6 = strlen(DAT_009430c8);
            if (0xffffffffffffffef < sVar6) {
              if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4b14(&local_f8);
              }
              goto LAB_00327680;
            }
            if (sVar6 < 0x17) {
              pbVar13 = (byte *)((ulong)&local_f8 | 1);
              local_f8 = CONCAT71(local_f8._1_7_,(char)((int)sVar6 << 1));
              if (sVar6 != 0) goto LAB_00327158;
            }
            else {
              uVar11 = (sVar6 | 0xf) + 1;
              pbVar13 = (byte *)FUN_0086ab34(uVar11);
              local_f8 = uVar11 | 1;
              local_f0 = sVar6;
              pbStack_e8 = pbVar13;
LAB_00327158:
              memmove(pbVar13,pcVar3,sVar6);
            }
            pbVar7 = pbStack_e8;
            uVar10 = local_f8;
            pbVar13[sVar6] = 0;
            bVar1 = *param_1;
            if ((bVar1 & 1) != 0) {
              pbVar12 = *(byte **)(param_1 + 0x10);
            }
            pbVar13 = (byte *)((ulong)&local_f8 | 1);
            sVar6 = local_f8 >> 1 & 0x7f;
            if ((local_f8 & 1) != 0) {
              pbVar13 = pbStack_e8;
              sVar6 = local_f0;
            }
            if (sVar6 == 0) {
              bVar4 = true;
            }
            else {
              uVar11 = (ulong)(bVar1 >> 1);
              if ((bVar1 & 1) != 0) {
                uVar11 = *(ulong *)(param_1 + 8);
              }
              pbVar8 = pbVar12 + uVar11;
              pbVar14 = pbVar8;
              if ((long)sVar6 <= (long)uVar11) {
                bVar1 = *pbVar13;
                pbVar9 = pbVar12;
                do {
                  pbVar14 = pbVar8;
                  if (((0xfffffffffffffffe < uVar11 - sVar6) ||
                      (pbVar9 = memchr(pbVar9,(uint)bVar1,(uVar11 - sVar6) + 1),
                      pbVar9 == (byte *)0x0)) ||
                     (iVar5 = memcmp(pbVar9,pbVar13,sVar6), pbVar14 = pbVar9, iVar5 == 0)) break;
                  pbVar9 = pbVar9 + 1;
                  uVar11 = (long)pbVar8 - (long)pbVar9;
                  pbVar14 = pbVar8;
                } while ((long)sVar6 <= (long)uVar11);
              }
              bVar4 = pbVar14 != pbVar8 && pbVar14 == pbVar12;
            }
            uVar11 = local_e0;
            if ((uVar10 & 1) != 0) {
              free(pbVar7);
              uVar11 = local_e0;
            }
          }
          uVar10 = local_c8;
          if ((uVar11 & 1) != 0) {
            free(local_d0);
            uVar10 = local_c8;
          }
        }
        uVar11 = local_b0;
        if ((uVar10 & 1) != 0) {
          free(local_b8);
          uVar11 = local_b0;
        }
      }
      uVar10 = local_98;
      if ((uVar11 & 1) != 0) {
        free(local_a0);
        uVar10 = local_98;
      }
    }
    uVar11 = local_80;
    if ((uVar10 & 1) != 0) {
      free(local_88);
      uVar11 = local_80;
    }
  }
  if ((uVar11 & 1) != 0) {
    free(local_70);
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return bVar4;
  }
LAB_00327680:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00227684 | FUN_00327684 */

void FUN_00327684(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbee431a1c90a3d1;
  local_40 = 0x6eee1c181ecdb592;
  if (((DAT_00943028 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943028), iVar2 != 0)) {
    FUN_00327784(&DAT_009435a2,&local_40);
    __cxa_atexit(FUN_00327814,&DAT_009435a2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943028);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0022775c | FUN_0032775c */

void FUN_0032775c(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xb9d337b71bfc5bd;
    *param_1 = *param_1 ^ 0xb9d337b71bfc5bd;
  }
  return;
}


/* ELF VA 0x00227784 | FUN_00327784 */

void FUN_00327784(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00227814 | FUN_00327814 */

void FUN_00327814(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x00227820 | FUN_00327820 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00327820(void)

{
  int iVar1;
  
  if (((DAT_00943040 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943040), iVar1 != 0)) {
    _DAT_009428dc = 0x1bfb1cf;
    __cxa_atexit(FUN_003278a0,&DAT_009428dc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943040);
    return;
  }
  return;
}


/* ELF VA 0x002278a0 | FUN_003278a0 */

void FUN_003278a0(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002278b0 | FUN_003278b0 */

void FUN_003278b0(void)

{
  int iVar1;
  
  if (((DAT_00943058 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943058), iVar1 != 0)) {
    DAT_00943410 = 0x139;
    DAT_00943408 = 0x2c7ed0a5925cca16;
    __cxa_atexit(FUN_0032796c,&DAT_00943408,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943058);
    return;
  }
  return;
}


/* ELF VA 0x00227934 | FUN_00327934 */

void FUN_00327934(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x39;
    *param_1 = *param_1 ^ 0x313b5d1e125b939;
  }
  return;
}


/* ELF VA 0x0022796c | FUN_0032796c */

void FUN_0032796c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0022797c | FUN_0032797c */

void FUN_0032797c(void)

{
  int iVar1;
  
  if (((DAT_00943070 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943070), iVar1 != 0)) {
    DAT_00943518 = 0xa4fe24f73652ec82;
    DAT_00943520 = 0x6a5fe7c8;
    DAT_00943524 = 0x183;
    __cxa_atexit(FUN_00327a5c,&DAT_00943518,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943070);
    return;
  }
  return;
}


/* ELF VA 0x00227a0c | FUN_00327a0c */

void FUN_00327a0c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x83;
    *param_1 = *param_1 ^ 0xfb934183452b9fad;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x452b9fad;
  }
  return;
}


/* ELF VA 0x00227a5c | FUN_00327a5c */

void FUN_00327a5c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00227a6c | FUN_00327a6c */

void FUN_00327a6c(void)

{
  int iVar1;
  
  if (((DAT_00943090 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943090), iVar1 != 0)) {
    DAT_00943088 = 0x15382395ec970cc;
    __cxa_atexit(FUN_00327b4c,&DAT_00943088,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943090);
    return;
  }
  return;
}


/* ELF VA 0x00227aec | FUN_00327aec */

void FUN_00327aec(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x41;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xad;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x53;
    *param_1 = *param_1 ^ 0x3bb911e3;
  }
  return;
}


/* ELF VA 0x00227b4c | FUN_00327b4c */

void FUN_00327b4c(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00227b5c | FUN_00327b5c */

void FUN_00327b5c(void)

{
  int iVar1;
  
  if (((DAT_009430a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009430a8), iVar1 != 0)) {
    DAT_00943420 = 0x19f;
    DAT_00943418 = 0xf2e75c37933285b0;
    __cxa_atexit(FUN_00327c14,&DAT_00943418,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009430a8);
    return;
  }
  return;
}


/* ELF VA 0x00227be0 | FUN_00327be0 */

void FUN_00327be0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9f;
    *param_1 = *param_1 ^ 0xdd953353fd57f39f;
  }
  return;
}


/* ELF VA 0x00227c14 | FUN_00327c14 */

void FUN_00327c14(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00227c24 | FUN_00327c24 */

void FUN_00327c24(void)

{
  int iVar1;
  
  if (((DAT_009430c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009430c0), iVar1 != 0)) {
    DAT_00943472 = 1;
    DAT_00943468 = 0xf58a60a93c2fa5f4;
    DAT_00943470 = 0xd5f4;
    __cxa_atexit(FUN_00327cf8,&DAT_00943468,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009430c0);
    return;
  }
  return;
}


/* ELF VA 0x00227cb0 | FUN_00327cb0 */

void FUN_00327cb0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd5;
    *param_1 = *param_1 ^ 0x81e915cd535dd5db;
  }
  return;
}


/* ELF VA 0x00227cf8 | FUN_00327cf8 */

void FUN_00327cf8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00227d08 | FUN_00327d08 */

void FUN_00327d08(void)

{
  int iVar1;
  
  if (((DAT_009430d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009430d8), iVar1 != 0)) {
    DAT_0094292e = 1;
    DAT_00942928 = 0xd8bf58c0;
    DAT_0094292c = 0x1df2;
    __cxa_atexit(FUN_00327de4,&DAT_00942928,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009430d8);
    return;
  }
  return;
}


/* ELF VA 0x00227d98 | FUN_00327d98 */

void FUN_00327d98(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x1d;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xdd;
    *param_1 = *param_1 ^ 0xb5db37ef;
  }
  return;
}


/* ELF VA 0x00227de4 | FUN_00327de4 */

void FUN_00327de4(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00227df4 | FUN_00327df4 */

void FUN_00327df4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x9b2e;
  local_50 = 0xa94404826f0d9e3d;
  uStack_3e = 0xeb2bec550a8e6f06;
  uStack_46 = 0xe24e06833b0a;
  uStack_40 = 0x8f6f;
  if (((DAT_009430f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009430f0), iVar2 != 0)) {
    FUN_00327ed4(&DAT_00943840,&local_50);
    __cxa_atexit(FUN_00327fb4,&DAT_00943840,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009430f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00227ed4 | FUN_00327ed4 */

void FUN_00327ed4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1a] = 1;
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
  return;
}


/* ELF VA 0x00227fb4 | FUN_00327fb4 */

void FUN_00327fb4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00227fc8 | FUN_00327fc8 */

void FUN_00327fc8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x4f;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xeb;
    param_1[1] = param_1[1] ^ 0x892169eb1b63eb4f;
    *param_1 = *param_1 ^ 0x892169eb1b63eb4f;
    param_1[2] = param_1[2] ^ 0x892169eb1b63eb4f;
  }
  return;
}


/* ELF VA 0x00228024 | FUN_00328024 */

void FUN_00328024(void)

{
  int iVar1;
  
  if (((DAT_00943108 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943108), iVar1 != 0)) {
    DAT_009428e0 = 0x121af74;
    __cxa_atexit(FUN_003280a4,&DAT_009428e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943108);
    return;
  }
  return;
}


/* ELF VA 0x002280a4 | FUN_003280a4 */

void FUN_003280a4(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002280b4 | FUN_003280b4 */

void FUN_003280b4(void)

{
  int iVar1;
  
  if (((DAT_00943120 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943120), iVar1 != 0)) {
    DAT_00943528 = 0x8434099eea9b0a6f;
    DAT_00943530 = 0xee8a4d6d;
    DAT_00943534 = 0x1f1;
    __cxa_atexit(FUN_00328194,&DAT_00943528,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943120);
    return;
  }
  return;
}


/* ELF VA 0x00228144 | FUN_00328144 */

void FUN_00328144(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xf1;
    *param_1 = *param_1 ^ 0xeb4765f181f96303;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x81f96303;
  }
  return;
}


/* ELF VA 0x00228194 | FUN_00328194 */

void FUN_00328194(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002281a4 | FUN_003281a4 */

void FUN_003281a4(void)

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
  uStack_48 = 0xacce75e03d53f9fc;
  local_50 = 0xb7c672f92916f3ec;
  uStack_38 = 0xf9dc74e73417f3fc;
  uStack_40 = 0xb3c073a93f1ceef5;
  local_30 = 0x9db9;
  if (((DAT_00943138 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943138), iVar2 != 0)) {
    FUN_00328288(&DAT_00943aee,&local_50);
    __cxa_atexit(FUN_003283a8,&DAT_00943aee,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943138);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00228288 | FUN_00328288 */

void FUN_00328288(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002283a8 | FUN_003283a8 */

void FUN_003283a8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002283bc | FUN_003283bc */

void FUN_003283bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x99;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x9d;
    param_1[1] = param_1[1] ^ 0xc3a5178951739d99;
    *param_1 = *param_1 ^ 0xc3a5178951739d99;
    param_1[3] = param_1[3] ^ 0xc3a5178951739d99;
    param_1[2] = param_1[2] ^ 0xc3a5178951739d99;
  }
  return;
}


/* ELF VA 0x00228404 | FUN_00328404 */

void FUN_00328404(void)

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
  uStack_48 = 0x2c21bcbadfb887;
  local_50 = 0x213b28b8b2d2bd89;
  uStack_39 = 0x5f6de9a8debf8e65;
  uStack_41 = 0x6e;
  uStack_40 = 0x3128a3b4d9f185;
  if (((DAT_00943150 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943150), iVar2 != 0)) {
    FUN_003284e8(&DAT_009439e0,&local_50);
    __cxa_atexit(FUN_003285f0,&DAT_009439e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943150);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002284e8 | FUN_003284e8 */

void FUN_003284e8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002285f0 | FUN_003285f0 */

void FUN_003285f0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00228604 | FUN_00328604 */

void FUN_00328604(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    param_1[1] = param_1[1] ^ 0x15f4dd3d1bdd1eb;
    *param_1 = *param_1 ^ 0x15f4dd3d1bdd1eb;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xd3;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x4d;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x5f;
    param_1[2] = param_1[2] ^ 0x15f4dd3d1bdd1eb;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xd1bdd1eb;
  }
  return;
}


/* ELF VA 0x0022868c | FUN_0032868c */

void FUN_0032868c(void)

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
  uStack_48 = 0x6b95c80df64771ff;
  local_50 = 0x6088c112f84138fd;
  uStack_38 = 0x9ac114f25530ff;
  uStack_40 = 0x7adbde18fa403ff4;
  local_31 = 0x2334fd6d;
  if (((DAT_00943168 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943168), iVar2 != 0)) {
    FUN_00328774(&DAT_00943b35,&local_50);
    __cxa_atexit(FUN_0032889c,&DAT_00943b35,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943168);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00228774 | FUN_00328774 */

void FUN_00328774(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0022889c | FUN_0032889c */

void FUN_0032889c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002288b0 | FUN_003288b0 */

void FUN_003288b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x91;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x51;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x23;
    param_1[1] = param_1[1] ^ 0xffbad7d93235191;
    *param_1 = *param_1 ^ 0xffbad7d93235191;
    param_1[3] = param_1[3] ^ 0xffbad7d93235191;
    param_1[2] = param_1[2] ^ 0xffbad7d93235191;
  }
  return;
}


/* ELF VA 0x0022890c | FUN_0032890c */

void FUN_0032890c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined3 uStack_48;
  undefined5 uStack_45;
  undefined3 uStack_40;
  undefined8 uStack_3d;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xbb5bbf;
  local_50 = 0xdc86695a78a912bd;
  uStack_3d = 0xcb1ebdd194695c72;
  uStack_45 = 0xc6d56d4172;
  uStack_40 = 0xbd1abf;
  if (((DAT_00943180 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943180), iVar2 != 0)) {
    FUN_003289ec(&DAT_009438af,&local_50);
    __cxa_atexit(FUN_00328ad4,&DAT_009438af,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943180);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002289ec | FUN_003289ec */

void FUN_003289ec(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1b] = 1;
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
  return;
}


/* ELF VA 0x00228ad4 | FUN_00328ad4 */

void FUN_00328ad4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00228ae8 | FUN_00328ae8 */

void FUN_00328ae8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xd1;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x7b;
    param_1[1] = param_1[1] ^ 0xb3f5053513cb7bd1;
    *param_1 = *param_1 ^ 0xb3f5053513cb7bd1;
    param_1[2] = param_1[2] ^ 0xb3f5053513cb7bd1;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0xcb;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x00228b54 | FUN_00328b54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00328b54(void)

{
  int iVar1;
  
  if (((DAT_00943198 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943198), iVar1 != 0)) {
    _DAT_009428e4 = 0x11b2598;
    __cxa_atexit(FUN_00328bd4,&DAT_009428e4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943198);
    return;
  }
  return;
}


/* ELF VA 0x00228bd4 | FUN_00328bd4 */

void FUN_00328bd4(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00228be4 | FUN_00328be4 */

void FUN_00328be4(void)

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
  uStack_48 = 0xccd74a112ea161f2;
  local_50 = 0xc1d7570627b062f8;
  uStack_38 = 0x152ebd76bb;
  uStack_40 = 0xd9845a0f38bc6ff7;
  local_33 = 0xc19e52;
  uStack_30 = 0x632abf61fa;
  if (((DAT_009431b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009431b0), iVar2 != 0)) {
    FUN_00328cc8(&DAT_00943b7d,&local_50);
    __cxa_atexit(FUN_00328e00,&DAT_00943b7d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009431b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00228cc8 | FUN_00328cc8 */

void FUN_00328cc8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x25] = 1;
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
  return;
}


/* ELF VA 0x00228e00 | FUN_00328e00 */

void FUN_00328e00(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00228e14 | FUN_00328e14 */

void FUN_00328e14(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 99;
    param_1[1] = param_1[1] ^ 0xadf733634fd3039b;
    *param_1 = *param_1 ^ 0xadf733634fd3039b;
    param_1[3] = param_1[3] ^ 0xadf733634fd3039b;
    param_1[2] = param_1[2] ^ 0xadf733634fd3039b;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x4fd3039b;
  }
  return;
}


/* ELF VA 0x00228e6c | FUN_00328e6c */

undefined * FUN_00328e6c(void)

{
  int iVar1;
  
  if (((DAT_00943238 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943238), iVar1 != 0)) {
    FUN_0032a018();
    FUN_0032a1bc(&DAT_00943661);
    DAT_00943230 = &DAT_00943661;
    FUN_00850a04(&DAT_00943238);
    return DAT_00943230;
  }
  return DAT_00943230;
}


/* ELF VA 0x00228f08 | FUN_00328f08 */

undefined * FUN_00328f08(void)

{
  int iVar1;
  
  if (((DAT_00943250 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943250), iVar1 != 0)) {
    FUN_0032a200();
    FUN_0032a3a8(&DAT_009436ce);
    DAT_00943248 = &DAT_009436ce;
    FUN_00850a04(&DAT_00943250);
    return DAT_00943248;
  }
  return DAT_00943248;
}


/* ELF VA 0x00228fa4 | FUN_00328fa4 */

undefined * FUN_00328fa4(void)

{
  int iVar1;
  
  if (((DAT_00943268 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943268), iVar1 != 0)) {
    FUN_0032a3f8();
    FUN_0032a5b0(&DAT_00943778);
    DAT_00943260 = &DAT_00943778;
    FUN_00850a04(&DAT_00943268);
    return DAT_00943260;
  }
  return DAT_00943260;
}


/* ELF VA 0x00229040 | FUN_00329040 */

undefined * FUN_00329040(void)

{
  int iVar1;
  
  if (((DAT_00943280 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943280), iVar1 != 0)) {
    FUN_0032a620();
    FUN_0032a808(&DAT_0094390a);
    DAT_00943278 = &DAT_0094390a;
    FUN_00850a04(&DAT_00943280);
    return DAT_00943278;
  }
  return DAT_00943278;
}

