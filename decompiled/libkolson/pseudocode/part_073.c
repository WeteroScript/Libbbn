/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x00615364 | FUN_00715364 */

bool FUN_00715364(long param_1)

{
  bool bVar1;
  long lVar2;
  long lVar3;
  
  if (*(long *)(param_1 + 0xa8) != *(long *)(param_1 + 0xb0)) {
    lVar3 = *(long *)(param_1 + 0xa8);
    do {
      lVar2 = lVar3 + 8;
      lVar3 = *(long *)(param_1 + 0x90) + (ulong)*(uint *)(lVar3 + 4) * 0x28;
      bVar1 = *(long *)(lVar3 + 0x10) != *(long *)(lVar3 + 0x18);
      lVar3 = lVar2;
    } while (bVar1 && lVar2 != *(long *)(param_1 + 0xb0));
    return bVar1;
  }
  return false;
}


/* ELF VA 0x006153b0 | FUN_007153b0 */

undefined4 FUN_007153b0(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  uVar1 = 0;
  if ((*(char *)(param_1 + 0x100) != '\0') && (*(char *)(param_1 + 0x101) != '\0')) {
                    /* try { // try from 007153fc to 00815407 has its CatchHandler @ 00715f34 */
    if ((*(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8) == 8) &&
       (lVar2 = *(long *)(param_1 + 0x90) + (ulong)*(uint *)(*(long *)(param_1 + 0xa8) + 4) * 0x28,
       *(long *)(lVar2 + 0x10) == *(long *)(lVar2 + 0x18) && *(int *)(lVar2 + 0xc) == 1)) {
      lVar2 = *(long *)(param_1 + 0x78);
      if (lVar2 == *(long *)(param_1 + 0x80)) {
        return 1;
      }
      do {
                    /* try { // try from 00715424 to 00815433 has its CatchHandler @ 00715f1c */
        if ((-1 < *(int *)(lVar2 + 0x1c)) || (*(long *)(lVar2 + 0x50) != *(long *)(lVar2 + 0x58)))
        goto LAB_00715400;
        lVar2 = lVar2 + 0x68;
        uVar1 = 1;
                    /* try { // try from 00715434 to 008154e7 has its CatchHandler @ 00714fb0 */
      } while (lVar2 != *(long *)(param_1 + 0x80));
    }
    else {
LAB_00715400:
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* ELF VA 0x00615448 | FUN_00715448 */

bool FUN_00715448(long param_1,long param_2)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  size_t sVar4;
  bool bVar5;
  long lVar6;
  long lVar7;
  void *__s1;
  void *__s2;
  long lVar8;
  long lVar9;
  float *pfVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  byte bVar15;
  bool bVar16;
  int iVar17;
  int iVar18;
  size_t sVar19;
  ulong uVar20;
  ulong uVar21;
  byte *pbVar22;
  byte *__s2_00;
  long lVar23;
  long lVar24;
  float *pfVar25;
  long lVar26;
  float *pfVar27;
  long lVar28;
  ulong uVar29;
  ulong uVar30;
  
  if ((*(char *)(param_1 + 0x100) == '\0') || (*(char *)(param_2 + 0x100) == '\0')) {
                    /* try { // try from 0071555c to 0081558b has its CatchHandler @ 00714fb0 */
    return false;
  }
  lVar26 = *(long *)(param_1 + 0x78);
  lVar28 = *(long *)(param_2 + 0x78);
  uVar20 = (*(long *)(param_1 + 0x80) - lVar26 >> 3) * 0x4ec4ec4ec4ec4ec5;
  if (uVar20 + (*(long *)(param_2 + 0x80) - lVar28 >> 3) * -0x4ec4ec4ec4ec4ec5 != 0) {
    return false;
  }
  lVar6 = *(long *)(param_1 + 0xa8);
  lVar8 = *(long *)(param_1 + 0xb0);
  lVar7 = *(long *)(param_2 + 0xa8);
  lVar9 = *(long *)(param_2 + 0xb0);
  uVar29 = lVar8 - lVar6 >> 3;
  if (uVar29 != lVar9 - lVar7 >> 3) {
    return false;
  }
                    /* try { // try from 007154e8 to 008154eb has its CatchHandler @ 00715ee8 */
  if (lVar6 != lVar8) {
    lVar24 = lVar6;
    do {
      lVar23 = *(long *)(param_1 + 0x90) + (ulong)*(uint *)(lVar24 + 4) * 0x28;
      if (*(long *)(lVar23 + 0x10) == *(long *)(lVar23 + 0x18)) {
        bVar16 = false;
        goto joined_r0x0071556c;
      }
      lVar24 = lVar24 + 8;
    } while (lVar24 != lVar8);
    if (lVar7 != lVar9) {
      lVar24 = lVar7;
      do {
        lVar23 = lVar24 + 8;
                    /* try { // try from 00715530 to 0081553f has its CatchHandler @ 00715f00 */
        lVar24 = *(long *)(param_2 + 0x90) + (ulong)*(uint *)(lVar24 + 4) * 0x28;
        bVar16 = *(long *)(lVar24 + 0x10) != *(long *)(lVar24 + 0x18);
        lVar24 = lVar23;
      } while (bVar16 && lVar23 != lVar9);
      goto joined_r0x0071556c;
    }
  }
  bVar16 = false;
joined_r0x0071556c:
  if (*(long *)(param_1 + 0x80) != lVar26) {
    uVar30 = 0;
                    /* try { // try from 0071558c to 00815593 has its CatchHandler @ 00715f7c */
    if (uVar20 < 2) {
      uVar20 = 1;
    }
    do {
      pbVar22 = (byte *)(lVar26 + uVar30 * 0x68);
      pbVar1 = (byte *)(lVar28 + uVar30 * 0x68);
      iVar18 = *(int *)(pbVar22 + 0x18);
                    /* try { // try from 007155ac to 008155b3 has its CatchHandler @ 00715f68 */
      if (iVar18 != *(int *)(pbVar1 + 0x18)) {
        return false;
      }
      iVar11 = *(int *)(lVar26 + uVar30 * 0x68 + 0x1c);
                    /* try { // try from 007155c0 to 008155cf has its CatchHandler @ 00715f64 */
      if (iVar11 != *(int *)(lVar28 + uVar30 * 0x68 + 0x1c)) {
        return false;
      }
                    /* try { // try from 007155d0 to 0081563f has its CatchHandler @ 00714fb0 */
      lVar9 = lVar26 + uVar30 * 0x68;
      lVar24 = lVar28 + uVar30 * 0x68;
      __s1 = *(void **)(lVar9 + 0x50);
      __s2 = *(void **)(lVar24 + 0x50);
      sVar19 = *(long *)(lVar9 + 0x58) - (long)__s1;
      if (sVar19 != *(long *)(lVar24 + 0x58) - (long)__s2) {
        return false;
      }
      iVar17 = memcmp(__s1,__s2,sVar19);
      if (iVar17 != 0) {
        return false;
      }
      if ((!bVar16) || ((iVar18 != -1 && (iVar11 < 0)))) {
        bVar14 = *pbVar22;
        bVar15 = *pbVar1;
                    /* try { // try from 00715640 to 00815653 has its CatchHandler @ 00715f60 */
        uVar21 = (ulong)(bVar14 >> 1);
        sVar19 = uVar21;
        if ((bVar14 & 1) != 0) {
          sVar19 = *(size_t *)(pbVar22 + 8);
        }
                    /* try { // try from 00715654 to 00815707 has its CatchHandler @ 00714fb0 */
        sVar4 = (ulong)(bVar15 >> 1);
        if ((bVar15 & 1) != 0) {
          sVar4 = *(size_t *)(pbVar1 + 8);
        }
        if (sVar19 != sVar4) {
          return false;
        }
        __s2_00 = *(byte **)(pbVar1 + 0x10);
        if ((bVar15 & 1) == 0) {
          __s2_00 = pbVar1 + 1;
        }
        if ((bVar14 & 1) == 0) {
          if (1 < bVar14) {
            do {
              pbVar22 = pbVar22 + 1;
              if (*pbVar22 != *__s2_00) {
                return false;
              }
              uVar21 = uVar21 - 1;
              __s2_00 = __s2_00 + 1;
            } while (uVar21 != 0);
          }
        }
        else {
          iVar18 = memcmp(*(void **)(pbVar22 + 0x10),__s2_00,*(size_t *)(pbVar22 + 8));
          if (iVar18 != 0) {
            return false;
          }
        }
        lVar9 = lVar26 + uVar30 * 0x68;
        lVar24 = lVar28 + uVar30 * 0x68;
        if (0.0001 < ABS(*(float *)(lVar9 + 0x20) - *(float *)(lVar24 + 0x20))) {
          return false;
        }
                    /* try { // try from 00715708 to 0081570f has its CatchHandler @ 00715f5c */
        if (0.0001 < ABS(*(float *)(lVar9 + 0x24) - *(float *)(lVar24 + 0x24))) {
          return false;
        }
                    /* try { // try from 00715710 to 0081584f has its CatchHandler @ 00714fb0 */
        if (0.0001 < ABS(*(float *)(lVar9 + 0x28) - *(float *)(lVar24 + 0x28))) {
          return false;
        }
        if (0.0001 < ABS(*(float *)(lVar9 + 0x2c) - *(float *)(lVar24 + 0x2c))) {
          return false;
        }
        if (0.0001 < ABS(*(float *)(lVar9 + 0x30) - *(float *)(lVar24 + 0x30))) {
          return false;
        }
        if (0.0001 < ABS(*(float *)(lVar9 + 0x34) - *(float *)(lVar24 + 0x34))) {
          return false;
        }
        if (0.0001 < ABS(*(float *)(lVar9 + 0x38) - *(float *)(lVar24 + 0x38))) {
          return false;
        }
        if (0.0001 < ABS(*(float *)(lVar9 + 0x3c) - *(float *)(lVar24 + 0x3c))) {
          return false;
        }
        if (0.0001 < ABS(*(float *)(lVar9 + 0x40) - *(float *)(lVar24 + 0x40))) {
          return false;
        }
        if (0.0001 < ABS(*(float *)(lVar9 + 0x44) - *(float *)(lVar24 + 0x44))) {
          return false;
        }
        if (0.0001 < ABS(*(float *)(lVar9 + 0x48) - *(float *)(lVar24 + 0x48))) {
          return false;
        }
        if (0.0001 < ABS(*(float *)(lVar9 + 0x4c) - *(float *)(lVar24 + 0x4c))) {
          return false;
        }
      }
      uVar30 = uVar30 + 1;
    } while (uVar30 != uVar20);
  }
  if (lVar6 == lVar8) {
    bVar16 = true;
  }
  else {
    uVar20 = 0;
    uVar30 = uVar29;
    if (uVar29 < 2) {
      uVar30 = 1;
    }
    do {
                    /* try { // try from 00715858 to 008158d3 has its CatchHandler @ 00714fb0 */
      piVar2 = (int *)(lVar6 + uVar20 * 8);
      piVar3 = (int *)(lVar7 + uVar20 * 8);
      if (*piVar2 != *piVar3) {
        return false;
      }
      uVar12 = piVar2[1];
      uVar13 = piVar3[1];
      if (*(int *)(*(long *)(param_1 + 0x90) + (ulong)uVar12 * 0x28 + 0xc) != 1 ||
          *(int *)(*(long *)(param_2 + 0x90) + (ulong)uVar13 * 0x28 + 0xc) != 1) {
        return false;
      }
      lVar26 = *(long *)(param_1 + 0x90) + (ulong)uVar12 * 0x28;
      lVar28 = *(long *)(param_2 + 0x90) + (ulong)uVar13 * 0x28;
      pfVar25 = *(float **)(lVar26 + 0x10);
      pfVar10 = *(float **)(lVar26 + 0x18);
      pfVar27 = *(float **)(lVar28 + 0x10);
      uVar21 = (long)pfVar10 - (long)pfVar25 >> 2;
      if (uVar21 != *(long *)(lVar28 + 0x18) - (long)pfVar27 >> 2) {
        return false;
      }
      bVar5 = bVar16;
      if (pfVar10 == pfVar25) {
        bVar5 = true;
      }
      if (!bVar5) {
        if (uVar21 < 2) {
          uVar21 = 1;
        }
        do {
                    /* try { // try from 007158d4 to 008158e3 has its CatchHandler @ 00715fd0 */
                    /* try { // try from 007158e4 to 0081597b has its CatchHandler @ 00714fb0 */
          if (0.0001 < ABS(*pfVar25 - *pfVar27)) {
            return false;
          }
          uVar21 = uVar21 - 1;
          pfVar25 = pfVar25 + 1;
          pfVar27 = pfVar27 + 1;
        } while (uVar21 != 0);
      }
      uVar20 = uVar20 + 1;
                    /* try { // try from 00715850 to 00815857 has its CatchHandler @ 00715fe4 */
    } while (uVar20 != uVar30);
    bVar16 = uVar29 <= uVar20;
  }
  return bVar16;
}


/* ELF VA 0x0061593c | FUN_0071593c */

void FUN_0071593c(undefined8 *param_1)

{
  FUN_008257ac();
  *param_1 = &PTR_FUN_00878728;
  return;
}


/* ELF VA 0x00615970 | FUN_00715970 */

void FUN_00715970(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 0071597c to 00815983 has its CatchHandler @ 00715fcc */
                    /* try { // try from 00715984 to 00815a2f has its CatchHandler @ 00714fb0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xb8233abeb0edb3ec;
  local_50 = 0xb42303bfb8ed8eed;
  uStack_38 = 0x4ebe91efdc88e381;
  uStack_40 = 0xd14461dfddbde21d;
  local_30 = 0x3379;
  if (((DAT_00988e50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988e50), iVar2 != 0)) {
    FUN_00715a50(&DAT_00989895,&local_50);
    __cxa_atexit(FUN_00715b70,&DAT_00989895,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988e50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00615a50 | FUN_00715a50 */

void FUN_00715a50(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00615b70 | FUN_00715b70 */

void FUN_00715b70(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00615b84 | FUN_00715b84 */

void FUN_00715b84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x3d;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x33;
    param_1[1] = param_1[1] ^ 0x1f3b16f0d3d333d;
    *param_1 = *param_1 ^ 0x1f3b16f0d3d333d;
    param_1[3] = param_1[3] ^ 0x1f3b16f0d3d333d;
    param_1[2] = param_1[2] ^ 0x1f3b16f0d3d333d;
  }
  return;
}


/* ELF VA 0x00615bcc | FUN_00715bcc */

undefined * FUN_00715bcc(void)

{
  int iVar1;
  
                    /* try { // try from 00715c0c to 00815c13 has its CatchHandler @ 00715ec0 */
  if (((DAT_00988e60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988e60), iVar1 != 0)) {
    FUN_00715c68();
    FUN_00715ebc(&DAT_00989af0);
    DAT_00988e58 = &DAT_00989af0;
    FUN_00850a04(&DAT_00988e60);
    return DAT_00988e58;
  }
  return DAT_00988e58;
}


/* ELF VA 0x00615c68 | FUN_00715c68 */

void FUN_00715c68(void)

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
  uStack_58 = 0x639b0097935ae5d;
  local_60 = 0xe398d087835a75d;
  uStack_48 = 0xc93c;
  uStack_50 = 0x6b57ddf94634a95d;
  uStack_3e = 0x19c9f4a42d69195f;
  local_46 = 0x6a57dd62195b;
  uStack_40 = 0xc90a;
                    /* try { // try from 00715ce4 to 00815ceb has its CatchHandler @ 00715eac */
  if (((DAT_00988e68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988e68), iVar2 != 0)) {
    FUN_00715d48(&DAT_00989af0,&local_60);
    __cxa_atexit(FUN_00715ea8,&DAT_00989af0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988e68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00615d48 | FUN_00715d48 */

void FUN_00715d48(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 00715d64 to 00815d6b has its CatchHandler @ 00715e84 */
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
                    /* try { // try from 00715de8 to 00815df3 has its CatchHandler @ 00715e70 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 00715e20 to 00815e27 has its CatchHandler @ 00715f4c */
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 00715e28 to 00815e33 has its CatchHandler @ 00714fb0 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 00715e34 to 00815e43 has its CatchHandler @ 00715ed8 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* try { // try from 00715e58 to 00815e6f has its CatchHandler @ 00715ed4 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 00715de8 with catch @ 00715e70
                       try { // try from 00715e70 to 00816013 has its CatchHandler @ 00714fb0 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 00715d64 with catch @ 00715e84 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* catch() { ... } // from try @ 00715d24 with catch @ 00715e98 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  return;
}


/* ELF VA 0x00615ea8 | FUN_00715ea8 */

void FUN_00715ea8(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 00715ce4 with catch @ 00715eac */
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00615ebc | FUN_00715ebc */

void FUN_00715ebc(ulong *param_1)

{
                    /* catch() { ... } // from try @ 00715c0c with catch @ 00715ec0 */
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
                    /* catch() { ... } // from try @ 00715e58 with catch @ 00715ed4 */
                    /* catch() { ... } // from try @ 00715e34 with catch @ 00715ed8 */
                    /* catch() { ... } // from try @ 007154e8 with catch @ 00715ee8 */
                    /* catch() { ... } // from try @ 00715558 with catch @ 00715eec */
                    /* catch() { ... } // from try @ 00715530 with catch @ 00715f00 */
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x8d;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0x19;
    param_1[1] = param_1[1] ^ 0xbbe90dd9c9e5198d;
    *param_1 = *param_1 ^ 0xbbe90dd9c9e5198d;
    param_1[3] = param_1[3] ^ 0xbbe90dd9c9e5198d;
    param_1[2] = param_1[2] ^ 0xbbe90dd9c9e5198d;
    param_1[4] = param_1[4] ^ 0xbbe90dd9c9e5198d;
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
  }
  return;
}


/* ELF VA 0x00615f1c | FUN_00715f1c */

void FUN_00715f1c(void)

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
                    /* catch() { ... } // from try @ 007153fc with catch @ 00715f34 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00715bcc with catch @ 00715f4c
                       catch() { ... } // from try @ 00715e20 with catch @ 00715f4c */
  uStack_48 = 0x7621f89e04938bc8;
  local_50 = 0x7a21c19f0c93b6c9;
  uStack_38 = 0x80bc53cf68f6dba5;
  uStack_40 = 0x1f46a3ff69c3da39;
  local_30 = 0xb5d;
                    /* catch() { ... } // from try @ 00715708 with catch @ 00715f5c */
                    /* catch() { ... } // from try @ 00715640 with catch @ 00715f60 */
  if (((DAT_00988e80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988e80), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00715118 with catch @ 00715fa0 */
    FUN_00715ffc(&DAT_009898b8,&local_50);
                    /* catch() { ... } // from try @ 00715028 with catch @ 00715fbc */
    __cxa_atexit(FUN_0071611c,&DAT_009898b8,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00715a30 with catch @ 00715fc8 */
    FUN_00850a04(&DAT_00988e80);
                    /* catch() { ... } // from try @ 0071597c with catch @ 00715fcc */
  }
                    /* catch() { ... } // from try @ 007155c0 with catch @ 00715f64 */
                    /* catch() { ... } // from try @ 007155ac with catch @ 00715f68 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0071558c with catch @ 00715f7c */
                    /* catch() { ... } // from try @ 007151ac with catch @ 00715f80 */
                    /* catch() { ... } // from try @ 00715150 with catch @ 00715f84 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00615ffc | FUN_00715ffc */

void FUN_00715ffc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0061611c | FUN_0071611c */

void FUN_0071611c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00616130 | FUN_00716130 */

void FUN_00716130(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x19;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xb;
    param_1[1] = param_1[1] ^ 0xcff1734fb9430b19;
    *param_1 = *param_1 ^ 0xcff1734fb9430b19;
    param_1[3] = param_1[3] ^ 0xcff1734fb9430b19;
    param_1[2] = param_1[2] ^ 0xcff1734fb9430b19;
  }
  return;
}


/* ELF VA 0x0061617c | FUN_0071617c */

void FUN_0071617c(void)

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
  uStack_48 = 0x93eb0930b47925b0;
  local_50 = 0x937b5b66d01948dd;
  uStack_38 = 0xb5f4457725be;
  uStack_40 = 0x93e5090ab54524b6;
  local_32 = 0x2e2e;
  uStack_30 = 0xd9f32a84d57d;
  if (((DAT_00988e98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988e98), iVar2 != 0)) {
    FUN_0071625c(&DAT_009899b4,&local_50);
    __cxa_atexit(FUN_0071639c,&DAT_009899b4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988e98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061625c | FUN_0071625c */

void FUN_0071625c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0061639c | FUN_0071639c */

void FUN_0071639c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006163b0 | FUN_007163b0 */

void FUN_007163b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xb7;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xd9;
    param_1[1] = param_1[1] ^ 0x435bd9b765c9f50d;
    *param_1 = *param_1 ^ 0x435bd9b765c9f50d;
    param_1[3] = param_1[3] ^ 0x435bd9b765c9f50d;
    param_1[2] = param_1[2] ^ 0x435bd9b765c9f50d;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x65c9f50d;
  }
  return;
}


/* ELF VA 0x00616418 | FUN_00716418 */

undefined * FUN_00716418(void)

{
  int iVar1;
  
  if (((DAT_00988ea8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988ea8), iVar1 != 0)) {
    FUN_007164b4();
    FUN_007166c0(&DAT_009897eb);
    DAT_00988ea0 = &DAT_009897eb;
    FUN_00850a04(&DAT_00988ea8);
    return DAT_00988ea0;
  }
  return DAT_00988ea0;
}


/* ELF VA 0x006164b4 | FUN_007164b4 */

void FUN_007164b4(void)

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
  uStack_48 = 0x4739fd09b3af5de7;
  local_50 = 0x1fc8f909b6af66e6;
  uStack_38 = 0xe4722fac651cc789;
  uStack_40 = 0x47aa9167ddc2378b;
  local_30 = 0x37;
  if (((DAT_00988eb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988eb0), iVar2 != 0)) {
    FUN_00716594(&DAT_009897eb,&local_50);
                    /* try { // try from 0071654c to 0081654f has its CatchHandler @ 00716604 */
                    /* try { // try from 00716550 to 0081661b has its CatchHandler @ 00716504 */
    __cxa_atexit(FUN_007166ac,&DAT_009897eb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988eb0);
  }
                    /* catch() { ... } // from try @ 00716550 with catch @ 00716504 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00616594 | FUN_00716594 */

void FUN_00716594(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0071654c with catch @ 00716604 */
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


/* ELF VA 0x006166ac | FUN_007166ac */

void FUN_007166ac(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006166c0 | FUN_007166c0 */

void FUN_007166c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x37;
    param_1[1] = param_1[1] ^ 0x971941d90d7fe737;
    *param_1 = *param_1 ^ 0x971941d90d7fe737;
    param_1[3] = param_1[3] ^ 0x971941d90d7fe737;
    param_1[2] = param_1[2] ^ 0x971941d90d7fe737;
  }
  return;
}


/* ELF VA 0x006166fc | FUN_007166fc */

undefined8 * FUN_007166fc(void)

{
  int iVar1;
  
  if (((DAT_00988ec0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988ec0), iVar1 != 0)) {
    FUN_00716950();
    if (DAT_00989c6e != '\0') {
      DAT_00989c68 = DAT_00989c68 ^ 0x31;
      DAT_00989c69 = DAT_00989c69 ^ 0x43;
      DAT_00989c40 = DAT_00989c40 ^ 0xc169d3a1093b4331;
      DAT_00989c48 = DAT_00989c48 ^ 0xc169d3a1093b4331;
      DAT_00989c6e = '\0';
      DAT_00989c6a = DAT_00989c6a ^ 0x3b;
      DAT_00989c6b = DAT_00989c6b ^ 9;
      DAT_00989c50 = DAT_00989c50 ^ 0xc169d3a1093b4331;
      LAB_00989c58 = LAB_00989c58 ^ 0xc169d3a1093b4331;
      DAT_00989c60 = DAT_00989c60 ^ 0xc169d3a1093b4331;
      DAT_00989c6c = DAT_00989c6c ^ 0xa1;
      DAT_00989c6d = DAT_00989c6d ^ 0xd3;
    }
    DAT_00988eb8 = &DAT_00989c40;
    FUN_00850a04(&DAT_00988ec0);
    return DAT_00988eb8;
  }
  return DAT_00988eb8;
}


/* ELF VA 0x00616838 | FUN_00716838 */

undefined8 * FUN_00716838(void)

{
  int iVar1;
  
  if (((DAT_00988ed8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988ed8), iVar1 != 0)) {
    FUN_00716bc4();
    if (DAT_00989bdc != '\0') {
      DAT_00989bdc = '\0';
      DAT_00989bb0 = DAT_00989bb0 ^ 0x6f2bc9754bd1a9a9;
      DAT_00989bb8 = DAT_00989bb8 ^ 0x6f2bc9754bd1a9a9;
      DAT_00989bd8 = DAT_00989bd8 ^ 0xa9;
      DAT_00989bd9 = DAT_00989bd9 ^ 0xa9;
      DAT_00989bc0 = DAT_00989bc0 ^ 0x6f2bc9754bd1a9a9;
      DAT_00989bc8 = DAT_00989bc8 ^ 0x6f2bc9754bd1a9a9;
      DAT_00989bda = DAT_00989bda ^ 0xd1;
      DAT_00989bd0 = DAT_00989bd0 ^ 0x6f2bc9754bd1a9a9;
      DAT_00989bdb = DAT_00989bdb ^ 0x4b;
    }
    DAT_00988ed0 = &DAT_00989bb0;
    FUN_00850a04(&DAT_00988ed8);
                    /* catch() { ... } // from try @ 007169bc with catch @ 00716920 */
    return DAT_00988ed0;
  }
  return DAT_00988ed0;
}


/* ELF VA 0x00616950 | FUN_00716950 */

void FUN_00716950(void)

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
  uStack_58 = 0x11d7038189eafde1;
  local_60 = 0x43b86171b7ebfce1;
  uStack_48 = 0x21ad98e93b3;
  uStack_50 = 0x10d90316d9b49280;
  uStack_3a = 0xd3ca674e2b52e1d7;
  local_42 = 0x11e5;
  uStack_40 = 0x312d985938c;
                    /* try { // try from 007169bc to 00816a13 has its CatchHandler @ 00716920 */
  if (((DAT_00988ec8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988ec8), iVar2 != 0)) {
    FUN_00716a30(&DAT_00989c40,&local_60);
                    /* catch() { ... } // from try @ 007169ac with catch @ 007169e8 */
    __cxa_atexit(FUN_00716bb0,&DAT_00989c40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988ec8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 007169ac to 008169bb has its CatchHandler @ 007169e8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00616a30 | FUN_00716a30 */

void FUN_00716a30(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2e] = 1;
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
  return;
}


/* ELF VA 0x00616bb0 | FUN_00716bb0 */

void FUN_00716bb0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00616bc4 | FUN_00716bc4 */

void FUN_00716bc4(void)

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
  uStack_58 = 0xbf9c19fa9a607917;
  local_60 = 0xbf0b4ba4fe011479;
  uStack_48 = 0x9b6c7925;
  uStack_50 = 0xbe9019c09b537819;
  uStack_3c = 0x4b95e6e44f40a700;
  local_44 = 0xbf9819cb;
  uStack_40 = 0x23b28917;
  if (((DAT_00988ee0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988ee0), iVar2 != 0)) {
    FUN_00716ca4(&DAT_00989bb0,&local_60);
                    /* catch() { ... } // from try @ 00716ce8 with catch @ 00716c54 */
    __cxa_atexit(FUN_00716e14,&DAT_00989bb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988ee0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00616ca4 | FUN_00716ca4 */

void FUN_00716ca4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2c] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 00716cd8 to 00816ce7 has its CatchHandler @ 00716d14 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00716ce8 to 00816d3f has its CatchHandler @ 00716c54 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 00716cd8 with catch @ 00716d14 */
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


/* ELF VA 0x00616e14 | FUN_00716e14 */

void FUN_00716e14(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00616e28 | FUN_00716e28 */

void FUN_00716e28(void)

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
  uStack_58 = 0x4396cc4709379b0f;
  local_60 = 0x7d97c6470837920f;
  uStack_48 = 0x7a97f24601379a0f;
  uStack_50 = 0x7397cb470537990f;
  uStack_38 = 0xaf0459256d57ff5d;
  local_40 = 0x12c6a8296d66feff;
  local_30 = 0xbd9742aa;
  if (((DAT_00988ef8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988ef8), iVar2 != 0)) {
    FUN_00716f18(&DAT_00989ee0,&local_60);
    __cxa_atexit(FUN_007170c8,&DAT_00989ee0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988ef8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00616f18 | FUN_00716f18 */

void FUN_00716f18(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x34] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 00716fdc with catch @ 00716f48 */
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
                    /* try { // try from 00716fcc to 00816fdb has its CatchHandler @ 00717008 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 00716fdc to 00817033 has its CatchHandler @ 00716f48 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 00716fcc with catch @ 00717008 */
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


/* ELF VA 0x006170c8 | FUN_007170c8 */

void FUN_007170c8(undefined8 *param_1)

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


/* ELF VA 0x006170e0 | FUN_007170e0 */

void FUN_007170e0(void)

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
  uStack_48 = 0xa30ba2;
  local_50 = 0x26955b29e0a336a3;
  uStack_3d = 0x73ff00fa098c9434;
  uStack_45 = 0x2a956228e8;
  uStack_40 = 0x1cd53;
  if (((DAT_00988f10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988f10), iVar2 != 0)) {
    FUN_007171c0(&DAT_0098963c,&local_50);
    __cxa_atexit(FUN_007172a8,&DAT_0098963c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988f10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006171c0 | FUN_007171c0 */

void FUN_007171c0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x006172a8 | FUN_007172a8 */

void FUN_007172a8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006172bc | FUN_007172bc */

void FUN_007172bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x73;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x8b;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x73;
    param_1[1] = param_1[1] ^ 0x9345e9f955738b73;
    *param_1 = *param_1 ^ 0x9345e9f955738b73;
    param_1[2] = param_1[2] ^ 0x9345e9f955738b73;
  }
  return;
}


/* ELF VA 0x00617324 | FUN_00717324 */

undefined * FUN_00717324(void)

{
  int iVar1;
  
  if (((DAT_00988f20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988f20), iVar1 != 0)) {
    FUN_007173c0();
    FUN_007175bc(&DAT_00989729);
    DAT_00988f18 = &DAT_00989729;
    FUN_00850a04(&DAT_00988f20);
    return DAT_00988f18;
  }
  return DAT_00988f18;
}


/* ELF VA 0x006173c0 | FUN_007173c0 */

void FUN_007173c0(void)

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
  uStack_48 = 0x43526ba91f54fd;
  local_50 = 0x6c436f6aa81f5dfd;
  uStack_39 = 0x93abf454ef8843ac;
  uStack_41 = 100;
  uStack_40 = 0xfb8c9ba01f68fc;
  if (((DAT_00988f28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988f28), iVar2 != 0)) {
    FUN_007174a0(&DAT_00989729,&local_50);
    __cxa_atexit(FUN_007175a8,&DAT_00989729,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988f28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006174a0 | FUN_007174a0 */

void FUN_007174a0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x006175a8 | FUN_007175a8 */

void FUN_007175a8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006175bc | FUN_007175bc */

void FUN_007175bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xbb;
    param_1[1] = param_1[1] ^ 0xd993efbb19cfe32d;
    *param_1 = *param_1 ^ 0xd993efbb19cfe32d;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x93;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xef;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    param_1[2] = param_1[2] ^ 0xd993efbb19cfe32d;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x19cfe32d;
  }
  return;
}


/* ELF VA 0x0061763c | FUN_0071763c */

undefined * FUN_0071763c(void)

{
  int iVar1;
  
  if (((DAT_00988f38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988f38), iVar1 != 0)) {
    FUN_007176d8();
    FUN_00717898(&DAT_009895f0);
    DAT_00988f30 = &DAT_009895f0;
    FUN_00850a04(&DAT_00988f38);
    return DAT_00988f30;
  }
  return DAT_00988f30;
}


/* ELF VA 0x006176d8 | FUN_007176d8 */

void FUN_007176d8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0071773c with catch @ 007176f0 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xcbb91d33a5b957bd;
  local_40 = 0x3b61a3c65ad78423;
  local_30 = 0x1bbf1d34a52c35d9;
  if (((DAT_00988f40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988f40), iVar2 != 0)) {
    FUN_007177b8(&DAT_009895f0,&local_40);
    __cxa_atexit(FUN_00717888,&DAT_009895f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988f40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00717738 to 0081773b has its CatchHandler @ 007177f8 */
                    /* try { // try from 0071773c to 0081780f has its CatchHandler @ 007176f0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006177b8 | FUN_007177b8 */

void FUN_007177b8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 00717738 with catch @ 007177f8 */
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


/* ELF VA 0x00617888 | FUN_00717888 */

void FUN_00717888(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00617898 | FUN_00717898 */

void FUN_00717898(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x1b07cd8f7599e56d;
    *param_1 = *param_1 ^ 0x1b07cd8f7599e56d;
    param_1[2] = param_1[2] ^ 0x1b07cd8f7599e56d;
  }
  return;
}


/* ELF VA 0x006178d4 | FUN_007178d4 */

void FUN_007178d4(void)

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
  
                    /* catch() { ... } // from try @ 00717978 with catch @ 007178dc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x843995a11e758da8;
  local_50 = 0x843999a11675b0a9;
  uStack_38 = 0xcf7317ddcc;
  uStack_40 = 0xe169fac47311dd59;
  local_33 = 0x438f0b;
  uStack_30 = 0x71d0c06018;
  if (((DAT_00988f58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988f58), iVar2 != 0)) {
    FUN_007179b4(&DAT_0098998e,&local_50);
                    /* try { // try from 00717968 to 00817977 has its CatchHandler @ 007179a4 */
                    /* try { // try from 00717978 to 008179cf has its CatchHandler @ 007178dc */
    __cxa_atexit(FUN_00717aec,&DAT_0098998e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988f58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006179b4 | FUN_007179b4 */

void FUN_007179b4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00617aec | FUN_00717aec */

void FUN_00717aec(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00617b00 | FUN_00717b00 */

void FUN_00717b00(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x71;
    param_1[1] = param_1[1] ^ 0x31e92b71a3a50d79;
    *param_1 = *param_1 ^ 0x31e92b71a3a50d79;
    param_1[3] = param_1[3] ^ 0x31e92b71a3a50d79;
    param_1[2] = param_1[2] ^ 0x31e92b71a3a50d79;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xa3a50d79;
  }
  return;
}


/* ELF VA 0x00617b58 | FUN_00717b58 */

void FUN_00717b58(void)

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
  uStack_58 = 0xc34d077fef55fdad;
  local_60 = 0x9bbc037fea55c6ac;
  uStack_48 = 0xe367c3;
  uStack_50 = 0xc3de6b11813897c1;
  uStack_3d = 0x8534137c04c8c134;
  local_45 = 0x3308d6ce23;
  uStack_40 = 0xf13f18;
  if (((DAT_00988f70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988f70), iVar2 != 0)) {
    FUN_00717c38(&DAT_00989b20,&local_60);
    __cxa_atexit(FUN_00717da0,&DAT_00989b20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988f70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00617c38 | FUN_00717c38 */

void FUN_00717c38(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2b] = 1;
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
                    /* catch() { ... } // from try @ 00717d4c with catch @ 00717cb4 */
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
                    /* try { // try from 00717d3c to 00817d4b has its CatchHandler @ 00717d78 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 00717d4c to 00817da3 has its CatchHandler @ 00717cb4 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 00717d3c with catch @ 00717d78 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  return;
}


/* ELF VA 0x00617da0 | FUN_00717da0 */

void FUN_00717da0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00617db4 | FUN_00717db4 */

undefined8 * FUN_00717db4(void)

{
  int iVar1;
  
  if (((DAT_00988f80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00988f80), iVar1 != 0)) {
    FUN_00717eb8();
    if (DAT_0098a152 != '\0') {
      DAT_0098a118 = DAT_0098a118 ^ 0x57fb21ed7b6501a9;
      DAT_0098a120 = DAT_0098a120 ^ 0x57fb21ed7b6501a9;
      DAT_0098a128 = DAT_0098a128 ^ 0x57fb21ed7b6501a9;
      DAT_0098a130 = DAT_0098a130 ^ 0x57fb21ed7b6501a9;
      DAT_0098a150 = DAT_0098a150 ^ 0xa9;
      DAT_0098a152 = '\0';
      DAT_0098a138 = DAT_0098a138 ^ 0x57fb21ed7b6501a9;
      DAT_0098a140 = DAT_0098a140 ^ 0x57fb21ed7b6501a9;
      DAT_0098a151 = DAT_0098a151 ^ 1;
      DAT_0098a148 = DAT_0098a148 ^ 0x57fb21ed7b6501a9;
    }
    DAT_00988f78 = &DAT_0098a118;
    FUN_00850a04(&DAT_00988f80);
    return DAT_00988f78;
  }
  return DAT_00988f78;
}


/* ELF VA 0x00617eb8 | FUN_00717eb8 */

void FUN_00717eb8(void)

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
  uStack_68 = 0x87db9d3dc5b5bb79;
  local_70 = 0xdf2a993dc0b58078;
  uStack_58 = 0xef2b0158abdbd114;
  uStack_60 = 0x8746f155abded11d;
  uStack_48 = 0x64c4;
  local_50 = 0x368947cdf4b4bd79;
  uStack_3e = 0x1fd19be73bf2e26;
  uStack_46 = 0x8640f159ab45;
  uStack_40 = 0x2126;
  if (((DAT_00988f88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988f88), iVar2 != 0)) {
    FUN_00717fa4(&DAT_0098a118,&local_70);
    __cxa_atexit(FUN_00718184,&DAT_0098a118,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988f88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00617fa4 | FUN_00717fa4 */

void FUN_00717fa4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 007180c0 with catch @ 00718034 */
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
                    /* try { // try from 007180b0 to 008180bf has its CatchHandler @ 007180ec */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 007180c0 to 00818117 has its CatchHandler @ 00718034 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 007180b0 with catch @ 007180ec */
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


/* ELF VA 0x00618184 | FUN_00718184 */

void FUN_00718184(undefined8 *param_1)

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


/* ELF VA 0x0061819c | FUN_0071819c */

void FUN_0071819c(void)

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
  uStack_48 = 0xbb8df5f16f738bad;
  local_50 = 0xe37cf1f16a73b0ac;
  uStack_38 = 0x204f90eb11c3;
  uStack_40 = 0xbb1e999f011ee1c1;
  local_32 = 0x4bc0;
  uStack_30 = 0x4952b4c75e13;
  if (((DAT_00988fa0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988fa0), iVar2 != 0)) {
    FUN_0071827c(&DAT_009899db,&local_50);
    __cxa_atexit(FUN_007183bc,&DAT_009899db,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988fa0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061827c | FUN_0071827c */

void FUN_0071827c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x26] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00718340 with catch @ 007182b4 */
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
                    /* try { // try from 00718330 to 0081833f has its CatchHandler @ 0071836c */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 00718340 to 00818397 has its CatchHandler @ 007182b4 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 00718330 with catch @ 0071836c */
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


/* ELF VA 0x006183bc | FUN_007183bc */

void FUN_007183bc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006183d0 | FUN_007183d0 */

void FUN_007183d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x21;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x49;
    param_1[1] = param_1[1] ^ 0x6bad4921d1a3317d;
    *param_1 = *param_1 ^ 0x6bad4921d1a3317d;
    param_1[3] = param_1[3] ^ 0x6bad4921d1a3317d;
    param_1[2] = param_1[2] ^ 0x6bad4921d1a3317d;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xd1a3317d;
  }
  return;
}


/* ELF VA 0x00618438 | FUN_00718438 */

void FUN_00718438(void)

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
  uStack_48 = 0xe47cf9f16c73b1ac;
  local_50 = 0xde7dfbf164738cad;
  uStack_38 = 0x2c30869f113e1c0;
  uStack_40 = 0xbb15999a0117e15d;
  local_30 = 0x3110;
  if (((DAT_00988fb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988fb8), iVar2 != 0)) {
    FUN_00718518(&DAT_009898db,&local_50);
    __cxa_atexit(FUN_00718638,&DAT_009898db,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988fb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00618518 | FUN_00718518 */

void FUN_00718518(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x22] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 007185e4 with catch @ 00718554 */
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
                    /* try { // try from 007185d4 to 008185e3 has its CatchHandler @ 00718610 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 007185e4 to 0081863b has its CatchHandler @ 00718554 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 007185d4 with catch @ 00718610 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  return;
}


/* ELF VA 0x00618638 | FUN_00718638 */

void FUN_00718638(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0061864c | FUN_0071864c */

void FUN_0071864c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x7d;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x31;
    param_1[1] = param_1[1] ^ 0x6bad4921d1a3317d;
    *param_1 = *param_1 ^ 0x6bad4921d1a3317d;
    param_1[3] = param_1[3] ^ 0x6bad4921d1a3317d;
    param_1[2] = param_1[2] ^ 0x6bad4921d1a3317d;
  }
  return;
}


/* ELF VA 0x00618698 | FUN_00718698 */

void FUN_00718698(void)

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
  uStack_48 = 0xd8326f9d3acf2b9a;
  local_50 = 0xe2336d9d32cf169b;
  uStack_38 = 0x3e8d9e05a7af7bf6;
  uStack_40 = 0x875b0ff657ab7b6b;
  local_30 = 0xab26;
  if (((DAT_00988fd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988fd0), iVar2 != 0)) {
    FUN_00718778(&DAT_009898fe,&local_50);
    __cxa_atexit(FUN_00718898,&DAT_009898fe,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988fd0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00618778 | FUN_00718778 */

void FUN_00718778(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00718854 with catch @ 007187c8 */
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
                    /* try { // try from 00718844 to 00818853 has its CatchHandler @ 00718880 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 00718854 to 008188ab has its CatchHandler @ 007187c8 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 00718844 with catch @ 00718880 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  return;
}


/* ELF VA 0x00618898 | FUN_00718898 */

void FUN_00718898(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006188ac | FUN_007188ac */

void FUN_007188ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x4b;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xab;
    param_1[1] = param_1[1] ^ 0x57e3df4d871fab4b;
    *param_1 = *param_1 ^ 0x57e3df4d871fab4b;
    param_1[3] = param_1[3] ^ 0x57e3df4d871fab4b;
    param_1[2] = param_1[2] ^ 0x57e3df4d871fab4b;
  }
  return;
}


/* ELF VA 0x006188f8 | FUN_007188f8 */

void FUN_007188f8(void)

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
  uStack_48 = 0x86a8234708d11968;
  local_50 = 0xbca9214700d12469;
  uStack_38 = 0x6017d2df958d483b;
  uStack_40 = 0xd8f8422965bb4999;
  local_30 = 0x99d4;
  if (((DAT_00988fe8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00988fe8), iVar2 != 0)) {
    FUN_007189d8(&DAT_00989921,&local_50);
    __cxa_atexit(FUN_00718af8,&DAT_00989921,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00988fe8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006189d8 | FUN_007189d8 */

void FUN_007189d8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00618af8 | FUN_00718af8 */

void FUN_00718af8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00618b0c | FUN_00718b0c */

void FUN_00718b0c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
                    /* catch() { ... } // from try @ 00718bc0 with catch @ 00718b2c */
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xb9;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x99;
    param_1[1] = param_1[1] ^ 0x9799397b50199b9;
    *param_1 = *param_1 ^ 0x9799397b50199b9;
    param_1[3] = param_1[3] ^ 0x9799397b50199b9;
    param_1[2] = param_1[2] ^ 0x9799397b50199b9;
  }
  return;
}


/* ELF VA 0x00618b54 | FUN_00718b54 */

void FUN_00718b54(void)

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
  uStack_48 = 0x9ec5d15108513d10;
  local_50 = 0x9ec5dd5100510011;
  uStack_38 = 0x6a5d4f3f65336d74;
  uStack_40 = 0xfb95be3465356de1;
  local_30 = 0xb5ecd4af;
  if (((DAT_00989000 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989000), iVar2 != 0)) {
    FUN_00718c38(&DAT_00989944,&local_50);
                    /* catch() { ... } // from try @ 00718bb0 with catch @ 00718bec */
    __cxa_atexit(FUN_00718d68,&DAT_00989944,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989000);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00718bb0 to 00818bbf has its CatchHandler @ 00718bec */
                    /* try { // try from 00718bc0 to 00818c17 has its CatchHandler @ 00718b2c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00618c38 | FUN_00718c38 */

void FUN_00718c38(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00618d68 | FUN_00718d68 */

void FUN_00718d68(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00618d7c | FUN_00718d7c */

void FUN_00718d7c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0x2b156f81b581bdc1;
    *param_1 = *param_1 ^ 0x2b156f81b581bdc1;
    param_1[3] = param_1[3] ^ 0x2b156f81b581bdc1;
    param_1[2] = param_1[2] ^ 0x2b156f81b581bdc1;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xb581bdc1;
  }
  return;
}


/* ELF VA 0x00618dc4 | FUN_00718dc4 */

void FUN_00718dc4(void)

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
  uStack_58 = 0x7db5c195a52709ab;
  local_60 = 0x2544c595a02732aa;
  uStack_48 = 0x8d20adfbcb4d63c5;
  uStack_50 = 0x7d24adc6ca4c63c8;
  uStack_38 = 0xd43565a52701ab;
  local_40 = 0x1845fd94ae2707ab;
  uStack_31 = 0xf7de12c3;
                    /* try { // try from 00718e08 to 00818ec7 has its CatchHandler @ 00718e08
                       catch() { ... } // from try @ 00718e08 with catch @ 00718e08
                       catch() { ... } // from try @ 00718edc with catch @ 00718e08 */
  if (((DAT_00989018 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989018), iVar2 != 0)) {
    FUN_00718eb4(&DAT_00989e20,&local_60);
    __cxa_atexit(FUN_0071905c,&DAT_00989e20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989018);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00618eb4 | FUN_00718eb4 */

void FUN_00718eb4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x33] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00718ec8 to 00818edb has its CatchHandler @ 00718f3c */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 00718edc to 00818f57 has its CatchHandler @ 00718e08 */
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
                    /* catch() { ... } // from try @ 00718ec8 with catch @ 00718f3c */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 00718fec with catch @ 00718f58 */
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
                    /* try { // try from 00718fdc to 00818feb has its CatchHandler @ 00719018 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* try { // try from 00718fec to 00819043 has its CatchHandler @ 00718f58 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 00718fdc with catch @ 00719018 */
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


/* ELF VA 0x0061905c | FUN_0071905c */

void FUN_0071905c(undefined8 *param_1)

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


/* ELF VA 0x00619074 | FUN_00719074 */

void FUN_00719074(void)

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
  uStack_68 = 0x134ccbeda015d3f3;
  local_70 = 0x1278cadda12dd25b;
  uStack_58 = 0x1346cb4d4bc86e1a;
  uStack_60 = 0xb19f3bd8a115d3c6;
  uStack_48 = 0x299bbcc47dbcab;
  local_50 = 0xe34ccbd6a12cd2c5;
  uStack_39 = 0xf9abbdcb7d82aa40;
  uStack_41 = 0x76;
  uStack_40 = 0x28a4bdc17db4ab;
  uStack_88 = 0x4328aebdc57db7ab;
  local_90 = 0x7d29a4bdc47dbeab;
  uStack_78 = 0x7629a5bdcd7db6ab;
  uStack_80 = 0x7329a9bdc97db5ab;
  if (((DAT_00989030 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989030), iVar2 != 0)) {
    FUN_00719168(&DAT_0098a4a8,&local_90);
    __cxa_atexit(FUN_00719470,&DAT_0098a4a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989030);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00619168 | FUN_00719168 */

void FUN_00719168(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00619470 | FUN_00719470 */

void FUN_00719470(undefined8 *param_1)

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


/* ELF VA 0x0061948c | FUN_0071948c */

void FUN_0071948c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7f83c2cbe8d2e2cd;
  local_40 = 0x6ddb253a386f3e6f;
  local_30 = 0xb88c984e4ccedda;
                    /* try { // try from 007194fc to 00819553 has its CatchHandler @ 00719470 */
  if (((DAT_00989048 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989048), iVar2 != 0)) {
    FUN_0071956c(&DAT_00989609,&local_40);
                    /* catch() { ... } // from try @ 007194ec with catch @ 00719528 */
    __cxa_atexit(FUN_0071963c,&DAT_00989609,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989048);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 007194ec to 008194fb has its CatchHandler @ 00719528 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061956c | FUN_0071956c */

void FUN_0071956c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0061963c | FUN_0071963c */

void FUN_0071963c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0061964c | FUN_0071964c */

void FUN_0071964c(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xbfba7eb8dbf83bf;
    *param_1 = *param_1 ^ 0xbfba7eb8dbf83bf;
    param_1[2] = param_1[2] ^ 0xbfba7eb8dbf83bf;
  }
  return;
}


/* ELF VA 0x00619688 | FUN_00719688 */

void FUN_00719688(void)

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
  uStack_48 = 0xe38c205fdbc;
  local_50 = 0xb6333739ca05c0bd;
  uStack_3a = 0x859d0cbc31147197;
  uStack_42 = 0xba33;
  uStack_40 = 0xe08410b03a4d;
  if (((DAT_00989060 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989060), iVar2 != 0)) {
    FUN_00719768(&DAT_009896eb,&local_50);
    __cxa_atexit(FUN_00719868,&DAT_009896eb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989060);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00619768 | FUN_00719768 */

void FUN_00719768(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00619868 | FUN_00719868 */

void FUN_00719868(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0061987c | FUN_0071987c */

void FUN_0071987c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x3e385e97fd57d6d;
    *param_1 = *param_1 ^ 0x3e385e97fd57d6d;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xe9;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x85;
    param_1[2] = param_1[2] ^ 0x3e385e97fd57d6d;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x7fd57d6d;
  }
  return;
}


/* ELF VA 0x006198f4 | FUN_007198f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_007198f4(void)

{
  int iVar1;
  
  if (((DAT_00989070 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989070), iVar1 != 0)) {
    FUN_0071a2ec();
    if (DAT_00989e93 != '\0') {
      DAT_00989e93 = '\0';
      DAT_00989e92 = DAT_00989e92 ^ 0x57;
      _DAT_00989e60 = _DAT_00989e60 ^ 0x298149372f5715f9;
      uRam0000000000989e68 = uRam0000000000989e68 ^ 0x298149372f5715f9;
      _DAT_00989e70 = _DAT_00989e70 ^ 0x298149372f5715f9;
      uRam0000000000989e78 = uRam0000000000989e78 ^ 0x298149372f5715f9;
      DAT_00989e90 = DAT_00989e90 ^ 0xf9;
      DAT_00989e91 = DAT_00989e91 ^ 0x15;
      _DAT_00989e80 = _DAT_00989e80 ^ 0x298149372f5715f9;
      uRam0000000000989e88 = uRam0000000000989e88 ^ 0x298149372f5715f9;
    }
                    /* catch() { ... } // from try @ 00719a4c with catch @ 007199c0 */
    DAT_00989068 = &DAT_00989e60;
    FUN_00850a04(&DAT_00989070);
    return DAT_00989068;
  }
  return DAT_00989068;
}


/* ELF VA 0x006199f8 | FUN_007199f8 */

undefined8 * FUN_007199f8(void)

{
  int iVar1;
  
                    /* try { // try from 00719a3c to 00819a4b has its CatchHandler @ 00719a78 */
  if (((DAT_009890a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009890a0), iVar1 != 0)) {
    FUN_0071a784();
                    /* try { // try from 00719a4c to 00819aa3 has its CatchHandler @ 007199c0 */
    if (DAT_00989c0c != '\0') {
                    /* catch() { ... } // from try @ 00719a3c with catch @ 00719a78 */
      DAT_00989c08 = DAT_00989c08 ^ 99;
      DAT_00989c0c = '\0';
      DAT_00989c09 = DAT_00989c09 ^ 0x4b;
      DAT_00989be0 = DAT_00989be0 ^ 0x35c1a781c1734b63;
      DAT_00989be8 = DAT_00989be8 ^ 0x35c1a781c1734b63;
      DAT_00989bf0 = DAT_00989bf0 ^ 0x35c1a781c1734b63;
      DAT_00989bf8 = DAT_00989bf8 ^ 0x35c1a781c1734b63;
      DAT_00989c00 = DAT_00989c00 ^ 0x35c1a781c1734b63;
      DAT_00989c0a = DAT_00989c0a ^ 0x73;
      DAT_00989c0b = DAT_00989c0b ^ 0xc1;
    }
    DAT_00989098 = &DAT_00989be0;
    FUN_00850a04(&DAT_009890a0);
    return DAT_00989098;
  }
  return DAT_00989098;
}


/* ELF VA 0x00619b10 | FUN_00719b10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00719b10(void)

{
  int iVar1;
  
  if (((DAT_009890b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009890b8), iVar1 != 0)) {
    FUN_0071a9e8();
    if (DAT_0098a0d6 != '\0') {
      DAT_0098a0d5 = DAT_0098a0d5 ^ 0xbd;
      DAT_0098a0d4 = DAT_0098a0d4 ^ 199;
      _DAT_0098a0a0 = _DAT_0098a0a0 ^ 0x3561bdc7c77b6759;
      uRam000000000098a0a8 = uRam000000000098a0a8 ^ 0x3561bdc7c77b6759;
      _DAT_0098a0b0 = _DAT_0098a0b0 ^ 0x3561bdc7c77b6759;
      uRam000000000098a0b8 = uRam000000000098a0b8 ^ 0x3561bdc7c77b6759;
      DAT_0098a0d6 = '\0';
      _DAT_0098a0c0 = _DAT_0098a0c0 ^ 0x3561bdc7c77b6759;
      uRam000000000098a0c8 = uRam000000000098a0c8 ^ 0x3561bdc7c77b6759;
      DAT_0098a0d0 = DAT_0098a0d0 ^ 0xc77b6759;
    }
    DAT_009890b0 = &DAT_0098a0a0;
    FUN_00850a04(&DAT_009890b8);
    return DAT_009890b0;
  }
  return DAT_009890b0;
}


/* ELF VA 0x00619c10 | FUN_00719c10 */

undefined * FUN_00719c10(void)

{
  int iVar1;
  
  if (((DAT_009890d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009890d0), iVar1 != 0)) {
    FUN_0071acac();
    FUN_0071aef0(&DAT_00989ac7);
    DAT_009890c8 = &DAT_00989ac7;
    FUN_00850a04(&DAT_009890d0);
    return DAT_009890c8;
  }
  return DAT_009890c8;
}


/* ELF VA 0x00619cac | FUN_00719cac */

undefined * FUN_00719cac(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00719d5c with catch @ 00719cc8 */
  if (((DAT_009890e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009890e8), iVar1 != 0)) {
    FUN_0071af30();
    FUN_0071b11c(&DAT_00989691);
    DAT_009890e0 = &DAT_00989691;
    FUN_00850a04(&DAT_009890e8);
    return DAT_009890e0;
  }
  return DAT_009890e0;
}


/* ELF VA 0x00619d48 | FUN_00719d48 */

undefined8 * FUN_00719d48(void)

{
  int iVar1;
  
                    /* try { // try from 00719d4c to 00819d5b has its CatchHandler @ 00719d88 */
                    /* try { // try from 00719d5c to 00819db3 has its CatchHandler @ 00719cc8 */
                    /* catch() { ... } // from try @ 00719d4c with catch @ 00719d88 */
  if (((DAT_00989100 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989100), iVar1 != 0)) {
    FUN_0071b180();
    if (DAT_00989c3c != '\0') {
      DAT_00989c3c = '\0';
      DAT_00989c38 = DAT_00989c38 ^ 0x95;
      DAT_00989c10 = DAT_00989c10 ^ 0x652bf3a397759395;
      DAT_00989c18 = DAT_00989c18 ^ 0x652bf3a397759395;
      DAT_00989c39 = DAT_00989c39 ^ 0x93;
      DAT_00989c20 = DAT_00989c20 ^ 0x652bf3a397759395;
      DAT_00989c28 = DAT_00989c28 ^ 0x652bf3a397759395;
      DAT_00989c30 = DAT_00989c30 ^ 0x652bf3a397759395;
      DAT_00989c3a = DAT_00989c3a ^ 0x75;
      DAT_00989c3b = DAT_00989c3b ^ 0x97;
    }
    DAT_009890f8 = &DAT_00989c10;
    FUN_00850a04(&DAT_00989100);
    return DAT_009890f8;
  }
  return DAT_009890f8;
}


/* ELF VA 0x00619e64 | FUN_00719e64 */

undefined * FUN_00719e64(void)

{
  int iVar1;
  
  if (((DAT_00989370 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989370), iVar1 != 0)) {
    FUN_007208b8();
    FUN_00720aa4(&DAT_009896af);
    DAT_00989368 = &DAT_009896af;
    FUN_00850a04(&DAT_00989370);
    return DAT_00989368;
  }
  return DAT_00989368;
}


/* ELF VA 0x00619f00 | FUN_00719f00 */

undefined * FUN_00719f00(void)

{
  int iVar1;
  
  if (((DAT_00989430 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989430), iVar1 != 0)) {
    FUN_00723620();
    FUN_007237ec(&DAT_00989622);
    DAT_00989428 = &DAT_00989622;
    FUN_00850a04(&DAT_00989430);
    return DAT_00989428;
  }
  return DAT_00989428;
}


/* ELF VA 0x00619f9c | FUN_00719f9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00719f9c(void)

{
  int iVar1;
  
  if (((DAT_00989448 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989448), iVar1 != 0)) {
    FUN_00723834();
    if (DAT_00989f94 != '\0') {
      DAT_00989f94 = '\0';
      _DAT_00989f60 = _DAT_00989f60 ^ 0x83af0533df55afe7;
      uRam0000000000989f68 = uRam0000000000989f68 ^ 0x83af0533df55afe7;
      _DAT_00989f70 = _DAT_00989f70 ^ 0x83af0533df55afe7;
      uRam0000000000989f78 = uRam0000000000989f78 ^ 0x83af0533df55afe7;
      _DAT_00989f80 = _DAT_00989f80 ^ 0x83af0533df55afe7;
      uRam0000000000989f88 = uRam0000000000989f88 ^ 0x83af0533df55afe7;
      DAT_00989f90 = DAT_00989f90 ^ 0xdf55afe7;
    }
    DAT_00989440 = &DAT_00989f60;
    FUN_00850a04(&DAT_00989448);
    return DAT_00989440;
  }
  return DAT_00989440;
}


/* ELF VA 0x0061a080 | FUN_0071a080 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0071a080(void)

{
  int iVar1;
  
  if (((DAT_00989460 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989460), iVar1 != 0)) {
    FUN_00723aec();
    if (DAT_00989d50 != '\0') {
      DAT_00989d50 = '\0';
      _DAT_00989d20 = _DAT_00989d20 ^ 0x83af0533df55afe7;
      uRam0000000000989d28 = uRam0000000000989d28 ^ 0x83af0533df55afe7;
      _DAT_00989d30 = _DAT_00989d30 ^ 0x83af0533df55afe7;
      uRam0000000000989d38 = uRam0000000000989d38 ^ 0x83af0533df55afe7;
      _DAT_00989d40 = _DAT_00989d40 ^ 0x83af0533df55afe7;
      uRam0000000000989d48 = uRam0000000000989d48 ^ 0x83af0533df55afe7;
    }
    DAT_00989458 = &DAT_00989d20;
    FUN_00850a04(&DAT_00989460);
                    /* try { // try from 0071a124 to 0081a133 has its CatchHandler @ 0071a160 */
    return DAT_00989458;
  }
                    /* catch() { ... } // from try @ 0071a134 with catch @ 0071a0a8 */
  return DAT_00989458;
}


/* ELF VA 0x0061a14c | FUN_0071a14c */

undefined * FUN_0071a14c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0071a124 with catch @ 0071a160 */
  if (((DAT_00989478 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989478), iVar1 != 0)) {
    FUN_00723d70();
    FUN_00723f98(&DAT_00989969);
    DAT_00989470 = &DAT_00989969;
    FUN_00850a04(&DAT_00989478);
    return DAT_00989470;
  }
  return DAT_00989470;
}


/* ELF VA 0x0061a1e8 | FUN_0071a1e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0071a1e8(void)

{
  int iVar1;
  
  if (((DAT_009894f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009894f0), iVar1 != 0)) {
    FUN_00724cdc();
    if (DAT_0098a116 != '\0') {
      DAT_0098a114 = DAT_0098a114 ^ 0xd7;
      DAT_0098a116 = '\0';
      DAT_0098a115 = DAT_0098a115 ^ 0xa5;
      _DAT_0098a0e0 = _DAT_0098a0e0 ^ 0x79e9a5d7e9ffe523;
      uRam000000000098a0e8 = uRam000000000098a0e8 ^ 0x79e9a5d7e9ffe523;
      _DAT_0098a0f0 = _DAT_0098a0f0 ^ 0x79e9a5d7e9ffe523;
      uRam000000000098a0f8 = uRam000000000098a0f8 ^ 0x79e9a5d7e9ffe523;
      _DAT_0098a100 = _DAT_0098a100 ^ 0x79e9a5d7e9ffe523;
      uRam000000000098a108 = uRam000000000098a108 ^ 0x79e9a5d7e9ffe523;
      DAT_0098a110 = DAT_0098a110 ^ 0xe9ffe523;
    }
    DAT_009894e8 = &DAT_0098a0e0;
    FUN_00850a04(&DAT_009894f0);
    return DAT_009894e8;
  }
  return DAT_009894e8;
}


/* ELF VA 0x0061a2ec | FUN_0071a2ec */

void FUN_0071a2ec(void)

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
                    /* catch() { ... } // from try @ 0071a3a0 with catch @ 0071a308 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x9c51c2e692879528;
  local_60 = 0x9c51fbe79a87a829;
  uStack_48 = 0x90a98b7fee2c545;
  uStack_50 = 0xf9369987ffd7c4d9;
  uStack_38 = 0x51c9e6ad86a029;
  local_40 = 0x9551f7e79a87a629;
  uStack_31 = 0x57ad2991;
  if (((DAT_00989078 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989078), iVar2 != 0)) {
    FUN_005a02d8(&DAT_00989e60,&local_60);
                    /* try { // try from 0071a390 to 0081a39f has its CatchHandler @ 0071a3cc */
    __cxa_atexit(FUN_005a0480,&DAT_00989e60,&PTR_LOOP_008764b0);
                    /* try { // try from 0071a3a0 to 0081a3f7 has its CatchHandler @ 0071a308 */
    FUN_00850a04(&DAT_00989078);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061a3dc | FUN_0071a3dc */

void FUN_0071a3dc(void)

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
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x55b939da4a19f1dd;
  local_60 = 0x541bd2e04b1df1e3;
  uStack_48 = 0x548b685247101e8;
  uStack_50 = 0x5522d3d44a1ff1e2;
  uStack_38 = 0x3549b9851a70a28c;
  local_40 = 0x3a49b3852c71948d;
  local_30 = 0x5d;
  uStack_78 = 0x394983842571a58c;
  local_80 = 0x748b38520719e8d;
  uStack_68 = 0x552cd3e64b81ae8c;
  uStack_70 = 0x3549be852671948d;
  if (((DAT_00989090 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989090), iVar2 != 0)) {
    FUN_0071a4d0(&DAT_0098a3f0,&local_80);
    __cxa_atexit(FUN_0071a768,&DAT_0098a3f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989090);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061a4d0 | FUN_0071a4d0 */

void FUN_0071a4d0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x51] = 1;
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
  return;
}


/* ELF VA 0x0061a768 | FUN_0071a768 */

void FUN_0071a768(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 10) = 0;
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


/* ELF VA 0x0061a784 | FUN_0071a784 */

void FUN_0071a784(void)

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
  uStack_58 = 0xe5e11b517fa3f1b3;
  local_60 = 0xbd101f517aa3cab2;
  uStack_48 = 0x97266bdd;
  uStack_50 = 0xe572773f11ce9bdf;
  uStack_3c = 0xc1c19bdde57a7731;
  local_44 = 0xe57b77ac;
  uStack_40 = 0x11ce9bd3;
  if (((DAT_009890a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009890a8), iVar2 != 0)) {
    FUN_0071a864(&DAT_00989be0,&local_60);
    __cxa_atexit(FUN_0071a9d4,&DAT_00989be0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009890a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061a864 | FUN_0071a864 */

void FUN_0071a864(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0071a954 to 0081ac8f has its CatchHandler @ 0071a954
                       catch() { ... } // from try @ 0071a954 with catch @ 0071a954
                       catch() { ... } // from try @ 0071b194 with catch @ 0071a954
                       catch() { ... } // from try @ 0071b254 with catch @ 0071a954
                       catch() { ... } // from try @ 0071b34c with catch @ 0071a954
                       catch() { ... } // from try @ 0071b444 with catch @ 0071a954
                       catch() { ... } // from try @ 0071b588 with catch @ 0071a954
                       catch() { ... } // from try @ 0071b768 with catch @ 0071a954
                       catch() { ... } // from try @ 0071bd54 with catch @ 0071a954 */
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


/* ELF VA 0x0061a9d4 | FUN_0071a9d4 */

void FUN_0071a9d4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0061a9e8 | FUN_0071a9e8 */

void FUN_0071a9e8(void)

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
  uStack_58 = 0xe5d36de746aadd89;
  local_60 = 0x80b109177aabdf89;
  uStack_48 = 0x88b10f17e7f0b6e4;
  uStack_50 = 0xe5d96d4f16fbb6ec;
  uStack_38 = 0x6d7717c4b7e9;
  local_40 = 0xe5d96d73175bd289;
  uStack_32 = 0xe5d6;
  uStack_30 = 0xbd7717c6b7e7;
  if (((DAT_009890c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009890c0), iVar2 != 0)) {
    FUN_0071aad4(&DAT_0098a0a0,&local_60);
    __cxa_atexit(FUN_0071ac94,&DAT_0098a0a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009890c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061aad4 | FUN_0071aad4 */

void FUN_0071aad4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0071ac90 to 0081ac93 has its CatchHandler @ 0071bee8 */
  return;
}


/* ELF VA 0x0061ac94 | FUN_0071ac94 */

void FUN_0071ac94(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x2e) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
                    /* try { // try from 0071aca4 to 0081aca7 has its CatchHandler @ 0071bf04 */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0061acac | FUN_0071acac */

void FUN_0071acac(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 0071acc0 to 0081accf has its CatchHandler @ 0071bee0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x4c1dab72ef3d2110;
  local_50 = 0x411da972dd3c1911;
  uStack_38 = 0x297df9238ecd1e11;
  uStack_40 = 0x721c9473d33c1c11;
  local_30 = 0xf94cf8208e557775;
                    /* try { // try from 0071ad20 to 0081ad3b has its CatchHandler @ 0071bf04 */
  if (((DAT_009890d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009890d8), iVar2 != 0)) {
    FUN_0071ad8c(&DAT_00989ac7,&local_50);
                    /* try { // try from 0071ad48 to 0081ad53 has its CatchHandler @ 0071bed4 */
    __cxa_atexit(FUN_0071aedc,&DAT_00989ac7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009890d8);
                    /* try { // try from 0071ad5c to 0081ad6f has its CatchHandler @ 0071bf08 */
  }
                    /* try { // try from 0071acf4 to 0081acff has its CatchHandler @ 0071bedc */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0071ad14 to 0081ad1f has its CatchHandler @ 0071bed8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061ad8c | FUN_0071ad8c */

void FUN_0071ad8c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x28] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0071adb4 to 0081adbf has its CatchHandler @ 0071bdd0 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 0071ade4 to 0081ade7 has its CatchHandler @ 0071beb0 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 0071ae00 to 0081ae23 has its CatchHandler @ 0071bed0 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 0071ae30 to 0081ae37 has its CatchHandler @ 0071beac */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0071ae50 to 0081ae5f has its CatchHandler @ 0071bea8 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 0071ae80 to 0081ae87 has its CatchHandler @ 0071bea4 */
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 0071ae88 to 0081ae8b has its CatchHandler @ 0071bea0 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 0071aeb0 to 0081aeb7 has its CatchHandler @ 0071be80 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 0071aed8 to 0081aee7 has its CatchHandler @ 0071be9c */
  return;
}


/* ELF VA 0x0061aedc | FUN_0071aedc */

void FUN_0071aedc(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0061aef0 | FUN_0071aef0 */

void FUN_0071aef0(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
                    /* try { // try from 0071af10 to 0081b047 has its CatchHandler @ 0071bf0c */
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0xf9cd29a35feda7c1;
    *param_1 = *param_1 ^ 0xf9cd29a35feda7c1;
    param_1[3] = param_1[3] ^ 0xf9cd29a35feda7c1;
    param_1[2] = param_1[2] ^ 0xf9cd29a35feda7c1;
    param_1[4] = param_1[4] ^ 0xf9cd29a35feda7c1;
  }
  return;
}


/* ELF VA 0x0061af30 | FUN_0071af30 */

void FUN_0071af30(void)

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
  uStack_48 = 0x16ea4b15f6;
  local_50 = 0xbaddcb17e24b28f7;
  uStack_3b = 0xc723fef2556e5911;
  uStack_43 = 0xb6ddf2;
  uStack_40 = 0xb725f4d807;
  if (((DAT_009890f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009890f0), iVar2 != 0)) {
    FUN_0071b010(&DAT_00989691,&local_50);
    __cxa_atexit(FUN_0071b108,&DAT_00989691,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009890f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061b010 | FUN_0071b010 */

void FUN_0071b010(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 0071b048 to 0081b04b has its CatchHandler @ 0071be74 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0071b054 to 0081b05b has its CatchHandler @ 0071be70 */
  param_1[7] = param_2[7];
                    /* try { // try from 0071b05c to 0081b06b has its CatchHandler @ 0071be58 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 0071b084 to 0081b08b has its CatchHandler @ 0071be40 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0071b0c8 to 0081b0d7 has its CatchHandler @ 0071be7c */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0071b0d8 to 0081b0df has its CatchHandler @ 0071be34 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  return;
}


/* ELF VA 0x0061b108 | FUN_0071b108 */

void FUN_0071b108(undefined8 *param_1)

{
                    /* try { // try from 0071b10c to 0081b13f has its CatchHandler @ 0071bf0c */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0061b11c | FUN_0071b11c */

void FUN_0071b11c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
                    /* try { // try from 0071b148 to 0081b17f has its CatchHandler @ 0071bebc */
    param_1[1] = param_1[1] ^ 0xf0d79c7579b9527;
    *param_1 = *param_1 ^ 0xf0d79c7579b9527;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 199;
    param_1[2] = param_1[2] ^ 0xf0d79c7579b9527;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x579b9527;
  }
  return;
}


/* ELF VA 0x0061b180 | FUN_0071b180 */

void FUN_0071b180(void)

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
  
                    /* try { // try from 0071b18c to 0081b193 has its CatchHandler @ 0071be90 */
                    /* try { // try from 0071b194 to 0081b1b7 has its CatchHandler @ 0071a954 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0071b1b8 to 0081b1e3 has its CatchHandler @ 0071bec8 */
  uStack_58 = 0xeafa43732aa51344;
  local_60 = 0xd0fb417322a52e45;
  uStack_48 = 0xb7c54328;
  uStack_50 = 0xb593231847c143b5;
  uStack_3c = 0x9701f0e0175f8083;
  local_44 = 0x84496e4;
  uStack_40 = 0xee07e7f0;
                    /* try { // try from 0071b1f4 to 0081b1f7 has its CatchHandler @ 0071bf0c */
  if (((DAT_00989108 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989108), iVar2 != 0)) {
    FUN_0071b260(&DAT_00989c10,&local_60);
    __cxa_atexit(FUN_0071b3d0,&DAT_00989c10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989108);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061b260 | FUN_0071b260 */

void FUN_0071b260(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2c] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0071b278 to 0081b2bb has its CatchHandler @ 0071beec */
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
                    /* try { // try from 0071b344 to 0081b34b has its CatchHandler @ 0071be88 */
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 0071b34c to 0081b3ab has its CatchHandler @ 0071a954 */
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
                    /* try { // try from 0071b3ac to 0081b3d3 has its CatchHandler @ 0071bec4 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  return;
}


/* ELF VA 0x0061b3d0 | FUN_0071b3d0 */

void FUN_0071b3d0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0061b3e4 | FUN_0071b3e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0071b3e4(void)

{
  int iVar1;
  
  if (((DAT_00989118 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989118), iVar1 != 0)) {
    FUN_0071bff8();
                    /* try { // try from 0071b43c to 0081b443 has its CatchHandler @ 0071be84 */
    if (DAT_00989ed3 != '\0') {
                    /* try { // try from 0071b444 to 0081b467 has its CatchHandler @ 0071a954 */
      DAT_00989ed3 = '\0';
                    /* try { // try from 0071b468 to 0081b493 has its CatchHandler @ 0071bec0 */
      DAT_00989ed2 = DAT_00989ed2 ^ 0x25;
      _DAT_00989ea0 = _DAT_00989ea0 ^ 0x6f5d01851325072d;
      uRam0000000000989ea8 = uRam0000000000989ea8 ^ 0x6f5d01851325072d;
      _DAT_00989eb0 = _DAT_00989eb0 ^ 0x6f5d01851325072d;
      uRam0000000000989eb8 = uRam0000000000989eb8 ^ 0x6f5d01851325072d;
      DAT_00989ed0 = DAT_00989ed0 ^ 0x2d;
      DAT_00989ed1 = DAT_00989ed1 ^ 7;
      _DAT_00989ec0 = _DAT_00989ec0 ^ 0x6f5d01851325072d;
      uRam0000000000989ec8 = uRam0000000000989ec8 ^ 0x6f5d01851325072d;
    }
                    /* try { // try from 0071b4b0 to 0081b4b7 has its CatchHandler @ 0071be3c */
    DAT_00989110 = &DAT_00989ea0;
    FUN_00850a04(&DAT_00989118);
    return DAT_00989110;
  }
  return DAT_00989110;
}


/* ELF VA 0x0061b4e8 | FUN_0071b4e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0071b4e8(void)

{
  int iVar1;
  
  if (((DAT_00989130 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989130), iVar1 != 0)) {
    FUN_0071c2a8();
    if (DAT_00989d91 != '\0') {
      DAT_00989d91 = '\0';
                    /* try { // try from 0071b564 to 0081b573 has its CatchHandler @ 0071bf0c */
      _DAT_00989d60 = _DAT_00989d60 ^ 0x7d410717b555f99b;
      uRam0000000000989d68 = uRam0000000000989d68 ^ 0x7d410717b555f99b;
      _DAT_00989d70 = _DAT_00989d70 ^ 0x7d410717b555f99b;
      uRam0000000000989d78 = uRam0000000000989d78 ^ 0x7d410717b555f99b;
      _DAT_00989d80 = _DAT_00989d80 ^ 0x7d410717b555f99b;
      uRam0000000000989d88 = uRam0000000000989d88 ^ 0x7d410717b555f99b;
      DAT_00989d90 = DAT_00989d90 ^ 0x9b;
    }
                    /* try { // try from 0071b580 to 0081b587 has its CatchHandler @ 0071be38 */
                    /* try { // try from 0071b588 to 0081b5af has its CatchHandler @ 0071a954 */
    DAT_00989128 = &DAT_00989d60;
    FUN_00850a04(&DAT_00989130);
    return DAT_00989128;
  }
  return DAT_00989128;
}


/* ELF VA 0x0061b5c4 | FUN_0071b5c4 */

undefined * FUN_0071b5c4(void)

{
  int iVar1;
  
                    /* try { // try from 0071b604 to 0081b60b has its CatchHandler @ 0071be78 */
  if (((DAT_00989148 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989148), iVar1 != 0)) {
    FUN_0071c390();
    FUN_0071c59c(&DAT_0098980d);
    DAT_00989140 = &DAT_0098980d;
    FUN_00850a04(&DAT_00989148);
                    /* try { // try from 0071b638 to 0081b643 has its CatchHandler @ 0071bf0c */
    return DAT_00989140;
  }
  return DAT_00989140;
}


/* ELF VA 0x0061b660 | FUN_0071b660 */

undefined * FUN_0071b660(void)

{
  int iVar1;
  
  if (((DAT_00989160 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989160), iVar1 != 0)) {
    FUN_0071c5d8();
    FUN_0071c80c(&DAT_00989a02);
    DAT_00989158 = &DAT_00989a02;
    FUN_00850a04(&DAT_00989160);
    return DAT_00989158;
  }
  return DAT_00989158;
}


/* ELF VA 0x0061b6fc | FUN_0071b6fc */

void FUN_0071b6fc(undefined8 param_1,undefined8 param_2,char *param_3,uint param_4,uint param_5)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  bool bVar4;
  size_t __n;
  void *__dest;
  undefined8 uVar5;
  ulong extraout_x1;
  int *piVar6;
  char *pcVar7;
  int *extraout_x9;
  char *pcVar8;
  int *piVar9;
  char *__ptr;
  char *__s;
  int *piVar10;
  long lVar11;
  ulong local_b0;
  size_t local_a8;
  void *local_a0;
  byte local_98;
  undefined7 uStack_97;
  char *local_90;
  void *local_88;
  int *local_80;
  int *piStack_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
                    /* try { // try from 0071b73c to 0081b747 has its CatchHandler @ 0071be98 */
  __ptr = (char *)(ulong)param_5;
  __s = (char *)(ulong)param_4;
  FUN_0070fe50(&local_80,param_1,param_2);
  piVar10 = local_80;
                    /* try { // try from 0071b750 to 0081b757 has its CatchHandler @ 0071becc */
  if (local_80 == piStack_78) goto LAB_0071baa0;
                    /* try { // try from 0071b758 to 0081b767 has its CatchHandler @ 0071bf08 */
  piVar9 = (int *)0x0;
  piVar6 = local_80;
  do {
    if ((*piVar6 == 1) && (bVar4 = piVar9 != (int *)0x0, piVar9 = piVar6, bVar4)) {
      FUN_007166fc();
      goto LAB_0071b790;
    }
                    /* try { // try from 0071b768 to 0081b847 has its CatchHandler @ 0071a954 */
    piVar6 = piVar6 + 8;
  } while (piVar6 != piStack_78);
LAB_0071b7a8:
  if (piVar9 == (int *)0x0) goto LAB_0071baa0;
  if (*(long *)(piVar9 + 4) == 4) {
    lVar11 = 0;
    if (((ulong)__s & 1) == 0) {
      do {
        if (*piVar10 == 2) {
          if ((*(long *)(piVar10 + 4) - 0x81U < 0xffffffffffffff80) ||
             (*(char *)(*(long *)(piVar10 + 2) + *(long *)(piVar10 + 4) + -1) != '\0'))
          goto LAB_0071ba68;
          lVar11 = lVar11 + 1;
        }
        else if (*piVar10 == 3) {
          FUN_0070fe50(&local_98,*(undefined8 *)(piVar10 + 2),*(undefined8 *)(piVar10 + 4));
          param_3 = local_90;
          __ptr = (char *)CONCAT71(uStack_97,local_98);
          if (__ptr != (char *)0x0) {
            free(__ptr);
          }
          if (__ptr != param_3) goto LAB_0071ba84;
        }
        piVar10 = piVar10 + 8;
        if (piVar10 == piStack_78) goto LAB_0071ba1c;
      } while( true );
    }
    do {
      if (*piVar10 == 3) {
        FUN_0070fe50(&local_98,*(undefined8 *)(piVar10 + 2),*(undefined8 *)(piVar10 + 4));
        pcVar8 = local_90;
        __s = (char *)CONCAT71(uStack_97,local_98);
        if (__s != (char *)0x0) {
                    /* try { // try from 0071b8d4 to 0081b8f3 has its CatchHandler @ 0071be30 */
          free(__s);
        }
        if (__s != pcVar8) goto LAB_0071ba84;
      }
      else if (*piVar10 == 2) {
                    /* try { // try from 0071b884 to 0081b88f has its CatchHandler @ 0071be2c */
        if ((*(long *)(piVar10 + 4) - 0x81U < 0xffffffffffffff80) ||
           (__s = *(char **)(piVar10 + 2), __s[*(long *)(piVar10 + 4) + -1] != '\0'))
        goto LAB_0071ba68;
        if (lVar11 == 0) {
          __n = strlen(__s);
                    /* try { // try from 0071b894 to 0081b8c3 has its CatchHandler @ 0071becc */
          if (0xffffffffffffffef < __n) {
            if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_b0);
            }
            goto LAB_0071bb7c;
          }
          if (__n < 0x17) {
            local_b0 = CONCAT71(local_b0._1_7_,(char)((int)__n << 1));
            __dest = (void *)((ulong)&local_b0 | 1);
            if (__n != 0) goto LAB_0071b904;
          }
          else {
            uVar1 = (__n | 0xf) + 1;
            __dest = (void *)FUN_0086ab34(uVar1);
            local_b0 = uVar1 | 1;
                    /* try { // try from 0071b8f8 to 0081b903 has its CatchHandler @ 0071be28 */
            local_a8 = __n;
            local_a0 = __dest;
LAB_0071b904:
                    /* try { // try from 0071b904 to 0081b90b has its CatchHandler @ 0071be24 */
            memmove(__dest,__s,__n);
          }
          *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 0071b91c to 0081b923 has its CatchHandler @ 0071be30 */
          FUN_007274b0(&local_98,&local_b0,0);
          if ((local_b0 & 1) != 0) {
            free(local_a0);
          }
                    /* try { // try from 0071b93c to 0081b947 has its CatchHandler @ 0071be10 */
          pcVar8 = (char *)(ulong)(local_98 >> 1);
          if ((local_98 & 1) != 0) {
            pcVar8 = local_90;
          }
          if (pcVar8 != (char *)0x0) {
            FUN_003a9e80(param_3 + 0xc0,&local_98,&local_98);
            if ((((ulong)__ptr & 1) == 0) || ((extraout_x1 & 1) == 0)) {
              if ((((ulong)__ptr & 1) == 0) &&
                 (__s = (char *)FUN_006e165c(param_3 + 0xd8,&local_98), param_3 + 0xe0 != __s)) {
                pcVar8 = __s;
                pcVar3 = *(char **)(__s + 8);
                if (*(char **)(__s + 8) == (char *)0x0) {
                  do {
                    pcVar7 = *(char **)(pcVar8 + 0x10);
                    bVar4 = *(char **)pcVar7 != pcVar8;
                    pcVar8 = pcVar7;
                  } while (bVar4);
                }
                else {
                  do {
                    pcVar7 = pcVar3;
                    /* try { // try from 0071b9a8 to 0081b9ab has its CatchHandler @ 0071bdf0 */
                    pcVar3 = *(char **)pcVar7;
                  } while (*(char **)pcVar7 != (char *)0x0);
                }
                if (*(char **)(param_3 + 0xd8) == __s) {
                  *(char **)(param_3 + 0xd8) = pcVar7;
                }
                    /* try { // try from 0071b9e0 to 0081b9ef has its CatchHandler @ 0071bde0 */
                *(long *)(param_3 + 0xe8) = *(long *)(param_3 + 0xe8) + -1;
                FUN_0036f124(*(undefined8 *)(param_3 + 0xe0),__s);
                if ((__s[0x20] & 1U) != 0) {
                  free(*(void **)(__s + 0x30));
                }
                free(__s);
              }
            }
            else {
                    /* try { // try from 0071b970 to 0081b973 has its CatchHandler @ 0071be00 */
              FUN_003a9e80(param_3 + 0xd8,&local_98,&local_98);
            }
          }
          if ((local_98 & 1) != 0) {
            free(local_88);
          }
        }
        lVar11 = lVar11 + 1;
      }
                    /* try { // try from 0071b848 to 0081b84b has its CatchHandler @ 0071becc */
      piVar10 = piVar10 + 8;
      if (piVar10 == piStack_78) goto LAB_0071ba1c;
    } while( true );
  }
  FUN_0071c874();
  if (*(long *)(lVar2 + 0x28) == local_68) {
    FUN_0070fc28();
    goto LAB_0071bae0;
  }
  goto LAB_0071bb7c;
LAB_0071ba68:
  FUN_0071c910();
  if (*(long *)(lVar2 + 0x28) != local_68) goto LAB_0071bb7c;
  FUN_0070fc28();
LAB_0071ba84:
  FUN_0071c9dc();
  if (*(long *)(lVar2 + 0x28) != local_68) goto LAB_0071bb7c;
  FUN_0070fc28();
LAB_0071baa0:
  FUN_00716838();
LAB_0071b790:
  if (*(long *)(lVar2 + 0x28) != local_68) goto LAB_0071bb7c;
  FUN_0070fc28();
  piVar9 = extraout_x9;
  goto LAB_0071b7a8;
LAB_0071ba1c:
  if (lVar11 == 2) {
    if (local_80 != (int *)0x0) {
      free(local_80);
    }
    if (*(long *)(lVar2 + 0x28) == local_68) {
      return;
    }
  }
  else {
LAB_0071bae0:
    FUN_0071cb18();
    if (*(long *)(lVar2 + 0x28) == local_68) {
      uVar5 = FUN_0070fc28();
      if ((local_98 & 1) != 0) {
                    /* try { // try from 0071bb18 to 0081bb1f has its CatchHandler @ 0071be90 */
        free(local_88);
      }
      if (local_80 != (int *)0x0) {
        free(local_80);
      }
                    /* try { // try from 0071bb68 to 0081bb6f has its CatchHandler @ 0071be8c */
      if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar5);
      }
    }
  }
LAB_0071bb7c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061bb80 | FUN_0071bb80 */

undefined8 * FUN_0071bb80(void)

{
  int iVar1;
  
                    /* try { // try from 0071bb84 to 0081bb8f has its CatchHandler @ 0071bdb0 */
                    /* try { // try from 0071bbb8 to 0081bbbf has its CatchHandler @ 0071be88 */
  if (((DAT_009891d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009891d8), iVar1 != 0)) {
    FUN_0071d5dc();
                    /* try { // try from 0071bbd0 to 0081bbd3 has its CatchHandler @ 0071bda0 */
    if (DAT_00989c9f != '\0') {
      DAT_00989c98 = DAT_00989c98 ^ 0x6b;
      DAT_00989c9f = '\0';
      DAT_00989c99 = DAT_00989c99 ^ 0xf;
      DAT_00989c70 = DAT_00989c70 ^ 0x75eb2f5947b10f6b;
      DAT_00989c9a = DAT_00989c9a ^ 0xb1;
      DAT_00989c78 = DAT_00989c78 ^ 0x75eb2f5947b10f6b;
      DAT_00989c9b = DAT_00989c9b ^ 0x47;
      DAT_00989c9c = DAT_00989c9c ^ 0x59;
      DAT_00989c80 = DAT_00989c80 ^ 0x75eb2f5947b10f6b;
      DAT_00989c88 = DAT_00989c88 ^ 0x75eb2f5947b10f6b;
      DAT_00989c90 = DAT_00989c90 ^ 0x75eb2f5947b10f6b;
      DAT_00989c9d = DAT_00989c9d ^ 0x2f;
      DAT_00989c9e = DAT_00989c9e ^ 0xeb;
    }
    DAT_009891d0 = &DAT_00989c70;
    FUN_00850a04(&DAT_009891d8);
    return DAT_009891d0;
  }
  return DAT_009891d0;
}


/* ELF VA 0x0061bcc8 | FUN_0071bcc8 */

undefined8 * FUN_0071bcc8(void)

{
  int iVar1;
  
                    /* try { // try from 0071bce0 to 0081bce7 has its CatchHandler @ 0071be84 */
  if (((DAT_00989328 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989328), iVar1 != 0)) {
    FUN_00720018();
    if (DAT_0098a256 != '\0') {
      DAT_0098a256 = '\0';
                    /* try { // try from 0071bd38 to 0081bd3f has its CatchHandler @ 0071be38 */
      DAT_0098a250 = DAT_0098a250 ^ 0xa9;
                    /* try { // try from 0071bd50 to 0081bd53 has its CatchHandler @ 0071bd80 */
                    /* try { // try from 0071bd54 to 0081bf2f has its CatchHandler @ 0071a954 */
      DAT_0098a218 = DAT_0098a218 ^ 0x7fcb4991c961f7a9;
      DAT_0098a220 = DAT_0098a220 ^ 0x7fcb4991c961f7a9;
      DAT_0098a251 = DAT_0098a251 ^ 0xf7;
      DAT_0098a228 = DAT_0098a228 ^ 0x7fcb4991c961f7a9;
      DAT_0098a230 = DAT_0098a230 ^ 0x7fcb4991c961f7a9;
      DAT_0098a252 = DAT_0098a252 ^ 0x61;
                    /* catch() { ... } // from try @ 0071bd50 with catch @ 0071bd80 */
      DAT_0098a253 = DAT_0098a253 ^ 0xc9;
                    /* catch() { ... } // from try @ 0071bcf8 with catch @ 0071bd90 */
                    /* catch() { ... } // from try @ 0071bbd0 with catch @ 0071bda0 */
      DAT_0098a238 = DAT_0098a238 ^ 0x7fcb4991c961f7a9;
      DAT_0098a240 = DAT_0098a240 ^ 0x7fcb4991c961f7a9;
      DAT_0098a248 = DAT_0098a248 ^ 0x7fcb4991c961f7a9;
      DAT_0098a254 = DAT_0098a254 ^ 0x91;
                    /* catch() { ... } // from try @ 0071bb84 with catch @ 0071bdb0 */
      DAT_0098a255 = DAT_0098a255 ^ 0x49;
                    /* catch() { ... } // from try @ 0071bb30 with catch @ 0071bdc0 */
    }
                    /* catch() { ... } // from try @ 0071adb4 with catch @ 0071bdd0 */
    DAT_00989320 = &DAT_0098a218;
    FUN_00850a04(&DAT_00989328);
                    /* catch() { ... } // from try @ 0071b9e0 with catch @ 0071bde0 */
                    /* catch() { ... } // from try @ 0071b9a8 with catch @ 0071bdf0 */
    return DAT_00989320;
  }
                    /* try { // try from 0071bcf8 to 0081bcfb has its CatchHandler @ 0071bd90 */
  return DAT_00989320;
}


/* ELF VA 0x0061be0c | FUN_0071be0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0071be0c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0071b93c with catch @ 0071be10 */
                    /* catch() { ... } // from try @ 0071b904 with catch @ 0071be24 */
                    /* catch() { ... } // from try @ 0071b8f8 with catch @ 0071be28 */
  if (((DAT_00989340 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989340), iVar1 != 0)) {
    FUN_0072031c();
                    /* catch() { ... } // from try @ 0071b05c with catch @ 0071be58 */
    if (DAT_00989f54 != '\0') {
                    /* catch() { ... } // from try @ 0071b054 with catch @ 0071be70 */
                    /* catch() { ... } // from try @ 0071b048 with catch @ 0071be74 */
      DAT_00989f54 = '\0';
                    /* catch() { ... } // from try @ 0071b4e8 with catch @ 0071be78
                       catch() { ... } // from try @ 0071b604 with catch @ 0071be78 */
                    /* catch() { ... } // from try @ 0071b0c8 with catch @ 0071be7c */
                    /* catch() { ... } // from try @ 0071aeb0 with catch @ 0071be80 */
                    /* catch() { ... } // from try @ 0071b43c with catch @ 0071be84
                       catch() { ... } // from try @ 0071bce0 with catch @ 0071be84 */
                    /* catch() { ... } // from try @ 0071b344 with catch @ 0071be88
                       catch() { ... } // from try @ 0071bbb8 with catch @ 0071be88 */
                    /* catch() { ... } // from try @ 0071b24c with catch @ 0071be8c
                       catch() { ... } // from try @ 0071bb68 with catch @ 0071be8c */
                    /* catch() { ... } // from try @ 0071b18c with catch @ 0071be90
                       catch() { ... } // from try @ 0071bb18 with catch @ 0071be90 */
                    /* catch() { ... } // from try @ 0071b5b0 with catch @ 0071be94 */
      _DAT_00989f20 = _DAT_00989f20 ^ 0x8719637309815153;
      uRam0000000000989f28 = uRam0000000000989f28 ^ 0x8719637309815153;
                    /* catch() { ... } // from try @ 0071b73c with catch @ 0071be98 */
      _DAT_00989f30 = _DAT_00989f30 ^ 0x8719637309815153;
      uRam0000000000989f38 = uRam0000000000989f38 ^ 0x8719637309815153;
                    /* catch() { ... } // from try @ 0071aed8 with catch @ 0071be9c */
      _DAT_00989f40 = _DAT_00989f40 ^ 0x8719637309815153;
      uRam0000000000989f48 = uRam0000000000989f48 ^ 0x8719637309815153;
                    /* catch() { ... } // from try @ 0071ae88 with catch @ 0071bea0 */
                    /* catch() { ... } // from try @ 0071ae80 with catch @ 0071bea4 */
                    /* catch() { ... } // from try @ 0071ae50 with catch @ 0071bea8 */
                    /* catch() { ... } // from try @ 0071ae30 with catch @ 0071beac */
      DAT_00989f50 = DAT_00989f50 ^ 0x9815153;
    }
                    /* catch() { ... } // from try @ 0071ade4 with catch @ 0071beb0 */
                    /* catch() { ... } // from try @ 0071ad74 with catch @ 0071beb4 */
                    /* catch() { ... } // from try @ 0071ad70 with catch @ 0071beb8 */
    DAT_00989338 = &DAT_00989f20;
                    /* catch() { ... } // from try @ 0071b148 with catch @ 0071bebc */
    FUN_00850a04(&DAT_00989340);
                    /* catch() { ... } // from try @ 0071b468 with catch @ 0071bec0 */
                    /* catch() { ... } // from try @ 0071b3ac with catch @ 0071bec4 */
                    /* catch() { ... } // from try @ 0071b1b8 with catch @ 0071bec8 */
                    /* catch() { ... } // from try @ 0071b750 with catch @ 0071becc
                       catch() { ... } // from try @ 0071b848 with catch @ 0071becc
                       catch() { ... } // from try @ 0071b894 with catch @ 0071becc */
                    /* catch() { ... } // from try @ 0071ae00 with catch @ 0071bed0 */
                    /* catch() { ... } // from try @ 0071ad48 with catch @ 0071bed4 */
    return DAT_00989338;
  }
                    /* catch() { ... } // from try @ 0071b884 with catch @ 0071be2c */
                    /* catch() { ... } // from try @ 0071b8d4 with catch @ 0071be30
                       catch() { ... } // from try @ 0071b91c with catch @ 0071be30 */
                    /* catch() { ... } // from try @ 0071b0d8 with catch @ 0071be34 */
                    /* catch() { ... } // from try @ 0071b580 with catch @ 0071be38
                       catch() { ... } // from try @ 0071bd38 with catch @ 0071be38 */
                    /* catch() { ... } // from try @ 0071b4b0 with catch @ 0071be3c */
                    /* catch() { ... } // from try @ 0071b084 with catch @ 0071be40 */
  return DAT_00989338;
}


/* ELF VA 0x0061bef0 | FUN_0071bef0 */

undefined8 * FUN_0071bef0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0071aca4 with catch @ 0071bf04
                       catch() { ... } // from try @ 0071ad20 with catch @ 0071bf04 */
                    /* catch() { ... } // from try @ 0071ad5c with catch @ 0071bf08
                       catch() { ... } // from try @ 0071b758 with catch @ 0071bf08 */
                    /* catch() { ... } // from try @ 0071af10 with catch @ 0071bf0c
                       catch() { ... } // from try @ 0071b10c with catch @ 0071bf0c
                       catch() { ... } // from try @ 0071b1f4 with catch @ 0071bf0c
                       catch() { ... } // from try @ 0071b564 with catch @ 0071bf0c
                       catch() { ... } // from try @ 0071b638 with catch @ 0071bf0c */
  if (((DAT_00989358 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989358), iVar1 != 0)) {
    FUN_007205d4();
    if (DAT_0098a192 != '\0') {
      DAT_0098a158 = DAT_0098a158 ^ 0xe1d7bf93dff74797;
      DAT_0098a160 = DAT_0098a160 ^ 0xe1d7bf93dff74797;
      DAT_0098a168 = DAT_0098a168 ^ 0xe1d7bf93dff74797;
      DAT_0098a170 = DAT_0098a170 ^ 0xe1d7bf93dff74797;
      DAT_0098a192 = '\0';
      DAT_0098a190 = DAT_0098a190 ^ 0x97;
      DAT_0098a178 = DAT_0098a178 ^ 0xe1d7bf93dff74797;
      DAT_0098a180 = DAT_0098a180 ^ 0xe1d7bf93dff74797;
      DAT_0098a188 = DAT_0098a188 ^ 0xe1d7bf93dff74797;
      DAT_0098a191 = DAT_0098a191 ^ 0x47;
    }
    DAT_00989350 = &DAT_0098a158;
    FUN_00850a04(&DAT_00989358);
    return DAT_00989350;
  }
  return DAT_00989350;
}


/* ELF VA 0x0061bff8 | FUN_0071bff8 */

void FUN_0071bff8(void)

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
  uStack_58 = 0xd68d8a54aef587fc;
  local_60 = 0xda8db355a6f5bafd;
  uStack_48 = 0xd38d213fc39bd7ac;
  uStack_50 = 0xbee5d13ac3a4d60d;
  uStack_38 = 0x8dba55a3f5bffd;
  local_40 = 0xef8cb45591f4b7fd;
  uStack_31 = 0x25b5fdd1;
  if (((DAT_00989120 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989120), iVar2 != 0)) {
    FUN_0071c0e8(&DAT_00989ea0,&local_60);
                    /* try { // try from 0071c0a4 to 0081c307 has its CatchHandler @ 0071c0a4
                       catch() { ... } // from try @ 0071c0a4 with catch @ 0071c0a4
                       catch() { ... } // from try @ 0071c34c with catch @ 0071c0a4
                       catch() { ... } // from try @ 0071c3c4 with catch @ 0071c0a4
                       catch() { ... } // from try @ 0071c424 with catch @ 0071c0a4
                       catch() { ... } // from try @ 0071c484 with catch @ 0071c0a4
                       catch() { ... } // from try @ 0071c4e4 with catch @ 0071c0a4
                       catch() { ... } // from try @ 0071c544 with catch @ 0071c0a4
                       catch() { ... } // from try @ 0071c788 with catch @ 0071c0a4
                       catch() { ... } // from try @ 0071c8f0 with catch @ 0071c0a4
                       catch() { ... } // from try @ 0071cbb0 with catch @ 0071c0a4 */
    __cxa_atexit(FUN_0071c290,&DAT_00989ea0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989120);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061c0e8 | FUN_0071c0e8 */

void FUN_0071c0e8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0061c290 | FUN_0071c290 */

void FUN_0071c290(undefined8 *param_1)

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


/* ELF VA 0x0061c2a8 | FUN_0071c2a8 */

void FUN_0071c2a8(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xf290b7c70885794a;
  local_60 = 0xc891b5c70085444b;
  uStack_48 = 0xc19127a765ef2920;
  uStack_50 = 0xadcad69664d428bb;
  uStack_38 = 0xcd91bcc70585414b;
  local_40 = 0xfd90b2c73784494b;
  local_30 = 0x9b;
  if (((DAT_00989138 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989138), iVar2 != 0)) {
    FUN_0059c644(&DAT_00989d60,&local_60);
                    /* try { // try from 0071c34c to 0081c37f has its CatchHandler @ 0071c0a4 */
    __cxa_atexit(FUN_0059c7dc,&DAT_00989d60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989138);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0071c308 to 0081c34b has its CatchHandler @ 0071cc70 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061c390 | FUN_0071c390 */

void FUN_0071c390(void)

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
  uStack_48 = 0xb0ed6eacf0415340;
  local_50 = 0xbced57adf8416e41;
  uStack_38 = 0x7d5e900f39e2f3fd;
  uStack_40 = 0x6854971839f09eb1;
                    /* try { // try from 0071c3c4 to 0081c3f7 has its CatchHandler @ 0071c0a4 */
  local_30 = 0x91;
  if (((DAT_00989150 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989150), iVar2 != 0)) {
    FUN_0071c470(&DAT_0098980d,&local_50);
                    /* try { // try from 0071c424 to 0081c457 has its CatchHandler @ 0071c0a4 */
    __cxa_atexit(FUN_0071c588,&DAT_0098980d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989150);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0071c3f8 to 0081c423 has its CatchHandler @ 0071cc68 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061c470 | FUN_0071c470 */

void FUN_0071c470(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x21] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0071c484 to 0081c4b7 has its CatchHandler @ 0071c0a4 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0071c4b8 to 0081c4e3 has its CatchHandler @ 0071cc60 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 0071c4e4 to 0081c517 has its CatchHandler @ 0071c0a4 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 0071c518 to 0081c543 has its CatchHandler @ 0071cc5c */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 0071c544 to 0081c72b has its CatchHandler @ 0071c0a4 */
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


/* ELF VA 0x0061c588 | FUN_0071c588 */

void FUN_0071c588(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0061c59c | FUN_0071c59c */

void FUN_0071c59c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x91;
    param_1[1] = param_1[1] ^ 0x93de57d4d91d391;
    *param_1 = *param_1 ^ 0x93de57d4d91d391;
    param_1[3] = param_1[3] ^ 0x93de57d4d91d391;
    param_1[2] = param_1[2] ^ 0x93de57d4d91d391;
  }
  return;
}


/* ELF VA 0x0061c5d8 | FUN_0071c5d8 */

void FUN_0071c5d8(void)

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
  uStack_48 = 0xce15588795956021;
  local_50 = 0xc615658694956921;
  uStack_38 = 0x34e2f5c70641;
  uStack_40 = 0xa37935779c955c20;
  local_32 = 0xa345;
  uStack_30 = 0xe5ecf5f50749;
  if (((DAT_00989168 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989168), iVar2 != 0)) {
    FUN_0071c6b8(&DAT_00989a02,&local_50);
    __cxa_atexit(FUN_0071c7f8,&DAT_00989a02,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989168);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061c6b8 | FUN_0071c6b8 */

void FUN_0071c6b8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0071c72c to 0081c763 has its CatchHandler @ 0071cc78 */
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
                    /* try { // try from 0071c784 to 0081c787 has its CatchHandler @ 0071cc48 */
                    /* try { // try from 0071c788 to 0081c893 has its CatchHandler @ 0071c0a4 */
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


/* ELF VA 0x0061c7f8 | FUN_0071c7f8 */

void FUN_0071c7f8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0061c80c | FUN_0071c80c */

void FUN_0071c80c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x57;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xe5;
    param_1[1] = param_1[1] ^ 0x73c5e5572545d7f1;
    *param_1 = *param_1 ^ 0x73c5e5572545d7f1;
    param_1[3] = param_1[3] ^ 0x73c5e5572545d7f1;
    param_1[2] = param_1[2] ^ 0x73c5e5572545d7f1;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x2545d7f1;
  }
  return;
}


/* ELF VA 0x0061c874 | FUN_0071c874 */

undefined * FUN_0071c874(void)

{
  int iVar1;
  
  if (((DAT_00989178 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989178), iVar1 != 0)) {
    FUN_0071cbb4();
    FUN_0071cdac(&DAT_009897a9);
    DAT_00989170 = &DAT_009897a9;
    FUN_00850a04(&DAT_00989178);
                    /* try { // try from 0071c8ec to 0081c8ef has its CatchHandler @ 0071cc38 */
                    /* try { // try from 0071c8f0 to 0081c98b has its CatchHandler @ 0071c0a4 */
    return DAT_00989170;
  }
                    /* try { // try from 0071c894 to 0081c8cb has its CatchHandler @ 0071cc74 */
  return DAT_00989170;
}


/* ELF VA 0x0061c910 | FUN_0071c910 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0071c910(void)

{
  int iVar1;
  
  if (((DAT_00989190 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989190), iVar1 != 0)) {
    FUN_0071cdd8();
    if (DAT_00989cd0 != '\0') {
      DAT_00989cd0 = '\0';
      _DAT_00989ca0 = _DAT_00989ca0 ^ 0x3b7577db115f355b;
      uRam0000000000989ca8 = uRam0000000000989ca8 ^ 0x3b7577db115f355b;
      _DAT_00989cb0 = _DAT_00989cb0 ^ 0x3b7577db115f355b;
      uRam0000000000989cb8 = uRam0000000000989cb8 ^ 0x3b7577db115f355b;
                    /* try { // try from 0071c98c to 0081c98f has its CatchHandler @ 0071cc28 */
      _DAT_00989cc0 = _DAT_00989cc0 ^ 0x3b7577db115f355b;
      uRam0000000000989cc8 = uRam0000000000989cc8 ^ 0x3b7577db115f355b;
    }
    DAT_00989188 = &DAT_00989ca0;
    FUN_00850a04(&DAT_00989190);
    return DAT_00989188;
  }
  return DAT_00989188;
}


/* ELF VA 0x0061c9dc | FUN_0071c9dc */

undefined8 * FUN_0071c9dc(void)

{
  int iVar1;
  
  if (((DAT_009891a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009891a8), iVar1 != 0)) {
    FUN_0071d05c();
    if (DAT_0098a216 != '\0') {
      DAT_0098a1d8 = DAT_0098a1d8 ^ 0xdbaf4383c59f19cf;
                    /* try { // try from 0071ca5c to 0081ca5f has its CatchHandler @ 0071cc18 */
      DAT_0098a1e0 = DAT_0098a1e0 ^ 0xdbaf4383c59f19cf;
      DAT_0098a210 = DAT_0098a210 ^ 0xcf;
      DAT_0098a211 = DAT_0098a211 ^ 0x19;
      DAT_0098a1f8 = DAT_0098a1f8 ^ 0xdbaf4383c59f19cf;
      DAT_0098a200 = DAT_0098a200 ^ 0xdbaf4383c59f19cf;
      DAT_0098a212 = DAT_0098a212 ^ 0x9f;
      DAT_0098a1e8 = DAT_0098a1e8 ^ 0xdbaf4383c59f19cf;
      DAT_0098a1f0 = DAT_0098a1f0 ^ 0xdbaf4383c59f19cf;
      DAT_0098a213 = DAT_0098a213 ^ 0xc5;
      DAT_0098a208 = DAT_0098a208 ^ 0xdbaf4383c59f19cf;
      DAT_0098a214 = DAT_0098a214 ^ 0x83;
      DAT_0098a215 = DAT_0098a215 ^ 0x43;
      DAT_0098a216 = '\0';
    }
    DAT_009891a0 = &DAT_0098a1d8;
    FUN_00850a04(&DAT_009891a8);
                    /* try { // try from 0071caf8 to 0081cafb has its CatchHandler @ 0071cc08 */
    return DAT_009891a0;
  }
  return DAT_009891a0;
}


/* ELF VA 0x0061cb18 | FUN_0071cb18 */

undefined * FUN_0071cb18(void)

{
  int iVar1;
  
                    /* try { // try from 0071cb34 to 0081cb37 has its CatchHandler @ 0071cbf8 */
  if (((DAT_009891c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009891c0), iVar1 != 0)) {
    FUN_0071d360();
                    /* try { // try from 0071cb70 to 0081cb73 has its CatchHandler @ 0071cbe8 */
    FUN_0071d55c(&DAT_00989749);
    DAT_009891b8 = &DAT_00989749;
    FUN_00850a04(&DAT_009891c0);
    return DAT_009891b8;
  }
  return DAT_009891b8;
}


/* ELF VA 0x0061cbb4 | FUN_0071cbb4 */

void FUN_0071cbb4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0071cbac with catch @ 0071cbd8 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0071cb70 with catch @ 0071cbe8 */
  uStack_48 = 0x38d9f2b03293d91c;
  local_50 = 0x34d9cbb13a93e41d;
  uStack_38 = 0x817d1a14fd372aed;
  uStack_40 = 0xe47b0c15f7260ded;
                    /* catch() { ... } // from try @ 0071ca5c with catch @ 0071cc18 */
                    /* catch() { ... } // from try @ 0071c98c with catch @ 0071cc28 */
  if (((DAT_00989180 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989180), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0071c8ec with catch @ 0071cc38 */
    FUN_0071cc8c(&DAT_009897a9,&local_50);
                    /* catch() { ... } // from try @ 0071c784 with catch @ 0071cc48 */
    __cxa_atexit(FUN_0071cd9c,&DAT_009897a9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989180);
                    /* catch() { ... } // from try @ 0071c518 with catch @ 0071cc5c */
  }
                    /* catch() { ... } // from try @ 0071cb34 with catch @ 0071cbf8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0071caf8 with catch @ 0071cc08 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061cc8c | FUN_0071cc8c */

void FUN_0071cc8c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x20] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0071ccac to 0081ce7b has its CatchHandler @ 0071ccac
                       catch() { ... } // from try @ 0071ccac with catch @ 0071ccac
                       catch() { ... } // from try @ 0071ce80 with catch @ 0071ccac */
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


/* ELF VA 0x0061cd9c | FUN_0071cd9c */

void FUN_0071cd9c(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0061cdac | FUN_0071cdac */

void FUN_0071cdac(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x810979618f4359cd;
    *param_1 = *param_1 ^ 0x810979618f4359cd;
    param_1[3] = param_1[3] ^ 0x810979618f4359cd;
    param_1[2] = param_1[2] ^ 0x810979618f4359cd;
  }
  return;
}


/* ELF VA 0x0061cdd8 | FUN_0071cdd8 */

void FUN_0071cdd8(void)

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
  uStack_58 = 0xeaf4a661c1eae5d9;
  local_60 = 0xea55f80aad8f8d8b;
  uStack_48 = 0xebc2a7fba48f888b;
  uStack_50 = 0x1bfea65bc0dce4d9;
  uStack_38 = 0x3bcba766c1eae5d3;
  local_40 = 0xeaf5a66ec1ede5eb;
  if (((DAT_00989198 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989198), iVar2 != 0)) {
    FUN_0071ceb8(&DAT_00989ca0,&local_60);
                    /* try { // try from 0071ce7c to 0081ce7f has its CatchHandler @ 0071ceac */
    __cxa_atexit(FUN_0071d048,&DAT_00989ca0,&PTR_LOOP_008764b0);
                    /* try { // try from 0071ce80 to 0081cec3 has its CatchHandler @ 0071ccac */
    FUN_00850a04(&DAT_00989198);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061ceb8 | FUN_0071ceb8 */

void FUN_0071ceb8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x30] = 1;
                    /* try { // try from 0071cec4 to 0081cf73 has its CatchHandler @ 0071cec4
                       catch() { ... } // from try @ 0071cec4 with catch @ 0071cec4
                       catch() { ... } // from try @ 0071cfb8 with catch @ 0071cec4
                       catch() { ... } // from try @ 0071d070 with catch @ 0071cec4
                       catch() { ... } // from try @ 0071d128 with catch @ 0071cec4
                       catch() { ... } // from try @ 0071d190 with catch @ 0071cec4 */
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
                    /* try { // try from 0071cf74 to 0081cfb7 has its CatchHandler @ 0071d434 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 0071cfb8 to 0081d043 has its CatchHandler @ 0071cec4 */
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
                    /* try { // try from 0071d044 to 0081d06f has its CatchHandler @ 0071d430 */
  return;
}


/* ELF VA 0x0061d048 | FUN_0071d048 */

void FUN_0071d048(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0061d05c | FUN_0071d05c */

void FUN_0071d05c(void)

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
  
                    /* try { // try from 0071d070 to 0081d0fb has its CatchHandler @ 0071cec4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x5b7ef653714fad1f;
  local_70 = 0x657ffc53704fa41f;
  uStack_58 = 0x6e7ffd53794fac1f;
  uStack_60 = 0x6b7ff1537d4faf1f;
  uStack_48 = 0x93031427c947;
  local_50 = 0xa2e9233151fc8ef;
  uStack_3a = 0x43e6b7ea6db7befb;
  uStack_42 = 0xb1a;
  uStack_40 = 0x63361527c972;
  if (((DAT_009891b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009891b0), iVar2 != 0)) {
    FUN_0071d148(&DAT_0098a1d8,&local_70);
                    /* try { // try from 0071d0fc to 0081d127 has its CatchHandler @ 0071d42c */
    __cxa_atexit(FUN_0071d348,&DAT_0098a1d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009891b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061d148 | FUN_0071d148 */

void FUN_0071d148(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3e] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0071d18c to 0081d18f has its CatchHandler @ 0071d418 */
                    /* try { // try from 0071d190 to 0081d463 has its CatchHandler @ 0071cec4 */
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
  return;
}


/* ELF VA 0x0061d348 | FUN_0071d348 */

void FUN_0071d348(undefined8 *param_1)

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


/* ELF VA 0x0061d360 | FUN_0071d360 */

void FUN_0071d360(void)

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
  uStack_48 = 0x1d48ced8235520;
  local_50 = 0xb41d71cfd0236821;
  uStack_39 = 0xcda871109bb6d164;
  uStack_41 = 0xb8;
  uStack_40 = 0xbfb66b1d9681d1;
  if (((DAT_009891c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009891c8), iVar2 != 0)) {
    FUN_0071d440(&DAT_00989749,&local_50);
    __cxa_atexit(FUN_0071d548,&DAT_00989749,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009891c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061d440 | FUN_0071d440 */

void FUN_0071d440(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 0071d4bc with catch @ 0071d464 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0071d4ac to 0081d4bb has its CatchHandler @ 0071d4e8 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0071d4bc to 0081d4ff has its CatchHandler @ 0071d464 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 0071d4ac with catch @ 0071d4e8 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 0071d54c with catch @ 0071d500 */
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


/* ELF VA 0x0061d548 | FUN_0071d548 */

void FUN_0071d548(undefined8 *param_1)

{
                    /* try { // try from 0071d54c to 0081d633 has its CatchHandler @ 0071d500 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0061d55c | FUN_0071d55c */

void FUN_0071d55c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x1f;
    param_1[1] = param_1[1] ^ 0x1cdc31f65f3d5f1;
    *param_1 = *param_1 ^ 0x1cdc31f65f3d5f1;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0xcd;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xc3;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    param_1[2] = param_1[2] ^ 0x1cdc31f65f3d5f1;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x65f3d5f1;
  }
  return;
}


/* ELF VA 0x0061d5dc | FUN_0071d5dc */

void FUN_0071d5dc(void)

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
  uStack_58 = 0xfa3a9f89fa618fba;
  local_60 = 0xc03b9d89f261b2bb;
  uStack_48 = 0x8d4a0b6701dfd6;
  uStack_50 = 0xa553ffe29705df4b;
  uStack_39 = 0xeb43382ec36a1f14;
  local_41 = 0x19;
  uStack_40 = 0xa641362ec56c0e;
                    /* catch() { ... } // from try @ 0071d548 with catch @ 0071d61c */
  if (((DAT_009891e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009891e0), iVar2 != 0)) {
    FUN_0071d6bc(&DAT_00989c70,&local_60);
    __cxa_atexit(FUN_0071d844,&DAT_00989c70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009891e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0071d634 to 0081d6af has its CatchHandler @ 0071d634
                       catch() { ... } // from try @ 0071d634 with catch @ 0071d634
                       catch() { ... } // from try @ 0071d7a8 with catch @ 0071d634
                       catch() { ... } // from try @ 0071da94 with catch @ 0071d634
                       catch() { ... } // from try @ 0071def0 with catch @ 0071d634
                       catch() { ... } // from try @ 0071eab8 with catch @ 0071d634
                       catch() { ... } // from try @ 0071f4fc with catch @ 0071d634
                       catch() { ... } // from try @ 0071f6a8 with catch @ 0071d634
                       catch() { ... } // from try @ 0071f9a0 with catch @ 0071d634
                       catch() { ... } // from try @ 0071fdb8 with catch @ 0071d634
                       catch() { ... } // from try @ 0071fe9c with catch @ 0071d634
                       catch() { ... } // from try @ 0072000c with catch @ 0071d634
                       catch() { ... } // from try @ 00720848 with catch @ 0071d634 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061d6bc | FUN_0071d6bc */

void FUN_0071d6bc(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0071d71c to 0081d723 has its CatchHandler @ 00720bbc */
  param_1[10] = param_2[10];
                    /* try { // try from 0071d724 to 0081d72b has its CatchHandler @ 00720bb4 */
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0071d72c to 0081d72f has its CatchHandler @ 00720bac */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 0071d760 to 0081d773 has its CatchHandler @ 00720ba4 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0071d774 to 0081d783 has its CatchHandler @ 00720b9c */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0071d784 to 0081d78b has its CatchHandler @ 00720b94 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 0071d7a0 to 0081d7a7 has its CatchHandler @ 00720af0 */
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 0071d7a8 to 0081d8a7 has its CatchHandler @ 0071d634 */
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


/* ELF VA 0x0061d844 | FUN_0071d844 */

void FUN_0071d844(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0061d858 | FUN_0071d858 */

undefined * FUN_0071d858(void)

{
  int iVar1;
  
  if (((DAT_009891f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009891f0), iVar1 != 0)) {
    FUN_0071dbd4();
                    /* try { // try from 0071d8a8 to 0081d8c7 has its CatchHandler @ 00720c34 */
    FUN_00700f38(&DAT_009897ca);
    DAT_009891e8 = &DAT_009897ca;
    FUN_00850a04(&DAT_009891f0);
    return DAT_009891e8;
  }
  return DAT_009891e8;
}


/* ELF VA 0x0061d8f4 | FUN_0071d8f4 */

undefined8 * FUN_0071d8f4(void)

{
  int iVar1;
  
                    /* try { // try from 0071d90c to 0081d917 has its CatchHandler @ 00720b8c */
  if (((DAT_00989250 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989250), iVar1 != 0)) {
    FUN_0071e6d8();
    if (DAT_00989b7b != '\0') {
                    /* try { // try from 0071d954 to 0081d95b has its CatchHandler @ 00720ae4 */
      DAT_00989b7b = '\0';
      DAT_00989b50 = DAT_00989b50 ^ 0x331b5f3be9257109;
      DAT_00989b58 = DAT_00989b58 ^ 0x331b5f3be9257109;
      DAT_00989b78 = DAT_00989b78 ^ 9;
                    /* try { // try from 0071d97c to 0081d9b7 has its CatchHandler @ 00720c34 */
      DAT_00989b60 = DAT_00989b60 ^ 0x331b5f3be9257109;
      DAT_00989b68 = DAT_00989b68 ^ 0x331b5f3be9257109;
      DAT_00989b79 = DAT_00989b79 ^ 0x71;
      DAT_00989b70 = DAT_00989b70 ^ 0x331b5f3be9257109;
      DAT_00989b7a = DAT_00989b7a ^ 0x25;
    }
                    /* try { // try from 0071d9c0 to 0081d9c7 has its CatchHandler @ 00720ae0 */
    DAT_00989248 = &DAT_00989b50;
    FUN_00850a04(&DAT_00989250);
                    /* try { // try from 0071d9d8 to 0081d9db has its CatchHandler @ 00720c34 */
    return DAT_00989248;
  }
                    /* try { // try from 0071d91c to 0081d937 has its CatchHandler @ 00720c34 */
  return DAT_00989248;
}


/* ELF VA 0x0061da00 | FUN_0071da00 */

undefined * FUN_0071da00(void)

{
  int iVar1;
  
  if (((DAT_00989280 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989280), iVar1 != 0)) {
    FUN_0071ec98();
    FUN_0071ee74(&DAT_00989658);
    DAT_00989278 = &DAT_00989658;
                    /* try { // try from 0071da64 to 0081da7b has its CatchHandler @ 00720b7c */
    FUN_00850a04(&DAT_00989280);
    return DAT_00989278;
  }
  return DAT_00989278;
}


/* ELF VA 0x0061da9c | FUN_0071da9c */

undefined * FUN_0071da9c(void)

{
  int iVar1;
  
  if (((DAT_00989298 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989298), iVar1 != 0)) {
    FUN_0071eee0();
    FUN_0071f0d4(&DAT_0098970a);
    DAT_00989290 = &DAT_0098970a;
    FUN_00850a04(&DAT_00989298);
    return DAT_00989290;
  }
  return DAT_00989290;
}


/* ELF VA 0x0061db38 | FUN_0071db38 */

undefined * FUN_0071db38(void)

{
  int iVar1;
  
  if (((DAT_009892b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009892b0), iVar1 != 0)) {
    FUN_0071f14c();
    FUN_0071f380(&DAT_00989a29);
    DAT_009892a8 = &DAT_00989a29;
    FUN_00850a04(&DAT_009892b0);
    return DAT_009892a8;
  }
  return DAT_009892a8;
}


/* ELF VA 0x0061dbd4 | FUN_0071dbd4 */

void FUN_0071dbd4(void)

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
  uStack_48 = 0xc46dc298202111e0;
  local_50 = 0xc86dfb9928212ce1;
  uStack_38 = 0x7dd12820ef94e550;
  uStack_40 = 0x109d110fe990dc11;
  if (((DAT_009891f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009891f8), iVar2 != 0)) {
    FUN_00700e18(&DAT_009897ca,&local_50);
                    /* try { // try from 0071dc70 to 0081dc77 has its CatchHandler @ 00720a24 */
    __cxa_atexit(FUN_00700f28,&DAT_009897ca,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009891f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061dcac | FUN_0071dcac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0071dcac(void)

{
  int iVar1;
  
                    /* try { // try from 0071dce8 to 0081dcf3 has its CatchHandler @ 00720a70 */
  if (((DAT_00989208 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989208), iVar1 != 0)) {
                    /* try { // try from 0071dcf4 to 0081dd03 has its CatchHandler @ 00720a58 */
    FUN_0071dda0();
    if (DAT_00989fd5 != '\0') {
      DAT_00989fd5 = '\0';
                    /* try { // try from 0071dd34 to 0081dd3b has its CatchHandler @ 00720a40 */
      _DAT_00989fa0 = _DAT_00989fa0 ^ 0x8373ad4dbdc90b71;
      uRam0000000000989fa8 = uRam0000000000989fa8 ^ 0x8373ad4dbdc90b71;
      _DAT_00989fb0 = _DAT_00989fb0 ^ 0x8373ad4dbdc90b71;
      uRam0000000000989fb8 = uRam0000000000989fb8 ^ 0x8373ad4dbdc90b71;
      DAT_00989fd4 = DAT_00989fd4 ^ 0x4d;
      _DAT_00989fc0 = _DAT_00989fc0 ^ 0x8373ad4dbdc90b71;
      uRam0000000000989fc8 = uRam0000000000989fc8 ^ 0x8373ad4dbdc90b71;
      DAT_00989fd0 = DAT_00989fd0 ^ 0xbdc90b71;
    }
                    /* try { // try from 0071dd64 to 0081dd6b has its CatchHandler @ 00720a34 */
    DAT_00989200 = &DAT_00989fa0;
                    /* try { // try from 0071dd6c to 0081dd7b has its CatchHandler @ 00720ac4 */
    FUN_00850a04(&DAT_00989208);
    return DAT_00989200;
  }
  return DAT_00989200;
}


/* ELF VA 0x0061dda0 | FUN_0071dda0 */

void FUN_0071dda0(void)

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
                    /* try { // try from 0071ddbc to 0081ddef has its CatchHandler @ 00720b64 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x5353119d0319b1a1;
  local_60 = 0xba2159d06198aa0;
  uStack_48 = 0x3a21d9d02192bcf;
  uStack_50 = 0x53c07df36d74dbcd;
  uStack_38 = 0x9d03198ba0;
  local_40 = 0x1a2189d0119bba1;
  uStack_33 = 0xce531f;
  uStack_30 = 0x4de58f7f10;
                    /* try { // try from 0071de20 to 0081de23 has its CatchHandler @ 00720aa4 */
  if (((DAT_00989210 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989210), iVar2 != 0)) {
    FUN_0071de8c(&DAT_00989fa0,&local_60);
                    /* try { // try from 0071de34 to 0081de67 has its CatchHandler @ 00720b60 */
    __cxa_atexit(FUN_0071e044,&DAT_00989fa0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989210);
  }
                    /* try { // try from 0071ddf8 to 0081ddff has its CatchHandler @ 00720a2c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0071de00 to 0081de0f has its CatchHandler @ 00720aac */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061de8c | FUN_0071de8c */

void FUN_0071de8c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x35] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0071deac to 0081deaf has its CatchHandler @ 00720a9c */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0071ded0 to 0081deeb has its CatchHandler @ 00720a94 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 0071deec to 0081deef has its CatchHandler @ 00720a8c */
  param_1[10] = param_2[10];
                    /* try { // try from 0071def0 to 0081df4b has its CatchHandler @ 0071d634 */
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
                    /* try { // try from 0071df4c to 0081df73 has its CatchHandler @ 00720b50 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 0071df80 to 0081df87 has its CatchHandler @ 00720b58 */
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 0071df8c to 0081df97 has its CatchHandler @ 00720b48 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 0071dfb4 to 0081dfc3 has its CatchHandler @ 00720b40 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 0071dfd0 to 0081e02b has its CatchHandler @ 00720c0c */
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


/* ELF VA 0x0061e044 | FUN_0071e044 */

void FUN_0071e044(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x2d) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 0071e058 to 0081e05f has its CatchHandler @ 00720c0c */
  return;
}


/* ELF VA 0x0061e05c | FUN_0071e05c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0071e05c(void)

{
  int iVar1;
  
                    /* try { // try from 0071e060 to 0081e063 has its CatchHandler @ 00720b38 */
                    /* try { // try from 0071e098 to 0081e09b has its CatchHandler @ 00720b30 */
                    /* try { // try from 0071e09c to 0081e0a7 has its CatchHandler @ 00720b28 */
  if (((DAT_00989220 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989220), iVar1 != 0)) {
    FUN_0071e150();
    if (DAT_0098a015 != '\0') {
      DAT_0098a015 = '\0';
      _DAT_00989fe0 = _DAT_00989fe0 ^ 0x29b373e58fe16903;
      uRam0000000000989fe8 = uRam0000000000989fe8 ^ 0x29b373e58fe16903;
      _DAT_00989ff0 = _DAT_00989ff0 ^ 0x29b373e58fe16903;
      uRam0000000000989ff8 = uRam0000000000989ff8 ^ 0x29b373e58fe16903;
      DAT_0098a014 = DAT_0098a014 ^ 0xe5;
      _DAT_0098a000 = _DAT_0098a000 ^ 0x29b373e58fe16903;
      uRam000000000098a008 = uRam000000000098a008 ^ 0x29b373e58fe16903;
      DAT_0098a010 = DAT_0098a010 ^ 0x8fe16903;
    }
    DAT_00989218 = &DAT_00989fe0;
    FUN_00850a04(&DAT_00989220);
    return DAT_00989218;
  }
  return DAT_00989218;
}


/* ELF VA 0x0061e150 | FUN_0071e150 */

void FUN_0071e150(void)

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
  uStack_58 = 0xf993cf353131d3d3;
  local_60 = 0xa162cb353431e8d2;
  uStack_48 = 0x9663535c5f6ab8be;
  uStack_50 = 0xf90ea35d5f5ab9b7;
  uStack_38 = 0x340d30dcd3;
  local_40 = 0x9563c3350f30d9d3;
  uStack_33 = 0x6493f3;
  uStack_30 = 0xe5d7a71d62;
                    /* try { // try from 0071e19c to 0081e1ab has its CatchHandler @ 00720c70 */
  if (((DAT_00989228 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989228), iVar2 != 0)) {
                    /* try { // try from 0071e1e0 to 0081e1e7 has its CatchHandler @ 00720c54 */
    FUN_0071e23c(&DAT_00989fe0,&local_60);
                    /* try { // try from 0071e1f8 to 0081e427 has its CatchHandler @ 00720c70 */
    __cxa_atexit(FUN_0071e3f4,&DAT_00989fe0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989228);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061e23c | FUN_0071e23c */

void FUN_0071e23c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0061e3f4 | FUN_0071e3f4 */

void FUN_0071e3f4(undefined8 *param_1)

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


/* ELF VA 0x0061e40c | FUN_0071e40c */

void FUN_0071e40c(void)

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
  uStack_48 = 0xded23851cb90ef0f;
  local_50 = 0xde736b3aaef5825d;
  uStack_38 = 0x3ec9b35d515ec0;
  uStack_40 = 0x2fd8386bcaa6ee0f;
  local_31 = 0x6e;
  uStack_30 = 0x53858a72575af9;
  if (((DAT_00989240 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989240), iVar2 != 0)) {
    FUN_0071e4ec(&DAT_00989a77,&local_50);
    __cxa_atexit(FUN_0071e634,&DAT_00989a77,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989240);
  }
                    /* try { // try from 0071e454 to 0081e45b has its CatchHandler @ 00720be4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061e4ec | FUN_0071e4ec */

void FUN_0071e4ec(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0071e5f0 to 0081e5f7 has its CatchHandler @ 00720c70 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 0071e630 to 0081e637 has its CatchHandler @ 00720bcc */
  return;
}


/* ELF VA 0x0061e634 | FUN_0071e634 */

void FUN_0071e634(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0061e648 | FUN_0071e648 */

void FUN_0071e648(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xeb;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xe9;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x53;
    param_1[1] = param_1[1] ^ 0xf53e9eb1b253f8d;
    *param_1 = *param_1 ^ 0xf53e9eb1b253f8d;
    param_1[3] = param_1[3] ^ 0xf53e9eb1b253f8d;
    param_1[2] = param_1[2] ^ 0xf53e9eb1b253f8d;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x1b253f8d;
  }
  return;
}


/* ELF VA 0x0061e6c0 | FUN_0071e6c0 */

void FUN_0071e6c0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0061e6d8 | FUN_0071e6d8 */

void FUN_0071e6d8(void)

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
                    /* try { // try from 0071e710 to 0081e8a3 has its CatchHandler @ 00720b24 */
  uStack_58 = 0xbccaefeb54f5f1d8;
  local_60 = 0x86cbedeb5cf5ccd9;
  uStack_48 = 0x95a1b4;
  uStack_50 = 0xe3a38f803991a129;
  uStack_3d = 0x251d685a693a4f88;
  local_45 = 0x756f3e76c9;
  uStack_40 = 0x485151;
  if (((DAT_00989258 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989258), iVar2 != 0)) {
    FUN_0071e7b8(&DAT_00989b50,&local_60);
    __cxa_atexit(FUN_0071e920,&DAT_00989b50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989258);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061e7b8 | FUN_0071e7b8 */

void FUN_0071e7b8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2b] = 1;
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
  return;
}


/* ELF VA 0x0061e920 | FUN_0071e920 */

void FUN_0071e920(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0061e934 | FUN_0071e934 */

void FUN_0071e934(void)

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
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xdc272894cdddd4b7;
  local_60 = 0x47cdf103076c2647;
  uStack_48 = 0xbbe7;
  uStack_50 = 0xb64279faa32ddeb7;
  uStack_3e = 0x6bd7b74d79c4a28e;
  local_46 = 0xb74779f2a3b8;
  uStack_40 = 0xbad8;
  uStack_78 = 0xe7261c95c7dddfb7;
  local_80 = 0xd9271695c6ddd6b7;
  uStack_68 = 0xde272294cfdddeb7;
  uStack_70 = 0xd7271b95cbddddb7;
  if (((DAT_00989270 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989270), iVar2 != 0)) {
    FUN_0071ea20(&DAT_0098a338,&local_80);
    __cxa_atexit(FUN_0071ec80,&DAT_0098a338,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989270);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061ea20 | FUN_0071ea20 */

void FUN_0071ea20(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4a] = 1;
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
                    /* try { // try from 0071ea9c to 0081eab7 has its CatchHandler @ 00720c70 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 0071eab8 to 0081eb27 has its CatchHandler @ 0071d634 */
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
                    /* try { // try from 0071eb28 to 0081ef1f has its CatchHandler @ 00720c70 */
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
  return;
}


/* ELF VA 0x0061ec80 | FUN_0071ec80 */

void FUN_0071ec80(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x42) = 0;
  *(undefined8 *)((long)param_1 + 0x3a) = 0;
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


/* ELF VA 0x0061ec98 | FUN_0071ec98 */

void FUN_0071ec98(void)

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
  uStack_48 = 0x9badb2;
  local_50 = 0x526f9f45109b90b3;
  uStack_3d = 0x4b5b0d829f75d3d1;
  uStack_45 = 0x5e6fa64418;
  uStack_40 = 0x2a6043;
  if (((DAT_00989288 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989288), iVar2 != 0)) {
    FUN_0071ed78(&DAT_00989658,&local_50);
    __cxa_atexit(FUN_0071ee60,&DAT_00989658,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989288);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061ed78 | FUN_0071ed78 */

void FUN_0071ed78(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0061ee60 | FUN_0071ee60 */

void FUN_0071ee60(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0061ee74 | FUN_0071ee74 */

void FUN_0071ee74(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 99;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x2d;
    param_1[1] = param_1[1] ^ 0xe7bf2d95a54b2d63;
    *param_1 = *param_1 ^ 0xe7bf2d95a54b2d63;
    param_1[2] = param_1[2] ^ 0xe7bf2d95a54b2d63;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x4b;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x0061eee0 | FUN_0071eee0 */

void FUN_0071eee0(void)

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
  uStack_48 = 0x897f5e23185;
  local_50 = 0xc29f5bfc90875cd7;
  uStack_3a = 0xd9756323804a3334;
  uStack_42 = 0xc23e;
  uStack_40 = 0x8adf4d43085;
  if (((DAT_009892a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009892a0), iVar2 != 0)) {
    FUN_0071efc0(&DAT_0098970a,&local_50);
    __cxa_atexit(FUN_0071f0c0,&DAT_0098970a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009892a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061efc0 | FUN_0071efc0 */

void FUN_0071efc0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0061f0c0 | FUN_0071f0c0 */

void FUN_0071f0c0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0061f0d4 | FUN_0071f0d4 */

void FUN_0071f0d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x13bfd92d2557e107;
    *param_1 = *param_1 ^ 0x13bfd92d2557e107;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x2d;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xd9;
    param_1[2] = param_1[2] ^ 0x13bfd92d2557e107;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x2557e107;
  }
  return;
}


/* ELF VA 0x0061f14c | FUN_0071f14c */

void FUN_0071f14c(void)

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
  uStack_48 = 0xeb4711f142db5d4;
  local_50 = 0x34b5731f1c2d88d5;
  uStack_38 = 0xa082894de5b8;
  uStack_40 = 0x51dd11747949e525;
  local_32 = 0xc711;
  uStack_30 = 0xc1b9c798155d;
  if (((DAT_009892b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009892b8), iVar2 != 0)) {
    FUN_0071f22c(&DAT_00989a29,&local_50);
    __cxa_atexit(FUN_0071f36c,&DAT_00989a29,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009892b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061f22c | FUN_0071f22c */

void FUN_0071f22c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0061f36c | FUN_0071f36c */

void FUN_0071f36c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0061f380 | FUN_0071f380 */

void FUN_0071f380(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xcf;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xc1;
    param_1[1] = param_1[1] ^ 0x8165c1cfa9fd3505;
    *param_1 = *param_1 ^ 0x8165c1cfa9fd3505;
    param_1[3] = param_1[3] ^ 0x8165c1cfa9fd3505;
    param_1[2] = param_1[2] ^ 0x8165c1cfa9fd3505;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xa9fd3505;
  }
  return;
}


/* ELF VA 0x0061f3e0 | FUN_0071f3e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0071f3e0(void)

{
  int iVar1;
  
  if (((DAT_009892c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009892c8), iVar1 != 0)) {
    FUN_0071f6c4();
    if (DAT_0098a2e7 != '\0') {
      _DAT_0098a2a0 = _DAT_0098a2a0 ^ 0x53e3576943d5e9a7;
      uRam000000000098a2a8 = uRam000000000098a2a8 ^ 0x53e3576943d5e9a7;
                    /* try { // try from 0071f468 to 0081f497 has its CatchHandler @ 00720c58 */
      _DAT_0098a2b0 = _DAT_0098a2b0 ^ 0x53e3576943d5e9a7;
      uRam000000000098a2b8 = uRam000000000098a2b8 ^ 0x53e3576943d5e9a7;
      DAT_0098a2e4 = DAT_0098a2e4 ^ 0x69;
      DAT_0098a2e5 = DAT_0098a2e5 ^ 0x57;
      DAT_0098a2e6 = DAT_0098a2e6 ^ 0xe3;
      DAT_0098a2e7 = '\0';
      DAT_0098a2e0 = DAT_0098a2e0 ^ 0x43d5e9a7;
      _DAT_0098a2c0 = _DAT_0098a2c0 ^ 0x53e3576943d5e9a7;
      uRam000000000098a2c8 = uRam000000000098a2c8 ^ 0x53e3576943d5e9a7;
      _DAT_0098a2d0 = _DAT_0098a2d0 ^ 0x53e3576943d5e9a7;
      uRam000000000098a2d8 = uRam000000000098a2d8 ^ 0x53e3576943d5e9a7;
    }
    DAT_009892c0 = &DAT_0098a2a0;
    FUN_00850a04(&DAT_009892c8);
    return DAT_009892c0;
  }
  return DAT_009892c0;
}


/* ELF VA 0x0061f4f4 | FUN_0071f4f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0071f4f4(void)

{
  int iVar1;
  
                    /* try { // try from 0071f4fc to 0081f5c7 has its CatchHandler @ 0071d634 */
  if (((DAT_009892e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009892e0), iVar1 != 0)) {
    FUN_0071fa10();
    if (DAT_00989dd1 != '\0') {
      DAT_00989dd1 = '\0';
      _DAT_00989da0 = _DAT_00989da0 ^ 0x7638735893bd55d;
      uRam0000000000989da8 = uRam0000000000989da8 ^ 0x7638735893bd55d;
      _DAT_00989db0 = _DAT_00989db0 ^ 0x7638735893bd55d;
      uRam0000000000989db8 = uRam0000000000989db8 ^ 0x7638735893bd55d;
      _DAT_00989dc0 = _DAT_00989dc0 ^ 0x7638735893bd55d;
      uRam0000000000989dc8 = uRam0000000000989dc8 ^ 0x7638735893bd55d;
      DAT_00989dd0 = DAT_00989dd0 ^ 0x5d;
    }
    DAT_009892d8 = &DAT_00989da0;
    FUN_00850a04(&DAT_009892e0);
    return DAT_009892d8;
  }
  return DAT_009892d8;
}


/* ELF VA 0x0061f5d0 | FUN_0071f5d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0071f5d0(void)

{
  int iVar1;
  
  if (((DAT_009892f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009892f8), iVar1 != 0)) {
    FUN_0071fca8();
    if (DAT_0098a055 != '\0') {
      DAT_0098a055 = '\0';
      _DAT_0098a020 = _DAT_0098a020 ^ 0x297b45a773fb0941;
      uRam000000000098a028 = uRam000000000098a028 ^ 0x297b45a773fb0941;
      _DAT_0098a030 = _DAT_0098a030 ^ 0x297b45a773fb0941;
      uRam000000000098a038 = uRam000000000098a038 ^ 0x297b45a773fb0941;
      DAT_0098a054 = DAT_0098a054 ^ 0xa7;
      _DAT_0098a040 = _DAT_0098a040 ^ 0x297b45a773fb0941;
      uRam000000000098a048 = uRam000000000098a048 ^ 0x297b45a773fb0941;
      DAT_0098a050 = DAT_0098a050 ^ 0x73fb0941;
    }
    DAT_009892f0 = &DAT_0098a020;
    FUN_00850a04(&DAT_009892f8);
                    /* try { // try from 0071f6a0 to 0081f6a7 has its CatchHandler @ 00720bdc */
                    /* try { // try from 0071f6a8 to 0081f6cb has its CatchHandler @ 0071d634 */
    return DAT_009892f0;
  }
  return DAT_009892f0;
}


/* ELF VA 0x0061f6c4 | FUN_0071f6c4 */

void FUN_0071f6c4(void)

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
  
                    /* try { // try from 0071f6cc to 0081f6db has its CatchHandler @ 00720bf4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0071f6f4 to 0081f727 has its CatchHandler @ 00720c1c */
  uStack_48 = 0xd23277eb9265391b;
  local_50 = 0x836386d793513887;
  uStack_38 = 0x8c1949fd055a77;
  uStack_40 = 0xed33d7b8f3056b76;
  local_31 = 0x21;
  uStack_30 = 0xe327080eb988ca;
  uStack_68 = 0xd332e2b9f7055d77;
  local_70 = 0xed33e8b9f6055477;
  uStack_58 = 0xea33dcb8ff055c77;
  uStack_60 = 0xe333e5b9fb055f77;
  if (((DAT_009892d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009892d0), iVar2 != 0)) {
    FUN_0071f7b0(&DAT_0098a2a0,&local_70);
                    /* try { // try from 0071f76c to 0081f81f has its CatchHandler @ 00720c70 */
    __cxa_atexit(FUN_0071f9f8,&DAT_0098a2a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009892d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061f7b0 | FUN_0071f7b0 */

void FUN_0071f7b0(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0071f840 to 0081f843 has its CatchHandler @ 0072099c */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0071f878 to 0081f87b has its CatchHandler @ 0072098c */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 0071f8ac to 0081f99f has its CatchHandler @ 00720c70 */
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
                    /* try { // try from 0071f9a0 to 0081fa13 has its CatchHandler @ 0071d634 */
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


/* ELF VA 0x0061f9f8 | FUN_0071f9f8 */

void FUN_0071f9f8(undefined8 *param_1)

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


/* ELF VA 0x0061fa10 | FUN_0071fa10 */

void FUN_0071fa10(void)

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
  
                    /* try { // try from 0071fa14 to 0081fa1f has its CatchHandler @ 00720c70 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xd6e2568f598e05df;
  local_60 = 0xd64305e43ceb688d;
  uStack_48 = 0x87b237e50bea548c;
  uStack_50 = 0x27e856b558b804df;
  uStack_38 = 0x7702ca59e856a732;
  local_40 = 0x494339e53aeb6b8d;
  local_30 = 0x5d;
  if (((DAT_009892e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009892e8), iVar2 != 0)) {
    FUN_0071faf8(&DAT_00989da0,&local_60);
    __cxa_atexit(FUN_0071fc90,&DAT_00989da0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009892e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061faf8 | FUN_0071faf8 */

void FUN_0071faf8(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0071fafc to 0081fb07 has its CatchHandler @ 0072097c */
  param_1[0x31] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0071fb34 to 0081fb37 has its CatchHandler @ 007209cc */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0071fb78 to 0081fb7b has its CatchHandler @ 007209bc */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 0071fbb8 to 0081fbc3 has its CatchHandler @ 007209ac */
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
                    /* try { // try from 0071fc08 to 0081fc0b has its CatchHandler @ 0072096c */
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
                    /* try { // try from 0071fc84 to 0081fc87 has its CatchHandler @ 00720a18 */
  param_1[0x30] = param_2[0x30];
  return;
}


/* ELF VA 0x0061fc90 | FUN_0071fc90 */

void FUN_0071fc90(undefined8 *param_1)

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


/* ELF VA 0x0061fca8 | FUN_0071fca8 */

void FUN_0071fca8(void)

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
  uStack_58 = 0xa6aaf577ce2b8990;
  local_60 = 0x9cabf777c62bb491;
  uStack_48 = 0xabaac476534bd9fc;
  uStack_50 = 0xf9c3951ca34fd961;
  uStack_38 = 0xc83ddbb791;
  local_40 = 0x9aabfb77f32ab991;
  uStack_33 = 0x481637;
  uStack_30 = 0xa7039a442d;
                    /* try { // try from 0071fd24 to 0081fd2b has its CatchHandler @ 00720a14 */
  if (((DAT_00989300 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989300), iVar2 != 0)) {
                    /* try { // try from 0071fd2c to 0081fd2f has its CatchHandler @ 00720b20 */
                    /* try { // try from 0071fd30 to 0081fd67 has its CatchHandler @ 00720a78 */
    FUN_0071fd94(&DAT_0098a020,&local_60);
    __cxa_atexit(FUN_0071ff4c,&DAT_0098a020,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989300);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0061fd94 | FUN_0071fd94 */

void FUN_0071fd94(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x35] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0071fdb0 to 0081fdb7 has its CatchHandler @ 00720a7c */
  param_1[2] = param_2[2];
                    /* try { // try from 0071fdb8 to 0081fe17 has its CatchHandler @ 0071d634 */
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
                    /* try { // try from 0071fe18 to 0081fe1f has its CatchHandler @ 00720a08 */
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
                    /* try { // try from 0071fe94 to 0081fe9b has its CatchHandler @ 00720a3c */
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 0071fe9c to 0081fec3 has its CatchHandler @ 0071d634 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 0071fec4 to 0081ff07 has its CatchHandler @ 00720b08 */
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
                    /* try { // try from 0071ff18 to 0081ff1b has its CatchHandler @ 00720b20 */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* try { // try from 0071ff38 to 0081ff67 has its CatchHandler @ 00720b04 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  return;
}


/* ELF VA 0x0061ff4c | FUN_0071ff4c */

void FUN_0071ff4c(undefined8 *param_1)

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


/* ELF VA 0x0061ff64 | FUN_0071ff64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0071ff64(void)

{
  int iVar1;
  
                    /* try { // try from 0071ff94 to 0081ff9b has its CatchHandler @ 00720b04 */
  if (((DAT_00989318 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989318), iVar1 != 0)) {
                    /* try { // try from 0071ff9c to 0081ffa7 has its CatchHandler @ 00720be0 */
    DAT_0098a5b0 = 0xb4843db10e837d4d;
    DAT_0098a5a8 = 0x858538b10183e5a7;
    DAT_0098a5c0._0_4_ = 0x61d38cc2;
    DAT_0098a5b8 = 0xe5ea53410483e6a7;
    ram0x0098a5cc = 0xb1e38dcde5d452e2;
    DAT_0098a5c0._4_4_ = 0xe5e253d4;
    DAT_0098a5c8._0_4_ = 0x60ec8dc7;
    DAT_0098a5d4 = 1;
    DAT_0098a570 = 0xb58436b10583e9a7;
    DAT_0098a568 = 0x8b853cb10483e0a7;
    DAT_0098a580 = 0x80853db10d83e8a7;
    DAT_0098a578 = 0x858531b10983eba7;
    DAT_0098a590 = 0xe5e053e160eb8dff;
    DAT_0098a588 = 0xe4d452d161d38c57;
    DAT_0098a5a0 = 0xb58436b13382eda7;
    DAT_0098a598 = 0x8985a3d461eb8dca;
    __cxa_atexit(FUN_0071fffc,&DAT_0098a568,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989318);
    return;
  }
                    /* try { // try from 0071ff80 to 0081ff8f has its CatchHandler @ 00720a10 */
  return;
}


/* ELF VA 0x0061fffc | FUN_0071fffc */

void FUN_0071fffc(undefined8 *param_1)

{
                    /* try { // try from 00720004 to 0082000b has its CatchHandler @ 00720be8 */
  *(undefined8 *)((long)param_1 + 100) = 0;
  *(undefined8 *)((long)param_1 + 0x5c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 0072000c to 00820243 has its CatchHandler @ 0071d634 */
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


/* ELF VA 0x00620018 | FUN_00720018 */

void FUN_00720018(void)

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
  uStack_68 = 0xca1bf74174b17778;
  local_70 = 0xca1bfb417cb14a79;
  uStack_58 = 0xca1bcb40e9df2712;
  uStack_60 = 0xaf4a982919e62689;
  uStack_48 = 0x992d19417778;
  local_50 = 0xfc1acb4048b04d79;
  uStack_3a = 0x492119da2719af73;
  uStack_42 = 0xae7b;
  uStack_40 = 0x991118d4272b;
  if (((DAT_00989330 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989330), iVar2 != 0)) {
    FUN_00720104(&DAT_0098a218,&local_70);
    __cxa_atexit(FUN_00720304,&DAT_0098a218,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989330);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00620104 | FUN_00720104 */

void FUN_00720104(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00720244 to 0082024b has its CatchHandler @ 00720a00 */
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
                    /* try { // try from 007202d8 to 008202df has its CatchHandler @ 00720c34 */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  return;
}


/* ELF VA 0x00620304 | FUN_00720304 */

void FUN_00720304(undefined8 *param_1)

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


/* ELF VA 0x0062031c | FUN_0072031c */

void FUN_0072031c(void)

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
                    /* try { // try from 0072033c to 0082034b has its CatchHandler @ 007209f0 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x56a9b3cfd9a1ef83;
  local_60 = 0x3cc9e2a2b151d682;
  uStack_48 = 0xa7abb3cdd93a81e3;
  uStack_50 = 0x57a1b3f3d83481d1;
  uStack_38 = 0x57a9b3ccd93381ed;
  local_40 = 0x5798b253bc51ec83;
  local_30 = 0x93f81e8;
                    /* try { // try from 00720394 to 0082039b has its CatchHandler @ 007209e0 */
                    /* try { // try from 0072039c to 008203a3 has its CatchHandler @ 007209f8 */
  if (((DAT_00989348 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989348), iVar2 != 0)) {
    FUN_0072040c(&DAT_00989f20,&local_60);
                    /* try { // try from 007203bc to 008203c3 has its CatchHandler @ 00720c14 */
    __cxa_atexit(FUN_007205bc,&DAT_00989f20,&PTR_LOOP_008764b0);
                    /* try { // try from 007203d8 to 008203df has its CatchHandler @ 00720bec */
    FUN_00850a04(&DAT_00989348);
  }
                    /* try { // try from 00720374 to 0082037b has its CatchHandler @ 007209f8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00720380 to 0082038f has its CatchHandler @ 007209e8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0062040c | FUN_0072040c */

void FUN_0072040c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x34] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00720420 to 00820423 has its CatchHandler @ 00720930 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 00720458 to 00820467 has its CatchHandler @ 00720958 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 00720494 to 0082049f has its CatchHandler @ 0072091c */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 007204d0 to 008204d3 has its CatchHandler @ 00720aec */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 007204e4 to 008204e7 has its CatchHandler @ 00720908 */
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
                    /* try { // try from 007205ac to 008205af has its CatchHandler @ 007208f4 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  return;
}


/* ELF VA 0x006205bc | FUN_007205bc */

void FUN_007205bc(undefined8 *param_1)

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


/* ELF VA 0x006205d4 | FUN_007205d4 */

void FUN_007205d4(void)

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
  uStack_68 = 0x316b6fb35e26fd47;
  local_70 = 0x54070b436227ff47;
  uStack_58 = 0xc1676f280f47972f;
  uStack_60 = 0x31576e260f759627;
  uStack_48 = 0x9723;
  local_50 = 0x31f70a436227f547;
  uStack_3e = 0x4727316a6f2d0f40;
  uStack_46 = 0x31686f230f4f;
  uStack_40 = 0x9727;
                    /* try { // try from 0072064c to 00820653 has its CatchHandler @ 00720a7c */
  if (((DAT_00989360 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989360), iVar2 != 0)) {
                    /* try { // try from 00720664 to 00820667 has its CatchHandler @ 007208e0 */
    FUN_007206c0(&DAT_0098a158,&local_70);
    __cxa_atexit(FUN_007208a0,&DAT_0098a158,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989360);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006206c0 | FUN_007206c0 */

void FUN_007206c0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 007206dc to 008206df has its CatchHandler @ 007208b8 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 00720718 to 0082071b has its CatchHandler @ 007208a8 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 00720758 to 0082075f has its CatchHandler @ 00720a3c */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 00720770 to 00820773 has its CatchHandler @ 00720898 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 007207ac to 008207af has its CatchHandler @ 00720884 */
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
                    /* try { // try from 00720844 to 00820847 has its CatchHandler @ 00720870 */
                    /* try { // try from 00720848 to 00820cb3 has its CatchHandler @ 0071d634 */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* catch() { ... } // from try @ 00720844 with catch @ 00720870 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* catch() { ... } // from try @ 007207ac with catch @ 00720884 */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
                    /* catch() { ... } // from try @ 00720770 with catch @ 00720898 */
  param_1[0x39] = param_2[0x39];
  return;
}


/* ELF VA 0x006208a0 | FUN_007208a0 */

void FUN_007208a0(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 00720718 with catch @ 007208a8 */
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


/* ELF VA 0x006208b8 | FUN_007208b8 */

void FUN_007208b8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined5 uStack_48;
  undefined3 uStack_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
                    /* catch() { ... } // from try @ 007206a4 with catch @ 007208cc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x3bd94ca725;
                    /* catch() { ... } // from try @ 00720664 with catch @ 007208e0 */
  local_50 = 0x78a19cbe74da625;
                    /* catch() { ... } // from try @ 007205ac with catch @ 007208f4 */
  uStack_3b = 0x1b37f47e80e92b8b;
  uStack_43 = 0xea3ecc;
  uStack_40 = 0x622be97c98;
                    /* catch() { ... } // from try @ 00720420 with catch @ 00720930 */
  if (((DAT_00989378 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989378), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 007203f0 with catch @ 00720944 */
    FUN_00720998(&DAT_009896af,&local_50);
                    /* catch() { ... } // from try @ 00720458 with catch @ 00720958 */
    __cxa_atexit(FUN_00720a90,&DAT_009896af,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989378);
  }
                    /* catch() { ... } // from try @ 007204e4 with catch @ 00720908 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00720494 with catch @ 0072091c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00620998 | FUN_00720998 */

void FUN_00720998(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0071f840 with catch @ 0072099c */
  param_1[0x1d] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0071fbb8 with catch @ 007209ac */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 0071fb78 with catch @ 007209bc */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 0071fb34 with catch @ 007209cc */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 00720394 with catch @ 007209e0 */
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 00720380 with catch @ 007209e8 */
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 0072033c with catch @ 007209f0 */
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 00720374 with catch @ 007209f8
                       catch() { ... } // from try @ 0072039c with catch @ 007209f8 */
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 00720244 with catch @ 00720a00 */
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 0071fe18 with catch @ 00720a08 */
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 0071ff80 with catch @ 00720a10 */
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 0071fd24 with catch @ 00720a14 */
                    /* catch() { ... } // from try @ 0071fc84 with catch @ 00720a18 */
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 0071d6b0 with catch @ 00720a1c */
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 0071dc70 with catch @ 00720a24 */
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 0071ddf8 with catch @ 00720a2c */
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 0071dd64 with catch @ 00720a34 */
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 0071fe94 with catch @ 00720a3c
                       catch() { ... } // from try @ 00720758 with catch @ 00720a3c */
                    /* catch() { ... } // from try @ 0071dd34 with catch @ 00720a40 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 0071dcf4 with catch @ 00720a58 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 0071dce8 with catch @ 00720a70 */
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 0071fd30 with catch @ 00720a78 */
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 0071fdb0 with catch @ 00720a7c
                       catch() { ... } // from try @ 0072064c with catch @ 00720a7c */
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 0071e044 with catch @ 00720a84 */
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 0071deec with catch @ 00720a8c */
  return;
}


/* ELF VA 0x00620a90 | FUN_00720a90 */

void FUN_00720a90(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0071ded0 with catch @ 00720a94 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
                    /* catch() { ... } // from try @ 0071deac with catch @ 00720a9c */
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00620aa4 | FUN_00720aa4 */

void FUN_00720aa4(ulong *param_1)

{
                    /* catch() { ... } // from try @ 0071dd8c with catch @ 00720aa8 */
                    /* catch() { ... } // from try @ 0071de00 with catch @ 00720aac */
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
                    /* catch() { ... } // from try @ 0071dd6c with catch @ 00720ac4 */
                    /* catch() { ... } // from try @ 0071da84 with catch @ 00720adc */
                    /* catch() { ... } // from try @ 0071d9c0 with catch @ 00720ae0 */
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
                    /* catch() { ... } // from try @ 0071d954 with catch @ 00720ae4 */
                    /* catch() { ... } // from try @ 007204d0 with catch @ 00720aec */
                    /* catch() { ... } // from try @ 0071d7a0 with catch @ 00720af0 */
    param_1[1] = param_1[1] ^ 0x855bab1b599d19f5;
    *param_1 = *param_1 ^ 0x855bab1b599d19f5;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x1b;
    param_1[2] = param_1[2] ^ 0x855bab1b599d19f5;
                    /* catch() { ... } // from try @ 0071ff38 with catch @ 00720b04
                       catch() { ... } // from try @ 0071ff94 with catch @ 00720b04 */
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x599d19f5;
  }
                    /* catch() { ... } // from try @ 0071fec4 with catch @ 00720b08 */
  return;
}


/* ELF VA 0x00620b0c | FUN_00720b0c */

undefined * FUN_00720b0c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0071fca8 with catch @ 00720b20
                       catch() { ... } // from try @ 0071fd2c with catch @ 00720b20
                       catch() { ... } // from try @ 0071ff18 with catch @ 00720b20 */
                    /* catch() { ... } // from try @ 0071e710 with catch @ 00720b24 */
                    /* catch() { ... } // from try @ 0071e09c with catch @ 00720b28 */
                    /* catch() { ... } // from try @ 0071df8c with catch @ 00720b48 */
                    /* catch() { ... } // from try @ 0071df4c with catch @ 00720b50 */
  if (((DAT_00989388 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989388), iVar1 != 0)) {
    FUN_00721070();
                    /* catch() { ... } // from try @ 0071df80 with catch @ 00720b58 */
                    /* catch() { ... } // from try @ 0071de34 with catch @ 00720b60 */
                    /* catch() { ... } // from try @ 0071ddbc with catch @ 00720b64 */
    FUN_0072125c(&DAT_009896cd);
    DAT_00989380 = &DAT_009896cd;
    FUN_00850a04(&DAT_00989388);
                    /* catch() { ... } // from try @ 0071da64 with catch @ 00720b7c */
                    /* catch() { ... } // from try @ 0071d9f4 with catch @ 00720b84 */
                    /* catch() { ... } // from try @ 0071d90c with catch @ 00720b8c */
    return DAT_00989380;
  }
                    /* catch() { ... } // from try @ 0071e098 with catch @ 00720b30 */
                    /* catch() { ... } // from try @ 0071e060 with catch @ 00720b38 */
                    /* catch() { ... } // from try @ 0071dfb4 with catch @ 00720b40 */
  return DAT_00989380;
}


/* ELF VA 0x00620ba8 | FUN_00720ba8 */

undefined * FUN_00720ba8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0071d72c with catch @ 00720bac */
                    /* catch() { ... } // from try @ 0071d724 with catch @ 00720bb4 */
                    /* catch() { ... } // from try @ 0071d71c with catch @ 00720bbc */
                    /* catch() { ... } // from try @ 0071d6b4 with catch @ 00720bc4 */
                    /* catch() { ... } // from try @ 0071ff9c with catch @ 00720be0 */
                    /* catch() { ... } // from try @ 0071e454 with catch @ 00720be4 */
                    /* catch() { ... } // from try @ 00720004 with catch @ 00720be8 */
                    /* catch() { ... } // from try @ 007203d8 with catch @ 00720bec */
  if (((DAT_009893a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009893a0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0071f4f4 with catch @ 00720bf0 */
    FUN_007212c0();
                    /* catch() { ... } // from try @ 0071f6cc with catch @ 00720bf4 */
    FUN_007214cc(&DAT_0098982f);
    DAT_00989398 = &DAT_0098982f;
                    /* catch() { ... } // from try @ 0071dfd0 with catch @ 00720c0c
                       catch() { ... } // from try @ 0071e058 with catch @ 00720c0c */
    FUN_00850a04(&DAT_009893a0);
                    /* catch() { ... } // from try @ 007203bc with catch @ 00720c14 */
                    /* catch() { ... } // from try @ 0071f5c8 with catch @ 00720c18 */
                    /* catch() { ... } // from try @ 0071f6f4 with catch @ 00720c1c */
    return DAT_00989398;
  }
                    /* catch() { ... } // from try @ 0071e630 with catch @ 00720bcc */
                    /* catch() { ... } // from try @ 0071f6a0 with catch @ 00720bdc */
  return DAT_00989398;
}


/* ELF VA 0x00620c44 | FUN_00720c44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00720c44(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0071e1e0 with catch @ 00720c54 */
                    /* catch() { ... } // from try @ 0071f468 with catch @ 00720c58 */
  if (((DAT_009893b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009893b8), iVar1 != 0)) {
    FUN_00721504();
    if (DAT_00989d10 != '\0') {
                    /* catch() { ... } // from try @ 00720d00 with catch @ 00720cb4 */
      DAT_00989d10 = '\0';
      _DAT_00989ce0 = _DAT_00989ce0 ^ 0xedc1e78fafbbe305;
      uRam0000000000989ce8 = uRam0000000000989ce8 ^ 0xedc1e78fafbbe305;
      _DAT_00989cf0 = _DAT_00989cf0 ^ 0xedc1e78fafbbe305;
      uRam0000000000989cf8 = uRam0000000000989cf8 ^ 0xedc1e78fafbbe305;
      _DAT_00989d00 = _DAT_00989d00 ^ 0xedc1e78fafbbe305;
      uRam0000000000989d08 = uRam0000000000989d08 ^ 0xedc1e78fafbbe305;
    }
    DAT_009893b0 = &DAT_00989ce0;
    FUN_00850a04(&DAT_009893b8);
    return DAT_009893b0;
  }
                    /* catch() { ... } // from try @ 0071e19c with catch @ 00720c70
                       catch() { ... } // from try @ 0071e1f8 with catch @ 00720c70
                       catch() { ... } // from try @ 0071e5f0 with catch @ 00720c70
                       catch() { ... } // from try @ 0071ea9c with catch @ 00720c70
                       catch() { ... } // from try @ 0071eb28 with catch @ 00720c70
                       catch() { ... } // from try @ 0071f76c with catch @ 00720c70
                       catch() { ... } // from try @ 0071f8ac with catch @ 00720c70
                       catch() { ... } // from try @ 0071fa14 with catch @ 00720c70 */
  return DAT_009893b0;
}


/* ELF VA 0x00620d10 | FUN_00720d10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00720d10(void)

{
  int iVar1;
  
  if (((DAT_009893d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009893d0), iVar1 != 0)) {
    FUN_00721788();
    if (DAT_0098a6d3 != '\0') {
      _DAT_0098a650 = _DAT_0098a650 ^ 0xe1f511d51961f783;
      uRam000000000098a658 = uRam000000000098a658 ^ 0xe1f511d51961f783;
      _DAT_0098a660 = _DAT_0098a660 ^ 0xe1f511d51961f783;
      uRam000000000098a668 = uRam000000000098a668 ^ 0xe1f511d51961f783;
                    /* catch() { ... } // from try @ 00720cfc with catch @ 00720d94 */
      DAT_0098a6d3 = '\0';
      _DAT_0098a670 = _DAT_0098a670 ^ 0xe1f511d51961f783;
      uRam000000000098a678 = uRam000000000098a678 ^ 0xe1f511d51961f783;
      _DAT_0098a680 = _DAT_0098a680 ^ 0xe1f511d51961f783;
      uRam000000000098a688 = uRam000000000098a688 ^ 0xe1f511d51961f783;
                    /* catch() { ... } // from try @ 00720df8 with catch @ 00720dac */
      _DAT_0098a690 = _DAT_0098a690 ^ 0xe1f511d51961f783;
      uRam000000000098a698 = uRam000000000098a698 ^ 0xe1f511d51961f783;
      DAT_0098a6cf._1_1_ = DAT_0098a6cf._1_1_ ^ 0x83;
      DAT_0098a6cf._2_1_ = DAT_0098a6cf._2_1_ ^ 0xf7;
      DAT_0098a6cf._3_1_ = DAT_0098a6cf._3_1_ ^ 0x61;
      _DAT_0098a6a0 = _DAT_0098a6a0 ^ 0xe1f511d51961f783;
      uRam000000000098a6a8 = uRam000000000098a6a8 ^ 0xe1f511d51961f783;
      _DAT_0098a6b0 = _DAT_0098a6b0 ^ 0xe1f511d51961f783;
      uRam000000000098a6b8 = uRam000000000098a6b8 ^ 0xe1f511d51961f783;
      _DAT_0098a6c0 = _DAT_0098a6c0 ^ 0xe1f511d51961f783;
      uRam000000000098a6c8 = uRam000000000098a6c8 ^ 0xe1f511d51961f783;
    }
                    /* try { // try from 00720df4 to 00820df7 has its CatchHandler @ 00720e30 */
                    /* try { // try from 00720df8 to 00820e47 has its CatchHandler @ 00720dac */
    DAT_009893c8 = &DAT_0098a650;
    FUN_00850a04(&DAT_009893d0);
    return DAT_009893c8;
  }
  return DAT_009893c8;
}


/* ELF VA 0x00620e14 | FUN_00720e14 */

undefined8 * FUN_00720e14(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00720df4 with catch @ 00720e30 */
  if (((DAT_009893e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009893e8), iVar1 != 0)) {
    FUN_00722d44();
    if (DAT_0098a4a2 != '\0') {
      DAT_0098a448 = DAT_0098a448 ^ 0x235f575351cb8319;
                    /* try { // try from 00720e90 to 00820e93 has its CatchHandler @ 00720f64 */
      DAT_0098a450 = DAT_0098a450 ^ 0x235f575351cb8319;
                    /* try { // try from 00720e94 to 00820f7b has its CatchHandler @ 00720e48 */
      DAT_0098a458 = DAT_0098a458 ^ 0x235f575351cb8319;
      DAT_0098a460 = DAT_0098a460 ^ 0x235f575351cb8319;
      DAT_0098a470 = DAT_0098a470 ^ 0x235f575351cb8319;
      DAT_0098a4a0 = DAT_0098a4a0 ^ 0x19;
      DAT_0098a4a2 = '\0';
      DAT_0098a468 = DAT_0098a468 ^ 0x235f575351cb8319;
      DAT_0098a4a1 = DAT_0098a4a1 ^ 0x83;
      DAT_0098a480 = DAT_0098a480 ^ 0x235f575351cb8319;
      DAT_0098a478 = DAT_0098a478 ^ 0x235f575351cb8319;
      DAT_0098a488 = DAT_0098a488 ^ 0x235f575351cb8319;
      DAT_0098a490 = DAT_0098a490 ^ 0x235f575351cb8319;
      DAT_0098a498 = DAT_0098a498 ^ 0x235f575351cb8319;
    }
    DAT_009893e0 = &DAT_0098a448;
    FUN_00850a04(&DAT_009893e8);
    return DAT_009893e0;
  }
                    /* catch() { ... } // from try @ 00720e94 with catch @ 00720e48 */
  return DAT_009893e0;
}


/* ELF VA 0x00620f38 | FUN_00720f38 */

undefined * FUN_00720f38(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00720fc8 with catch @ 00720f7c */
  if (((DAT_00989400 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989400), iVar1 != 0)) {
    FUN_0072314c();
    FUN_00723330(&DAT_00989674);
    DAT_009893f8 = &DAT_00989674;
    FUN_00850a04(&DAT_00989400);
    return DAT_009893f8;
  }
                    /* catch() { ... } // from try @ 00720e90 with catch @ 00720f64 */
  return DAT_009893f8;
}


/* ELF VA 0x00620fd4 | FUN_00720fd4 */

undefined * FUN_00720fd4(void)

{
  int iVar1;
  
                    /* try { // try from 00721018 to 00821197 has its CatchHandler @ 00721018
                       catch() { ... } // from try @ 00721018 with catch @ 00721018
                       catch() { ... } // from try @ 007211a8 with catch @ 00721018
                       catch() { ... } // from try @ 0072135c with catch @ 00721018 */
  if (((DAT_00989418 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00989418), iVar1 != 0)) {
    FUN_00723388();
    FUN_00723594(&DAT_00989851);
    DAT_00989410 = &DAT_00989851;
    FUN_00850a04(&DAT_00989418);
    return DAT_00989410;
  }
                    /* catch() { ... } // from try @ 00720fc4 with catch @ 00721000 */
  return DAT_00989410;
}


/* ELF VA 0x00621070 | FUN_00721070 */

void FUN_00721070(void)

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
  uStack_48 = 0x1ed2997d3a;
  local_50 = 0x6a27cf1fda99403b;
  uStack_3b = 0xcf1d2c998aba9f5d;
  uStack_43 = 0x6627f6;
  uStack_40 = 0xa10622aecb;
  if (((DAT_00989390 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00989390), iVar2 != 0)) {
    FUN_00721150(&DAT_009896cd,&local_50);
    __cxa_atexit(FUN_00721248,&DAT_009896cd,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00989390);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00621150 | FUN_00721150 */

void FUN_00721150(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00721198 to 008211a7 has its CatchHandler @ 007213a4 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 007211a8 to 0082134f has its CatchHandler @ 00721018 */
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


/* ELF VA 0x00621248 | FUN_00721248 */

void FUN_00721248(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0062125c | FUN_0072125c */

void FUN_0072125c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0xdff77dcf6f49fdeb;
    *param_1 = *param_1 ^ 0xdff77dcf6f49fdeb;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xcf;
    param_1[2] = param_1[2] ^ 0xdff77dcf6f49fdeb;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x6f49fdeb;
  }
  return;
}


/* ELF VA 0x006212c0 | FUN_007212c0 */

void FUN_007212c0(void)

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
  uStack_48 = 0x8452fdf1d083e736;
  local_50 = 0xbe53fff1d883da37;
  uStack_38 = 0x65ea26724ddfb665;
  uStack_40 = 0xda029c9fbde9b7c7;
  local_30 = 0xe7;
  if (((DAT_009893a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009893a8), iVar2 != 0)) {
    FUN_007213a0(&DAT_0098982f,&local_50);
                    /* try { // try from 00721350 to 0082135b has its CatchHandler @ 00721390 */
                    /* try { // try from 0072135c to 008213d7 has its CatchHandler @ 00721018 */
    __cxa_atexit(FUN_007214b8,&DAT_0098982f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009893a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006213a0 | FUN_007213a0 */

void FUN_007213a0(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 00721198 with catch @ 007213a4 */
  param_1[0x21] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00721468 with catch @ 007213d8 */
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
                    /* try { // try from 00721458 to 00821467 has its CatchHandler @ 0072148c */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 00721468 to 008214b7 has its CatchHandler @ 007213d8 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 00721458 with catch @ 0072148c */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  return;
}


/* ELF VA 0x006214b8 | FUN_007214b8 */

void FUN_007214b8(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006214cc | FUN_007214cc */

void FUN_007214cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xe7;
    param_1[1] = param_1[1] ^ 0xb834d216d5367e7;
    *param_1 = *param_1 ^ 0xb834d216d5367e7;
    param_1[3] = param_1[3] ^ 0xb834d216d5367e7;
    param_1[2] = param_1[2] ^ 0xb834d216d5367e7;
  }
  return;
}


/* ELF VA 0x00621504 | FUN_00721504 */

void FUN_00721504(void)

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
  uStack_58 = 0x54116c5e126b63d4;
  local_60 = 0x5811555f1a6b5ed5;
  uStack_48 = 0x5811535f126b5bd5;
  uStack_50 = 0xc240363a7f093325;
  uStack_38 = 0xed79370d7e3a32bb;
  local_40 = 0x3d7b37af2e6a59d5;
  if (((DAT_009893c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009893c0), iVar2 != 0)) {
    FUN_007215e4(&DAT_00989ce0,&local_60);
    __cxa_atexit(FUN_00721774,&DAT_00989ce0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009893c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006215e4 | FUN_007215e4 */

void FUN_007215e4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0072172c with catch @ 007216a4 */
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
                    /* try { // try from 0072171c to 0082172b has its CatchHandler @ 00721750 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 0072172c to 0082177b has its CatchHandler @ 007216a4 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 0072171c with catch @ 00721750 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  return;
}


/* ELF VA 0x00621774 | FUN_00721774 */

void FUN_00721774(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00621788 | FUN_00721788 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00721788(void)

{
  int iVar1;
  
  if (((DAT_009893d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009893d8), iVar1 != 0)) {
    DAT_0098a6d3 = 1;
    uRam000000000098a698 = 0x5f25ab0539e32636;
    _DAT_0098a690 = 0x3148c1f5a1b14c53;
    uRam000000000098a6a8 = 0x31d59304a9b14a53;
    _DAT_0098a6a0 = 0x5925a50599b04953;
    uRam000000000098a6b8 = 0x6324900498b04953;
    _DAT_0098a6b0 = 0x5325315ac8da2737;
    uRam000000000098a6c8 = 0x25ac05acb14c53;
    DAT_0098a6cf = 0x61785259;
    _DAT_0098a6c0 = 0x5325af05a4b14753;
    uRam000000000098a658 = 0x31d5ad05a7b14d53;
    _DAT_0098a650 = 0x6924a905a2b17652;
    uRam000000000098a668 = 0x6124a405abb1d73d;
    _DAT_0098a660 = 0x3146c16bc9dc273f;
    uRam000000000098a678 = 0x53253162c9d42732;
    _DAT_0098a670 = 0x31d5ac05a1b17f52;
    uRam000000000098a688 = 0x592531bb700aa4a3;
    _DAT_0098a680 = 0x5325af0598b04253;
    __cxa_atexit(FUN_0072182c,&DAT_0098a650,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009893d8);
    return;
  }
  return;
}


/* ELF VA 0x0062182c | FUN_0072182c */

void FUN_0072182c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x7f) = 0;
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


/* ELF VA 0x0062184c | FUN_0072184c */

void FUN_0072184c(byte *param_1,byte *param_2,long *param_3,long param_4,uint param_5)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  byte *pbVar9;
  ulong uVar10;
  byte *pbVar11;
  ulong uVar12;
  byte *pbVar13;
  long lVar14;
  byte *pbVar15;
  uint uVar16;
  byte *pbVar17;
  long lVar18;
  ulong uVar19;
  byte bVar20;
  byte bVar21;
  byte *pbVar22;
  uint uVar23;
  ulong uVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  
LAB_00721880:
  do {
    pbVar11 = param_1;
    uVar8 = (long)param_2 - (long)pbVar11;
    if (uVar8 - 2 == 0 || (long)uVar8 < 2) {
      if (uVar8 < 2) {
        return;
      }
      if (uVar8 == 2) {
        bVar5 = param_2[-1];
        bVar21 = *pbVar11;
        dVar25 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar5 * 8);
        dVar26 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar21 * 8);
        bVar3 = dVar26 < dVar25;
        if (dVar25 == dVar26) {
          bVar3 = (uint)bVar5 < (uint)bVar21;
        }
        if (!bVar3) {
          return;
        }
        *pbVar11 = bVar5;
        param_2[-1] = bVar21;
        return;
      }
    }
    else {
      if (uVar8 == 3) {
        bVar21 = pbVar11[1];
        bVar5 = *pbVar11;
        lVar14 = *param_3 + 8;
        bVar4 = param_2[-1];
        dVar25 = *(double *)(lVar14 + (ulong)(uint)bVar21 * 8);
        dVar26 = *(double *)(lVar14 + (ulong)(uint)bVar5 * 8);
        dVar27 = *(double *)(lVar14 + (ulong)bVar4 * 8);
        bVar3 = dVar26 < dVar25;
        if (dVar25 == dVar26) {
          bVar3 = (uint)bVar21 < (uint)bVar5;
        }
        bVar6 = dVar25 < dVar27;
        if (dVar27 == dVar25) {
          bVar6 = bVar4 < bVar21;
        }
        if (bVar3) {
          if (bVar6) {
            *pbVar11 = bVar4;
          }
          else {
            *pbVar11 = bVar21;
            pbVar11[1] = bVar5;
            bVar21 = param_2[-1];
            dVar25 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar21 * 8);
                    /* catch() { ... } // from try @ 00722660 with catch @ 00722694 */
            dVar26 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar5 * 8);
            bVar3 = dVar26 < dVar25;
            if (dVar25 == dVar26) {
              bVar3 = (uint)bVar21 < (uint)bVar5;
            }
            if (!bVar3) {
              return;
            }
            pbVar11[1] = bVar21;
          }
          param_2[-1] = bVar5;
          return;
        }
        if (!bVar6) {
          return;
        }
        pbVar11[1] = bVar4;
        param_2[-1] = bVar21;
        lVar14 = *param_3;
        bVar21 = pbVar11[1];
LAB_007225b0:
        bVar5 = *pbVar11;
        dVar25 = *(double *)(lVar14 + 8 + (ulong)bVar21 * 8);
        dVar26 = *(double *)(lVar14 + 8 + (ulong)bVar5 * 8);
        bVar3 = dVar26 < dVar25;
        if (dVar25 == dVar26) {
          bVar3 = bVar21 < bVar5;
        }
                    /* catch() { ... } // from try @ 00722670 with catch @ 007225d8 */
        if (!bVar3) {
          return;
        }
        *pbVar11 = bVar21;
        pbVar11[1] = bVar5;
        return;
      }
      if (uVar8 == 4) {
        FUN_00722b80(pbVar11,pbVar11 + 1,pbVar11 + 2,param_2 + -1,param_3);
        return;
      }
      if (uVar8 == 5) {
        FUN_00722b80(pbVar11,pbVar11 + 1,pbVar11 + 2,pbVar11 + 3,param_3);
        bVar5 = param_2[-1];
        bVar21 = pbVar11[3];
        dVar25 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar5 * 8);
        dVar26 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar21 * 8);
        bVar3 = dVar26 < dVar25;
        if (dVar25 == dVar26) {
          bVar3 = (uint)bVar5 < (uint)bVar21;
        }
        if (!bVar3) {
          return;
        }
        pbVar11[3] = bVar5;
        param_2[-1] = bVar21;
        bVar21 = pbVar11[3];
        bVar5 = pbVar11[2];
        dVar25 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar21 * 8);
        dVar26 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar5 * 8);
        bVar3 = dVar26 < dVar25;
        if (dVar25 == dVar26) {
          bVar3 = (uint)bVar21 < (uint)bVar5;
        }
        if (!bVar3) {
          return;
        }
        pbVar11[2] = bVar21;
        pbVar11[3] = bVar5;
        bVar5 = pbVar11[1];
        dVar25 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar21 * 8);
        dVar26 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar5 * 8);
        bVar3 = dVar26 < dVar25;
        if (dVar25 == dVar26) {
          bVar3 = (uint)bVar21 < (uint)bVar5;
        }
        if (!bVar3) {
          return;
        }
        pbVar11[1] = bVar21;
        pbVar11[2] = bVar5;
        lVar14 = *param_3;
        goto LAB_007225b0;
      }
    }
    if ((long)uVar8 < 0x18) {
      pbVar15 = pbVar11 + 1;
      if ((param_5 & 1) == 0) {
        if (pbVar11 == param_2 || pbVar15 == param_2) {
          return;
        }
        lVar14 = *param_3;
        do {
          pbVar9 = pbVar15;
          bVar21 = pbVar11[1];
          uVar8 = (ulong)*pbVar11;
          dVar25 = *(double *)(lVar14 + 8 + (ulong)bVar21 * 8);
          dVar26 = *(double *)(lVar14 + 8 + uVar8 * 8);
          bVar3 = dVar26 < dVar25;
          if (dVar25 == dVar26) {
            bVar3 = (uint)bVar21 < (uint)*pbVar11;
          }
          pbVar11 = pbVar9;
          if (bVar3) {
            do {
              *pbVar11 = (byte)uVar8;
              bVar5 = pbVar11[-2];
              uVar8 = (ulong)bVar5;
              pbVar11 = pbVar11 + -1;
              dVar25 = *(double *)(*param_3 + 8 + (ulong)bVar21 * 8);
              dVar26 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar5 * 8);
                    /* try { // try from 00722660 to 0082266f has its CatchHandler @ 00722694 */
              bVar3 = dVar26 < dVar25;
              if (dVar25 == dVar26) {
                bVar3 = (uint)bVar21 < (uint)bVar5;
              }
            } while (bVar3);
            *pbVar11 = bVar21;
                    /* try { // try from 00722670 to 008226bf has its CatchHandler @ 007225d8 */
            lVar14 = *param_3;
          }
          pbVar15 = pbVar9 + 1;
          pbVar11 = pbVar9;
        } while (pbVar9 + 1 != param_2);
        return;
      }
      if (pbVar11 == param_2 || pbVar15 == param_2) {
        return;
      }
      lVar18 = *param_3;
      lVar14 = 0;
      pbVar9 = pbVar11;
      do {
        pbVar13 = pbVar15;
        bVar21 = pbVar9[1];
        uVar8 = (ulong)*pbVar9;
        uVar7 = (uint)bVar21;
        dVar25 = *(double *)(lVar18 + 8 + (ulong)bVar21 * 8);
        dVar26 = *(double *)(lVar18 + 8 + uVar8 * 8);
        bVar3 = dVar26 < dVar25;
        if (dVar25 == dVar26) {
          bVar3 = uVar7 < *pbVar9;
        }
        lVar1 = lVar14;
        if (bVar3) {
          do {
            lVar18 = lVar1;
            pbVar11[lVar18 + 1] = (byte)uVar8;
            pbVar15 = pbVar11;
            if (lVar18 == 0) goto LAB_00722248;
            bVar5 = pbVar11[lVar18 + -1];
            uVar8 = (ulong)bVar5;
            dVar25 = *(double *)(*param_3 + 8 + (ulong)uVar7 * 8);
            dVar26 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar5 * 8);
            bVar3 = dVar26 < dVar25;
            if (dVar25 == dVar26) {
              bVar3 = uVar7 < bVar5;
            }
            lVar1 = lVar18 + -1;
          } while (bVar3);
          pbVar15 = pbVar11 + lVar18;
LAB_00722248:
          *pbVar15 = bVar21;
          lVar18 = *param_3;
        }
        pbVar15 = pbVar13 + 1;
        lVar14 = lVar14 + 1;
        pbVar9 = pbVar13;
        if (pbVar15 == param_2) {
          return;
        }
      } while( true );
    }
    if (param_4 == 0) {
      if (pbVar11 == param_2) {
        return;
      }
      uVar10 = uVar8 - 2 >> 1;
      uVar12 = uVar10;
      do {
        if ((long)uVar12 <= (long)uVar10) {
          uVar2 = uVar12 << 1 | 1;
          uVar19 = uVar12 * 2 + 2;
          pbVar15 = pbVar11 + uVar2;
          bVar21 = *pbVar15;
          uVar24 = (ulong)bVar21;
          if ((long)uVar19 < (long)uVar8) {
            lVar14 = *param_3;
            bVar5 = pbVar15[1];
            dVar25 = *(double *)(lVar14 + 8 + uVar24 * 8);
            dVar26 = *(double *)(lVar14 + 8 + (ulong)bVar5 * 8);
            bVar3 = dVar26 < dVar25;
            if (dVar25 == dVar26) {
              bVar3 = (uint)bVar21 < (uint)bVar5;
            }
            uVar7 = (uint)bVar5;
            if (!bVar3) {
              uVar7 = (uint)bVar21;
            }
            uVar24 = (ulong)uVar7;
            pbVar9 = pbVar15 + 1;
            if (!bVar3) {
              pbVar9 = pbVar15;
              uVar19 = uVar2;
            }
          }
          else {
                    /* catch() { ... } // from try @ 007223fc with catch @ 0072236c */
            lVar14 = *param_3;
            pbVar9 = pbVar15;
            uVar19 = uVar2;
          }
          pbVar15 = pbVar11 + uVar12;
          bVar21 = *pbVar15;
          dVar25 = *(double *)(lVar14 + 8 + uVar24 * 8);
          uVar7 = (uint)bVar21;
          dVar26 = *(double *)(lVar14 + 8 + (ulong)bVar21 * 8);
          bVar3 = dVar26 < dVar25;
          if (dVar25 == dVar26) {
            bVar3 = (uint)uVar24 < uVar7;
          }
          if (!bVar3) {
            do {
              pbVar13 = pbVar9;
              *pbVar15 = (byte)uVar24;
              if ((long)uVar10 < (long)uVar19) break;
              uVar2 = uVar19 << 1 | 1;
                    /* catch() { ... } // from try @ 007223ec with catch @ 00722420 */
              uVar19 = uVar19 * 2 + 2;
              pbVar15 = pbVar11 + uVar2;
              bVar5 = *pbVar15;
              uVar24 = (ulong)bVar5;
              if ((long)uVar19 < (long)uVar8) {
                lVar14 = *param_3;
                bVar4 = pbVar15[1];
                dVar25 = *(double *)(lVar14 + 8 + uVar24 * 8);
                dVar26 = *(double *)(lVar14 + 8 + (ulong)bVar4 * 8);
                bVar3 = (uint)bVar5 < (uint)bVar4;
                if (dVar25 != dVar26) {
                  bVar3 = dVar26 < dVar25;
                }
                uVar23 = (uint)bVar4;
                if (!bVar3) {
                  uVar23 = (uint)bVar5;
                }
                uVar24 = (ulong)uVar23;
                pbVar9 = pbVar15 + 1;
                if (!bVar3) {
                  pbVar9 = pbVar15;
                  uVar19 = uVar2;
                }
              }
              else {
                lVar14 = *param_3;
                pbVar9 = pbVar15;
                uVar19 = uVar2;
              }
              dVar25 = *(double *)(lVar14 + 8 + uVar24 * 8);
              dVar26 = *(double *)(lVar14 + 8 + (ulong)uVar7 * 8);
                    /* try { // try from 007223ec to 008223fb has its CatchHandler @ 00722420 */
              bVar3 = (uint)uVar24 < uVar7;
              if (dVar25 != dVar26) {
                bVar3 = dVar26 < dVar25;
              }
              pbVar15 = pbVar13;
                    /* try { // try from 007223fc to 0082244b has its CatchHandler @ 0072236c */
            } while (!bVar3);
            *pbVar13 = bVar21;
          }
        }
        bVar3 = uVar12 != 0;
        uVar12 = uVar12 - 1;
      } while (bVar3);
      do {
        bVar21 = *pbVar11;
        uVar10 = uVar8 - 2 >> 1;
        pbVar15 = pbVar11;
        uVar12 = 0;
        do {
          while( true ) {
            uVar2 = uVar12 << 1 | 1;
            pbVar9 = pbVar15 + uVar12 + 1;
            bVar5 = *pbVar9;
            uVar19 = uVar12 * 2 + 2;
            if ((long)uVar19 < (long)uVar8) break;
            *pbVar15 = bVar5;
            pbVar15 = pbVar9;
            uVar12 = uVar2;
            if ((long)uVar10 < (long)uVar2) goto LAB_007224e8;
          }
          lVar14 = uVar12 + 2;
          bVar4 = pbVar15[lVar14];
          dVar25 = *(double *)(*param_3 + 8 + (ulong)bVar5 * 8);
          dVar26 = *(double *)(*param_3 + 8 + (ulong)bVar4 * 8);
          bVar3 = bVar5 < bVar4;
          if (dVar25 != dVar26) {
            bVar3 = dVar26 < dVar25;
          }
          uVar12 = uVar19;
          pbVar13 = pbVar15 + lVar14;
          if (!bVar3) {
            uVar12 = uVar2;
            pbVar13 = pbVar9;
            bVar4 = bVar5;
          }
          pbVar9 = pbVar13;
          *pbVar15 = bVar4;
          pbVar15 = pbVar9;
        } while ((long)uVar12 <= (long)uVar10);
LAB_007224e8:
        param_2 = param_2 + -1;
        if (pbVar9 == param_2) {
          *pbVar9 = bVar21;
        }
        else {
          *pbVar9 = *param_2;
          *param_2 = bVar21;
          if (1 < (long)(pbVar9 + (1 - (long)pbVar11))) {
            uVar12 = (ulong)(pbVar9 + (-1 - (long)pbVar11)) >> 1;
            bVar21 = *pbVar9;
            bVar5 = pbVar11[uVar12];
            uVar10 = (ulong)bVar5;
            dVar26 = *(double *)(*param_3 + 8 + (ulong)bVar21 * 8);
            dVar25 = *(double *)(*param_3 + 8 + uVar10 * 8);
            bVar3 = dVar26 < dVar25;
            if (dVar25 == dVar26) {
              bVar3 = (uint)bVar5 < (uint)bVar21;
            }
            pbVar15 = pbVar11 + uVar12;
            if (bVar3) {
              do {
                pbVar13 = pbVar15;
                *pbVar9 = (byte)uVar10;
                if (uVar12 == 0) break;
                uVar12 = uVar12 - 1 >> 1;
                bVar5 = pbVar11[uVar12];
                uVar10 = (ulong)bVar5;
                dVar26 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar21 * 8);
                dVar25 = *(double *)(*param_3 + 8 + uVar10 * 8);
                bVar3 = dVar26 < dVar25;
                if (dVar25 == dVar26) {
                  bVar3 = bVar5 < bVar21;
                }
                pbVar9 = pbVar13;
                pbVar15 = pbVar11 + uVar12;
              } while (bVar3);
              *pbVar13 = bVar21;
            }
          }
        }
        bVar3 = (long)uVar8 < 3;
        uVar8 = uVar8 - 1;
        if (bVar3) {
          return;
        }
      } while( true );
    }
                    /* catch() { ... } // from try @ 00721958 with catch @ 007218c8 */
    bVar21 = param_2[-1];
    uVar12 = uVar8 >> 1;
    lVar14 = *param_3 + 8;
    pbVar15 = pbVar11 + uVar12;
    dVar25 = *(double *)(lVar14 + (ulong)bVar21 * 8);
    param_1 = pbVar11;
    if (uVar8 < 0x81) {
      bVar5 = *pbVar11;
      bVar4 = *pbVar15;
      dVar26 = *(double *)(lVar14 + (ulong)bVar5 * 8);
      dVar27 = *(double *)(lVar14 + (ulong)bVar4 * 8);
                    /* try { // try from 00721948 to 00821957 has its CatchHandler @ 0072197c */
      bVar3 = dVar27 < dVar26;
      if (dVar26 == dVar27) {
        bVar3 = bVar5 < bVar4;
      }
                    /* try { // try from 00721958 to 008219a7 has its CatchHandler @ 007218c8 */
      bVar6 = dVar26 < dVar25;
      if (dVar25 == dVar26) {
        bVar6 = bVar21 < bVar5;
      }
      if (bVar3) {
        if (bVar6) {
          *pbVar15 = bVar21;
        }
        else {
          *pbVar15 = bVar5;
          *pbVar11 = bVar4;
          bVar21 = param_2[-1];
          dVar25 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar21 * 8);
          dVar26 = *(double *)(*param_3 + 8 + (ulong)bVar4 * 8);
          bVar3 = dVar26 < dVar25;
          if (dVar25 == dVar26) {
            bVar3 = (uint)bVar21 < (uint)bVar4;
          }
          if (!bVar3) goto LAB_00721b44;
          *pbVar11 = bVar21;
        }
        param_2[-1] = bVar4;
      }
      else if (bVar6) {
        *pbVar11 = bVar21;
        param_2[-1] = bVar5;
        bVar5 = *pbVar11;
        bVar21 = *pbVar15;
        dVar25 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar5 * 8);
        dVar26 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar21 * 8);
        bVar3 = dVar26 < dVar25;
        if (dVar25 == dVar26) {
          bVar3 = (uint)bVar5 < (uint)bVar21;
        }
        if (bVar3) {
          *pbVar15 = bVar5;
          *pbVar11 = bVar21;
          lVar14 = *param_3;
          goto joined_r0x00721d78;
        }
      }
LAB_00721b44:
      uVar8 = (ulong)*pbVar11;
      lVar14 = *param_3;
      if ((param_5 & 1) != 0) goto LAB_00721b54;
LAB_00721d7c:
      lVar18 = lVar14 + 8;
      dVar25 = *(double *)(lVar18 + uVar8 * 8);
      dVar26 = *(double *)(lVar18 + (ulong)pbVar11[-1] * 8);
      uVar7 = (uint)uVar8;
      bVar3 = dVar25 < dVar26;
      if (dVar26 == dVar25) {
        bVar3 = pbVar11[-1] < uVar7;
      }
      if (!bVar3) {
        dVar26 = *(double *)(lVar18 + (ulong)param_2[-1] * 8);
        bVar3 = dVar26 < dVar25;
        if (dVar25 == dVar26) {
          bVar3 = uVar7 < param_2[-1];
        }
        if (bVar3) {
          do {
            param_1 = param_1 + 1;
            dVar26 = *(double *)(lVar18 + (ulong)*param_1 * 8);
            bVar3 = dVar26 < dVar25;
            if (dVar25 == dVar26) {
              bVar3 = uVar7 < *param_1;
            }
          } while (!bVar3);
        }
        else {
          do {
            param_1 = param_1 + 1;
            if (param_2 <= param_1) break;
            dVar26 = *(double *)(lVar18 + (ulong)*param_1 * 8);
            bVar3 = dVar26 < dVar25;
            if (dVar25 == dVar26) {
              bVar3 = uVar7 < *param_1;
            }
          } while (!bVar3);
        }
        pbVar15 = param_2;
        if (param_1 < param_2) {
          do {
            pbVar15 = pbVar15 + -1;
            dVar26 = *(double *)(lVar18 + (ulong)*pbVar15 * 8);
            bVar3 = dVar26 < dVar25;
            if (dVar25 == dVar26) {
              bVar3 = uVar7 < *pbVar15;
            }
          } while (bVar3);
        }
        if (param_1 < pbVar15) {
          uVar23 = (uint)*param_1;
          uVar16 = (uint)*pbVar15;
          do {
            *param_1 = (byte)uVar16;
            *pbVar15 = (byte)uVar23;
            lVar14 = *param_3 + 8;
            dVar25 = *(double *)(lVar14 + uVar8 * 8);
            do {
              param_1 = param_1 + 1;
              uVar23 = (uint)*param_1;
              dVar26 = *(double *)(lVar14 + (ulong)uVar23 * 8);
              bVar3 = dVar26 < dVar25;
              if (dVar25 == dVar26) {
                bVar3 = uVar7 < uVar23;
              }
            } while (!bVar3);
            do {
              pbVar15 = pbVar15 + -1;
              uVar16 = (uint)*pbVar15;
              dVar26 = *(double *)(lVar14 + (ulong)uVar16 * 8);
              bVar3 = dVar26 < dVar25;
              if (dVar25 == dVar26) {
                bVar3 = uVar7 < uVar16;
              }
            } while (bVar3);
          } while (param_1 < pbVar15);
        }
        pbVar15 = param_1 + -1;
        if (pbVar15 != pbVar11) {
          *pbVar11 = *pbVar15;
        }
        param_5 = 0;
        *pbVar15 = (byte)uVar8;
        param_4 = param_4 + -1;
        goto LAB_00721880;
      }
    }
    else {
      bVar5 = *pbVar15;
      bVar4 = *pbVar11;
      dVar26 = *(double *)(lVar14 + (ulong)bVar5 * 8);
      dVar27 = *(double *)(lVar14 + (ulong)bVar4 * 8);
      bVar3 = dVar27 < dVar26;
      if (dVar26 == dVar27) {
        bVar3 = bVar5 < bVar4;
      }
      bVar6 = dVar26 < dVar25;
      if (dVar25 == dVar26) {
        bVar6 = bVar21 < bVar5;
      }
      if (bVar3) {
        if (bVar6) {
          *pbVar11 = bVar21;
        }
        else {
          *pbVar11 = bVar5;
          *pbVar15 = bVar4;
          bVar21 = param_2[-1];
          dVar25 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar21 * 8);
          dVar26 = *(double *)(*param_3 + 8 + (ulong)bVar4 * 8);
          bVar3 = dVar26 < dVar25;
          if (dVar25 == dVar26) {
            bVar3 = (uint)bVar21 < (uint)bVar4;
          }
          if (!bVar3) goto LAB_00721a5c;
          *pbVar15 = bVar21;
        }
        param_2[-1] = bVar4;
      }
      else if (bVar6) {
        *pbVar15 = bVar21;
                    /* catch() { ... } // from try @ 00721948 with catch @ 0072197c */
        param_2[-1] = bVar5;
        bVar21 = *pbVar15;
        bVar5 = *pbVar11;
        dVar25 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar21 * 8);
        dVar26 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar5 * 8);
        bVar3 = dVar26 < dVar25;
        if (dVar25 == dVar26) {
          bVar3 = (uint)bVar21 < (uint)bVar5;
        }
        if (bVar3) {
          *pbVar11 = bVar21;
          *pbVar15 = bVar5;
        }
      }
LAB_00721a5c:
      bVar5 = pbVar11[1];
      pbVar9 = pbVar11 + (uVar12 - 1);
      bVar21 = *pbVar9;
      lVar14 = *param_3 + 8;
      bVar4 = param_2[-2];
      dVar25 = *(double *)(lVar14 + (ulong)bVar21 * 8);
      dVar26 = *(double *)(lVar14 + (ulong)bVar5 * 8);
      dVar27 = *(double *)(lVar14 + (ulong)bVar4 * 8);
      bVar3 = dVar26 < dVar25;
      if (dVar25 == dVar26) {
        bVar3 = bVar21 < bVar5;
      }
      bVar6 = dVar25 < dVar27;
      if (dVar27 == dVar25) {
        bVar6 = bVar4 < bVar21;
      }
      if (bVar3) {
        if (bVar6) {
          pbVar11[1] = bVar4;
        }
        else {
          pbVar11[1] = bVar21;
          *pbVar9 = bVar5;
          bVar21 = param_2[-2];
          dVar25 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar21 * 8);
          dVar26 = *(double *)(*param_3 + 8 + (ulong)bVar5 * 8);
          bVar3 = dVar26 < dVar25;
          if (dVar25 == dVar26) {
            bVar3 = (uint)bVar21 < (uint)bVar5;
          }
          if (!bVar3) goto LAB_00721ba0;
          *pbVar9 = bVar21;
        }
        param_2[-2] = bVar5;
      }
      else if (bVar6) {
        *pbVar9 = bVar4;
        param_2[-2] = bVar21;
        bVar21 = *pbVar9;
        bVar5 = pbVar11[1];
        dVar25 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar21 * 8);
        dVar26 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar5 * 8);
        bVar3 = dVar26 < dVar25;
        if (dVar25 == dVar26) {
          bVar3 = (uint)bVar21 < (uint)bVar5;
        }
        if (bVar3) {
          pbVar11[1] = bVar21;
          *pbVar9 = bVar5;
        }
      }
LAB_00721ba0:
      bVar5 = pbVar11[2];
      pbVar13 = pbVar11 + uVar12 + 1;
      bVar21 = *pbVar13;
      lVar14 = *param_3 + 8;
      bVar4 = param_2[-3];
                    /* catch() { ... } // from try @ 00721c48 with catch @ 00721bb8 */
      dVar25 = *(double *)(lVar14 + (ulong)bVar21 * 8);
      dVar26 = *(double *)(lVar14 + (ulong)bVar5 * 8);
      dVar27 = *(double *)(lVar14 + (ulong)bVar4 * 8);
      bVar3 = dVar26 < dVar25;
      if (dVar25 == dVar26) {
        bVar3 = bVar21 < bVar5;
      }
      bVar6 = dVar25 < dVar27;
      if (dVar27 == dVar25) {
        bVar6 = bVar4 < bVar21;
      }
      if (bVar3) {
        if (bVar6) {
          pbVar11[2] = bVar4;
        }
        else {
                    /* try { // try from 00721c48 to 00821c97 has its CatchHandler @ 00721bb8 */
          pbVar11[2] = bVar21;
          *pbVar13 = bVar5;
          bVar21 = param_2[-3];
          dVar25 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar21 * 8);
          dVar26 = *(double *)(*param_3 + 8 + (ulong)bVar5 * 8);
                    /* catch() { ... } // from try @ 00721c38 with catch @ 00721c6c */
          bVar3 = dVar26 < dVar25;
          if (dVar25 == dVar26) {
            bVar3 = (uint)bVar21 < (uint)bVar5;
          }
          if (!bVar3) goto LAB_00721c88;
          *pbVar13 = bVar21;
        }
        param_2[-3] = bVar5;
      }
      else if (bVar6) {
        *pbVar13 = bVar4;
        param_2[-3] = bVar21;
        bVar21 = *pbVar13;
        bVar5 = pbVar11[2];
        dVar25 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar21 * 8);
        dVar26 = *(double *)(*param_3 + 8 + (ulong)(uint)bVar5 * 8);
        bVar3 = dVar26 < dVar25;
        if (dVar25 == dVar26) {
          bVar3 = (uint)bVar21 < (uint)bVar5;
        }
                    /* try { // try from 00721c38 to 00821c47 has its CatchHandler @ 00721c6c */
        if (bVar3) {
          pbVar11[2] = bVar21;
          *pbVar13 = bVar5;
        }
      }
LAB_00721c88:
      bVar21 = *pbVar15;
      bVar5 = *pbVar9;
      lVar14 = *param_3 + 8;
      bVar4 = *pbVar13;
      dVar25 = *(double *)(lVar14 + (ulong)(uint)bVar21 * 8);
      dVar26 = *(double *)(lVar14 + (ulong)(uint)bVar5 * 8);
      dVar27 = *(double *)(lVar14 + (ulong)bVar4 * 8);
      bVar3 = dVar26 < dVar25;
      if (dVar25 == dVar26) {
        bVar3 = (uint)bVar21 < (uint)bVar5;
      }
      bVar6 = dVar25 < dVar27;
      if (dVar27 == dVar25) {
        bVar6 = bVar4 < bVar21;
      }
      uVar7 = (uint)bVar5;
      uVar23 = (uint)bVar4;
      if (bVar3) {
        bVar20 = bVar21;
        if (!bVar6) {
          *pbVar9 = bVar21;
          *pbVar15 = bVar5;
          dVar25 = *(double *)(*param_3 + 8 + (ulong)uVar23 * 8);
          dVar26 = *(double *)(*param_3 + 8 + (ulong)uVar7 * 8);
          bVar3 = dVar26 < dVar25;
          if (dVar25 == dVar26) {
            bVar3 = bVar4 < bVar5;
          }
          pbVar9 = pbVar15;
          bVar21 = bVar5;
          bVar20 = bVar4;
          if (!bVar3) goto LAB_00721d60;
        }
LAB_00721d58:
        *pbVar9 = bVar4;
        *pbVar13 = bVar5;
        bVar21 = bVar20;
      }
      else if (bVar6) {
        *pbVar15 = bVar4;
        *pbVar13 = bVar21;
        dVar25 = *(double *)(*param_3 + 8 + (ulong)uVar23 * 8);
        dVar26 = *(double *)(*param_3 + 8 + (ulong)uVar7 * 8);
        bVar3 = dVar26 < dVar25;
        if (dVar25 == dVar26) {
          bVar3 = uVar23 < uVar7;
        }
        pbVar13 = pbVar15;
        bVar21 = bVar4;
        bVar20 = bVar5;
        if (bVar3) goto LAB_00721d58;
      }
LAB_00721d60:
      bVar5 = *pbVar11;
      *pbVar11 = bVar21;
      *pbVar15 = bVar5;
      bVar21 = *pbVar11;
      lVar14 = *param_3;
joined_r0x00721d78:
      uVar8 = (ulong)bVar21;
      if ((param_5 & 1) == 0) goto LAB_00721d7c;
LAB_00721b54:
      dVar25 = *(double *)(lVar14 + uVar8 * 8 + 8);
    }
    param_4 = param_4 + -1;
    lVar14 = lVar14 + 8;
    lVar18 = 0;
    do {
      lVar1 = lVar18 + 1;
      uVar12 = (ulong)pbVar11[lVar18 + 1];
      dVar26 = *(double *)(lVar14 + uVar12 * 8);
      uVar7 = (uint)uVar8;
      bVar3 = dVar25 < dVar26;
      if (dVar26 == dVar25) {
        bVar3 = pbVar11[lVar18 + 1] < uVar7;
      }
      lVar18 = lVar1;
    } while (bVar3);
    pbVar15 = pbVar11 + lVar1;
    pbVar9 = param_2;
    if (lVar1 == 1) {
      do {
        if (pbVar9 <= pbVar15) break;
        pbVar9 = pbVar9 + -1;
        dVar26 = *(double *)(lVar14 + (ulong)*pbVar9 * 8);
        bVar3 = dVar25 < dVar26;
        if (dVar26 == dVar25) {
          bVar3 = *pbVar9 < uVar7;
        }
      } while (!bVar3);
    }
    else {
      do {
        pbVar9 = pbVar9 + -1;
        dVar26 = *(double *)(lVar14 + (ulong)*pbVar9 * 8);
        bVar3 = dVar25 < dVar26;
        if (dVar26 == dVar25) {
          bVar3 = *pbVar9 < uVar7;
        }
      } while (!bVar3);
    }
                    /* catch() { ... } // from try @ 00721ed8 with catch @ 00721e38 */
    if (pbVar15 < pbVar9) {
      uVar23 = (uint)*pbVar9;
      pbVar17 = pbVar15;
      pbVar22 = pbVar9;
      do {
        *pbVar17 = (byte)uVar23;
        *pbVar22 = (byte)uVar12;
        lVar14 = *param_3 + 8;
        dVar25 = *(double *)(lVar14 + uVar8 * 8);
        do {
          pbVar13 = pbVar17;
          pbVar17 = pbVar13 + 1;
          uVar12 = (ulong)*pbVar17;
          dVar26 = *(double *)(lVar14 + uVar12 * 8);
          bVar3 = dVar25 < dVar26;
          if (dVar26 == dVar25) {
            bVar3 = *pbVar17 < uVar7;
          }
        } while (bVar3);
        do {
          pbVar22 = pbVar22 + -1;
          uVar23 = (uint)*pbVar22;
          dVar26 = *(double *)(lVar14 + (ulong)uVar23 * 8);
          bVar3 = dVar25 < dVar26;
          if (dVar26 == dVar25) {
            bVar3 = uVar23 < uVar7;
          }
        } while (!bVar3);
      } while (pbVar17 < pbVar22);
    }
    else {
      pbVar13 = pbVar15 + -1;
    }
    if (pbVar13 != pbVar11) {
                    /* try { // try from 00721ec8 to 00821ed7 has its CatchHandler @ 00721efc */
      *pbVar11 = *pbVar13;
    }
    *pbVar13 = (byte)uVar8;
                    /* try { // try from 00721ed8 to 00821f27 has its CatchHandler @ 00721e38 */
    if (pbVar15 < pbVar9) {
LAB_00721f0c:
      FUN_0072184c(pbVar11,pbVar13,param_3,param_4,param_5 & 1);
      param_5 = 0;
      param_1 = pbVar13 + 1;
    }
    else {
      uVar8 = FUN_007226d4(pbVar11,pbVar13,param_3);
                    /* catch() { ... } // from try @ 00721ec8 with catch @ 00721efc */
      uVar12 = FUN_007226d4(pbVar13 + 1,param_2,param_3);
      if ((uVar12 & 1) == 0) {
        param_1 = pbVar13 + 1;
        if ((uVar8 & 1) == 0) goto LAB_00721f0c;
      }
      else {
        param_2 = pbVar13;
        if ((uVar8 & 1) != 0) {
          return;
        }
      }
    }
  } while( true );
}

