/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x006226d4 | FUN_007226d4 */

/* WARNING: Type propagation algorithm not settling */

bool FUN_007226d4(byte *param_1,byte *param_2,long *param_3)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  byte bVar6;
  ulong uVar7;
  byte *pbVar8;
  long lVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  long lVar15;
  byte *pbVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  
  uVar7 = (long)param_2 - (long)param_1;
  if ((long)uVar7 < 3) {
    if (uVar7 < 2) {
      return true;
    }
    if (uVar7 == 2) {
      bVar2 = param_2[-1];
      bVar6 = *param_1;
      dVar17 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar2 * 8);
      dVar18 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar6 * 8);
      bVar3 = dVar18 < dVar17;
      if (dVar17 == dVar18) {
        bVar3 = (uint)bVar2 < (uint)bVar6;
      }
      if (!bVar3) {
        return true;
      }
      *param_1 = bVar2;
LAB_00722b2c:
      param_2[-1] = bVar6;
      return true;
    }
  }
  else {
    if (uVar7 == 3) {
      bVar2 = param_1[1];
      bVar6 = *param_1;
      lVar9 = *param_3 + 8;
      bVar1 = param_2[-1];
      dVar17 = *(double *)(lVar9 + (ulong)(uint)bVar2 * 8);
      dVar18 = *(double *)(lVar9 + (ulong)(uint)bVar6 * 8);
      dVar19 = *(double *)(lVar9 + (ulong)bVar1 * 8);
      bVar3 = dVar18 < dVar17;
      if (dVar17 == dVar18) {
        bVar3 = (uint)bVar2 < (uint)bVar6;
      }
      bVar4 = dVar17 < dVar19;
      if (dVar19 == dVar17) {
        bVar4 = bVar1 < bVar2;
      }
      if (!bVar3) {
        if (!bVar4) {
          return true;
        }
        param_1[1] = bVar1;
        param_2[-1] = bVar2;
        bVar6 = param_1[1];
        bVar2 = *param_1;
        dVar17 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar6 * 8);
        dVar18 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar2 * 8);
        bVar3 = dVar18 < dVar17;
        if (dVar17 == dVar18) {
          bVar3 = (uint)bVar6 < (uint)bVar2;
        }
        if (!bVar3) {
          return true;
        }
        *param_1 = bVar6;
        param_1[1] = bVar2;
        return true;
      }
      if (bVar4) {
        *param_1 = bVar1;
      }
      else {
        *param_1 = bVar2;
        param_1[1] = bVar6;
        bVar2 = param_2[-1];
        dVar17 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar2 * 8);
                    /* catch() { ... } // from try @ 00722b9c with catch @ 00722b0c */
        dVar18 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar6 * 8);
        bVar3 = dVar18 < dVar17;
        if (dVar17 == dVar18) {
          bVar3 = (uint)bVar2 < (uint)bVar6;
        }
        if (!bVar3) {
          return true;
        }
        param_1[1] = bVar2;
      }
      goto LAB_00722b2c;
    }
    if (uVar7 == 4) {
      FUN_00722b80(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
      return true;
                    /* catch() { ... } // from try @ 00722950 with catch @ 00722984 */
    }
    if (uVar7 == 5) {
      FUN_00722b80(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_3);
      bVar2 = param_2[-1];
      bVar6 = param_1[3];
      dVar17 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar2 * 8);
      dVar18 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar6 * 8);
      bVar3 = dVar18 < dVar17;
      if (dVar17 == dVar18) {
        bVar3 = (uint)bVar2 < (uint)bVar6;
      }
      if (!bVar3) {
        return true;
      }
      param_1[3] = bVar2;
      param_2[-1] = bVar6;
      bVar6 = param_1[3];
      bVar2 = param_1[2];
      dVar17 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar6 * 8);
      dVar18 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar2 * 8);
      bVar3 = dVar18 < dVar17;
      if (dVar17 == dVar18) {
        bVar3 = (uint)bVar6 < (uint)bVar2;
      }
      if (!bVar3) {
        return true;
      }
      param_1[2] = bVar6;
      param_1[3] = bVar2;
      bVar2 = param_1[1];
      dVar17 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar6 * 8);
      dVar18 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar2 * 8);
      bVar3 = dVar18 < dVar17;
      if (dVar17 == dVar18) {
        bVar3 = (uint)bVar6 < (uint)bVar2;
      }
      if (!bVar3) {
        return true;
      }
      param_1[1] = bVar6;
      param_1[2] = bVar2;
      bVar2 = *param_1;
      dVar17 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar6 * 8);
      dVar18 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar2 * 8);
      bVar3 = dVar18 < dVar17;
      if (dVar17 == dVar18) {
        bVar3 = (uint)bVar6 < (uint)bVar2;
      }
      if (!bVar3) {
        return true;
      }
      *param_1 = bVar6;
      param_1[1] = bVar2;
      return true;
    }
  }
                    /* catch() { ... } // from try @ 00722960 with catch @ 007228d0 */
  bVar1 = *param_1;
  pbVar8 = param_1 + 1;
  bVar6 = *pbVar8;
  lVar9 = *param_3 + 8;
  pbVar12 = param_1 + 2;
  bVar2 = *pbVar12;
  uVar7 = (ulong)bVar2;
  dVar17 = *(double *)(lVar9 + (ulong)bVar6 * 8);
  dVar18 = *(double *)(lVar9 + (ulong)bVar1 * 8);
  dVar19 = *(double *)(lVar9 + uVar7 * 8);
  bVar3 = dVar18 < dVar17;
  if (dVar17 == dVar18) {
    bVar3 = (uint)bVar6 < (uint)bVar1;
  }
  bVar4 = dVar17 < dVar19;
  if (dVar19 == dVar17) {
    bVar4 = (uint)bVar2 < (uint)bVar6;
  }
  pbVar14 = param_1;
  if (bVar3) {
    pbVar16 = pbVar12;
    if (!bVar4) {
      *param_1 = bVar6;
      param_1[1] = bVar1;
      dVar17 = *(double *)(*param_3 + 8 + uVar7 * 8);
      dVar18 = *(double *)(*param_3 + 8 + (ulong)bVar1 * 8);
                    /* try { // try from 00722950 to 0082295f has its CatchHandler @ 00722984 */
      pbVar14 = pbVar8;
      bVar3 = dVar18 < dVar17;
      if (dVar17 == dVar18) {
        bVar3 = (uint)bVar2 < (uint)bVar1;
      }
      goto joined_r0x00722a0c;
    }
  }
  else {
    if (!bVar4) goto LAB_00722a18;
    *pbVar8 = bVar2;
    *pbVar12 = bVar6;
    dVar17 = *(double *)(*param_3 + 8 + uVar7 * 8);
    dVar18 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar1 * 8);
    pbVar16 = pbVar8;
    bVar3 = dVar18 < dVar17;
    if (dVar17 == dVar18) {
      bVar3 = (uint)bVar2 < (uint)bVar1;
    }
joined_r0x00722a0c:
    if (!bVar3) goto LAB_00722a18;
  }
  *pbVar14 = bVar2;
  *pbVar16 = bVar1;
LAB_00722a18:
  if (param_1 + 3 != param_2) {
    lVar9 = 0;
    iVar10 = 0;
    pbVar8 = param_1 + 3;
    do {
      pbVar14 = pbVar8;
      bVar6 = *pbVar14;
      bVar2 = *pbVar12;
      uVar11 = (uint)bVar2;
      uVar13 = (uint)bVar6;
      dVar17 = *(double *)(*param_3 + 8 + (ulong)uVar13 * 8);
      dVar18 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar2 * 8);
      bVar3 = dVar18 < dVar17;
      if (dVar17 == dVar18) {
        bVar3 = uVar13 < bVar2;
      }
      lVar5 = lVar9;
      if (bVar3) {
        do {
          lVar15 = lVar5;
          param_1[lVar15 + 3] = (byte)uVar11;
          if (lVar15 == -2) {
            *param_1 = bVar6;
            goto joined_r0x00722a40;
          }
          uVar11 = (uint)param_1[lVar15 + 1];
          dVar17 = *(double *)(*param_3 + 8 + (ulong)uVar13 * 8);
          dVar18 = *(double *)(*param_3 + 8 + (ulong)uVar11 * 8);
          bVar3 = dVar18 < dVar17;
          if (dVar17 == dVar18) {
            bVar3 = bVar6 < uVar11;
          }
          lVar5 = lVar15 + -1;
        } while (bVar3);
        param_1[lVar15 + 2] = bVar6;
joined_r0x00722a40:
        iVar10 = iVar10 + 1;
        if (iVar10 == 8) {
          return pbVar14 + 1 == param_2;
        }
      }
      lVar9 = lVar9 + 1;
      pbVar8 = pbVar14 + 1;
      pbVar12 = pbVar14;
    } while (pbVar14 + 1 != param_2);
  }
  return true;
}


/* ELF VA 0x00622b80 | FUN_00722b80 */

void FUN_00722b80(byte *param_1,byte *param_2,byte *param_3,byte *param_4,long *param_5)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  bVar2 = *param_2;
                    /* try { // try from 00722b8c to 00822b9b has its CatchHandler @ 00722bc0 */
  bVar3 = *param_1;
  uVar7 = (ulong)bVar3;
  lVar1 = *param_5 + 8;
  bVar4 = *param_3;
  uVar8 = (ulong)bVar4;
                    /* try { // try from 00722b9c to 00822beb has its CatchHandler @ 00722b0c */
  dVar10 = *(double *)(lVar1 + (ulong)(uint)bVar2 * 8);
  dVar11 = *(double *)(lVar1 + (ulong)(uint)bVar3 * 8);
  dVar12 = *(double *)(lVar1 + uVar8 * 8);
  bVar5 = dVar11 < dVar10;
  if (dVar10 == dVar11) {
    bVar5 = (uint)bVar2 < (uint)bVar3;
  }
                    /* catch() { ... } // from try @ 00722b8c with catch @ 00722bc0 */
  bVar6 = dVar10 < dVar12;
  if (dVar12 == dVar10) {
    bVar6 = (uint)bVar4 < (uint)bVar2;
  }
  if (bVar5) {
    if (bVar6) {
      *param_1 = bVar4;
    }
    else {
      *param_1 = bVar2;
      *param_2 = bVar3;
      bVar2 = *param_3;
      uVar8 = (ulong)bVar2;
      dVar10 = *(double *)(*param_5 + 8 + (ulong)(uint)bVar2 * 8);
      dVar11 = *(double *)(*param_5 + 8 + uVar7 * 8);
      bVar5 = dVar11 < dVar10;
      if (dVar10 == dVar11) {
        bVar5 = (uint)bVar2 < (uint)bVar3;
      }
      uVar9 = uVar8;
      if (!bVar5) goto LAB_00722c90;
      *param_2 = bVar2;
    }
    *param_3 = bVar3;
    uVar8 = uVar7;
    uVar9 = uVar7;
  }
  else {
    uVar9 = uVar8;
    if (bVar6) {
      *param_2 = bVar4;
      *param_3 = bVar2;
      bVar3 = *param_2;
      bVar4 = *param_1;
      dVar10 = *(double *)(*param_5 + 8 + (ulong)(uint)bVar3 * 8);
      dVar11 = *(double *)(*param_5 + 8 + (ulong)(uint)bVar4 * 8);
      bVar5 = dVar11 < dVar10;
      if (dVar10 == dVar11) {
        bVar5 = (uint)bVar3 < (uint)bVar4;
      }
      if (bVar5) {
        *param_1 = bVar3;
        *param_2 = bVar4;
        uVar8 = (ulong)*param_3;
        uVar9 = (ulong)*param_3;
      }
      else {
        uVar8 = (ulong)bVar2;
        uVar9 = (ulong)(uint)bVar2;
      }
    }
  }
LAB_00722c90:
  bVar2 = *param_4;
  dVar10 = *(double *)(*param_5 + 8 + (ulong)(uint)bVar2 * 8);
  dVar11 = *(double *)(*param_5 + 8 + uVar8 * 8);
  bVar5 = dVar11 < dVar10;
  if (dVar10 == dVar11) {
    bVar5 = (uint)bVar2 < (uint)uVar9;
  }
  if (bVar5) {
    *param_3 = bVar2;
    *param_4 = (byte)uVar9;
    bVar2 = *param_3;
    bVar3 = *param_2;
    dVar10 = *(double *)(*param_5 + 8 + (ulong)(uint)bVar2 * 8);
    dVar11 = *(double *)(*param_5 + 8 + (ulong)(uint)bVar3 * 8);
    bVar5 = dVar11 < dVar10;
    if (dVar10 == dVar11) {
      bVar5 = (uint)bVar2 < (uint)bVar3;
    }
    if (bVar5) {
      *param_2 = bVar2;
      *param_3 = bVar3;
      bVar2 = *param_2;
      bVar3 = *param_1;
      dVar10 = *(double *)(*param_5 + 8 + (ulong)(uint)bVar2 * 8);
      dVar11 = *(double *)(*param_5 + 8 + (ulong)(uint)bVar3 * 8);
      bVar5 = dVar11 < dVar10;
      if (dVar10 == dVar11) {
        bVar5 = (uint)bVar2 < (uint)bVar3;
      }
      if (bVar5) {
        *param_1 = bVar2;
        *param_2 = bVar3;
      }
    }
  }
  return;
}


/* ELF VA 0x00622d44 | FUN_00722d44 */

void FUN_00722d44(void)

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
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xf3d086e181735399;
  local_70 = 0xf2e08773d31a36c9;
  uStack_58 = 0x9d8fd682714e5292;
  uStack_60 = 0xf2e287ee817b53ae;
  uStack_48 = 0x3bc9;
  local_50 = 0x9e8fe383e41b02c8;
  uStack_3e = 0x83a4f3e787db804b;
  uStack_46 = 0xf3ed8773d41a;
  uStack_40 = 0x52ac;
  uStack_88 = 0xf37fe283da1a31c9;
  local_90 = 0x968fec83d21a3ec9;
  uStack_78 = 0x9e8f77693fa2e84a;
  uStack_80 = 0x3ef87d2807e53ab;
  if (((DAT_009893f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009893f0), iVar2 != 0)) {
    FUN_00722e38(&DAT_0098a448,&local_90);
    __cxa_atexit(FUN_00723118,&DAT_0098a448,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009893f0);
  }
                    /* catch() { ... } // from try @ 00722e44 with catch @ 00722da8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00722e34 to 00822e43 has its CatchHandler @ 00722e68 */
  __stack_chk_fail();
}


/* ELF VA 0x00622e38 | FUN_00722e38 */

void FUN_00722e38(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5a] = 1;
                    /* try { // try from 00722e44 to 00822e93 has its CatchHandler @ 00722da8 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 00722e34 with catch @ 00722e68 */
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
                    /* catch() { ... } // from try @ 0072315c with catch @ 007230cc */
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  return;
}


/* ELF VA 0x00623118 | FUN_00723118 */

void FUN_00723118(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x52) = 0;
  *(undefined8 *)((long)param_1 + 0x4a) = 0;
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


/* ELF VA 0x00623134 | FUN_00723134 */

void FUN_00723134(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0062314c | FUN_0072314c */

void FUN_0072314c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
                    /* try { // try from 0072315c to 008231ab has its CatchHandler @ 007230cc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x9a198dd6;
                    /* catch() { ... } // from try @ 0072314c with catch @ 00723180 */
  local_50 = 0x6061dd879219b0d7;
  uStack_3c = 0x27bd646ba5c24f39;
  uStack_44 = 0x6c61e486;
  uStack_40 = 0x4ea25e27;
  if (((DAT_00989408 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989408), iVar2 != 0)) {
    FUN_0072322c(&DAT_00989674,&local_50);
    __cxa_atexit(FUN_0072331c,&DAT_00989674,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989408);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0062322c | FUN_0072322c */

void FUN_0072322c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0062331c | FUN_0072331c */

void FUN_0072331c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00623330 | FUN_00723330 */

void FUN_00723330(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
                    /* catch() { ... } // from try @ 007233dc with catch @ 0072334c */
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0xd5b16f5727c90d07;
    *param_1 = *param_1 ^ 0xd5b16f5727c90d07;
    param_1[2] = param_1[2] ^ 0xd5b16f5727c90d07;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x27c90d07;
  }
  return;
}


/* ELF VA 0x00623388 | FUN_00723388 */

void FUN_00723388(void)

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
  uStack_48 = 0x882e3da7806dc346;
  local_50 = 0xb22f3fa7886dfe47;
  uStack_38 = 0x6996e6241d0d932a;
  uStack_40 = 0xd7475dcced0993b7;
  local_30 = 0x97;
                    /* try { // try from 007233cc to 008233db has its CatchHandler @ 00723400 */
                    /* catch() { ... } // from try @ 007233cc with catch @ 00723400 */
  if (((DAT_00989420 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989420), iVar2 != 0)) {
    FUN_00723468(&DAT_00989851,&local_50);
    __cxa_atexit(FUN_00723580,&DAT_00989851,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989420);
  }
                    /* try { // try from 007233dc to 0082342b has its CatchHandler @ 0072334c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00623468 | FUN_00723468 */

void FUN_00723468(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 007235f0 with catch @ 00723560 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  return;
}


/* ELF VA 0x00623580 | FUN_00723580 */

void FUN_00723580(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00623594 | FUN_00723594 */

void FUN_00723594(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x97;
    param_1[1] = param_1[1] ^ 0x7ff8d773dbd4397;
    *param_1 = *param_1 ^ 0x7ff8d773dbd4397;
    param_1[3] = param_1[3] ^ 0x7ff8d773dbd4397;
    param_1[2] = param_1[2] ^ 0x7ff8d773dbd4397;
  }
  return;
}


/* ELF VA 0x006235d0 | FUN_007235d0 */

void FUN_007235d0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
                    /* try { // try from 007235e0 to 008235ef has its CatchHandler @ 00723614 */
                    /* try { // try from 007235f0 to 0082363f has its CatchHandler @ 00723560 */
    FUN_007235d0(param_1,*param_2);
    FUN_007235d0(param_1,param_2[1]);
                    /* catch() { ... } // from try @ 007235e0 with catch @ 00723614 */
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x00623620 | FUN_00723620 */

void FUN_00723620(void)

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
  uStack_48 = 0x36;
  local_50 = 0x367fb7e36a851237;
  uStack_3f = 0xe7ebdc607eb13ced;
  uStack_47 = 0x3a7f8ee262852f;
  uStack_40 = 199;
  if (((DAT_00989438 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989438), iVar2 != 0)) {
    FUN_00723700(&DAT_00989622,&local_50);
    __cxa_atexit(FUN_007237d8,&DAT_00989622,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989438);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00623700 | FUN_00723700 */

void FUN_00723700(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00723844 with catch @ 007237b4 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  return;
}


/* ELF VA 0x006237d8 | FUN_007237d8 */

void FUN_007237d8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006237ec | FUN_007237ec */

void FUN_007237ec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xe7;
    param_1[1] = param_1[1] ^ 0x83af0533df55afe7;
    *param_1 = *param_1 ^ 0x83af0533df55afe7;
    param_1[2] = param_1[2] ^ 0x83af0533df55afe7;
  }
  return;
}


/* ELF VA 0x00623834 | FUN_00723834 */

void FUN_00723834(void)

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
  
                    /* try { // try from 00723844 to 00823893 has its CatchHandler @ 007237b4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00723834 with catch @ 00723868 */
  uStack_58 = 0x532dd4830fe97fc7;
  local_60 = 0xb9c77656923bc6a5;
  uStack_48 = 0x367fb8e36d858f5c;
  uStack_50 = 0x531fd58b0fd57e52;
  uStack_38 = 0x5311d5840fe57f58;
  local_40 = 0x531fd58b0fe17fc7;
  local_30 = 0xdfe57f5a;
  if (((DAT_00989450 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989450), iVar2 != 0)) {
    FUN_00723924(&DAT_00989f60,&local_60);
    __cxa_atexit(FUN_00723ad4,&DAT_00989f60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989450);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00623924 | FUN_00723924 */

void FUN_00723924(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 00723a6c with catch @ 007239dc */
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
                    /* try { // try from 00723a5c to 00823a6b has its CatchHandler @ 00723a90 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 00723a6c to 00823abb has its CatchHandler @ 007239dc */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 00723a5c with catch @ 00723a90 */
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


/* ELF VA 0x00623ad4 | FUN_00723ad4 */

void FUN_00723ad4(undefined8 *param_1)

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


/* ELF VA 0x00623aec | FUN_00723aec */

void FUN_00723aec(void)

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
  uStack_58 = 0x531bd58e0fed7fc7;
  local_60 = 0xb9c77656923bc6a5;
  uStack_48 = 0x531bd5136a851237;
  uStack_50 = 0x317f25b20eef7f52;
  uStack_38 = 0x831fd58e0feb7f50;
  local_40 = 0x531fd58c0fe57f5f;
  if (((DAT_00989468 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989468), iVar2 != 0)) {
    FUN_00723bcc(&DAT_00989d20,&local_60);
    __cxa_atexit(FUN_00723d5c,&DAT_00989d20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989468);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00623bcc | FUN_00723bcc */

void FUN_00723bcc(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00723cd4 with catch @ 00723c44 */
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
                    /* try { // try from 00723cc4 to 00823cd3 has its CatchHandler @ 00723cf8 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 00723cd4 to 00823d23 has its CatchHandler @ 00723c44 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 00723cc4 with catch @ 00723cf8 */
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


/* ELF VA 0x00623d5c | FUN_00723d5c */

void FUN_00723d5c(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00623d70 | FUN_00723d70 */

void FUN_00723d70(void)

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
  uStack_48 = 0xc7eb5e362852f36;
  local_50 = 0x367fb7e36a851237;
  uStack_38 = 0xcec16c71ffe57f5a;
  uStack_40 = 0x5317d5880fe17fc7;
  local_30 = 0xdf3ddc82;
  if (((DAT_00989480 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989480), iVar2 != 0)) {
    FUN_00723e54(&DAT_00989969,&local_50);
    __cxa_atexit(FUN_00723f84,&DAT_00989969,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989480);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00623e54 | FUN_00723e54 */

void FUN_00723e54(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00623f84 | FUN_00723f84 */

void FUN_00723f84(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00623f98 | FUN_00723f98 */

void FUN_00723f98(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0x83af0533df55afe7;
    *param_1 = *param_1 ^ 0x83af0533df55afe7;
    param_1[3] = param_1[3] ^ 0x83af0533df55afe7;
    param_1[2] = param_1[2] ^ 0x83af0533df55afe7;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xdf55afe7;
  }
  return;
}


/* ELF VA 0x00623fe0 | FUN_00723fe0 */

undefined * FUN_00723fe0(void)

{
  int iVar1;
  
  if (((DAT_00989490 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989490), iVar1 != 0)) {
    FUN_007242a4();
    FUN_007244a0(&DAT_00989769);
    DAT_00989488 = &DAT_00989769;
    FUN_00850a04(&DAT_00989490);
    return DAT_00989488;
  }
  return DAT_00989488;
}


/* ELF VA 0x0062407c | FUN_0072407c */

undefined * FUN_0072407c(void)

{
  int iVar1;
  
  if (((DAT_009894a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009894a8), iVar1 != 0)) {
    FUN_00724524();
    FUN_00724760(&DAT_00989a9f);
    DAT_009894a0 = &DAT_00989a9f;
    FUN_00850a04(&DAT_009894a8);
                    /* try { // try from 007240ec to 008240fb has its CatchHandler @ 00724120 */
                    /* try { // try from 007240fc to 0082414b has its CatchHandler @ 0072406c */
    return DAT_009894a0;
  }
  return DAT_009894a0;
}


/* ELF VA 0x00624118 | FUN_00724118 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00724118(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 007240ec with catch @ 00724120 */
  if (((DAT_009894c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009894c0), iVar1 != 0)) {
    FUN_007247d8();
    if (DAT_0098a095 != '\0') {
      DAT_0098a095 = '\0';
      _DAT_0098a060 = _DAT_0098a060 ^ 0x497df58f9d6d63cd;
      uRam000000000098a068 = uRam000000000098a068 ^ 0x497df58f9d6d63cd;
      _DAT_0098a070 = _DAT_0098a070 ^ 0x497df58f9d6d63cd;
      uRam000000000098a078 = uRam000000000098a078 ^ 0x497df58f9d6d63cd;
      DAT_0098a094 = DAT_0098a094 ^ 0x8f;
      _DAT_0098a080 = _DAT_0098a080 ^ 0x497df58f9d6d63cd;
      uRam000000000098a088 = uRam000000000098a088 ^ 0x497df58f9d6d63cd;
      DAT_0098a090 = DAT_0098a090 ^ 0x9d6d63cd;
    }
    DAT_009894b8 = &DAT_0098a060;
    FUN_00850a04(&DAT_009894c0);
    return DAT_009894b8;
  }
  return DAT_009894b8;
}


/* ELF VA 0x00624208 | FUN_00724208 */

undefined * FUN_00724208(void)

{
  int iVar1;
  
  if (((DAT_009894d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009894d8), iVar1 != 0)) {
    FUN_00724a94();
    FUN_00724ca0(&DAT_00989873);
    DAT_009894d0 = &DAT_00989873;
    FUN_00850a04(&DAT_009894d8);
    return DAT_009894d0;
  }
                    /* catch() { ... } // from try @ 007242b8 with catch @ 00724228 */
  return DAT_009894d0;
}


/* ELF VA 0x006242a4 | FUN_007242a4 */

void FUN_007242a4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  long local_28;
  
                    /* try { // try from 007242a8 to 008242b7 has its CatchHandler @ 007242dc */
                    /* try { // try from 007242b8 to 00824307 has its CatchHandler @ 00724228 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x19e909516f4f5d;
                    /* catch() { ... } // from try @ 007242a8 with catch @ 007242dc */
  local_50 = 0x55e8ed09546f745c;
  uStack_39 = 0x390d9fab8dd5330d;
  uStack_41 = 0xd;
  uStack_40 = 0x8a85673f022531;
  if (((DAT_00989498 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989498), iVar2 != 0)) {
    FUN_00724384(&DAT_00989769,&local_50);
    __cxa_atexit(FUN_0072448c,&DAT_00989769,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989498);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00624384 | FUN_00724384 */

void FUN_00724384(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0062448c | FUN_0072448c */

void FUN_0072448c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 0072452c with catch @ 0072449c */
  return;
}


/* ELF VA 0x006244a0 | FUN_007244a0 */

void FUN_007244a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    param_1[1] = param_1[1] ^ 0xdd3955d9efbff58d;
    *param_1 = *param_1 ^ 0xdd3955d9efbff58d;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xd9;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x55;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x39;
    param_1[2] = param_1[2] ^ 0xdd3955d9efbff58d;
                    /* try { // try from 0072451c to 0082452b has its CatchHandler @ 00724550 */
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xefbff58d;
  }
  return;
}


/* ELF VA 0x00624524 | FUN_00724524 */

void FUN_00724524(void)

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
  
                    /* try { // try from 0072452c to 0082457b has its CatchHandler @ 0072449c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0072451c with catch @ 00724550 */
  uStack_48 = 0x91ef6d75f9a8ae54;
  local_50 = 0x91e06deb716f3bd3;
  uStack_38 = 0x7d3c1a0995af59;
  uStack_40 = 0x91df6c4af89caf5d;
  local_31 = 2;
  uStack_30 = 0x5de9856c7b2db4;
  if (((DAT_009894b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009894b0), iVar2 != 0)) {
    FUN_00724604(&DAT_00989a9f,&local_50);
    __cxa_atexit(FUN_0072474c,&DAT_00989a9f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009894b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00624604 | FUN_00724604 */

void FUN_00724604(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 007247cc with catch @ 00724738 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  return;
}


/* ELF VA 0x0062474c | FUN_0072474c */

void FUN_0072474c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00624760 | FUN_00724760 */

void FUN_00724760(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xcb;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
                    /* try { // try from 007247bc to 008247cb has its CatchHandler @ 007247f0 */
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xbd;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x5d;
                    /* try { // try from 007247cc to 0082481b has its CatchHandler @ 00724738 */
    param_1[1] = param_1[1] ^ 0x415dbdcb29297fe1;
    *param_1 = *param_1 ^ 0x415dbdcb29297fe1;
    param_1[3] = param_1[3] ^ 0x415dbdcb29297fe1;
    param_1[2] = param_1[2] ^ 0x415dbdcb29297fe1;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x29297fe1;
  }
  return;
}


/* ELF VA 0x006247d8 | FUN_007247d8 */

void FUN_007247d8(void)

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
                    /* catch() { ... } // from try @ 007247bc with catch @ 007247f0 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x98fc24354dd8b34f;
  local_60 = 0x985d7a5e21bddb1d;
  uStack_48 = 0x99c025afc52b27ff;
  uStack_50 = 0x69f6240f4ceeb24f;
  uStack_38 = 0x5e1dbcd61d;
  local_40 = 0xfbad455f2abd4378;
  uStack_33 = 0xfcad7d;
  uStack_30 = 0x8f23bdde1d;
  if (((DAT_009894c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009894c8), iVar2 != 0)) {
    FUN_007248c4(&DAT_0098a060,&local_60);
    __cxa_atexit(FUN_00724a7c,&DAT_0098a060,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009894c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006248c4 | FUN_007248c4 */

void FUN_007248c4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 007249b0 with catch @ 00724920 */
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
                    /* try { // try from 007249a0 to 008249af has its CatchHandler @ 007249d4 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 007249b0 to 008249ff has its CatchHandler @ 00724920 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 007249a0 with catch @ 007249d4 */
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


/* ELF VA 0x00624a7c | FUN_00724a7c */

void FUN_00724a7c(undefined8 *param_1)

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


/* ELF VA 0x00624a94 | FUN_00724a94 */

void FUN_00724a94(void)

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
  uStack_48 = 0xe8d8617148256954;
  local_50 = 0xd2d9637140255455;
  uStack_38 = 0x3f4f9593d5453938;
  uStack_40 = 0xb7b1011a254139a5;
  local_30 = 0x85;
  if (((DAT_009894e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009894e0), iVar2 != 0)) {
    FUN_00724b74(&DAT_00989873,&local_50);
                    /* catch() { ... } // from try @ 00724bc8 with catch @ 00724b34 */
    __cxa_atexit(FUN_00724c8c,&DAT_00989873,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009894e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00624b74 | FUN_00724b74 */

void FUN_00724b74(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x21] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00724bb8 to 00824bc7 has its CatchHandler @ 00724bec */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 00724bc8 to 00824c17 has its CatchHandler @ 00724b34 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 00724bb8 with catch @ 00724bec */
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


/* ELF VA 0x00624c8c | FUN_00724c8c */

void FUN_00724c8c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00624ca0 | FUN_00724ca0 */

void FUN_00724ca0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x85;
    param_1[1] = param_1[1] ^ 0x6709d1a1f5f5e985;
    *param_1 = *param_1 ^ 0x6709d1a1f5f5e985;
    param_1[3] = param_1[3] ^ 0x6709d1a1f5f5e985;
    param_1[2] = param_1[2] ^ 0x6709d1a1f5f5e985;
  }
  return;
}


/* ELF VA 0x00624cdc | FUN_00724cdc */

void FUN_00724cdc(void)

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
  uStack_58 = 0xcc392e06542f65f2;
  local_60 = 0xcc3917075c2f58f3;
  uStack_48 = 0xff3885623974349e;
  uStack_50 = 0xa96e746939423503;
  uStack_38 = 0x7462394d3503;
  local_40 = 0xc93927065c2f57f3;
  uStack_32 = 0xa869;
  uStack_30 = 0xa56a394735ab;
  if (((DAT_009894f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009894f8), iVar2 != 0)) {
    FUN_00724dc8(&DAT_0098a0e0,&local_60);
    __cxa_atexit(FUN_00724f88,&DAT_0098a0e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009894f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00624dc8 | FUN_00724dc8 */

void FUN_00724dc8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x36] = 1;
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
                    /* try { // try from 00724e24 to 00824e33 has its CatchHandler @ 00724e58 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00724e34 to 00824e83 has its CatchHandler @ 00724dac */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00724e24 with catch @ 00724e58 */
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
                    /* catch() { ... } // from try @ 00724fe4 with catch @ 00724f48 */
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


/* ELF VA 0x00624f88 | FUN_00724f88 */

void FUN_00724f88(undefined8 *param_1)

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


/* ELF VA 0x00624fa0 | FUN_00724fa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00724fa0(void)

{
  int iVar1;
  
                    /* try { // try from 00724fd4 to 00824fe3 has its CatchHandler @ 00725008 */
  if (((DAT_00989510 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989510), iVar1 != 0)) {
                    /* try { // try from 00724fe4 to 00825033 has its CatchHandler @ 00724f48 */
    DAT_0098a620 = 0x1cc63351248fd173;
    DAT_0098a618 = 0x25c735511b8e7398;
    DAT_0098a630._0_4_ = 0x4bdf20fc;
    DAT_0098a628 = 0x4da85da12e8f4a99;
                    /* catch() { ... } // from try @ 00724fd4 with catch @ 00725008 */
    ram0x0098a63c = 0x9bef21f34d965c02;
    DAT_0098a630._4_4_ = 0x4da05d34;
    DAT_0098a638._0_4_ = 0x4ae021f9;
    DAT_0098a644 = 1;
    DAT_0098a5e0 = 0x1dc638512f8f4599;
    DAT_0098a5d8 = 0x23c732512e8f4c99;
    DAT_0098a5f0 = 0x28c73351278f4499;
    DAT_0098a5e8 = 0x2dc73f51238f4799;
    DAT_0098a600 = 0x4da25d014ae721c1;
    DAT_0098a5f8 = 0x4c965c314bdf2069;
    DAT_0098a610 = 0x28c73151258f4499;
    DAT_0098a608 = 0x2ec7ad344be721f4;
    __cxa_atexit(FUN_00725038,&DAT_0098a5d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989510);
    return;
  }
  return;
}


/* ELF VA 0x00625038 | FUN_00725038 */

void FUN_00725038(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 100) = 0;
  *(undefined8 *)((long)param_1 + 0x5c) = 0;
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


/* ELF VA 0x00625054 | FUN_00725054 */

void FUN_00725054(void)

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
  uStack_58 = 0x79f60bb8e1bb3f7b;
  local_60 = 0x12935ada894b067a;
  uStack_48 = 0x1493fbb2e123512b;
  uStack_50 = 0x78c10abee1275115;
  uStack_38 = 0x79f80bbbe1245119;
  local_40 = 0x79fd0b8ae0bb347b;
  local_30 = 0x8115;
  if (((DAT_00989528 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989528), iVar2 != 0)) {
    FUN_0072513c(&DAT_00989de0,&local_60);
    __cxa_atexit(FUN_007252dc,&DAT_00989de0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989528);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0062513c | FUN_0072513c */

void FUN_0072513c(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 007252fc with catch @ 0072526c */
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


/* ELF VA 0x006252dc | FUN_007252dc */

void FUN_007252dc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
                    /* try { // try from 007252ec to 008252fb has its CatchHandler @ 00725320 */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006252f4 | FUN_007252f4 */

void FUN_007252f4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  long local_28;
  
                    /* try { // try from 007252fc to 0082534b has its CatchHandler @ 0072526c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xbf8e3a5ef5fd2a;
                    /* catch() { ... } // from try @ 007252ec with catch @ 00725320 */
  local_50 = 0x40bfb73b56f5c02b;
  uStack_39 = 0x6f718896570988d5;
  uStack_41 = 0x4c;
  uStack_40 = 0xc6c868c513cdb;
  if (((DAT_00989540 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989540), iVar2 != 0)) {
    FUN_007253d4(&DAT_00989789,&local_50);
    __cxa_atexit(FUN_007254dc,&DAT_00989789,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989540);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006253d4 | FUN_007253d4 */

void FUN_007253d4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x006254dc | FUN_007254dc */

void FUN_007254dc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006254f0 | FUN_007254f0 */

void FUN_007254f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
                    /* catch() { ... } // from try @ 007255bc with catch @ 0072552c */
    param_1[1] = param_1[1] ^ 0xf56f05ebe3257dfb;
    *param_1 = *param_1 ^ 0xf56f05ebe3257dfb;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xeb;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 5;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x6f;
    param_1[2] = param_1[2] ^ 0xf56f05ebe3257dfb;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xe3257dfb;
  }
  return;
}


/* ELF VA 0x00625578 | FUN_00725578 */

void FUN_00725578(void)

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
                    /* try { // try from 007255ac to 008255bb has its CatchHandler @ 007255e0 */
  uStack_68 = 0x25d4d56032a4ac7a;
  local_70 = 0x244f66828e4a09ba;
  uStack_58 = 0x254fb53b54f55d74;
  uStack_60 = 0x24eed4693290ad4b;
  uStack_48 = 0x9ead4e;
  local_50 = 0x25dbd55e33a5ac44;
                    /* try { // try from 007255bc to 0082560b has its CatchHandler @ 0072552c */
  uStack_3d = 0x25c52b4ebfb03b57;
  uStack_45 = 0x49bf256032;
  uStack_40 = 0xf5c32b;
  if (((DAT_00989558 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989558), iVar2 != 0)) {
    FUN_00725664(&DAT_0098a198,&local_70);
    __cxa_atexit(FUN_0072584c,&DAT_0098a198,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989558);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 007255ac with catch @ 007255e0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00625664 | FUN_00725664 */

void FUN_00725664(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00725848 with catch @ 007257b0 */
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
                    /* try { // try from 00725838 to 00825847 has its CatchHandler @ 0072586c */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
                    /* try { // try from 00725848 to 00825897 has its CatchHandler @ 007257b0 */
  return;
}


/* ELF VA 0x0062584c | FUN_0072584c */

void FUN_0072584c(undefined8 *param_1)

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


/* ELF VA 0x00625864 | FUN_00725864 */

void FUN_00725864(void)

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
  
                    /* catch() { ... } // from try @ 00725838 with catch @ 0072586c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xcc4a98cf8ab58de9;
  local_50 = 0x1ef7766a7345b4e8;
  uStack_38 = 0x27091b2be3b8;
  uStack_40 = 0x7407426b7645135a;
  local_32 = 0x7598;
  uStack_30 = 0xf7051b2ee389;
  if (((DAT_00989570 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989570), iVar2 != 0)) {
    FUN_00725944(&DAT_00989a50,&local_50);
    __cxa_atexit(FUN_00725a84,&DAT_00989a50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989570);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00625944 | FUN_00725944 */

void FUN_00725944(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00725ae0 with catch @ 00725a50 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  return;
}


/* ELF VA 0x00625a84 | FUN_00725a84 */

void FUN_00725a84(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00625a98 | FUN_00725a98 */

void FUN_00725a98(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xbb;
                    /* try { // try from 00725ad0 to 00825adf has its CatchHandler @ 00725b04 */
                    /* try { // try from 00725ae0 to 00825b2f has its CatchHandler @ 00725a50 */
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xf7;
    param_1[1] = param_1[1] ^ 0xa527f7bbcb953339;
    *param_1 = *param_1 ^ 0xa527f7bbcb953339;
    param_1[3] = param_1[3] ^ 0xa527f7bbcb953339;
    param_1[2] = param_1[2] ^ 0xa527f7bbcb953339;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xcb953339;
  }
  return;
}


/* ELF VA 0x00625af8 | FUN_00725af8 */

void FUN_00725af8(void)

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
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00725ad0 with catch @ 00725b04 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xf356c1fe9966660d;
  local_50 = 0x35cc1657355670d;
  uStack_38 = 0x32ae95f9370063;
  uStack_40 = 0x66339194fc370863;
  local_31 = 0x50;
  uStack_30 = 0xe3a195f3373662;
  uStack_68 = 0x69339d94f2370963;
  local_70 = 0x69339094fc370a63;
  uStack_58 = 0x361c0f0995c6706;
  uStack_60 = 0x359c1c498c70963;
  if (((DAT_00989588 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989588), iVar2 != 0)) {
    FUN_00725be4(&DAT_0098a2f0,&local_70);
    __cxa_atexit(FUN_00725e2c,&DAT_0098a2f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989588);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00625be4 | FUN_00725be4 */

void FUN_00725be4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x47] = 1;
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
                    /* catch() { ... } // from try @ 00725d44 with catch @ 00725cac */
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
                    /* try { // try from 00725d34 to 00825d43 has its CatchHandler @ 00725d68 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 00725d44 to 00825d93 has its CatchHandler @ 00725cac */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* catch() { ... } // from try @ 00725d34 with catch @ 00725d68 */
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
  return;
}


/* ELF VA 0x00625e2c | FUN_00725e2c */

void FUN_00725e2c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x3f) = 0;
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


/* ELF VA 0x00625e44 | FUN_00725e44 */

void FUN_00725e44(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x6e3ac1e90a4d355a;
  local_60 = 0x543bc3e9024d085b;
  uStack_48 = 0x116409;
  uStack_50 = 0x306aa087672765ab;
  uStack_3d = 0x9d055b633ac4e90c;
  local_45 = 0x5b3bf0e897;
  uStack_40 = 0x4d005b;
  if (((DAT_009895a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009895a0), iVar2 != 0)) {
    FUN_00725f24(&DAT_00989b80,&local_60);
    __cxa_atexit(FUN_0072608c,&DAT_00989b80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009895a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00625f24 | FUN_00725f24 */

void FUN_00725f24(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2b] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 00725fdc with catch @ 00725f4c */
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
                    /* try { // try from 00725fcc to 00825fdb has its CatchHandler @ 00726000 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 00725fdc to 0082602b has its CatchHandler @ 00725f4c */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 00725fcc with catch @ 00726000 */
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
  return;
}


/* ELF VA 0x0062608c | FUN_0072608c */

void FUN_0072608c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006260a0 | FUN_007260a0 */

void FUN_007260a0(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xb1f29f95c81a139;
  local_60 = 0xfbbd409c37d2c85b;
  uStack_48 = 0xa8a41a636d1c857;
  uStack_50 = 0xbbd409b37efc956;
  uStack_38 = 0xdb4cf44486237fc9;
  local_40 = 0x69efb1a636d0c86b;
  uStack_78 = 0xb656ff68af719538;
  local_80 = 0x59ee10f85981a339;
  uStack_68 = 0xbbd40a836d3c86a;
  uStack_70 = 0xabe40ab36efc9c9;
  if (((DAT_009895b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009895b8), iVar2 != 0)) {
    FUN_0072618c(&DAT_0098a390,&local_80);
    __cxa_atexit(FUN_0072641c,&DAT_0098a390,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009895b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0062618c | FUN_0072618c */

void FUN_0072618c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00726294 with catch @ 007261fc */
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
                    /* try { // try from 00726284 to 00826293 has its CatchHandler @ 007262b8 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 00726294 to 008262e3 has its CatchHandler @ 007261fc */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 00726284 with catch @ 007262b8 */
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
  return;
}


/* ELF VA 0x0062641c | FUN_0072641c */

void FUN_0072641c(undefined8 *param_1)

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


/* ELF VA 0x00626434 | FUN_00726434 */

void FUN_00726434(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x6c830d51d3e981e7;
  local_70 = 0x6ed5c3abb19b8e6;
  uStack_58 = 0x9d850dcb6da05464;
  uStack_60 = 0x9d840d5ed34beeb6;
  uStack_48 = 0xd6ad2e98ae7;
  local_50 = 0xedfd866aa77e7f;
  uStack_3a = 0xdd69d27cef876d89;
  uStack_42 = 0x6d83;
  uStack_40 = 0xd5bd376ef85;
  if (((DAT_009895d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009895d0), iVar2 != 0)) {
    FUN_00726520(&DAT_0098a258,&local_70);
    __cxa_atexit(FUN_00726720,&DAT_0098a258,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009895d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00626520 | FUN_00726520 */

void FUN_00726520(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 00726574 to 00826583 has its CatchHandler @ 007265a8 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 00726584 to 008265d3 has its CatchHandler @ 007264f4 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 00726574 with catch @ 007265a8 */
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
  return;
}


/* ELF VA 0x00626720 | FUN_00726720 */

void FUN_00726720(undefined8 *param_1)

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


/* ELF VA 0x00626738 | FUN_00726738 */

void FUN_00726738(void)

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
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x59bc69bfccb54b1b;
  local_70 = 0x5888688fcd8d4ab3;
  uStack_58 = 0x59b6691f277df6e6;
  uStack_60 = 0xe54a998acdb54b2e;
  uStack_48 = 0xd939eea8dd2443;
  local_50 = 0xa9bc6984cd8c4a2d;
  uStack_39 = 0x909efa7dd1a420a;
  uStack_41 = 0x3c;
  uStack_40 = 0xd806efaddd2c43;
  uStack_88 = 0x9d80cefa9dd2f43;
  local_90 = 0x37d906efa8dd2643;
  uStack_78 = 0x3cd907efa1dd2e43;
  uStack_80 = 0x39d90befa5dd2d43;
  if (((DAT_009895e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009895e8), iVar2 != 0)) {
    FUN_0072682c(&DAT_0098a508,&local_90);
    __cxa_atexit(FUN_00726b34,&DAT_0098a508,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009895e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0062682c | FUN_0072682c */

void FUN_0072682c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5f] = 1;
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
                    /* catch() { ... } // from try @ 0072698c with catch @ 007268fc */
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
                    /* try { // try from 0072697c to 0082698b has its CatchHandler @ 007269b0 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 0072698c to 008269db has its CatchHandler @ 007268fc */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* catch() { ... } // from try @ 0072697c with catch @ 007269b0 */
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
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
  return;
}


/* ELF VA 0x00626b34 | FUN_00726b34 */

void FUN_00726b34(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x57) = 0;
  *(undefined8 *)((long)param_1 + 0x4f) = 0;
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


/* ELF VA 0x00626b50 | FUN_00726b50 */

void FUN_00726b50(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878ac0;
  FUN_0082545c();
  return;
}


/* ELF VA 0x00626b64 | FUN_00726b64 */

void FUN_00726b64(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878ac0;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x00626b9c | FUN_00726b9c */

void FUN_00726b9c(long param_1)

{
  FUN_00726bb0(param_1 + 0x18);
  return;
}


/* ELF VA 0x00626ba8 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00626bb0 | FUN_00726bb0 */

void FUN_00726bb0(long *param_1)

{
  void *pvVar1;
  void *pvVar2;
  long lVar3;
  long *plVar4;
  void *pvVar5;
  
  if ((*(byte *)(param_1 + 0x21) & 1) != 0) {
    free((void *)param_1[0x23]);
  }
  FUN_003234a8(param_1 + 0x1b,param_1[0x1c]);
  FUN_003234a8(param_1 + 0x18,param_1[0x19]);
  pvVar1 = (void *)param_1[0x15];
  if (pvVar1 != (void *)0x0) {
    param_1[0x16] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[0x12];
  if (pvVar1 != (void *)0x0) {
    pvVar5 = (void *)param_1[0x13];
    pvVar2 = pvVar1;
    if (pvVar5 != pvVar1) {
      do {
        pvVar2 = *(void **)((long)pvVar5 + -0x18);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar5 + -0x10) = pvVar2;
          free(pvVar2);
        }
        pvVar5 = (void *)((long)pvVar5 + -0x28);
      } while (pvVar5 != pvVar1);
      pvVar2 = (void *)param_1[0x12];
    }
    param_1[0x13] = (long)pvVar1;
    free(pvVar2);
  }
  pvVar1 = (void *)param_1[0xf];
  if (pvVar1 != (void *)0x0) {
    pvVar5 = (void *)param_1[0x10];
    pvVar2 = pvVar1;
    if (pvVar5 != pvVar1) {
      do {
        pvVar2 = *(void **)((long)pvVar5 + -0x18);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar5 + -0x10) = pvVar2;
          free(pvVar2);
        }
        if ((*(byte *)((long)pvVar5 + -0x68) & 1) != 0) {
          free(*(void **)((long)pvVar5 + -0x58));
        }
        pvVar5 = (void *)((long)pvVar5 + -0x68);
      } while (pvVar5 != pvVar1);
      pvVar2 = (void *)param_1[0xf];
    }
    param_1[0x10] = (long)pvVar1;
    free(pvVar2);
  }
  plVar4 = (long *)param_1[0xe];
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_00825464(plVar4);
  }
  plVar4 = (long *)param_1[0xc];
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_00825464(plVar4);
  }
  pvVar1 = (void *)param_1[8];
  if (pvVar1 != (void *)0x0) {
    pvVar5 = (void *)param_1[9];
    pvVar2 = pvVar1;
    if (pvVar5 != pvVar1) {
      do {
        plVar4 = *(long **)((long)pvVar5 + -8);
        if ((plVar4 != (long *)0x0) &&
           (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)) {
          (**(code **)(*plVar4 + 0x10))(plVar4);
          FUN_00825464(plVar4);
        }
        pvVar5 = (void *)((long)pvVar5 + -0x10);
      } while (pvVar5 != pvVar1);
      pvVar2 = (void *)param_1[8];
    }
    param_1[9] = (long)pvVar1;
    free(pvVar2);
  }
  pvVar1 = (void *)param_1[5];
  if (pvVar1 != (void *)0x0) {
    param_1[6] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[2];
  if (pvVar1 != (void *)0x0) {
    param_1[3] = (long)pvVar1;
    free(pvVar1);
  }
  FUN_0086d350(-*param_1,&DAT_00985c48);
  if ((char)param_1[1] != '\0') {
    FUN_0086d350(-*param_1,&DAT_00985c50);
  }
  return;
}


/* ELF VA 0x00626dcc | FUN_00726dcc */

void FUN_00726dcc(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  void *pvVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  void *pvVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  puVar5 = (undefined8 *)param_1[1];
                    /* catch() { ... } // from try @ 00726e8c with catch @ 00726df8 */
  if (param_2 <= (ulong)((param_1[2] - (long)puVar5 >> 3) * 0x4ec4ec4ec4ec4ec5)) {
    puVar6 = puVar5;
    if (param_2 != 0) {
      puVar6 = puVar5 + param_2 * 0xd;
      do {
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
                    /* catch() { ... } // from try @ 00726e7c with catch @ 00726eb0 */
        puVar5[3] = 0xffffffffffffffff;
        puVar5[5] = 0;
        puVar5[4] = 0;
        puVar5[7] = 0;
        puVar5[6] = 0;
        puVar5[9] = 0;
        puVar5[8] = 0;
        puVar5[0xb] = 0;
        puVar5[10] = 0;
        puVar5[0xc] = 0;
        puVar5 = puVar5 + 0xd;
      } while (puVar5 != puVar6);
    }
    param_1[1] = (long)puVar6;
    return;
  }
  lVar4 = (long)puVar5 - *param_1 >> 3;
  uVar1 = lVar4 * 0x4ec4ec4ec4ec4ec5 + param_2;
  if (uVar1 < 0x276276276276277) {
    lVar7 = param_1[2] - *param_1 >> 3;
    uVar8 = lVar7 * -0x6276276276276276;
    if (uVar8 < uVar1 || uVar8 - uVar1 == 0) {
      uVar8 = uVar1;
    }
    if (0x13b13b13b13b13a < (ulong)(lVar7 * 0x4ec4ec4ec4ec4ec5)) {
      uVar8 = 0x276276276276276;
    }
    if (uVar8 == 0) {
      lVar7 = 0;
    }
    else {
      if (0x276276276276276 < uVar8) goto LAB_00727024;
                    /* try { // try from 00726e7c to 00826e8b has its CatchHandler @ 00726eb0 */
      lVar7 = FUN_0086ab34(uVar8 * 0x68);
                    /* try { // try from 00726e8c to 00826edb has its CatchHandler @ 00726df8 */
    }
    puVar9 = (undefined8 *)(lVar7 + lVar4 * 8);
    lVar7 = lVar7 + uVar8 * 0x68;
    puVar6 = puVar9 + param_2 * 0xd;
    puVar5 = puVar9;
    do {
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      puVar5[3] = 0xffffffffffffffff;
      puVar5[5] = 0;
      puVar5[4] = 0;
      puVar5[7] = 0;
      puVar5[6] = 0;
      puVar5[9] = 0;
      puVar5[8] = 0;
      puVar5[0xb] = 0;
      puVar5[10] = 0;
      puVar5[0xc] = 0;
      puVar5 = puVar5 + 0xd;
    } while (puVar5 != puVar6);
    pvVar2 = (void *)*param_1;
    pvVar3 = (void *)param_1[1];
    if (pvVar3 == pvVar2) {
      *param_1 = (long)puVar9;
      param_1[1] = (long)puVar6;
      param_1[2] = lVar7;
    }
    else {
      do {
        uVar12 = *(undefined8 *)((long)pvVar3 + -0x60);
        uVar10 = *(undefined8 *)((long)pvVar3 + -0x68);
        puVar9[-0xb] = *(undefined8 *)((long)pvVar3 + -0x58);
        puVar9[-0xc] = uVar12;
        puVar9[-0xd] = uVar10;
        uVar14 = *(undefined8 *)((long)pvVar3 + -0x40);
        uVar13 = *(undefined8 *)((long)pvVar3 + -0x28);
        uVar12 = *(undefined8 *)((long)pvVar3 + -0x30);
        uVar16 = *(undefined8 *)((long)pvVar3 + -0x48);
        uVar15 = *(undefined8 *)((long)pvVar3 + -0x50);
        uVar10 = *(undefined8 *)((long)pvVar3 + -0x20);
        *(undefined8 *)((long)pvVar3 + -0x60) = 0;
        *(undefined8 *)((long)pvVar3 + -0x58) = 0;
        *(undefined8 *)((long)pvVar3 + -0x68) = 0;
        puVar9[-7] = *(undefined8 *)((long)pvVar3 + -0x38);
        puVar9[-8] = uVar14;
        puVar9[-5] = uVar13;
        puVar9[-6] = uVar12;
        puVar9[-9] = uVar16;
        puVar9[-10] = uVar15;
        puVar9[-4] = uVar10;
        puVar9[-3] = 0;
        puVar9[-2] = 0;
        puVar9[-1] = 0;
        uVar10 = *(undefined8 *)((long)pvVar3 + -0x18);
        puVar9[-2] = *(undefined8 *)((long)pvVar3 + -0x10);
        puVar9[-3] = uVar10;
        puVar9[-1] = *(undefined8 *)((long)pvVar3 + -8);
        pvVar11 = (void *)((long)pvVar3 + -0x68);
        puVar9 = puVar9 + -0xd;
        *(undefined8 *)((long)pvVar3 + -0x18) = 0;
        *(undefined8 *)((long)pvVar3 + -0x10) = 0;
        *(undefined8 *)((long)pvVar3 + -8) = 0;
        pvVar3 = pvVar11;
      } while (pvVar11 != pvVar2);
      pvVar2 = (void *)*param_1;
      pvVar11 = (void *)param_1[1];
      *param_1 = (long)puVar9;
      param_1[1] = (long)puVar6;
      param_1[2] = lVar7;
      pvVar3 = pvVar11;
      for (; pvVar11 != pvVar2; pvVar11 = (void *)((long)pvVar11 + -0x68)) {
        pvVar3 = *(void **)((long)pvVar11 + -0x18);
        if (pvVar3 != (void *)0x0) {
          *(void **)((long)pvVar11 + -0x10) = pvVar3;
          free(pvVar3);
        }
        if ((*(byte *)((long)pvVar11 + -0x68) & 1) != 0) {
          free(*(void **)((long)pvVar11 + -0x58));
        }
        pvVar3 = pvVar2;
      }
    }
    if (pvVar3 != (void *)0x0) {
      free(pvVar3);
      return;
    }
    return;
  }
  FUN_00727028();
LAB_00727024:
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x00627028 | FUN_00727028 */

void FUN_00727028(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00627040 | FUN_00727040 */

undefined8 * FUN_00727040(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  void *pvVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  void *pvVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
                    /* try { // try from 00727060 to 0082706f has its CatchHandler @ 00727094 */
  lVar10 = param_1[1] - *param_1;
  lVar6 = lVar10 >> 3;
                    /* try { // try from 00727070 to 008270bf has its CatchHandler @ 00726fe0 */
  uVar1 = lVar6 * -0x3333333333333333 + 1;
  if (uVar1 < 0x666666666666667) {
                    /* catch() { ... } // from try @ 00727060 with catch @ 00727094 */
    lVar7 = param_1[2] - *param_1 >> 3;
    uVar8 = lVar7 * -0x6666666666666666;
    if (uVar8 < uVar1 || uVar8 - uVar1 == 0) {
      uVar8 = uVar1;
    }
    if (0x333333333333332 < (ulong)(lVar7 * -0x3333333333333333)) {
      uVar8 = 0x666666666666666;
    }
    if (uVar8 < 0x666666666666667) {
      lVar7 = FUN_0086ab34(uVar8 * 0x28);
      uVar14 = *param_2;
      uVar13 = param_2[3];
      uVar12 = param_2[2];
      lVar6 = lVar7 + lVar6 * 8;
      param_2[2] = 0;
      param_2[3] = 0;
      uVar9 = param_2[4];
      param_2[4] = 0;
      puVar3 = (undefined8 *)(lVar7 + lVar10);
      lVar7 = lVar7 + uVar8 * 0x28;
      pvVar4 = (void *)*param_1;
      pvVar5 = (void *)param_1[1];
      puVar2 = puVar3 + 5;
      puVar3[1] = param_2[1];
      *puVar3 = uVar14;
      *(undefined8 *)(lVar6 + 0x18) = uVar13;
      *(undefined8 *)(lVar6 + 0x10) = uVar12;
      *(undefined8 *)(lVar6 + 0x20) = uVar9;
      if (pvVar5 == pvVar4) {
        *param_1 = (long)puVar3;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar7;
      }
      else {
        lVar6 = 0;
        do {
          lVar10 = lVar6 + -0x28;
          uVar9 = *(undefined8 *)((long)pvVar5 + lVar6 + -0x28);
          *(undefined8 *)((long)puVar3 + lVar6 + -0x20) =
               *(undefined8 *)((long)pvVar5 + lVar6 + -0x20);
          *(undefined8 *)((long)puVar3 + lVar6 + -0x28) = uVar9;
          uVar9 = *(undefined8 *)((long)pvVar5 + lVar6 + -0x18);
          *(undefined8 *)((long)puVar3 + lVar6 + -0x10) =
               *(undefined8 *)((long)pvVar5 + lVar6 + -0x10);
          *(undefined8 *)((long)puVar3 + lVar6 + -0x18) = uVar9;
          *(undefined8 *)((long)puVar3 + lVar6 + -8) = *(undefined8 *)((long)pvVar5 + lVar6 + -8);
          *(undefined8 *)((long)pvVar5 + lVar6 + -0x18) = 0;
          *(undefined8 *)((long)pvVar5 + lVar6 + -0x10) = 0;
          *(undefined8 *)((long)pvVar5 + lVar6 + -8) = 0;
          lVar6 = lVar10;
        } while ((void *)((long)pvVar5 + lVar10) != pvVar4);
        pvVar4 = (void *)*param_1;
        pvVar11 = (void *)param_1[1];
        *param_1 = (long)puVar3 + lVar10;
        param_1[1] = (long)puVar2;
        param_1[2] = lVar7;
        pvVar5 = pvVar11;
        for (; pvVar11 != pvVar4; pvVar11 = (void *)((long)pvVar11 + -0x28)) {
          pvVar5 = *(void **)((long)pvVar11 + -0x18);
          if (pvVar5 != (void *)0x0) {
            *(void **)((long)pvVar11 + -0x10) = pvVar5;
            free(pvVar5);
          }
          pvVar5 = pvVar4;
        }
      }
      if (pvVar5 != (void *)0x0) {
        free(pvVar5);
      }
      return puVar2;
    }
  }
  else {
    FUN_007271d0(param_1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_002e1818();
}


/* ELF VA 0x006271d0 | FUN_007271d0 */

void FUN_007271d0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x006271e8 | FUN_007271e8 */

void FUN_007271e8(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00627200 | FUN_00727200 */

void FUN_00727200(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_00727200(param_1,*param_2);
    FUN_00727200(param_1,param_2[1]);
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x00627250 | FUN_00727250 */

void FUN_00727250(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878b10;
  FUN_0082545c();
  return;
}


/* ELF VA 0x00627264 | FUN_00727264 */

void FUN_00727264(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878b10;
  FUN_0082545c();
                    /* catch() { ... } // from try @ 00727328 with catch @ 00727298 */
  free(param_1);
  return;
}


/* ELF VA 0x0062729c | FUN_0072729c */

void FUN_0072729c(long param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x30);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x38) = __ptr;
    free(__ptr);
  }
  if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x28));
  return;
}


/* ELF VA 0x006272ec | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x006272f4 | FUN_007272f4 */

void FUN_007272f4(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0062730c | FUN_0072730c */

bool FUN_0072730c(byte *param_1,byte *param_2)

{
  size_t sVar1;
  size_t sVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  byte *pbVar7;
  byte *pbVar8;
  
  bVar3 = *param_1;
  bVar4 = *param_2;
                    /* try { // try from 00727318 to 00827327 has its CatchHandler @ 0072734c */
  uVar6 = (ulong)(bVar3 >> 1);
                    /* try { // try from 00727328 to 00827377 has its CatchHandler @ 00727298 */
  sVar1 = uVar6;
  if ((bVar3 & 1) != 0) {
    sVar1 = *(size_t *)(param_1 + 8);
  }
  sVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    sVar2 = *(size_t *)(param_2 + 8);
  }
  if (sVar1 != sVar2) {
    return false;
  }
                    /* catch() { ... } // from try @ 00727318 with catch @ 0072734c */
  pbVar8 = *(byte **)(param_2 + 0x10);
  if ((bVar4 & 1) == 0) {
    pbVar8 = param_2 + 1;
  }
  if ((bVar3 & 1) == 0) {
    pbVar7 = param_1;
    if (1 < bVar3) {
      do {
        if (pbVar7[1] != *pbVar8) {
          return false;
        }
        uVar6 = uVar6 - 1;
        pbVar8 = pbVar8 + 1;
        pbVar7 = pbVar7 + 1;
      } while (uVar6 != 0);
    }
  }
  else {
    iVar5 = memcmp(*(void **)(param_1 + 0x10),pbVar8,*(size_t *)(param_1 + 8));
    if (iVar5 != 0) {
      return false;
    }
  }
  bVar3 = param_1[0x18];
  bVar4 = param_2[0x18];
  uVar6 = (ulong)(bVar3 >> 1);
  sVar1 = uVar6;
  if ((bVar3 & 1) != 0) {
    sVar1 = *(size_t *)(param_1 + 0x20);
  }
  sVar2 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    sVar2 = *(size_t *)(param_2 + 0x20);
  }
  if (sVar1 == sVar2) {
    pbVar8 = param_2 + 0x19;
    if ((bVar4 & 1) != 0) {
      pbVar8 = *(byte **)(param_2 + 0x28);
    }
    if ((bVar3 & 1) == 0) {
      if (1 < bVar3) {
        pbVar7 = param_1 + 0x19;
        do {
          if (*pbVar7 != *pbVar8) {
            return false;
          }
          uVar6 = uVar6 - 1;
          pbVar7 = pbVar7 + 1;
          pbVar8 = pbVar8 + 1;
        } while (uVar6 != 0);
      }
    }
    else {
      iVar5 = memcmp(*(void **)(param_1 + 0x28),pbVar8,*(size_t *)(param_1 + 0x20));
      if (iVar5 != 0) {
        return false;
      }
    }
    if ((*(long *)(param_1 + 0x40) == *(long *)(param_2 + 0x40)) &&
       (*(int *)(param_1 + 0x48) == *(int *)(param_2 + 0x48))) {
      return *(long *)(param_1 + 0x30) == *(long *)(param_2 + 0x30);
    }
  }
  return false;
}


/* ELF VA 0x006274b0 | FUN_007274b0 */

void FUN_007274b0(ulong *param_1,byte *param_2,uint param_3)

{
  void *pvVar1;
  size_t sVar2;
  long lVar3;
  char *pcVar4;
  int iVar5;
  long *plVar6;
  size_t sVar7;
  size_t __n;
  ulong uVar8;
  byte *pbVar9;
  byte bVar10;
  ulong uVar11;
  ulong uVar12;
  size_t sVar13;
  void *pvVar14;
  ulong local_1b0;
  ulong uStack_1a8;
  void *local_1a0;
  ulong local_198;
  size_t local_190;
  void *local_188;
  undefined **local_180 [2];
  undefined **local_170 [8];
  byte local_130;
  void *local_120;
  undefined **appuStack_108 [19];
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
                    /* catch() { ... } // from try @ 00727574 with catch @ 007274e0 */
  bVar10 = *param_2;
  uVar11 = *(ulong *)(param_2 + 8);
  pbVar9 = *(byte **)(param_2 + 0x10);
  uVar12 = (ulong)(bVar10 >> 1);
  uVar8 = uVar11;
  if ((bVar10 & 1) == 0) {
    pbVar9 = param_2 + 1;
    uVar8 = uVar12;
  }
  if (uVar8 != 0) {
    do {
      bVar10 = *pbVar9;
      if (bVar10 == 0x5c) {
        bVar10 = 0x2f;
LAB_00727524:
        *pbVar9 = bVar10;
      }
      else if (bVar10 - 0x41 < 0x1a) {
        bVar10 = bVar10 | 0x20;
        goto LAB_00727524;
      }
      if ((bVar10 < 0x20) || (bVar10 == 0x3a)) goto LAB_007277cc;
      uVar8 = uVar8 - 1;
      pbVar9 = pbVar9 + 1;
    } while (uVar8 != 0);
    bVar10 = *param_2;
    uVar11 = *(ulong *)(param_2 + 8);
    uVar12 = (ulong)(bVar10 >> 1);
  }
  if ((bVar10 & 1) != 0) {
    uVar12 = uVar11;
  }
  if (uVar12 != 0) {
                    /* try { // try from 00727564 to 00827573 has its CatchHandler @ 00727598 */
    pbVar9 = param_2 + 1;
    if ((bVar10 & 1) != 0) {
      pbVar9 = *(byte **)(param_2 + 0x10);
    }
                    /* try { // try from 00727574 to 008275c3 has its CatchHandler @ 007274e0 */
    if ((uVar12 < 0x401) && (*pbVar9 != 0x2f)) {
                    /* catch() { ... } // from try @ 00727564 with catch @ 00727598 */
      FUN_00414664(local_180,param_2,8);
      pvVar14 = (void *)((ulong)&local_198 | 1);
      local_198 = 0;
      local_190 = 0;
      local_188 = (void *)0x0;
      local_1b0 = 0;
      uStack_1a8 = 0;
      local_1a0 = (void *)0x0;
LAB_007275e4:
      do {
        plVar6 = (long *)FUN_003b5840(local_180,&local_198,0x2f);
        if ((*(byte *)((long)plVar6 + *(long *)(*plVar6 + -0x18) + 0x20) & 5) != 0)
        goto LAB_007277e8;
        if (((DAT_0098a7f0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098a7f0), iVar5 != 0)) {
          FUN_007362cc();
          if (DAT_0098a6f0._3_1_ != '\0') {
            DAT_0098a6f0._3_1_ = '\0';
            DAT_0098a6f0._0_1_ = (byte)DAT_0098a6f0 ^ 0xc5;
            DAT_0098a6f0._1_1_ = DAT_0098a6f0._1_1_ ^ 0xd1;
            DAT_0098a6f0._2_1_ = DAT_0098a6f0._2_1_ ^ 0x69;
                    /* try { // try from 00727748 to 00827757 has its CatchHandler @ 0072777c */
          }
                    /* try { // try from 00727758 to 008277a7 has its CatchHandler @ 007276c8 */
          DAT_0098a7e8 = (char *)&DAT_0098a6f0;
          FUN_00850a04(&DAT_0098a7f0);
        }
        pcVar4 = DAT_0098a7e8;
        sVar7 = strlen(DAT_0098a7e8);
        sVar2 = local_198 >> 1 & 0x7f;
        if ((local_198 & 1) != 0) {
          sVar2 = local_190;
        }
        if (sVar7 == sVar2) {
          if (sVar7 == 0xffffffffffffffff) {
            if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4a70(&local_198);
            }
            goto LAB_0072799c;
          }
          pvVar1 = pvVar14;
          if ((local_198 & 1) != 0) {
            pvVar1 = local_188;
          }
          iVar5 = memcmp(pvVar1,pcVar4,sVar7);
          if (iVar5 == 0) {
            *param_1 = 0;
            param_1[1] = 0;
            param_1[2] = 0;
            if ((local_1b0 & 1) != 0) {
              free(local_1a0);
            }
            goto LAB_00727850;
          }
        }
        if (sVar2 != 0) {
          if (((DAT_0098a808 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098a808), iVar5 != 0)) {
            FUN_0073635c();
                    /* catch() { ... } // from try @ 00727748 with catch @ 0072777c */
            if (DAT_0098a6e2 != '\0') {
              DAT_0098a6e2 = '\0';
              DAT_0098a6e0._0_1_ = (byte)DAT_0098a6e0 ^ 0x5b;
              DAT_0098a6e0._1_1_ = DAT_0098a6e0._1_1_ ^ 0xd9;
            }
            DAT_0098a800 = (char *)&DAT_0098a6e0;
            FUN_00850a04(&DAT_0098a808);
          }
          pcVar4 = DAT_0098a800;
          __n = strlen(DAT_0098a800);
          sVar13 = local_190;
          bVar10 = (byte)local_198;
          sVar7 = (size_t)((byte)local_198 >> 1);
          sVar2 = sVar7;
          if ((local_198 & 1) != 0) {
            sVar2 = local_190;
          }
          if (__n == sVar2) {
            if (__n == 0xffffffffffffffff) {
              if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4a70(&local_198);
              }
              goto LAB_0072799c;
            }
            pvVar1 = pvVar14;
            if ((local_198 & 1) != 0) {
              pvVar1 = local_188;
            }
            iVar5 = memcmp(pvVar1,pcVar4,__n);
            if (iVar5 == 0) goto LAB_007275e4;
          }
                    /* catch() { ... } // from try @ 00727758 with catch @ 007276c8 */
          uVar8 = local_1b0 >> 1 & 0x7f;
          if ((local_1b0 & 1) != 0) {
            uVar8 = uStack_1a8;
          }
          if (uVar8 != 0) {
            FUN_0081bba8(&local_1b0,0x2f);
            sVar7 = (size_t)((byte)local_198 >> 1);
            sVar13 = local_190;
            bVar10 = (byte)local_198;
          }
          pvVar1 = pvVar14;
          if ((bVar10 & 1) != 0) {
            pvVar1 = local_188;
            sVar7 = sVar13;
          }
          FUN_0081b7f0(&local_1b0,pvVar1,sVar7);
        }
      } while( true );
    }
  }
LAB_007277cc:
  if (*(long *)(lVar3 + 0x28) == local_70) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
LAB_0072799c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_007277e8:
  if ((param_3 & 1) != 0) {
    uVar8 = FUN_00825de4(&local_1b0,0x2f,0xffffffffffffffff);
    uVar12 = FUN_00825de4(&local_1b0,0x2e,0xffffffffffffffff);
    if ((uVar12 != 0xffffffffffffffff) && ((uVar8 == 0xffffffffffffffff || (uVar8 < uVar12)))) {
      FUN_00826660(&local_1b0,uVar12,0);
    }
  }
  param_1[1] = uStack_1a8;
  *param_1 = local_1b0;
  param_1[2] = (ulong)local_1a0;
LAB_00727850:
  if ((local_198 & 1) != 0) {
    free(local_188);
  }
  local_180[0] = &PTR_FUN_00879b28;
  appuStack_108[0] = &PTR_FUN_00879b50;
  local_170[0] = &PTR_FUN_008798b8;
  if ((local_130 & 1) != 0) {
    free(local_120);
  }
  FUN_008298e4(local_170);
  FUN_00829bcc(local_180,&PTR_PTR_00879b68);
  thunk_FUN_00829674(appuStack_108);
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return;
  }
  goto LAB_0072799c;
}


/* ELF VA 0x006279a0 | FUN_007279a0 */

void FUN_007279a0(byte *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  byte *pbVar3;
  long lVar4;
  char *__src;
  ulong uVar5;
  void *__ptr;
  int iVar6;
  size_t sVar7;
  void *pvVar8;
  undefined1 uStack_90;
  char local_8f [23];
  ulong local_78;
  ulong local_70;
  void *local_68;
  ulong local_60;
  ulong uStack_58;
  void *local_50;
  long local_48;
  
                    /* catch() { ... } // from try @ 00727a40 with catch @ 007279b0 */
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  if ((*param_2 & 1) == 0) {
    uStack_58 = param_2[1];
    local_60 = *param_2;
    local_50 = (void *)param_2[2];
  }
  else {
    FUN_002f188c(&local_60,param_2[2],param_2[1]);
  }
  FUN_007274b0(param_1,&local_60,0);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if (((DAT_0098a820 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0098a820), iVar6 != 0)) {
    FUN_007363ec();
    DAT_0098a818 = (char *)FUN_006447d0(&DAT_0098b3e0);
    FUN_00850a04(&DAT_0098a820);
  }
  __src = DAT_0098a818;
                    /* try { // try from 00727a30 to 00827a3f has its CatchHandler @ 00727a64 */
  sVar7 = strlen(DAT_0098a818);
  if (0xffffffffffffffef < sVar7) {
    if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_78);
    }
    goto LAB_00727c7c;
  }
                    /* try { // try from 00727a40 to 00827a8f has its CatchHandler @ 007279b0 */
  if (sVar7 < 0x17) {
    pvVar8 = (void *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar7 << 1));
    if (sVar7 != 0) goto LAB_00727a80;
  }
  else {
                    /* catch() { ... } // from try @ 00727a30 with catch @ 00727a64 */
    uVar1 = (sVar7 | 0xf) + 1;
    pvVar8 = (void *)FUN_0086ab34(uVar1);
    local_78 = uVar1 | 1;
    local_70 = sVar7;
    local_68 = pvVar8;
LAB_00727a80:
    memmove(pvVar8,__src,sVar7);
  }
  __ptr = local_68;
  uVar5 = local_78;
  *(undefined1 *)((long)pvVar8 + sVar7) = 0;
  uVar1 = local_78 >> 1 & 0x7f;
  if ((local_78 & 1) != 0) {
    uVar1 = local_70;
  }
  if (uVar1 == 0xffffffffffffffff) {
                    /* catch() { ... } // from try @ 00727c90 with catch @ 00727c00 */
    if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4a70(param_1);
    }
  }
  else {
    pvVar8 = (void *)((ulong)&local_78 | 1);
    if ((local_78 & 1) != 0) {
      pvVar8 = local_68;
    }
    uVar2 = *(ulong *)(param_1 + 8);
    pbVar3 = *(byte **)(param_1 + 0x10);
    if ((*param_1 & 1) == 0) {
      pbVar3 = param_1 + 1;
      uVar2 = (ulong)(*param_1 >> 1);
    }
    sVar7 = uVar2;
    if (uVar1 <= uVar2) {
      sVar7 = uVar1;
    }
    iVar6 = memcmp(pbVar3,pvVar8,sVar7);
    if ((iVar6 == 0) && (uVar1 <= uVar2)) {
      FUN_00825f70(param_1,0,uVar1);
    }
    local_8f[0x12] = 0;
    local_8f[0x10] = 'b';
    local_8f[0x11] = '/';
    builtin_strncpy(local_8f,"neizzir/custom_d",0x10);
    pbVar3 = param_1 + 1;
    uVar1 = (ulong)(*param_1 >> 1);
    if ((*param_1 & 1) != 0) {
      pbVar3 = *(byte **)(param_1 + 0x10);
      uVar1 = *(ulong *)(param_1 + 8);
    }
    sVar7 = uVar1;
    if (0x11 < uVar1) {
      sVar7 = 0x12;
    }
    iVar6 = memcmp(pbVar3,(void *)((ulong)&uStack_90 | 1),sVar7);
    if ((iVar6 == 0) && (0x11 < uVar1)) {
      FUN_00825f70(param_1,0,0x12);
    }
    if ((uVar5 & 1) != 0) {
      free(__ptr);
    }
    if (*(long *)(lVar4 + 0x28) == local_48) {
      return;
    }
  }
LAB_00727c7c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00627c80 | FUN_00727c80 */

void FUN_00727c80(ulong *param_1)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  byte *pbVar4;
  char *pcVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  size_t sVar9;
  size_t sVar10;
  ulong uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  long local_58;
  
                    /* try { // try from 00727c90 to 00827cdf has its CatchHandler @ 00727c00 */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
                    /* catch() { ... } // from try @ 00727c80 with catch @ 00727cb4 */
  uVar11 = (ulong)(byte)((byte)*param_1 >> 1);
  if (((byte)*param_1 & 1) != 0) {
    uVar11 = param_1[1];
  }
  if (uVar11 - 1 < 0xff) {
    if (((DAT_0098a838 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098a838), iVar8 != 0)) {
      FUN_00736478();
      if (DAT_0098a6e6 != '\0') {
        DAT_0098a6e6 = '\0';
        DAT_0098a6e4._0_1_ = (byte)DAT_0098a6e4 ^ 0x41;
        DAT_0098a6e4._1_1_ = DAT_0098a6e4._1_1_ ^ 0xcf;
      }
      DAT_0098a830 = (char *)&DAT_0098a6e4;
      FUN_00850a04(&DAT_0098a838);
    }
                    /* catch() { ... } // from try @ 00727d98 with catch @ 00727ce0 */
    pcVar5 = DAT_0098a830;
    sVar9 = strlen(DAT_0098a830);
    bVar2 = (byte)*param_1;
    sVar10 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      sVar10 = param_1[1];
    }
    if (sVar9 == sVar10) {
      if (sVar9 == 0xffffffffffffffff) {
        uVar11 = 0xffffffffffffffff;
        if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4a70(param_1);
        }
        goto LAB_00728054;
      }
      pbVar13 = (byte *)param_1[2];
      if ((bVar2 & 1) == 0) {
        pbVar13 = (byte *)((long)param_1 + 1);
      }
      uVar7 = memcmp(pbVar13,pcVar5,sVar9);
      uVar11 = (ulong)uVar7;
      if (uVar7 == 0) goto LAB_00727e24;
    }
    if (((DAT_0098a850 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098a850), iVar8 != 0)) {
      FUN_00736508();
      if (DAT_0098a6f4._3_1_ != '\0') {
        DAT_0098a6f4._3_1_ = '\0';
        DAT_0098a6f4._0_1_ = (byte)DAT_0098a6f4 ^ 0x41;
        DAT_0098a6f4._1_1_ = DAT_0098a6f4._1_1_ ^ 0xcf;
        DAT_0098a6f4._2_1_ = DAT_0098a6f4._2_1_ ^ 0xc5;
                    /* try { // try from 00727f90 to 00827fb7 has its CatchHandler @ 00727f90
                       catch() { ... } // from try @ 00727f90 with catch @ 00727f90
                       catch() { ... } // from try @ 007283b0 with catch @ 00727f90 */
      }
      DAT_0098a848 = (char *)&DAT_0098a6f4;
      FUN_00850a04(&DAT_0098a850);
    }
    pcVar5 = DAT_0098a848;
    sVar9 = strlen(DAT_0098a848);
    bVar2 = (byte)*param_1;
    sVar10 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      sVar10 = param_1[1];
    }
    if (sVar9 == sVar10) {
      if (sVar9 == 0xffffffffffffffff) {
        uVar11 = 0xffffffffffffffff;
        if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4a70(param_1);
        }
        goto LAB_00728054;
      }
      pbVar13 = (byte *)param_1[2];
      if ((bVar2 & 1) == 0) {
        pbVar13 = (byte *)((long)param_1 + 1);
      }
      uVar7 = memcmp(pbVar13,pcVar5,sVar9);
      uVar11 = (ulong)uVar7;
      if (uVar7 == 0) goto LAB_00727e24;
    }
                    /* try { // try from 00727d94 to 00827d97 has its CatchHandler @ 00727dbc */
                    /* try { // try from 00727d98 to 00827dd3 has its CatchHandler @ 00727ce0 */
    if (((DAT_0098a868 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098a868), iVar8 != 0)) {
                    /* try { // try from 00727fb8 to 00827fc3 has its CatchHandler @ 007286bc */
      FUN_00736598();
      DAT_0098a860 = (byte *)FUN_00736620(&DAT_0098a70c);
      FUN_00850a04(&DAT_0098a868);
                    /* try { // try from 00727fdc to 00827fdf has its CatchHandler @ 00728698 */
    }
    pbVar6 = DAT_0098a860;
    bVar2 = (byte)*param_1;
    uVar1 = param_1[1];
    pbVar13 = (byte *)param_1[2];
    uVar11 = uVar1;
    pbVar4 = pbVar13;
                    /* catch() { ... } // from try @ 00727d94 with catch @ 00727dbc */
    if ((bVar2 & 1) == 0) {
      uVar11 = (ulong)(bVar2 >> 1);
      pbVar4 = (byte *)((long)param_1 + 1);
    }
    sVar10 = strlen((char *)DAT_0098a860);
    if ((uVar11 != 0) && (sVar10 != 0)) {
      pbVar12 = pbVar4;
      do {
        sVar9 = sVar10;
        pbVar14 = pbVar6;
        do {
          if (*pbVar12 == *pbVar14) {
            if ((pbVar12 == pbVar4 + uVar11) || ((long)pbVar12 - (long)pbVar4 == -1))
            goto LAB_00727e54;
            goto LAB_00727e20;
          }
          sVar9 = sVar9 - 1;
          pbVar14 = pbVar14 + 1;
        } while (sVar9 != 0);
        pbVar12 = pbVar12 + 1;
      } while (pbVar12 != pbVar4 + uVar11);
    }
LAB_00727e54:
    if ((bVar2 & 1) == 0) {
      uStack_88 = param_1[1];
      local_90 = *param_1;
      local_80 = (void *)param_1[2];
    }
    else {
      FUN_002f188c(&local_90,pbVar13,uVar1);
    }
    FUN_007274b0(local_70,&local_90,0);
    uVar11 = (ulong)(local_70[0] >> 1);
    if ((local_70[0] & 1) != 0) {
      uVar11 = local_68;
    }
    uVar11 = (ulong)(uVar11 != 0);
    if ((local_70[0] & 1) != 0) {
      free(local_60);
    }
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
  }
  else {
LAB_00727e20:
    uVar11 = 0;
  }
LAB_00727e24:
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_00728054:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00728054 to 00828057 has its CatchHandler @ 0072869c */
  __stack_chk_fail(uVar11);
}


/* ELF VA 0x0062805c | FUN_0072805c */

void FUN_0072805c(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  ulong *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  void *pvVar12;
  ulong __n;
  ulong *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong local_118;
  ulong local_110;
  void *local_108;
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  ulong local_e0;
  ulong uStack_d8;
  void *local_d0;
  ulong local_c0;
  ulong local_b8;
  void *local_b0;
  ulong local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  byte local_88 [8];
  ulong local_80;
  void *local_78;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  puVar13 = param_2 + 3;
  if ((*puVar13 & 1) == 0) {
    uStack_98 = param_2[4];
    local_a0 = *puVar13;
    local_90 = (void *)param_2[5];
  }
  else {
    FUN_002f188c(&local_a0,param_2[5],param_2[4]);
  }
  FUN_007274b0(local_88,&local_a0,1);
                    /* try { // try from 007280dc to 008280e3 has its CatchHandler @ 00728690 */
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  uVar8 = (ulong)(local_88[0] >> 1);
  if ((local_88[0] & 1) != 0) {
    uVar8 = local_80;
  }
  if ((uVar8 != 0) && (lVar7 = FUN_007428f0(param_1 + 0x170,local_88), lVar7 == 0)) {
                    /* try { // try from 00728164 to 0082816b has its CatchHandler @ 00728688 */
    local_a8 = (*(long *)(param_1 + 0x160) - *(long *)(param_1 + 0x158) >> 4) * -0x3333333333333333;
    if (0xc34 < local_a8 >> 6) {
      uVar11 = FUN_00728750();
      FUN_002c318c(&local_c0,uVar11);
      if (*(long *)(lVar5 + 0x28) != local_70) goto LAB_007286f8;
      FUN_007286fc(&local_c0);
LAB_0072853c:
      if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4a70(&local_c0);
      }
      goto LAB_007286f8;
    }
    FUN_00742b4c(param_1 + 0x170,local_88,local_88,&local_a8);
    iVar6 = FUN_00826168(local_88,0,5,"__db/");
    if (iVar6 == 0) {
                    /* try { // try from 0072821c to 00828223 has its CatchHandler @ 0072867c */
      uVar8 = FUN_00825c04(local_88,0x2f,5);
      if (uVar8 == 0xffffffffffffffff) {
        FUN_002c318c(&local_c0,"Invalid qualified texture");
        if (*(long *)(lVar5 + 0x28) != local_70) goto LAB_007286f8;
        FUN_007286fc(&local_c0);
      }
      else {
                    /* try { // try from 00728238 to 00828247 has its CatchHandler @ 00728670 */
        uVar1 = (ulong)(local_88[0] >> 1);
        if ((local_88[0] & 1) != 0) {
          uVar1 = local_80;
        }
                    /* try { // try from 0072824c to 0082825b has its CatchHandler @ 00728678 */
        if (uVar8 < uVar1) {
          uVar4 = uVar8 + 1;
                    /* try { // try from 00728268 to 0082826f has its CatchHandler @ 00728668 */
          __n = uVar1 - uVar4;
          pvVar2 = (void *)((ulong)local_88 | 1);
          if ((local_88[0] & 1) != 0) {
            pvVar2 = local_78;
          }
                    /* try { // try from 00728274 to 00828283 has its CatchHandler @ 0072866c */
          if (0xffffffffffffffef < __n) {
            if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_c0);
            }
            goto LAB_007286f8;
          }
          if (__n < 0x17) {
            pvVar12 = (void *)((ulong)&local_c0 | 1);
            local_c0 = CONCAT71(local_c0._1_7_,(char)((int)__n << 1));
            if (uVar1 != uVar4) goto LAB_00728308;
          }
          else {
            uVar1 = (__n | 0xf) + 1;
            pvVar12 = (void *)FUN_0086ab34(uVar1);
            local_c0 = uVar1 | 1;
                    /* try { // try from 00728300 to 00828303 has its CatchHandler @ 00728644 */
            local_b8 = __n;
            local_b0 = pvVar12;
LAB_00728308:
            memmove(pvVar12,(void *)((long)pvVar2 + uVar4),__n);
          }
          *(undefined1 *)((long)pvVar12 + __n) = 0;
          lVar7 = FUN_00825c04(&local_c0,0x2f,0);
          if (lVar7 == -1) {
                    /* try { // try from 00728338 to 0082833b has its CatchHandler @ 00728634 */
            uVar1 = (ulong)(local_88[0] >> 1);
            if ((local_88[0] & 1) != 0) {
              uVar1 = local_80;
            }
            if (uVar1 < 5) {
              if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4a70(&local_118);
              }
              goto LAB_007286f8;
            }
            pvVar2 = (void *)((ulong)local_88 | 6);
            if ((local_88[0] & 1) != 0) {
              pvVar2 = (void *)((long)local_78 + 5);
            }
            uVar4 = uVar1 - 5;
            if (uVar8 - 5 <= uVar1 - 5) {
              uVar4 = uVar8 - 5;
            }
            if (0xffffffffffffffef < uVar4) {
              if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4b14(&local_118);
              }
              goto LAB_007286f8;
            }
            if (uVar4 < 0x17) {
              pvVar12 = (void *)((ulong)&local_118 | 1);
              local_118 = CONCAT71(local_118._1_7_,(char)((int)uVar4 << 1));
              if (uVar4 != 0) goto LAB_007283c0;
            }
            else {
              uVar8 = (uVar4 | 0xf) + 1;
                    /* try { // try from 007283ac to 008283af has its CatchHandler @ 00728624 */
              pvVar12 = (void *)FUN_0086ab34(uVar8);
                    /* try { // try from 007283b0 to 008286d3 has its CatchHandler @ 00727f90 */
              local_118 = uVar8 | 1;
              local_110 = uVar4;
              local_108 = pvVar12;
LAB_007283c0:
              memmove(pvVar12,pvVar2,uVar4);
            }
            *(undefined1 *)((long)pvVar12 + uVar4) = 0;
            puVar9 = (ulong *)FUN_00826470(&local_118,&DAT_0016f5a3);
            local_f0 = (void *)puVar9[2];
            uStack_f8 = puVar9[1];
            local_100 = *puVar9;
            puVar9[1] = 0;
            puVar9[2] = 0;
            *puVar9 = 0;
            uVar8 = local_c0 >> 1 & 0x7f;
            pvVar2 = (void *)((ulong)&local_c0 | 1);
            if ((local_c0 & 1) != 0) {
              uVar8 = local_b8;
              pvVar2 = local_b0;
            }
            puVar9 = (ulong *)FUN_0081b7f0(&local_100,pvVar2,uVar8);
            local_d0 = (void *)puVar9[2];
            uStack_d8 = puVar9[1];
            local_e0 = *puVar9;
            puVar9[1] = 0;
            puVar9[2] = 0;
            *puVar9 = 0;
            FUN_00743048(param_1 + 0x1c0,&local_e0,&local_e0,&local_a8);
            if ((local_e0 & 1) != 0) {
              free(local_d0);
            }
            if ((local_100 & 1) != 0) {
              free(local_f0);
            }
            if ((local_118 & 1) != 0) {
              free(local_108);
            }
          }
          goto LAB_00728470;
        }
      }
      if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4a70(&local_c0);
      }
      goto LAB_007286f8;
    }
    lVar7 = FUN_00825de4(local_88,0x2f,0xffffffffffffffff);
    uVar8 = lVar7 + 1;
                    /* try { // try from 007281cc to 008281db has its CatchHandler @ 00728674 */
    uVar1 = (ulong)(local_88[0] >> 1);
    if ((local_88[0] & 1) != 0) {
      uVar1 = local_80;
    }
    uVar4 = uVar1 - uVar8;
    if (uVar1 < uVar8) goto LAB_0072853c;
    pvVar2 = (void *)((ulong)local_88 | 1);
    if ((local_88[0] & 1) != 0) {
      pvVar2 = local_78;
    }
    if (0xffffffffffffffef < uVar4) {
      if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_c0);
      }
      goto LAB_007286f8;
    }
                    /* try { // try from 007281f8 to 008281ff has its CatchHandler @ 00728684 */
    if (uVar4 < 0x17) {
      pvVar12 = (void *)((ulong)&local_c0 | 1);
      local_c0 = CONCAT71(local_c0._1_7_,(char)((int)uVar4 << 1));
      if (uVar1 != uVar8) goto LAB_007282bc;
    }
    else {
                    /* try { // try from 0072829c to 008282ab has its CatchHandler @ 00728680 */
      uVar1 = (uVar4 | 0xf) + 1;
      pvVar12 = (void *)FUN_0086ab34(uVar1);
      local_c0 = uVar1 | 1;
      local_b8 = uVar4;
      local_b0 = pvVar12;
LAB_007282bc:
                    /* try { // try from 007282c0 to 008282c3 has its CatchHandler @ 00728654 */
      memmove(pvVar12,(void *)((long)pvVar2 + uVar8),uVar4);
    }
    *(undefined1 *)((long)pvVar12 + uVar4) = 0;
    FUN_00743048(param_1 + 0x198,&local_c0,&local_c0,&local_a8);
LAB_00728470:
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
    puVar3 = *(undefined8 **)(param_1 + 0x160);
    if (puVar3 < *(undefined8 **)(param_1 + 0x168)) {
      uVar14 = param_2[1];
      uVar11 = *param_2;
      puVar10 = puVar3 + 10;
      puVar3[2] = param_2[2];
      puVar3[1] = uVar14;
      *puVar3 = uVar11;
      uVar11 = param_2[4];
      uVar8 = *puVar13;
      param_2[1] = 0;
      param_2[2] = 0;
      *param_2 = 0;
      puVar3[5] = param_2[5];
      puVar3[4] = uVar11;
      puVar3[3] = uVar8;
      uVar11 = *(undefined8 *)((long)param_2 + 0x3c);
      uVar15 = param_2[7];
      uVar14 = param_2[6];
      param_2[4] = 0;
      param_2[5] = 0;
      *puVar13 = 0;
      *(undefined8 *)((long)puVar3 + 0x44) = *(undefined8 *)((long)param_2 + 0x44);
      *(undefined8 *)((long)puVar3 + 0x3c) = uVar11;
      puVar3[7] = uVar15;
      puVar3[6] = uVar14;
    }
    else {
      puVar10 = (undefined8 *)FUN_00742714(param_1 + 0x158,param_2);
    }
    *(undefined8 **)(param_1 + 0x160) = puVar10;
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* try { // try from 00728144 to 0082814b has its CatchHandler @ 0072868c */
    return;
  }
LAB_007286f8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006286fc | FUN_007286fc */

void FUN_007286fc(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0086ac5c(0x10);
  FUN_00825718(uVar1,param_1);
                    /* try { // try from 00728728 to 0082872f has its CatchHandler @ 007287e4 */
                    /* try { // try from 00728730 to 00828797 has its CatchHandler @ 007286d4 */
                    /* WARNING: Subroutine does not return */
  FUN_0086ad7c(uVar1,&PTR_PTR_0087b328,FUN_00850f64);
}


/* ELF VA 0x00628750 | FUN_00728750 */

undefined8 * FUN_00728750(void)

{
  int iVar1;
  
  if (((DAT_0098a880 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a880), iVar1 != 0)) {
                    /* try { // try from 00728798 to 0082879f has its CatchHandler @ 007287b4 */
    FUN_0073665c();
                    /* try { // try from 007287a0 to 008287ff has its CatchHandler @ 007286d4 */
    if (DAT_0098ba11 != '\0') {
                    /* catch() { ... } // from try @ 00728798 with catch @ 007287b4 */
      DAT_0098b9d8 = DAT_0098b9d8 ^ 0xf1e90753b583fb01;
      DAT_0098b9e0 = DAT_0098b9e0 ^ 0xf1e90753b583fb01;
      DAT_0098ba11 = '\0';
      DAT_0098b9e8 = DAT_0098b9e8 ^ 0xf1e90753b583fb01;
      DAT_0098b9f0 = DAT_0098b9f0 ^ 0xf1e90753b583fb01;
      DAT_0098ba10 = DAT_0098ba10 ^ 1;
                    /* catch() { ... } // from try @ 00728728 with catch @ 007287e4 */
      DAT_0098b9f8 = DAT_0098b9f8 ^ 0xf1e90753b583fb01;
      DAT_0098ba00 = DAT_0098ba00 ^ 0xf1e90753b583fb01;
      DAT_0098ba08 = DAT_0098ba08 ^ 0xf1e90753b583fb01;
                    /* catch() { ... } // from try @ 0072884c with catch @ 00728800 */
    }
    DAT_0098a878 = &DAT_0098b9d8;
    FUN_00850a04(&DAT_0098a880);
    return DAT_0098a878;
  }
  return DAT_0098a878;
}


/* ELF VA 0x00628844 | FUN_00728844 */

/* WARNING: Type propagation algorithm not settling */

long FUN_00728844(long param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  void *__src;
  ulong uVar3;
  long lVar4;
  char *__src_00;
  bool bVar5;
  int iVar6;
  size_t sVar7;
  ulong *puVar8;
  long lVar9;
  void *pvVar10;
  void *pvVar11;
  ulong local_120;
  ulong uStack_118;
  void *local_110;
  ulong local_108;
  ulong local_100;
  void *local_f8;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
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
  
                    /* try { // try from 00728848 to 0082884b has its CatchHandler @ 007288e0 */
                    /* try { // try from 0072884c to 008288f7 has its CatchHandler @ 00728800 */
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if ((*param_2 & 1) == 0) {
    uStack_98 = param_2[1];
    local_a0 = *param_2;
    local_90 = (void *)param_2[2];
  }
  else {
    FUN_002f188c(&local_a0,param_2[2],param_2[1]);
  }
  FUN_007274b0(local_80,&local_a0,0);
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if (((DAT_0098a898 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0098a898), iVar6 != 0)) {
    FUN_00736938();
    DAT_0098a890 = (char *)FUN_00577630(&DAT_0098a724);
    FUN_00850a04(&DAT_0098a898);
  }
                    /* catch() { ... } // from try @ 00728848 with catch @ 007288e0 */
  __src_00 = DAT_0098a890;
  sVar7 = strlen(DAT_0098a890);
  if (0xffffffffffffffef < sVar7) {
    if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_b8);
    }
    goto LAB_00729274;
  }
                    /* catch() { ... } // from try @ 00728944 with catch @ 007288f8 */
  if (sVar7 < 0x17) {
    pvVar11 = (void *)((ulong)&local_b8 | 1);
    local_b8 = CONCAT71(local_b8._1_7_,(char)((int)sVar7 << 1));
    if (sVar7 != 0) goto LAB_0072893c;
  }
  else {
    uVar2 = (sVar7 | 0xf) + 1;
    pvVar11 = (void *)FUN_0086ab34(uVar2);
    local_b8 = uVar2 | 1;
    local_b0 = sVar7;
    local_a8 = pvVar11;
LAB_0072893c:
                    /* try { // try from 00728940 to 00828943 has its CatchHandler @ 00728a14 */
                    /* try { // try from 00728944 to 00828a2b has its CatchHandler @ 007288f8 */
    memmove(pvVar11,__src_00,sVar7);
  }
  uVar1 = local_b8;
  *(undefined1 *)((long)pvVar11 + sVar7) = 0;
  bVar5 = false;
  uVar2 = (ulong)(local_80[0] >> 1);
  if ((local_80[0] & 1) != 0) {
    uVar2 = local_78;
  }
  uVar3 = local_b8 >> 1 & 0x7f;
  if ((local_b8 & 1) != 0) {
    uVar3 = local_b0;
  }
  if (uVar3 <= uVar2) {
    if (uVar3 == 0xffffffffffffffff) {
      if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4a70(local_80);
      }
      goto LAB_00729274;
    }
    pvVar11 = (void *)((ulong)&local_b8 | 1);
    if ((local_b8 & 1) != 0) {
      pvVar11 = local_a8;
    }
    pvVar10 = (void *)((ulong)local_80 | 1);
    if ((local_80[0] & 1) != 0) {
      pvVar10 = local_70;
    }
    iVar6 = memcmp((void *)((long)pvVar10 + (uVar2 - uVar3)),pvVar11,uVar3);
    bVar5 = iVar6 == 0;
  }
  if ((uVar1 & 1) != 0) {
    free(local_a8);
  }
  if (bVar5) {
    uVar2 = (ulong)(local_80[0] >> 1);
    if ((local_80[0] & 1) != 0) {
      uVar2 = local_78;
    }
    FUN_00826660(local_80,uVar2 - 4,0);
  }
  uVar2 = (ulong)(byte)((byte)*param_3 >> 1);
  if (((byte)*param_3 & 1) != 0) {
    uVar2 = param_3[1];
  }
  if (uVar2 == 0) {
LAB_00728de4:
    lVar9 = FUN_007428f0(param_1 + 0x170,local_80);
    if (lVar9 == 0) {
      iVar6 = FUN_00826168(local_80,0,5,"__db/");
      if (iVar6 != 0) {
                    /* catch() { ... } // from try @ 00728df8 with catch @ 00728e74 */
        lVar9 = FUN_00825de4(local_80,0x2f,0xffffffffffffffff);
        uVar2 = lVar9 + 1;
                    /* try { // try from 00728e8c to 00829133 has its CatchHandler @ 00728e8c
                       catch() { ... } // from try @ 00728e8c with catch @ 00728e8c
                       catch() { ... } // from try @ 0072913c with catch @ 00728e8c
                       catch() { ... } // from try @ 00729190 with catch @ 00728e8c
                       catch() { ... } // from try @ 0072926c with catch @ 00728e8c
                       catch() { ... } // from try @ 007292c0 with catch @ 00728e8c
                       catch() { ... } // from try @ 00729350 with catch @ 00728e8c
                       catch() { ... } // from try @ 007293a4 with catch @ 00728e8c
                       catch() { ... } // from try @ 007294dc with catch @ 00728e8c
                       catch() { ... } // from try @ 0072956c with catch @ 00728e8c
                       catch() { ... } // from try @ 007295c0 with catch @ 00728e8c
                       catch() { ... } // from try @ 007295f4 with catch @ 00728e8c
                       catch() { ... } // from try @ 00729628 with catch @ 00728e8c
                       catch() { ... } // from try @ 0072998c with catch @ 00728e8c */
        uVar1 = (ulong)(local_80[0] >> 1);
        if ((local_80[0] & 1) != 0) {
          uVar1 = local_78;
        }
        uVar3 = uVar1 - uVar2;
        if (uVar1 < uVar2) {
          if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4a70(&local_b8);
          }
          goto LAB_00729274;
        }
        pvVar11 = (void *)((ulong)local_80 | 1);
        if ((local_80[0] & 1) != 0) {
          pvVar11 = local_70;
        }
        if (0xffffffffffffffef < uVar3) {
          if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_b8);
          }
          goto LAB_00729274;
        }
        if (uVar3 < 0x17) {
          pvVar10 = (void *)((ulong)&local_b8 | 1);
          local_b8 = CONCAT71(local_b8._1_7_,(char)((int)uVar3 << 1));
          if (uVar1 != uVar2) goto LAB_00728efc;
        }
        else {
          uVar1 = (uVar3 | 0xf) + 1;
          pvVar10 = (void *)FUN_0086ab34(uVar1);
          local_b8 = uVar1 | 1;
          local_b0 = uVar3;
          local_a8 = pvVar10;
LAB_00728efc:
          memmove(pvVar10,(void *)((long)pvVar11 + uVar2),uVar3);
        }
        *(undefined1 *)((long)pvVar10 + uVar3) = 0;
        lVar9 = FUN_007428f0(param_1 + 0x198,&local_b8);
        if ((local_b8 & 1) != 0) {
          free(local_a8);
        }
        if (lVar9 != 0) goto LAB_00728df4;
      }
      lVar9 = 0;
    }
    else {
LAB_00728df4:
                    /* try { // try from 00728df8 to 00828dfb has its CatchHandler @ 00728e74 */
                    /* try { // try from 00728dfc to 00828e8b has its CatchHandler @ 00728db0 */
      lVar9 = *(long *)(param_1 + 0x158) + *(long *)(lVar9 + 0x28) * 0x50;
    }
  }
  else {
                    /* catch() { ... } // from try @ 00728940 with catch @ 00728a14 */
    FUN_007279a0(&local_b8,param_3);
    if ((*param_3 & 1) == 0) {
      uStack_118 = param_3[1];
      local_120 = *param_3;
      local_110 = (void *)param_3[2];
                    /* catch() { ... } // from try @ 00728a78 with catch @ 00728a2c */
    }
    else {
      FUN_002f188c(&local_120,param_3[2],param_3[1]);
    }
    FUN_007274b0(&local_108,&local_120,0);
    puVar8 = (ulong *)FUN_00826470(&local_108,&DAT_001727fb);
    local_e0 = (void *)puVar8[2];
    uStack_e8 = puVar8[1];
    local_f0 = *puVar8;
    pvVar11 = (void *)((ulong)local_80 | 1);
                    /* try { // try from 00728a74 to 00828a77 has its CatchHandler @ 00728b28 */
                    /* try { // try from 00728a78 to 00828b3f has its CatchHandler @ 00728a2c */
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
    uVar2 = (ulong)(local_80[0] >> 1);
    pvVar10 = pvVar11;
    if ((local_80[0] & 1) != 0) {
      uVar2 = local_78;
      pvVar10 = local_70;
    }
    puVar8 = (ulong *)FUN_0081b7f0(&local_f0,pvVar10,uVar2);
    local_c0 = (void *)puVar8[2];
    uStack_c8 = puVar8[1];
    local_d0 = *puVar8;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
    lVar9 = FUN_0037ca84(param_1 + 0x1e8,&local_d0);
    if ((local_d0 & 1) == 0) {
      if ((local_f0 & 1) == 0) goto LAB_00728adc;
LAB_00728b0c:
      free(local_e0);
      if ((local_108 & 1) != 0) goto LAB_00728b1c;
LAB_00728ae4:
      if ((local_120 & 1) == 0) goto LAB_00728aec;
LAB_00728b2c:
      free(local_110);
      if (param_1 + 0x1f0 != lVar9) goto LAB_00728b40;
LAB_00728b54:
      FUN_0081c2fc(&local_108,"__db/",&local_b8);
      puVar8 = (ulong *)FUN_00826470(&local_108,&DAT_0016f5a3);
      local_e0 = (void *)puVar8[2];
      uStack_e8 = puVar8[1];
      local_f0 = *puVar8;
      puVar8[1] = 0;
      puVar8[2] = 0;
      *puVar8 = 0;
      uVar2 = (ulong)(local_80[0] >> 1);
      pvVar10 = pvVar11;
      if ((local_80[0] & 1) != 0) {
        uVar2 = local_78;
        pvVar10 = local_70;
      }
      puVar8 = (ulong *)FUN_0081b7f0(&local_f0,pvVar10,uVar2);
      local_c0 = (void *)puVar8[2];
      uStack_c8 = puVar8[1];
      local_d0 = *puVar8;
      puVar8[1] = 0;
      puVar8[2] = 0;
      *puVar8 = 0;
      lVar9 = FUN_007428f0(param_1 + 0x170,&local_d0);
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
      uVar2 = local_b8;
      if ((local_108 & 1) != 0) {
        free(local_f8);
        uVar2 = local_b8;
      }
      local_b8 = uVar2;
      if (lVar9 != 0) goto LAB_00728dbc;
      sVar7 = uVar2 >> 1 & 0x7f;
      if ((uVar2 & 1) != 0) {
        sVar7 = local_b0;
      }
      uVar1 = sVar7 + 1;
      if (0xffffffffffffffef < uVar1) {
        if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_f0);
        }
        goto LAB_00729274;
      }
      if (uVar1 < 0x17) {
        uStack_e8 = 0;
        pvVar10 = (void *)((ulong)&local_f0 | 1);
        local_e0 = (void *)0x0;
        local_f0 = (ulong)(byte)((int)uVar1 << 1);
        if (sVar7 != 0) goto LAB_00728c8c;
      }
      else {
        uVar3 = (uVar1 | 0xf) + 1;
        pvVar10 = (void *)FUN_0086ab34(uVar3);
        local_f0 = uVar3 | 1;
                    /* catch() { ... } // from try @ 00728cd0 with catch @ 00728c84 */
        uStack_e8 = uVar1;
        local_e0 = pvVar10;
LAB_00728c8c:
        __src = (void *)((ulong)&local_b8 | 1);
        if ((uVar2 & 1) != 0) {
          __src = local_a8;
        }
        memmove(pvVar10,__src,sVar7);
      }
      *(undefined2 *)((long)pvVar10 + sVar7) = 0x2f;
      lVar9 = FUN_00825de4(local_80,0x2f,0xffffffffffffffff);
                    /* try { // try from 00728ccc to 00828ccf has its CatchHandler @ 00728d98 */
      uVar2 = lVar9 + 1;
                    /* try { // try from 00728cd0 to 00828daf has its CatchHandler @ 00728c84 */
      uVar1 = (ulong)(local_80[0] >> 1);
      if ((local_80[0] & 1) != 0) {
        uVar1 = local_78;
      }
      uVar3 = uVar1 - uVar2;
      if (uVar1 < uVar2) {
        if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4a70(&local_108);
        }
        goto LAB_00729274;
      }
      if ((local_80[0] & 1) != 0) {
        pvVar11 = local_70;
      }
      if (0xffffffffffffffef < uVar3) {
        if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_108);
        }
        goto LAB_00729274;
      }
      if (uVar3 < 0x17) {
        pvVar10 = (void *)((ulong)&local_108 | 1);
        local_108 = CONCAT71(local_108._1_7_,(char)((int)uVar3 << 1));
        if (uVar1 != uVar2) goto LAB_00728d3c;
      }
      else {
        uVar1 = (uVar3 | 0xf) + 1;
        pvVar10 = (void *)FUN_0086ab34(uVar1);
        local_108 = uVar1 | 1;
        local_100 = uVar3;
        local_f8 = pvVar10;
LAB_00728d3c:
        memmove(pvVar10,(void *)((long)pvVar11 + uVar2),uVar3);
      }
      *(undefined1 *)((long)pvVar10 + uVar3) = 0;
      uVar2 = local_108 >> 1 & 0x7f;
      pvVar11 = (void *)((ulong)&local_108 | 1);
      if ((local_108 & 1) != 0) {
        uVar2 = local_100;
        pvVar11 = local_f8;
      }
      puVar8 = (ulong *)FUN_0081b7f0(&local_f0,pvVar11,uVar2);
      local_c0 = (void *)puVar8[2];
      uStack_c8 = puVar8[1];
      local_d0 = *puVar8;
      puVar8[1] = 0;
      puVar8[2] = 0;
      *puVar8 = 0;
                    /* catch() { ... } // from try @ 00728ccc with catch @ 00728d98 */
      lVar9 = FUN_007428f0(param_1 + 0x1c0,&local_d0);
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
      if ((local_108 & 1) != 0) {
        free(local_f8);
      }
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
      if (lVar9 != 0) goto LAB_00728dbc;
      bVar5 = true;
      lVar9 = 0;
    }
    else {
      free(local_c0);
      if ((local_f0 & 1) != 0) goto LAB_00728b0c;
LAB_00728adc:
      if ((local_108 & 1) == 0) goto LAB_00728ae4;
LAB_00728b1c:
      free(local_f8);
                    /* catch() { ... } // from try @ 00728a74 with catch @ 00728b28 */
      if ((local_120 & 1) != 0) goto LAB_00728b2c;
LAB_00728aec:
      if (param_1 + 0x1f0 == lVar9) goto LAB_00728b54;
LAB_00728b40:
      lVar9 = FUN_007428f0(param_1 + 0x170,lVar9 + 0x38);
      if (lVar9 == 0) goto LAB_00728b54;
LAB_00728dbc:
      bVar5 = false;
      lVar9 = *(long *)(param_1 + 0x158) + *(long *)(lVar9 + 0x28) * 0x50;
    }
    if ((local_b8 & 1) != 0) {
      free(local_a8);
    }
    if (bVar5) goto LAB_00728de4;
  }
  if ((local_80[0] & 1) != 0) {
    free(local_70);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return lVar9;
  }
LAB_00729274:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00629278 | FUN_00729278 */

void FUN_00729278(long param_1,long param_2)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  bool bVar4;
  long lVar5;
  void *__ptr;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  void *pvVar9;
  ulong *puVar10;
  long *plVar11;
  void *pvVar12;
  ulong *puVar13;
  long lVar14;
  long *plVar15;
  long **local_c8;
  long *plStack_c0;
  long local_b8;
  long local_b0;
  long **pplStack_a8;
  undefined8 local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  long *local_70;
  long *local_68;
  long *local_60;
  long local_58;
  
                    /* try { // try from 00729290 to 0082929f has its CatchHandler @ 00729a50 */
  lVar2 = tpidr_el0;
                    /* try { // try from 007292a0 to 008292bf has its CatchHandler @ 00729a70 */
  local_58 = *(long *)(lVar2 + 0x28);
  puVar10 = *(ulong **)(param_2 + 0x200);
  puVar13 = *(ulong **)(param_2 + 0x208);
  if (puVar10 != puVar13) {
                    /* try { // try from 007292c0 to 00829347 has its CatchHandler @ 00728e8c */
    do {
      if ((*puVar10 & 1) == 0) {
        local_80 = (void *)puVar10[2];
        uStack_88 = puVar10[1];
        local_90 = *puVar10;
      }
      else {
        FUN_002f188c(&local_90,puVar10[2],puVar10[1]);
      }
      FUN_007274b0(&local_70,&local_90,1);
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      local_b0 = param_1;
      pplStack_a8 = &local_70;
      FUN_007297b8(&local_b0,param_1 + 0x170);
      FUN_007297b8(&local_b0,param_1 + 0x198);
                    /* try { // try from 00729348 to 0082934f has its CatchHandler @ 00729a48 */
      FUN_007297b8(&local_b0,param_1 + 0x1c0);
                    /* try { // try from 00729350 to 00829373 has its CatchHandler @ 00728e8c */
      if (((ulong)local_70 & 1) != 0) {
        free(local_60);
      }
      puVar10 = puVar10 + 3;
    } while (puVar10 != puVar13);
  }
                    /* try { // try from 00729374 to 00829383 has its CatchHandler @ 00729a44 */
  lVar14 = (*(long *)(param_1 + 0x160) - *(long *)(param_1 + 0x158) >> 4) * -0x3333333333333333;
                    /* try { // try from 00729384 to 008293a3 has its CatchHandler @ 00729a54 */
  if ((ulong)(lVar14 + (*(long *)(param_2 + 0x160) - *(long *)(param_2 + 0x158) >> 4) *
                       -0x3333333333333333) < 0x30d41) {
    for (plVar8 = *(long **)(param_1 + 0x180); plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
      local_70 = (long *)0x0;
      local_68 = (long *)0x0;
      local_60 = (long *)0x0;
      lVar5 = FUN_00728844(param_2,plVar8 + 2,&local_70);
      if (lVar5 != 0) {
        plVar8[5] = lVar14 + (lVar5 - *(long *)(param_2 + 0x158) >> 4) * -0x3333333333333333;
      }
    }
    plVar8 = (long *)(param_1 + 0x158);
    for (plVar11 = *(long **)(param_1 + 0x1a8); plVar11 != (long *)0x0; plVar11 = (long *)*plVar11)
    {
      local_70 = (long *)0x0;
      local_68 = (long *)0x0;
      local_60 = (long *)0x0;
      lVar5 = FUN_00728844(param_2,plVar11 + 2,&local_70);
      if (lVar5 != 0) {
        plVar11[5] = lVar14 + (lVar5 - *(long *)(param_2 + 0x158) >> 4) * -0x3333333333333333;
      }
    }
    FUN_007434e8(plVar8,*(undefined8 *)(param_1 + 0x160),*(long *)(param_2 + 0x158),
                 *(long *)(param_2 + 0x160),
                 (*(long *)(param_2 + 0x160) - *(long *)(param_2 + 0x158) >> 4) *
                 -0x3333333333333333);
    for (plVar11 = *(long **)(param_2 + 0x180); plVar11 != (long *)0x0; plVar11 = (long *)*plVar11)
    {
      lVar7 = plVar11[5];
      local_70 = plVar11 + 2;
      lVar5 = FUN_00743b64(param_1 + 0x170,local_70,&DAT_0017b004,&local_70,&local_b0);
      *(long *)(lVar5 + 0x28) = lVar7 + lVar14;
    }
    for (plVar11 = *(long **)(param_2 + 0x1a8); plVar11 != (long *)0x0; plVar11 = (long *)*plVar11)
    {
      lVar7 = plVar11[5];
      local_70 = plVar11 + 2;
                    /* try { // try from 007294cc to 008294db has its CatchHandler @ 00729a14 */
      lVar5 = FUN_00743b64(param_1 + 0x198,local_70,&DAT_0017b004,&local_70,&local_b0);
      *(long *)(lVar5 + 0x28) = lVar7 + lVar14;
                    /* try { // try from 007294dc to 00829563 has its CatchHandler @ 00728e8c */
    }
    for (plVar11 = *(long **)(param_2 + 0x1d0); plVar11 != (long *)0x0; plVar11 = (long *)*plVar11)
    {
      lVar7 = plVar11[5];
      local_70 = plVar11 + 2;
      lVar5 = FUN_00743b64(param_1 + 0x1c0,local_70,&DAT_0017b004,&local_70,&local_b0);
      *(long *)(lVar5 + 0x28) = lVar7 + lVar14;
    }
    plVar11 = *(long **)(param_2 + 0x1e8);
    while (plVar11 != (long *)(param_2 + 0x1f0)) {
      local_70 = plVar11 + 4;
      lVar14 = FUN_003937d4(param_1 + 0x1e8,local_70,&DAT_0017b004,&local_70,&local_b0);
                    /* try { // try from 00729564 to 0082956b has its CatchHandler @ 00729a38 */
                    /* try { // try from 0072956c to 0082958f has its CatchHandler @ 00728e8c */
      FUN_00826250(lVar14 + 0x38,plVar11 + 7);
      plVar3 = (long *)plVar11[1];
      plVar15 = plVar11;
      if ((long *)plVar11[1] == (long *)0x0) {
        do {
          plVar11 = (long *)plVar15[2];
                    /* try { // try from 00729590 to 0082959f has its CatchHandler @ 00729a34 */
          bVar4 = (long *)*plVar11 != plVar15;
          plVar15 = plVar11;
        } while (bVar4);
      }
      else {
        do {
          plVar11 = plVar3;
          plVar3 = (long *)*plVar11;
        } while ((long *)*plVar11 != (long *)0x0);
      }
    }
                    /* try { // try from 007295a0 to 008295bf has its CatchHandler @ 00729a40 */
    local_68 = (long *)0x0;
    local_60 = (long *)0x0;
    local_70 = (long *)0x0;
    lVar14 = *(long *)(param_1 + 0x160) - *(long *)(param_1 + 0x158);
    if (lVar14 != 0) {
      lVar14 = lVar14 >> 4;
                    /* try { // try from 007295c0 to 008295d3 has its CatchHandler @ 00728e8c */
      if ((ulong)(lVar14 * -0x3333333333333333) >> 0x3d != 0) goto LAB_00729714;
                    /* try { // try from 007295d4 to 008295e3 has its CatchHandler @ 00729a2c */
      local_70 = (long *)FUN_0086ab34(lVar14 * 0x6666666666666668);
      plVar11 = local_70 + lVar14 * 0xccccccccccccccd;
      local_60 = plVar11;
                    /* try { // try from 007295e4 to 008295f3 has its CatchHandler @ 00729a10 */
      memset(local_70,0xff,lVar14 * 0x6666666666666668);
      local_68 = plVar11;
    }
                    /* try { // try from 007295f4 to 00829607 has its CatchHandler @ 00728e8c */
    local_c8 = &local_70;
    plStack_c0 = &local_b0;
    local_b0 = 0;
    pplStack_a8 = (long **)0x0;
    local_a0 = 0;
                    /* try { // try from 00729608 to 00829617 has its CatchHandler @ 00729a24 */
    local_b8 = param_1;
    FUN_00729af4(&local_c8,*(undefined8 *)(param_1 + 0x180));
                    /* try { // try from 00729618 to 00829627 has its CatchHandler @ 00729a0c */
    FUN_00729af4(&local_c8,*(undefined8 *)(param_1 + 0x1a8));
                    /* try { // try from 00729628 to 00829653 has its CatchHandler @ 00728e8c */
    FUN_00729af4(&local_c8,*(undefined8 *)(param_1 + 0x1d0));
    pvVar9 = (void *)*plVar8;
    if (pvVar9 != (void *)0x0) {
      pvVar12 = *(void **)(param_1 + 0x160);
      __ptr = pvVar9;
      if (pvVar12 != pvVar9) {
        do {
          if ((*(byte *)((long)pvVar12 + -0x38) & 1) == 0) {
            bVar1 = *(byte *)((long)pvVar12 + -0x50);
          }
          else {
            free(*(void **)((long)pvVar12 + -0x28));
            bVar1 = *(byte *)((long)pvVar12 + -0x50);
          }
          if ((bVar1 & 1) != 0) {
            free(*(void **)((long)pvVar12 + -0x40));
          }
          pvVar12 = (void *)((long)pvVar12 + -0x50);
                    /* try { // try from 00729654 to 00829657 has its CatchHandler @ 007299f8 */
        } while (pvVar12 != pvVar9);
        __ptr = (void *)*plVar8;
      }
                    /* try { // try from 0072968c to 0082968f has its CatchHandler @ 007299e4 */
      *(void **)(param_1 + 0x160) = pvVar9;
      free(__ptr);
      *plVar8 = 0;
      *(undefined8 *)(param_1 + 0x160) = 0;
      *(undefined8 *)(param_1 + 0x168) = 0;
    }
    *(long ***)(param_1 + 0x160) = pplStack_a8;
    *plVar8 = local_b0;
    *(undefined8 *)(param_1 + 0x168) = local_a0;
    if (local_70 != (long *)0x0) {
      local_68 = local_70;
      free(local_70);
    }
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
  else {
    uVar6 = FUN_00729a2c();
    FUN_002c318c(&local_70,uVar6);
    if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_007297b4;
    FUN_007286fc(&local_70);
LAB_00729714:
                    /* try { // try from 00729720 to 00829727 has its CatchHandler @ 00729a68 */
    if (*(long *)(lVar2 + 0x28) == local_58) {
      uVar6 = FUN_003d8f2c(&local_70);
      if (((ulong)local_70 & 1) != 0) {
                    /* try { // try from 00729738 to 0082973b has its CatchHandler @ 007299d4 */
        free(local_60);
      }
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar6);
      }
    }
  }
LAB_007297b4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006297b8 | FUN_007297b8 */

/* WARNING: Type propagation algorithm not settling */

void FUN_007297b8(long *param_1,long param_2)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  void *pvVar4;
  bool bVar5;
  int iVar6;
  undefined8 uVar7;
  long lVar8;
  byte *pbVar9;
  ulong uVar10;
  ulong uVar11;
  byte *__s2;
  long *plVar12;
  long *plVar13;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  void *local_80;
  size_t local_78;
  char local_70;
  undefined7 uStack_6f;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*(long **)(param_2 + 0x10) != (long *)0x0) {
                    /* try { // try from 007297f4 to 008297fb has its CatchHandler @ 00729a60 */
    plVar12 = *(long **)(param_2 + 0x10);
                    /* try { // try from 0072980c to 0082980f has its CatchHandler @ 007299c4 */
    do {
      while( true ) {
        lVar8 = *param_1;
        uVar11 = (*(long *)(lVar8 + 0x160) - *(long *)(lVar8 + 0x158) >> 4) * -0x3333333333333333;
        uVar10 = plVar12[5];
        if (uVar11 < uVar10 || uVar11 - uVar10 == 0) {
                    /* catch() { ... } // from try @ 0072968c with catch @ 007299e4 */
          if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 00729654 with catch @ 007299f8 */
            uVar7 = FUN_007369c0(lVar8 + 0x158);
            if ((local_a0 & 1) != 0) {
                    /* catch() { ... } // from try @ 00729618 with catch @ 00729a0c */
              free(local_90);
            }
                    /* catch() { ... } // from try @ 007295e4 with catch @ 00729a10 */
                    /* catch() { ... } // from try @ 007294cc with catch @ 00729a14 */
            if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00729608 with catch @ 00729a24 */
              FUN_0086d5ac(uVar7);
            }
          }
          goto LAB_00729a28;
        }
        lVar8 = *(long *)(lVar8 + 0x158) + uVar10 * 0x50;
        if ((*(byte *)(lVar8 + 0x18) & 1) == 0) {
                    /* try { // try from 00729844 to 00829847 has its CatchHandler @ 007299b0 */
          local_90 = *(void **)(lVar8 + 0x28);
          uStack_98 = *(undefined8 *)(lVar8 + 0x20);
          local_a0 = *(ulong *)(lVar8 + 0x18);
        }
        else {
          FUN_002f188c(&local_a0,*(undefined8 *)(lVar8 + 0x28),*(undefined8 *)(lVar8 + 0x20));
        }
        FUN_007274b0(&local_80,&local_a0,1);
        pbVar9 = (byte *)param_1[1];
        bVar2 = *pbVar9;
        uVar11 = (ulong)((byte)local_80 >> 1);
        uVar10 = uVar11;
        if (((ulong)local_80 & 1) != 0) {
          uVar10 = local_78;
        }
        uVar1 = (ulong)(bVar2 >> 1);
        if ((bVar2 & 1) != 0) {
          uVar1 = *(ulong *)(pbVar9 + 8);
        }
        if (uVar10 != uVar1) break;
        __s2 = *(byte **)(pbVar9 + 0x10);
                    /* try { // try from 007298ac to 008298b3 has its CatchHandler @ 00729a48 */
        if ((bVar2 & 1) == 0) {
          __s2 = pbVar9 + 1;
        }
        if (((ulong)local_80 & 1) == 0) {
          pbVar9 = (byte *)((ulong)&local_80 | 1);
          if (1 < (byte)local_80) {
            do {
                    /* try { // try from 00729984 to 0082998b has its CatchHandler @ 00729a38 */
              uVar11 = uVar11 - 1;
                    /* catch() { ... } // from try @ 007298fc with catch @ 0072998c
                       try { // try from 0072998c to 00829abf has its CatchHandler @ 00728e8c */
              bVar5 = *pbVar9 == *__s2;
                    /* catch() { ... } // from try @ 007298c4 with catch @ 007299a0 */
              if (!bVar5) break;
              __s2 = __s2 + 1;
              pbVar9 = pbVar9 + 1;
            } while (uVar11 != 0);
            goto LAB_007298d4;
          }
          bVar5 = true;
                    /* try { // try from 007298c4 to 008298c7 has its CatchHandler @ 007299a0 */
        }
        else {
          pvVar4 = (void *)CONCAT71(uStack_6f,local_70);
          iVar6 = memcmp(pvVar4,__s2,local_78);
          bVar5 = iVar6 == 0;
          free(pvVar4);
        }
joined_r0x00729920:
        if ((local_a0 & 1) != 0) goto LAB_00729924;
LAB_007298e0:
        if (!bVar5) goto LAB_00729810;
LAB_00729930:
        plVar13 = (long *)*plVar12;
        FUN_007369d8(&local_80,param_2,plVar12);
        pvVar4 = local_80;
        local_80 = (void *)0x0;
        if (pvVar4 != (void *)0x0) {
          if ((local_70 != '\0') && ((*(byte *)((long)pvVar4 + 0x10) & 1) != 0)) {
            free(*(void **)((long)pvVar4 + 0x20));
          }
          free(pvVar4);
        }
        plVar12 = plVar13;
        if (plVar13 == (long *)0x0) goto LAB_007299b0;
      }
      bVar5 = false;
LAB_007298d4:
      if (((ulong)local_80 & 1) != 0) {
        free((void *)CONCAT71(uStack_6f,local_70));
        goto joined_r0x00729920;
      }
      if ((local_a0 & 1) == 0) goto LAB_007298e0;
LAB_00729924:
      free(local_90);
      if (bVar5) goto LAB_00729930;
LAB_00729810:
      plVar12 = (long *)*plVar12;
    } while (plVar12 != (long *)0x0);
  }
LAB_007299b0:
                    /* catch() { ... } // from try @ 00729844 with catch @ 007299b0 */
  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 0072980c with catch @ 007299c4 */
                    /* catch() { ... } // from try @ 00729738 with catch @ 007299d4 */
    return;
  }
LAB_00729a28:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00629a2c | FUN_00729a2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00729a2c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00729590 with catch @ 00729a34 */
                    /* catch() { ... } // from try @ 00729564 with catch @ 00729a38
                       catch() { ... } // from try @ 00729984 with catch @ 00729a38 */
                    /* catch() { ... } // from try @ 007295a0 with catch @ 00729a40 */
                    /* catch() { ... } // from try @ 00729374 with catch @ 00729a44 */
                    /* catch() { ... } // from try @ 00729348 with catch @ 00729a48
                       catch() { ... } // from try @ 007298ac with catch @ 00729a48 */
                    /* catch() { ... } // from try @ 00729134 with catch @ 00729a68
                       catch() { ... } // from try @ 00729720 with catch @ 00729a68 */
                    /* catch() { ... } // from try @ 007292a0 with catch @ 00729a70 */
  if (((DAT_0098a8b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a8b0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00729170 with catch @ 00729a74 */
    FUN_00736b10();
    if (DAT_0098b810 != '\0') {
      DAT_0098b810 = '\0';
      _DAT_0098b7e0 = _DAT_0098b7e0 ^ 0xf9cd29a35feda7c1;
      uRam000000000098b7e8 = uRam000000000098b7e8 ^ 0xf9cd29a35feda7c1;
      _DAT_0098b7f0 = _DAT_0098b7f0 ^ 0xf9cd29a35feda7c1;
      uRam000000000098b7f8 = uRam000000000098b7f8 ^ 0xf9cd29a35feda7c1;
      _DAT_0098b800 = _DAT_0098b800 ^ 0xf9cd29a35feda7c1;
      uRam000000000098b808 = uRam000000000098b808 ^ 0xf9cd29a35feda7c1;
    }
    DAT_0098a8a8 = &DAT_0098b7e0;
                    /* catch() { ... } // from try @ 00729ca0 with catch @ 00729ac0 */
    FUN_00850a04(&DAT_0098a8b0);
    return DAT_0098a8a8;
  }
                    /* catch() { ... } // from try @ 00729290 with catch @ 00729a50 */
                    /* catch() { ... } // from try @ 00729384 with catch @ 00729a54 */
                    /* catch() { ... } // from try @ 00729160 with catch @ 00729a58 */
                    /* catch() { ... } // from try @ 00729264 with catch @ 00729a60
                       catch() { ... } // from try @ 007297f4 with catch @ 00729a60 */
  return DAT_0098a8a8;
}


/* ELF VA 0x00629af4 | FUN_00729af4 */

void FUN_00729af4(undefined8 *param_1,long *param_2)

{
  long lVar1;
  undefined8 uVar2;
  byte *pbVar3;
  long lVar4;
  long lVar5;
  long extraout_x8;
  ulong uVar6;
  long *unaff_x21;
  byte *unaff_x22;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  while( true ) {
    if (param_2 == (long *)0x0) {
      return;
    }
    uVar7 = param_2[5];
    lVar1 = *(long *)*param_1;
    if ((ulong)(((long *)*param_1)[1] - lVar1 >> 3) <= uVar7) break;
    lVar4 = *(long *)(lVar1 + uVar7 * 8);
    if (lVar4 == -1) {
      unaff_x21 = (long *)param_1[1];
      lVar4 = param_1[2];
      unaff_x22 = (byte *)unaff_x21[1];
      lVar5 = *(long *)(lVar4 + 0x158);
      uVar6 = (*(long *)(lVar4 + 0x160) - lVar5 >> 4) * -0x3333333333333333;
      *(long *)(lVar1 + uVar7 * 8) = ((long)unaff_x22 - *unaff_x21 >> 4) * -0x3333333333333333;
      uVar8 = param_2[5];
      if (uVar6 < uVar8 || uVar6 - uVar8 == 0) goto LAB_00729c54;
      pbVar3 = (byte *)(lVar5 + uVar8 * 0x50);
      if (unaff_x22 < (byte *)unaff_x21[2]) {
        if ((*pbVar3 & 1) == 0) {
          uVar9 = *(undefined8 *)(pbVar3 + 8);
          uVar2 = *(undefined8 *)pbVar3;
          *(undefined8 *)(unaff_x22 + 0x10) = *(undefined8 *)(pbVar3 + 0x10);
          *(undefined8 *)(unaff_x22 + 8) = uVar9;
          *(undefined8 *)unaff_x22 = uVar2;
        }
        else {
          FUN_002f188c(unaff_x22,*(undefined8 *)(pbVar3 + 0x10),*(undefined8 *)(pbVar3 + 8));
        }
        lVar4 = lVar5 + uVar8 * 0x50;
        if ((*(byte *)(lVar4 + 0x18) & 1) == 0) {
          uVar9 = *(undefined8 *)(lVar4 + 0x20);
          uVar2 = *(undefined8 *)(lVar4 + 0x18);
          *(undefined8 *)(unaff_x22 + 0x28) = *(undefined8 *)(lVar4 + 0x28);
          *(undefined8 *)(unaff_x22 + 0x20) = uVar9;
          *(undefined8 *)(unaff_x22 + 0x18) = uVar2;
        }
        else {
          lVar4 = lVar5 + uVar8 * 0x50;
          FUN_002f188c(unaff_x22 + 0x18,*(undefined8 *)(lVar4 + 0x28),*(undefined8 *)(lVar4 + 0x20))
          ;
        }
        lVar5 = lVar5 + uVar8 * 0x50;
        pbVar3 = unaff_x22 + 0x50;
        uVar2 = *(undefined8 *)(lVar5 + 0x3c);
        uVar10 = *(undefined8 *)(lVar5 + 0x38);
        uVar9 = *(undefined8 *)(lVar5 + 0x30);
        *(undefined8 *)(unaff_x22 + 0x44) = *(undefined8 *)(lVar5 + 0x44);
        *(undefined8 *)(unaff_x22 + 0x3c) = uVar2;
        *(undefined8 *)(unaff_x22 + 0x38) = uVar10;
        *(undefined8 *)(unaff_x22 + 0x30) = uVar9;
        unaff_x21[1] = (long)pbVar3;
      }
      else {
        pbVar3 = (byte *)FUN_00736db0(unaff_x21);
      }
      lVar4 = *(long *)(lVar1 + uVar7 * 8);
      unaff_x21[1] = (long)pbVar3;
    }
    param_2[5] = lVar4;
    param_2 = (long *)*param_2;
  }
  FUN_00736d98();
  lVar4 = extraout_x8;
LAB_00729c54:
  uVar2 = FUN_007369c0(lVar4 + 0x158);
  if ((*unaff_x22 & 1) != 0) {
    free(*(void **)(unaff_x22 + 0x10));
    unaff_x21[1] = (long)unaff_x22;
                    /* WARNING: Subroutine does not return */
    FUN_0086d5ac(uVar2);
  }
  unaff_x21[1] = (long)unaff_x22;
                    /* WARNING: Subroutine does not return */
  FUN_0086d5ac(uVar2);
}


/* ELF VA 0x00629c8c | FUN_00729c8c */

ulong FUN_00729c8c(long param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
                    /* try { // try from 00729c98 to 00829c9f has its CatchHandler @ 00729d0c */
                    /* try { // try from 00729ca0 to 00829d23 has its CatchHandler @ 00729ac0 */
  if (param_1 == 0) {
    lVar1 = 0;
  }
  else {
    lVar1 = FUN_00728844(param_1,param_3,param_4);
  }
  if (param_2 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = FUN_00728844(param_2,param_3,param_4);
    if ((lVar1 != 0) && (lVar2 != 0)) {
      uVar3 = FUN_0072730c(lVar1);
      return uVar3;
    }
  }
                    /* catch() { ... } // from try @ 00729c98 with catch @ 00729d0c */
  return (ulong)(lVar1 == lVar2);
}


/* ELF VA 0x00629d20 | FUN_00729d20 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00729d20(long *param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  char *__src;
  undefined8 *puVar9;
  int iVar10;
  size_t __n;
  ulong *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  ulong uVar21;
  void *pvVar22;
  long lVar23;
  ulong uVar24;
  byte local_1a8 [16];
  void *local_198;
  ulong local_190;
  ulong uStack_188;
  void *local_180;
  byte local_178 [16];
  void *local_168;
  byte local_160 [16];
  void *local_150;
  byte local_148 [16];
  void *local_138;
  ulong local_130;
  ulong uStack_128;
  void *local_120;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  size_t sStack_88;
  void *local_80;
  long local_78;
  
                    /* try { // try from 00729d24 to 00829d53 has its CatchHandler @ 00729d24
                       catch() { ... } // from try @ 00729d24 with catch @ 00729d24
                       catch() { ... } // from try @ 00729d70 with catch @ 00729d24 */
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
                    /* try { // try from 00729d54 to 00829d6f has its CatchHandler @ 00729d90 */
  puVar4 = (uint *)*param_1;
                    /* try { // try from 00729d70 to 00829da7 has its CatchHandler @ 00729d24 */
                    /* catch() { ... } // from try @ 00729d54 with catch @ 00729d90 */
  if (((param_1[1] - (long)puVar4) - 0x2000001U < 0xfffffffffe000047) ||
     (*(long *)(puVar4 + 1) != -0x44cecedfa7abb455 || puVar4[3] != 0xa1a0a0d)) {
                    /* try { // try from 00729da8 to 0082a1fb has its CatchHandler @ 00729da8
                       catch() { ... } // from try @ 00729da8 with catch @ 00729da8
                       catch() { ... } // from try @ 0072a23c with catch @ 00729da8 */
    if (((DAT_0098a8c8 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0098a8c8), iVar10 != 0)) {
      FUN_00737108();
      if (DAT_0098b74d != '\0') {
        DAT_0098b74d = '\0';
        DAT_0098b748 = DAT_0098b748 ^ 0xa1;
        DAT_0098b720 = DAT_0098b720 ^ 0xe59fef494b4dbfa1;
        DAT_0098b749 = DAT_0098b749 ^ 0xbf;
        DAT_0098b728 = DAT_0098b728 ^ 0xe59fef494b4dbfa1;
        DAT_0098b74a = DAT_0098b74a ^ 0x4d;
        DAT_0098b730 = DAT_0098b730 ^ 0xe59fef494b4dbfa1;
        DAT_0098b738 = DAT_0098b738 ^ 0xe59fef494b4dbfa1;
        DAT_0098b740 = DAT_0098b740 ^ 0xe59fef494b4dbfa1;
        DAT_0098b74b = DAT_0098b74b ^ 0x4b;
        DAT_0098b74c = DAT_0098b74c ^ 0x49;
      }
      DAT_0098a8c0 = (char *)&DAT_0098b720;
      FUN_00850a04(&DAT_0098a8c8);
    }
    __src = DAT_0098a8c0;
    __n = strlen(DAT_0098a8c0);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar8 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_90);
      }
      goto LAB_0072a3f0;
    }
    if (__n < 0x17) {
      pvVar22 = (void *)((ulong)&local_90 | 1);
      local_90 = CONCAT71(local_90._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_00729e08;
    }
    else {
      pvVar22 = (void *)FUN_0086ab34((__n | 0xf) + 1);
      local_90 = (__n | 0xf) + 2;
      sStack_88 = __n;
      local_80 = pvVar22;
LAB_00729e08:
      memmove(pvVar22,__src,__n);
    }
    *(undefined1 *)((long)pvVar22 + __n) = 0;
    FUN_00826250(param_2,&local_90);
    local_138 = local_80;
    uVar24 = local_90;
  }
  else {
    uVar20 = puVar4[10];
    uVar2 = puVar4[0xb];
    if ((((((0xffffbfff < uVar20 - 0x4001) && (puVar4[4] == 0x4030201)) && (uVar2 < 0x4001)) &&
         ((puVar4[0xc] == 0 && (puVar4[0xd] == 0)))) &&
        (uVar5 = puVar4[0xf], 0xfffffff0 < uVar5 - 0x10)) && (puVar4[0xe] == 1)) {
      uVar16 = puVar4[0x10];
      if (((uVar16 < 0x10001) && ((uVar16 & 3) == 0)) &&
         ((ulong)uVar16 <= (param_1[1] - (long)puVar4) - 0x44U)) {
        uVar17 = puVar4[5];
        uVar6 = *puVar4;
        lVar23 = *param_1;
        uVar24 = (ulong)uVar16 + 0x44;
        uVar16 = puVar4[6];
        uVar18 = puVar4[7];
        uVar19 = puVar4[8];
        uVar3 = puVar4[9];
        if (uVar2 < 2) {
          uVar2 = 1;
        }
        uVar15 = 0x44;
        do {
          if (uVar24 <= uVar15) {
            uVar6 = uVar6 & 0xc;
            if (uVar6 == 0) {
              if ((uVar18 - 0x1907 < 2) || (uVar18 == 0)) {
                if ((uVar17 == 0) && ((uVar16 == 1 && (uVar3 == 0x1908 || uVar3 == uVar19)))) {
                  if ((uVar19 - 0x93b0 < 0xe) || (uVar19 - 0x93d0 < 0xe)) {
                    iVar10 = -0x93b0;
                    if (0xd < uVar19 - 0x93b0) {
                      iVar10 = -0x93d0;
                    }
                    lVar23 = (ulong)(iVar10 + uVar19) * 8;
                    uVar18 = *(uint *)(&DAT_001a1870 + lVar23);
                    uVar17 = *(uint *)(&DAT_001a1874 + lVar23);
                    uVar16 = 0;
                    goto LAB_0072a2d0;
                  }
                }
              }
              uVar12 = FUN_0072b180();
              FUN_002c318c(&local_90,uVar12);
              FUN_00826250(param_2,&local_90);
              local_138 = local_80;
              uVar24 = local_90;
                    /* try { // try from 0072a1fc to 0082a207 has its CatchHandler @ 0072a264 */
              goto joined_r0x0072a6f8;
            }
            if (((uVar17 == 0x1401) && (uVar16 == 1)) && (uVar18 - 0x1907 < 2)) {
              uVar16 = 3;
              if (uVar18 == 0x1908) {
                uVar16 = 4;
              }
            }
            else {
                    /* try { // try from 0072a230 to 0082a23b has its CatchHandler @ 0072a254 */
                    /* try { // try from 0072a23c to 0082a28f has its CatchHandler @ 00729da8 */
              if ((uVar16 != 2) ||
                 (((1 < uVar17 - 0x8363 || (uVar18 != 0x1907)) &&
                  ((uVar17 != 0x8033 || (uVar18 != 0x1908)))))) {
                uVar12 = FUN_0072b280();
                    /* catch() { ... } // from try @ 0072a2dc with catch @ 0072a290 */
                FUN_002c318c(&local_90,uVar12);
                FUN_00826250(param_2,&local_90);
                local_138 = local_80;
                uVar24 = local_90;
                goto joined_r0x0072a6f8;
              }
              uVar16 = 2;
            }
            uVar17 = 1;
            if (uVar3 == uVar18) {
              uVar18 = 1;
            }
            else {
                    /* catch() { ... } // from try @ 0072a230 with catch @ 0072a254 */
              uVar18 = 1;
              if (uVar3 != uVar19) {
                    /* catch() { ... } // from try @ 0072a1fc with catch @ 0072a264 */
                uVar12 = FUN_0072b388();
                FUN_002c318c(&local_90,uVar12);
                FUN_00826250(param_2,&local_90);
                local_138 = local_80;
                uVar24 = local_90;
                goto joined_r0x0072a6f8;
              }
            }
LAB_0072a2d0:
            uVar15 = param_1[1] - *param_1;
                    /* try { // try from 0072a2d8 to 0082a2db has its CatchHandler @ 0072a314 */
            if (uVar5 == 0) goto LAB_0072a3d4;
            uVar19 = 0;
            goto LAB_0072a318;
          }
          if (uVar24 - uVar15 < 4) {
            uVar12 = FUN_0072ae54();
            FUN_002c318c(&local_90,uVar12);
            FUN_00826250(param_2,&local_90);
            local_138 = local_80;
            uVar24 = local_90;
            goto joined_r0x0072a6f8;
          }
          uVar21 = (ulong)*(uint *)(lVar23 + uVar15);
          if (((*(uint *)(lVar23 + uVar15) == 0) || (lVar1 = uVar15 + 4, uVar24 - lVar1 < uVar21))
             || ((*(char *)(lVar23 + lVar1) == '\0' ||
                 (pvVar22 = memchr((void *)(lVar23 + lVar1),0,uVar21), pvVar22 == (void *)0x0)))) {
            uVar12 = FUN_0072af84();
            FUN_002c318c(&local_90,uVar12);
            FUN_00826250(param_2,&local_90);
            local_138 = local_80;
            uVar24 = local_90;
            goto joined_r0x0072a6f8;
          }
          uVar15 = (uVar21 + 3 & 0x1fffffffc) + lVar1;
        } while (uVar15 <= uVar24);
        uVar12 = FUN_0072b078();
        FUN_002c318c(&local_90,uVar12);
        FUN_00826250(param_2,&local_90);
        local_138 = local_80;
        uVar24 = local_90;
        goto joined_r0x0072a6f8;
      }
    }
    if (((DAT_0098a8e0 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0098a8e0), iVar10 != 0)) {
      FUN_00737378();
      if (DAT_0098be56 != '\0') {
        DAT_0098be56 = '\0';
        DAT_0098be08 = DAT_0098be08 ^ 0x579735abedf3c931;
        DAT_0098be10 = DAT_0098be10 ^ 0x579735abedf3c931;
        DAT_0098be50 = DAT_0098be50 ^ 0x31;
        DAT_0098be18 = DAT_0098be18 ^ 0x579735abedf3c931;
        DAT_0098be20 = DAT_0098be20 ^ 0x579735abedf3c931;
        DAT_0098be51 = DAT_0098be51 ^ 0xc9;
        DAT_0098be28 = DAT_0098be28 ^ 0x579735abedf3c931;
                    /* try { // try from 0072a984 to 0082ab93 has its CatchHandler @ 0072ad3c */
        DAT_0098be30 = DAT_0098be30 ^ 0x579735abedf3c931;
        DAT_0098be52 = DAT_0098be52 ^ 0xf3;
        DAT_0098be53 = DAT_0098be53 ^ 0xed;
        DAT_0098be38 = DAT_0098be38 ^ 0x579735abedf3c931;
        DAT_0098be40 = DAT_0098be40 ^ 0x579735abedf3c931;
        DAT_0098be48 = DAT_0098be48 ^ 0x579735abedf3c931;
        DAT_0098be54 = DAT_0098be54 ^ 0xab;
        DAT_0098be55 = DAT_0098be55 ^ 0x35;
      }
      DAT_0098a8d8 = &DAT_0098be08;
      FUN_00850a04(&DAT_0098a8e0);
    }
    puVar9 = DAT_0098a8d8;
    FUN_008274b0(&local_f0,uVar20);
    puVar11 = (ulong *)FUN_00825c74(&local_f0,0,puVar9);
    local_c0 = (void *)puVar11[2];
    uStack_c8 = puVar11[1];
    local_d0 = *puVar11;
    puVar11[1] = 0;
    puVar11[2] = 0;
    *puVar11 = 0;
    if (((DAT_0098a8f8 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0098a8f8), iVar10 != 0)) {
      FUN_007376fc();
      if (DAT_0098a6ea != '\0') {
        DAT_0098a6ea = '\0';
        DAT_0098a6e8._0_1_ = (byte)DAT_0098a6e8 ^ 0x31;
        DAT_0098a6e8._1_1_ = DAT_0098a6e8._1_1_ ^ 0xc9;
      }
      DAT_0098a8f0 = &DAT_0098a6e8;
      FUN_00850a04(&DAT_0098a8f8);
    }
    puVar11 = (ulong *)FUN_00826470(&local_d0,DAT_0098a8f0);
    local_a0 = (void *)puVar11[2];
    uStack_a8 = puVar11[1];
    local_b0 = *puVar11;
    puVar11[1] = 0;
    puVar11[2] = 0;
    *puVar11 = 0;
    FUN_008274b0(&local_110,uVar2);
    uVar24 = local_110 >> 1 & 0x7f;
    pvVar22 = (void *)((ulong)&local_110 | 1);
    if ((local_110 & 1) != 0) {
      uVar24 = uStack_108;
      pvVar22 = local_100;
    }
    puVar11 = (ulong *)FUN_0081b7f0(&local_b0,pvVar22,uVar24);
    local_80 = (void *)puVar11[2];
    sStack_88 = puVar11[1];
    local_90 = *puVar11;
    puVar11[1] = 0;
    puVar11[2] = 0;
    *puVar11 = 0;
    FUN_00826250(param_2,&local_90);
    if ((local_90 & 1) != 0) {
      free(local_80);
    }
    if ((local_110 & 1) != 0) {
      free(local_100);
    }
    if ((local_b0 & 1) != 0) {
      free(local_a0);
    }
    local_138 = local_e0;
    uVar24 = local_f0;
    if ((local_d0 & 1) != 0) {
      free(local_c0);
      local_138 = local_e0;
      uVar24 = local_f0;
    }
  }
  goto joined_r0x0072a6f8;
  while( true ) {
    uVar24 = (uVar14 + 3 & 0x1fffffffc) + uVar21;
    if ((uVar15 < uVar24) ||
       (((uVar19 = uVar19 + 1, uVar20 == 1 && (uVar2 == 1)) && (uVar19 < uVar5)))) {
      uVar12 = FUN_0072ba70();
      FUN_002c318c(&local_90,uVar12);
      FUN_00826250(param_2,&local_90);
      local_138 = local_80;
      uVar24 = local_90;
      goto joined_r0x0072a6f8;
    }
    uVar20 = uVar20 >> 1;
    uVar2 = uVar2 >> 1;
    if (uVar20 < 2) {
      uVar20 = 1;
    }
    if (uVar2 < 2) {
      uVar2 = 1;
    }
                    /* catch() { ... } // from try @ 0072a2d8 with catch @ 0072a314 */
    if (uVar5 == uVar19) break;
LAB_0072a318:
                    /* try { // try from 0072a2dc to 0082a32b has its CatchHandler @ 0072a290 */
    uVar21 = uVar24 + 4;
    if (uVar15 < uVar21) {
      uVar12 = FUN_0072b4dc();
                    /* catch() { ... } // from try @ 0072a374 with catch @ 0072a420 */
      FUN_002c318c(&local_90,uVar12);
      FUN_00826250(param_2,&local_90);
      local_138 = local_80;
      uVar24 = local_90;
      goto joined_r0x0072a6f8;
    }
    if (uVar6 == 0) {
      uVar3 = 0;
      if (uVar18 != 0) {
        uVar3 = ((uVar18 - 1) + uVar20) / uVar18;
      }
      uVar7 = 0;
      if (uVar17 != 0) {
        uVar7 = ((uVar17 - 1) + uVar2) / uVar17;
      }
      uVar13 = (ulong)uVar3 * (ulong)uVar7 * 0x10;
    }
    else {
                    /* catch() { ... } // from try @ 0072a378 with catch @ 0072a32c */
      uVar13 = (ulong)uVar2 * (ulong)(uVar20 * uVar16 + 3 & 0xfffffffc);
    }
    uVar14 = (ulong)*(uint *)(*param_1 + uVar24);
    if (uVar15 - uVar21 < uVar14) {
                    /* try { // try from 0072a438 to 0082a4bb has its CatchHandler @ 0072a438
                       catch() { ... } // from try @ 0072a438 with catch @ 0072a438
                       catch() { ... } // from try @ 0072a4cc with catch @ 0072a438
                       catch() { ... } // from try @ 0072ad0c with catch @ 0072a438 */
      uVar12 = FUN_0072b620();
      FUN_008274b0(&local_130,uVar19);
      puVar11 = (ulong *)FUN_00825c74(&local_130,0,uVar12);
      local_100 = (void *)puVar11[2];
      uStack_108 = puVar11[1];
      local_110 = *puVar11;
      puVar11[1] = 0;
      puVar11[2] = 0;
      *puVar11 = 0;
      uVar12 = FUN_0072b6bc();
      puVar11 = (ulong *)FUN_00826470(&local_110,uVar12);
      local_e0 = (void *)puVar11[2];
      uStack_e8 = puVar11[1];
      local_f0 = *puVar11;
      puVar11[1] = 0;
      puVar11[2] = 0;
      *puVar11 = 0;
      FUN_008274b0(local_148,uVar14);
                    /* try { // try from 0072a4bc to 0082a4cb has its CatchHandler @ 0072ad74 */
      FUN_002c3234(&local_d0,&local_f0,local_148);
      uVar12 = FUN_0072b758();
                    /* try { // try from 0072a4cc to 0082a58f has its CatchHandler @ 0072a438 */
      puVar11 = (ulong *)FUN_00826470(&local_d0,uVar12);
      local_a0 = (void *)puVar11[2];
      uStack_a8 = puVar11[1];
      local_b0 = *puVar11;
      puVar11[1] = 0;
      puVar11[2] = 0;
      *puVar11 = 0;
      FUN_0082756c(local_160,(param_1[1] - (uVar24 + *param_1)) + -4);
      FUN_002c3234(&local_90,&local_b0,local_160);
      FUN_00826250(param_2,&local_90);
      if ((local_90 & 1) != 0) {
        free(local_80);
                    /* try { // try from 0072a694 to 0082a69b has its CatchHandler @ 0072ad58 */
      }
      if ((local_160[0] & 1) != 0) {
                    /* try { // try from 0072a69c to 0082a6ab has its CatchHandler @ 0072ad40 */
        free(local_150);
      }
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
      if ((local_148[0] & 1) != 0) {
        free(local_138);
      }
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
      local_138 = local_120;
      uVar24 = local_130;
      if ((local_110 & 1) != 0) {
        free(local_100);
        local_138 = local_120;
        uVar24 = local_130;
      }
      goto joined_r0x0072a6f8;
    }
    lVar23 = (ulong)uVar16 * (ulong)uVar2 * (ulong)uVar20;
                    /* try { // try from 0072a374 to 0082a377 has its CatchHandler @ 0072a420 */
                    /* try { // try from 0072a378 to 0082a437 has its CatchHandler @ 0072a32c */
    if ((uVar13 != uVar14) && (uVar6 == 0 || lVar23 - uVar14 != 0)) {
      uVar12 = FUN_0072b7f4();
      FUN_008274b0(local_148,uVar19);
                    /* try { // try from 0072a590 to 0082a597 has its CatchHandler @ 0072ad3c */
      puVar11 = (ulong *)FUN_00825c74(local_148,0,uVar12);
      local_120 = (void *)puVar11[2];
      uStack_128 = puVar11[1];
      local_130 = *puVar11;
      puVar11[1] = 0;
      puVar11[2] = 0;
      *puVar11 = 0;
      uVar12 = FUN_0072b890();
      puVar11 = (ulong *)FUN_00826470(&local_130,uVar12);
      local_100 = (void *)puVar11[2];
      uStack_108 = puVar11[1];
      local_110 = *puVar11;
      puVar11[1] = 0;
      puVar11[2] = 0;
      *puVar11 = 0;
      FUN_008274b0(local_160,uVar14);
      FUN_002c3234(&local_f0,&local_110,local_160);
      uVar12 = FUN_0072b938();
      puVar11 = (ulong *)FUN_00826470(&local_f0,uVar12);
      local_c0 = (void *)puVar11[2];
      uStack_c8 = puVar11[1];
      local_d0 = *puVar11;
                    /* try { // try from 0072a61c to 0082a62b has its CatchHandler @ 0072ad74 */
      puVar11[1] = 0;
      puVar11[2] = 0;
      *puVar11 = 0;
      FUN_0082756c(local_178,uVar13);
      FUN_002c3234(&local_b0,&local_d0,local_178);
      if (uVar6 == 0) {
        FUN_002c318c(&local_190,&DAT_0016f83a);
      }
      else {
        uVar12 = FUN_0072b9d4();
        FUN_0082756c(local_1a8,lVar23);
        puVar11 = (ulong *)FUN_00825c74(local_1a8,0,uVar12);
        local_180 = (void *)puVar11[2];
        uStack_188 = puVar11[1];
        local_190 = *puVar11;
                    /* try { // try from 0072a67c to 0082a68b has its CatchHandler @ 0072ad70 */
        puVar11[1] = 0;
        puVar11[2] = 0;
        *puVar11 = 0;
      }
      FUN_002c3234(&local_90,&local_b0,&local_190);
      FUN_00826250(param_2,&local_90);
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      if ((local_190 & 1) != 0) {
        free(local_180);
      }
      if ((uVar6 != 0) && ((local_1a8[0] & 1) != 0)) {
        free(local_198);
      }
                    /* try { // try from 0072a778 to 0082a77f has its CatchHandler @ 0072ad74 */
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
      if ((local_178[0] & 1) != 0) {
        free(local_168);
      }
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
      if ((local_160[0] & 1) != 0) {
        free(local_150);
      }
      if ((local_110 & 1) != 0) {
        free(local_100);
      }
      if ((local_130 & 1) != 0) {
        free(local_120);
      }
      if ((local_148[0] & 1) == 0) goto LAB_00729e38;
      goto LAB_00729e34;
    }
  }
LAB_0072a3d4:
  if (uVar24 == uVar15) {
    __n = 1;
    if (*(long *)(lVar8 + 0x28) == local_78) {
      return;
    }
    goto LAB_0072a3f0;
  }
  uVar12 = FUN_0072bb0c();
  FUN_002c318c(&local_90,uVar12);
  FUN_00826250(param_2,&local_90);
  local_138 = local_80;
  uVar24 = local_90;
joined_r0x0072a6f8:
  if ((uVar24 & 1) != 0) {
LAB_00729e34:
    free(local_138);
  }
LAB_00729e38:
  __n = 0;
  if (*(long *)(lVar8 + 0x28) == local_78) {
    return;
  }
LAB_0072a3f0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__n);
}


/* ELF VA 0x0062ae54 | FUN_0072ae54 */

undefined8 * FUN_0072ae54(void)

{
  int iVar1;
  
  if (((DAT_0098a910 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a910), iVar1 != 0)) {
    FUN_00737780();
    if (DAT_0098b77e != '\0') {
      DAT_0098b778 = DAT_0098b778 ^ 0x3b;
      DAT_0098b77e = '\0';
      DAT_0098b779 = DAT_0098b779 ^ 0x89;
      DAT_0098b750 = DAT_0098b750 ^ 0xd5bbc1f38d9b893b;
      DAT_0098b758 = DAT_0098b758 ^ 0xd5bbc1f38d9b893b;
      DAT_0098b77a = DAT_0098b77a ^ 0x9b;
      DAT_0098b760 = DAT_0098b760 ^ 0xd5bbc1f38d9b893b;
      DAT_0098b77b = DAT_0098b77b ^ 0x8d;
      DAT_0098b768 = DAT_0098b768 ^ 0xd5bbc1f38d9b893b;
                    /* catch() { ... } // from try @ 0072ae84 with catch @ 0072af1c */
      DAT_0098b770 = DAT_0098b770 ^ 0xd5bbc1f38d9b893b;
      DAT_0098b77c = DAT_0098b77c ^ 0xf3;
      DAT_0098b77d = DAT_0098b77d ^ 0xc1;
                    /* catch() { ... } // from try @ 0072af80 with catch @ 0072af34 */
    }
    DAT_0098a908 = &DAT_0098b750;
    FUN_00850a04(&DAT_0098a910);
    return DAT_0098a908;
  }
                    /* try { // try from 0072ae84 to 0082ae87 has its CatchHandler @ 0072af1c */
                    /* try { // try from 0072ae88 to 0082af33 has its CatchHandler @ 0072ae3c */
  return DAT_0098a908;
}


/* ELF VA 0x0062af84 | FUN_0072af84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0072af84(void)

{
  int iVar1;
  
  if (((DAT_0098a928 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a928), iVar1 != 0)) {
    FUN_007379f8();
                    /* try { // try from 0072afd0 to 0082b063 has its CatchHandler @ 0072afd0
                       catch() { ... } // from try @ 0072afd0 with catch @ 0072afd0
                       catch() { ... } // from try @ 0072b11c with catch @ 0072afd0
                       catch() { ... } // from try @ 0072b298 with catch @ 0072afd0
                       catch() { ... } // from try @ 0072b374 with catch @ 0072afd0
                       catch() { ... } // from try @ 0072b3cc with catch @ 0072afd0
                       catch() { ... } // from try @ 0072b538 with catch @ 0072afd0
                       catch() { ... } // from try @ 0072b810 with catch @ 0072afd0
                       catch() { ... } // from try @ 0072ba54 with catch @ 0072afd0 */
    if (DAT_0098b8d2 != '\0') {
      DAT_0098b8d2 = '\0';
      DAT_0098b8d0 = DAT_0098b8d0 ^ 0xe3;
      DAT_0098b8d1 = DAT_0098b8d1 ^ 0x51;
      _DAT_0098b8a0 = _DAT_0098b8a0 ^ 0x7765a7895dd951e3;
      uRam000000000098b8a8 = uRam000000000098b8a8 ^ 0x7765a7895dd951e3;
      _DAT_0098b8b0 = _DAT_0098b8b0 ^ 0x7765a7895dd951e3;
      uRam000000000098b8b8 = uRam000000000098b8b8 ^ 0x7765a7895dd951e3;
      uRam000000000098b8c8 = uRam000000000098b8c8 ^ 0x7765a7895dd951e3;
      _DAT_0098b8c0 = _DAT_0098b8c0 ^ 0x7765a7895dd951e3;
    }
    DAT_0098a920 = &DAT_0098b8a0;
    FUN_00850a04(&DAT_0098a928);
    return DAT_0098a920;
  }
                    /* catch() { ... } // from try @ 0072af7c with catch @ 0072afb8 */
  return DAT_0098a920;
}


/* ELF VA 0x0062b078 | FUN_0072b078 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0072b078(void)

{
  int iVar1;
  
  if (((DAT_0098a940 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a940), iVar1 != 0)) {
    FUN_00737c9c();
    if (DAT_0098bcc3 != '\0') {
      DAT_0098bcc3 = '\0';
      DAT_0098bcc2 = DAT_0098bcc2 ^ 0xc5;
                    /* try { // try from 0072b10c to 0082b11b has its CatchHandler @ 0072bbcc */
      DAT_0098bcc0 = DAT_0098bcc0 ^ 0x27;
      DAT_0098bcc1 = DAT_0098bcc1 ^ 0xb5;
      _DAT_0098bc80 = _DAT_0098bc80 ^ 0xd7bd531f0dc5b527;
      uRam000000000098bc88 = uRam000000000098bc88 ^ 0xd7bd531f0dc5b527;
                    /* try { // try from 0072b11c to 0082b1f3 has its CatchHandler @ 0072afd0 */
      _DAT_0098bc90 = _DAT_0098bc90 ^ 0xd7bd531f0dc5b527;
      uRam000000000098bc98 = uRam000000000098bc98 ^ 0xd7bd531f0dc5b527;
      _DAT_0098bca0 = _DAT_0098bca0 ^ 0xd7bd531f0dc5b527;
      uRam000000000098bca8 = uRam000000000098bca8 ^ 0xd7bd531f0dc5b527;
      _DAT_0098bcb0 = _DAT_0098bcb0 ^ 0xd7bd531f0dc5b527;
      uRam000000000098bcb8 = uRam000000000098bcb8 ^ 0xd7bd531f0dc5b527;
    }
    DAT_0098a938 = &DAT_0098bc80;
    FUN_00850a04(&DAT_0098a940);
    return DAT_0098a938;
  }
  return DAT_0098a938;
}


/* ELF VA 0x0062b180 | FUN_0072b180 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0072b180(void)

{
  int iVar1;
  
  if (((DAT_0098a958 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a958), iVar1 != 0)) {
    FUN_00737fd0();
    if (DAT_0098b913 != '\0') {
                    /* try { // try from 0072b1f4 to 0082b1f7 has its CatchHandler @ 0072bac8 */
      DAT_0098b913 = '\0';
      DAT_0098b912 = DAT_0098b912 ^ 1;
      DAT_0098b910 = DAT_0098b910 ^ 0xb9;
      DAT_0098b911 = DAT_0098b911 ^ 0x99;
      _DAT_0098b8e0 = _DAT_0098b8e0 ^ 0x9799397b50199b9;
      uRam000000000098b8e8 = uRam000000000098b8e8 ^ 0x9799397b50199b9;
      _DAT_0098b8f0 = _DAT_0098b8f0 ^ 0x9799397b50199b9;
      uRam000000000098b8f8 = uRam000000000098b8f8 ^ 0x9799397b50199b9;
      uRam000000000098b908 = uRam000000000098b908 ^ 0x9799397b50199b9;
      _DAT_0098b900 = _DAT_0098b900 ^ 0x9799397b50199b9;
    }
    DAT_0098a950 = &DAT_0098b8e0;
    FUN_00850a04(&DAT_0098a958);
    return DAT_0098a950;
  }
  return DAT_0098a950;
}


/* ELF VA 0x0062b280 | FUN_0072b280 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0072b280(void)

{
  int iVar1;
  
                    /* try { // try from 0072b290 to 0082b297 has its CatchHandler @ 0072bb88 */
                    /* try { // try from 0072b298 to 0082b2c3 has its CatchHandler @ 0072afd0 */
                    /* try { // try from 0072b2c4 to 0082b2d3 has its CatchHandler @ 0072bb68 */
  if (((DAT_0098a970 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a970), iVar1 != 0)) {
    FUN_00738280();
                    /* try { // try from 0072b2d4 to 0082b2f3 has its CatchHandler @ 0072bb90 */
    if (DAT_0098bd13 != '\0') {
      DAT_0098bd13 = '\0';
      DAT_0098bd12 = DAT_0098bd12 ^ 0xaf;
      DAT_0098bd10 = DAT_0098bd10 ^ 0xf;
      DAT_0098bd11 = DAT_0098bd11 ^ 0xf5;
      _DAT_0098bcd0 = _DAT_0098bcd0 ^ 0xb39d8d9f5faff50f;
      uRam000000000098bcd8 = uRam000000000098bcd8 ^ 0xb39d8d9f5faff50f;
      _DAT_0098bce0 = _DAT_0098bce0 ^ 0xb39d8d9f5faff50f;
      uRam000000000098bce8 = uRam000000000098bce8 ^ 0xb39d8d9f5faff50f;
      _DAT_0098bcf0 = _DAT_0098bcf0 ^ 0xb39d8d9f5faff50f;
      uRam000000000098bcf8 = uRam000000000098bcf8 ^ 0xb39d8d9f5faff50f;
      _DAT_0098bd00 = _DAT_0098bd00 ^ 0xb39d8d9f5faff50f;
      uRam000000000098bd08 = uRam000000000098bd08 ^ 0xb39d8d9f5faff50f;
    }
    DAT_0098a968 = &DAT_0098bcd0;
    FUN_00850a04(&DAT_0098a970);
                    /* try { // try from 0072b36c to 0082b373 has its CatchHandler @ 0072bb5c */
    return DAT_0098a968;
  }
  return DAT_0098a968;
}


/* ELF VA 0x0062b388 | FUN_0072b388 */

undefined8 * FUN_0072b388(void)

{
  int iVar1;
  
                    /* try { // try from 0072b398 to 0082b3a7 has its CatchHandler @ 0072bb50 */
                    /* try { // try from 0072b3cc to 0082b487 has its CatchHandler @ 0072afd0 */
  if (((DAT_0098a988 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a988), iVar1 != 0)) {
    FUN_007385b4();
    if (DAT_0098bb97 != '\0') {
      DAT_0098bb97 = '\0';
      DAT_0098bb90 = DAT_0098bb90 ^ 0xab;
      DAT_0098bb91 = DAT_0098bb91 ^ 0x81;
      DAT_0098bb58 = DAT_0098bb58 ^ 0xa943db0b319b81ab;
      DAT_0098bb60 = DAT_0098bb60 ^ 0xa943db0b319b81ab;
      DAT_0098bb92 = DAT_0098bb92 ^ 0x9b;
      DAT_0098bb68 = DAT_0098bb68 ^ 0xa943db0b319b81ab;
      DAT_0098bb70 = DAT_0098bb70 ^ 0xa943db0b319b81ab;
      DAT_0098bb93 = DAT_0098bb93 ^ 0x31;
      DAT_0098bb94 = DAT_0098bb94 ^ 0xb;
      DAT_0098bb78 = DAT_0098bb78 ^ 0xa943db0b319b81ab;
      DAT_0098bb80 = DAT_0098bb80 ^ 0xa943db0b319b81ab;
      DAT_0098bb88 = DAT_0098bb88 ^ 0xa943db0b319b81ab;
      DAT_0098bb95 = DAT_0098bb95 ^ 0xdb;
                    /* try { // try from 0072b488 to 0082b4df has its CatchHandler @ 0072bbd0 */
      DAT_0098bb96 = DAT_0098bb96 ^ 0x43;
    }
    DAT_0098a980 = &DAT_0098bb58;
    FUN_00850a04(&DAT_0098a988);
    return DAT_0098a980;
  }
                    /* try { // try from 0072b3a8 to 0082b3cb has its CatchHandler @ 0072bb70 */
  return DAT_0098a980;
}


/* ELF VA 0x0062b4dc | FUN_0072b4dc */

undefined8 * FUN_0072b4dc(void)

{
  int iVar1;
  
                    /* try { // try from 0072b514 to 0082b523 has its CatchHandler @ 0072bb0c */
  if (((DAT_0098a9a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a9a0), iVar1 != 0)) {
    FUN_007388c0();
                    /* try { // try from 0072b530 to 0082b537 has its CatchHandler @ 0072bb84 */
                    /* try { // try from 0072b538 to 0082b563 has its CatchHandler @ 0072afd0 */
    if (DAT_0098b7df != '\0') {
      DAT_0098b7b0 = DAT_0098b7b0 ^ 0x91834de9abbdd76f;
      DAT_0098b7b8 = DAT_0098b7b8 ^ 0x91834de9abbdd76f;
      DAT_0098b7d8 = DAT_0098b7d8 ^ 0x6f;
                    /* try { // try from 0072b564 to 0082b573 has its CatchHandler @ 0072bb60 */
      DAT_0098b7c0 = DAT_0098b7c0 ^ 0x91834de9abbdd76f;
                    /* try { // try from 0072b574 to 0082b593 has its CatchHandler @ 0072bb8c */
      DAT_0098b7df = '\0';
      DAT_0098b7c8 = DAT_0098b7c8 ^ 0x91834de9abbdd76f;
      DAT_0098b7d9 = DAT_0098b7d9 ^ 0xd7;
      DAT_0098b7da = DAT_0098b7da ^ 0xbd;
      DAT_0098b7db = DAT_0098b7db ^ 0xab;
      DAT_0098b7dc = DAT_0098b7dc ^ 0xe9;
      DAT_0098b7d0 = DAT_0098b7d0 ^ 0x91834de9abbdd76f;
      DAT_0098b7dd = DAT_0098b7dd ^ 0x4d;
      DAT_0098b7de = DAT_0098b7de ^ 0x83;
    }
                    /* try { // try from 0072b5e0 to 0082b5e3 has its CatchHandler @ 0072bb10 */
    DAT_0098a998 = &DAT_0098b7b0;
    FUN_00850a04(&DAT_0098a9a0);
                    /* try { // try from 0072b5fc to 0082b603 has its CatchHandler @ 0072bb08 */
    return DAT_0098a998;
  }
                    /* try { // try from 0072b4fc to 0082b50b has its CatchHandler @ 0072bb14 */
  return DAT_0098a998;
}


/* ELF VA 0x0062b620 | FUN_0072b620 */

undefined * FUN_0072b620(void)

{
  int iVar1;
  
                    /* try { // try from 0072b62c to 0082b633 has its CatchHandler @ 0072bb38 */
                    /* try { // try from 0072b634 to 0082b643 has its CatchHandler @ 0072bb20 */
  if (((DAT_0098a9b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a9b8), iVar1 != 0)) {
    FUN_00738b40();
    FUN_00738d2c(&DAT_0098b5ef);
    DAT_0098a9b0 = &DAT_0098b5ef;
    FUN_00850a04(&DAT_0098a9b8);
                    /* try { // try from 0072b690 to 0082b6ab has its CatchHandler @ 0072bbd0 */
    return DAT_0098a9b0;
  }
  return DAT_0098a9b0;
}


/* ELF VA 0x0062b6bc | FUN_0072b6bc */

undefined * FUN_0072b6bc(void)

{
  int iVar1;
  
  if (((DAT_0098a9d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a9d0), iVar1 != 0)) {
    FUN_00738d94();
    FUN_00738f44(&DAT_0098b5a0);
    DAT_0098a9c8 = &DAT_0098b5a0;
    FUN_00850a04(&DAT_0098a9d0);
    return DAT_0098a9c8;
  }
  return DAT_0098a9c8;
}


/* ELF VA 0x0062b758 | FUN_0072b758 */

undefined * FUN_0072b758(void)

{
  int iVar1;
  
  if (((DAT_0098a9e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a9e8), iVar1 != 0)) {
    FUN_00738fa4();
    FUN_00739190(&DAT_0098b60d);
    DAT_0098a9e0 = &DAT_0098b60d;
                    /* try { // try from 0072b7c0 to 0082b7c3 has its CatchHandler @ 0072bb04 */
    FUN_00850a04(&DAT_0098a9e8);
    return DAT_0098a9e0;
  }
  return DAT_0098a9e0;
}


/* ELF VA 0x0062b7f4 | FUN_0072b7f4 */

undefined * FUN_0072b7f4(void)

{
  int iVar1;
  
                    /* try { // try from 0072b7f8 to 0082b7ff has its CatchHandler @ 0072bb1c */
                    /* try { // try from 0072b800 to 0082b80f has its CatchHandler @ 0072bb18 */
                    /* try { // try from 0072b810 to 0082b8b7 has its CatchHandler @ 0072afd0 */
  if (((DAT_0098aa00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aa00), iVar1 != 0)) {
    FUN_007391f8();
    FUN_0073942c(&DAT_0098b66f);
    DAT_0098a9f8 = &DAT_0098b66f;
    FUN_00850a04(&DAT_0098aa00);
    return DAT_0098a9f8;
  }
  return DAT_0098a9f8;
}


/* ELF VA 0x0062b890 | FUN_0072b890 */

undefined4 * FUN_0072b890(void)

{
  int iVar1;
  
  if (((DAT_0098aa18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aa18), iVar1 != 0)) {
    FUN_00739490();
    if (DAT_0098a6f8._3_1_ != '\0') {
      DAT_0098a6f8._3_1_ = '\0';
      DAT_0098a6f8._0_1_ = (byte)DAT_0098a6f8 ^ 0x69;
      DAT_0098a6f8._1_1_ = DAT_0098a6f8._1_1_ ^ 0x17;
      DAT_0098a6f8._2_1_ = DAT_0098a6f8._2_1_ ^ 0xdf;
    }
    DAT_0098aa10 = &DAT_0098a6f8;
    FUN_00850a04(&DAT_0098aa18);
    return DAT_0098aa10;
  }
                    /* try { // try from 0072b8b8 to 0082b8bb has its CatchHandler @ 0072baf0 */
  return DAT_0098aa10;
}


/* ELF VA 0x0062b938 | FUN_0072b938 */

undefined * FUN_0072b938(void)

{
  int iVar1;
  
  if (((DAT_0098aa30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aa30), iVar1 != 0)) {
    FUN_00739520();
    FUN_0073971c(&DAT_0098b62b);
    DAT_0098aa28 = &DAT_0098b62b;
    FUN_00850a04(&DAT_0098aa30);
                    /* try { // try from 0072b9a8 to 0082b9af has its CatchHandler @ 0072bb88 */
    return DAT_0098aa28;
  }
  return DAT_0098aa28;
}


/* ELF VA 0x0062b9d4 | FUN_0072b9d4 */

undefined8 FUN_0072b9d4(void)

{
  int iVar1;
  
  if (((DAT_0098aa48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aa48), iVar1 != 0)) {
    FUN_0073979c();
                    /* try { // try from 0072ba28 to 0082ba2f has its CatchHandler @ 0072bb84 */
    DAT_0098aa40 = FUN_0040979c(&DAT_0098b380);
    FUN_00850a04(&DAT_0098aa48);
                    /* try { // try from 0072ba40 to 0082ba47 has its CatchHandler @ 0072bb5c */
                    /* try { // try from 0072ba50 to 0082ba53 has its CatchHandler @ 0072bab4 */
                    /* try { // try from 0072ba54 to 0082bc03 has its CatchHandler @ 0072afd0 */
    return DAT_0098aa40;
  }
  return DAT_0098aa40;
}


/* ELF VA 0x0062ba70 | FUN_0072ba70 */

undefined * FUN_0072ba70(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0072ba50 with catch @ 0072bab4 */
  if (((DAT_0098aa60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aa60), iVar1 != 0)) {
    FUN_00739820();
                    /* catch() { ... } // from try @ 0072b1f4 with catch @ 0072bac8 */
    FUN_00739a40(&DAT_0098b64b);
    DAT_0098aa58 = &DAT_0098b64b;
    FUN_00850a04(&DAT_0098aa60);
                    /* catch() { ... } // from try @ 0072b9c0 with catch @ 0072badc */
                    /* catch() { ... } // from try @ 0072b8b8 with catch @ 0072baf0 */
    return DAT_0098aa58;
  }
  return DAT_0098aa58;
}


/* ELF VA 0x0062bb0c | FUN_0072bb0c */

undefined8 * FUN_0072bb0c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0072b5e0 with catch @ 0072bb10 */
                    /* catch() { ... } // from try @ 0072b4fc with catch @ 0072bb14 */
                    /* catch() { ... } // from try @ 0072b800 with catch @ 0072bb18 */
                    /* catch() { ... } // from try @ 0072b7f8 with catch @ 0072bb1c */
                    /* catch() { ... } // from try @ 0072b634 with catch @ 0072bb20 */
                    /* catch() { ... } // from try @ 0072b398 with catch @ 0072bb50 */
  if (((DAT_0098aa78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aa78), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0072b7e0 with catch @ 0072bb54 */
    FUN_00739a9c();
                    /* catch() { ... } // from try @ 0072b614 with catch @ 0072bb58 */
                    /* catch() { ... } // from try @ 0072b36c with catch @ 0072bb5c
                       catch() { ... } // from try @ 0072ba40 with catch @ 0072bb5c */
                    /* catch() { ... } // from try @ 0072b564 with catch @ 0072bb60 */
                    /* catch() { ... } // from try @ 0072b2c4 with catch @ 0072bb68 */
    if (DAT_0098b6ec != '\0') {
                    /* catch() { ... } // from try @ 0072b3a8 with catch @ 0072bb70 */
                    /* catch() { ... } // from try @ 0072b530 with catch @ 0072bb84
                       catch() { ... } // from try @ 0072ba28 with catch @ 0072bb84 */
                    /* catch() { ... } // from try @ 0072b290 with catch @ 0072bb88
                       catch() { ... } // from try @ 0072b9a8 with catch @ 0072bb88 */
      DAT_0098b6c0 = DAT_0098b6c0 ^ 0xcfcf7b078b9119b1;
                    /* catch() { ... } // from try @ 0072b574 with catch @ 0072bb8c */
      DAT_0098b6c8 = DAT_0098b6c8 ^ 0xcfcf7b078b9119b1;
                    /* catch() { ... } // from try @ 0072b2d4 with catch @ 0072bb90 */
      DAT_0098b6e8 = DAT_0098b6e8 ^ 0xb1;
      DAT_0098b6e9 = DAT_0098b6e9 ^ 0x19;
      DAT_0098b6ec = '\0';
      DAT_0098b6d0 = DAT_0098b6d0 ^ 0xcfcf7b078b9119b1;
      DAT_0098b6d8 = DAT_0098b6d8 ^ 0xcfcf7b078b9119b1;
      DAT_0098b6e0 = DAT_0098b6e0 ^ 0xcfcf7b078b9119b1;
                    /* catch() { ... } // from try @ 0072b064 with catch @ 0072bbc4 */
      DAT_0098b6ea = DAT_0098b6ea ^ 0x91;
                    /* catch() { ... } // from try @ 0072b10c with catch @ 0072bbcc */
                    /* catch() { ... } // from try @ 0072b488 with catch @ 0072bbd0
                       catch() { ... } // from try @ 0072b690 with catch @ 0072bbd0 */
      DAT_0098b6eb = DAT_0098b6eb ^ 0x8b;
    }
    DAT_0098aa70 = &DAT_0098b6c0;
    FUN_00850a04(&DAT_0098aa78);
    return DAT_0098aa70;
  }
                    /* catch() { ... } // from try @ 0072b62c with catch @ 0072bb38 */
  return DAT_0098aa70;
}


/* ELF VA 0x0062bc24 | FUN_0072bc24 */

void FUN_0072bc24(undefined8 *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  void *__ptr;
  undefined4 *puVar5;
  byte local_80 [16];
  void *local_70;
  byte local_68 [16];
  void *local_58;
  ulong local_50;
  undefined8 uStack_48;
  void *local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  FUN_0072bde8(param_1,param_2,0x2000000);
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = (void *)0x0;
  uVar3 = FUN_00729d20(param_1,&local_50);
  if ((uVar3 & 1) != 0) {
    puVar5 = (undefined4 *)*param_1;
    *(undefined4 *)(param_1 + 3) = *puVar5;
    *(undefined4 *)((long)param_1 + 0x1c) = puVar5[10];
    iVar1 = puVar5[0xb];
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 == 0) {
      *(undefined1 *)(puVar5 + 0xb) = 1;
      *(undefined4 *)(param_1 + 4) = 1;
    }
    if ((local_50 & 1) == 0) {
      if (*(long *)(lVar2 + 0x28) == local_38) {
        return;
      }
    }
    else {
      free(local_40);
      if (*(long *)(lVar2 + 0x28) == local_38) {
        return;
      }
    }
    goto LAB_0072bde4;
  }
  uVar4 = FUN_0072c1bc();
  FUN_0039d100(local_80,param_2 + 0x18,uVar4);
  FUN_0043c194(local_68,local_80,&local_50);
  if (*(long *)(lVar2 + 0x28) != local_38) goto LAB_0072bde4;
  uVar4 = FUN_007286fc(local_68);
  if ((local_68[0] & 1) == 0) {
    if ((local_80[0] & 1) == 0) goto LAB_0072bd50;
LAB_0072bd98:
                    /* try { // try from 0072bd9c to 0082be2f has its CatchHandler @ 0072bd9c
                       catch() { ... } // from try @ 0072bd9c with catch @ 0072bd9c
                       catch() { ... } // from try @ 0072bea8 with catch @ 0072bd9c
                       catch() { ... } // from try @ 0072bfe8 with catch @ 0072bd9c
                       catch() { ... } // from try @ 0072c248 with catch @ 0072bd9c
                       catch() { ... } // from try @ 0072c410 with catch @ 0072bd9c */
    free(local_70);
    if ((local_50 & 1) != 0) goto LAB_0072bdbc;
LAB_0072bd58:
    __ptr = (void *)*param_1;
  }
  else {
    free(local_58);
    if ((local_80[0] & 1) != 0) goto LAB_0072bd98;
LAB_0072bd50:
    if ((local_50 & 1) == 0) goto LAB_0072bd58;
LAB_0072bdbc:
    free(local_40);
    __ptr = (void *)*param_1;
  }
  if (__ptr == (void *)0x0) {
    if (*(long *)(lVar2 + 0x28) == local_38) {
LAB_0072bd70:
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar4);
    }
  }
  else {
    param_1[1] = __ptr;
    free(__ptr);
    if (*(long *)(lVar2 + 0x28) == local_38) goto LAB_0072bd70;
  }
LAB_0072bde4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0062bde8 | FUN_0072bde8 */

void FUN_0072bde8(undefined8 *param_1,byte *param_2,ulong param_3)

{
  byte bVar1;
  ulong uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  size_t __n;
  void *__s;
  undefined8 uVar8;
  ulong uVar9;
  byte *pbVar10;
  byte *unaff_x22;
  size_t sVar11;
  long lVar12;
  ulong uVar13;
  undefined1 uStack_529;
  undefined1 auStack_528 [24];
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  ulong local_4e8;
  undefined8 local_4e0;
  long lStack_4d8;
  ulong local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  undefined8 local_480;
  undefined8 uStack_478;
  char acStack_470 [1032];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (*(long *)(param_2 + 0x40) - 1U < param_3) {
                    /* try { // try from 0072be30 to 0082be3f has its CatchHandler @ 0072c544 */
    pbVar10 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar10 = param_2 + 1;
    }
    lVar7 = FUN_0081e14c(pbVar10);
    if (lVar7 == 0) goto LAB_0072c07c;
    uStack_478 = *(undefined8 *)(param_2 + 0x38);
    local_480 = *(undefined8 *)(param_2 + 0x30);
    local_490 = 0;
    uStack_498 = 0;
    local_4a0 = 0;
    uStack_4f8 = 0;
    local_500 = 0;
    local_4e8 = 0;
    uStack_4f0 = 0;
    lStack_4d8 = 0;
    local_4e0 = 0;
    uStack_4c8 = 0;
    local_4d0 = 0;
    uStack_4b8 = 0;
    local_4c0 = 0;
    uStack_4a8 = 0;
    uStack_4b0 = 0;
    uStack_508 = 0;
    local_510 = 0;
    memset(acStack_470,0,0x401);
    iVar4 = FUN_0081f23c(lVar7,&local_480);
                    /* try { // try from 0072bea0 to 0082bea7 has its CatchHandler @ 0072c4f0 */
                    /* try { // try from 0072bea8 to 0082becf has its CatchHandler @ 0072bd9c */
    if (((iVar4 != 0) ||
        (iVar4 = FUN_0081e290(lVar7,&local_510,acStack_470,0x401,0,0,0,0), iVar4 != 0)) ||
       (0x400 < local_4d0)) {
LAB_0072c02c:
      uVar8 = FUN_00739df4();
      FUN_0081c2fc(auStack_528,uVar8,param_2 + 0x18);
      if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_0072c1b4;
                    /* try { // try from 0072c04c to 0082c053 has its CatchHandler @ 0072c488 */
      FUN_007286fc(auStack_528);
      goto LAB_0072c054;
    }
    __n = strlen(acStack_470);
                    /* try { // try from 0072bed0 to 0082bedf has its CatchHandler @ 0072c52c */
    unaff_x22 = param_2 + 0x18;
    bVar1 = *unaff_x22;
    sVar11 = (ulong)(bVar1 >> 1);
    if ((bVar1 & 1) != 0) {
      sVar11 = *(size_t *)(param_2 + 0x20);
    }
    if (__n != sVar11) goto LAB_0072c02c;
    if (__n != 0xffffffffffffffff) {
      pbVar10 = param_2 + 0x19;
      if ((bVar1 & 1) != 0) {
        pbVar10 = *(byte **)(param_2 + 0x28);
      }
      iVar4 = memcmp(pbVar10,acStack_470,__n);
                    /* try { // try from 0072bf3c to 0082bf47 has its CatchHandler @ 0072c4bc */
      if (((iVar4 != 0) || (lStack_4d8 != *(long *)(param_2 + 0x40))) ||
         ((local_4e8 != *(uint *)(param_2 + 0x48) || (iVar4 = FUN_0081f998(lVar7), iVar4 != 0))))
      goto LAB_0072c02c;
      sVar11 = *(size_t *)(param_2 + 0x40);
                    /* try { // try from 0072bf48 to 0082bf57 has its CatchHandler @ 0072c4b8 */
      param_1[1] = 0;
      param_1[2] = 0;
      *param_1 = 0;
      if (sVar11 == 0) {
        __s = (void *)0x0;
        lVar12 = 0;
LAB_0072bf8c:
                    /* try { // try from 0072bf90 to 0082bf97 has its CatchHandler @ 0072c4cc */
        uVar13 = lVar12 - (long)__s;
        uVar2 = 0;
        do {
          uVar9 = uVar2;
          uVar2 = uVar13 - uVar9;
          if (uVar13 < uVar9 || uVar2 == 0) break;
          if (0xffff < uVar2) {
            uVar2 = 0x10000;
          }
          uVar5 = FUN_0081f9ac(lVar7,(long)__s + uVar9,uVar2);
          uVar2 = uVar9 + uVar5;
        } while (0 < (int)uVar5);
                    /* try { // try from 0072bfcc to 0082bfd3 has its CatchHandler @ 0072c47c */
        iVar4 = FUN_0081f9ac(lVar7,&uStack_529,1);
        iVar6 = FUN_0081e1d4(lVar7);
                    /* try { // try from 0072bfe0 to 0082bfe7 has its CatchHandler @ 0072c4cc */
                    /* try { // try from 0072bfe8 to 0082c04b has its CatchHandler @ 0072bd9c */
        if (((uVar13 == uVar9) && (iVar4 == 0)) && (iVar6 == 0)) {
          FUN_0081e158(lVar7);
          if (*(long *)(lVar3 + 0x28) == local_68) {
            return;
          }
          goto LAB_0072c1b4;
        }
        uVar8 = FUN_00739eec();
        FUN_0081c2fc(auStack_528,uVar8,unaff_x22);
        if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_0072c1b4;
                    /* try { // try from 0072c0e0 to 0082c0e7 has its CatchHandler @ 0072c464 */
        FUN_007286fc(auStack_528);
      }
      else if (-1 < (long)sVar11) {
        __s = (void *)FUN_0086ab34(sVar11);
        lVar12 = (long)__s + sVar11;
        *param_1 = __s;
        param_1[2] = lVar12;
        memset(__s,0,sVar11);
        param_1[1] = lVar12;
        goto LAB_0072bf8c;
      }
      if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1774(param_1);
      }
      goto LAB_0072c1b4;
    }
  }
  else {
LAB_0072c054:
                    /* try { // try from 0072c054 to 0082c063 has its CatchHandler @ 0072c484 */
    uVar8 = FUN_00739d04();
    FUN_0081c2fc(acStack_470,uVar8,param_2 + 0x18);
    if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_0072c1b4;
    FUN_007286fc(acStack_470);
LAB_0072c07c:
                    /* try { // try from 0072c084 to 0082c093 has its CatchHandler @ 0072c480 */
    if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_0072c1b4;
    uVar8 = FUN_0073a2dc();
    FUN_0081c2fc(acStack_470,uVar8,param_2);
    FUN_007286fc(acStack_470);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4a70(unaff_x22);
  }
LAB_0072c1b4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0062c1bc | FUN_0072c1bc */

undefined1 * FUN_0072c1bc(void)

{
  int iVar1;
  
  if (((DAT_0098aaf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aaf0), iVar1 != 0)) {
    FUN_0073abe0();
    if (DAT_0098a6ff != '\0') {
      DAT_0098a6ff = '\0';
      DAT_0098a6fc = DAT_0098a6fc ^ 3;
      DAT_0098a6fd = DAT_0098a6fd ^ 0x3d;
      DAT_0098a6fe = DAT_0098a6fe ^ 0x6b;
                    /* try { // try from 0072c240 to 0082c247 has its CatchHandler @ 0072c564 */
    }
                    /* try { // try from 0072c248 to 0082c273 has its CatchHandler @ 0072bd9c */
    DAT_0098aae8 = &DAT_0098a6fc;
    FUN_00850a04(&DAT_0098aaf0);
    return DAT_0098aae8;
  }
  return DAT_0098aae8;
}


/* ELF VA 0x0062c268 | FUN_0072c268 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0072c268(undefined8 *param_1,byte *param_2,undefined8 *param_3)

{
  char *pcVar1;
  void ***__n;
  byte *pbVar2;
  char cVar3;
  long lVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  ulong uVar10;
  void ***pppvVar11;
  char *pcVar12;
  void ***pppvVar13;
  long *plVar14;
  size_t sVar15;
  void ***pppvVar16;
  void *pvVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  void ***pppvVar20;
  void **ppvVar21;
  void **ppvVar22;
  char *pcVar23;
  ulong uVar24;
  size_t sVar25;
  char *pcVar26;
  ulong uVar27;
  byte bVar28;
  long lVar29;
  undefined8 *puVar30;
  void ***pppvVar31;
  void *pvVar32;
  undefined **ppuVar33;
  char *pcVar34;
  undefined *puVar35;
  char *pcVar36;
  char *pcVar37;
  void **ppvVar38;
  void **ppvVar39;
  void **ppvVar40;
  undefined *puVar41;
  void **ppvVar42;
  void **ppvVar43;
  undefined8 *local_3a8;
  void **local_370;
  void **ppvStack_368;
  void **local_360;
  void ***local_350;
  void ***pppvStack_348;
  char *local_340;
  ulong local_330;
  char *local_328;
  void *local_320;
  byte local_318 [6];
  undefined1 local_312;
  void *local_308;
  ulong local_300;
  void ***local_2f8;
  void *local_2f0;
  void **local_2e8;
  ulong uStack_2e0;
  char *local_2d8;
  void ***local_2d0;
  void ***pppvStack_2c8;
  char *local_2c0;
  undefined8 *puStack_2b0;
  undefined8 *puStack_2a8;
  undefined8 *puStack_2a0;
  ulong local_298;
  undefined8 uStack_290;
  void *local_288;
  void **local_280;
  void ***pppvStack_278;
  void **local_270;
  void ***local_260;
  void ***pppvStack_258;
  char *local_250;
  void ***local_248;
  void ***pppvStack_240;
  char *local_238;
  void ***local_230;
  void ***pppvStack_228;
  char *local_220;
  void **local_210;
  void **ppvStack_208;
  void **local_200;
  void **local_1f8;
  void **ppvStack_1f0;
  void **local_1e8;
  void **ppvStack_1e0;
  undefined4 uStack_1d8;
  undefined4 local_1d4;
  undefined4 uStack_1d0;
  undefined8 uStack_1cc;
  undefined **local_1c0;
  undefined **local_1b8;
  undefined **local_1b0 [8];
  byte local_170;
  void *local_160;
  undefined **appuStack_148 [19];
  void *local_b0;
  void ***pppvStack_a8;
  void *local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  long local_88 [5];
  
                    /* try { // try from 0072c274 to 0082c283 has its CatchHandler @ 0072c4f4 */
                    /* try { // try from 0072c284 to 0082c2a3 has its CatchHandler @ 0072c56c */
  lVar4 = tpidr_el0;
  local_88[2] = *(long *)(lVar4 + 0x28);
  uVar10 = FUN_00727c80(param_3);
  if ((uVar10 & 1) == 0) {
LAB_0072da38:
    if (*(long *)(lVar4 + 0x28) != local_88[2]) goto LAB_0072e09c;
    uVar19 = FUN_0072e0a0();
    FUN_002c318c(&local_1c0,uVar19);
    FUN_007286fc(&local_1c0);
    puVar18 = param_3;
LAB_0072da64:
    iVar8 = FUN_008508d4(&DAT_0098ab80);
    if (iVar8 != 0) {
      FUN_0073b5c4();
      uVar19 = FUN_0073b640(&DAT_0098b4e0);
      *puVar18 = uVar19;
      FUN_00850a04(puVar18 + 1);
    }
  }
  else {
    uVar10 = *(ulong *)(param_2 + 8);
    pbVar2 = *(byte **)(param_2 + 0x10);
    local_298 = 0;
    uStack_290 = 0;
    local_288 = (void *)0x0;
    if ((*param_2 & 1) == 0) {
      pbVar2 = param_2 + 1;
      uVar10 = (ulong)(*param_2 >> 1);
    }
    FUN_00414fb0(&local_298,pbVar2,pbVar2 + uVar10);
    FUN_00850688(&local_1c0,&local_298,0);
    if ((char)local_1c0 != '\x02') {
LAB_0072da0c:
      uVar19 = FUN_0072e17c();
      FUN_0081c2fc(&local_1c0,uVar19,param_3);
      if (*(long *)(lVar4 + 0x28) != local_88[2]) goto LAB_0072e09c;
      FUN_007286fc(&local_1c0);
      goto LAB_0072da38;
    }
    FUN_008506b4(&local_1c0,&local_298,0);
    if ((char)local_1c0 == '\x03') goto LAB_0072da0c;
    puStack_2b0 = (undefined8 *)0x0;
    puStack_2a8 = (undefined8 *)0x0;
    puStack_2a0 = (undefined8 *)0x0;
    FUN_0072e218(&local_1c0,&local_298);
    ppuVar6 = local_1b8;
    if (local_1c0 != local_1b8) {
      pcVar36 = (char *)((ulong)&local_230 | 1);
                    /* try { // try from 0072c348 to 0082c34b has its CatchHandler @ 0072c450 */
      pcVar34 = (char *)((ulong)&local_248 | 1);
      ppuVar33 = local_1c0;
      do {
        FUN_00823c84(&local_230,ppuVar33,&local_298);
        if (((ulong)local_230 & 1) == 0) {
                    /* try { // try from 0072c384 to 0082c38f has its CatchHandler @ 0072c43c */
          pppvStack_2c8 = pppvStack_228;
          local_2d0 = local_230;
          local_2c0 = local_220;
        }
        else {
          FUN_002f188c(&local_2d0,local_220,pppvStack_228);
        }
        FUN_007274b0(&local_b0,&local_2d0,0);
        if (((ulong)local_2d0 & 1) != 0) {
                    /* try { // try from 0072c3b8 to 0082c3bf has its CatchHandler @ 0072c564 */
          free(local_2c0);
        }
        if (((ulong)local_230 & 1) != 0) {
          free(local_220);
        }
                    /* try { // try from 0072c3d0 to 0082c3d7 has its CatchHandler @ 0072c4f0 */
        uVar10 = FUN_006f018c(&local_b0);
        if ((uVar10 & 1) == 0) {
          if (((DAT_0098ab50 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098ab50), iVar8 != 0)) {
            FUN_0073b458();
            DAT_0098ab48 = (char *)FUN_0073b4e4(&DAT_0098b3f0);
            FUN_00850a04(&DAT_0098ab50);
          }
                    /* try { // try from 0072c3e8 to 0082c3ef has its CatchHandler @ 0072c4cc */
          pcVar37 = DAT_0098ab48;
          pppvVar11 = (void ***)strlen(DAT_0098ab48);
          if ((void ***)0xffffffffffffffef < pppvVar11) {
            if (*(long *)(lVar4 + 0x28) == local_88[2]) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_230);
            }
            goto LAB_0072e09c;
          }
                    /* try { // try from 0072c404 to 0082c40f has its CatchHandler @ 0072c428 */
          if (pppvVar11 < (void ***)0x17) {
                    /* try { // try from 0072c410 to 0082c5c7 has its CatchHandler @ 0072bd9c */
            local_230 = (void ***)CONCAT71(local_230._1_7_,(char)((int)pppvVar11 << 1));
            pcVar12 = pcVar36;
            if (pppvVar11 != (void ***)0x0) goto LAB_0072c440;
          }
          else {
            uVar10 = ((ulong)pppvVar11 | 0xf) + 1;
                    /* catch() { ... } // from try @ 0072c404 with catch @ 0072c428 */
            pcVar12 = (char *)FUN_0086ab34(uVar10);
            local_230 = (void ***)(uVar10 | 1);
                    /* catch() { ... } // from try @ 0072c384 with catch @ 0072c43c */
            pppvStack_228 = pppvVar11;
            local_220 = pcVar12;
LAB_0072c440:
            memmove(pcVar12,pcVar37,(size_t)pppvVar11);
          }
          pppvVar31 = local_230;
                    /* catch() { ... } // from try @ 0072c348 with catch @ 0072c450 */
          pcVar12[(long)pppvVar11] = '\0';
                    /* catch() { ... } // from try @ 0072c0e0 with catch @ 0072c464 */
          pppvVar11 = (void ***)((ulong)local_b0 >> 1 & 0x7f);
          if (((ulong)local_b0 & 1) != 0) {
            pppvVar11 = pppvStack_a8;
          }
          pppvVar20 = (void ***)((ulong)local_230 >> 1 & 0x7f);
          if (((ulong)local_230 & 1) != 0) {
            pppvVar20 = pppvStack_228;
          }
                    /* catch() { ... } // from try @ 0072bfcc with catch @ 0072c47c */
                    /* catch() { ... } // from try @ 0072c084 with catch @ 0072c480 */
          if (pppvVar11 < pppvVar20) {
LAB_0072c4b0:
                    /* catch() { ... } // from try @ 0072c1b0 with catch @ 0072c4b0 */
                    /* catch() { ... } // from try @ 0072bf48 with catch @ 0072c4b8 */
                    /* catch() { ... } // from try @ 0072bf3c with catch @ 0072c4bc */
            if (((DAT_0098ab68 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098ab68), iVar8 != 0)) {
              FUN_0073b538();
              DAT_0098ab60 = (char *)FUN_0073b4e4(&DAT_0098b400);
              FUN_00850a04(&DAT_0098ab68);
            }
            pcVar37 = DAT_0098ab60;
                    /* catch() { ... } // from try @ 0072bf90 with catch @ 0072c4cc
                       catch() { ... } // from try @ 0072bfe0 with catch @ 0072c4cc
                       catch() { ... } // from try @ 0072c3e8 with catch @ 0072c4cc */
            pppvVar11 = (void ***)strlen(DAT_0098ab60);
            if ((void ***)0xffffffffffffffef < pppvVar11) {
              if (*(long *)(lVar4 + 0x28) == local_88[2]) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4b14(&local_248);
              }
              goto LAB_0072e09c;
            }
            if (pppvVar11 < (void ***)0x17) {
              local_248 = (void ***)CONCAT71(local_248._1_7_,(char)((int)pppvVar11 << 1));
                    /* catch() { ... } // from try @ 0072bea0 with catch @ 0072c4f0
                       catch() { ... } // from try @ 0072c3d0 with catch @ 0072c4f0 */
              pcVar12 = pcVar34;
              if (pppvVar11 != (void ***)0x0) goto LAB_0072c518;
            }
            else {
                    /* catch() { ... } // from try @ 0072c1b8 with catch @ 0072c4fc */
              uVar10 = ((ulong)pppvVar11 | 0xf) + 1;
              pcVar12 = (char *)FUN_0086ab34(uVar10);
              local_248 = (void ***)(uVar10 | 1);
                    /* catch() { ... } // from try @ 0072c174 with catch @ 0072c510 */
              pppvStack_240 = pppvVar11;
              local_238 = pcVar12;
LAB_0072c518:
                    /* catch() { ... } // from try @ 0072c168 with catch @ 0072c524 */
              memmove(pcVar12,pcVar37,(size_t)pppvVar11);
            }
            pppvVar20 = local_248;
            pcVar12[(long)pppvVar11] = '\0';
                    /* catch() { ... } // from try @ 0072bed0 with catch @ 0072c52c */
            bVar7 = false;
                    /* catch() { ... } // from try @ 0072be30 with catch @ 0072c544 */
            pppvVar11 = (void ***)((ulong)local_b0 >> 1 & 0x7f);
            if (((ulong)local_b0 & 1) != 0) {
              pppvVar11 = pppvStack_a8;
            }
            pppvVar31 = (void ***)((ulong)local_248 >> 1 & 0x7f);
            if (((ulong)local_248 & 1) != 0) {
              pppvVar31 = pppvStack_240;
            }
            if (pppvVar31 <= pppvVar11) {
                    /* catch() { ... } // from try @ 0072c240 with catch @ 0072c564
                       catch() { ... } // from try @ 0072c3b8 with catch @ 0072c564 */
              if (pppvVar31 == (void ***)0xffffffffffffffff) {
                if (*(long *)(lVar4 + 0x28) == local_88[2]) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4a70(&local_b0);
                }
                goto LAB_0072e09c;
              }
                    /* catch() { ... } // from try @ 0072c284 with catch @ 0072c56c */
              pcVar37 = pcVar34;
              if (((ulong)local_248 & 1) != 0) {
                pcVar37 = local_238;
              }
              pvVar17 = (void *)((ulong)&local_b0 | 1);
              if (((ulong)local_b0 & 1) != 0) {
                pvVar17 = local_a0;
              }
              iVar8 = memcmp((void *)((long)pvVar17 + ((long)pppvVar11 - (long)pppvVar31)),pcVar37,
                             (size_t)pppvVar31);
              bVar7 = iVar8 == 0;
            }
            pppvVar31 = local_230;
            if (((ulong)pppvVar20 & 1) != 0) {
              free(local_238);
              pppvVar31 = local_230;
            }
          }
          else {
                    /* catch() { ... } // from try @ 0072c054 with catch @ 0072c484 */
                    /* catch() { ... } // from try @ 0072c04c with catch @ 0072c488 */
            if (pppvVar20 == (void ***)0xffffffffffffffff) {
              if (*(long *)(lVar4 + 0x28) == local_88[2]) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4a70(&local_b0);
              }
              goto LAB_0072e09c;
            }
            pcVar37 = pcVar36;
            if (((ulong)local_230 & 1) != 0) {
              pcVar37 = local_220;
            }
            pvVar17 = (void *)((ulong)&local_b0 | 1);
            if (((ulong)local_b0 & 1) != 0) {
              pvVar17 = local_a0;
            }
            iVar8 = memcmp((void *)((long)pvVar17 + ((long)pppvVar11 - (long)pppvVar20)),pcVar37,
                           (size_t)pppvVar20);
            if (iVar8 != 0) goto LAB_0072c4b0;
            bVar7 = true;
          }
          if (((ulong)pppvVar31 & 1) != 0) {
            free(local_220);
          }
          puVar18 = puStack_2a8;
          if (bVar7) {
            if (puStack_2a8 < puStack_2a0) {
              if (((ulong)local_b0 & 1) == 0) {
                puStack_2a8[2] = local_a0;
                puStack_2a8[1] = pppvStack_a8;
                *puStack_2a8 = local_b0;
              }
              else {
                FUN_002f188c(puStack_2a8,local_a0,pppvStack_a8);
              }
              if (((ulong)*ppuVar33 & 1) == 0) {
                puVar41 = ppuVar33[1];
                puVar35 = *ppuVar33;
                puStack_2a8 = puVar18 + 6;
                puVar18[5] = ppuVar33[2];
                puVar18[4] = puVar41;
                puVar18[3] = puVar35;
              }
              else {
                FUN_002f188c(puVar18 + 3,ppuVar33[2],ppuVar33[1]);
                puStack_2a8 = puVar18 + 6;
              }
            }
            else {
              puStack_2a8 = (undefined8 *)FUN_0074407c(&puStack_2b0,&local_b0,ppuVar33);
            }
          }
        }
        if (((ulong)local_b0 & 1) != 0) {
          free(local_a0);
        }
        ppuVar33 = ppuVar33 + 3;
      } while (ppuVar33 != ppuVar6);
    }
    ppuVar6 = local_1c0;
    if (local_1c0 != (undefined **)0x0) {
      while (ppuVar33 = local_1b8, ppuVar33 != ppuVar6) {
        local_1b8 = ppuVar33 + -3;
        if (((ulong)*local_1b8 & 1) != 0) {
          free(ppuVar33[-1]);
        }
      }
      local_1b8 = ppuVar6;
      free(local_1c0);
    }
    puVar18 = &DAT_0098ab78;
    local_90 = 0x3f800000;
    pppvStack_a8 = (void ***)0x0;
    local_b0 = (void *)0x0;
    uStack_98 = 0;
    local_a0 = (void *)0x0;
    local_3a8 = param_3;
    if ((DAT_0098ab80 & 1) == 0) goto LAB_0072da64;
  }
  puVar35 = (undefined *)*puVar18;
  if (((*(byte *)(puVar18 + 4) & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098ab98), iVar8 != 0)) {
    FUN_0073b6c0();
    DAT_0098ab90 = (undefined *)FUN_0073b74c(&DAT_0098b410);
    FUN_00850a04(&DAT_0098ab98);
  }
  puVar41 = DAT_0098ab90;
  if (((DAT_0098abb0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098abb0), iVar8 != 0)) {
    FUN_0073b79c();
    FUN_00687ea0(&DAT_0098b574);
    DAT_0098aba8 = &DAT_0098b574;
    FUN_00850a04(&DAT_0098abb0);
  }
  puVar5 = DAT_0098aba8;
  pcVar34 = puVar35 + -1;
  local_248 = (void ***)0x0;
  pppvStack_240 = (void ***)0x0;
  local_238 = (void *)0x0;
  do {
    pcVar34 = pcVar34 + 1;
  } while (*pcVar34 != '\0');
  FUN_00414fb0(&local_248,puVar35);
  FUN_00633124(&local_230,&local_298,&local_248);
  FUN_00850688(&local_260,&local_230,0);
  cVar3 = (char)local_260;
  if (((ulong)local_230 & 1) == 0) {
    if (((ulong)local_248 & 1) == 0) goto LAB_0072c7b4;
LAB_0072c7d0:
    free(local_238);
    if (cVar3 != '\x01') goto LAB_0072c7e0;
LAB_0072c8c8:
    pcVar34 = puVar35 + -1;
    local_248 = (void ***)0x0;
    pppvStack_240 = (void ***)0x0;
    local_238 = (char *)0x0;
    do {
      pcVar34 = pcVar34 + 1;
    } while (*pcVar34 != '\0');
    FUN_00414fb0(&local_248,puVar35);
    FUN_00633124(&local_230,&local_298,&local_248);
    FUN_007340e4(&local_2e8,&local_230,0x100000);
    if (((ulong)local_230 & 1) != 0) {
      free(local_220);
    }
                    /* catch() { ... } // from try @ 0072c968 with catch @ 0072c91c */
    if (((ulong)local_248 & 1) != 0) {
      free(local_238);
    }
  }
  else {
    free(local_220);
    if (((ulong)local_248 & 1) != 0) goto LAB_0072c7d0;
LAB_0072c7b4:
    if (cVar3 == '\x01') goto LAB_0072c8c8;
LAB_0072c7e0:
    pcVar34 = puVar41 + -1;
    local_248 = (void ***)0x0;
    pppvStack_240 = (void ***)0x0;
    local_238 = (void *)0x0;
    do {
      pcVar34 = pcVar34 + 1;
    } while (*pcVar34 != '\0');
    FUN_00414fb0(&local_248,puVar41);
    FUN_00633124(&local_230,&local_298,&local_248);
    FUN_00850688(&local_260,&local_230,0);
    cVar3 = (char)local_260;
    if (((ulong)local_230 & 1) != 0) {
      free(local_220);
    }
    if (((ulong)local_248 & 1) != 0) {
      free(local_238);
    }
    puVar35 = puVar41;
    if (cVar3 == '\x01') goto LAB_0072c8c8;
    pcVar34 = puVar5 + -1;
    local_248 = (void ***)0x0;
    pppvStack_240 = (void ***)0x0;
    local_238 = (void *)0x0;
    do {
      pcVar34 = pcVar34 + 1;
    } while (*pcVar34 != '\0');
    FUN_00414fb0(&local_248,puVar5);
    FUN_00633124(&local_230,&local_298,&local_248);
    FUN_00850688(&local_260,&local_230,0);
    cVar3 = (char)local_260;
    if (((ulong)local_230 & 1) != 0) {
      free(local_220);
    }
    if (((ulong)local_248 & 1) != 0) {
      free(local_238);
    }
    puVar35 = puVar5;
    if (cVar3 == '\x01') goto LAB_0072c8c8;
                    /* try { // try from 0072c964 to 0082c967 has its CatchHandler @ 0072c9a0 */
    if (((DAT_0098abc8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098abc8), iVar8 != 0)) {
      FUN_0073b87c();
      DAT_0098abc0 = FUN_0073b904(&DAT_0098b460);
      FUN_00850a04(&DAT_0098abc8);
    }
                    /* try { // try from 0072c968 to 0082c9b7 has its CatchHandler @ 0072c91c */
    local_88[0] = DAT_0098abc0;
    if (((DAT_0098abe0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098abe0), iVar8 != 0)) {
      FUN_0073b96c();
      DAT_0098abd8 = FUN_0069acb0(&DAT_0098b500);
      FUN_00850a04(&DAT_0098abe0);
    }
    lVar29 = 0;
                    /* catch() { ... } // from try @ 0072c964 with catch @ 0072c9a0 */
    local_88[1] = DAT_0098abd8;
    do {
      local_248 = (void ***)0x0;
      pppvStack_240 = (void ***)0x0;
      local_238 = (char *)0x0;
      pcVar34 = (char *)(*(long *)((long)local_88 + lVar29) + -1);
      do {
        pcVar34 = pcVar34 + 1;
      } while (*pcVar34 != '\0');
      FUN_00414fb0(&local_248);
      FUN_00633124(&local_230,&local_298,&local_248);
      if (((ulong)local_248 & 1) != 0) {
        free(local_238);
      }
      FUN_00850688(&local_248,&local_230,0);
      if ((byte)local_248 == '\x01') {
                    /* catch() { ... } // from try @ 0072ca64 with catch @ 0072ca18 */
        if (((ulong)local_230 & 1) == 0) {
          pppvStack_258 = pppvStack_228;
          local_260 = local_230;
          local_250 = local_220;
        }
        else {
          FUN_002f188c(&local_260,local_220,pppvStack_228);
        }
        FUN_0072e948(&local_248,&local_260);
        if (((ulong)local_260 & 1) != 0) {
          free(local_250);
        }
                    /* try { // try from 0072ca60 to 0082ca63 has its CatchHandler @ 0072cb18 */
        pppvVar31 = pppvStack_240;
                    /* try { // try from 0072ca64 to 0082cb2f has its CatchHandler @ 0072ca18 */
        pppvVar11 = local_248;
        if (local_248 == pppvStack_240) {
                    /* try { // try from 0072cb78 to 0082cb7b has its CatchHandler @ 0072cbf4 */
          iVar8 = 0;
        }
        else {
          do {
            if (((ulong)pppvVar11[3] & 1) == 0) {
              local_270 = pppvVar11[5];
              pppvStack_278 = pppvVar11[4];
              local_280 = pppvVar11[3];
            }
            else {
              FUN_002f188c(&local_280,pppvVar11[5],pppvVar11[4]);
            }
            FUN_007274b0(&local_260,&local_280,0);
            if (((DAT_0098abf8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098abf8), iVar8 != 0)) {
              FUN_0073ba4c();
              DAT_0098abf0 = (char *)FUN_0073bac8(&DAT_0098b4f0);
              FUN_00850a04(&DAT_0098abf8);
            }
            pcVar34 = DAT_0098abf0;
            pppvVar13 = (void ***)strlen(DAT_0098abf0);
            pppvVar16 = local_260;
            pppvVar20 = (void ***)((ulong)local_260 >> 1 & 0x7f);
            if (((ulong)local_260 & 1) != 0) {
              pppvVar20 = pppvStack_258;
            }
            if (pppvVar13 == pppvVar20) {
              if (pppvVar13 == (void ***)0xffffffffffffffff) {
                if (*(long *)(lVar4 + 0x28) == local_88[2]) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4a70(&local_260);
                }
                goto LAB_0072e09c;
              }
              pcVar36 = (char *)((ulong)&local_260 | 1);
              if (((ulong)local_260 & 1) != 0) {
                pcVar36 = local_250;
              }
              iVar8 = memcmp(pcVar36,pcVar34,(size_t)pppvVar13);
              bVar7 = iVar8 != 0;
            }
            else {
              bVar7 = true;
            }
            if (((ulong)pppvVar16 & 1) != 0) {
              free(local_250);
            }
                    /* catch() { ... } // from try @ 0072ca60 with catch @ 0072cb18 */
            if (((ulong)local_280 & 1) != 0) {
              free(local_270);
                    /* catch() { ... } // from try @ 0072cb7c with catch @ 0072cb30 */
              if (bVar7) goto LAB_0072cb34;
LAB_0072cb84:
              FUN_0072bde8(&local_260,pppvVar11,0x100000);
              pppvVar31 = pppvStack_258;
              pppvVar11 = local_260;
              uVar10 = (long)pppvStack_258 - (long)local_260;
              if (0xffffffffffffffef < uVar10) {
                if (*(long *)(lVar4 + 0x28) == local_88[2]) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_2e8);
                }
                goto LAB_0072e09c;
              }
              if (uVar10 < 0x17) {
                local_2e8 = (void **)CONCAT71(local_2e8._1_7_,(char)((int)uVar10 << 1));
                pcVar34 = (char *)((ulong)&local_2e8 | 1);
              }
              else {
                uVar27 = (uVar10 | 0xf) + 1;
                local_2d8 = (char *)FUN_0086ab34(uVar27);
                uStack_2e0 = uVar10;
                local_2e8 = (void **)(uVar27 | 1);
                pcVar34 = local_2d8;
              }
              if (pppvVar11 == pppvVar31) goto LAB_0072cc64;
              pcVar36 = pcVar34;
              if ((uVar10 < 0x20) || ((ulong)((long)pcVar34 - (long)pppvVar11) < 0x20))
              goto LAB_0072cc54;
              uVar24 = uVar10 & 0xffffffffffffffe0;
              pppvVar20 = pppvVar11 + 2;
              pcVar36 = pcVar34 + 0x10;
              pcVar34 = pcVar34 + uVar24;
              uVar27 = uVar24;
              do {
                pppvVar16 = pppvVar20 + -1;
                ppvVar38 = pppvVar20[-2];
                ppvVar22 = pppvVar20[1];
                ppvVar21 = *pppvVar20;
                uVar27 = uVar27 - 0x20;
                    /* catch() { ... } // from try @ 0072cb78 with catch @ 0072cbf4 */
                pppvVar20 = pppvVar20 + 4;
                *(void ***)(pcVar36 + -8) = *pppvVar16;
                *(void ***)(pcVar36 + -0x10) = ppvVar38;
                *(void ***)(pcVar36 + 8) = ppvVar22;
                *(void ***)pcVar36 = ppvVar21;
                pcVar36 = pcVar36 + 0x20;
              } while (uVar27 != 0);
              pcVar36 = pcVar34;
              pppvVar11 = (void ***)((long)pppvVar11 + uVar24);
              if (uVar10 != uVar24) {
LAB_0072cc54:
                do {
                  pppvVar20 = (void ***)((long)pppvVar11 + 1);
                  pcVar34 = pcVar36 + 1;
                  *pcVar36 = *(char *)pppvVar11;
                  pcVar36 = pcVar34;
                  pppvVar11 = pppvVar20;
                } while (pppvVar20 != pppvVar31);
              }
LAB_0072cc64:
              *pcVar34 = '\0';
              if (local_260 != (void ***)0x0) {
                pppvStack_258 = local_260;
                free(local_260);
              }
              iVar8 = 1;
              pppvVar11 = local_248;
              goto joined_r0x0072cb7c;
            }
            if (!bVar7) goto LAB_0072cb84;
LAB_0072cb34:
            pppvVar11 = pppvVar11 + 10;
          } while (pppvVar11 != pppvVar31);
          iVar8 = 0;
          pppvVar11 = local_248;
        }
joined_r0x0072cb7c:
                    /* try { // try from 0072cb7c to 0082cc0b has its CatchHandler @ 0072cb30 */
        local_248 = pppvVar11;
        pppvVar31 = pppvStack_240;
        if (pppvVar11 != (void ***)0x0) {
          for (; pppvVar31 != pppvVar11; pppvVar31 = pppvVar31 + -10) {
            if (((ulong)pppvVar31[-7] & 1) == 0) {
              bVar28 = *(byte *)(pppvVar31 + -10);
            }
            else {
              free(pppvVar31[-5]);
              bVar28 = *(byte *)(pppvVar31 + -10);
            }
            if ((bVar28 & 1) != 0) {
              free(pppvVar31[-8]);
            }
          }
          pppvStack_240 = pppvVar11;
          free(local_248);
        }
      }
      else {
        iVar8 = 5;
      }
      if (((ulong)local_230 & 1) != 0) {
        free(local_220);
      }
      if ((iVar8 != 5) && (iVar8 != 0)) goto LAB_0072cd0c;
      lVar29 = lVar29 + 8;
    } while (lVar29 != 0x10);
    uStack_2e0 = 0;
    local_2d8 = (char *)0x0;
    local_2e8 = (void **)0x0;
  }
LAB_0072cd0c:
  FUN_00414664(&local_1c0,&local_2e8,8);
  if (((ulong)local_2e8 & 1) != 0) {
                    /* catch() { ... } // from try @ 0072cd74 with catch @ 0072cd28 */
    free(local_2d8);
  }
  pcVar34 = (char *)((ulong)&local_230 | 1);
  local_230 = (void ***)0x0;
  pppvStack_228 = (void ***)0x0;
  local_220 = (char *)0x0;
  pppvVar11 = (void ***)0x0;
                    /* try { // try from 0072cd70 to 0082cd73 has its CatchHandler @ 0072cdec */
                    /* try { // try from 0072cd74 to 0082ce03 has its CatchHandler @ 0072cd28 */
  while( true ) {
    FUN_00829664(&local_248,(undefined *)((long)&local_1c0 + (long)local_1c0[-3]));
    plVar14 = (long *)FUN_0084610c(&local_248,&DAT_00995108);
    uVar9 = (**(code **)(*plVar14 + 0x38))(plVar14,10);
    FUN_00845f84(&local_248);
    plVar14 = (long *)FUN_003b5840(&local_1c0,&local_230,uVar9);
    if ((*(byte *)((long)plVar14 + *(long *)(*plVar14 + -0x18) + 0x20) & 5) != 0) break;
                    /* catch() { ... } // from try @ 0072cd70 with catch @ 0072cdec */
    if (((DAT_0098ac40 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098ac40), iVar8 != 0)) {
      FUN_0073bd28();
      if (DAT_0098a703 != '\0') {
        DAT_0098a703 = '\0';
        DAT_0098a700 = DAT_0098a700 ^ 0xdd;
        DAT_0098a701 = DAT_0098a701 ^ 0x61;
        DAT_0098a702 = DAT_0098a702 ^ 0x27;
      }
      DAT_0098ac38 = (char *)&DAT_0098a700;
      FUN_00850a04(&DAT_0098ac40);
    }
    pcVar37 = DAT_0098ac38;
    pppvVar31 = (void ***)((ulong)local_230 >> 1 & 0x7f);
    pcVar36 = pcVar34;
    if (((ulong)local_230 & 1) != 0) {
      pppvVar31 = pppvStack_228;
      pcVar36 = local_220;
    }
    sVar15 = strlen(DAT_0098ac38);
    pppvVar20 = (void ***)0xffffffffffffffff;
    if ((pppvVar31 != (void ***)0x0) && (sVar15 != 0)) {
      pcVar1 = pcVar36 + (long)pppvVar31;
      pcVar12 = pcVar36;
      do {
        sVar25 = sVar15;
        pcVar26 = pcVar37;
        do {
          pcVar23 = pcVar12;
          if (*pcVar12 == *pcVar26) goto LAB_0072ce64;
          sVar25 = sVar25 - 1;
          pcVar26 = pcVar26 + 1;
        } while (sVar25 != 0);
        pcVar12 = pcVar12 + 1;
        pcVar23 = pcVar1;
      } while (pcVar12 != pcVar1);
LAB_0072ce64:
      pppvVar20 = (void ***)(pcVar23 + -(long)pcVar36);
      if (pcVar23 == pcVar1) {
        pppvVar20 = (void ***)0xffffffffffffffff;
      }
    }
    if (pppvVar20 <= pppvVar31) {
      pppvVar31 = pppvVar20;
    }
    if ((void ***)0xffffffffffffffef < pppvVar31) goto LAB_0072d8f4;
    if (pppvVar31 < (void ***)0x17) {
      local_300 = CONCAT71(local_300._1_7_,(char)((int)pppvVar31 << 1));
      pvVar17 = (void *)((ulong)&local_300 | 1);
      if (pppvVar31 != (void ***)0x0) goto LAB_0072cec0;
    }
    else {
      uVar10 = ((ulong)pppvVar31 | 0xf) + 1;
      pvVar17 = (void *)FUN_0086ab34(uVar10);
      local_300 = uVar10 | 1;
      local_2f8 = pppvVar31;
      local_2f0 = pvVar17;
LAB_0072cec0:
      memmove(pvVar17,pcVar36,(size_t)pppvVar31);
    }
    *(char *)((long)pvVar17 + (long)pppvVar31) = '\0';
    FUN_0072e6e0(&local_248,&local_300);
    if (((ulong)local_230 & 1) != 0) {
      free(local_220);
    }
    local_230 = local_248;
    local_248 = (void ***)((ulong)local_248 & 0xffffffffffff0000);
    pppvStack_228 = pppvStack_240;
    local_220 = local_238;
    if ((local_300 & 1) != 0) {
      free(local_2f0);
    }
    uVar10 = (ulong)local_230 & 0xff;
    pppvVar31 = (void ***)((ulong)local_230 >> 1 & 0x7f);
    if (((ulong)local_230 & 1) != 0) {
      pppvVar31 = pppvStack_228;
    }
    if (pppvVar31 < (void ***)0x6) {
LAB_0072d054:
      if ((uVar10 & 1) != 0) goto LAB_0072d0ec;
LAB_0072d058:
      pppvStack_348 = pppvStack_228;
      local_350 = local_230;
      local_340 = local_220;
    }
    else {
      local_318[0] = 10;
      pcVar36 = pcVar34;
      if (((ulong)local_230 & 1) != 0) {
        pcVar36 = local_220;
      }
                    /* try { // try from 0072cf48 to 0082cf8b has its CatchHandler @ 0072cf48
                       catch() { ... } // from try @ 0072cf48 with catch @ 0072cf48
                       catch() { ... } // from try @ 0072cff8 with catch @ 0072cf48
                       catch() { ... } // from try @ 0072d180 with catch @ 0072cf48 */
      cVar3 = pcVar36[4];
      local_312 = 0;
      *(undefined4 *)((ulong)local_318 | 1) = *(undefined4 *)pcVar36;
      *(char *)((undefined4 *)((ulong)local_318 | 1) + 1) = cVar3;
      FUN_007274b0(&local_248,local_318,0);
      if (((DAT_0098ac58 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098ac58), iVar8 != 0)) {
        FUN_0073bdb8();
        DAT_0098ac50 = (char *)FUN_0073be48(&DAT_0098a7dc);
        FUN_00850a04(&DAT_0098ac58);
      }
      pcVar36 = DAT_0098ac50;
      pppvVar16 = (void ***)strlen(DAT_0098ac50);
      pppvVar20 = local_248;
                    /* try { // try from 0072cf8c to 0082cf8f has its CatchHandler @ 0072d19c */
      pppvVar31 = (void ***)((ulong)local_248 >> 1 & 0x7f);
      if (((ulong)local_248 & 1) != 0) {
        pppvVar31 = pppvStack_240;
      }
      if (pppvVar16 == pppvVar31) {
        if (pppvVar16 == (void ***)0xffffffffffffffff) {
          if (*(long *)(lVar4 + 0x28) == local_88[2]) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4a70(&local_248);
          }
          goto LAB_0072e09c;
        }
        pcVar37 = (char *)((ulong)&local_248 | 1);
        if (((ulong)local_248 & 1) != 0) {
          pcVar37 = local_238;
        }
        iVar8 = memcmp(pcVar37,pcVar36,(size_t)pppvVar16);
        if (iVar8 != 0) goto LAB_0072cfc8;
        pcVar36 = (char *)((ulong)&local_230 | 6);
        if (((ulong)local_230 & 1) != 0) {
          pcVar36 = local_220 + 5;
        }
        bVar7 = *pcVar36 == ' ' || *pcVar36 == '\t';
      }
      else {
LAB_0072cfc8:
        bVar7 = false;
      }
      if (((ulong)pppvVar20 & 1) != 0) {
        free(local_238);
      }
      if ((local_318[0] & 1) != 0) {
        free(local_308);
      }
      uVar10 = (ulong)local_230 & 0xff;
      if (!bVar7) goto LAB_0072d054;
                    /* try { // try from 0072cff0 to 0082cff7 has its CatchHandler @ 0072d1a4 */
      pppvVar31 = (void ***)(uVar10 >> 1);
                    /* try { // try from 0072cff8 to 0082d023 has its CatchHandler @ 0072cf48 */
      if (((ulong)local_230 & 1) != 0) {
        pppvVar31 = pppvStack_228;
      }
      if (pppvVar31 < (void ***)0x6) {
        if (*(long *)(lVar4 + 0x28) == local_88[2]) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4a70(&local_330);
        }
        goto LAB_0072e09c;
      }
      pcVar37 = (char *)((long)pppvVar31 + -6);
      pcVar36 = (char *)((ulong)&local_230 | 7);
      if (((ulong)local_230 & 1) != 0) {
        pcVar36 = local_220 + 6;
      }
      if ((char *)0xffffffffffffffef < pcVar37) {
        if (*(long *)(lVar4 + 0x28) == local_88[2]) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_330);
        }
        goto LAB_0072e09c;
      }
                    /* try { // try from 0072d024 to 0082d033 has its CatchHandler @ 0072d194 */
      if (pcVar37 < (char *)0x17) {
                    /* try { // try from 0072d034 to 0082d053 has its CatchHandler @ 0072d1ac */
        uVar10 = local_330 >> 8;
        local_330 = CONCAT71((int7)uVar10,(char)((int)pcVar37 << 1));
        pvVar17 = (void *)((ulong)&local_330 | 1);
        if (pcVar37 != (char *)0x0) goto LAB_0072d090;
      }
      else {
        uVar10 = ((ulong)pcVar37 | 0xf) + 1;
        pvVar17 = (void *)FUN_0086ab34(uVar10);
        local_330 = uVar10 | 1;
        local_328 = pcVar37;
        local_320 = pvVar17;
LAB_0072d090:
        memmove(pvVar17,pcVar36,(size_t)pcVar37);
      }
      *(char *)((long)pvVar17 + (long)pcVar37) = '\0';
      FUN_0072e6e0(&local_248,&local_330);
      if (((ulong)local_230 & 1) != 0) {
        free(local_220);
      }
      local_230 = local_248;
                    /* try { // try from 0072d0c8 to 0082d0cb has its CatchHandler @ 0072d180 */
      local_248 = (void ***)((ulong)local_248 & 0xffffffffffff0000);
      pppvStack_228 = pppvStack_240;
      local_220 = local_238;
      if ((local_330 & 1) != 0) {
        free(local_320);
      }
      if (((ulong)local_230 & 1) == 0) goto LAB_0072d058;
LAB_0072d0ec:
      FUN_002f188c(&local_350,local_220,pppvStack_228);
    }
    FUN_007274b0(&local_248,&local_350,0);
    if (((ulong)local_350 & 1) != 0) {
      free(local_340);
    }
    bVar28 = (byte)local_248 & 1;
    pppvVar31 = (void ***)(ulong)((byte)local_248 >> 1);
    if (((ulong)local_248 & 1) != 0) {
      pppvVar31 = pppvStack_240;
    }
    if (pppvVar31 != (void ***)0x0) {
      if (((DAT_0098ac70 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098ac70), iVar8 != 0)) {
        FUN_0073bea8();
        DAT_0098ac68 = (char *)FUN_0073bf30(&DAT_0098a714);
        FUN_00850a04(&DAT_0098ac70);
      }
      pcVar36 = DAT_0098ac68;
      pppvVar20 = (void ***)strlen(DAT_0098ac68);
      bVar28 = (byte)local_248 & 1;
      pppvVar31 = (void ***)(ulong)((byte)local_248 >> 1);
      if (((ulong)local_248 & 1) != 0) {
        pppvVar31 = pppvStack_240;
      }
      if (pppvVar20 == pppvVar31) {
        if (pppvVar20 == (void ***)0xffffffffffffffff) {
          if (*(long *)(lVar4 + 0x28) == local_88[2]) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4a70(&local_248);
          }
          goto LAB_0072e09c;
        }
                    /* try { // try from 0072d178 to 0082d17f has its CatchHandler @ 0072d1a4 */
        pcVar37 = (char *)((ulong)&local_248 | 1);
                    /* catch() { ... } // from try @ 0072d0c8 with catch @ 0072d180
                       try { // try from 0072d180 to 0082d203 has its CatchHandler @ 0072cf48 */
        if (((ulong)local_248 & 1) != 0) {
          pcVar37 = local_238;
        }
        iVar8 = memcmp(pcVar37,pcVar36,(size_t)pppvVar20);
        if (iVar8 == 0) goto LAB_0072d1b4;
      }
                    /* catch() { ... } // from try @ 0072d024 with catch @ 0072d194 */
                    /* catch() { ... } // from try @ 0072cf8c with catch @ 0072d19c */
      local_260 = pppvVar11;
                    /* catch() { ... } // from try @ 0072cff0 with catch @ 0072d1a4
                       catch() { ... } // from try @ 0072d178 with catch @ 0072d1a4 */
      FUN_007443c8(&local_b0,&local_248,&local_248,&local_260);
                    /* catch() { ... } // from try @ 0072d034 with catch @ 0072d1ac */
      pppvVar11 = (void ***)((long)pppvVar11 + 1);
      bVar28 = (byte)local_248 & 1;
    }
LAB_0072d1b4:
    if (bVar28 != 0) {
      free(local_238);
    }
  }
  local_2e8 = &local_b0;
  local_248 = &local_2e8;
  lVar29 = 0;
  if (puStack_2a8 != puStack_2b0) {
    lVar29 = LZCOUNT(((long)puStack_2a8 - (long)puStack_2b0 >> 4) * -0x5555555555555555) * -2 + 0x7e
    ;
  }
  FUN_007448c4(puStack_2b0,puStack_2a8,&local_248,lVar29,1);
  puVar18 = (undefined8 *)FUN_0086ab34(0x230);
  puVar18[0x3f] = 0;
  puVar18[0x40] = puVar18 + 0x41;
  *puVar18 = &DAT_00878098;
  puVar18[1] = 0;
  puVar30 = puVar18 + 3;
  puVar18[4] = 0;
  *puVar30 = 0;
  puVar18[0x36] = 0;
  puVar18[0x35] = 0;
  puVar18[0x22] = 0;
  puVar18[0x21] = 0;
  puVar18[0x24] = 0;
  puVar18[0x23] = 0;
  puVar18[0x26] = 0;
  puVar18[0x25] = 0;
  puVar18[0x28] = 0;
  puVar18[0x27] = 0;
  puVar18[0x2a] = 0;
  puVar18[0x29] = 0;
  puVar18[0x2c] = 0;
  puVar18[0x2b] = 0;
  puVar18[0x2e] = 0;
  puVar18[0x2d] = 0;
  puVar18[0x30] = 0;
  puVar18[0x2f] = 0;
  puVar18[0x32] = 0;
  puVar18[0x31] = 0;
  puVar18[0x34] = 0;
  puVar18[0x33] = 0;
  puVar18[0x3a] = 0;
  puVar18[0x39] = 0;
  puVar18[0x3c] = 0;
  puVar18[0x3b] = 0;
  puVar18[0x3e] = 0;
  puVar18[0x3d] = 0;
  *(undefined4 *)(puVar18 + 0x35) = 0x3f800000;
  *(undefined4 *)(puVar18 + 0x3a) = 0x3f800000;
  *(undefined4 *)(puVar18 + 0x3f) = 0x3f800000;
  puVar18[2] = 0;
  puVar18[6] = 0;
  puVar18[5] = 0;
  puVar18[8] = 0;
  puVar18[7] = 0;
  puVar18[10] = 0;
  puVar18[9] = 0;
  puVar18[0xc] = 0;
  puVar18[0xb] = 0;
  puVar18[0xe] = 0;
  puVar18[0xd] = 0;
  puVar18[0x10] = 0;
  puVar18[0xf] = 0;
  puVar18[0x12] = 0;
  puVar18[0x11] = 0;
  puVar18[0x14] = 0;
  puVar18[0x13] = 0;
  puVar18[0x16] = 0;
  puVar18[0x15] = 0;
  puVar18[0x18] = 0;
  puVar18[0x17] = 0;
  puVar18[0x1a] = 0;
  puVar18[0x19] = 0;
  puVar18[0x1c] = 0;
  puVar18[0x1b] = 0;
  puVar18[0x1e] = 0;
  puVar18[0x1d] = 0;
  puVar18[0x20] = 0;
  puVar18[0x1f] = 0;
  puVar18[0x38] = 0;
  puVar18[0x37] = 0;
  puVar18[0x37] = 0;
  puVar18[0x36] = 0;
  puVar18[0x39] = 0;
  puVar18[0x38] = 0;
  puVar18[0x3c] = 0;
  puVar18[0x3b] = 0;
  puVar18[0x3e] = 0;
  puVar18[0x3d] = 0;
  puVar18[0x41] = 0;
  puVar18[0x43] = 0;
  puVar18[0x42] = 0;
  puVar18[0x45] = 0;
  puVar18[0x44] = 0;
  *param_1 = puVar30;
  param_1[1] = puVar18;
  FUN_00826250(puVar30,local_3a8);
  puVar18 = puStack_2a8;
  if (puStack_2b0 != puStack_2a8) {
    ppvVar38 = (void **)((ulong)&local_280 | 1);
    puVar30 = puStack_2b0;
    do {
                    /* catch() { ... } // from try @ 0072d4cc with catch @ 0072d444 */
      if ((*(byte *)(puVar30 + 3) & 1) == 0) {
        pppvStack_258 = (void ***)puVar30[4];
        local_260 = (void ***)puVar30[3];
        local_250 = (char *)puVar30[5];
      }
      else {
        FUN_002f188c(&local_260,puVar30[5],puVar30[4]);
      }
      FUN_0072e948(&local_248,&local_260);
      if (((ulong)local_260 & 1) == 0) {
        pppvVar20 = pppvStack_240;
        pppvVar11 = local_248;
        pppvVar31 = local_248;
        if (local_248 != pppvStack_240) {
LAB_0072d4bc:
          do {
                    /* try { // try from 0072d4bc to 0082d4cb has its CatchHandler @ 0072d4f0 */
            pppvVar31 = pppvVar11 + 3;
            if (((ulong)*pppvVar31 & 1) == 0) {
              local_360 = pppvVar11[5];
                    /* try { // try from 0072d4cc to 0082d51b has its CatchHandler @ 0072d444 */
              ppvStack_368 = pppvVar11[4];
              local_370 = *pppvVar31;
            }
            else {
              FUN_002f188c(&local_370,pppvVar11[5],pppvVar11[4]);
            }
                    /* catch() { ... } // from try @ 0072d4bc with catch @ 0072d4f0 */
            FUN_007274b0(&local_260,&local_370,0);
            if (((DAT_0098ace8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098ace8), iVar8 != 0)) {
              FUN_0073cf38();
              DAT_0098ace0 = (char *)FUN_0073cfc0(&DAT_0098a72c);
              FUN_00850a04(&DAT_0098ace8);
            }
            pcVar34 = DAT_0098ace0;
            pppvVar16 = (void ***)strlen(DAT_0098ace0);
            if ((void ***)0xffffffffffffffef < pppvVar16) {
              if (*(long *)(lVar4 + 0x28) == local_88[2]) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4b14(&local_280);
              }
              goto LAB_0072e09c;
            }
            if (pppvVar16 < (void ***)0x17) {
              local_280 = (void **)CONCAT71(local_280._1_7_,(char)((int)pppvVar16 << 1));
              ppvVar21 = ppvVar38;
              if (pppvVar16 != (void ***)0x0) goto LAB_0072d55c;
            }
            else {
              uVar10 = ((ulong)pppvVar16 | 0xf) + 1;
              ppvVar21 = (void **)FUN_0086ab34(uVar10);
              local_280 = (void **)(uVar10 | 1);
              pppvStack_278 = pppvVar16;
              local_270 = ppvVar21;
LAB_0072d55c:
              memmove(ppvVar21,pcVar34,(size_t)pppvVar16);
            }
            pppvVar13 = local_260;
            ppvVar22 = local_280;
            *(char *)((long)ppvVar21 + (long)pppvVar16) = '\0';
            bVar7 = false;
            pppvVar16 = (void ***)((ulong)local_260 >> 1 & 0x7f);
            if (((ulong)local_260 & 1) != 0) {
              pppvVar16 = pppvStack_258;
            }
            __n = (void ***)((ulong)local_280 >> 1 & 0x7f);
            if (((ulong)local_280 & 1) != 0) {
              __n = pppvStack_278;
            }
            if (__n <= pppvVar16) {
              if (__n == (void ***)0xffffffffffffffff) {
                if (*(long *)(lVar4 + 0x28) == local_88[2]) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4a70(&local_260);
                }
                goto LAB_0072e09c;
              }
              ppvVar21 = ppvVar38;
              if (((ulong)local_280 & 1) != 0) {
                ppvVar21 = local_270;
              }
              pcVar34 = (char *)((ulong)&local_260 | 1);
              if (((ulong)local_260 & 1) != 0) {
                pcVar34 = local_250;
              }
              iVar8 = memcmp(pcVar34 + ((long)pppvVar16 - (long)__n),ppvVar21,(size_t)__n);
              bVar7 = iVar8 == 0;
            }
            if (((ulong)ppvVar22 & 1) != 0) {
              free(local_270);
            }
            if (((ulong)pppvVar13 & 1) != 0) {
              free(local_250);
            }
            if (((ulong)local_370 & 1) != 0) {
              free(local_360);
            }
            if (bVar7) {
              if ((long)pppvVar11[8] - 0x2000001U < 0xfffffffffe000047) {
                uVar19 = FUN_0072ef8c();
                    /* try { // try from 0072d8d0 to 0082d8df has its CatchHandler @ 0072d904 */
                FUN_0081c2fc(&local_260,uVar19,pppvVar11 + 3);
                    /* try { // try from 0072d8e0 to 0082d92f has its CatchHandler @ 0072d850 */
                if (*(long *)(lVar4 + 0x28) != local_88[2]) goto LAB_0072e09c;
                FUN_007286fc(&local_260);
                goto LAB_0072d8f4;
              }
              ppvVar21 = pppvVar11[2];
              ppvVar42 = pppvVar11[1];
              ppvVar39 = *pppvVar11;
              uVar19 = *param_1;
              ppvVar22 = pppvVar11[5];
              ppvVar43 = pppvVar11[4];
              ppvVar40 = *pppvVar31;
              pppvVar11[1] = (void **)0x0;
              pppvVar11[2] = (void **)0x0;
              *pppvVar11 = (void **)0x0;
              pppvVar11[4] = (void **)0x0;
              pppvVar11[5] = (void **)0x0;
              *pppvVar31 = (void **)0x0;
              uStack_1d0 = (undefined4)((ulong)*(undefined8 *)((long)pppvVar11 + 0x3c) >> 0x20);
              uStack_1d8 = SUB84(pppvVar11[7],0);
              local_1d4 = (undefined4)((ulong)pppvVar11[7] >> 0x20);
              local_210 = ppvVar39;
              ppvStack_208 = ppvVar42;
              local_200 = ppvVar21;
              local_1f8 = ppvVar40;
              ppvStack_1f0 = ppvVar43;
              local_1e8 = ppvVar22;
              ppvStack_1e0 = pppvVar11[6];
              uStack_1cc = *(undefined8 *)((long)pppvVar11 + 0x44);
              FUN_0072805c(uVar19,&local_210);
              if (((ulong)local_1f8 & 1) != 0) {
                free(local_1e8);
              }
              if (((ulong)local_210 & 1) != 0) {
                free(local_200);
              }
            }
            pppvVar11 = pppvVar11 + 10;
            pppvVar31 = local_248;
          } while (pppvVar11 != pppvVar20);
        }
      }
      else {
        free(local_250);
        pppvVar20 = pppvStack_240;
        pppvVar11 = local_248;
        pppvVar31 = local_248;
        if (local_248 != pppvStack_240) goto LAB_0072d4bc;
      }
      local_248 = pppvVar31;
      pppvVar11 = pppvStack_240;
      if (pppvVar31 != (void ***)0x0) {
        for (; pppvVar11 != pppvVar31; pppvVar11 = pppvVar11 + -10) {
          if (((ulong)pppvVar11[-7] & 1) == 0) {
            bVar28 = *(byte *)(pppvVar11 + -10);
          }
          else {
            free(pppvVar11[-5]);
            bVar28 = *(byte *)(pppvVar11 + -10);
          }
          if ((bVar28 & 1) != 0) {
            free(pppvVar11[-8]);
          }
        }
        pppvStack_240 = pppvVar31;
        free(local_248);
      }
      puVar30 = puVar30 + 6;
    } while (puVar30 != puVar18);
  }
  if (((ulong)local_230 & 1) != 0) {
    free(local_220);
  }
  local_1c0 = &PTR_FUN_00879b28;
  appuStack_148[0] = &PTR_FUN_00879b50;
  local_1b0[0] = &PTR_FUN_008798b8;
  if ((local_170 & 1) != 0) {
    free(local_160);
  }
  FUN_008298e4(local_1b0);
  FUN_00829bcc(&local_1c0,&PTR_PTR_00879b68);
  thunk_FUN_00829674(appuStack_148);
  pvVar17 = local_b0;
  puVar18 = local_a0;
  while (puVar18 != (void *)0x0) {
    pvVar32 = (void *)*puVar18;
    local_b0 = pvVar17;
    if ((*(byte *)(puVar18 + 2) & 1) != 0) {
      free((void *)puVar18[4]);
    }
    free(puVar18);
    pvVar17 = local_b0;
    puVar18 = pvVar32;
  }
  local_b0 = (void *)0x0;
  if (pvVar17 != (void *)0x0) {
    free(pvVar17);
  }
  puVar30 = puStack_2b0;
  puVar18 = puStack_2a8;
  if (puStack_2b0 != (undefined8 *)0x0) {
    for (; puVar18 != puVar30; puVar18 = puVar18 + -6) {
      if ((*(byte *)(puVar18 + -3) & 1) == 0) {
        bVar28 = *(byte *)(puVar18 + -6);
      }
      else {
        free((void *)puVar18[-1]);
        bVar28 = *(byte *)(puVar18 + -6);
      }
      if ((bVar28 & 1) != 0) {
        free((void *)puVar18[-4]);
      }
    }
    puStack_2a8 = puVar30;
    free(puStack_2b0);
  }
  if ((local_298 & 1) != 0) {
                    /* catch() { ... } // from try @ 0072d8e0 with catch @ 0072d850 */
    free(local_288);
  }
  if (*(long *)(lVar4 + 0x28) == local_88[2]) {
    return;
  }
LAB_0072e09c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0072d8f4:
                    /* catch() { ... } // from try @ 0072d8d0 with catch @ 0072d904 */
  if (*(long *)(lVar4 + 0x28) == local_88[2]) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(&local_300);
  }
  goto LAB_0072e09c;
}


/* ELF VA 0x0062e0a0 | FUN_0072e0a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0072e0a0(void)

{
  int iVar1;
  
  if (((DAT_0098ab08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ab08), iVar1 != 0)) {
    FUN_0073ac70();
    if (DAT_0098bc21 != '\0') {
      DAT_0098bc21 = '\0';
      _DAT_0098bbe0 = _DAT_0098bbe0 ^ 0x99ddbbbd81853deb;
      uRam000000000098bbe8 = uRam000000000098bbe8 ^ 0x99ddbbbd81853deb;
      _DAT_0098bbf0 = _DAT_0098bbf0 ^ 0x99ddbbbd81853deb;
      uRam000000000098bbf8 = uRam000000000098bbf8 ^ 0x99ddbbbd81853deb;
      _DAT_0098bc00 = _DAT_0098bc00 ^ 0x99ddbbbd81853deb;
      uRam000000000098bc08 = uRam000000000098bc08 ^ 0x99ddbbbd81853deb;
      _DAT_0098bc10 = _DAT_0098bc10 ^ 0x99ddbbbd81853deb;
      uRam000000000098bc18 = uRam000000000098bc18 ^ 0x99ddbbbd81853deb;
      DAT_0098bc20 = DAT_0098bc20 ^ 0xeb;
    }
    DAT_0098ab00 = &DAT_0098bbe0;
    FUN_00850a04(&DAT_0098ab08);
    return DAT_0098ab00;
  }
  return DAT_0098ab00;
}


/* ELF VA 0x0062e17c | FUN_0072e17c */

undefined * FUN_0072e17c(void)

{
  int iVar1;
  
  if (((DAT_0098ab20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ab20), iVar1 != 0)) {
    FUN_0073af90();
    FUN_005b7358(&DAT_0098b696);
    DAT_0098ab18 = &DAT_0098b696;
    FUN_00850a04(&DAT_0098ab20);
    return DAT_0098ab18;
  }
  return DAT_0098ab18;
}


/* ELF VA 0x0062e218 | FUN_0072e218 */

void FUN_0072e218(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  char *pcVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  long lVar8;
  undefined4 *__ptr;
  long *plVar9;
  int iVar10;
  undefined4 *__dest;
  long lVar11;
  byte *pbVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  ulong __n;
  ulong uVar15;
  undefined4 *puVar16;
  char *pcVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  byte local_d0;
  char local_cf;
  char *local_c0;
  ulong local_b8;
  ulong local_b0;
  undefined4 *puStack_a8;
  undefined4 local_a0;
  undefined3 uStack_9c;
  long local_98;
  long *local_90;
  undefined1 local_88;
  long local_80;
  long *local_78;
  undefined1 local_70;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_0084d244(&local_80,param_2,0,0);
  uVar15 = 0;
  puVar16 = (undefined4 *)((ulong)&local_b8 | 1);
  pcVar17 = (char *)((ulong)&local_d0 | 1);
  local_98 = 0;
  local_90 = (long *)0x0;
  local_88 = 0;
  do {
    plVar9 = local_90;
                    /* try { // try from 0072e2a4 to 0082e2b3 has its CatchHandler @ 0072e2d8 */
    if (local_80 == local_98) {
      if ((local_90 != (long *)0x0) &&
         (lVar11 = FUN_0086d350(0xffffffffffffffff,local_90 + 1), lVar11 == 0)) {
        (**(code **)(*plVar9 + 0x10))(plVar9);
        FUN_00825464(plVar9);
      }
      if ((local_78 != (long *)0x0) &&
         (lVar11 = FUN_0086d350(0xffffffffffffffff,local_78 + 1), lVar11 == 0)) {
        (**(code **)(*local_78 + 0x10))(local_78);
        FUN_00825464(local_78);
      }
      lVar3 = *param_1;
      lVar4 = param_1[1];
      lVar11 = 0;
      if (lVar4 != lVar3) {
        lVar11 = LZCOUNT((lVar4 - lVar3 >> 3) * -0x5555555555555555) * -2 + 0x7e;
      }
      FUN_00708584(lVar3,lVar4,&local_b8,lVar11,1);
      if (*(long *)(lVar8 + 0x28) == local_68) {
        return;
      }
LAB_0072e654:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
                    /* try { // try from 0072e2b4 to 0082e303 has its CatchHandler @ 0072e214 */
    FUN_0084d938(&local_80);
    auVar19 = FUN_00823998();
    __n = auVar19._8_8_;
    if (0xffffffffffffffef < __n) {
LAB_0072e5ac:
      if (*(long *)(lVar8 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_b8);
      }
      goto LAB_0072e654;
    }
    if (__n < 0x17) {
                    /* catch() { ... } // from try @ 0072e2a4 with catch @ 0072e2d8 */
      local_b8 = CONCAT71(local_b8._1_7_,(char)(auVar19._8_4_ << 1));
      __dest = puVar16;
      if (__n != 0) goto LAB_0072e30c;
    }
    else {
      uVar1 = (__n | 0xf) + 1;
      __dest = (undefined4 *)FUN_0086ab34(uVar1);
      local_b8 = uVar1 | 1;
      local_b0 = __n;
      puStack_a8 = __dest;
LAB_0072e30c:
      memmove(__dest,auVar19._0_8_,__n);
    }
    __ptr = puStack_a8;
    *(undefined1 *)((long)__dest + __n) = 0;
    uVar5 = *(undefined4 *)((long)puVar16 + 3);
    local_a0._0_3_ = (undefined3)*puVar16;
    local_a0._3_1_ = (undefined1)uVar5;
    uStack_9c = (undefined3)((uint)uVar5 >> 8);
    if ((local_b8 & 1) == 0) {
      local_d0 = (byte)local_b8;
      *(undefined4 *)pcVar17 = local_a0;
      *(undefined4 *)(pcVar17 + 3) = uVar5;
      if (local_cf == '.') goto LAB_0072e290;
LAB_0072e3a0:
      uVar15 = uVar15 + 1;
      if ((50000 < uVar15) || (iVar10 = FUN_0084d924(&local_80), 0x10 < iVar10)) {
        uVar14 = FUN_0073b070();
        FUN_002c318c(&local_b8,uVar14);
        if (*(long *)(lVar8 + 0x28) == local_68) {
          FUN_007286fc(&local_b8);
          goto LAB_0072e5ac;
        }
        goto LAB_0072e654;
      }
      lVar11 = FUN_0084d938(&local_80);
      uVar7 = 1 << (ulong)(*(byte *)(lVar11 + 0x49) & 0x1f);
      if ((uVar7 & 0x1a) != 0) goto LAB_0072e290;
      if ((uVar7 & 0x24) == 0) {
        FUN_008506b4(&local_b8,lVar11,0);
        cVar6 = (byte)local_b8;
      }
      else {
        cVar6 = *(char *)(lVar11 + 0x48);
      }
      if (cVar6 == '\x03') goto LAB_0072e290;
      lVar11 = FUN_0084d938(&local_80);
      if ((1 << (ulong)(*(byte *)(lVar11 + 0x49) & 0x1f) & 0x13U) == 0) {
        cVar6 = *(char *)(lVar11 + 0x48);
      }
      else {
        FUN_00850688(&local_b8,lVar11,0);
        cVar6 = (byte)local_b8;
      }
      if (cVar6 == '\x01') {
        pbVar12 = (byte *)FUN_0084d938(&local_80);
        puVar13 = (undefined8 *)param_1[1];
        if (puVar13 < (undefined8 *)param_1[2]) {
          if ((*pbVar12 & 1) == 0) {
            uVar18 = *(undefined8 *)(pbVar12 + 8);
            uVar14 = *(undefined8 *)pbVar12;
            puVar13[2] = *(undefined8 *)(pbVar12 + 0x10);
            puVar13[1] = uVar18;
            *puVar13 = uVar14;
          }
          else {
            FUN_002f188c(puVar13,*(undefined8 *)(pbVar12 + 0x10),*(undefined8 *)(pbVar12 + 8));
          }
          puVar13 = puVar13 + 3;
          param_1[1] = (long)puVar13;
        }
        else {
          puVar13 = (undefined8 *)FUN_00708354(param_1,pbVar12);
        }
        param_1[1] = (long)puVar13;
      }
    }
    else {
      FUN_002f188c(&local_d0,puStack_a8,local_b0);
      pcVar2 = pcVar17;
      if ((local_d0 & 1) != 0) {
        pcVar2 = local_c0;
      }
      cVar6 = *pcVar2;
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
      free(__ptr);
      if (cVar6 != '.') goto LAB_0072e3a0;
LAB_0072e290:
      local_70 = 0;
    }
    FUN_0084d988(&local_80,0);
  } while( true );
}


/* ELF VA 0x0062e658 | FUN_0072e658 */

void FUN_0072e658(undefined8 *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = (byte *)*param_1;
  if (pbVar2 == (byte *)0x0) {
    return;
  }
  pbVar1 = (byte *)param_1[1];
  pbVar3 = pbVar2;
  if (pbVar1 != pbVar2) {
    do {
      pbVar3 = pbVar1 + -0x18;
      if ((*pbVar3 & 1) != 0) {
        free(*(void **)(pbVar1 + -8));
      }
      pbVar1 = pbVar3;
    } while (pbVar3 != pbVar2);
    pbVar3 = (byte *)*param_1;
  }
  param_1[1] = pbVar2;
  free(pbVar3);
  return;
}


/* ELF VA 0x0062e6e0 | FUN_0072e6e0 */

void FUN_0072e6e0(long *param_1,byte *param_2)

{
  byte *pbVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  byte *pbVar9;
  ulong uVar10;
  
  if (((DAT_0098ac10 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0098ac10), iVar3 != 0)) {
    FUN_0073bb48();
    LAB_0098ac08 = (char *)FUN_0073bbd8(&DAT_0098a7cc);
    FUN_00850a04(&DAT_0098ac10);
  }
  pcVar2 = LAB_0098ac08;
  uVar8 = *(ulong *)(param_2 + 8);
  pbVar1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
    uVar8 = (ulong)(*param_2 >> 1);
  }
  sVar4 = strlen(LAB_0098ac08);
  if (uVar8 == 0) {
LAB_0072e7ec:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  pbVar9 = pbVar1;
  if (sVar4 != 0) {
    do {
      pvVar5 = memchr(pcVar2,(uint)*pbVar9,sVar4);
      if (pvVar5 == (void *)0x0) goto LAB_0072e770;
      uVar8 = uVar8 - 1;
      pbVar9 = pbVar9 + 1;
    } while (uVar8 != 0);
    goto LAB_0072e7ec;
  }
LAB_0072e770:
  uVar8 = (long)pbVar9 - (long)pbVar1;
  if (uVar8 == 0xffffffffffffffff) goto LAB_0072e7ec;
  if (((DAT_0098ac28 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0098ac28), iVar3 != 0)) {
    FUN_0073bc38();
    DAT_0098ac20 = (char *)FUN_0073bcc8(&DAT_0098a7d4);
    FUN_00850a04(&DAT_0098ac28);
  }
  pcVar2 = DAT_0098ac20;
                    /* catch() { ... } // from try @ 0072e834 with catch @ 0072e790 */
  uVar7 = (ulong)(*param_2 >> 1);
  pbVar1 = param_2 + 1;
  if ((*param_2 & 1) != 0) {
    uVar7 = *(ulong *)(param_2 + 8);
    pbVar1 = *(byte **)(param_2 + 0x10);
  }
  sVar4 = strlen(DAT_0098ac20);
  uVar10 = uVar7;
  if (sVar4 == 0) {
    if (uVar7 != 0) {
      uVar10 = uVar7 - 1;
      goto LAB_0072e804;
    }
LAB_0072e88c:
    lVar6 = -1;
  }
  else {
    do {
      if (uVar10 == 0) goto LAB_0072e88c;
      pvVar5 = memchr(pcVar2,(uint)pbVar1[uVar10 - 1],sVar4);
      uVar10 = uVar10 - 1;
    } while (pvVar5 != (void *)0x0);
LAB_0072e804:
    lVar6 = (long)(pbVar1 + uVar10) - (long)pbVar1;
  }
  if (uVar7 < uVar8) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4a70(param_1);
  }
  uVar7 = uVar7 + -uVar8;
  lVar6 = lVar6 + -uVar8;
  if (lVar6 + 1U <= uVar7) {
    uVar7 = lVar6 + 1;
  }
                    /* try { // try from 0072e824 to 0082e833 has its CatchHandler @ 0072e858 */
  if (0xffffffffffffffef < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(param_1);
  }
  if (uVar7 < 0x17) {
                    /* try { // try from 0072e834 to 0082e883 has its CatchHandler @ 0072e790 */
    pvVar5 = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)uVar7 << 1);
    if (uVar7 == 0) goto LAB_0072e86c;
  }
  else {
    pvVar5 = (void *)FUN_0086ab34((uVar7 | 0xf) + 1);
    param_1[1] = uVar7;
    param_1[2] = (long)pvVar5;
    *param_1 = (uVar7 | 0xf) + 2;
                    /* catch() { ... } // from try @ 0072e824 with catch @ 0072e858 */
  }
  memmove(pvVar5,pbVar1 + uVar8,uVar7);
LAB_0072e86c:
  *(undefined1 *)((long)pvVar5 + uVar7) = 0;
  return;
}


/* ELF VA 0x0062e948 | FUN_0072e948 */

void FUN_0072e948(undefined8 *param_1,ulong *param_2)

{
  ulong *puVar1;
  ulong *puVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  size_t sVar8;
  void *pvVar9;
  undefined8 uVar10;
  byte *pbVar11;
  long unaff_x19;
  ulong uVar12;
  ulong local_598;
  size_t local_590;
  void *local_588;
  ulong local_580;
  ulong uStack_578;
  undefined8 local_570;
  undefined8 uStack_568;
  ulong local_560;
  ulong local_558;
  undefined8 local_550;
  undefined8 uStack_548;
  ulong local_540;
  undefined8 local_538;
  ulong local_530;
  undefined8 uStack_528;
  undefined8 uStack_520;
  long local_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  ulong local_4e0;
  undefined8 uStack_4d8;
  ulong local_4d0;
  ulong uStack_4c8;
  void *local_4c0;
  undefined8 local_4b8;
  size_t sStack_4b0;
  void *local_4a8;
  ulong local_4a0;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 local_490;
  undefined4 uStack_48c;
  undefined4 local_488;
  char cStack_481;
  ulong local_480;
  undefined8 uStack_478;
  void *local_470;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  pbVar11 = (byte *)param_2[2];
  if ((*param_2 & 1) == 0) {
    pbVar11 = (byte *)((long)param_2 + 1);
  }
  lVar5 = FUN_0081e14c(pbVar11);
  if (lVar5 == 0) {
LAB_0072ee10:
    lVar5 = unaff_x19;
    if (*(long *)(lVar3 + 0x28) != local_78) goto LAB_0072ef84;
    uVar10 = FUN_0073a2dc();
    FUN_0081c2fc(&local_480,uVar10,param_2);
    FUN_007286fc(&local_480);
LAB_0072ee3c:
    uVar10 = FUN_0073bf6c();
    FUN_0081c2fc(&local_480,uVar10,param_2);
    if (*(long *)(lVar3 + 0x28) != local_78) goto LAB_0072ef84;
    FUN_007286fc(&local_480);
  }
  else {
    local_4e0 = 0;
    uStack_4d8 = 0;
    iVar4 = FUN_0081e270(lVar5,&local_4e0);
    if ((iVar4 != 0) || (200000 < local_4e0)) goto LAB_0072ee3c;
    local_480 = 0;
    uStack_478 = 0;
    local_470 = (void *)0x0;
    uVar6 = (ulong)(byte)((byte)*param_2 >> 1);
    pbVar11 = (byte *)((long)param_2 + 1);
    if (((byte)*param_2 & 1) != 0) {
      uVar6 = param_2[1];
      pbVar11 = (byte *)param_2[2];
    }
    FUN_00414fb0(&local_480,pbVar11,pbVar11 + uVar6);
    uVar6 = FUN_0085023c(&local_480,0);
    if ((local_480 & 1) != 0) {
      free(local_470);
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    iVar4 = FUN_0081ee7c(lVar5);
    if (local_4e0 != 0) {
      uVar12 = 0;
      do {
        local_4f0 = 0;
        uStack_508 = 0;
        local_510 = 0;
        uStack_4f8 = 0;
        uStack_500 = 0;
        uStack_568 = 0;
        local_570 = 0;
        local_558 = 0;
        local_560 = 0;
        uStack_548 = 0;
        local_550 = 0;
        local_538 = 0;
        local_540 = 0;
        uStack_528 = 0;
        local_530 = 0;
        local_518 = 0;
        uStack_520 = 0;
        memset(&local_480,0,0x401);
        local_580 = 0;
        uStack_578 = 0;
        if ((((((iVar4 != 0) ||
               (iVar4 = FUN_0081e290(lVar5,&local_570,&local_480,0x401,0,0,0,0), iVar4 != 0)) ||
              (local_530 == 0)) ||
             ((0x400 < local_530 || (uVar7 = __strlen_chk(&local_480,0x401), uVar7 != local_530))))
            || ((iVar4 = FUN_0081f208(lVar5,&local_580), iVar4 != 0 ||
                ((uVar6 <= local_580 || (uVar6 < local_540)))))) ||
           ((local_518 != 0 || (((local_560 & 1) != 0 || ((local_558 & 0xfffffffffffffff7) != 0)))))
           ) {
          uVar10 = FUN_0073c07c();
          FUN_0081c2fc(&local_4d0,uVar10,param_2);
          if (*(long *)(lVar3 + 0x28) == local_78) {
            FUN_007286fc(&local_4d0);
LAB_0072edac:
            if (*(long *)(lVar3 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_598);
            }
          }
          goto LAB_0072ef84;
        }
        if (((&cStack_481)[local_530] != '/') && ((&cStack_481)[local_530] != '\\')) {
          sVar8 = strlen((char *)&local_480);
          if (0xffffffffffffffef < sVar8) goto LAB_0072edac;
          if (sVar8 < 0x17) {
                    /* catch() { ... } // from try @ 0072ebf0 with catch @ 0072eb50 */
            local_598 = CONCAT71(local_598._1_7_,(char)((int)sVar8 << 1));
            pvVar9 = (void *)((ulong)&local_598 | 1);
            if (sVar8 != 0) goto LAB_0072eb84;
          }
          else {
            uVar7 = (sVar8 | 0xf) + 1;
            pvVar9 = (void *)FUN_0086ab34(uVar7);
            local_598 = uVar7 | 1;
            local_590 = sVar8;
            local_588 = pvVar9;
LAB_0072eb84:
            memcpy(pvVar9,&local_480,sVar8);
          }
          *(undefined1 *)((long)pvVar9 + sVar8) = 0;
          FUN_007274b0(&local_4d0,&local_598,0);
          uVar7 = local_4d0 >> 1 & 0x7f;
          if ((local_4d0 & 1) != 0) {
            uVar7 = uStack_4c8;
          }
          if ((local_4d0 & 1) != 0) {
            free(local_4c0);
          }
          if ((local_598 & 1) != 0) {
                    /* try { // try from 0072ebe0 to 0082ebef has its CatchHandler @ 0072ec14 */
            free(local_588);
          }
          if (uVar7 == 0) {
            uVar10 = FUN_0073c18c();
            FUN_002c318c(&local_4d0,uVar10);
            if (*(long *)(lVar3 + 0x28) != local_78) goto LAB_0072ef84;
            FUN_007286fc(&local_4d0);
            unaff_x19 = lVar5;
            goto LAB_0072ee10;
          }
                    /* try { // try from 0072ebf0 to 0082ec3f has its CatchHandler @ 0072eb50 */
          if ((*param_2 & 1) == 0) {
            uStack_4c8 = param_2[1];
            local_4d0 = *param_2;
            local_4c0 = (void *)param_2[2];
          }
          else {
            FUN_002f188c(&local_4d0,param_2[2],param_2[1]);
          }
                    /* catch() { ... } // from try @ 0072ebe0 with catch @ 0072ec14 */
          sVar8 = strlen((char *)&local_480);
          if (0xffffffffffffffef < sVar8) {
            if (*(long *)(lVar3 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_4b8);
            }
            goto LAB_0072ef84;
          }
          if (sVar8 < 0x17) {
            local_4b8 = CONCAT71(local_4b8._1_7_,(char)((int)sVar8 << 1));
            pvVar9 = (void *)((long)&local_4b8 + 1);
            if (sVar8 != 0) goto LAB_0072ec68;
          }
          else {
            uVar7 = (sVar8 | 0xf) + 1;
            pvVar9 = (void *)FUN_0086ab34(uVar7);
            local_4b8 = uVar7 | 1;
            sStack_4b0 = sVar8;
            local_4a8 = pvVar9;
LAB_0072ec68:
            memcpy(pvVar9,&local_480,sVar8);
          }
          puVar1 = (ulong *)param_1[1];
          puVar2 = (ulong *)param_1[2];
          *(undefined1 *)((long)pvVar9 + sVar8) = 0;
          uStack_498 = (undefined4)uStack_578;
          uStack_494 = (undefined4)(uStack_578 >> 0x20);
          local_4a0 = local_580;
          local_490 = (undefined4)local_538;
          uStack_48c = (undefined4)((ulong)local_538 >> 0x20);
          local_488 = (undefined4)uStack_548;
          if (puVar1 < puVar2) {
            puVar1[2] = (ulong)local_4c0;
            puVar1[1] = uStack_4c8;
            *puVar1 = local_4d0;
            uStack_4c8 = 0;
            local_4c0 = (void *)0x0;
            local_4d0 = 0;
            puVar1[4] = sStack_4b0;
            puVar1[3] = local_4b8;
            puVar1[5] = (ulong)local_4a8;
            sStack_4b0 = 0;
            local_4a8 = (void *)0x0;
            local_4b8 = 0;
            *(ulong *)((long)puVar1 + 0x44) = CONCAT44(local_488,uStack_48c);
            *(ulong *)((long)puVar1 + 0x3c) = CONCAT44(local_490,uStack_494);
            puVar1[7] = uStack_578;
            puVar1[6] = local_580;
            param_1[1] = puVar1 + 10;
          }
          else {
            uVar10 = FUN_00742714(param_1,&local_4d0);
            param_1[1] = uVar10;
            if ((local_4b8 & 1) != 0) {
              free(local_4a8);
            }
          }
          if ((local_4d0 & 1) != 0) {
            free(local_4c0);
          }
        }
        iVar4 = FUN_0081eee4(lVar5);
        uVar12 = uVar12 + 1;
      } while (uVar12 < local_4e0);
    }
    if (iVar4 == -100) {
      FUN_0081e158(lVar5);
      if (*(long *)(lVar3 + 0x28) == local_78) {
        return;
      }
      goto LAB_0072ef84;
    }
  }
  uVar10 = FUN_0073c290();
  FUN_002c318c(&local_480,uVar10);
  if (*(long *)(lVar3 + 0x28) == local_78) {
    uVar10 = FUN_007286fc(&local_480);
    if ((local_480 & 1) != 0) {
      free(local_470);
    }
    FUN_005fec74(param_1);
    FUN_0081e158(lVar5);
    if (*(long *)(lVar3 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar10);
    }
  }
LAB_0072ef84:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0062ef8c | FUN_0072ef8c */

undefined8 * FUN_0072ef8c(void)

{
  int iVar1;
  
  if (((DAT_0098ad00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ad00), iVar1 != 0)) {
                    /* try { // try from 0072efd4 to 0082efe3 has its CatchHandler @ 0072f008 */
    FUN_0073d010();
                    /* try { // try from 0072efe4 to 0082f033 has its CatchHandler @ 0072ef44 */
    if (DAT_0098ba91 != '\0') {
      DAT_0098ba58 = DAT_0098ba58 ^ 0x73cf27a9b94b8f25;
                    /* catch() { ... } // from try @ 0072efd4 with catch @ 0072f008 */
      DAT_0098ba60 = DAT_0098ba60 ^ 0x73cf27a9b94b8f25;
      DAT_0098ba68 = DAT_0098ba68 ^ 0x73cf27a9b94b8f25;
      DAT_0098ba70 = DAT_0098ba70 ^ 0x73cf27a9b94b8f25;
      DAT_0098ba91 = '\0';
      DAT_0098ba90 = DAT_0098ba90 ^ 0x25;
      DAT_0098ba78 = DAT_0098ba78 ^ 0x73cf27a9b94b8f25;
      DAT_0098ba80 = DAT_0098ba80 ^ 0x73cf27a9b94b8f25;
      DAT_0098ba88 = DAT_0098ba88 ^ 0x73cf27a9b94b8f25;
    }
    DAT_0098acf8 = &DAT_0098ba58;
    FUN_00850a04(&DAT_0098ad00);
    return DAT_0098acf8;
  }
  return DAT_0098acf8;
}


/* ELF VA 0x0062f084 | FUN_0072f084 */

void FUN_0072f084(undefined8 *param_1)

{
  byte bVar1;
  void *__ptr;
  void *pvVar2;
  
  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar2 = (void *)param_1[1];
  if (pvVar2 != __ptr) {
    do {
      if ((*(byte *)((long)pvVar2 + -0x18) & 1) == 0) {
        bVar1 = *(byte *)((long)pvVar2 + -0x30);
      }
      else {
        free(*(void **)((long)pvVar2 + -8));
        bVar1 = *(byte *)((long)pvVar2 + -0x30);
      }
      if ((bVar1 & 1) != 0) {
        free(*(void **)((long)pvVar2 + -0x20));
      }
      pvVar2 = (void *)((long)pvVar2 + -0x30);
    } while (pvVar2 != __ptr);
    param_1[1] = __ptr;
    free((void *)*param_1);
    return;
  }
  param_1[1] = __ptr;
  free(__ptr);
  return;
}


/* ELF VA 0x0062f138 | FUN_0072f138 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0072f138(undefined8 *param_1,undefined8 param_2)

{
  ulong uVar1;
  ulong __n;
  void *pvVar2;
  byte bVar3;
  long lVar4;
  ulong *puVar5;
  char *__src;
  ulong uVar6;
  bool bVar7;
  int iVar8;
  undefined8 *puVar9;
  size_t __n_00;
  void *pvVar10;
  undefined8 uVar11;
  ulong *puVar12;
  void *pvVar13;
  ulong *puVar14;
  ulong local_128;
  ulong local_120;
  void *local_118;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  byte local_f0 [8];
  ulong local_e8;
  void *local_e0;
  ulong *local_d8;
  ulong *local_d0;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a8;
  ulong uStack_a0;
  void *local_98;
  ulong uStack_90;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  puVar9 = (undefined8 *)FUN_0086ab34(0x230);
  *puVar9 = &DAT_00878098;
  puVar9[1] = 0;
  puVar9[0x3f] = 0;
  *(undefined4 *)(puVar9 + 0x3f) = 0x3f800000;
  puVar9[4] = 0;
  puVar9[3] = 0;
  puVar9[0x36] = 0;
  puVar9[0x35] = 0;
  puVar9[0x22] = 0;
  puVar9[0x21] = 0;
  puVar9[0x24] = 0;
  puVar9[0x23] = 0;
  puVar9[0x26] = 0;
  puVar9[0x25] = 0;
  puVar9[0x28] = 0;
  puVar9[0x27] = 0;
  puVar9[0x2a] = 0;
  puVar9[0x29] = 0;
  puVar9[0x2c] = 0;
  puVar9[0x2b] = 0;
  puVar9[0x2e] = 0;
  puVar9[0x2d] = 0;
  puVar9[0x30] = 0;
  puVar9[0x2f] = 0;
  puVar9[0x32] = 0;
  puVar9[0x31] = 0;
  puVar9[0x34] = 0;
  puVar9[0x33] = 0;
  puVar9[0x3a] = 0;
  puVar9[0x39] = 0;
  puVar9[0x3c] = 0;
  puVar9[0x3b] = 0;
  puVar9[0x3e] = 0;
  puVar9[0x3d] = 0;
  *(undefined4 *)(puVar9 + 0x35) = 0x3f800000;
  *(undefined4 *)(puVar9 + 0x3a) = 0x3f800000;
  puVar9[2] = 0;
  puVar9[6] = 0;
  puVar9[5] = 0;
  puVar9[8] = 0;
  puVar9[7] = 0;
  puVar9[10] = 0;
  puVar9[9] = 0;
  puVar9[0xc] = 0;
  puVar9[0xb] = 0;
  puVar9[0xe] = 0;
  puVar9[0xd] = 0;
  puVar9[0x10] = 0;
  puVar9[0xf] = 0;
  puVar9[0x12] = 0;
  puVar9[0x11] = 0;
  puVar9[0x14] = 0;
  puVar9[0x13] = 0;
  puVar9[0x16] = 0;
  puVar9[0x15] = 0;
  puVar9[0x18] = 0;
  puVar9[0x17] = 0;
  puVar9[0x1a] = 0;
  puVar9[0x19] = 0;
  puVar9[0x1c] = 0;
  puVar9[0x1b] = 0;
  puVar9[0x1e] = 0;
  puVar9[0x1d] = 0;
  puVar9[0x20] = 0;
  puVar9[0x1f] = 0;
  puVar9[0x38] = 0;
  puVar9[0x37] = 0;
  puVar9[0x37] = 0;
  puVar9[0x36] = 0;
  puVar9[0x39] = 0;
  puVar9[0x38] = 0;
  puVar9[0x3c] = 0;
  puVar9[0x3b] = 0;
  puVar9[0x3e] = 0;
  puVar9[0x3d] = 0;
  puVar9[0x41] = 0;
  puVar9[0x43] = 0;
  puVar9[0x42] = 0;
  puVar9[0x40] = puVar9 + 0x41;
  puVar9[0x45] = 0;
  puVar9[0x44] = 0;
  *param_1 = puVar9 + 3;
  param_1[1] = puVar9;
  FUN_0072e948(&local_d8,param_2);
  puVar5 = local_d0;
  if (local_d8 != local_d0) {
    pvVar13 = (void *)((ulong)&local_128 | 1);
    puVar14 = local_d8;
    do {
      puVar12 = puVar14 + 3;
      if ((*puVar12 & 1) == 0) {
        local_100 = (void *)puVar14[5];
        uStack_108 = puVar14[4];
        local_110 = *puVar12;
      }
      else {
        FUN_002f188c(&local_110,puVar14[5],puVar14[4]);
      }
      FUN_007274b0(local_f0,&local_110,0);
                    /* try { // try from 0072f44c to 0082f45b has its CatchHandler @ 0072f480 */
      if (((DAT_0098ad18 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_0098ad18), iVar8 != 0)) {
        FUN_0073d2ec();
                    /* try { // try from 0072f45c to 0082f4ab has its CatchHandler @ 0072f3c4 */
        DAT_0098ad10 = (char *)FUN_0073d374(&DAT_0098a734);
        FUN_00850a04(&DAT_0098ad18);
                    /* catch() { ... } // from try @ 0072f44c with catch @ 0072f480 */
      }
      __src = DAT_0098ad10;
      __n_00 = strlen(DAT_0098ad10);
      if (0xffffffffffffffef < __n_00) {
        if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_128);
        }
        goto LAB_0072f628;
      }
      if (__n_00 < 0x17) {
        local_128 = CONCAT71(local_128._1_7_,(char)((int)__n_00 << 1));
        pvVar10 = pvVar13;
        if (__n_00 != 0) goto LAB_0072f31c;
      }
      else {
        uVar1 = (__n_00 | 0xf) + 1;
        pvVar10 = (void *)FUN_0086ab34(uVar1);
        local_128 = uVar1 | 1;
        local_120 = __n_00;
        local_118 = pvVar10;
LAB_0072f31c:
        memmove(pvVar10,__src,__n_00);
      }
      bVar3 = local_f0[0];
      uVar6 = local_128;
      *(undefined1 *)((long)pvVar10 + __n_00) = 0;
      bVar7 = false;
      uVar1 = (ulong)(local_f0[0] >> 1);
      if ((local_f0[0] & 1) != 0) {
        uVar1 = local_e8;
      }
      __n = local_128 >> 1 & 0x7f;
      if ((local_128 & 1) != 0) {
        __n = local_120;
      }
      if (__n <= uVar1) {
        if (__n == 0xffffffffffffffff) {
          if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4a70(local_f0);
          }
          goto LAB_0072f628;
        }
        pvVar10 = pvVar13;
        if ((local_128 & 1) != 0) {
          pvVar10 = local_118;
        }
        pvVar2 = (void *)((ulong)local_f0 | 1);
        if ((local_f0[0] & 1) != 0) {
          pvVar2 = local_e0;
        }
        iVar8 = memcmp((void *)((long)pvVar2 + (uVar1 - __n)),pvVar10,__n);
        bVar7 = iVar8 == 0;
      }
      if ((uVar6 & 1) != 0) {
        free(local_118);
      }
      if ((bVar3 & 1) != 0) {
        free(local_e0);
                    /* catch() { ... } // from try @ 0072f45c with catch @ 0072f3c4 */
      }
      if ((local_110 & 1) != 0) {
        free(local_100);
      }
      if (bVar7) {
        local_b0 = (void *)puVar14[2];
        uStack_b8 = puVar14[1];
        local_c0 = *puVar14;
        uVar11 = *param_1;
        local_98 = (void *)puVar14[5];
        uStack_a0 = puVar14[4];
        local_a8 = *puVar12;
        puVar14[1] = 0;
        puVar14[2] = 0;
        *puVar14 = 0;
        uStack_7c = *(undefined8 *)((long)puVar14 + 0x44);
        uStack_90 = puVar14[6];
        puVar14[4] = 0;
        puVar14[5] = 0;
        *puVar12 = 0;
        uStack_80 = (undefined4)((ulong)*(undefined8 *)((long)puVar14 + 0x3c) >> 0x20);
        uStack_88 = (undefined4)puVar14[7];
        local_84 = (undefined4)(puVar14[7] >> 0x20);
        FUN_0072805c(uVar11,&local_c0);
        if ((local_a8 & 1) != 0) {
          free(local_98);
        }
        if ((local_c0 & 1) != 0) {
          free(local_b0);
        }
      }
      puVar14 = puVar14 + 10;
    } while (puVar14 != puVar5);
  }
  puVar14 = local_d8;
  puVar5 = local_d0;
  if (local_d8 != (ulong *)0x0) {
    for (; puVar5 != puVar14; puVar5 = puVar5 + -10) {
      if ((puVar5[-7] & 1) == 0) {
        bVar3 = (byte)puVar5[-10];
      }
      else {
        free((void *)puVar5[-5]);
        bVar3 = (byte)puVar5[-10];
      }
      if ((bVar3 & 1) != 0) {
        free((void *)puVar5[-8]);
      }
    }
    local_d0 = puVar14;
    free(local_d8);
  }
  if (*(long *)(lVar4 + 0x28) == local_70) {
    return;
  }
LAB_0072f628:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0062f63c | FUN_0072f63c */

/* WARNING: Removing unreachable block (ram,0x0072fac4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0072f63c(undefined8 *param_1,byte *param_2,ulong *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  size_t sVar3;
  ulong *__n;
  void *pvVar4;
  byte bVar5;
  long lVar6;
  ulong *puVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  char cVar11;
  bool bVar12;
  int iVar13;
  size_t __n_00;
  undefined8 *puVar14;
  ulong *puVar15;
  void *pvVar16;
  long extraout_x1;
  long extraout_x1_00;
  void *pvVar17;
  ulong uVar18;
  long lVar19;
  char *pcVar20;
  ulong uVar21;
  char *pcVar22;
  void *pvVar23;
  ulong *puVar24;
  char *pcVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  ulong local_1a0;
  ulong uStack_198;
  void *local_190;
  ulong *local_180;
  ulong *puStack_178;
  void *local_170;
  ulong *local_160;
  ulong *puStack_158;
  void *local_150;
  ulong *local_148;
  ulong *puStack_140;
  void *local_138;
  ulong *local_130;
  ulong *puStack_128;
  void *local_120;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  ulong local_f0;
  size_t sStack_e8;
  char *local_e0;
  char local_d8 [8];
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  ulong local_b8;
  ulong uStack_b0;
  void *local_a8;
  ulong uStack_a0;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined4 uStack_90;
  undefined8 uStack_8c;
  long local_80 [4];
  
  lVar6 = tpidr_el0;
  local_80[2] = *(long *)(lVar6 + 0x28);
  if ((*param_3 & 1) == 0) {
    uStack_108 = param_3[1];
    local_110 = *param_3;
    local_100 = (void *)param_3[2];
  }
  else {
    FUN_002f188c(&local_110,param_3[2],param_3[1]);
  }
  FUN_007274b0(&local_f0,&local_110,0);
  sVar3 = local_f0 >> 1 & 0x7f;
  if ((local_f0 & 1) != 0) {
    sVar3 = sStack_e8;
  }
  if ((local_f0 & 1) == 0) {
    if ((local_110 & 1) == 0) goto LAB_0072f6d4;
LAB_0072f704:
    free(local_100);
    if (sVar3 == 0) goto LAB_0072f710;
LAB_0072f6d8:
    if ((*param_3 & 1) != 0) goto LAB_0072f73c;
    sStack_e8 = param_3[1];
    local_f0 = *param_3;
    local_e0 = (char *)param_3[2];
  }
  else {
    free(local_e0);
    if ((local_110 & 1) != 0) goto LAB_0072f704;
LAB_0072f6d4:
    if (sVar3 != 0) goto LAB_0072f6d8;
LAB_0072f710:
    uVar26 = FUN_00730558();
    FUN_002c318c(&local_f0,uVar26);
                    /* catch() { ... } // from try @ 0072f7c4 with catch @ 0072f72c */
    if (*(long *)(lVar6 + 0x28) != local_80[2]) goto LAB_00730554;
    FUN_007286fc(&local_f0);
LAB_0072f73c:
    FUN_002f188c(&local_f0,param_3[2],param_3[1]);
  }
  pcVar25 = (char *)((ulong)&local_f0 | 1);
  uVar1 = local_f0 >> 1 & 0x7f;
  if ((local_f0 & 1) != 0) {
    pcVar25 = local_e0;
    uVar1 = sStack_e8;
  }
  if (uVar1 != 0) {
    pcVar20 = pcVar25;
    if (7 < uVar1) {
      if (uVar1 < 0x10) {
        uVar18 = 0;
      }
      else {
        uVar18 = uVar1 & 0xfffffffffffffff0;
        pcVar20 = pcVar25 + 7;
        uVar21 = uVar18;
        do {
          uVar27 = *(undefined8 *)(pcVar20 + 1);
          uVar26 = *(undefined8 *)(pcVar20 + -7);
          if ((char)uVar26 == '\\') {
            pcVar20[-7] = '/';
          }
          if ((char)((ulong)uVar26 >> 8) == '\\') {
            pcVar20[-6] = '/';
          }
          if ((char)((ulong)uVar26 >> 0x10) == '\\') {
            pcVar20[-5] = '/';
          }
          if ((char)((ulong)uVar26 >> 0x18) == '\\') {
            pcVar20[-4] = '/';
          }
          if ((char)((ulong)uVar26 >> 0x20) == '\\') {
            pcVar20[-3] = '/';
          }
          if ((char)((ulong)uVar26 >> 0x28) == '\\') {
            pcVar20[-2] = '/';
          }
          if ((char)((ulong)uVar26 >> 0x30) == '\\') {
            pcVar20[-1] = '/';
          }
          if ((char)((ulong)uVar26 >> 0x38) == '\\') {
            *pcVar20 = '/';
          }
          if ((char)uVar27 == '\\') {
            pcVar20[1] = '/';
          }
          if ((char)((ulong)uVar27 >> 8) == '\\') {
            pcVar20[2] = '/';
          }
          if ((char)((ulong)uVar27 >> 0x10) == '\\') {
            pcVar20[3] = '/';
          }
          if ((char)((ulong)uVar27 >> 0x18) == '\\') {
            pcVar20[4] = '/';
          }
          if ((char)((ulong)uVar27 >> 0x20) == '\\') {
            pcVar20[5] = '/';
          }
          if ((char)((ulong)uVar27 >> 0x28) == '\\') {
            pcVar20[6] = '/';
          }
          if ((char)((ulong)uVar27 >> 0x30) == '\\') {
            pcVar20[7] = '/';
          }
          if ((char)((ulong)uVar27 >> 0x38) == '\\') {
            pcVar20[8] = '/';
          }
          uVar21 = uVar21 - 0x10;
          pcVar20 = pcVar20 + 0x10;
        } while (uVar21 != 0);
        if (uVar1 == uVar18) goto LAB_0072f9dc;
        if (((uint)uVar1 >> 3 & 1) == 0) {
          pcVar20 = pcVar25 + uVar18;
          goto LAB_00730190;
        }
      }
      uVar21 = uVar1 & 0xfffffffffffffff8;
      pcVar20 = pcVar25 + uVar21;
      lVar19 = uVar18 - uVar21;
      pcVar22 = pcVar25 + uVar18 + 3;
      do {
                    /* try { // try from 0072f7b4 to 0082f7c3 has its CatchHandler @ 0072f7e8 */
        uVar26 = *(undefined8 *)(pcVar22 + -3);
        if ((char)uVar26 == '\\') {
                    /* try { // try from 0072f7c4 to 0082f813 has its CatchHandler @ 0072f72c */
          pcVar22[-3] = '/';
        }
        if ((char)((ulong)uVar26 >> 8) == '\\') {
          pcVar22[-2] = '/';
        }
        if ((char)((ulong)uVar26 >> 0x10) == '\\') {
          pcVar22[-1] = '/';
        }
        if ((char)((ulong)uVar26 >> 0x18) == '\\') {
          *pcVar22 = '/';
        }
        if ((char)((ulong)uVar26 >> 0x20) == '\\') {
          pcVar22[1] = '/';
        }
        if ((char)((ulong)uVar26 >> 0x28) == '\\') {
          pcVar22[2] = '/';
        }
        if ((char)((ulong)uVar26 >> 0x30) == '\\') {
          pcVar22[3] = '/';
        }
        if ((char)((ulong)uVar26 >> 0x38) == '\\') {
          pcVar22[4] = '/';
        }
        lVar19 = lVar19 + 8;
        pcVar22 = pcVar22 + 8;
      } while (lVar19 != 0);
      if (uVar1 == uVar21) goto LAB_0072f9dc;
    }
LAB_00730190:
    do {
                    /* catch() { ... } // from try @ 00730248 with catch @ 007301b0 */
      if (*pcVar20 == '\\') {
        *pcVar20 = '/';
      }
      pcVar20 = pcVar20 + 1;
    } while (pcVar20 != pcVar25 + uVar1);
  }
LAB_0072f9dc:
                    /* try { // try from 00730248 to 00830297 has its CatchHandler @ 007301b0 */
  if (((DAT_0098ad48 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0098ad48), iVar13 != 0)) {
    FUN_0073d6b4();
    DAT_0098ad40 = FUN_0073d740(&DAT_0098b420);
    FUN_00850a04(&DAT_0098ad48);
                    /* catch() { ... } // from try @ 00730238 with catch @ 0073026c */
  }
  local_80[0] = DAT_0098ad40;
  if (((DAT_0098ad60 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0098ad60), iVar13 != 0)) {
    FUN_0073d790();
    DAT_0098ad58 = FUN_0073d740(&DAT_0098b430);
    FUN_00850a04(&DAT_0098ad60);
  }
  lVar19 = 0;
  pvVar23 = (void *)((ulong)&local_180 | 1);
  pvVar17 = (void *)((ulong)&local_160 | 1);
  local_80[1] = DAT_0098ad58;
  do {
                    /* try { // try from 0072fa44 to 0082fa53 has its CatchHandler @ 0072fa78 */
    local_148 = (ulong *)0x0;
    puStack_140 = (ulong *)0x0;
                    /* try { // try from 0072fa54 to 0082faa3 has its CatchHandler @ 0072f9c4 */
    pcVar25 = *(char **)((long)local_80 + lVar19);
    bVar12 = (*param_2 & 1) != 0;
    pbVar2 = param_2 + 1;
    if (bVar12) {
      pbVar2 = *(byte **)(param_2 + 0x10);
    }
    local_138 = (void *)0x0;
    uVar1 = (ulong)(*param_2 >> 1);
    if (bVar12) {
      uVar1 = *(ulong *)(param_2 + 8);
    }
    FUN_00414fb0(&local_148,pbVar2,pbVar2 + uVar1);
    uVar1 = local_f0;
                    /* catch() { ... } // from try @ 0072fa44 with catch @ 0072fa78 */
    sVar3 = local_f0 >> 1 & 0x7f;
    if ((local_f0 & 1) != 0) {
      sVar3 = sStack_e8;
    }
    __n_00 = strlen(pcVar25);
    puVar15 = (ulong *)(sVar3 + __n_00);
    if ((ulong *)0xffffffffffffffef < puVar15) {
      if (*(long *)(lVar6 + 0x28) == local_80[2]) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_180);
      }
      goto LAB_00730554;
    }
    if (puVar15 < (ulong *)0x17) {
      puStack_178 = (ulong *)0x0;
      local_170 = (void *)0x0;
      local_180 = (ulong *)(ulong)(byte)(((uint)puVar15 & 0xff) << 1);
      pvVar16 = pvVar23;
    }
    else {
      uVar21 = ((ulong)puVar15 | 0xf) + 1;
      local_170 = (void *)FUN_0086ab34(uVar21);
      local_180 = (ulong *)(uVar21 | 1);
      puStack_178 = puVar15;
      pvVar16 = local_170;
    }
    if (sVar3 != 0) {
      pcVar20 = (char *)((ulong)&local_f0 | 1);
      if ((uVar1 & 1) != 0) {
        pcVar20 = local_e0;
      }
      memmove(pvVar16,pcVar20,sVar3);
    }
    if (__n_00 != 0) {
      memmove((void *)((long)pvVar16 + sVar3),pcVar25,__n_00);
    }
    *(undefined1 *)((long)((long)pvVar16 + sVar3) + __n_00) = 0;
    puStack_158 = (ulong *)0x0;
    local_150 = (void *)0x0;
    local_160 = (ulong *)0x0;
    puVar15 = (ulong *)((ulong)local_180 >> 1 & 0x7f);
    pvVar16 = pvVar23;
    if (((ulong)local_180 & 1) != 0) {
      puVar15 = puStack_178;
      pvVar16 = local_170;
    }
    FUN_00414fb0(&local_160,pvVar16,(long)pvVar16 + (long)puVar15);
    if (((ulong)local_148 & 1) == 0) {
      puStack_128 = puStack_140;
      local_130 = local_148;
      local_120 = local_138;
    }
    else {
      FUN_002f188c(&local_130,local_138,puStack_140);
    }
    FUN_00823790(&local_160);
    if (extraout_x1 == 0) {
      FUN_00823998(&local_130);
      if (extraout_x1_00 != 0) {
        FUN_0081bba8(&local_130,0x2f);
      }
      puVar15 = (ulong *)((ulong)local_160 >> 1 & 0x7f);
      pvVar16 = pvVar17;
      if (((ulong)local_160 & 1) != 0) {
        puVar15 = puStack_158;
        pvVar16 = local_150;
      }
      FUN_0081b7f0(&local_130,pvVar16,puVar15);
    }
    else {
      FUN_00826250(&local_130,&local_160);
    }
    if (((ulong)local_160 & 1) != 0) {
      free(local_150);
    }
    if (((ulong)local_180 & 1) != 0) {
      free(local_170);
    }
    if (((ulong)local_148 & 1) != 0) {
      free(local_138);
    }
    FUN_00850688(&local_148,&local_130,0);
    if ((char)local_148 == '\x01') {
      if (((ulong)local_130 & 1) == 0) {
        puStack_178 = puStack_128;
        local_180 = local_130;
        local_170 = local_120;
      }
      else {
        FUN_002f188c(&local_180,local_120,puStack_128);
      }
      if (((DAT_0098ad78 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0098ad78), iVar13 != 0)) {
        FUN_0073d81c();
        DAT_0098ad70 = FUN_0073d8a4(&DAT_0098a73c);
        FUN_00850a04(&DAT_0098ad78);
      }
                    /* catch() { ... } // from try @ 0072fd14 with catch @ 0072fc84 */
      puVar14 = (undefined8 *)FUN_00826470(&local_180,DAT_0098ad70);
      local_150 = (void *)puVar14[2];
      puStack_158 = (ulong *)puVar14[1];
      local_160 = (ulong *)*puVar14;
      puVar14[1] = 0;
      puVar14[2] = 0;
      *puVar14 = 0;
      local_148 = (ulong *)0x0;
      puStack_140 = (ulong *)0x0;
      local_138 = (void *)0x0;
      puVar15 = (ulong *)((ulong)local_160 >> 1 & 0x7f);
      pvVar16 = pvVar17;
      if (((ulong)local_160 & 1) != 0) {
        puVar15 = puStack_158;
        pvVar16 = local_150;
      }
      FUN_00414fb0(&local_148,pvVar16,(long)pvVar16 + (long)puVar15);
      FUN_00850688(local_d8,&local_148,0);
      cVar11 = local_d8[0];
      if (((ulong)local_148 & 1) != 0) {
        free(local_138);
      }
                    /* try { // try from 0072fd14 to 0082fd63 has its CatchHandler @ 0072fc84 */
      if (((ulong)local_160 & 1) != 0) {
        free(local_150);
      }
      if (((ulong)local_180 & 1) != 0) {
        free(local_170);
      }
      if (cVar11 == '\x01') {
        puVar14 = (undefined8 *)FUN_0086ab34(0x230);
        *puVar14 = &DAT_00878098;
        puVar14[1] = 0;
        puVar14[0x3f] = 0;
        puVar14[0x40] = puVar14 + 0x41;
        *(undefined4 *)(puVar14 + 0x3f) = 0x3f800000;
        puVar14[4] = 0;
        puVar14[3] = 0;
        puVar14[0x36] = 0;
        puVar14[0x35] = 0;
        puVar14[0x22] = 0;
        puVar14[0x21] = 0;
        puVar14[0x24] = 0;
        puVar14[0x23] = 0;
        puVar14[0x26] = 0;
        puVar14[0x25] = 0;
        puVar14[0x28] = 0;
        puVar14[0x27] = 0;
        puVar14[0x2a] = 0;
        puVar14[0x29] = 0;
        puVar14[0x2c] = 0;
        puVar14[0x2b] = 0;
        puVar14[0x2e] = 0;
        puVar14[0x2d] = 0;
        puVar14[0x30] = 0;
        puVar14[0x2f] = 0;
        puVar14[0x3a] = 0;
        puVar14[0x39] = 0;
        puVar14[0x3c] = 0;
        puVar14[0x3b] = 0;
        puVar14[0x3e] = 0;
        puVar14[0x3d] = 0;
        *(undefined4 *)(puVar14 + 0x35) = 0x3f800000;
        *(undefined4 *)(puVar14 + 0x3a) = 0x3f800000;
        puVar14[2] = 0;
        puVar14[6] = 0;
        puVar14[5] = 0;
        puVar14[8] = 0;
        puVar14[7] = 0;
        puVar14[10] = 0;
        puVar14[9] = 0;
        puVar14[0xc] = 0;
        puVar14[0xb] = 0;
        puVar14[0xe] = 0;
        puVar14[0xd] = 0;
        puVar14[0x10] = 0;
        puVar14[0xf] = 0;
        puVar14[0x12] = 0;
        puVar14[0x11] = 0;
        puVar14[0x14] = 0;
        puVar14[0x13] = 0;
        puVar14[0x16] = 0;
        puVar14[0x15] = 0;
        puVar14[0x18] = 0;
        puVar14[0x17] = 0;
        puVar14[0x1a] = 0;
        puVar14[0x19] = 0;
        puVar14[0x1c] = 0;
        puVar14[0x1b] = 0;
        puVar14[0x1e] = 0;
        puVar14[0x1d] = 0;
        puVar14[0x20] = 0;
        puVar14[0x1f] = 0;
        puVar14[0x32] = 0;
        puVar14[0x31] = 0;
        puVar14[0x34] = 0;
        puVar14[0x33] = 0;
        puVar14[0x38] = 0;
        puVar14[0x37] = 0;
        puVar14[0x37] = 0;
        puVar14[0x36] = 0;
        puVar14[0x39] = 0;
        puVar14[0x38] = 0;
        puVar14[0x3c] = 0;
        puVar14[0x3b] = 0;
        puVar14[0x3e] = 0;
        puVar14[0x3d] = 0;
        puVar14[0x41] = 0;
        puVar14[0x43] = 0;
        puVar14[0x42] = 0;
        puVar14[0x45] = 0;
        puVar14[0x44] = 0;
        *param_1 = puVar14 + 3;
        param_1[1] = puVar14;
        if (((ulong)local_130 & 1) == 0) {
          puStack_158 = puStack_128;
          local_160 = local_130;
          local_150 = local_120;
        }
        else {
          FUN_002f188c(&local_160,local_120,puStack_128);
        }
        FUN_0072e948(&local_148,&local_160);
        puVar7 = local_148;
        puVar24 = local_148;
        puVar15 = puStack_140;
        if (((ulong)local_160 & 1) != 0) {
          free(local_150);
          puVar7 = local_148;
          puVar24 = local_148;
          puVar15 = puStack_140;
        }
        goto joined_r0x0072fe8c;
      }
    }
                    /* catch() { ... } // from try @ 0072fd04 with catch @ 0072fd38 */
    if (((ulong)local_130 & 1) != 0) {
      free(local_120);
    }
    lVar19 = lVar19 + 8;
  } while (lVar19 != 0x10);
  uVar26 = FUN_0073067c();
  FUN_0081c2fc(&local_130,uVar26,param_3);
  if (*(long *)(lVar6 + 0x28) == local_80[2]) {
    FUN_007286fc(&local_130);
LAB_00730204:
    if (*(long *)(lVar6 + 0x28) == local_80[2]) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_180);
    }
  }
LAB_00730554:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
joined_r0x0072fe8c:
  puVar10 = puStack_140;
  local_148 = puVar24;
  if (puVar7 == puStack_140) goto LAB_007300b0;
  puVar24 = puVar7 + 3;
  if ((*puVar24 & 1) == 0) {
    local_190 = (void *)puVar7[5];
    uStack_198 = puVar7[4];
    local_1a0 = *puVar24;
    puStack_140 = puVar15;
  }
  else {
    puStack_140 = puVar15;
    FUN_002f188c(&local_1a0,puVar7[5],puVar7[4]);
  }
  FUN_007274b0(&local_160,&local_1a0,0);
  if (((DAT_0098ad90 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_0098ad90), iVar13 != 0)) {
    FUN_0073d8f4();
    DAT_0098ad88 = (char *)FUN_0073d97c(&DAT_0098a744);
    FUN_00850a04(&DAT_0098ad90);
  }
  pcVar25 = DAT_0098ad88;
  puVar15 = (ulong *)strlen(DAT_0098ad88);
  if ((ulong *)0xffffffffffffffef < puVar15) goto LAB_00730204;
  if (puVar15 < (ulong *)0x17) {
    local_180 = (ulong *)CONCAT71(local_180._1_7_,(char)((int)puVar15 << 1));
    pvVar16 = pvVar23;
    if (puVar15 != (ulong *)0x0) goto LAB_0072ff44;
  }
  else {
    uVar1 = ((ulong)puVar15 | 0xf) + 1;
    pvVar16 = (void *)FUN_0086ab34(uVar1);
    local_180 = (ulong *)(uVar1 | 1);
    puStack_178 = puVar15;
    local_170 = pvVar16;
LAB_0072ff44:
    memmove(pvVar16,pcVar25,(size_t)puVar15);
  }
  puVar9 = local_160;
  puVar8 = local_180;
  *(undefined1 *)((long)pvVar16 + (long)puVar15) = 0;
  bVar12 = false;
                    /* catch() { ... } // from try @ 00730004 with catch @ 0072ff74 */
  puVar15 = (ulong *)((ulong)local_160 >> 1 & 0x7f);
  if (((ulong)local_160 & 1) != 0) {
    puVar15 = puStack_158;
  }
  __n = (ulong *)((ulong)local_180 >> 1 & 0x7f);
  if (((ulong)local_180 & 1) != 0) {
    __n = puStack_178;
  }
  if (__n <= puVar15) {
    if (__n == (ulong *)0xffffffffffffffff) {
      if (*(long *)(lVar6 + 0x28) == local_80[2]) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00730238 to 00830247 has its CatchHandler @ 0073026c */
        FUN_002e4a70(&local_160);
      }
      goto LAB_00730554;
    }
    pvVar16 = pvVar23;
    if (((ulong)local_180 & 1) != 0) {
      pvVar16 = local_170;
    }
    pvVar4 = pvVar17;
    if (((ulong)local_160 & 1) != 0) {
      pvVar4 = local_150;
    }
    iVar13 = memcmp((void *)((long)pvVar4 + ((long)puVar15 - (long)__n)),pvVar16,(size_t)__n);
    bVar12 = iVar13 == 0;
  }
  if (((ulong)puVar8 & 1) != 0) {
    free(local_170);
  }
  if (((ulong)puVar9 & 1) != 0) {
    free(local_150);
  }
  if ((local_1a0 & 1) != 0) {
                    /* try { // try from 0072fff4 to 00830003 has its CatchHandler @ 00730028 */
    free(local_190);
  }
  if (bVar12) {
    local_c0 = (void *)puVar7[2];
                    /* try { // try from 00730004 to 00830053 has its CatchHandler @ 0072ff74 */
    uStack_c8 = puVar7[1];
    local_d0 = *puVar7;
    uVar26 = *param_1;
    local_a8 = (void *)puVar7[5];
    uStack_b0 = puVar7[4];
    local_b8 = *puVar24;
    puVar7[1] = 0;
    puVar7[2] = 0;
                    /* catch() { ... } // from try @ 0072fff4 with catch @ 00730028 */
    *puVar7 = 0;
    uStack_8c = *(undefined8 *)((long)puVar7 + 0x44);
    uStack_a0 = puVar7[6];
    puVar7[4] = 0;
    puVar7[5] = 0;
    *puVar24 = 0;
    uStack_90 = (undefined4)((ulong)*(undefined8 *)((long)puVar7 + 0x3c) >> 0x20);
    uStack_98 = (undefined4)puVar7[7];
    local_94 = (undefined4)(puVar7[7] >> 0x20);
    FUN_0072805c(uVar26,&local_d0);
    if ((local_b8 & 1) != 0) {
      free(local_a8);
    }
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
  }
  puVar7 = puVar7 + 10;
  puVar24 = local_148;
  puVar15 = puStack_140;
  puStack_140 = puVar10;
  goto joined_r0x0072fe8c;
LAB_007300b0:
  puStack_140 = puVar15;
  if (puVar24 != (ulong *)0x0) {
    for (; puVar15 != puVar24; puVar15 = puVar15 + -10) {
      if ((puVar15[-7] & 1) == 0) {
        bVar5 = (byte)puVar15[-10];
      }
      else {
        free((void *)puVar15[-5]);
        bVar5 = (byte)puVar15[-10];
      }
      if ((bVar5 & 1) != 0) {
        free((void *)puVar15[-8]);
      }
    }
    puStack_140 = puVar24;
    free(local_148);
  }
  if (((ulong)local_130 & 1) != 0) {
    free(local_120);
  }
  if ((local_f0 & 1) == 0) {
    if (*(long *)(lVar6 + 0x28) == local_80[2]) {
      return;
    }
  }
  else {
    free(local_e0);
    if (*(long *)(lVar6 + 0x28) == local_80[2]) {
      return;
    }
  }
  goto LAB_00730554;
}


/* ELF VA 0x00630558 | FUN_00730558 */

undefined8 * FUN_00730558(void)

{
  int iVar1;
  
                    /* try { // try from 00730568 to 00830577 has its CatchHandler @ 0073059c */
                    /* catch() { ... } // from try @ 00730568 with catch @ 0073059c */
  if (((DAT_0098ad30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ad30), iVar1 != 0)) {
    FUN_0073d3c0();
    if (DAT_0098bb14 != '\0') {
      DAT_0098bb14 = '\0';
      DAT_0098bad8 = DAT_0098bad8 ^ 0x93cbfd9f97b37999;
      DAT_0098bb10 = DAT_0098bb10 ^ 0x99;
      DAT_0098bae0 = DAT_0098bae0 ^ 0x93cbfd9f97b37999;
      DAT_0098bae8 = DAT_0098bae8 ^ 0x93cbfd9f97b37999;
      DAT_0098baf0 = DAT_0098baf0 ^ 0x93cbfd9f97b37999;
      DAT_0098bb11 = DAT_0098bb11 ^ 0x79;
      DAT_0098baf8 = DAT_0098baf8 ^ 0x93cbfd9f97b37999;
      DAT_0098bb00 = DAT_0098bb00 ^ 0x93cbfd9f97b37999;
      DAT_0098bb08 = DAT_0098bb08 ^ 0x93cbfd9f97b37999;
      DAT_0098bb12 = DAT_0098bb12 ^ 0xb3;
      DAT_0098bb13 = DAT_0098bb13 ^ 0x97;
    }
    DAT_0098ad28 = &DAT_0098bad8;
    FUN_00850a04(&DAT_0098ad30);
    return DAT_0098ad28;
  }
                    /* try { // try from 00730578 to 008305c7 has its CatchHandler @ 007304e8 */
  return DAT_0098ad28;
}


/* ELF VA 0x0063067c | FUN_0073067c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0073067c(void)

{
  int iVar1;
  
  if (((DAT_0098ada8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ada8), iVar1 != 0)) {
    FUN_0073d9c8();
    if (DAT_0098b9d6 != '\0') {
      DAT_0098b9d4 = DAT_0098b9d4 ^ 0x1b;
      DAT_0098b9d6 = '\0';
      DAT_0098b9d5 = DAT_0098b9d5 ^ 0xa5;
      _DAT_0098b9a0 = _DAT_0098b9a0 ^ 0x57c9a51ba7cf4fe5;
      uRam000000000098b9a8 = uRam000000000098b9a8 ^ 0x57c9a51ba7cf4fe5;
                    /* catch() { ... } // from try @ 007307b4 with catch @ 00730724 */
      _DAT_0098b9b0 = _DAT_0098b9b0 ^ 0x57c9a51ba7cf4fe5;
      uRam000000000098b9b8 = uRam000000000098b9b8 ^ 0x57c9a51ba7cf4fe5;
      _DAT_0098b9c0 = _DAT_0098b9c0 ^ 0x57c9a51ba7cf4fe5;
      uRam000000000098b9c8 = uRam000000000098b9c8 ^ 0x57c9a51ba7cf4fe5;
      DAT_0098b9d0 = DAT_0098b9d0 ^ 0xa7cf4fe5;
    }
    DAT_0098ada0 = &DAT_0098b9a0;
    FUN_00850a04(&DAT_0098ada8);
    return DAT_0098ada0;
  }
  return DAT_0098ada0;
}


/* ELF VA 0x00630780 | FUN_00730780 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00730780(long *param_1,byte *param_2)

{
  long *plVar1;
  long lVar2;
  byte *pbVar3;
  long lVar4;
  uint uVar5;
  ulong __n;
  long lVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined **ppuVar9;
  undefined **__ptr;
  long **pplVar10;
  bool bVar11;
  bool bVar12;
  undefined4 uVar13;
  int iVar14;
  long lVar15;
  ulong *puVar16;
  undefined **ppuVar17;
  ulong uVar18;
  long *plVar19;
  undefined8 uVar20;
  ulong uVar21;
  size_t sVar22;
  void *pvVar23;
  void *pvVar24;
  void *pvVar25;
  ulong *puVar26;
  char *pcVar27;
  undefined **ppuVar28;
  long **pplVar29;
  undefined **ppuVar30;
  void *pvVar31;
  void *pvVar32;
  void *pvVar33;
  void *pvVar34;
  void *pvVar35;
  void *pvVar36;
  void *pvVar37;
  long **pplVar38;
  byte bVar39;
  void *pvVar40;
  void *pvVar41;
  void *pvVar42;
  undefined1 auVar43 [16];
  ulong local_398;
  long *local_390;
  void *local_388;
  ulong local_380;
  long *local_378;
  void *local_370;
  ulong local_368;
  long *local_360;
  void *local_358;
  ulong local_350;
  long *local_348;
  void *local_340;
  ulong local_338;
  long *local_330;
  void *local_328;
  ulong local_320;
  long *plStack_318;
  void *local_310;
  byte *local_300;
  byte *local_2f8;
  ulong local_2e8;
  long *local_2e0;
  void *local_2d8;
  ulong local_2d0;
  long *plStack_2c8;
  void *local_2c0;
  ulong local_2b8;
  ulong local_2b0;
  void *local_2a8;
  ulong local_2a0;
  long *plStack_298;
  void *local_290;
  ulong local_288;
  ulong uStack_280;
  undefined **local_278;
  ulong local_270;
  ulong uStack_268;
  undefined **local_260;
  ulong local_258;
  long *plStack_250;
  void *pvStack_248;
  ulong local_240;
  long *plStack_238;
  void *local_230;
  ulong uStack_228;
  ulong local_220;
  void *local_218;
  ulong local_210;
  ulong uStack_208;
  void *local_200;
  ulong local_1f8;
  long local_1e8;
  long *local_1e0;
  long local_1d8;
  long *local_1d0;
  long local_1c8;
  long *local_1c0;
  byte local_1b8 [16];
  void *local_1a8;
  undefined8 local_1a0;
  long *plStack_198;
  void *local_190;
  undefined **local_188;
  ulong local_180;
  undefined **local_178 [8];
  byte local_138;
  void *local_128;
  undefined **appuStack_110 [19];
  long local_78;
  
                    /* try { // try from 007307a4 to 008307b3 has its CatchHandler @ 007307d8 */
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
                    /* try { // try from 007307b4 to 00830803 has its CatchHandler @ 00730724 */
  pbVar3 = *(byte **)(param_2 + 0x10);
  local_180 = 0;
  bVar11 = (*param_2 & 1) == 0;
  local_188 = (undefined **)0x0;
  if (bVar11) {
    pbVar3 = param_2 + 1;
  }
  local_178[0] = (undefined **)0x0;
  uVar18 = (ulong)(*param_2 >> 1);
                    /* catch() { ... } // from try @ 007307a4 with catch @ 007307d8 */
  if (!bVar11) {
    uVar18 = *(ulong *)(param_2 + 8);
  }
  FUN_00414fb0(&local_188,pbVar3,pbVar3 + uVar18);
  if ((DAT_0098adc0 & 1) == 0) goto LAB_00733ed4;
LAB_007307fc:
  uStack_268 = 0;
  local_260 = (undefined **)0x0;
  local_270 = 0;
  pcVar27 = (char *)(DAT_0098adb8 + -1);
  do {
    pcVar27 = pcVar27 + 1;
  } while (*pcVar27 != '\0');
  FUN_00414fb0(&local_270);
  FUN_00633124(local_1b8,&local_188,&local_270);
  if ((local_270 & 1) != 0) {
    free(local_260);
  }
  if (((ulong)local_188 & 1) != 0) {
    free(local_178[0]);
  }
  FUN_0084fcc8(local_1b8,0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_0084cb48(&local_1c8,local_1b8,0,0);
  plVar19 = local_1c0;
  lVar15 = local_1c8;
  if (local_1c0 == (long *)0x0) {
    local_1d0 = (long *)0x0;
  }
  else {
    FUN_0086d320(1,local_1c0 + 1);
    plVar1 = local_1c0;
    local_1d8 = lVar15;
    local_1d0 = plVar19;
    if (local_1c0 != (long *)0x0) {
      FUN_0086d320(1,local_1c0 + 1);
      local_1e0 = (long *)0x0;
      local_1e8 = 0;
      lVar15 = FUN_0086d350(0xffffffffffffffff,plVar1 + 1);
      if (lVar15 == 0) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_00825464(plVar1);
      }
      goto LAB_007308f0;
    }
  }
  local_1d8 = lVar15;
  local_1e0 = (long *)0x0;
  local_1e8 = 0;
LAB_007308f0:
  ppuVar30 = (undefined **)((ulong)&local_288 | 1);
  pvVar35 = (void *)((ulong)&local_1a0 | 1);
  pvVar41 = (void *)((ulong)&local_2a0 | 1);
  pvVar40 = (void *)((ulong)&local_2d0 | 1);
  pvVar31 = (void *)((ulong)&local_2e8 | 1);
  pvVar36 = (void *)((ulong)&local_338 | 1);
  pvVar32 = (void *)((ulong)&local_350 | 1);
  pvVar37 = (void *)((ulong)&local_368 | 1);
  pvVar33 = (void *)((ulong)&local_380 | 1);
  pvVar34 = (void *)((ulong)&local_398 | 1);
  ppuVar28 = (undefined **)((ulong)&local_188 | 1);
  do {
                    /* catch() { ... } // from try @ 00730a38 with catch @ 007309a8 */
    plVar19 = local_1e0;
    if (local_1d8 == local_1e8) {
      if ((local_1e0 != (long *)0x0) &&
         (lVar15 = FUN_0086d350(0xffffffffffffffff,local_1e0 + 1), lVar15 == 0)) {
        (**(code **)(*plVar19 + 0x10))(plVar19);
        FUN_00825464(plVar19);
      }
      plVar19 = local_1d0;
      if ((local_1d0 != (long *)0x0) &&
         (lVar15 = FUN_0086d350(0xffffffffffffffff,local_1d0 + 1), lVar15 == 0)) {
        (**(code **)(*plVar19 + 0x10))(plVar19);
        FUN_00825464(plVar19);
      }
      if ((local_1c0 != (long *)0x0) &&
         (lVar15 = FUN_0086d350(0xffffffffffffffff,local_1c0 + 1), lVar15 == 0)) {
        (**(code **)(*local_1c0 + 0x10))(local_1c0);
        FUN_00825464(local_1c0);
      }
      lVar2 = *param_1;
      lVar4 = param_1[1];
      lVar15 = 0;
      if (lVar4 != lVar2) {
        lVar15 = LZCOUNT(lVar4 - lVar2 >> 7) * -2 + 0x7e;
      }
      FUN_00746908(lVar2,lVar4,lVar15,1);
      if ((local_1b8[0] & 1) != 0) {
        free(local_1a8);
      }
      if (*(long *)(lVar6 + 0x28) == local_78) {
        return;
      }
      goto LAB_00734018;
    }
    puVar16 = (ulong *)FUN_0084d234(&local_1d8);
    if ((1 << (ulong)(*(byte *)((long)puVar16 + 0x49) & 0x1f) & 0x13U) == 0) {
      bVar39 = (byte)puVar16[9];
    }
    else {
      FUN_00850688(&local_188,puVar16,0);
      bVar39 = (byte)local_188;
    }
    if ((bVar39 == 2) &&
       (uVar5 = 1 << (ulong)(*(byte *)((long)puVar16 + 0x49) & 0x1f), (uVar5 & 0x1a) == 0)) {
                    /* try { // try from 00730a28 to 00830a37 has its CatchHandler @ 00730a5c */
      if ((uVar5 & 0x24) == 0) {
        FUN_008506b4(&local_188,puVar16,0);
        bVar39 = (byte)local_188;
      }
      else {
        bVar39 = (byte)puVar16[9];
      }
      if (bVar39 != 3) {
                    /* catch() { ... } // from try @ 00730a28 with catch @ 00730a5c */
        if (0x3f80 < (ulong)(param_1[1] - *param_1)) break;
        uStack_268 = 0;
        local_270 = 0;
        local_258 = 0;
        local_260 = (undefined **)0x0;
        pvStack_248 = (void *)0x0;
        plStack_250 = (long *)0x0;
        plStack_238 = (long *)0x0;
        local_240 = 0;
        uStack_228 = 0;
        local_230 = (void *)0x0;
        local_218 = (void *)0x0;
        local_220 = 0;
        uStack_208 = 0;
        local_210 = 0;
        local_1f8 = 0;
        local_200 = (void *)0x0;
        auVar43 = FUN_00823998(puVar16);
        uVar18 = auVar43._8_8_;
        if (0xffffffffffffffef < uVar18) {
          if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_188);
          }
          goto LAB_00734018;
        }
        if (uVar18 < 0x17) {
          local_188 = (undefined **)CONCAT71(local_188._1_7_,(char)(auVar43._8_4_ << 1));
          ppuVar17 = ppuVar28;
          if (uVar18 != 0) goto LAB_00730adc;
        }
        else {
          uVar21 = (uVar18 | 0xf) + 1;
          ppuVar17 = (undefined **)FUN_0086ab34(uVar21);
          local_188 = (undefined **)(uVar21 | 1);
          local_180 = uVar18;
          local_178[0] = ppuVar17;
LAB_00730adc:
          memmove(ppuVar17,auVar43._0_8_,uVar18);
        }
        __ptr = local_178[0];
        ppuVar9 = local_188;
        *(undefined1 *)((long)ppuVar17 + uVar18) = 0;
        uVar13 = *(undefined4 *)((long)ppuVar28 + 3);
        local_1a0._0_7_ = CONCAT43(uVar13,(int3)*(undefined4 *)ppuVar28);
        pplVar29 = local_1a0;
        if (((ulong)local_188 & 1) == 0) {
          local_288 = CONCAT71(local_288._1_7_,(byte)local_188);
          uStack_280 = local_180;
          local_278 = local_178[0];
          *(undefined4 *)ppuVar30 = (undefined4)local_1a0;
          *(undefined4 *)((long)ppuVar30 + 3) = uVar13;
          local_1a0 = pplVar29;
        }
        else {
          FUN_002f188c(&local_288,local_178[0]);
        }
        if ((local_270 & 1) != 0) {
          free(local_260);
        }
        local_270 = local_288;
        local_288 = local_288 & 0xffffffffffff0000;
        uStack_268 = uStack_280;
        local_260 = local_278;
        if (((ulong)ppuVar9 & 1) != 0) {
          free(__ptr);
        }
        FUN_00826250(&local_258,&local_270);
        uVar18 = FUN_00727c80(&local_270);
        if ((uVar18 & 1) != 0) {
          if (((DAT_0098ae40 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098ae40), iVar14 != 0)) {
            FUN_0073e7b0();
                    /* catch() { ... } // from try @ 007334e0 with catch @ 00733448 */
            FUN_0073e958(&DAT_0098b58a);
            DAT_0098ae38 = &DAT_0098b58a;
            FUN_00850a04(&DAT_0098ae40);
          }
          plStack_298 = (long *)0x0;
          local_290 = (void *)0x0;
          local_2a0 = 0;
          pcVar27 = DAT_0098ae38 + -1;
          do {
            pcVar27 = pcVar27 + 1;
          } while (*pcVar27 != '\0');
          FUN_00414fb0(&local_2a0);
                    /* catch() { ... } // from try @ 00730c84 with catch @ 00730be4 */
          FUN_00633124(&local_1a0,puVar16,&local_2a0);
          FUN_007340e4(&local_288,&local_1a0,0x10000);
          FUN_00414664(&local_188,&local_288,8);
          if ((local_288 & 1) != 0) {
            free(local_278);
          }
          if (((ulong)local_1a0 & 1) != 0) {
            free(local_190);
          }
          if ((local_2a0 & 1) != 0) {
            free(local_290);
          }
          local_288 = 0;
          uStack_280 = 0;
          local_278 = (undefined **)0x0;
          do {
            FUN_00829664(&local_2d0,(undefined *)((long)&local_188 + (long)local_188[-3]));
            plVar19 = (long *)FUN_0084610c(&local_2d0,&DAT_00995108);
            uVar13 = (**(code **)(*plVar19 + 0x38))(plVar19,10);
            FUN_00845f84(&local_2d0);
                    /* try { // try from 00730c74 to 00830c83 has its CatchHandler @ 00730ca8 */
            plVar19 = (long *)FUN_003b5840(&local_188,&local_288,uVar13);
                    /* try { // try from 00730c84 to 00830cd3 has its CatchHandler @ 00730be4 */
            if ((*(byte *)((long)plVar19 + *(long *)(*plVar19 + -0x18) + 0x20) & 5) != 0)
            goto LAB_00730f18;
                    /* catch() { ... } // from try @ 00730c74 with catch @ 00730ca8 */
            if (((DAT_0098ae58 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098ae58), iVar14 != 0)) {
              FUN_0073e9ac();
              DAT_0098ae50 = FUN_005cdaa0(&DAT_0098b4b0);
              FUN_00850a04(&DAT_0098ae58);
            }
            uVar20 = __strlen_chk(DAT_0098ae50,0xffffffffffffffff);
            if (((DAT_0098ae70 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098ae70), iVar14 != 0)) {
              FUN_0073ea44();
              DAT_0098ae68 = FUN_005cdaa0(&DAT_0098b4c0);
              FUN_00850a04(&DAT_0098ae70);
            }
            iVar14 = FUN_00826168(&local_288,0,uVar20,DAT_0098ae68);
          } while (iVar14 != 0);
                    /* try { // try from 007334d0 to 008334df has its CatchHandler @ 00733504 */
          if (((DAT_0098ae88 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098ae88), iVar14 != 0)) {
            FUN_0073eadc();
                    /* try { // try from 007334e0 to 0083352f has its CatchHandler @ 00733448 */
            DAT_0098ae80 = FUN_0073eb74(&DAT_0098b4d0);
            FUN_00850a04(&DAT_0098ae88);
          }
          uVar21 = __strlen_chk(DAT_0098ae80,0xffffffffffffffff);
          uVar18 = local_288 >> 1 & 0x7f;
          if ((local_288 & 1) != 0) {
            uVar18 = uStack_280;
          }
          __n = uVar18 - uVar21;
          if (uVar18 < uVar21) {
                    /* catch() { ... } // from try @ 007334d0 with catch @ 00733504 */
            if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4a70(&local_2b8);
            }
            goto LAB_00734018;
          }
          ppuVar17 = ppuVar30;
          if ((local_288 & 1) != 0) {
            ppuVar17 = local_278;
          }
          if (0xffffffffffffffef < __n) {
            if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_2b8);
            }
            goto LAB_00734018;
          }
          if (__n < 0x17) {
            local_2b8 = CONCAT71(local_2b8._1_7_,(char)((int)__n << 1));
            pvVar25 = (void *)((ulong)&local_2b8 | 1);
            if (uVar18 != uVar21) goto LAB_00730e2c;
          }
          else {
            uVar18 = (__n | 0xf) + 1;
            pvVar25 = (void *)FUN_0086ab34(uVar18);
            local_2b8 = uVar18 | 1;
            local_2b0 = __n;
            local_2a8 = pvVar25;
LAB_00730e2c:
            memmove(pvVar25,(void *)((long)ppuVar17 + uVar21),__n);
          }
          *(undefined1 *)((long)pvVar25 + __n) = 0;
          FUN_0072e6e0(&local_1a0,&local_2b8);
          if ((local_2b8 & 1) != 0) {
            free(local_2a8);
          }
          bVar39 = (byte)local_1a0 & 1;
          plVar19 = (long *)(ulong)((byte)local_1a0 >> 1);
          if (((ulong)local_1a0 & 1) != 0) {
            plVar19 = plStack_198;
          }
          if (plVar19 != (long *)0x0) {
            pvVar25 = pvVar35;
            if (((ulong)local_1a0 & 1) != 0) {
              pvVar25 = local_190;
            }
            plVar1 = plVar19;
            if ((long *)0x1ff < plVar19) {
              plVar1 = (long *)0x200;
            }
            if (plVar19 < (long *)0x17) {
              local_2a0 = CONCAT71(local_2a0._1_7_,(char)((int)plVar1 << 1));
              pvVar24 = pvVar41;
            }
            else {
              uVar18 = ((ulong)plVar1 | 0xf) + 1;
              pvVar24 = (void *)FUN_0086ab34(uVar18);
              local_2a0 = uVar18 | 1;
              plStack_298 = plVar1;
              local_290 = pvVar24;
            }
            memmove(pvVar24,pvVar25,(size_t)plVar1);
            *(undefined1 *)((long)pvVar24 + (long)plVar1) = 0;
            if ((local_258 & 1) != 0) {
              free(pvStack_248);
              bVar39 = (byte)local_1a0 & 1;
            }
            plStack_250 = plStack_298;
            local_258 = local_2a0;
            pvStack_248 = local_290;
          }
          if (bVar39 != 0) {
            free(local_190);
          }
LAB_00730f18:
          if (((DAT_0098aea0 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098aea0), iVar14 != 0)) {
            FUN_0073ebe8();
            DAT_0098ae98 = FUN_0050acf0(&DAT_0098b350);
            FUN_00850a04(&DAT_0098aea0);
          }
          local_2e0 = (long *)0x0;
          local_2d8 = (void *)0x0;
          local_2e8 = 0;
          pcVar27 = (char *)(DAT_0098ae98 + -1);
          do {
            pcVar27 = pcVar27 + 1;
          } while (*pcVar27 != '\0');
          FUN_00414fb0(&local_2e8);
          FUN_00633124(&local_2d0,puVar16,&local_2e8);
          FUN_007340e4(&local_2a0,&local_2d0,0x10000);
          plVar19 = (long *)(local_2a0 >> 1 & 0x7f);
          pvVar25 = pvVar41;
          if ((local_2a0 & 1) != 0) {
            plVar19 = plStack_298;
            pvVar25 = local_290;
          }
          plVar1 = plVar19;
          if ((long *)0x7ff < plVar19) {
            plVar1 = (long *)0x800;
          }
          if (plVar19 < (long *)0x17) {
            local_1a0 = (long **)CONCAT71(local_1a0._1_7_,(char)((int)plVar1 << 1));
            pvVar24 = pvVar35;
            if (plVar19 != (long *)0x0) goto LAB_00732c04;
            *(undefined1 *)((long)pvVar35 + (long)plVar1) = 0;
          }
          else {
            uVar18 = ((ulong)plVar1 | 0xf) + 1;
            pvVar24 = (void *)FUN_0086ab34(uVar18);
                    /* catch() { ... } // from try @ 00732c88 with catch @ 00732bf0 */
            local_1a0 = (long **)(uVar18 | 1);
            plStack_198 = plVar1;
            local_190 = pvVar24;
LAB_00732c04:
            memmove(pvVar24,pvVar25,(size_t)plVar1);
            *(undefined1 *)((long)pvVar24 + (long)plVar1) = 0;
          }
          if ((local_240 & 1) != 0) {
            free(local_230);
          }
          plStack_238 = plStack_198;
          local_240 = (ulong)local_1a0;
          local_230 = local_190;
          if ((local_2a0 & 1) != 0) {
            free(local_290);
          }
          if ((local_2d0 & 1) != 0) {
            free(local_2c0);
          }
          if ((local_2e8 & 1) != 0) {
            free(local_2d8);
          }
          plStack_198 = (long *)0x0;
          local_190 = (void *)0x0;
          local_1a0 = &plStack_198;
          FUN_0072e218(&local_300,puVar16);
          pbVar8 = local_2f8;
          pbVar7 = local_300;
          for (pbVar3 = local_300; local_300 = pbVar7, pbVar3 != pbVar8;
              pbVar3 = (byte *)((long)pbVar3 + 0x18)) {
            FUN_00823c84(&local_2d0,pbVar3,puVar16);
            if ((local_2d0 & 1) == 0) {
              plStack_318 = plStack_2c8;
              local_320 = local_2d0;
              local_310 = local_2c0;
            }
            else {
              FUN_002f188c(&local_320,local_2c0,plStack_2c8);
            }
            FUN_007274b0(&local_2a0,&local_320,0);
            if ((local_320 & 1) != 0) {
              free(local_310);
            }
            if ((local_2d0 & 1) != 0) {
              free(local_2c0);
            }
            if (((DAT_0098aeb8 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098aeb8), iVar14 != 0)) {
              FUN_0073ec6c();
              DAT_0098aeb0 = (char *)FUN_0073ecf4(&DAT_0098a74c);
              FUN_00850a04(&DAT_0098aeb8);
            }
            pcVar27 = DAT_0098aeb0;
            plVar19 = (long *)strlen(DAT_0098aeb0);
            if ((long *)0xffffffffffffffef < plVar19) {
              if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00732fa8 with catch @ 00732fdc */
                FUN_002e4b14(&local_2d0);
              }
              goto LAB_00734018;
            }
            if (plVar19 < (long *)0x17) {
              local_2d0 = CONCAT71(local_2d0._1_7_,(char)((int)plVar19 << 1));
              pvVar25 = pvVar40;
              if (plVar19 != (long *)0x0) goto LAB_00731134;
            }
            else {
              uVar18 = ((ulong)plVar19 | 0xf) + 1;
              pvVar25 = (void *)FUN_0086ab34(uVar18);
              local_2d0 = uVar18 | 1;
              plStack_2c8 = plVar19;
              local_2c0 = pvVar25;
LAB_00731134:
                    /* catch() { ... } // from try @ 007311c4 with catch @ 00731134 */
              memmove(pvVar25,pcVar27,(size_t)plVar19);
            }
            uVar18 = local_2d0;
            *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
            plVar19 = (long *)(local_2a0 >> 1 & 0x7f);
            if ((local_2a0 & 1) != 0) {
              plVar19 = plStack_298;
            }
            plVar1 = (long *)(local_2d0 >> 1 & 0x7f);
            if ((local_2d0 & 1) != 0) {
              plVar1 = plStack_2c8;
            }
            if (plVar19 < plVar1) {
LAB_007311a4:
              if (((DAT_0098aed0 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098aed0), iVar14 != 0))
              {
                FUN_0073ed40();
                DAT_0098aec8 = (char *)FUN_0073ecf4(&DAT_0098a754);
                FUN_00850a04(&DAT_0098aed0);
              }
                    /* try { // try from 007311b4 to 008311c3 has its CatchHandler @ 007311e8 */
              pcVar27 = DAT_0098aec8;
              plVar19 = (long *)strlen(DAT_0098aec8);
                    /* try { // try from 007311c4 to 00831213 has its CatchHandler @ 00731134 */
              if ((long *)0xffffffffffffffef < plVar19) {
                if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_2e8);
                }
                goto LAB_00734018;
              }
              if (plVar19 < (long *)0x17) {
                local_2e8 = CONCAT71(local_2e8._1_7_,(char)((int)plVar19 << 1));
                pvVar25 = pvVar31;
                if (plVar19 != (long *)0x0) goto LAB_0073120c;
              }
              else {
                uVar18 = ((ulong)plVar19 | 0xf) + 1;
                pvVar25 = (void *)FUN_0086ab34(uVar18);
                local_2e8 = uVar18 | 1;
                local_2e0 = plVar19;
                local_2d8 = pvVar25;
LAB_0073120c:
                memmove(pvVar25,pcVar27,(size_t)plVar19);
              }
              uVar21 = local_2e8;
              *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
              plVar19 = (long *)(local_2a0 >> 1 & 0x7f);
              if ((local_2a0 & 1) != 0) {
                plVar19 = plStack_298;
              }
              plVar1 = (long *)(local_2e8 >> 1 & 0x7f);
              if ((local_2e8 & 1) != 0) {
                plVar1 = local_2e0;
              }
              if (plVar19 < plVar1) {
LAB_00731280:
                if (((DAT_0098aee8 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098aee8), iVar14 != 0)
                   ) {
                  FUN_0073edc8();
                  DAT_0098aee0 = (char *)FUN_0073ee50(&DAT_0098a75c);
                    /* try { // try from 00732880 to 00832983 has its CatchHandler @ 007329ac */
                  FUN_00850a04(&DAT_0098aee8);
                }
                pcVar27 = DAT_0098aee0;
                plVar19 = (long *)strlen(DAT_0098aee0);
                if ((long *)0xffffffffffffffef < plVar19) {
                  if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e4b14(&local_338);
                  }
                  goto LAB_00734018;
                }
                if (plVar19 < (long *)0x17) {
                  local_338 = CONCAT71(local_338._1_7_,(char)((int)plVar19 << 1));
                  pvVar25 = pvVar36;
                  if (plVar19 != (long *)0x0) goto LAB_007312e8;
                }
                else {
                  uVar18 = ((ulong)plVar19 | 0xf) + 1;
                  pvVar25 = (void *)FUN_0086ab34(uVar18);
                  local_338 = uVar18 | 1;
                  local_330 = plVar19;
                  local_328 = pvVar25;
LAB_007312e8:
                  memmove(pvVar25,pcVar27,(size_t)plVar19);
                }
                *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
                plVar19 = (long *)(local_2a0 >> 1 & 0x7f);
                if ((local_2a0 & 1) != 0) {
                  plVar19 = plStack_298;
                }
                plVar1 = (long *)(local_338 >> 1 & 0x7f);
                if ((local_338 & 1) != 0) {
                  plVar1 = local_330;
                }
                if (plVar19 < plVar1) {
LAB_0073135c:
                  if (((DAT_0098af00 & 1) == 0) &&
                     (iVar14 = FUN_008508d4(&DAT_0098af00), iVar14 != 0)) {
                    FUN_0073ee9c();
                    DAT_0098aef8 = (char *)FUN_0073ee50(&DAT_0098a764);
                    FUN_00850a04(&DAT_0098af00);
                  }
                  pcVar27 = DAT_0098aef8;
                    /* catch() { ... } // from try @ 00731408 with catch @ 00731370 */
                  plVar19 = (long *)strlen(DAT_0098aef8);
                  if ((long *)0xffffffffffffffef < plVar19) {
                    if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                      FUN_002e4b14(&local_350);
                    }
                    goto LAB_00734018;
                  }
                  if (plVar19 < (long *)0x17) {
                    local_350 = CONCAT71(local_350._1_7_,(char)((int)plVar19 << 1));
                    pvVar25 = pvVar32;
                    if (plVar19 != (long *)0x0) goto LAB_007313c4;
                  }
                  else {
                    uVar18 = ((ulong)plVar19 | 0xf) + 1;
                    pvVar25 = (void *)FUN_0086ab34(uVar18);
                    local_350 = uVar18 | 1;
                    local_348 = plVar19;
                    local_340 = pvVar25;
LAB_007313c4:
                    memmove(pvVar25,pcVar27,(size_t)plVar19);
                  }
                  uVar18 = local_350;
                  *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
                  plVar19 = (long *)(local_2a0 >> 1 & 0x7f);
                  if ((local_2a0 & 1) != 0) {
                    plVar19 = plStack_298;
                  }
                    /* try { // try from 007313f8 to 00831407 has its CatchHandler @ 0073142c */
                  plVar1 = (long *)(local_350 >> 1 & 0x7f);
                  if ((local_350 & 1) != 0) {
                    plVar1 = local_348;
                  }
                  if (plVar1 <= plVar19) {
                    /* try { // try from 00731408 to 00831457 has its CatchHandler @ 00731370 */
                    if (plVar1 == (long *)0xffffffffffffffff) {
                      if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                        FUN_002e4a70(&local_2a0);
                      }
                      goto LAB_00734018;
                    }
                    pvVar25 = pvVar32;
                    if ((local_350 & 1) != 0) {
                      pvVar25 = local_340;
                    }
                    pvVar24 = pvVar41;
                    if ((local_2a0 & 1) != 0) {
                      pvVar24 = local_290;
                    }
                    /* catch() { ... } // from try @ 007313f8 with catch @ 0073142c */
                    iVar14 = memcmp((void *)((long)pvVar24 + ((long)plVar19 - (long)plVar1)),pvVar25
                                    ,(size_t)plVar1);
                    if (iVar14 == 0) {
                      bVar11 = true;
                      goto joined_r0x00731484;
                    }
                  }
                  bVar12 = false;
joined_r0x0073143c:
                  if ((uVar18 & 1) != 0) {
                    free(local_340);
                  }
                }
                else {
                  if (plVar1 == (long *)0xffffffffffffffff) {
                    /* try { // try from 00733268 to 00833277 has its CatchHandler @ 0073329c */
                    if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* try { // try from 00733278 to 008332c7 has its CatchHandler @ 007331e4 */
                    /* WARNING: Subroutine does not return */
                      FUN_002e4a70(&local_2a0);
                    }
                    goto LAB_00734018;
                  }
                  pvVar25 = pvVar36;
                  if ((local_338 & 1) != 0) {
                    pvVar25 = local_328;
                  }
                  pvVar24 = pvVar41;
                  if ((local_2a0 & 1) != 0) {
                    pvVar24 = local_290;
                  }
                  iVar14 = memcmp((void *)((long)pvVar24 + ((long)plVar19 - (long)plVar1)),pvVar25,
                                  (size_t)plVar1);
                  if (iVar14 != 0) goto LAB_0073135c;
                  bVar11 = false;
joined_r0x00731484:
                  if (((DAT_0098af18 & 1) == 0) &&
                     (iVar14 = FUN_008508d4(&DAT_0098af18), iVar14 != 0)) {
                    FUN_0073ef24();
                    DAT_0098af10 = (char *)FUN_0073efb0(&DAT_0098b440);
                    FUN_00850a04(&DAT_0098af18);
                  }
                  pcVar27 = DAT_0098af10;
                  plVar19 = (long *)strlen(DAT_0098af10);
                  if ((long *)0xffffffffffffffef < plVar19) {
                    if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                      FUN_002e4b14(&local_368);
                    }
                    goto LAB_00734018;
                  }
                  if (plVar19 < (long *)0x17) {
                    local_368 = CONCAT71(local_368._1_7_,(char)((int)plVar19 << 1));
                    pvVar25 = pvVar37;
                    if (plVar19 != (long *)0x0) goto LAB_007314e0;
                  }
                  else {
                    uVar18 = ((ulong)plVar19 | 0xf) + 1;
                    pvVar25 = (void *)FUN_0086ab34(uVar18);
                    local_368 = uVar18 | 1;
                    local_360 = plVar19;
                    local_358 = pvVar25;
LAB_007314e0:
                    memmove(pvVar25,pcVar27,(size_t)plVar19);
                  }
                  uVar18 = local_368;
                  *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
                  plVar19 = (long *)(local_2a0 >> 1 & 0x7f);
                  if ((local_2a0 & 1) != 0) {
                    plVar19 = plStack_298;
                  }
                  plVar1 = (long *)(local_368 >> 1 & 0x7f);
                  if ((local_368 & 1) != 0) {
                    plVar1 = local_360;
                  }
                  if (plVar19 < plVar1) {
LAB_00731554:
                    if (((DAT_0098af30 & 1) == 0) &&
                       (iVar14 = FUN_008508d4(&DAT_0098af30), iVar14 != 0)) {
                      FUN_0073f008();
                      DAT_0098af28 = (char *)FUN_00563538(&DAT_0098b450);
                      FUN_00850a04(&DAT_0098af30);
                    }
                    pcVar27 = DAT_0098af28;
                    plVar19 = (long *)strlen(DAT_0098af28);
                    if ((long *)0xffffffffffffffef < plVar19) {
                      if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                        FUN_002e4b14(&local_380);
                      }
                      goto LAB_00734018;
                    }
                    if (plVar19 < (long *)0x17) {
                      local_380 = CONCAT71(local_380._1_7_,(char)((int)plVar19 << 1));
                      pvVar25 = pvVar33;
                      if (plVar19 != (long *)0x0) goto LAB_007315bc;
                    }
                    else {
                      uVar18 = ((ulong)plVar19 | 0xf) + 1;
                      pvVar25 = (void *)FUN_0086ab34(uVar18);
                      local_380 = uVar18 | 1;
                      local_378 = plVar19;
                      local_370 = pvVar25;
LAB_007315bc:
                      memmove(pvVar25,pcVar27,(size_t)plVar19);
                    }
                    uVar21 = local_380;
                    *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
                    plVar19 = (long *)(local_2a0 >> 1 & 0x7f);
                    if ((local_2a0 & 1) != 0) {
                      plVar19 = plStack_298;
                    }
                    plVar1 = (long *)(local_380 >> 1 & 0x7f);
                    if ((local_380 & 1) != 0) {
                      plVar1 = local_378;
                    }
                    if (plVar19 < plVar1) {
LAB_00731630:
                      if (((DAT_0098af48 & 1) == 0) &&
                         (iVar14 = FUN_008508d4(&DAT_0098af48), iVar14 != 0)) {
                        FUN_0073f094();
                        DAT_0098af40 = (char *)FUN_0073f11c(&DAT_0098b470);
                        FUN_00850a04(&DAT_0098af48);
                      }
                      pcVar27 = DAT_0098af40;
                      plVar19 = (long *)strlen(DAT_0098af40);
                      if ((long *)0xffffffffffffffef < plVar19) {
                        if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                          FUN_002e4b14(&local_398);
                        }
                        goto LAB_00734018;
                      }
                      if (plVar19 < (long *)0x17) {
                        local_398 = CONCAT71(local_398._1_7_,(char)((int)plVar19 << 1));
                        pvVar25 = pvVar34;
                        if (plVar19 != (long *)0x0) goto LAB_00731698;
                      }
                      else {
                        uVar18 = ((ulong)plVar19 | 0xf) + 1;
                        pvVar25 = (void *)FUN_0086ab34(uVar18);
                        local_398 = uVar18 | 1;
                        local_390 = plVar19;
                        local_388 = pvVar25;
LAB_00731698:
                        memmove(pvVar25,pcVar27,(size_t)plVar19);
                      }
                      uVar18 = local_398;
                      *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
                      bVar12 = false;
                    /* try { // try from 007316c8 to 0083184f has its CatchHandler @ 007316c8
                       catch() { ... } // from try @ 007316c8 with catch @ 007316c8
                       catch() { ... } // from try @ 00731858 with catch @ 007316c8 */
                      plVar19 = (long *)(local_2a0 >> 1 & 0x7f);
                      if ((local_2a0 & 1) != 0) {
                        plVar19 = plStack_298;
                      }
                      plVar1 = (long *)(local_398 >> 1 & 0x7f);
                      if ((local_398 & 1) != 0) {
                        plVar1 = local_390;
                      }
                      if (plVar1 <= plVar19) {
                        if (plVar1 == (long *)0xffffffffffffffff) {
                          if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                            FUN_002e4a70(&local_2a0);
                          }
                          goto LAB_00734018;
                        }
                        pvVar25 = pvVar34;
                        if ((local_398 & 1) != 0) {
                          pvVar25 = local_388;
                        }
                        pvVar24 = pvVar41;
                        if ((local_2a0 & 1) != 0) {
                          pvVar24 = local_290;
                        }
                        iVar14 = memcmp((void *)((long)pvVar24 + ((long)plVar19 - (long)plVar1)),
                                        pvVar25,(size_t)plVar1);
                        bVar12 = iVar14 == 0;
                      }
                      if ((uVar18 & 1) != 0) {
                        free(local_388);
                      }
                      bVar12 = (bool)(bVar12 ^ 1);
                      uVar21 = local_380;
                    }
                    else {
                      if (plVar1 == (long *)0xffffffffffffffff) {
                        if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                          FUN_002e4a70(&local_2a0);
                        }
                        goto LAB_00734018;
                      }
                      pvVar25 = pvVar33;
                      if ((local_380 & 1) != 0) {
                        pvVar25 = local_370;
                      }
                      pvVar24 = pvVar41;
                      if ((local_2a0 & 1) != 0) {
                        pvVar24 = local_290;
                      }
                      iVar14 = memcmp((void *)((long)pvVar24 + ((long)plVar19 - (long)plVar1)),
                                      pvVar25,(size_t)plVar1);
                      if (iVar14 != 0) goto LAB_00731630;
                      bVar12 = false;
                    }
                    uVar18 = local_368;
                    if ((uVar21 & 1) != 0) {
                      free(local_370);
                      uVar18 = local_368;
                    }
                  }
                  else {
                    if (plVar1 == (long *)0xffffffffffffffff) {
                      if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                        FUN_002e4a70(&local_2a0);
                      }
                      goto LAB_00734018;
                    }
                    pvVar25 = pvVar37;
                    if ((local_368 & 1) != 0) {
                      pvVar25 = local_358;
                    }
                    pvVar24 = pvVar41;
                    if ((local_2a0 & 1) != 0) {
                      pvVar24 = local_290;
                    }
                    iVar14 = memcmp((void *)((long)pvVar24 + ((long)plVar19 - (long)plVar1)),pvVar25
                                    ,(size_t)plVar1);
                    if (iVar14 != 0) goto LAB_00731554;
                    bVar12 = false;
                  }
                  if ((uVar18 & 1) != 0) {
                    free(local_358);
                  }
                  uVar18 = local_350;
                  if (bVar11) goto joined_r0x0073143c;
                }
                uVar21 = local_2e8;
                if ((local_338 & 1) != 0) {
                  free(local_328);
                  uVar21 = local_2e8;
                }
              }
              else {
                if (plVar1 == (long *)0xffffffffffffffff) {
                  if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e4a70(&local_2a0);
                  }
                  goto LAB_00734018;
                }
                pvVar25 = pvVar31;
                if ((local_2e8 & 1) != 0) {
                  pvVar25 = local_2d8;
                }
                pvVar24 = pvVar41;
                if ((local_2a0 & 1) != 0) {
                  pvVar24 = local_290;
                }
                iVar14 = memcmp((void *)((long)pvVar24 + ((long)plVar19 - (long)plVar1)),pvVar25,
                                (size_t)plVar1);
                if (iVar14 != 0) goto LAB_00731280;
                bVar12 = true;
              }
              uVar18 = local_2d0;
              if ((uVar21 & 1) != 0) {
                free(local_2d8);
                uVar18 = local_2d0;
              }
            }
            else {
              if (plVar1 == (long *)0xffffffffffffffff) {
                    /* try { // try from 00733124 to 00833163 has its CatchHandler @ 00733124
                       catch() { ... } // from try @ 00733124 with catch @ 00733124
                       catch() { ... } // from try @ 007331b8 with catch @ 00733124 */
                if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4a70(&local_2a0);
                }
                goto LAB_00734018;
              }
              pvVar25 = pvVar40;
              if ((local_2d0 & 1) != 0) {
                pvVar25 = local_2c0;
              }
              pvVar24 = pvVar41;
              if ((local_2a0 & 1) != 0) {
                pvVar24 = local_290;
              }
              iVar14 = memcmp((void *)((long)pvVar24 + ((long)plVar19 - (long)plVar1)),pvVar25,
                              (size_t)plVar1);
              if (iVar14 != 0) goto LAB_007311a4;
              bVar12 = true;
            }
            if ((uVar18 & 1) != 0) {
              free(local_2c0);
            }
            if (bVar12) {
              if (((DAT_0098af60 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098af60), iVar14 != 0))
              {
                FUN_0073f180();
                FUN_0073f354(&DAT_0098b5b7);
                DAT_0098af58 = &DAT_0098b5b7;
                FUN_00850a04(&DAT_0098af60);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007327cc with catch @ 007329a8
                        */
              }
              pcVar27 = DAT_0098af58;
              plVar19 = (long *)strlen(DAT_0098af58);
              if ((long *)0xffffffffffffffef < plVar19) {
                    /* try { // try from 00733164 to 008331b7 has its CatchHandler @ 007331c8 */
                if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_2d0);
                }
                goto LAB_00734018;
              }
              if (plVar19 < (long *)0x17) {
                local_2d0 = CONCAT71(local_2d0._1_7_,(char)((int)plVar19 << 1));
                pvVar25 = pvVar40;
                if (plVar19 != (long *)0x0) goto LAB_00731808;
              }
              else {
                uVar18 = ((ulong)plVar19 | 0xf) + 1;
                pvVar25 = (void *)FUN_0086ab34(uVar18);
                local_2d0 = uVar18 | 1;
                plStack_2c8 = plVar19;
                local_2c0 = pvVar25;
LAB_00731808:
                memmove(pvVar25,pcVar27,(size_t)plVar19);
              }
              *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
              FUN_003c8558(&local_1a0,&local_2d0,&local_2d0);
              if ((local_2d0 & 1) != 0) {
                free(local_2c0);
              }
            }
            if (((DAT_0098af78 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098af78), iVar14 != 0)) {
              FUN_0073f3b0();
              DAT_0098af70 = (char *)FUN_0073f438(&DAT_0098a76c);
              FUN_00850a04(&DAT_0098af78);
            }
            pcVar27 = DAT_0098af70;
                    /* try { // try from 00731850 to 00831857 has its CatchHandler @ 00731880 */
                    /* try { // try from 00731858 to 008318af has its CatchHandler @ 007316c8 */
            plVar19 = (long *)strlen(DAT_0098af70);
            if ((long *)0xffffffffffffffef < plVar19) {
              if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4b14(&local_2d0);
              }
              goto LAB_00734018;
            }
            if (plVar19 < (long *)0x17) {
              local_2d0 = CONCAT71(local_2d0._1_7_,(char)((int)plVar19 << 1));
              pvVar25 = pvVar40;
              if (plVar19 != (long *)0x0) goto LAB_007318a4;
            }
            else {
              uVar18 = ((ulong)plVar19 | 0xf) + 1;
              pvVar25 = (void *)FUN_0086ab34(uVar18);
              local_2d0 = uVar18 | 1;
              plStack_2c8 = plVar19;
              local_2c0 = pvVar25;
LAB_007318a4:
                    /* catch() { ... } // from try @ 007318fc with catch @ 007318b0 */
              memmove(pvVar25,pcVar27,(size_t)plVar19);
            }
            uVar18 = local_2d0;
            *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
            plVar19 = (long *)(local_2a0 >> 1 & 0x7f);
            if ((local_2a0 & 1) != 0) {
              plVar19 = plStack_298;
            }
            plVar1 = (long *)(local_2d0 >> 1 & 0x7f);
            if ((local_2d0 & 1) != 0) {
              plVar1 = plStack_2c8;
            }
            if (plVar19 < plVar1) {
LAB_00731914:
              if (((DAT_0098af90 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098af90), iVar14 != 0))
              {
                FUN_0073f484();
                    /* try { // try from 007327cc to 00832837 has its CatchHandler @ 007329a8 */
                DAT_0098af88 = (char *)FUN_0073f438(&DAT_0098a774);
                FUN_00850a04(&DAT_0098af90);
              }
              pcVar27 = DAT_0098af88;
              plVar19 = (long *)strlen(DAT_0098af88);
              if ((long *)0xffffffffffffffef < plVar19) {
                if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_2e8);
                }
                goto LAB_00734018;
              }
              if (plVar19 < (long *)0x17) {
                local_2e8 = CONCAT71(local_2e8._1_7_,(char)((int)plVar19 << 1));
                pvVar25 = pvVar31;
                if (plVar19 != (long *)0x0) goto LAB_0073197c;
              }
              else {
                uVar18 = ((ulong)plVar19 | 0xf) + 1;
                pvVar25 = (void *)FUN_0086ab34(uVar18);
                local_2e8 = uVar18 | 1;
                    /* catch() { ... } // from try @ 007318f8 with catch @ 00731974 */
                local_2e0 = plVar19;
                local_2d8 = pvVar25;
LAB_0073197c:
                memmove(pvVar25,pcVar27,(size_t)plVar19);
              }
              *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
              plVar19 = (long *)(local_2a0 >> 1 & 0x7f);
              if ((local_2a0 & 1) != 0) {
                plVar19 = plStack_298;
              }
              plVar1 = (long *)(local_2e8 >> 1 & 0x7f);
              if ((local_2e8 & 1) != 0) {
                plVar1 = local_2e0;
              }
              if (plVar19 < plVar1) {
LAB_007319f0:
                if (((DAT_0098afa8 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098afa8), iVar14 != 0)
                   ) {
                  FUN_0073f50c();
                  DAT_0098afa0 = (byte *)FUN_0073f58c(&DAT_0098afb0);
                  FUN_00850a04(&DAT_0098afa8);
                }
                uVar18 = local_2a0;
                pbVar7 = DAT_0098afa0;
                pvVar25 = pvVar41;
                if ((local_2a0 & 1) != 0) {
                  pvVar25 = local_290;
                }
                sVar22 = strlen((char *)DAT_0098afa0);
                if (sVar22 == 0) goto LAB_00731b84;
                plVar19 = (long *)(uVar18 >> 1 & 0x7f);
                if ((uVar18 & 1) != 0) {
                  plVar19 = plStack_298;
                }
                if ((long)sVar22 <= (long)plVar19) {
                  bVar39 = *pbVar7;
                  pvVar42 = (void *)((long)pvVar25 + (long)plVar19);
                  pvVar24 = pvVar25;
                  do {
                    /* try { // try from 00731ad8 to 00831adb has its CatchHandler @ 00731b14 */
                    if ((0xfffffffffffffffe < (long)plVar19 - sVar22) ||
                       (pvVar24 = memchr(pvVar24,(uint)bVar39,((long)plVar19 - sVar22) + 1),
                       pvVar24 == (void *)0x0)) break;
                    /* try { // try from 00731adc to 00831b2b has its CatchHandler @ 00731a90 */
                    iVar14 = memcmp(pvVar24,pbVar7,sVar22);
                    if (iVar14 == 0) {
                      if ((pvVar24 != pvVar42) && ((long)pvVar24 - (long)pvVar25 != -1))
                      goto LAB_00731b84;
                      break;
                    }
                    pvVar24 = (void *)((long)pvVar24 + 1);
                    plVar19 = (long *)((long)pvVar42 - (long)pvVar24);
                  } while ((long)sVar22 <= (long)plVar19);
                }
                if (((DAT_0098afc8 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098afc8), iVar14 != 0)
                   ) {
                  FUN_0073f5f8();
                    /* try { // try from 00732a34 to 00832a43 has its CatchHandler @ 00732a68 */
                  DAT_0098afc0 = (byte *)FUN_0073f58c(&DAT_0098afd0);
                    /* try { // try from 00732a44 to 00832a93 has its CatchHandler @ 007329b4 */
                  FUN_00850a04(&DAT_0098afc8);
                }
                uVar18 = local_2a0;
                pbVar7 = DAT_0098afc0;
                pvVar25 = pvVar41;
                if ((local_2a0 & 1) != 0) {
                  pvVar25 = local_290;
                }
                sVar22 = strlen((char *)DAT_0098afc0);
                if (sVar22 == 0) {
                    /* catch() { ... } // from try @ 00731ad8 with catch @ 00731b14 */
                  bVar11 = true;
                }
                else {
                  plVar19 = (long *)(uVar18 >> 1 & 0x7f);
                  if ((uVar18 & 1) != 0) {
                    plVar19 = plStack_298;
                  }
                  pvVar24 = (void *)((long)pvVar25 + (long)plVar19);
                    /* catch() { ... } // from try @ 00731adc with catch @ 00731a90 */
                  pvVar42 = pvVar24;
                  if ((long)sVar22 <= (long)plVar19) {
                    bVar39 = *pbVar7;
                    /* catch() { ... } // from try @ 00731bbc with catch @ 00731b2c */
                    pvVar23 = pvVar25;
                    do {
                      pvVar42 = pvVar24;
                      if (((0xfffffffffffffffe < (long)plVar19 - sVar22) ||
                          (pvVar23 = memchr(pvVar23,(uint)bVar39,((long)plVar19 - sVar22) + 1),
                          pvVar23 == (void *)0x0)) ||
                         (iVar14 = memcmp(pvVar23,pbVar7,sVar22), pvVar42 = pvVar23, iVar14 == 0))
                      break;
                      pvVar23 = (void *)((long)pvVar23 + 1);
                      plVar19 = (long *)((long)pvVar24 - (long)pvVar23);
                      pvVar42 = pvVar24;
                    } while ((long)sVar22 <= (long)plVar19);
                  }
                  lVar15 = (long)pvVar42 - (long)pvVar25;
                  if (pvVar42 == pvVar24) {
                    lVar15 = -1;
                  }
                  bVar11 = lVar15 != -1;
                }
              }
              else {
                if (plVar1 == (long *)0xffffffffffffffff) {
                    /* catch() { ... } // from try @ 00733278 with catch @ 007331e4 */
                  if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e4a70(&local_2a0);
                  }
                  goto LAB_00734018;
                }
                pvVar25 = pvVar31;
                if ((local_2e8 & 1) != 0) {
                  pvVar25 = local_2d8;
                }
                pvVar24 = pvVar41;
                if ((local_2a0 & 1) != 0) {
                  pvVar24 = local_290;
                }
                iVar14 = memcmp((void *)((long)pvVar24 + ((long)plVar19 - (long)plVar1)),pvVar25,
                                (size_t)plVar1);
                if (iVar14 != 0) goto LAB_007319f0;
LAB_00731b84:
                bVar11 = true;
              }
              uVar18 = local_2d0;
              if ((local_2e8 & 1) != 0) {
                free(local_2d8);
                uVar18 = local_2d0;
              }
            }
            else {
              if (plVar1 == (long *)0xffffffffffffffff) {
                    /* catch() { ... } // from try @ 00733164 with catch @ 007331c8 */
                if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4a70(&local_2a0);
                }
                goto LAB_00734018;
              }
              pvVar25 = pvVar40;
                    /* try { // try from 007318f8 to 008318fb has its CatchHandler @ 00731974 */
                    /* try { // try from 007318fc to 0083198b has its CatchHandler @ 007318b0 */
              if ((local_2d0 & 1) != 0) {
                pvVar25 = local_2c0;
              }
              pvVar24 = pvVar41;
              if ((local_2a0 & 1) != 0) {
                pvVar24 = local_290;
              }
              iVar14 = memcmp((void *)((long)pvVar24 + ((long)plVar19 - (long)plVar1)),pvVar25,
                              (size_t)plVar1);
              if (iVar14 != 0) goto LAB_00731914;
              bVar11 = true;
            }
            if ((uVar18 & 1) != 0) {
              free(local_2c0);
            }
                    /* try { // try from 00731bac to 00831bbb has its CatchHandler @ 00731be0 */
            if (bVar11) {
                    /* try { // try from 00731bbc to 00831c0b has its CatchHandler @ 00731b2c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00732880 with catch @ 007329ac
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007326e0 with catch @ 007329b0
                        */
                    /* catch() { ... } // from try @ 00732a44 with catch @ 007329b4 */
              if (((DAT_0098afe8 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098afe8), iVar14 != 0))
              {
                FUN_0073f678();
                DAT_0098afe0 = (char *)FUN_0073f700(&DAT_0098b480);
                FUN_00850a04(&DAT_0098afe8);
              }
              pcVar27 = DAT_0098afe0;
              plVar19 = (long *)strlen(DAT_0098afe0);
              if ((long *)0xffffffffffffffef < plVar19) {
                if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_2d0);
                }
                goto LAB_00734018;
              }
                    /* catch() { ... } // from try @ 00731bac with catch @ 00731be0 */
              if (plVar19 < (long *)0x17) {
                local_2d0 = CONCAT71(local_2d0._1_7_,(char)((int)plVar19 << 1));
                pvVar25 = pvVar40;
                if (plVar19 != (long *)0x0) goto LAB_00731c18;
              }
              else {
                uVar18 = ((ulong)plVar19 | 0xf) + 1;
                pvVar25 = (void *)FUN_0086ab34(uVar18);
                local_2d0 = uVar18 | 1;
                plStack_2c8 = plVar19;
                local_2c0 = pvVar25;
LAB_00731c18:
                memmove(pvVar25,pcVar27,(size_t)plVar19);
              }
              *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
              FUN_003c8558(&local_1a0,&local_2d0,&local_2d0);
              if ((local_2d0 & 1) != 0) {
                free(local_2c0);
              }
            }
            if (((DAT_0098b000 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098b000), iVar14 != 0)) {
              FUN_0073f764();
              DAT_0098aff8 = (char *)FUN_0073f7ec(&DAT_0098a77c);
              FUN_00850a04(&DAT_0098b000);
            }
            pcVar27 = DAT_0098aff8;
            plVar19 = (long *)strlen(DAT_0098aff8);
            if ((long *)0xffffffffffffffef < plVar19) {
              if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4b14(&local_2d0);
              }
              goto LAB_00734018;
            }
            if (plVar19 < (long *)0x17) {
              local_2d0 = CONCAT71(local_2d0._1_7_,(char)((int)plVar19 << 1));
              pvVar25 = pvVar40;
              if (plVar19 != (long *)0x0) goto LAB_00731cb4;
            }
            else {
              uVar18 = ((ulong)plVar19 | 0xf) + 1;
              pvVar25 = (void *)FUN_0086ab34(uVar18);
              local_2d0 = uVar18 | 1;
              plStack_2c8 = plVar19;
              local_2c0 = pvVar25;
LAB_00731cb4:
              memmove(pvVar25,pcVar27,(size_t)plVar19);
            }
            uVar18 = local_2d0;
            *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
            plVar19 = (long *)(local_2a0 >> 1 & 0x7f);
            if ((local_2a0 & 1) != 0) {
              plVar19 = plStack_298;
            }
            plVar1 = (long *)(local_2d0 >> 1 & 0x7f);
            if ((local_2d0 & 1) != 0) {
              plVar1 = plStack_2c8;
            }
            if (plVar19 < plVar1) {
LAB_00731d24:
              if (((DAT_0098b018 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098b018), iVar14 != 0))
              {
                FUN_0073f83c();
                DAT_0098b010 = (char *)FUN_0073f7ec(&DAT_0098a784);
                FUN_00850a04(&DAT_0098b018);
              }
              pcVar27 = DAT_0098b010;
              plVar19 = (long *)strlen(DAT_0098b010);
              if ((long *)0xffffffffffffffef < plVar19) {
                if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_2e8);
                }
                goto LAB_00734018;
              }
              if (plVar19 < (long *)0x17) {
                local_2e8 = CONCAT71(local_2e8._1_7_,(char)((int)plVar19 << 1));
                pvVar25 = pvVar31;
                if (plVar19 != (long *)0x0) goto LAB_00731d8c;
              }
              else {
                uVar18 = ((ulong)plVar19 | 0xf) + 1;
                pvVar25 = (void *)FUN_0086ab34(uVar18);
                local_2e8 = uVar18 | 1;
                local_2e0 = plVar19;
                local_2d8 = pvVar25;
LAB_00731d8c:
                    /* try { // try from 00731d8c to 00831d9b has its CatchHandler @ 00731dc0 */
                memmove(pvVar25,pcVar27,(size_t)plVar19);
              }
              uVar21 = local_2e8;
                    /* try { // try from 00731d9c to 00831deb has its CatchHandler @ 00731d04 */
              *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
              bVar11 = false;
              plVar19 = (long *)(local_2a0 >> 1 & 0x7f);
                    /* catch() { ... } // from try @ 00731d8c with catch @ 00731dc0 */
              if ((local_2a0 & 1) != 0) {
                plVar19 = plStack_298;
              }
              plVar1 = (long *)(local_2e8 >> 1 & 0x7f);
              if ((local_2e8 & 1) != 0) {
                plVar1 = local_2e0;
              }
              if (plVar1 <= plVar19) {
                if (plVar1 == (long *)0xffffffffffffffff) {
                  if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e4a70(&local_2a0);
                  }
                  goto LAB_00734018;
                }
                pvVar25 = pvVar31;
                if ((local_2e8 & 1) != 0) {
                  pvVar25 = local_2d8;
                }
                pvVar24 = pvVar41;
                if ((local_2a0 & 1) != 0) {
                  pvVar24 = local_290;
                }
                iVar14 = memcmp((void *)((long)pvVar24 + ((long)plVar19 - (long)plVar1)),pvVar25,
                                (size_t)plVar1);
                bVar11 = iVar14 == 0;
              }
              uVar18 = local_2d0;
              if ((uVar21 & 1) != 0) {
                free(local_2d8);
                uVar18 = local_2d0;
              }
            }
            else {
              if (plVar1 == (long *)0xffffffffffffffff) {
                if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4a70(&local_2a0);
                }
                goto LAB_00734018;
              }
                    /* catch() { ... } // from try @ 00731d9c with catch @ 00731d04 */
              pvVar25 = pvVar40;
              if ((local_2d0 & 1) != 0) {
                pvVar25 = local_2c0;
              }
              pvVar24 = pvVar41;
              if ((local_2a0 & 1) != 0) {
                pvVar24 = local_290;
              }
              iVar14 = memcmp((void *)((long)pvVar24 + ((long)plVar19 - (long)plVar1)),pvVar25,
                              (size_t)plVar1);
              if (iVar14 != 0) goto LAB_00731d24;
              bVar11 = true;
            }
            if ((uVar18 & 1) != 0) {
              free(local_2c0);
            }
            if (bVar11) {
              if (((DAT_0098b030 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098b030), iVar14 != 0))
              {
                FUN_0073f8c4();
                DAT_0098b028 = (char *)FUN_0073f9a4(&DAT_0098b512);
                FUN_00850a04(&DAT_0098b030);
              }
              pcVar27 = DAT_0098b028;
              plVar19 = (long *)strlen(DAT_0098b028);
              if ((long *)0xffffffffffffffef < plVar19) {
                if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* try { // try from 007331b8 to 008331e3 has its CatchHandler @ 00733124 */
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_2d0);
                }
                goto LAB_00734018;
              }
              if (plVar19 < (long *)0x17) {
                local_2d0 = CONCAT71(local_2d0._1_7_,(char)((int)plVar19 << 1));
                pvVar25 = pvVar40;
                if (plVar19 != (long *)0x0) goto LAB_00731e94;
              }
              else {
                uVar18 = ((ulong)plVar19 | 0xf) + 1;
                pvVar25 = (void *)FUN_0086ab34(uVar18);
                local_2d0 = uVar18 | 1;
                plStack_2c8 = plVar19;
                local_2c0 = pvVar25;
LAB_00731e94:
                memmove(pvVar25,pcVar27,(size_t)plVar19);
              }
              *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
              FUN_003c8558(&local_1a0,&local_2d0,&local_2d0);
              if ((local_2d0 & 1) != 0) {
                free(local_2c0);
              }
            }
                    /* try { // try from 007326e0 to 008327af has its CatchHandler @ 007329b0 */
            if (((DAT_0098b048 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098b048), iVar14 != 0)) {
              FUN_0073fa84();
              DAT_0098b040 = (byte *)FUN_0073fb04(&DAT_0098b050);
              FUN_00850a04(&DAT_0098b048);
            }
            uVar18 = local_2a0;
            pbVar7 = DAT_0098b040;
            pvVar25 = pvVar41;
            if ((local_2a0 & 1) != 0) {
              pvVar25 = local_290;
            }
            sVar22 = strlen((char *)DAT_0098b040);
            if (sVar22 == 0) {
LAB_00732054:
              if (((DAT_0098b080 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098b080), iVar14 != 0))
              {
                FUN_0073fc48();
                DAT_0098b078 = (char *)FUN_0073fcd8(&DAT_0098b490);
                FUN_00850a04(&DAT_0098b080);
              }
              pcVar27 = DAT_0098b078;
              plVar19 = (long *)strlen(DAT_0098b078);
              if ((long *)0xffffffffffffffef < plVar19) {
                if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_2d0);
                }
                goto LAB_00734018;
              }
              if (plVar19 < (long *)0x17) {
                local_2d0 = CONCAT71(local_2d0._1_7_,(char)((int)plVar19 << 1));
                pvVar25 = pvVar40;
                if (plVar19 != (long *)0x0) goto LAB_007320bc;
              }
              else {
                uVar18 = ((ulong)plVar19 | 0xf) + 1;
                pvVar25 = (void *)FUN_0086ab34(uVar18);
                local_2d0 = uVar18 | 1;
                plStack_2c8 = plVar19;
                local_2c0 = pvVar25;
LAB_007320bc:
                memmove(pvVar25,pcVar27,(size_t)plVar19);
              }
              *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
                    /* try { // try from 007320d0 to 008320df has its CatchHandler @ 00732104 */
              FUN_003c8558(&local_1a0,&local_2d0,&local_2d0);
                    /* try { // try from 007320e0 to 0083212f has its CatchHandler @ 00732050 */
              if ((local_2d0 & 1) != 0) {
                free(local_2c0);
              }
            }
            else {
              plVar19 = (long *)(uVar18 >> 1 & 0x7f);
              if ((uVar18 & 1) != 0) {
                plVar19 = plStack_298;
              }
              if ((long)sVar22 <= (long)plVar19) {
                bVar39 = *pbVar7;
                pvVar42 = (void *)((long)pvVar25 + (long)plVar19);
                pvVar24 = pvVar25;
                do {
                  if ((0xfffffffffffffffe < (long)plVar19 - sVar22) ||
                     (pvVar24 = memchr(pvVar24,(uint)bVar39,((long)plVar19 - sVar22) + 1),
                     pvVar24 == (void *)0x0)) break;
                  iVar14 = memcmp(pvVar24,pbVar7,sVar22);
                  if (iVar14 == 0) {
                    if ((pvVar24 != pvVar42) && ((long)pvVar24 - (long)pvVar25 != -1))
                    goto LAB_00732054;
                    break;
                  }
                  pvVar24 = (void *)((long)pvVar24 + 1);
                  plVar19 = (long *)((long)pvVar42 - (long)pvVar24);
                } while ((long)sVar22 <= (long)plVar19);
              }
              if (((DAT_0098b068 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098b068), iVar14 != 0))
              {
                FUN_0073fb70();
                DAT_0098b060 = (char *)FUN_0073fbf8(&DAT_0098a78c);
                FUN_00850a04(&DAT_0098b068);
              }
              pcVar27 = DAT_0098b060;
              plVar19 = (long *)strlen(DAT_0098b060);
              if ((long *)0xffffffffffffffef < plVar19) {
                if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_2d0);
                }
                goto LAB_00734018;
              }
              if (plVar19 < (long *)0x17) {
                local_2d0 = CONCAT71(local_2d0._1_7_,(char)((int)plVar19 << 1));
                pvVar25 = pvVar40;
                if (plVar19 != (long *)0x0) goto LAB_00731fcc;
              }
              else {
                uVar18 = ((ulong)plVar19 | 0xf) + 1;
                pvVar25 = (void *)FUN_0086ab34(uVar18);
                local_2d0 = uVar18 | 1;
                plStack_2c8 = plVar19;
                local_2c0 = pvVar25;
LAB_00731fcc:
                memmove(pvVar25,pcVar27,(size_t)plVar19);
              }
              uVar18 = local_2d0;
              *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
              bVar11 = false;
              plVar19 = (long *)(local_2a0 >> 1 & 0x7f);
              if ((local_2a0 & 1) != 0) {
                plVar19 = plStack_298;
              }
              plVar1 = (long *)(local_2d0 >> 1 & 0x7f);
              if ((local_2d0 & 1) != 0) {
                plVar1 = plStack_2c8;
              }
              if (plVar1 <= plVar19) {
                if (plVar1 == (long *)0xffffffffffffffff) {
                  if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00733268 with catch @ 0073329c */
                    FUN_002e4a70(&local_2a0);
                  }
                  goto LAB_00734018;
                }
                pvVar25 = pvVar40;
                if ((local_2d0 & 1) != 0) {
                  pvVar25 = local_2c0;
                }
                pvVar24 = pvVar41;
                if ((local_2a0 & 1) != 0) {
                  pvVar24 = local_290;
                }
                iVar14 = memcmp((void *)((long)pvVar24 + ((long)plVar19 - (long)plVar1)),pvVar25,
                                (size_t)plVar1);
                bVar11 = iVar14 == 0;
              }
              if ((uVar18 & 1) != 0) {
                free(local_2c0);
              }
                    /* catch() { ... } // from try @ 007320e0 with catch @ 00732050 */
              if (bVar11) goto LAB_00732054;
            }
            if (((DAT_0098b098 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098b098), iVar14 != 0)) {
              FUN_0073fd3c();
              DAT_0098b090 = (byte *)FUN_0073fdc0(&DAT_0098b360);
              FUN_00850a04(&DAT_0098b098);
            }
            uVar18 = local_2a0;
            pbVar7 = DAT_0098b090;
                    /* catch() { ... } // from try @ 007320d0 with catch @ 00732104 */
            pvVar25 = pvVar41;
            if ((local_2a0 & 1) != 0) {
              pvVar25 = local_290;
            }
            sVar22 = strlen((char *)DAT_0098b090);
            if (sVar22 == 0) {
LAB_00732504:
              if (((DAT_0098b110 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098b110), iVar14 != 0))
              {
                FUN_0074010c();
                FUN_007402a8(&DAT_0098b524);
                DAT_0098b108 = &DAT_0098b524;
                FUN_00850a04(&DAT_0098b110);
              }
              pcVar27 = DAT_0098b108;
              plVar19 = (long *)strlen(DAT_0098b108);
              if ((long *)0xffffffffffffffef < plVar19) {
                if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_2d0);
                }
                goto LAB_00734018;
              }
              if (plVar19 < (long *)0x17) {
                local_2d0 = CONCAT71(local_2d0._1_7_,(char)((int)plVar19 << 1));
                pvVar25 = pvVar40;
                if (plVar19 != (long *)0x0) goto LAB_0073256c;
              }
              else {
                uVar18 = ((ulong)plVar19 | 0xf) + 1;
                pvVar25 = (void *)FUN_0086ab34(uVar18);
                local_2d0 = uVar18 | 1;
                plStack_2c8 = plVar19;
                local_2c0 = pvVar25;
LAB_0073256c:
                memmove(pvVar25,pcVar27,(size_t)plVar19);
              }
              *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
              FUN_003c8558(&local_1a0,&local_2d0,&local_2d0);
              if ((local_2d0 & 1) != 0) {
                free(local_2c0);
              }
            }
            else {
              plVar19 = (long *)(uVar18 >> 1 & 0x7f);
              if ((uVar18 & 1) != 0) {
                plVar19 = plStack_298;
              }
              if ((long)sVar22 <= (long)plVar19) {
                bVar39 = *pbVar7;
                pvVar42 = (void *)((long)pvVar25 + (long)plVar19);
                pvVar24 = pvVar25;
                do {
                  if ((0xfffffffffffffffe < (long)plVar19 - sVar22) ||
                     (pvVar24 = memchr(pvVar24,(uint)bVar39,((long)plVar19 - sVar22) + 1),
                     pvVar24 == (void *)0x0)) break;
                  iVar14 = memcmp(pvVar24,pbVar7,sVar22);
                  if (iVar14 == 0) {
                    if ((pvVar24 != pvVar42) && ((long)pvVar24 - (long)pvVar25 != -1))
                    goto LAB_00732504;
                    break;
                  }
                  pvVar24 = (void *)((long)pvVar24 + 1);
                  plVar19 = (long *)((long)pvVar42 - (long)pvVar24);
                } while ((long)sVar22 <= (long)plVar19);
              }
              if (((DAT_0098b0b0 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098b0b0), iVar14 != 0))
              {
                FUN_0073fdf4();
                DAT_0098b0a8 = (byte *)FUN_0073fe78(&DAT_0098b390);
                FUN_00850a04(&DAT_0098b0b0);
              }
              uVar18 = local_2a0;
              pbVar7 = DAT_0098b0a8;
              pvVar25 = pvVar41;
              if ((local_2a0 & 1) != 0) {
                pvVar25 = local_290;
              }
              sVar22 = strlen((char *)DAT_0098b0a8);
              if (sVar22 == 0) goto LAB_00732504;
              plVar19 = (long *)(uVar18 >> 1 & 0x7f);
              if ((uVar18 & 1) != 0) {
                plVar19 = plStack_298;
              }
              if ((long)sVar22 <= (long)plVar19) {
                bVar39 = *pbVar7;
                pvVar42 = (void *)((long)pvVar25 + (long)plVar19);
                pvVar24 = pvVar25;
                do {
                  if ((0xfffffffffffffffe < (long)plVar19 - sVar22) ||
                     (pvVar24 = memchr(pvVar24,(uint)bVar39,((long)plVar19 - sVar22) + 1),
                     pvVar24 == (void *)0x0)) break;
                  iVar14 = memcmp(pvVar24,pbVar7,sVar22);
                  if (iVar14 == 0) {
                    if ((pvVar24 != pvVar42) && ((long)pvVar24 - (long)pvVar25 != -1))
                    goto LAB_00732504;
                    break;
                  }
                  pvVar24 = (void *)((long)pvVar24 + 1);
                  plVar19 = (long *)((long)pvVar42 - (long)pvVar24);
                } while ((long)sVar22 <= (long)plVar19);
              }
              if (((DAT_0098b0c8 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098b0c8), iVar14 != 0))
              {
                FUN_0073fec0();
                    /* catch() { ... } // from try @ 00732a34 with catch @ 00732a68 */
                DAT_0098b0c0 = (char *)FUN_0073ff48(&DAT_0098a794);
                FUN_00850a04(&DAT_0098b0c8);
              }
              pcVar27 = DAT_0098b0c0;
              plVar19 = (long *)strlen(DAT_0098b0c0);
              if ((long *)0xffffffffffffffef < plVar19) {
                if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_2d0);
                }
                goto LAB_00734018;
              }
              if (plVar19 < (long *)0x17) {
                local_2d0 = CONCAT71(local_2d0._1_7_,(char)((int)plVar19 << 1));
                pvVar25 = pvVar40;
                if (plVar19 != (long *)0x0) goto LAB_0073229c;
              }
              else {
                uVar18 = ((ulong)plVar19 | 0xf) + 1;
                pvVar25 = (void *)FUN_0086ab34(uVar18);
                local_2d0 = uVar18 | 1;
                plStack_2c8 = plVar19;
                local_2c0 = pvVar25;
LAB_0073229c:
                memmove(pvVar25,pcVar27,(size_t)plVar19);
              }
              uVar18 = local_2d0;
              *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
              plVar19 = (long *)(local_2a0 >> 1 & 0x7f);
              if ((local_2a0 & 1) != 0) {
                plVar19 = plStack_298;
              }
              plVar1 = (long *)(local_2d0 >> 1 & 0x7f);
              if ((local_2d0 & 1) != 0) {
                plVar1 = plStack_2c8;
              }
              if (plVar19 < plVar1) {
LAB_0073230c:
                if (((DAT_0098b0e0 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098b0e0), iVar14 != 0)
                   ) {
                  FUN_0073ff94();
                  DAT_0098b0d8 = (char *)FUN_0073ff48(&DAT_0098a79c);
                  FUN_00850a04(&DAT_0098b0e0);
                }
                pcVar27 = DAT_0098b0d8;
                plVar19 = (long *)strlen(DAT_0098b0d8);
                if ((long *)0xffffffffffffffef < plVar19) {
                  if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e4b14(&local_2e8);
                  }
                  goto LAB_00734018;
                }
                if (plVar19 < (long *)0x17) {
                  local_2e8 = CONCAT71(local_2e8._1_7_,(char)((int)plVar19 << 1));
                  pvVar25 = pvVar31;
                  if (plVar19 != (long *)0x0) goto LAB_00732374;
                }
                else {
                  uVar18 = ((ulong)plVar19 | 0xf) + 1;
                  pvVar25 = (void *)FUN_0086ab34(uVar18);
                  local_2e8 = uVar18 | 1;
                  local_2e0 = plVar19;
                  local_2d8 = pvVar25;
LAB_00732374:
                  memmove(pvVar25,pcVar27,(size_t)plVar19);
                }
                uVar21 = local_2e8;
                *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
                plVar19 = (long *)(local_2a0 >> 1 & 0x7f);
                if ((local_2a0 & 1) != 0) {
                  plVar19 = plStack_298;
                }
                plVar1 = (long *)(local_2e8 >> 1 & 0x7f);
                if ((local_2e8 & 1) != 0) {
                  plVar1 = local_2e0;
                }
                if (plVar19 < plVar1) {
LAB_007323e8:
                  if (((DAT_0098b0f8 & 1) == 0) &&
                     (iVar14 = FUN_008508d4(&DAT_0098b0f8), iVar14 != 0)) {
                    FUN_0074001c();
                    DAT_0098b0f0 = (char *)FUN_007400ac(&DAT_0098b4a0);
                    FUN_00850a04(&DAT_0098b0f8);
                  }
                  pcVar27 = DAT_0098b0f0;
                  plVar19 = (long *)strlen(DAT_0098b0f0);
                  if ((long *)0xffffffffffffffef < plVar19) {
                    if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                      FUN_002e4b14(&local_338);
                    }
                    goto LAB_00734018;
                  }
                  if (plVar19 < (long *)0x17) {
                    local_338 = CONCAT71(local_338._1_7_,(char)((int)plVar19 << 1));
                    pvVar25 = pvVar36;
                    if (plVar19 != (long *)0x0) goto LAB_00732450;
                  }
                  else {
                    uVar18 = ((ulong)plVar19 | 0xf) + 1;
                    pvVar25 = (void *)FUN_0086ab34(uVar18);
                    local_338 = uVar18 | 1;
                    local_330 = plVar19;
                    local_328 = pvVar25;
LAB_00732450:
                    memmove(pvVar25,pcVar27,(size_t)plVar19);
                  }
                  uVar18 = local_338;
                  *(undefined1 *)((long)pvVar25 + (long)plVar19) = 0;
                  bVar11 = false;
                  plVar19 = (long *)(local_2a0 >> 1 & 0x7f);
                  if ((local_2a0 & 1) != 0) {
                    plVar19 = plStack_298;
                  }
                  plVar1 = (long *)(local_338 >> 1 & 0x7f);
                  if ((local_338 & 1) != 0) {
                    plVar1 = local_330;
                  }
                  if (plVar1 <= plVar19) {
                    if (plVar1 == (long *)0xffffffffffffffff) {
                      if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                        FUN_002e4a70(&local_2a0);
                      }
                      goto LAB_00734018;
                    }
                    pvVar25 = pvVar36;
                    if ((local_338 & 1) != 0) {
                      pvVar25 = local_328;
                    }
                    pvVar24 = pvVar41;
                    if ((local_2a0 & 1) != 0) {
                      pvVar24 = local_290;
                    }
                    iVar14 = memcmp((void *)((long)pvVar24 + ((long)plVar19 - (long)plVar1)),pvVar25
                                    ,(size_t)plVar1);
                    bVar11 = iVar14 == 0;
                  }
                  uVar21 = local_2e8;
                  if ((uVar18 & 1) != 0) {
                    free(local_328);
                    uVar21 = local_2e8;
                  }
                }
                else {
                  if (plVar1 == (long *)0xffffffffffffffff) {
                    if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                      FUN_002e4a70(&local_2a0);
                    }
                    goto LAB_00734018;
                  }
                  pvVar25 = pvVar31;
                  if ((local_2e8 & 1) != 0) {
                    pvVar25 = local_2d8;
                  }
                  pvVar24 = pvVar41;
                  if ((local_2a0 & 1) != 0) {
                    pvVar24 = local_290;
                  }
                  iVar14 = memcmp((void *)((long)pvVar24 + ((long)plVar19 - (long)plVar1)),pvVar25,
                                  (size_t)plVar1);
                  if (iVar14 != 0) goto LAB_007323e8;
                  bVar11 = true;
                }
                uVar18 = local_2d0;
                if ((uVar21 & 1) != 0) {
                  free(local_2d8);
                  uVar18 = local_2d0;
                }
              }
              else {
                if (plVar1 == (long *)0xffffffffffffffff) {
                  if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                    FUN_002e4a70(&local_2a0);
                  }
                  goto LAB_00734018;
                }
                pvVar25 = pvVar40;
                if ((local_2d0 & 1) != 0) {
                  pvVar25 = local_2c0;
                }
                pvVar24 = pvVar41;
                if ((local_2a0 & 1) != 0) {
                  pvVar24 = local_290;
                }
                iVar14 = memcmp((void *)((long)pvVar24 + ((long)plVar19 - (long)plVar1)),pvVar25,
                                (size_t)plVar1);
                if (iVar14 != 0) goto LAB_0073230c;
                bVar11 = true;
              }
              if ((uVar18 & 1) != 0) {
                free(local_2c0);
              }
              if (bVar11) goto LAB_00732504;
            }
            if ((local_2a0 & 1) != 0) {
              free(local_290);
            }
            pbVar7 = local_300;
          }
          pplVar29 = local_1a0;
          if (pbVar7 != (byte *)0x0) {
            while (pbVar3 = local_2f8, pbVar3 != pbVar7) {
              local_2f8 = pbVar3 + -0x18;
              if ((*local_2f8 & 1) != 0) {
                free(*(void **)(pbVar3 + -8));
              }
            }
            local_2f8 = pbVar7;
            free(local_300);
            pplVar29 = local_1a0;
          }
          while (pplVar29 != &plStack_198) {
            uVar18 = uStack_228 >> 1 & 0x7f;
            if ((uStack_228 & 1) != 0) {
              uVar18 = local_220;
            }
            if (uVar18 != 0) {
                    /* catch() { ... } // from try @ 00732c78 with catch @ 00732cac */
              if (((DAT_0098b128 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_0098b128), iVar14 != 0))
              {
                FUN_007402fc();
                if (DAT_0098a707 != '\0') {
                  DAT_0098a707 = '\0';
                  DAT_0098a704 = DAT_0098a704 ^ 0x69;
                  DAT_0098a705 = DAT_0098a705 ^ 0x23;
                  DAT_0098a706 = DAT_0098a706 ^ 0x5b;
                }
                DAT_0098b120 = &DAT_0098a704;
                FUN_00850a04(&DAT_0098b128);
              }
              FUN_00826470(&uStack_228,DAT_0098b120);
            }
            plVar19 = (long *)(ulong)(*(byte *)(pplVar29 + 4) >> 1);
            plVar1 = (long *)((long)pplVar29 + 0x21);
            if ((*(byte *)(pplVar29 + 4) & 1) != 0) {
              plVar19 = pplVar29[5];
              plVar1 = pplVar29[6];
            }
            FUN_0081b7f0(&uStack_228,plVar1,plVar19);
            pplVar10 = (long **)pplVar29[1];
            pplVar38 = pplVar29;
            if ((long **)pplVar29[1] == (long **)0x0) {
              do {
                pplVar29 = (long **)pplVar38[2];
                bVar11 = (long **)*pplVar29 != pplVar38;
                pplVar38 = pplVar29;
              } while (bVar11);
            }
            else {
              do {
                pplVar29 = pplVar10;
                pplVar10 = (long **)*pplVar29;
              } while ((long **)*pplVar29 != (long **)0x0);
            }
          }
          if ((*puVar16 & 1) == 0) {
            plStack_298 = (long *)puVar16[1];
            local_2a0 = *puVar16;
            local_290 = (void *)puVar16[2];
                    /* try { // try from 00732c78 to 00832c87 has its CatchHandler @ 00732cac */
          }
          else {
            FUN_002f188c(&local_2a0,puVar16[2],puVar16[1]);
          }
          FUN_0072c268(&local_2d0,&local_2a0,&local_270);
          plVar19 = plStack_2c8;
          local_1f8 = (*(long *)(local_2d0 + 0x160) - *(long *)(local_2d0 + 0x158) >> 4) *
                      -0x3333333333333333;
          if ((plStack_2c8 != (long *)0x0) &&
             (lVar15 = FUN_0086d350(0xffffffffffffffff,plStack_2c8 + 1), lVar15 == 0)) {
                    /* try { // try from 00732fa8 to 00832fb7 has its CatchHandler @ 00732fdc */
            (**(code **)(*plVar19 + 0x10))(plVar19);
            FUN_00825464(plVar19);
                    /* try { // try from 00732fb8 to 00833007 has its CatchHandler @ 00732f28 */
          }
          if ((local_2a0 & 1) != 0) {
            free(local_290);
          }
          if (local_1f8 == 0 && local_190 == (void *)0x0) {
            uVar20 = FUN_007344c4();
            FUN_002c318c(&local_2a0,uVar20);
            if (*(long *)(lVar6 + 0x28) == local_78) {
              uVar20 = FUN_007286fc(&local_2a0);
              FUN_00850aac(&DAT_0098adc0);
              if (((ulong)local_188 & 1) != 0) {
                free(local_178[0]);
              }
              if (*(long *)(lVar6 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
                FUN_0086d5ac(uVar20);
              }
            }
            goto LAB_00734018;
          }
          FUN_003234a8(&local_1a0,plStack_198);
          if ((local_288 & 1) != 0) {
            free(local_278);
          }
          appuStack_110[0] = &PTR_FUN_00879b50;
          local_178[0] = &PTR_FUN_008798b8;
          local_188 = &PTR_FUN_00879b28;
          if ((local_138 & 1) != 0) {
            free(local_128);
          }
          FUN_008298e4(local_178);
          FUN_00829bcc(&local_188,&PTR_PTR_00879b68);
          thunk_FUN_00829674(appuStack_110);
          puVar16 = (ulong *)param_1[1];
          if (puVar16 < (ulong *)param_1[2]) {
            puVar26 = puVar16 + 0x10;
            puVar16[2] = (ulong)local_260;
            puVar16[1] = uStack_268;
            *puVar16 = local_270;
            uStack_268 = 0;
            local_260 = (undefined **)0x0;
            local_270 = 0;
            puVar16[4] = (ulong)plStack_250;
            puVar16[3] = local_258;
            puVar16[5] = (ulong)pvStack_248;
            local_258 = 0;
            plStack_250 = (long *)0x0;
            puVar16[8] = (ulong)local_230;
            puVar16[7] = (ulong)plStack_238;
            puVar16[6] = local_240;
            plStack_238 = (long *)0x0;
            local_230 = (void *)0x0;
            pvStack_248 = (void *)0x0;
            local_240 = 0;
            puVar16[0xb] = (ulong)local_218;
            puVar16[10] = local_220;
            puVar16[9] = uStack_228;
            uStack_228 = 0;
            local_220 = 0;
            puVar16[0xe] = (ulong)local_200;
            puVar16[0xd] = uStack_208;
            puVar16[0xc] = local_210;
            local_218 = (void *)0x0;
            local_210 = 0;
            uStack_208 = 0;
            local_200 = (void *)0x0;
            puVar16[0xf] = local_1f8;
          }
          else {
            puVar26 = (ulong *)FUN_007466e0(param_1,&local_270);
          }
          param_1[1] = (long)puVar26;
        }
                    /* catch() { ... } // from try @ 00732fb8 with catch @ 00732f28 */
        if ((local_210 & 1) != 0) {
          free(local_200);
        }
        if ((uStack_228 & 1) != 0) {
          free(local_218);
        }
        if ((local_240 & 1) != 0) {
          free(local_230);
        }
        if ((local_258 & 1) != 0) {
          free(pvStack_248);
        }
        if ((local_270 & 1) != 0) {
          free(local_260);
        }
      }
    }
    FUN_0084ce24(&local_1d8,0);
  } while( true );
  uVar20 = FUN_0073401c();
  FUN_002c318c(&local_188,uVar20);
  if (*(long *)(lVar6 + 0x28) != local_78) {
LAB_00734018:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_007286fc(&local_188);
LAB_00733ed4:
  iVar14 = FUN_008508d4(&DAT_0098adc0);
  if (iVar14 != 0) {
    FUN_0073dc8c();
    DAT_0098adb8 = FUN_0073dd0c(&DAT_0098adc8);
    FUN_00850a04(&DAT_0098adc0);
  }
  goto LAB_007307fc;
}


/* ELF VA 0x0063401c | FUN_0073401c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0073401c(void)

{
  int iVar1;
  
  if (((DAT_0098ade0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098ade0), iVar1 != 0)) {
    FUN_0073dd74();
    if (DAT_0098b890 != '\0') {
      DAT_0098b890 = '\0';
      _DAT_0098b860 = _DAT_0098b860 ^ 0x3d41532d4bf90967;
      uRam000000000098b868 = uRam000000000098b868 ^ 0x3d41532d4bf90967;
      _DAT_0098b870 = _DAT_0098b870 ^ 0x3d41532d4bf90967;
      uRam000000000098b878 = uRam000000000098b878 ^ 0x3d41532d4bf90967;
      _DAT_0098b880 = _DAT_0098b880 ^ 0x3d41532d4bf90967;
      uRam000000000098b888 = uRam000000000098b888 ^ 0x3d41532d4bf90967;
    }
    DAT_0098add8 = &DAT_0098b860;
    FUN_00850a04(&DAT_0098ade0);
    return DAT_0098add8;
  }
  return DAT_0098add8;
}


/* ELF VA 0x006340e4 | FUN_007340e4 */

void FUN_007340e4(ulong *param_1,byte *param_2,long param_3)

{
  long lVar1;
  int iVar2;
  long *plVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong __n;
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
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  pbVar7 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar7 = param_2 + 1;
  }
  FUN_00362f74(local_1a8,pbVar7,6);
  if ((abStack_188[(long)local_1a8[0][-3]] & 5) == 0) {
    FUN_0082a54c(local_1a8);
    if (((long)__n < 0) || (param_3 < (long)__n)) {
      param_1 = (ulong *)FUN_0073dffc();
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
      if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_007344c0;
      FUN_007286fc(&local_1c0);
      uVar4 = __n;
LAB_00734388:
      FUN_002f188c(&local_1e0,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    }
    else {
      if (__n < 0x17) {
        pbVar7 = (byte *)((long)param_1 + 1);
        *(byte *)param_1 = (byte)((int)__n << 1);
        if (__n != 0) goto LAB_007341b8;
      }
      else {
                    /* catch() { ... } // from try @ 00734234 with catch @ 0073419c */
        uVar4 = (__n | 0xf) + 1;
        pbVar7 = (byte *)FUN_0086ab34(uVar4);
        param_1[1] = __n;
        param_1[2] = (ulong)pbVar7;
        *param_1 = uVar4 | 1;
LAB_007341b8:
        memset(pbVar7,0,__n);
      }
      pbVar7[__n] = 0;
      FUN_0082a648(local_1a8,0,0);
      pbVar7 = (byte *)param_1[2];
      if ((*param_1 & 1) == 0) {
        pbVar7 = (byte *)((long)param_1 + 1);
      }
      plVar3 = (long *)FUN_0082a454(local_1a8,pbVar7,__n);
      if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) == 0) {
        if (((DAT_0098ae28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098ae28), iVar2 != 0)) {
          FUN_0073e6ec();
          DAT_0098ae20 = FUN_0073e774(&DAT_0098a71c);
          FUN_00850a04(&DAT_0098ae28);
        }
                    /* try { // try from 00734224 to 00834233 has its CatchHandler @ 00734258 */
                    /* try { // try from 00734234 to 00834283 has its CatchHandler @ 0073419c */
        iVar2 = FUN_00826168(param_1,0,3,DAT_0098ae20);
        if (iVar2 == 0) {
          FUN_00825f70(param_1,0,3);
        }
        goto LAB_00734250;
      }
      uVar4 = FUN_0073e120();
      if ((*param_2 & 1) != 0) goto LAB_00734388;
      uStack_1d8 = *(undefined8 *)(param_2 + 8);
      local_1e0 = *(undefined8 *)param_2;
      local_1d0 = *(undefined8 *)(param_2 + 0x10);
    }
    puVar5 = (undefined8 *)FUN_00825c74(&local_1e0,0,uVar4);
    local_1b0 = puVar5[2];
    uStack_1b8 = puVar5[1];
    local_1c0 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    if (*(long *)(lVar1 + 0x28) == local_58) {
      uVar6 = FUN_007286fc(&local_1c0);
      FUN_00850aac(&DAT_0098ae28);
      if ((*param_1 & 1) != 0) {
        free((void *)param_1[2]);
      }
      FUN_0031e5c4(local_1a8);
      if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar6);
      }
    }
  }
  else {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
LAB_00734250:
                    /* catch() { ... } // from try @ 00734224 with catch @ 00734258 */
    local_1a8[0] = &PTR_FUN_00879c00;
    appuStack_f0[0] = &PTR_FUN_00879c28;
    FUN_0082b42c(auStack_198);
    FUN_00829bcc(local_1a8,&PTR_DAT_00879c40);
    thunk_FUN_00829674(appuStack_f0);
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return;
    }
  }
LAB_007344c0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006344c4 | FUN_007344c4 */

undefined8 * FUN_007344c4(void)

{
  int iVar1;
  
                    /* try { // try from 007344fc to 0083454b has its CatchHandler @ 00734464 */
  if (((DAT_0098b140 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b140), iVar1 != 0)) {
    FUN_0074038c();
                    /* catch() { ... } // from try @ 007344ec with catch @ 00734520 */
    if (DAT_0098be05 != '\0') {
      DAT_0098bdb8 = DAT_0098bdb8 ^ 0x1dc54129e317d903;
      DAT_0098bdc0 = DAT_0098bdc0 ^ 0x1dc54129e317d903;
      DAT_0098bde0 = DAT_0098bde0 ^ 0x1dc54129e317d903;
      DAT_0098be00 = DAT_0098be00 ^ 3;
      DAT_0098bdc8 = DAT_0098bdc8 ^ 0x1dc54129e317d903;
      DAT_0098bdd0 = DAT_0098bdd0 ^ 0x1dc54129e317d903;
      DAT_0098bdd8 = DAT_0098bdd8 ^ 0x1dc54129e317d903;
      DAT_0098be01 = DAT_0098be01 ^ 0xd9;
      DAT_0098be02 = DAT_0098be02 ^ 0x17;
      DAT_0098bde8 = DAT_0098bde8 ^ 0x1dc54129e317d903;
      DAT_0098bdf0 = DAT_0098bdf0 ^ 0x1dc54129e317d903;
      DAT_0098bdf8 = DAT_0098bdf8 ^ 0x1dc54129e317d903;
      DAT_0098be03 = DAT_0098be03 ^ 0xe3;
      DAT_0098be04 = DAT_0098be04 ^ 0x29;
      DAT_0098be05 = '\0';
    }
    DAT_0098b138 = &DAT_0098bdb8;
    FUN_00850a04(&DAT_0098b140);
    return DAT_0098b138;
  }
                    /* try { // try from 007344ec to 008344fb has its CatchHandler @ 00734520 */
  return DAT_0098b138;
}


/* ELF VA 0x00634604 | FUN_00734604 */

void FUN_00734604(byte *param_1)

{
  byte bVar1;
  
  if ((param_1[0x60] & 1) == 0) {
    bVar1 = param_1[0x48];
  }
  else {
    free(*(void **)(param_1 + 0x70));
    bVar1 = param_1[0x48];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x30];
  }
  else {
    free(*(void **)(param_1 + 0x58));
    bVar1 = param_1[0x30];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x18];
  }
  else {
    free(*(void **)(param_1 + 0x40));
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


/* ELF VA 0x006346a4 | FUN_007346a4 */

void FUN_007346a4(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = (void *)*param_1;
  if (pvVar2 != (void *)0x0) {
    pvVar1 = (void *)param_1[1];
    __ptr = pvVar2;
    if (pvVar1 != pvVar2) {
      do {
        pvVar1 = (void *)((long)pvVar1 + -0x80);
        FUN_00746640(param_1 + 2,pvVar1);
      } while (pvVar1 != pvVar2);
      __ptr = (void *)*param_1;
    }
    param_1[1] = pvVar2;
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x0063471c | FUN_0073471c */

void FUN_0073471c(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  long lVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  char *pcVar7;
  long lVar8;
  undefined1 local_c8 [8];
  undefined1 auStack_c0 [8];
  ulong local_b8 [2];
  void *local_a8;
  ulong local_a0;
  ulong local_98;
  void *local_90;
  byte local_88 [16];
  void *local_78;
  long local_70 [4];
  long *local_50;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar6 = *(ulong *)(param_2 + 8);
  pbVar1 = *(byte **)(param_2 + 0x10);
  local_a0 = 0;
  local_98 = 0;
  local_90 = (void *)0x0;
  if ((*param_2 & 1) == 0) {
    pbVar1 = param_2 + 1;
    uVar6 = (ulong)(*param_2 >> 1);
  }
  FUN_00414fb0(&local_a0,pbVar1,pbVar1 + uVar6);
  if (((DAT_0098b158 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0098b158), iVar3 != 0)) {
    FUN_00740708();
    FUN_007408a4(&DAT_0098b538);
    DAT_0098b150 = &DAT_0098b538;
    FUN_00850a04(&DAT_0098b158);
  }
  local_b8[1] = 0;
  local_a8 = (void *)0x0;
  local_b8[0] = 0;
  pcVar7 = DAT_0098b150 + -1;
  do {
    pcVar7 = pcVar7 + 1;
  } while (*pcVar7 != '\0');
  FUN_00414fb0(local_b8);
  FUN_00633124(local_88,&local_a0,local_b8);
  if ((local_b8[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 00734854 with catch @ 007347bc */
    free(local_a8);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  FUN_00850688(&local_a0,local_88,0);
  if (((char)local_a0 == -1) || ((char)local_a0 == '\0')) {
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
  }
  else {
    FUN_007340e4(&local_a0,local_88,0x1000);
                    /* try { // try from 00734844 to 00834853 has its CatchHandler @ 00734878 */
    uVar6 = local_a0 >> 1 & 0x7f;
                    /* try { // try from 00734854 to 008348a3 has its CatchHandler @ 007347bc */
    if ((local_a0 & 1) != 0) {
      uVar6 = local_98;
    }
    if (uVar6 == 0) {
      uVar5 = FUN_00734b7c();
      FUN_002c318c(local_b8,uVar5);
      if (*(long *)(lVar2 + 0x28) != local_38) goto LAB_00734b78;
      FUN_007286fc(local_b8);
LAB_00734998:
      iVar3 = FUN_008508d4(&DAT_0098b188);
      if (iVar3 != 0) {
        FUN_00740c50();
        DAT_0098b180 = FUN_00740cd4(&DAT_0098b3a0);
        FUN_00850a04(&DAT_0098b188);
      }
    }
    else {
      local_50 = (long *)0x0;
                    /* catch() { ... } // from try @ 00734844 with catch @ 00734878 */
      FUN_0041d5c0(local_c8,&local_a0,local_70,1,0);
      if (local_50 == local_70) {
        lVar8 = 4;
        plVar4 = local_70;
LAB_0073489c:
        (**(code **)(*plVar4 + lVar8 * 8))();
      }
      else if (local_50 != (long *)0x0) {
        lVar8 = 5;
        plVar4 = local_50;
        goto LAB_0073489c;
      }
      if ((DAT_0098b188 & 1) == 0) goto LAB_00734998;
    }
    local_b8[0] = DAT_0098b180;
    uVar5 = FUN_00532604(local_c8,local_b8);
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
    FUN_003657f0(uVar5,param_1);
    uVar6 = (ulong)(*param_1 >> 1);
    if ((*param_1 & 1) != 0) {
      uVar6 = *(ulong *)(param_1 + 8);
    }
    if ((uVar6 != 0) && (uVar6 = FUN_00727c80(param_1), (uVar6 & 1) == 0)) {
      uVar5 = FUN_00734c74();
      FUN_002c318c(local_b8,uVar5);
      if (*(long *)(lVar2 + 0x28) == local_38) {
        uVar5 = FUN_007286fc(local_b8);
        FUN_00850aac(&DAT_0098b188);
        FUN_0036383c(local_c8);
        if ((local_a0 & 1) != 0) {
          free(local_90);
        }
                    /* catch() { ... } // from try @ 00734ba4 with catch @ 00734b0c */
        if ((local_88[0] & 1) != 0) {
          free(local_78);
        }
        if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar5);
        }
      }
      goto LAB_00734b78;
    }
    FUN_00366678(auStack_c0,local_c8[0]);
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
LAB_00734b78:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00634b7c | FUN_00734b7c */

undefined8 * FUN_00734b7c(void)

{
  int iVar1;
  
                    /* try { // try from 00734b94 to 00834ba3 has its CatchHandler @ 00734bc8 */
  if (((DAT_0098b170 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b170), iVar1 != 0)) {
    FUN_007408fc();
                    /* catch() { ... } // from try @ 00734b94 with catch @ 00734bc8 */
    if (DAT_0098bdb0 != '\0') {
      DAT_0098bdb0 = '\0';
      DAT_0098bd68 = DAT_0098bd68 ^ 0x339165c7f1417123;
      DAT_0098bd70 = DAT_0098bd70 ^ 0x339165c7f1417123;
      DAT_0098bd78 = DAT_0098bd78 ^ 0x339165c7f1417123;
      DAT_0098bd80 = DAT_0098bd80 ^ 0x339165c7f1417123;
      DAT_0098bd90 = DAT_0098bd90 ^ 0x339165c7f1417123;
      DAT_0098bd88 = DAT_0098bd88 ^ 0x339165c7f1417123;
      DAT_0098bd98 = DAT_0098bd98 ^ 0x339165c7f1417123;
      DAT_0098bda0 = DAT_0098bda0 ^ 0x339165c7f1417123;
      DAT_0098bda8 = DAT_0098bda8 ^ 0x339165c7f1417123;
    }
    DAT_0098b168 = &DAT_0098bd68;
    FUN_00850a04(&DAT_0098b170);
    return DAT_0098b168;
  }
                    /* try { // try from 00734ba4 to 00834bf3 has its CatchHandler @ 00734b0c */
  return DAT_0098b168;
}


/* ELF VA 0x00634c74 | FUN_00734c74 */

undefined8 * FUN_00734c74(void)

{
  int iVar1;
  
  if (((DAT_0098b1a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b1a0), iVar1 != 0)) {
    FUN_00740d1c();
    if (DAT_0098bf70 != '\0') {
      DAT_0098bf70 = '\0';
      DAT_0098bf18 = DAT_0098bf18 ^ 0x29ff8fad7d41310f;
      DAT_0098bf20 = DAT_0098bf20 ^ 0x29ff8fad7d41310f;
      DAT_0098bf28 = DAT_0098bf28 ^ 0x29ff8fad7d41310f;
      DAT_0098bf30 = DAT_0098bf30 ^ 0x29ff8fad7d41310f;
      DAT_0098bf40 = DAT_0098bf40 ^ 0x29ff8fad7d41310f;
      DAT_0098bf38 = DAT_0098bf38 ^ 0x29ff8fad7d41310f;
      DAT_0098bf50 = DAT_0098bf50 ^ 0x29ff8fad7d41310f;
      DAT_0098bf48 = DAT_0098bf48 ^ 0x29ff8fad7d41310f;
      DAT_0098bf58 = DAT_0098bf58 ^ 0x29ff8fad7d41310f;
      DAT_0098bf60 = DAT_0098bf60 ^ 0x29ff8fad7d41310f;
      DAT_0098bf68 = DAT_0098bf68 ^ 0x29ff8fad7d41310f;
    }
    DAT_0098b198 = &DAT_0098bf18;
    FUN_00850a04(&DAT_0098b1a0);
    return DAT_0098b198;
  }
  return DAT_0098b198;
}


/* ELF VA 0x00634d7c | FUN_00734d7c */

bool FUN_00734d7c(byte *param_1)

{
  size_t sVar1;
  void *__s1;
  ulong uVar2;
  byte *pbVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  size_t __n;
  char *pcVar8;
  long lVar9;
  ulong local_108;
  undefined8 uStack_100;
  void *local_f8;
  undefined8 uStack_f0;
  byte local_e8 [8];
  ulong local_e0;
  void *local_d8;
  undefined8 local_d0;
  undefined1 local_c8 [8];
  undefined1 auStack_c0 [8];
  ulong local_b8;
  undefined8 local_b0;
  void *local_a8;
  ulong local_a0;
  size_t local_98;
  void *local_90;
  byte local_88 [16];
  void *local_78;
  long local_70 [4];
  long *local_50;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  uVar2 = *(ulong *)(param_1 + 8);
  pbVar3 = *(byte **)(param_1 + 0x10);
  local_a0 = 0;
  local_98 = 0;
  local_90 = (void *)0x0;
  if ((*param_1 & 1) == 0) {
    pbVar3 = param_1 + 1;
    uVar2 = (ulong)(*param_1 >> 1);
  }
  FUN_00414fb0(&local_a0,pbVar3,pbVar3 + uVar2);
  if (((DAT_0098b1b8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0098b1b8), iVar6 != 0)) {
    FUN_007410fc();
    FUN_00741298(&DAT_0098b54c);
    DAT_0098b1b0 = &DAT_0098b54c;
    FUN_00850a04(&DAT_0098b1b8);
  }
  local_b0 = 0;
  local_a8 = (void *)0x0;
  local_b8 = 0;
  pcVar8 = DAT_0098b1b0 + -1;
  do {
    pcVar8 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  FUN_00414fb0(&local_b8);
  FUN_00633124(local_88,&local_a0,&local_b8);
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  FUN_00850688(&local_a0,local_88,0);
  bVar5 = false;
  if (((char)local_a0 != '\0') && ((char)local_a0 != -1)) {
    FUN_007340e4(&local_a0,local_88,0x1000);
    local_50 = (long *)0x0;
    FUN_00518e28(local_c8,&local_a0,local_70,1,0);
    if (local_50 == local_70) {
      lVar9 = 4;
      plVar7 = local_70;
LAB_00734ea4:
      (**(code **)(*plVar7 + lVar9 * 8))();
    }
    else if (local_50 != (long *)0x0) {
      lVar9 = 5;
      plVar7 = local_50;
      goto LAB_00734ea4;
    }
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
    if (((DAT_0098b1d0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0098b1d0), iVar6 != 0)) {
      FUN_007412f0();
      DAT_0098b1c8 = FUN_00741378(&DAT_0098a7a4);
      FUN_00850a04(&DAT_0098b1d0);
    }
    local_b8 = 0;
    local_b0 = 0;
    local_a8 = (void *)0x0;
    local_d0 = DAT_0098b1c8;
    FUN_006eff34(&local_a0,local_c8,&local_d0,&local_b8);
    if (((DAT_0098b1e8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0098b1e8), iVar6 != 0)) {
      FUN_007413c8();
      DAT_0098b1e0 = (char *)FUN_00741378(&DAT_0098a7ac);
      FUN_00850a04(&DAT_0098b1e8);
    }
    pcVar8 = DAT_0098b1e0;
    __n = strlen(DAT_0098b1e0);
    uVar2 = local_a0;
    sVar1 = local_a0 >> 1 & 0x7f;
    if ((local_a0 & 1) != 0) {
      sVar1 = local_98;
    }
    if (__n == sVar1) {
      if (__n == 0xffffffffffffffff) {
        if (*(long *)(lVar4 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4a70(&local_a0);
        }
        goto LAB_0073531c;
      }
      __s1 = (void *)((ulong)&local_a0 | 1);
      if ((local_a0 & 1) != 0) {
        __s1 = local_90;
      }
      iVar6 = memcmp(__s1,pcVar8,__n);
      if (iVar6 != 0) goto LAB_00734f60;
      bVar5 = true;
    }
    else {
LAB_00734f60:
      if (((DAT_0098b200 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0098b200), iVar6 != 0)) {
        FUN_00741450();
        DAT_0098b1f8 = FUN_007414d4(&DAT_0098b3b0);
        FUN_00850a04(&DAT_0098b200);
      }
      local_108 = 0;
      uStack_100 = 0;
      local_f8 = (void *)0x0;
      uStack_f0 = DAT_0098b1f8;
      FUN_006eff34(local_e8,local_c8,&uStack_f0,&local_108);
      uVar2 = (ulong)(local_e8[0] >> 1);
      if ((local_e8[0] & 1) != 0) {
        uVar2 = local_e0;
      }
      bVar5 = uVar2 != 0;
      if ((local_e8[0] & 1) != 0) {
        free(local_d8);
      }
      uVar2 = local_a0;
      if ((local_108 & 1) != 0) {
        free(local_f8);
        uVar2 = local_a0;
      }
    }
    if ((uVar2 & 1) != 0) {
      free(local_90);
    }
    if ((local_b8 & 1) != 0) {
      free(local_a8);
    }
    FUN_00366678(auStack_c0,local_c8[0]);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  if (*(long *)(lVar4 + 0x28) == local_38) {
    return bVar5;
  }
LAB_0073531c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00635320 | FUN_00735320 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00735320(byte *param_1,FILE *param_2,ulong param_3)

{
  byte *pbVar1;
  byte bVar2;
  long lVar3;
  void *__ptr;
  byte *pbVar4;
  FILE *__ptr_00;
  int iVar5;
  uint uVar6;
  int iVar7;
  ulong uVar8;
  ulong *puVar9;
  FILE *pFVar10;
  undefined8 uVar11;
  char *pcVar12;
  ulong *puVar13;
  ulong *unaff_x22;
  char **unaff_x24;
  undefined8 local_1d8;
  ulong local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined1 local_1b8 [8];
  undefined1 auStack_1b0 [8];
  byte local_1a8 [16];
  void *local_198;
  ulong local_190;
  byte *pbStack_188;
  void *local_180;
  ulong local_170;
  ulong uStack_168;
  FILE *local_160;
  byte local_158;
  undefined7 uStack_157;
  char *pcStack_150;
  char *local_148;
  ulong local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  ulong local_128;
  ulong *local_120;
  undefined8 uStack_118;
  ulong local_110;
  undefined8 local_108;
  void *local_100;
  undefined1 local_f8;
  undefined1 auStack_f0 [8];
  undefined8 local_e8;
  ulong local_e0;
  char *local_d8;
  char *local_d0;
  char *local_c8;
  char *local_c0;
  char *pcStack_b8;
  char *local_b0;
  char *pcStack_a8;
  char *local_a0;
  byte local_98 [8];
  undefined1 auStack_90 [8];
  char *local_88;
  byte local_80 [8];
  undefined1 auStack_78 [8];
  undefined8 local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  puVar13 = (ulong *)(param_3 & 0xffffffff);
  local_68 = *(long *)(lVar3 + 0x28);
  bVar2 = (byte)param_2->_flags;
  pcVar12 = (char *)(ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    pcVar12 = param_2->_IO_read_ptr;
  }
  if ((pcVar12 != (char *)0x0) && (uVar8 = FUN_00727c80(param_2), (uVar8 & 1) == 0))
  goto LAB_00735c3c;
  uVar8 = *(ulong *)(param_1 + 8);
  pbVar1 = *(byte **)(param_1 + 0x10);
  local_e0 = 0;
  local_d8 = (char *)0x0;
  local_d0 = (char *)0x0;
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
    uVar8 = (ulong)(*param_1 >> 1);
  }
  FUN_00414fb0(&local_e0,pbVar1,pbVar1 + uVar8);
                    /* try { // try from 007353ac to 0083565b has its CatchHandler @ 007353ac
                       catch() { ... } // from try @ 007353ac with catch @ 007353ac
                       catch() { ... } // from try @ 0073590c with catch @ 007353ac */
  if ((DAT_0098b230 & 1) == 0) goto LAB_007359e8;
  do {
    unaff_x24 = &local_b0;
    local_108 = 0;
    local_100 = (void *)0x0;
    local_110 = 0;
    pcVar12 = (char *)(DAT_0098b228 + -1);
    do {
      pcVar12 = pcVar12 + 1;
    } while (*pcVar12 != '\0');
    FUN_00414fb0(&local_110);
    FUN_00633124(&local_b0,&local_e0,&local_110);
    FUN_0084fcc8(&local_b0,0);
    if (((ulong)local_b0 & 1) != 0) {
      free(local_a0);
    }
    if ((local_110 & 1) != 0) {
      free(local_100);
    }
    if ((local_e0 & 1) != 0) {
      free(local_d0);
    }
    local_b0 = (char *)0x0;
    pcStack_a8 = (char *)0x0;
    local_a0 = (char *)0x0;
    uVar8 = (ulong)(*param_1 >> 1);
    pbVar1 = param_1 + 1;
    if ((*param_1 & 1) != 0) {
      uVar8 = *(ulong *)(param_1 + 8);
      pbVar1 = *(byte **)(param_1 + 0x10);
    }
    FUN_00414fb0(&local_b0,pbVar1,pbVar1 + uVar8);
                    /* catch() { ... } // from try @ 0073565c with catch @ 00735a28 */
    if (((DAT_0098b250 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098b250), iVar5 != 0)) {
      FUN_00741928();
                    /* catch() { ... } // from try @ 007357c4 with catch @ 00735a40 */
      FUN_00741ac4(&DAT_0098b560);
      DAT_0098b248 = &DAT_0098b560;
      FUN_00850a04(&DAT_0098b250);
    }
    local_d8 = (char *)0x0;
    local_d0 = (char *)0x0;
    local_e0 = 0;
    pcVar12 = DAT_0098b248 + -1;
    do {
      pcVar12 = pcVar12 + 1;
    } while (*pcVar12 != '\0');
    FUN_00414fb0(&local_e0);
    FUN_00633124(&local_158,&local_b0,&local_e0);
    if ((local_e0 & 1) == 0) {
      if (((ulong)local_b0 & 1) != 0) goto LAB_007354f4;
LAB_007354a4:
      if ((local_158 & 1) != 0) goto LAB_00735504;
LAB_007354ac:
      local_b0 = (char *)CONCAT71(uStack_157,local_158);
      pcStack_a8 = pcStack_150;
      local_a0 = local_148;
    }
    else {
      free(local_d0);
      if (((ulong)local_b0 & 1) == 0) goto LAB_007354a4;
LAB_007354f4:
      free(local_a0);
      if ((local_158 & 1) == 0) goto LAB_007354ac;
LAB_00735504:
      FUN_002f188c(&local_b0,local_148,pcStack_150);
    }
                    /* catch() { ... } // from try @ 007356f4 with catch @ 00735a58 */
    if (((DAT_0098b268 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098b268), iVar5 != 0)) {
      FUN_00741b1c();
      DAT_0098b260 = FUN_00741ba4(&DAT_0098a7b4);
      FUN_00850a04(&DAT_0098b268);
                    /* try { // try from 00735a8c to 00835bd7 has its CatchHandler @ 00735a8c
                       catch() { ... } // from try @ 00735a8c with catch @ 00735a8c
                       catch() { ... } // from try @ 00735d3c with catch @ 00735a8c */
    }
    puVar9 = (ulong *)FUN_00826470(&local_b0,DAT_0098b260);
    local_160 = (FILE *)puVar9[2];
    uStack_168 = puVar9[1];
    local_170 = *puVar9;
    *puVar9 = 0;
    puVar9[1] = 0;
    puVar9[2] = 0;
    if (((ulong)local_b0 & 1) != 0) {
      free(local_a0);
    }
    if (((DAT_0098b280 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098b280), iVar5 != 0)) {
      FUN_00741bf4();
      DAT_0098b278 = FUN_00741c78(&DAT_0098b370);
      FUN_00850a04(&DAT_0098b280);
    }
    local_e0 = 0;
    local_d8 = (char *)0x0;
    local_1c0 = DAT_0098b278;
    FUN_0039b178(&local_e0,&local_1c0);
    local_d0 = (char *)0x0;
    local_c8 = (char *)0x5;
    local_c0 = (char *)0x1;
    pcStack_b8 = (char *)0x0;
    FUN_003733d0(&local_b0,&local_e0,2,1,2);
    local_a0 = (char *)0x0;
    param_1 = local_98;
    if (((DAT_0098b298 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098b298), iVar5 != 0)) {
      FUN_00741cac();
      DAT_0098b290 = FUN_00741d34(&DAT_0098a7bc);
      FUN_00850a04(&DAT_0098b298);
    }
    local_110 = 0;
    local_108 = 0;
    local_1c8 = DAT_0098b290;
    unaff_x22 = &local_110;
    FUN_0039b178(&local_110,&local_1c8);
    local_100 = (void *)0x0;
    if (((ulong)puVar13 & 1) == 0) {
      puVar9 = &DAT_0098b2c0;
      puVar13 = &DAT_0098b2c0;
      if ((DAT_0098b2c8 & 1) == 0) goto LAB_00735c64;
      goto LAB_00735638;
    }
    puVar9 = &DAT_0098b2a8;
    if ((DAT_0098b2b0 & 1) != 0) goto LAB_00735638;
    iVar5 = FUN_008508d4();
    if (iVar5 == 0) goto LAB_00735638;
    FUN_00741d80();
    uVar8 = FUN_00741d34(&DAT_0098a7c4);
LAB_00735c7c:
    *puVar9 = uVar8;
    FUN_00850a04(puVar9 + 1);
LAB_00735638:
    while( true ) {
      local_1d0 = *puVar9;
      unaff_x22[3] = 0;
      unaff_x22[4] = 0;
      FUN_0039b178(unaff_x22 + 3,&local_1d0);
      local_e8 = 0;
                    /* try { // try from 0073565c to 00835667 has its CatchHandler @ 00735a28 */
      FUN_003733d0(param_1,&local_110,2,1,2);
      local_88 = (char *)0x0;
      param_1 = local_80;
      if (((DAT_0098b2e0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098b2e0), iVar5 != 0)) {
        FUN_00741ed0();
        DAT_0098b2d8 = FUN_00741e8c(&DAT_0098b3d0);
        FUN_00850a04(&DAT_0098b2e0);
      }
      local_140 = 0;
      uStack_138 = 0;
                    /* try { // try from 00735690 to 0083569b has its CatchHandler @ 00735a10 */
      local_1d8 = DAT_0098b2d8;
      unaff_x22 = &local_140;
      FUN_0039b178(&local_140,&local_1d8);
      local_130 = 0;
      local_120 = (ulong *)0x0;
      local_128 = 3;
      puVar13 = (ulong *)FUN_0086ab34(0x18);
                    /* try { // try from 007356c4 to 008356cf has its CatchHandler @ 007359f8 */
      if ((param_2->_flags & 1) == 0) {
        uVar8 = *(ulong *)param_2;
        pcVar12 = param_2->_IO_read_end;
        puVar13[1] = (ulong)param_2->_IO_read_ptr;
        *puVar13 = uVar8;
        puVar13[2] = (ulong)pcVar12;
      }
      else {
        FUN_002f188c(puVar13,param_2->_IO_read_end,param_2->_IO_read_ptr);
      }
      uStack_118 = 0;
      local_120 = puVar13;
                    /* try { // try from 007356f4 to 00835703 has its CatchHandler @ 00735a58 */
      FUN_003733d0(param_1,&local_140,2,1,2);
      local_70._0_4_ = 0;
      local_70._4_4_ = 0;
      FUN_003733d0(local_1b8,&local_b0,3,1,2);
                    /* try { // try from 0073572c to 00835737 has its CatchHandler @ 007359e0 */
      FUN_00364420(local_1a8,local_1b8,2,0x20,0,0);
      if (((DAT_0098b2f8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098b2f8), iVar5 != 0)) {
        FUN_00741f54();
        if (DAT_0098a6ee != '\0') {
          DAT_0098a6ee = '\0';
          DAT_0098a6ec = DAT_0098a6ec ^ 0x3f;
          DAT_0098a6ed = DAT_0098a6ed ^ 0x69;
        }
        DAT_0098b2f0 = &DAT_0098a6ec;
        FUN_00850a04(&DAT_0098b2f8);
      }
      puVar9 = (ulong *)FUN_00826470(local_1a8,DAT_0098b2f0);
                    /* try { // try from 00735760 to 0083576b has its CatchHandler @ 007359c8 */
      local_180 = (void *)puVar9[2];
      pbStack_188 = (byte *)puVar9[1];
      local_190 = *puVar9;
      *puVar9 = 0;
      puVar9[1] = 0;
      puVar9[2] = 0;
      if ((local_1a8[0] & 1) != 0) {
        free(local_198);
      }
                    /* try { // try from 00735794 to 0083579f has its CatchHandler @ 007359b0 */
      FUN_00366678(auStack_1b0,local_1b8[0]);
      FUN_00366678(auStack_78,local_80[0]);
      FUN_00366678(auStack_90,local_98[0]);
      FUN_00366678(&pcStack_a8,(ulong)local_b0 & 0xff);
                    /* try { // try from 007357c4 to 008357d3 has its CatchHandler @ 00735a40 */
      FUN_00366678(&local_120,local_128 & 0xff);
      FUN_00366678(&uStack_138,local_140 & 0xff);
      FUN_00366678(auStack_f0,local_f8);
      FUN_00366678(&local_108,local_110 & 0xff);
                    /* try { // try from 007357fc to 00835807 has its CatchHandler @ 00735998 */
      FUN_00366678(&local_c0,(ulong)local_c8 & 0xff);
      FUN_00366678(&local_d8,local_e0 & 0xff);
                    /* try { // try from 00735830 to 0083583b has its CatchHandler @ 00735980 */
      pFVar10 = (FILE *)((ulong)&local_170 | 1);
      if ((local_170 & 1) != 0) {
        pFVar10 = local_160;
      }
      param_2 = (FILE *)&local_e0;
      if (((DAT_0098b310 & 1) == 0) &&
         (iVar5 = FUN_008508d4(&DAT_0098b310), param_2 = pFVar10, iVar5 != 0)) {
        FUN_00741fe4();
        if (DAT_0098a70b != '\0') {
                    /* try { // try from 00735bd8 to 00835d3b has its CatchHandler @ 00735d3c */
          DAT_0098a70b = '\0';
          DAT_0098a708 = DAT_0098a708 ^ 5;
          DAT_0098a709 = DAT_0098a709 ^ 0x8b;
          DAT_0098a70a = DAT_0098a70a ^ 0xad;
        }
        DAT_0098b308 = (char *)&DAT_0098a708;
        FUN_00850a04(&DAT_0098b310);
      }
      pFVar10 = fopen((char *)pFVar10,DAT_0098b308);
      if (pFVar10 != (FILE *)0x0) break;
      uVar11 = FUN_007360a4();
      FUN_002c318c(&local_b0,uVar11);
      if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_00735fb8;
      FUN_007286fc(&local_b0);
LAB_00735c3c:
      if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_00735fb8;
      uVar11 = FUN_00735fcc();
      FUN_002c318c(&local_b0,uVar11);
      FUN_007286fc(&local_b0);
LAB_00735c64:
      puVar9 = puVar13;
      iVar5 = FUN_008508d4();
      if (iVar5 != 0) goto code_r0x00735c6c;
    }
                    /* try { // try from 00735864 to 0083586f has its CatchHandler @ 00735968 */
    pbVar1 = (byte *)(local_190 >> 1 & 0x7f);
    __ptr = (void *)((ulong)&local_190 | 1);
    if ((local_190 & 1) != 0) {
      pbVar1 = pbStack_188;
      __ptr = local_180;
    }
    param_1 = (byte *)fwrite(__ptr,1,(size_t)pbVar1,pFVar10);
    pbVar4 = pbStack_188;
    uVar8 = local_190;
    uVar6 = fflush(pFVar10);
    puVar13 = (ulong *)(ulong)uVar6;
                    /* try { // try from 00735898 to 008358a3 has its CatchHandler @ 00735950 */
    iVar5 = fileno(pFVar10);
    iVar5 = fsync(iVar5);
    pbVar1 = (byte *)(uVar8 >> 1 & 0x7f);
    if ((uVar8 & 1) != 0) {
      pbVar1 = pbVar4;
    }
    iVar7 = fclose(pFVar10);
    __ptr_00 = local_160;
    uVar8 = local_170;
    param_2 = pFVar10;
                    /* try { // try from 007358cc to 008358d7 has its CatchHandler @ 00735938 */
    if (((iVar7 == 0) && (param_1 == pbVar1)) && (iVar5 == 0 && uVar6 == 0)) {
      puVar13 = (ulong *)(local_170 & 0xff);
      pFVar10 = (FILE *)((ulong)&local_170 | 1);
      if ((local_170 & 1) != 0) {
        pFVar10 = local_160;
      }
      if ((local_158 & 1) == 0) {
        unaff_x24[1] = pcStack_150;
        *unaff_x24 = (char *)CONCAT71(uStack_157,local_158);
        local_a0 = local_148;
      }
      else {
                    /* try { // try from 00735900 to 0083590b has its CatchHandler @ 00735920 */
        FUN_002f188c(&local_b0,local_148,pcStack_150);
      }
                    /* try { // try from 0073590c to 00835a6f has its CatchHandler @ 007353ac */
      pcVar12 = (char *)((ulong)&local_b0 | 1);
                    /* catch() { ... } // from try @ 00735900 with catch @ 00735920 */
      if (((ulong)local_b0 & 1) != 0) {
        pcVar12 = local_a0;
      }
      uVar6 = rename((char *)pFVar10,pcVar12);
      param_1 = (byte *)(ulong)uVar6;
      if (((ulong)local_b0 & 1) != 0) {
                    /* catch() { ... } // from try @ 007358cc with catch @ 00735938 */
        free(local_a0);
      }
      param_2 = __ptr_00;
      if (uVar6 == 0) {
        if ((local_190 & 1) != 0) {
                    /* catch() { ... } // from try @ 00735864 with catch @ 00735968 */
          free(local_180);
        }
        if ((uVar8 & 1) != 0) {
          free(__ptr_00);
                    /* catch() { ... } // from try @ 00735830 with catch @ 00735980 */
        }
                    /* catch() { ... } // from try @ 00735898 with catch @ 00735950 */
        if ((local_158 & 1) == 0) {
          if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 00735794 with catch @ 007359b0 */
            return;
          }
        }
        else {
          free(local_148);
                    /* catch() { ... } // from try @ 007357fc with catch @ 00735998 */
          if (*(long *)(lVar3 + 0x28) == local_68) {
            return;
          }
        }
        goto LAB_00735fb8;
      }
    }
    uVar11 = FUN_007361f4();
                    /* catch() { ... } // from try @ 00735760 with catch @ 007359c8 */
    FUN_002c318c(&local_b0,uVar11);
    if (*(long *)(lVar3 + 0x28) != local_68) {
LAB_00735fb8:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
                    /* catch() { ... } // from try @ 0073572c with catch @ 007359e0 */
    FUN_007286fc(&local_b0);
LAB_007359e8:
    iVar5 = FUN_008508d4(&DAT_0098b230);
    if (iVar5 != 0) {
                    /* catch() { ... } // from try @ 007356c4 with catch @ 007359f8 */
      FUN_00741838();
      DAT_0098b228 = FUN_007418b8(&DAT_0098b238);
                    /* catch() { ... } // from try @ 00735690 with catch @ 00735a10 */
      FUN_00850a04(&DAT_0098b230);
    }
  } while( true );
code_r0x00735c6c:
  FUN_00741e08();
  uVar8 = FUN_00741e8c(&DAT_0098b3c0);
  goto LAB_00735c7c;
}


/* ELF VA 0x00635fcc | FUN_00735fcc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00735fcc(void)

{
  int iVar1;
  
                    /* try { // try from 00735fe4 to 00835fef has its CatchHandler @ 007362ac */
  if (((DAT_0098b218 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b218), iVar1 != 0)) {
    FUN_00741518();
                    /* try { // try from 00736018 to 0083601f has its CatchHandler @ 00736298 */
    if (DAT_0098bc71 != '\0') {
                    /* try { // try from 00736038 to 0083603b has its CatchHandler @ 00736294 */
      DAT_0098bc71 = '\0';
      _DAT_0098bc30 = _DAT_0098bc30 ^ 0xe357e1df0b07fb99;
      uRam000000000098bc38 = uRam000000000098bc38 ^ 0xe357e1df0b07fb99;
      _DAT_0098bc40 = _DAT_0098bc40 ^ 0xe357e1df0b07fb99;
      uRam000000000098bc48 = uRam000000000098bc48 ^ 0xe357e1df0b07fb99;
      _DAT_0098bc50 = _DAT_0098bc50 ^ 0xe357e1df0b07fb99;
      uRam000000000098bc58 = uRam000000000098bc58 ^ 0xe357e1df0b07fb99;
      _DAT_0098bc60 = _DAT_0098bc60 ^ 0xe357e1df0b07fb99;
      uRam000000000098bc68 = uRam000000000098bc68 ^ 0xe357e1df0b07fb99;
      DAT_0098bc70 = DAT_0098bc70 ^ 0x99;
    }
    DAT_0098b210 = &DAT_0098bc30;
    FUN_00850a04(&DAT_0098b218);
    return DAT_0098b210;
  }
  return DAT_0098b210;
}


/* ELF VA 0x006360a4 | FUN_007360a4 */

undefined8 * FUN_007360a4(void)

{
  int iVar1;
  
                    /* try { // try from 007360e8 to 008360eb has its CatchHandler @ 0073628c */
  if (((DAT_0098b328 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b328), iVar1 != 0)) {
    FUN_00742074();
    if (DAT_0098bbd7 != '\0') {
      DAT_0098bb98 = DAT_0098bb98 ^ 0x77c18dbd1df3eda3;
      DAT_0098bba0 = DAT_0098bba0 ^ 0x77c18dbd1df3eda3;
      DAT_0098bbd0 = DAT_0098bbd0 ^ 0xa3;
                    /* try { // try from 00736134 to 008361db has its CatchHandler @ 00736290 */
      DAT_0098bba8 = DAT_0098bba8 ^ 0x77c18dbd1df3eda3;
      DAT_0098bbb0 = DAT_0098bbb0 ^ 0x77c18dbd1df3eda3;
      DAT_0098bbd7 = '\0';
      DAT_0098bbd1 = DAT_0098bbd1 ^ 0xed;
      DAT_0098bbd2 = DAT_0098bbd2 ^ 0xf3;
      DAT_0098bbb8 = DAT_0098bbb8 ^ 0x77c18dbd1df3eda3;
      DAT_0098bbc0 = DAT_0098bbc0 ^ 0x77c18dbd1df3eda3;
      DAT_0098bbd3 = DAT_0098bbd3 ^ 0x1d;
      DAT_0098bbd4 = DAT_0098bbd4 ^ 0xbd;
      DAT_0098bbc8 = DAT_0098bbc8 ^ 0x77c18dbd1df3eda3;
      DAT_0098bbd5 = DAT_0098bbd5 ^ 0x8d;
      DAT_0098bbd6 = DAT_0098bbd6 ^ 0xc1;
    }
    DAT_0098b320 = &DAT_0098bb98;
    FUN_00850a04(&DAT_0098b328);
    return DAT_0098b320;
  }
  return DAT_0098b320;
}


/* ELF VA 0x006361f4 | FUN_007361f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007361f4(void)

{
  int iVar1;
  
  if (((DAT_0098b340 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098b340), iVar1 != 0)) {
    FUN_00742380();
    if (DAT_0098beb0 != '\0') {
                    /* try { // try from 00736258 to 0083625f has its CatchHandler @ 00736278 */
                    /* try { // try from 00736260 to 008362db has its CatchHandler @ 00735f94 */
      DAT_0098beb0 = '\0';
      _DAT_0098be60 = _DAT_0098be60 ^ 0xa36b03d3a37d05d7;
      uRam000000000098be68 = uRam000000000098be68 ^ 0xa36b03d3a37d05d7;
      _DAT_0098be70 = _DAT_0098be70 ^ 0xa36b03d3a37d05d7;
      uRam000000000098be78 = uRam000000000098be78 ^ 0xa36b03d3a37d05d7;
      _DAT_0098be80 = _DAT_0098be80 ^ 0xa36b03d3a37d05d7;
      uRam000000000098be88 = uRam000000000098be88 ^ 0xa36b03d3a37d05d7;
                    /* catch() { ... } // from try @ 00736258 with catch @ 00736278 */
      _DAT_0098be90 = _DAT_0098be90 ^ 0xa36b03d3a37d05d7;
      uRam000000000098be98 = uRam000000000098be98 ^ 0xa36b03d3a37d05d7;
      _DAT_0098bea0 = _DAT_0098bea0 ^ 0xa36b03d3a37d05d7;
      uRam000000000098bea8 = uRam000000000098bea8 ^ 0xa36b03d3a37d05d7;
    }
                    /* catch() { ... } // from try @ 007360e8 with catch @ 0073628c */
                    /* catch() { ... } // from try @ 00736134 with catch @ 00736290 */
                    /* catch() { ... } // from try @ 00736038 with catch @ 00736294 */
    DAT_0098b338 = &DAT_0098be60;
                    /* catch() { ... } // from try @ 00736018 with catch @ 00736298 */
    FUN_00850a04(&DAT_0098b340);
                    /* catch() { ... } // from try @ 00735fe4 with catch @ 007362ac */
    return DAT_0098b338;
  }
  return DAT_0098b338;
}


/* ELF VA 0x006362cc | FUN_007362cc */

void FUN_007362cc(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00736334 with catch @ 007362dc */
  if (((DAT_0098a7f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a7f8), iVar1 != 0)) {
                    /* try { // try from 00736328 to 00836333 has its CatchHandler @ 00736360 */
    DAT_0098a6f0 = 0x169ffeb;
                    /* try { // try from 00736334 to 00836377 has its CatchHandler @ 007362dc */
    __cxa_atexit(FUN_0073634c,&DAT_0098a6f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a7f8);
    return;
  }
  return;
}


/* ELF VA 0x0063634c | FUN_0073634c */

void FUN_0073634c(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063635c | FUN_0073635c */

void FUN_0073635c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00736328 with catch @ 00736360 */
                    /* catch() { ... } // from try @ 0073641c with catch @ 00736378 */
  if (((DAT_0098a810 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a810), iVar1 != 0)) {
    DAT_0098a6e2 = 1;
    DAT_0098a6e0 = 0xd975;
    __cxa_atexit(FUN_007363e0,&DAT_0098a6e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a810);
    return;
  }
  return;
}


/* ELF VA 0x006363e0 | FUN_007363e0 */

void FUN_007363e0(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x006363ec | FUN_007363ec */

void FUN_007363ec(void)

{
  int iVar1;
  
                    /* try { // try from 0073641c to 0083646b has its CatchHandler @ 00736378 */
  if (((DAT_0098a828 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a828), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0073640c with catch @ 00736454 */
    DAT_0098b3ea = 1;
    DAT_0098b3e0 = 0x9610c378913b5c21;
    DAT_0098b3e8 = 0x397a;
    __cxa_atexit(FUN_00644814,&DAT_0098b3e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a828);
    return;
  }
                    /* try { // try from 0073640c to 0083641b has its CatchHandler @ 00736454 */
  return;
}


/* ELF VA 0x00636478 | FUN_00736478 */

void FUN_00736478(void)

{
  int iVar1;
  
  if (((DAT_0098a840 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a840), iVar1 != 0)) {
    DAT_0098a6e6 = 1;
    DAT_0098a6e4 = 0xcf6f;
    __cxa_atexit(FUN_007364fc,&DAT_0098a6e4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a840);
    return;
  }
  return;
}


/* ELF VA 0x006364fc | FUN_007364fc */

void FUN_007364fc(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00636508 | FUN_00736508 */

void FUN_00736508(void)

{
  int iVar1;
  
  if (((DAT_0098a858 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a858), iVar1 != 0)) {
    DAT_0098a6f4 = 0x1c5e16f;
    __cxa_atexit(FUN_00736588,&DAT_0098a6f4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a858);
    return;
  }
  return;
}


/* ELF VA 0x00636588 | FUN_00736588 */

void FUN_00736588(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00636598 | FUN_00736598 */

void FUN_00736598(void)

{
  int iVar1;
  
  if (((DAT_0098a870 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a870), iVar1 != 0)) {
    DAT_0098a710 = 1;
    DAT_0098a70c = 0xfc701cc;
    __cxa_atexit(FUN_00736650,&DAT_0098a70c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a870);
    return;
  }
  return;
}


/* ELF VA 0x00636620 | FUN_00736620 */

void FUN_00736620(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xffd5de3;
  }
  return;
}


/* ELF VA 0x00636650 | FUN_00736650 */

void FUN_00736650(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063665c | FUN_0073665c */

void FUN_0073665c(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x21c9bb830b5341d1;
  local_70 = 0x7938bf830e535ad1;
  uStack_58 = 0x4b39b2833752dbbf;
  uStack_60 = 0x215ad7ed653e2bbd;
  uStack_48 = 0x21;
  local_50 = 0x7138848237527ad0;
  uStack_3f = 0x14439bd83355245;
  uStack_47 = 0x4039868295312b;
  uStack_40 = 0xd1;
  if (((DAT_0098a888 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098a888), iVar2 != 0)) {
    FUN_00736748(&DAT_0098b9d8,&local_70);
    __cxa_atexit(FUN_00736920,&DAT_0098b9d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a888);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00636748 | FUN_00736748 */

void FUN_00736748(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00636920 | FUN_00736920 */

void FUN_00736920(undefined8 *param_1)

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


/* ELF VA 0x00636938 | FUN_00736938 */

void FUN_00736938(void)

{
  int iVar1;
  
  if (((DAT_0098a8a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a8a0), iVar1 != 0)) {
    DAT_0098a724 = 0xb7111575;
    DAT_0098a728 = 0x193;
    __cxa_atexit(FUN_00577670,&DAT_0098a724,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a8a0);
    return;
  }
  return;
}


/* ELF VA 0x006369c0 | FUN_007369c0 */

void FUN_007369c0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e4a88("vector");
}


/* ELF VA 0x006369d8 | FUN_007369d8 */

void FUN_007369d8(undefined8 *param_1,long *param_2,long *param_3)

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
  plVar2 = *(long **)(*param_2 + uVar3 * 8);
  do {
    plVar6 = plVar2;
    plVar2 = (long *)*plVar6;
  } while ((long *)*plVar6 != param_3);
  if (plVar6 != param_2 + 2) {
    uVar9 = plVar6[1];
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
    if (uVar9 == uVar3) goto LAB_00736aa8;
  }
  if (*param_3 != 0) {
    uVar9 = *(ulong *)(*param_3 + 8);
    if (uVar7 < 2) {
      uVar9 = uVar9 & uVar5 - 1;
                    /* catch() { ... } // from try @ 00736b1c with catch @ 00736a88 */
    }
    else if (uVar5 <= uVar9) {
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = uVar9 / uVar5;
      }
      uVar9 = uVar9 - uVar1 * uVar5;
    }
    if (uVar9 == uVar3) goto LAB_00736aa8;
  }
  *(undefined8 *)(*param_2 + uVar3 * 8) = 0;
LAB_00736aa8:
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
                    /* try { // try from 00736b0c to 00836b1b has its CatchHandler @ 00736b40 */
  return;
}


/* ELF VA 0x00636b10 | FUN_00736b10 */

void FUN_00736b10(void)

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
  
                    /* try { // try from 00736b1c to 00836b6b has its CatchHandler @ 00736a88 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00736b0c with catch @ 00736b40 */
  uStack_58 = 0x29ed9573e13d1d11;
  local_60 = 0x711c9173e43d0611;
  uStack_48 = 0x431d9c73dd3c877f;
  uStack_50 = 0x297ef91d8f50777d;
  uStack_38 = 0xf9a046d72c98e4e1;
  local_40 = 0x791caa72dd3c2610;
  if (((DAT_0098a8b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098a8b8), iVar2 != 0)) {
    FUN_00736bf4(&DAT_0098b7e0,&local_60);
    __cxa_atexit(FUN_00736d84,&DAT_0098b7e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a8b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00736bfc with catch @ 00736b6c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00636bf4 | FUN_00736bf4 */

void FUN_00736bf4(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00736bfc to 00836c4b has its CatchHandler @ 00736b6c */
  param_1[0x30] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 00736bec with catch @ 00736c20 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 00736cdc with catch @ 00736c4c */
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
                    /* try { // try from 00736ccc to 00836cdb has its CatchHandler @ 00736d00 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 00736cdc to 00836d2b has its CatchHandler @ 00736c4c */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 00736ccc with catch @ 00736d00 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 00736dbc with catch @ 00736d2c */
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


/* ELF VA 0x00636d84 | FUN_00736d84 */

void FUN_00736d84(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00636d98 | FUN_00736d98 */

void FUN_00736d98(void)

{
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00736dac to 00836dbb has its CatchHandler @ 00736de0 */
  FUN_002e4a88("vector");
}


/* ELF VA 0x00636db0 | FUN_00736db0 */

undefined8 * FUN_00736db0(long *param_1,byte *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  byte bVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  void *__ptr;
  void *pvVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
                    /* try { // try from 00736dbc to 00836e0b has its CatchHandler @ 00736d2c */
  lVar5 = tpidr_el0;
  lVar7 = *(long *)(lVar5 + 0x28);
                    /* catch() { ... } // from try @ 00736dac with catch @ 00736de0 */
  lVar8 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar8 * -0x3333333333333333 + 1;
  if (uVar1 < 0x333333333333334) {
                    /* catch() { ... } // from try @ 00736e9c with catch @ 00736e0c */
    lVar12 = param_1[2] - *param_1 >> 4;
    uVar13 = lVar12 * -0x6666666666666666;
    if (uVar13 < uVar1 || uVar13 - uVar1 == 0) {
      uVar13 = uVar1;
    }
    if (0x199999999999998 < (ulong)(lVar12 * -0x3333333333333333)) {
      uVar13 = 0x333333333333333;
    }
    if (uVar13 == 0) {
      lVar12 = 0;
    }
    else {
      if (0x333333333333333 < uVar13) goto LAB_0073702c;
      lVar12 = FUN_0086ab34(uVar13 * 0x50);
    }
    puVar15 = (undefined8 *)(lVar12 + lVar8 * 0x10);
    lVar9 = lVar12 + uVar13 * 0x50;
    if ((*param_2 & 1) == 0) {
      uVar16 = *(undefined8 *)param_2;
                    /* try { // try from 00736e8c to 00836e9b has its CatchHandler @ 00736ec0 */
      uVar10 = *(undefined8 *)(param_2 + 0x10);
      puVar15[1] = *(undefined8 *)(param_2 + 8);
      *puVar15 = uVar16;
      puVar15[2] = uVar10;
    }
    else {
                    /* try { // try from 00736e9c to 00836eeb has its CatchHandler @ 00736e0c */
      FUN_002f188c(puVar15,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    }
    lVar11 = lVar12 + lVar8 * 0x10;
    if ((param_2[0x18] & 1) == 0) {
      uVar16 = *(undefined8 *)(param_2 + 0x18);
                    /* catch() { ... } // from try @ 00736e8c with catch @ 00736ec0 */
      uVar10 = *(undefined8 *)(param_2 + 0x28);
      *(undefined8 *)(lVar11 + 0x20) = *(undefined8 *)(param_2 + 0x20);
      *(undefined8 *)(lVar11 + 0x18) = uVar16;
      *(undefined8 *)(lVar11 + 0x28) = uVar10;
    }
    else {
      FUN_002f188c(lVar11 + 0x18,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
    }
    lVar12 = lVar12 + lVar8 * 0x10;
                    /* catch() { ... } // from try @ 00736f7c with catch @ 00736eec */
    pvVar3 = (void *)*param_1;
    __ptr = (void *)param_1[1];
    uVar10 = *(undefined8 *)(param_2 + 0x30);
    uVar17 = *(undefined8 *)(param_2 + 0x44);
    uVar16 = *(undefined8 *)(param_2 + 0x3c);
    puVar2 = puVar15 + 10;
    *(undefined8 *)(lVar12 + 0x38) = *(undefined8 *)(param_2 + 0x38);
    *(undefined8 *)(lVar12 + 0x30) = uVar10;
    *(undefined8 *)(lVar12 + 0x44) = uVar17;
    *(undefined8 *)(lVar12 + 0x3c) = uVar16;
    if (__ptr == pvVar3) {
                    /* try { // try from 00736f7c to 00836fcb has its CatchHandler @ 00736eec */
      *param_1 = (long)puVar15;
      param_1[1] = (long)puVar2;
      param_1[2] = lVar9;
    }
    else {
      do {
        uVar16 = *(undefined8 *)((long)__ptr + -0x48);
        uVar10 = *(undefined8 *)((long)__ptr + -0x50);
        puVar15[-8] = *(undefined8 *)((long)__ptr + -0x40);
        puVar15[-9] = uVar16;
        puVar15[-10] = uVar10;
        uVar16 = *(undefined8 *)((long)__ptr + -0x30);
        uVar10 = *(undefined8 *)((long)__ptr + -0x38);
        *(undefined8 *)((long)__ptr + -0x48) = 0;
        *(undefined8 *)((long)__ptr + -0x40) = 0;
        *(undefined8 *)((long)__ptr + -0x50) = 0;
        puVar15[-5] = *(undefined8 *)((long)__ptr + -0x28);
        puVar15[-6] = uVar16;
        puVar15[-7] = uVar10;
        puVar6 = (undefined8 *)((long)__ptr + -0xc);
        uVar10 = *(undefined8 *)((long)__ptr + -0x14);
        uVar17 = *(undefined8 *)((long)__ptr + -0x18);
        uVar16 = *(undefined8 *)((long)__ptr + -0x20);
        *(undefined8 *)((long)__ptr + -0x30) = 0;
        *(undefined8 *)((long)__ptr + -0x28) = 0;
        *(undefined8 *)((long)__ptr + -0x38) = 0;
        __ptr = (void *)((long)__ptr + -0x50);
        *(undefined8 *)((long)puVar15 + -0xc) = *puVar6;
        *(undefined8 *)((long)puVar15 + -0x14) = uVar10;
        puVar15[-3] = uVar17;
        puVar15[-4] = uVar16;
        puVar15 = puVar15 + -10;
      } while (__ptr != pvVar3);
      pvVar3 = (void *)*param_1;
      pvVar14 = (void *)param_1[1];
      *param_1 = (long)puVar15;
      param_1[1] = (long)puVar2;
                    /* try { // try from 00736f6c to 00836f7b has its CatchHandler @ 00736fa0 */
      param_1[2] = lVar9;
      __ptr = pvVar14;
      for (; pvVar14 != pvVar3; pvVar14 = (void *)((long)pvVar14 + -0x50)) {
                    /* catch() { ... } // from try @ 00736f6c with catch @ 00736fa0 */
        if ((*(byte *)((long)pvVar14 + -0x38) & 1) == 0) {
          bVar4 = *(byte *)((long)pvVar14 + -0x50);
        }
        else {
          free(*(void **)((long)pvVar14 + -0x28));
          bVar4 = *(byte *)((long)pvVar14 + -0x50);
        }
        if ((bVar4 & 1) != 0) {
          free(*(void **)((long)pvVar14 + -0x40));
                    /* catch() { ... } // from try @ 0073705c with catch @ 00736fcc */
        }
        __ptr = pvVar3;
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
    if (*(long *)(lVar5 + 0x28) == lVar7) {
      return puVar2;
    }
  }
  else {
    if (*(long *)(lVar5 + 0x28) != lVar7) goto LAB_0073707c;
    FUN_005feff8(param_1);
LAB_0073702c:
    if (*(long *)(lVar5 + 0x28) == lVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
  }
LAB_0073707c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00637080 | FUN_00737080 */

void FUN_00737080(undefined8 *param_1)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[1];
  lVar2 = param_1[2];
  while (lVar2 != lVar1) {
                    /* catch() { ... } // from try @ 0073713c with catch @ 007370ac */
    param_1[2] = (byte *)(lVar2 + -0x50);
    if ((*(byte *)(lVar2 + -0x38) & 1) != 0) {
      free(*(void **)(lVar2 + -0x28));
    }
    if ((*(byte *)(lVar2 + -0x50) & 1) != 0) {
      free(*(void **)(lVar2 + -0x40));
    }
    lVar2 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


/* ELF VA 0x00637108 | FUN_00737108 */

void FUN_00737108(void)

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
                    /* try { // try from 0073712c to 0083713b has its CatchHandler @ 00737160 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0073713c to 0083718b has its CatchHandler @ 007370ac */
  uStack_58 = 0x5c4f6498f69d3f70;
  local_60 = 0x504f5d99fe9d2271;
  uStack_48 = 0xf79bf66f1f;
  uStack_50 = 0x352c3ff99bfa6f81;
  uStack_3b = 0x497a15ebeacac7bb;
  local_43 = 0x352d3f;
  uStack_40 = 0xb6bf76f1f;
  if (((DAT_0098a8d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098a8d0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0073721c with catch @ 0073718c */
    FUN_007371ec(&DAT_0098b720,&local_60);
    __cxa_atexit(FUN_00737364,&DAT_0098b720,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a8d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0073712c with catch @ 00737160 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006371ec | FUN_007371ec */

void FUN_007371ec(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0073720c to 0083721b has its CatchHandler @ 00737240 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0073721c to 0083726b has its CatchHandler @ 0073718c */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 0073720c with catch @ 00737240 */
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
                    /* catch() { ... } // from try @ 0073737c with catch @ 007372e8 */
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


/* ELF VA 0x00637364 | FUN_00737364 */

void FUN_00737364(undefined8 *param_1)

{
                    /* try { // try from 0073736c to 0083737b has its CatchHandler @ 007373a0 */
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00637378 | FUN_00737378 */

void FUN_00737378(void)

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
  
                    /* try { // try from 0073737c to 008373cb has its CatchHandler @ 007372e8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0073736c with catch @ 007373a0 */
  uStack_58 = 0x8717e4293c46198d;
  local_60 = 0x8729e51e3d401911;
  uStack_48 = 0x7199c2b7f819;
  uStack_50 = 0x77cf61e0cd7c1889;
  uStack_3a = 0x358bd7dafd0964a1;
  local_42 = 0x77bb;
  uStack_40 = 0x48b53237de1;
  uStack_78 = 0xd746807b59237de1;
  local_80 = 0xe9478a7b582354e1;
  uStack_68 = 0xd846857b51237ce1;
  uStack_70 = 0xe747877b55237fe1;
  if (((DAT_0098a8e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098a8e8), iVar2 != 0)) {
    FUN_00737464(&DAT_0098be08,&local_80);
    __cxa_atexit(FUN_007376e4,&DAT_0098be08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a8e8);
  }
                    /* catch() { ... } // from try @ 0073745c with catch @ 007373cc */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00637464 | FUN_00737464 */

void FUN_00737464(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 0073744c with catch @ 00737480 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0073753c with catch @ 007374ac */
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
                    /* try { // try from 0073752c to 0083753b has its CatchHandler @ 00737560 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 0073753c to 0083758b has its CatchHandler @ 007374ac */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 0073752c with catch @ 00737560 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 0073761c with catch @ 0073758c */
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
                    /* try { // try from 0073760c to 0083761b has its CatchHandler @ 00737640 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* try { // try from 0073761c to 0083766b has its CatchHandler @ 0073758c */
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
                    /* catch() { ... } // from try @ 0073760c with catch @ 00737640 */
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* catch() { ... } // from try @ 007376fc with catch @ 0073766c */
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
  return;
}


/* ELF VA 0x006376e4 | FUN_007376e4 */

void FUN_007376e4(undefined8 *param_1)

{
                    /* try { // try from 007376ec to 008376fb has its CatchHandler @ 00737720 */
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


/* ELF VA 0x006376fc | FUN_007376fc */

void FUN_007376fc(void)

{
  int iVar1;
  
  if (((DAT_0098a900 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098a900), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 007377dc with catch @ 0073774c */
    DAT_0098a6ea = 1;
    DAT_0098a6e8 = 0xc949;
    __cxa_atexit(FUN_00541c00,&DAT_0098a6e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a900);
    return;
  }
                    /* catch() { ... } // from try @ 007376ec with catch @ 00737720 */
  return;
}


/* ELF VA 0x00637780 | FUN_00737780 */

void FUN_00737780(void)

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
  uStack_58 = 0x686b7c233d4b3eeb;
  local_60 = 0x606b41223c4b17eb;
  uStack_48 = 0x11435d19588e;
  uStack_50 = 0x50711d3384b02ea;
  uStack_3a = 0xc1abd9d0a98e0530;
  local_42 = 0x50f;
  uStack_40 = 0x104e5d26598b;
  if (((DAT_0098a918 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098a918), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 007377cc with catch @ 00737800 */
    FUN_00737864(&DAT_0098b750,&local_60);
    __cxa_atexit(FUN_007379e4,&DAT_0098b750,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 007378bc with catch @ 0073782c */
    FUN_00850a04(&DAT_0098a918);
  }
                    /* try { // try from 007377cc to 008377db has its CatchHandler @ 00737800 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 007377dc to 0083782b has its CatchHandler @ 0073774c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00637864 | FUN_00737864 */

void FUN_00737864(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 007378ac to 008378bb has its CatchHandler @ 007378e0 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 007378bc to 0083790b has its CatchHandler @ 0073782c */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 007378ac with catch @ 007378e0 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 0073799c with catch @ 0073790c */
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
                    /* try { // try from 0073798c to 0083799b has its CatchHandler @ 007379c0 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* try { // try from 0073799c to 008379eb has its CatchHandler @ 0073790c */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* catch() { ... } // from try @ 0073798c with catch @ 007379c0 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  return;
}


/* ELF VA 0x006379e4 | FUN_007379e4 */

void FUN_007379e4(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 00737a7c with catch @ 007379ec */
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006379f8 | FUN_007379f8 */

void FUN_007379f8(void)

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
  uStack_58 = 0xf5b42658de08ee33;
  local_60 = 0xc9b51359e809cc33;
  uStack_48 = 0xa7e7763c8d6581c3;
  uStack_50 = 0xc2b52c58e109e933;
  uStack_38 = 0x232e873c8d52805e;
  local_40 = 0xa7d877398d6d8153;
  local_30 = 0x51bb;
                    /* try { // try from 00737a6c to 00837a7b has its CatchHandler @ 00737aa0 */
  if (((DAT_0098a930 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098a930), iVar2 != 0)) {
                    /* try { // try from 00737a7c to 00837acb has its CatchHandler @ 007379ec */
    FUN_00737ae4(&DAT_0098b8a0,&local_60);
                    /* catch() { ... } // from try @ 00737a6c with catch @ 00737aa0 */
    __cxa_atexit(FUN_00737c84,&DAT_0098b8a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a930);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00637ae4 | FUN_00737ae4 */

void FUN_00737ae4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00637c84 | FUN_00737c84 */

void FUN_00737c84(undefined8 *param_1)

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


/* ELF VA 0x00637c9c | FUN_00737c9c */

void FUN_00737c9c(void)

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
  undefined7 uStack_38;
  undefined4 local_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x626dedcfb01535f6;
  local_70 = 0x626de1cfb81528f7;
  uStack_58 = 0x70583a2dd776597;
  uStack_60 = 0x73d8294dc776507;
  uStack_48 = 0x556ce6cfb1159592;
  local_50 = 0x70583a2dd756595;
  uStack_38 = 0x9dd6ce861408f7;
  uStack_40 = 0x6a6de3cfb91505f7;
  local_31 = 0xc5ed739c;
  if (((DAT_0098a948 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098a948), iVar2 != 0)) {
    FUN_00737d90(&DAT_0098bc80,&local_70);
    __cxa_atexit(FUN_00737fb8,&DAT_0098bc80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a948);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00637d90 | FUN_00737d90 */

void FUN_00737d90(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x43] = 1;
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
  return;
}


/* ELF VA 0x00637fb8 | FUN_00737fb8 */

void FUN_00737fb8(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x3f) = 0;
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


/* ELF VA 0x00637fd0 | FUN_00737fd0 */

void FUN_00737fd0(void)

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
  uStack_58 = 0xb1a9254735d02c69;
  local_60 = 0xbda927470bd10669;
  uStack_48 = 0x5d2ad2b73ad01868;
  uStack_50 = 0x8ba81d4605d12b69;
  uStack_38 = 0x32b3d5f253ea96;
  local_40 = 0x7b18f6f9dc6db9fa;
  uStack_31 = 0x1a8e15d;
  if (((DAT_0098a960 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098a960), iVar2 != 0)) {
    FUN_007380c0(&DAT_0098b8e0,&local_60);
    __cxa_atexit(FUN_00738268,&DAT_0098b8e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a960);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006380c0 | FUN_007380c0 */

void FUN_007380c0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00638268 | FUN_00738268 */

void FUN_00738268(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00638280 | FUN_00738280 */

void FUN_00738280(void)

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
  undefined7 uStack_38;
  undefined4 local_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x334c384feb7f41df;
  local_70 = 0xd4d324fea7f68df;
  uStack_58 = 0xa4d064ee37f40df;
  uStack_60 = 0x34d3f4fe77f43df;
  uStack_48 = 0x63165c228f1b25b1;
  local_50 = 0x63185c1e8e17252f;
  uStack_38 = 0xbd0f4eef7f49df;
  uStack_40 = 0x334c334fdb7ed5b6;
  local_31 = 0xafad5bf8;
  if (((DAT_0098a978 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098a978), iVar2 != 0)) {
    FUN_00738374(&DAT_0098bcd0,&local_70);
    __cxa_atexit(FUN_0073859c,&DAT_0098bcd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a978);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00638374 | FUN_00738374 */

void FUN_00738374(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x43] = 1;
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
  return;
}


/* ELF VA 0x0063859c | FUN_0073859c */

void FUN_0073859c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x3f) = 0;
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


/* ELF VA 0x006385b4 | FUN_007385b4 */

void FUN_007385b4(void)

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
  uStack_68 = 0x28926bdb8a4b327b;
  local_70 = 0x17935ada844b1c7b;
  uStack_58 = 0x796362dbba4a3c7b;
  uStack_60 = 0x14936bdb834b3f7b;
  uStack_48 = 0x92fbb2e1105019;
  local_50 = 0x79fd0bbce12b511a;
  uStack_39 = 0x43835f7abb037a19;
  uStack_41 = 0x2d;
  uStack_40 = 0x9367dbb14a3f7b;
  if (((DAT_0098a990 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098a990), iVar2 != 0)) {
    FUN_007386a0(&DAT_0098bb58,&local_70);
    __cxa_atexit(FUN_007388a8,&DAT_0098bb58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a990);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006386a0 | FUN_007386a0 */

void FUN_007386a0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3f] = 1;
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
  return;
}


/* ELF VA 0x006388a8 | FUN_007388a8 */

void FUN_007388a8(undefined8 *param_1)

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


/* ELF VA 0x006388c0 | FUN_007388c0 */

void FUN_007388c0(void)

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
  uStack_58 = 0x2c53f0391b6d60bf;
  local_60 = 0x2453cd381a6d49bf;
  uStack_48 = 0x389d577b0e07df;
  uStack_50 = 0x41349dc9126d5cbe;
  uStack_39 = 0x833d88c6cdbe02b1;
  local_41 = 0x41;
  uStack_40 = 0x399d577b0f07d1;
  if (((DAT_0098a9a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098a9a8), iVar2 != 0)) {
    FUN_007389a4(&DAT_0098b7b0,&local_60);
    __cxa_atexit(FUN_00738b2c,&DAT_0098b7b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a9a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006389a4 | FUN_007389a4 */

void FUN_007389a4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00638b2c | FUN_00738b2c */

void FUN_00738b2c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00638b40 | FUN_00738b40 */

void FUN_00738b40(void)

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
  uStack_48 = 0x3bb31988e7;
  local_50 = 0x8ed5d3ab219a1e7;
  uStack_3b = 0xeb23b95e5acd54b0;
  uStack_43 = 0xed60;
  uStack_40 = 0xcbba19b4e6;
  if (((DAT_0098a9c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098a9c0), iVar2 != 0)) {
    FUN_00738c20(&DAT_0098b5ef,&local_50);
    __cxa_atexit(FUN_00738d18,&DAT_0098b5ef,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a9c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00638c20 | FUN_00738c20 */

void FUN_00738c20(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00638d18 | FUN_00738d18 */

void FUN_00738d18(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00638d2c | FUN_00738d2c */

void FUN_00738d2c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0xbd3dddeb03c93f37;
    *param_1 = *param_1 ^ 0xbd3dddeb03c93f37;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xeb;
    param_1[2] = param_1[2] ^ 0xbd3dddeb03c93f37;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x3c93f37;
  }
  return;
}


/* ELF VA 0x00638d94 | FUN_00738d94 */

void FUN_00738d94(void)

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
  uStack_38 = 0x683b80188ee7;
  local_40 = 0x8ed5d3a81181f0d;
  uStack_32 = 0x3fec;
  uStack_30 = 0xddcb8c18bee6;
  if (((DAT_0098a9d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098a9d8), iVar2 != 0)) {
    FUN_00738e74(&DAT_0098b5a0,&local_40);
    __cxa_atexit(FUN_00738f34,&DAT_0098b5a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a9d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00638e74 | FUN_00738e74 */

void FUN_00738e74(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 007397b4 with catch @ 00738f14 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  return;
}


/* ELF VA 0x00638f34 | FUN_00738f34 */

void FUN_00738f34(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x00638f44 | FUN_00738f44 */

void FUN_00738f44(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xeb;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xdd;
    param_1[1] = param_1[1] ^ 0xbd3dddeb03c93f37;
    *param_1 = *param_1 ^ 0xbd3dddeb03c93f37;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x3c93f37;
  }
  return;
}


/* ELF VA 0x00638fa4 | FUN_00738fa4 */

void FUN_00738fa4(void)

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
  uStack_48 = 0x536509fb0f;
  local_50 = 0x1496c35d659807ad;
  uStack_3b = 0xed95a5060c1491c3;
  uStack_43 = 0x14aec2;
  uStack_40 = 0x566599070f;
  if (((DAT_0098a9f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098a9f0), iVar2 != 0)) {
    FUN_00739084(&DAT_0098b60d,&local_50);
    __cxa_atexit(FUN_0073917c,&DAT_0098b60d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098a9f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00639084 | FUN_00739084 */

void FUN_00739084(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0063917c | FUN_0073917c */

void FUN_0073917c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00639190 | FUN_00739190 */

void FUN_00739190(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
                    /* try { // try from 007391d0 to 00839387 has its CatchHandler @ 00739914 */
    param_1[1] = param_1[1] ^ 0xc52f13edb529d78d;
    *param_1 = *param_1 ^ 0xc52f13edb529d78d;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xed;
    param_1[2] = param_1[2] ^ 0xc52f13edb529d78d;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xb529d78d;
  }
  return;
}


/* ELF VA 0x006391f8 | FUN_007391f8 */

void FUN_007391f8(void)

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
  uStack_48 = 0x8801887e900f97b8;
  local_50 = 0x8401b17f980f8ab9;
  uStack_38 = 0x232ffc6ac7d5;
  uStack_40 = 0xe166d31ffd5fc649;
  local_32 = 0x58bc;
  uStack_30 = 0x38f5dbe7a19;
  if (((DAT_0098aa08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098aa08), iVar2 != 0)) {
    FUN_007392d8(&DAT_0098b66f,&local_50);
    __cxa_atexit(FUN_00739418,&DAT_0098b66f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098aa08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006392d8 | FUN_007392d8 */

void FUN_007392d8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00739414 to 0083941f has its CatchHandler @ 007398e0 */
  return;
}


/* ELF VA 0x00639418 | FUN_00739418 */

void FUN_00739418(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0063942c | FUN_0073942c */

void FUN_0073942c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
                    /* try { // try from 00739444 to 00839447 has its CatchHandler @ 007398d0 */
    *(undefined1 *)((long)param_1 + 0x26) = 0;
                    /* try { // try from 00739474 to 00839477 has its CatchHandler @ 007398c0 */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xaf;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 3;
    param_1[1] = param_1[1] ^ 0x31d103af2ddf1769;
    *param_1 = *param_1 ^ 0x31d103af2ddf1769;
    param_1[3] = param_1[3] ^ 0x31d103af2ddf1769;
    param_1[2] = param_1[2] ^ 0x31d103af2ddf1769;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x2ddf1769;
  }
  return;
}


/* ELF VA 0x00639490 | FUN_00739490 */

void FUN_00739490(void)

{
  int iVar1;
  
                    /* try { // try from 007394a4 to 008394a7 has its CatchHandler @ 007398b0 */
  if (((DAT_0098aa20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aa20), iVar1 != 0)) {
                    /* try { // try from 007394d4 to 008394d7 has its CatchHandler @ 007398a0 */
    DAT_0098a6f8 = 0x1df3753;
    __cxa_atexit(FUN_00739510,&DAT_0098a6f8,&PTR_LOOP_008764b0);
                    /* try { // try from 00739504 to 00839507 has its CatchHandler @ 00739890 */
    FUN_00850a04(&DAT_0098aa20);
    return;
  }
  return;
}


/* ELF VA 0x00639510 | FUN_00739510 */

void FUN_00739510(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00639520 | FUN_00739520 */

void FUN_00739520(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  long local_28;
  
                    /* try { // try from 00739534 to 00839537 has its CatchHandler @ 00739880 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x55795d65bb8bc3;
  local_50 = 0x7a5a7953652a7761;
  uStack_39 = 0xe3896c641a76c37a;
  uStack_41 = 0x7b;
  uStack_40 = 0x567953652f77f9;
                    /* try { // try from 00739564 to 00839573 has its CatchHandler @ 00739900 */
                    /* try { // try from 00739598 to 0083959b has its CatchHandler @ 00739870 */
  if (((DAT_0098aa38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098aa38), iVar2 != 0)) {
    FUN_00739600(&DAT_0098b62b,&local_50);
    __cxa_atexit(FUN_00739708,&DAT_0098b62b,&PTR_LOOP_008764b0);
                    /* try { // try from 007395c8 to 008395cb has its CatchHandler @ 00739860 */
    FUN_00850a04(&DAT_0098aa38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 007395fc to 00839607 has its CatchHandler @ 00739850 */
  __stack_chk_fail();
}


/* ELF VA 0x00639600 | FUN_00739600 */

void FUN_00739600(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0073962c to 0083962f has its CatchHandler @ 00739840 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 0073965c to 0083965f has its CatchHandler @ 00739830 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 0073968c to 0083968f has its CatchHandler @ 00739820 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 007396bc to 008396bf has its CatchHandler @ 00739810 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 007396ec to 008396ef has its CatchHandler @ 00739800 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  return;
}


/* ELF VA 0x00639708 | FUN_00739708 */

void FUN_00739708(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0063971c | FUN_0073971c */

void FUN_0073971c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
                    /* try { // try from 0073974c to 0083975b has its CatchHandler @ 007398f0 */
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xe3;
    param_1[1] = param_1[1] ^ 0xabe3a9e3b59ba741;
    *param_1 = *param_1 ^ 0xabe3a9e3b59ba741;
                    /* try { // try from 00739780 to 00839783 has its CatchHandler @ 007397e0 */
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xa9;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0xe3;
    param_1[2] = param_1[2] ^ 0xabe3a9e3b59ba741;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xb59ba741;
  }
  return;
}


/* ELF VA 0x0063979c | FUN_0073979c */

void FUN_0073979c(void)

{
  int iVar1;
  
                    /* try { // try from 007397b0 to 008397b3 has its CatchHandler @ 007397d0 */
                    /* try { // try from 007397b4 to 0083993f has its CatchHandler @ 00738f14 */
                    /* catch() { ... } // from try @ 007397b0 with catch @ 007397d0 */
  if (((DAT_0098aa50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aa50), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00739780 with catch @ 007397e0 */
                    /* catch() { ... } // from try @ 0073971c with catch @ 007397f0 */
                    /* catch() { ... } // from try @ 007396ec with catch @ 00739800 */
    DAT_0098b388 = 0x193;
    DAT_0098b380 = 0xa9b16984cdb54bb3;
    __cxa_atexit(FUN_004097d4,&DAT_0098b380,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 007396bc with catch @ 00739810 */
    FUN_00850a04(&DAT_0098aa50);
    return;
  }
  return;
}


/* ELF VA 0x00639820 | FUN_00739820 */

void FUN_00739820(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined7 uStack_38;
  undefined4 local_31;
  long local_28;
  
                    /* catch() { ... } // from try @ 0073965c with catch @ 00739830 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0073962c with catch @ 00739840 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 007395fc with catch @ 00739850 */
  uStack_48 = 0x4cb5198deaa94b8c;
  local_50 = 0x4cb5158de2a9568d;
  uStack_38 = 0x15ce3077c71be6;
  uStack_40 = 0x29e476e587fe1a7d;
  local_31 = 0x79bb3c94;
                    /* catch() { ... } // from try @ 007395c8 with catch @ 00739860 */
                    /* catch() { ... } // from try @ 00739504 with catch @ 00739890 */
                    /* catch() { ... } // from try @ 007394d4 with catch @ 007398a0 */
  if (((DAT_0098aa68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098aa68), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 007394a4 with catch @ 007398b0 */
    FUN_00739904(&DAT_0098b64b,&local_50);
                    /* catch() { ... } // from try @ 00739474 with catch @ 007398c0 */
    __cxa_atexit(FUN_00739a2c,&DAT_0098b64b,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00739444 with catch @ 007398d0 */
    FUN_00850a04(&DAT_0098aa68);
  }
                    /* catch() { ... } // from try @ 00739598 with catch @ 00739870 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00739534 with catch @ 00739880 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00739564 with catch @ 00739900 */
  __stack_chk_fail();
}


/* ELF VA 0x00639904 | FUN_00739904 */

void FUN_00739904(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x23] = 1;
                    /* catch() { ... } // from try @ 007391d0 with catch @ 00739914 */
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


/* ELF VA 0x00639a2c | FUN_00739a2c */

void FUN_00739a2c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00639a40 | FUN_00739a40 */

void FUN_00739a40(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x5d;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xcb;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x79;
    param_1[1] = param_1[1] ^ 0xf965a75d5779cb5d;
    *param_1 = *param_1 ^ 0xf965a75d5779cb5d;
    param_1[3] = param_1[3] ^ 0xf965a75d5779cb5d;
    param_1[2] = param_1[2] ^ 0xf965a75d5779cb5d;
  }
  return;
}


/* ELF VA 0x00639a9c | FUN_00739a9c */

void FUN_00739a9c(void)

{
  long lVar1;
  int iVar2;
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
  uStack_58 = 0x1f7bab273e41a161;
  local_60 = 0x721ff3d633418261;
  uStack_48 = 0x34413904;
  uStack_50 = 0x1f44aaba5b2cc901;
  uStack_3c = 0x8be178dcbfa61627;
  local_44 = 0x4e1ec5d7;
  uStack_40 = 0x3e41a261;
                    /* try { // try from 00739b14 to 00839f1b has its CatchHandler @ 00739b14
                       catch() { ... } // from try @ 00739b14 with catch @ 00739b14
                       catch() { ... } // from try @ 0073a308 with catch @ 00739b14 */
  if (((DAT_0098aa80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098aa80), iVar2 != 0)) {
    FUN_00739b80(&DAT_0098b6c0,&local_60);
    __cxa_atexit(FUN_00739cf0,&DAT_0098b6c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098aa80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00639b80 | FUN_00739b80 */

void FUN_00739b80(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2c] = 1;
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
  return;
}


/* ELF VA 0x00639cf0 | FUN_00739cf0 */

void FUN_00739cf0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00639d04 | FUN_00739d04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00739d04(void)

{
  int iVar1;
  
  if (((DAT_0098aa90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aa90), iVar1 != 0)) {
    FUN_0073a020();
    if (DAT_0098b995 != '\0') {
      DAT_0098b995 = '\0';
      _DAT_0098b960 = _DAT_0098b960 ^ 0x4fb7d5f3ab95cfbf;
      uRam000000000098b968 = uRam000000000098b968 ^ 0x4fb7d5f3ab95cfbf;
      _DAT_0098b970 = _DAT_0098b970 ^ 0x4fb7d5f3ab95cfbf;
      uRam000000000098b978 = uRam000000000098b978 ^ 0x4fb7d5f3ab95cfbf;
      DAT_0098b994 = DAT_0098b994 ^ 0xf3;
      _DAT_0098b980 = _DAT_0098b980 ^ 0x4fb7d5f3ab95cfbf;
      uRam000000000098b988 = uRam000000000098b988 ^ 0x4fb7d5f3ab95cfbf;
      DAT_0098b990 = DAT_0098b990 ^ 0xab95cfbf;
    }
    DAT_0098aa88 = &DAT_0098b960;
    FUN_00850a04(&DAT_0098aa90);
    return DAT_0098aa88;
  }
  return DAT_0098aa88;
}


/* ELF VA 0x00639df4 | FUN_00739df4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00739df4(void)

{
  int iVar1;
  
  if (((DAT_0098aac0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aac0), iVar1 != 0)) {
    FUN_0073a62c();
    if (DAT_0098bd65 != '\0') {
      DAT_0098bd65 = '\0';
      _DAT_0098bd20 = _DAT_0098bd20 ^ 0x89d75571bba92fd7;
      uRam000000000098bd28 = uRam000000000098bd28 ^ 0x89d75571bba92fd7;
      _DAT_0098bd30 = _DAT_0098bd30 ^ 0x89d75571bba92fd7;
      uRam000000000098bd38 = uRam000000000098bd38 ^ 0x89d75571bba92fd7;
      DAT_0098bd64 = DAT_0098bd64 ^ 0x71;
      _DAT_0098bd40 = _DAT_0098bd40 ^ 0x89d75571bba92fd7;
      uRam000000000098bd48 = uRam000000000098bd48 ^ 0x89d75571bba92fd7;
      _DAT_0098bd50 = _DAT_0098bd50 ^ 0x89d75571bba92fd7;
      uRam000000000098bd58 = uRam000000000098bd58 ^ 0x89d75571bba92fd7;
      DAT_0098bd60 = DAT_0098bd60 ^ 0xbba92fd7;
    }
    DAT_0098aab8 = &DAT_0098bd20;
    FUN_00850a04(&DAT_0098aac0);
    return DAT_0098aab8;
  }
  return DAT_0098aab8;
}


/* ELF VA 0x00639eec | FUN_00739eec */

undefined8 * FUN_00739eec(void)

{
  int iVar1;
  
  if (((DAT_0098aad8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aad8), iVar1 != 0)) {
    FUN_0073a968();
    if (DAT_0098b7ae != '\0') {
      DAT_0098b7ae = '\0';
      DAT_0098b7a8 = DAT_0098b7a8 ^ 0x4d;
      DAT_0098b7a9 = DAT_0098b7a9 ^ 0xbf;
      DAT_0098b780 = DAT_0098b780 ^ 0xc94b2db3b5a3bf4d;
      DAT_0098b788 = DAT_0098b788 ^ 0xc94b2db3b5a3bf4d;
      DAT_0098b7aa = DAT_0098b7aa ^ 0xa3;
      DAT_0098b7ab = DAT_0098b7ab ^ 0xb5;
      DAT_0098b790 = DAT_0098b790 ^ 0xc94b2db3b5a3bf4d;
      DAT_0098b798 = DAT_0098b798 ^ 0xc94b2db3b5a3bf4d;
      DAT_0098b7a0 = DAT_0098b7a0 ^ 0xc94b2db3b5a3bf4d;
                    /* try { // try from 00739fc0 to 00839fcb has its CatchHandler @ 0073a400 */
      DAT_0098b7ac = DAT_0098b7ac ^ 0xb3;
      DAT_0098b7ad = DAT_0098b7ad ^ 0x2d;
    }
    DAT_0098aad0 = &DAT_0098b780;
    FUN_00850a04(&DAT_0098aad8);
                    /* try { // try from 00739ffc to 0083a007 has its CatchHandler @ 0073a3f0 */
    return DAT_0098aad0;
  }
                    /* try { // try from 00739f1c to 00839f1f has its CatchHandler @ 0073a410 */
  return DAT_0098aad0;
}


/* ELF VA 0x0063a020 | FUN_0073a020 */

void FUN_0073a020(void)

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
                    /* try { // try from 0073a038 to 0083a043 has its CatchHandler @ 0073a3e0 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xcd6654222844706f;
  local_60 = 0xf16761231e45526f;
  uStack_48 = 0x9f0005437b151e9f;
  uStack_50 = 0xf6675e221745776f;
  uStack_38 = 0x2314457f6f;
  local_40 = 0xf867f5737a201f03;
  uStack_33 = 0xce666d;
  uStack_30 = 0xf38baf776f;
  if (((DAT_0098aa98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098aa98), iVar2 != 0)) {
                    /* try { // try from 0073a0b0 to 0083a0bb has its CatchHandler @ 0073a3c0 */
    FUN_0073a10c(&DAT_0098b960,&local_60);
    __cxa_atexit(FUN_0073a2c4,&DAT_0098b960,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098aa98);
  }
                    /* try { // try from 0073a074 to 0083a07f has its CatchHandler @ 0073a3d0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063a10c | FUN_0073a10c */

void FUN_0073a10c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x35] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0073a128 to 0083a133 has its CatchHandler @ 0073a3a0 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 0073a15c to 0083a167 has its CatchHandler @ 0073a390 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0073a18c to 0083a19b has its CatchHandler @ 0073a420 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0073a1c4 to 0083a1cf has its CatchHandler @ 0073a380 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 0073a1f8 to 0083a203 has its CatchHandler @ 0073a370 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 0073a22c to 0083a237 has its CatchHandler @ 0073a360 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 0073a260 to 0083a26b has its CatchHandler @ 0073a350 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* try { // try from 0073a294 to 0083a29f has its CatchHandler @ 0073a340 */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  return;
}


/* ELF VA 0x0063a2c4 | FUN_0073a2c4 */

void FUN_0073a2c4(undefined8 *param_1)

{
                    /* try { // try from 0073a2c8 to 0083a2d3 has its CatchHandler @ 0073a330 */
  *(undefined8 *)((long)param_1 + 0x2d) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063a2dc | FUN_0073a2dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0073a2dc(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0073a2fc with catch @ 0073a320 */
  if (((DAT_0098aaa8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098aaa8), iVar1 != 0)) {
    FUN_0073a3a4();
                    /* catch() { ... } // from try @ 0073a2c8 with catch @ 0073a330 */
    if (DAT_0098b850 != '\0') {
                    /* catch() { ... } // from try @ 0073a294 with catch @ 0073a340 */
      DAT_0098b850 = '\0';
                    /* catch() { ... } // from try @ 0073a260 with catch @ 0073a350 */
      _DAT_0098b820 = _DAT_0098b820 ^ 0x6f2bc9754bd1a9a9;
      uRam000000000098b828 = uRam000000000098b828 ^ 0x6f2bc9754bd1a9a9;
      _DAT_0098b830 = _DAT_0098b830 ^ 0x6f2bc9754bd1a9a9;
      uRam000000000098b838 = uRam000000000098b838 ^ 0x6f2bc9754bd1a9a9;
      _DAT_0098b840 = _DAT_0098b840 ^ 0x6f2bc9754bd1a9a9;
      uRam000000000098b848 = uRam000000000098b848 ^ 0x6f2bc9754bd1a9a9;
                    /* catch() { ... } // from try @ 0073a22c with catch @ 0073a360 */
    }
    DAT_0098aaa0 = &DAT_0098b820;
                    /* catch() { ... } // from try @ 0073a1f8 with catch @ 0073a370 */
    FUN_00850a04(&DAT_0098aaa8);
                    /* catch() { ... } // from try @ 0073a1c4 with catch @ 0073a380 */
    return DAT_0098aaa0;
  }
                    /* try { // try from 0073a2fc to 0083a307 has its CatchHandler @ 0073a320 */
                    /* try { // try from 0073a308 to 0083a44b has its CatchHandler @ 00739b14 */
  return DAT_0098aaa0;
}


/* ELF VA 0x0063a3a4 | FUN_0073a3a4 */

void FUN_0073a3a4(void)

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
  
                    /* catch() { ... } // from try @ 0073a0ec with catch @ 0073a3b0 */
                    /* catch() { ... } // from try @ 0073a0b0 with catch @ 0073a3c0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0073a074 with catch @ 0073a3d0 */
  uStack_58 = 0xbe9519ce9b61791d;
  local_60 = 0xbfa81855fe013479;
  uStack_48 = 0xedfa42a4cb001379;
  uStack_50 = 0xedfa77a56b5d7828;
                    /* catch() { ... } // from try @ 0073a038 with catch @ 0073a3e0 */
  uStack_38 = 0x6f0bf3c79b69792c;
  local_40 = 0xbeab18c59bf12578;
                    /* catch() { ... } // from try @ 00739f1c with catch @ 0073a410 */
  if (((DAT_0098aab0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098aab0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0073a18c with catch @ 0073a420 */
    FUN_0073a488(&DAT_0098b820,&local_60);
    __cxa_atexit(FUN_0073a618,&DAT_0098b820,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098aab0);
  }
                    /* catch() { ... } // from try @ 00739ffc with catch @ 0073a3f0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00739fc0 with catch @ 0073a400 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063a488 | FUN_0073a488 */

void FUN_0073a488(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x30] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0073a50c with catch @ 0073a4cc */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0073a504 to 0083a50b has its CatchHandler @ 0073a560 */
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0073a50c to 0083a58f has its CatchHandler @ 0073a4cc */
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
                    /* catch() { ... } // from try @ 0073a504 with catch @ 0073a560 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 0073a590 to 0083a5eb has its CatchHandler @ 0073a590
                       catch() { ... } // from try @ 0073a590 with catch @ 0073a590
                       catch() { ... } // from try @ 0073a634 with catch @ 0073a590
                       catch() { ... } // from try @ 0073a9bc with catch @ 0073a590 */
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
                    /* try { // try from 0073a5ec to 0083a5fb has its CatchHandler @ 0073aa0c */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  return;
}


/* ELF VA 0x0063a618 | FUN_0073a618 */

void FUN_0073a618(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
                    /* try { // try from 0073a624 to 0083a633 has its CatchHandler @ 0073aa20 */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0063a62c | FUN_0073a62c */

void FUN_0073a62c(void)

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
  
                    /* try { // try from 0073a634 to 0083a6eb has its CatchHandler @ 0073a590 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x340775fd6a28fe6f;
  local_50 = 0x596885c16b1efff7;
  uStack_38 = 0xa13878ad06;
  uStack_40 = 0x806eba10f799a07;
  local_33 = 0x3407ea;
  uStack_30 = 0x719b939f07;
  uStack_68 = 0x596085c96b899d07;
  local_70 = 0x3107d0a03b78bf07;
  uStack_58 = 0x3107eea103790f6a;
  uStack_60 = 0x594684cc6b1cff6b;
  if (((DAT_0098aac8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098aac8), iVar2 != 0)) {
    FUN_0073a718(&DAT_0098bd20,&local_70);
    __cxa_atexit(FUN_0073a950,&DAT_0098bd20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098aac8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063a718 | FUN_0073a718 */

void FUN_0073a718(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x45] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0073a730 to 0083a73f has its CatchHandler @ 0073a9f4 */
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
                    /* try { // try from 0073a934 to 0083a943 has its CatchHandler @ 0073a9e0 */
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  return;
}


/* ELF VA 0x0063a950 | FUN_0073a950 */

void FUN_0073a950(undefined8 *param_1)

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


/* ELF VA 0x0063a968 | FUN_0073a968 */

void FUN_0073a968(void)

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
  uStack_58 = 0x589a996303730a9d;
  local_60 = 0x499a9f630b73209d;
  uStack_48 = 0xfd0365176f6d;
  uStack_50 = 0x7c9ba6620873029d;
  uStack_3a = 0x2d938fe0ed0ee964;
  local_42 = 0x19f6;
  uStack_40 = 0xd0665286ef0;
                    /* try { // try from 0073a9ac to 0083a9bb has its CatchHandler @ 0073a9cc */
                    /* catch() { ... } // from try @ 0073a934 with catch @ 0073a9e0 */
  if (((DAT_0098aae0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098aae0), iVar2 != 0)) {
    FUN_0073aa4c(&DAT_0098b780,&local_60);
                    /* catch() { ... } // from try @ 0073a730 with catch @ 0073a9f4 */
                    /* catch() { ... } // from try @ 0073a5ec with catch @ 0073aa0c */
    __cxa_atexit(FUN_0073abcc,&DAT_0098b780,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098aae0);
  }
                    /* try { // try from 0073a9bc to 0083aa63 has its CatchHandler @ 0073a590 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0073a9ac with catch @ 0073a9cc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0063aa4c | FUN_0073aa4c */

void FUN_0073aa4c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2e] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0073aa9c with catch @ 0073aa64 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0073aa90 to 0083aa9b has its CatchHandler @ 0073aaf0 */
  param_1[7] = param_2[7];
                    /* try { // try from 0073aa9c to 0083ab1f has its CatchHandler @ 0073aa64 */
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
                    /* catch() { ... } // from try @ 0073aa90 with catch @ 0073aaf0 */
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
  return;
}


/* ELF VA 0x0063abcc | FUN_0073abcc */

void FUN_0073abcc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}

