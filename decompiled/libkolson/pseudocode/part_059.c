/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x005083d4 | FUN_006083d4 */

void FUN_006083d4(undefined8 *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  if (param_2[0x50] == 0) {
    if ((*param_3 & 1) == 0) {
      uVar3 = *(undefined8 *)param_3;
      uVar2 = *(undefined8 *)(param_3 + 0x10);
      param_1[1] = *(undefined8 *)(param_3 + 8);
      *param_1 = uVar3;
      param_1[2] = uVar2;
                    /* catch() { ... } // from try @ 006084d4 with catch @ 00608444 */
      bVar1 = param_3[0x18];
    }
    else {
      FUN_002f188c(param_1,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
      bVar1 = param_3[0x18];
    }
    if ((bVar1 & 1) != 0) {
      FUN_002f188c(param_1 + 3,*(undefined8 *)(param_3 + 0x28),*(undefined8 *)(param_3 + 0x20));
      goto LAB_006084c0;
    }
    uVar4 = *(undefined8 *)(param_3 + 0x20);
    uVar3 = *(undefined8 *)(param_3 + 0x18);
    uVar2 = *(undefined8 *)(param_3 + 0x28);
  }
  else {
    if ((*param_2 & 1) == 0) {
      uVar3 = *(undefined8 *)param_2;
      uVar2 = *(undefined8 *)(param_2 + 0x10);
      param_1[1] = *(undefined8 *)(param_2 + 8);
      *param_1 = uVar3;
      param_1[2] = uVar2;
      bVar1 = param_2[0x18];
    }
    else {
      FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
      bVar1 = param_2[0x18];
    }
    param_3 = param_2;
    if ((bVar1 & 1) != 0) {
      FUN_002f188c(param_1 + 3,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
      goto LAB_006084c0;
    }
    uVar4 = *(undefined8 *)(param_2 + 0x20);
    uVar3 = *(undefined8 *)(param_2 + 0x18);
    uVar2 = *(undefined8 *)(param_2 + 0x28);
  }
  param_1[4] = uVar4;
  param_1[3] = uVar3;
  param_1[5] = uVar2;
LAB_006084c0:
  uVar2 = *(undefined8 *)(param_3 + 0x30);
                    /* try { // try from 006084c4 to 007084d3 has its CatchHandler @ 006084f8 */
  uVar4 = *(undefined8 *)(param_3 + 0x44);
  uVar3 = *(undefined8 *)(param_3 + 0x3c);
  param_1[7] = *(undefined8 *)(param_3 + 0x38);
  param_1[6] = uVar2;
  *(undefined8 *)((long)param_1 + 0x44) = uVar4;
  *(undefined8 *)((long)param_1 + 0x3c) = uVar3;
                    /* try { // try from 006084d4 to 00708523 has its CatchHandler @ 00608444 */
  return;
}


/* ELF VA 0x00508500 | FUN_00608500 */

long * FUN_00608500(long param_1,byte *param_2)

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
        if ((bVar3 & 1) == 0) goto LAB_0060858c;
LAB_00608560:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_00608578;
LAB_006085a4:
        if (uVar10 < uVar2) goto LAB_00608544;
LAB_006085b0:
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_006085bc;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_00608560;
LAB_0060858c:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_006085a4;
LAB_00608578:
      if (-1 < iVar5) goto LAB_006085b0;
LAB_00608544:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_006085bc:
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


/* ELF VA 0x00508628 | FUN_00608628 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00608628(void)

{
  int iVar1;
  
  if (((DAT_0097a308 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a308), iVar1 != 0)) {
    DAT_0097c4a0 = 0x44997f17c46dc16f;
    DAT_0097c498 = 0x44937f29c56cc1cd;
    DAT_0097c4b0._0_1_ = 0x3d;
    DAT_0097c4a8 = 0x15f010473566c16f;
    ram0x0097c4b9 = 0xed20f11747a803a4;
    DAT_0097c4b0._1_7_ = 0x28f11a47a903a9;
    DAT_0097c4b8._0_1_ = 0x3d;
    DAT_0097c4c1 = 1;
    DAT_0097c460 = 0x45917f15c4f3a43d;
    DAT_0097c458 = 0x2df126469b02923c;
    DAT_0097c470 = 0x1ef02d469502a13d;
    DAT_0097c468 = 0x2ff18f1cc468c154;
    DAT_0097c480 = 0x17f01647ab03913c;
    DAT_0097c478 = 0x2ff12d468b0331c3;
    DAT_0097c490 = 0x2df18f14c451c06d;
    DAT_0097c488 = 0x44917f2dc5f3a43d;
    DAT_0097c440 = 0x45947f23c56ac15d;
    DAT_0097c438 = 0x459c7fb7a0038c3d;
    DAT_0097c450 = 0x27f12d469402a83d;
    DAT_0097c448 = 0x20f11b473558c050;
                    /* catch() { ... } // from try @ 00608748 with catch @ 006086b0 */
    __cxa_atexit(FUN_006086c8,&DAT_0097c438,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a308);
    return;
  }
  return;
}


/* ELF VA 0x005086c8 | FUN_006086c8 */

void FUN_006086c8(undefined8 *param_1)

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


/* ELF VA 0x005086e8 | FUN_006086e8 */

void FUN_006086e8(void)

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
  uStack_68 = 0x4ebe4b9c21b1fdd9;
  local_70 = 0x25d723f94cd59929;
  uStack_58 = 0x4fb44b9c218cfc77;
  uStack_60 = 0x4e844a9b2187fc78;
  uStack_48 = 0x9629;
  local_50 = 0x26d72bf973d40d47;
  uStack_3e = 0x2dd9a58c4aab2085;
  uStack_46 = 0x4fbd4b0941d5;
  uStack_40 = 0xfc49;
  uStack_88 = 0x4fb34b9c2185fc46;
  local_90 = 0x4fb94b0944d5b029;
  uStack_78 = 0x21d71ef870d49529;
  uStack_80 = 0xbfba4bb820befd4c;
                    /* try { // try from 00608738 to 00708747 has its CatchHandler @ 0060876c */
                    /* catch() { ... } // from try @ 00608738 with catch @ 0060876c */
  if (((DAT_0097a320 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a320), iVar2 != 0)) {
    FUN_006087dc(&DAT_0097bf68,&local_90);
    __cxa_atexit(FUN_00608abc,&DAT_0097bf68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a320);
  }
                    /* try { // try from 00608748 to 00708797 has its CatchHandler @ 006086b0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005087dc | FUN_006087dc */

void FUN_006087dc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5a] = 1;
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
  return;
}


/* ELF VA 0x00508abc | FUN_00608abc */

void FUN_00608abc(undefined8 *param_1)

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


/* ELF VA 0x00508ad8 | FUN_00608ad8 */

void FUN_00608ad8(void)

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
  uStack_58 = 0xf3d91c558585ad3a;
  local_60 = 0xccd820548b85bd3b;
  uStack_48 = 0x973b;
  uStack_50 = 0xf0d914558e859d3b;
  uStack_3e = 0x2f599db7713fe5d6;
  local_46 = 0x9dbe71a58085;
  uStack_40 = 0xfe59;
  if (((DAT_0097a338 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a338), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00608be8 with catch @ 00608b58 */
    FUN_00608bbc(&DAT_0097b25b,&local_60);
    __cxa_atexit(FUN_00608d1c,&DAT_0097b25b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a338);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00508bbc | FUN_00608bbc */

void FUN_00608bbc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 00608bd8 to 00708be7 has its CatchHandler @ 00608c0c */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 00608be8 to 00708c37 has its CatchHandler @ 00608b58 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 00608bd8 with catch @ 00608c0c */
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
  return;
}


/* ELF VA 0x00508d1c | FUN_00608d1c */

void FUN_00608d1c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00508d30 | FUN_00608d30 */

void FUN_00608d30(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xeb;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0x2f;
    param_1[1] = param_1[1] ^ 0x4d09a18535552feb;
    *param_1 = *param_1 ^ 0x4d09a18535552feb;
    param_1[3] = param_1[3] ^ 0x4d09a18535552feb;
    param_1[2] = param_1[2] ^ 0x4d09a18535552feb;
    param_1[4] = param_1[4] ^ 0x4d09a18535552feb;
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
  }
  return;
}


/* ELF VA 0x00508d90 | FUN_00608d90 */

void FUN_00608d90(void)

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
  uStack_68 = 0xfdd91b558285ac3a;
  local_70 = 0xcdd812558585b83b;
  uStack_58 = 0xffd98137e5ebff51;
  uStack_60 = 0x9d8a7037e5e2ffcb;
  uStack_48 = 0xff53;
  local_50 = 0x9dbd7106e4e5ffcb;
  uStack_3e = 0x2f689cb57130e5d7;
  uStack_46 = 0x9cb17104e4eb;
  uStack_40 = 0xfe6a;
                    /* catch() { ... } // from try @ 00608e9c with catch @ 00608e04 */
  if (((DAT_0097a350 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a350), iVar2 != 0)) {
    FUN_00608e7c(&DAT_0097b678,&local_70);
    __cxa_atexit(FUN_0060905c,&DAT_0097b678,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a350);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00508e7c | FUN_00608e7c */

void FUN_00608e7c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3a] = 1;
                    /* try { // try from 00608e8c to 00708e9b has its CatchHandler @ 00608ec0 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 00608e9c to 00708eeb has its CatchHandler @ 00608e04 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 00608e8c with catch @ 00608ec0 */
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


/* ELF VA 0x0050905c | FUN_0060905c */

void FUN_0060905c(undefined8 *param_1)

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


/* ELF VA 0x00509074 | FUN_00609074 */

void FUN_00609074(void)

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
  uStack_38 = 0xfb1c1d5f2cf0;
  local_40 = 0xa5a0fe1a514133d8;
  uStack_32 = 0xa2e1;
  uStack_30 = 0x9d00595f36f6;
  if (((DAT_0097a368 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a368), iVar2 != 0)) {
    FUN_00609154(&DAT_0097ac93,&local_40);
    __cxa_atexit(FUN_00609214,&DAT_0097ac93,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a368);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00509154 | FUN_00609154 */

void FUN_00609154(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00509214 | FUN_00609214 */

void FUN_00609214(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x00509224 | FUN_00609224 */

void FUN_00609224(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x73;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x9d;
    param_1[1] = param_1[1] ^ 0xd1c19d733d314399;
    *param_1 = *param_1 ^ 0xd1c19d733d314399;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x3d314399;
  }
  return;
}


/* ELF VA 0x00509288 | FUN_00609288 */

void FUN_00609288(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00609340 with catch @ 006092b0 */
  uStack_38 = 0x749e9764497ee724;
  local_40 = 0x7e85c3695e75fc1a;
  local_30 = 0x9339;
  if (((DAT_0097a380 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a380), iVar2 != 0)) {
    FUN_00609368(&DAT_0097ac45,&local_40);
    __cxa_atexit(FUN_00609408,&DAT_0097ac45,&PTR_LOOP_008764b0);
                    /* try { // try from 00609330 to 0070933f has its CatchHandler @ 00609364 */
    FUN_00850a04(&DAT_0097a380);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00609330 with catch @ 00609364 */
  __stack_chk_fail();
}


/* ELF VA 0x00509368 | FUN_00609368 */

void FUN_00609368(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00509408 | FUN_00609408 */

void FUN_00609408(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00509418 | FUN_00609418 */

void FUN_00609418(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x57;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x93;
    param_1[1] = param_1[1] ^ 0x1bf7e3053b119357;
    *param_1 = *param_1 ^ 0x1bf7e3053b119357;
  }
  return;
}


/* ELF VA 0x00509460 | FUN_00609460 */

void FUN_00609460(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9e97645878ff27;
  local_40 = 0x6b96c3695e75fc1a;
  uStack_31 = 0x11a93974;
  if (((DAT_0097a398 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a398), iVar2 != 0)) {
    FUN_00609544(&DAT_0097ac6b,&local_40);
    __cxa_atexit(FUN_006095ec,&DAT_0097ac6b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a398);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00509544 | FUN_00609544 */

void FUN_00609544(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 006095e4 with catch @ 0060954c */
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
                    /* try { // try from 006095d4 to 007095e3 has its CatchHandler @ 00609608 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 006095e4 to 00709633 has its CatchHandler @ 0060954c */
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x005095ec | FUN_006095ec */

void FUN_006095ec(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x005095fc | FUN_006095fc */

void FUN_006095fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
                    /* catch() { ... } // from try @ 006095d4 with catch @ 00609608 */
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x57;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x93;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x11;
    param_1[1] = param_1[1] ^ 0x1bf7e3053b119357;
    *param_1 = *param_1 ^ 0x1bf7e3053b119357;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x00509650 | FUN_00609650 */

void FUN_00609650(void)

{
  int iVar1;
  
  if (((DAT_0097a3b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a3b0), iVar1 != 0)) {
    DAT_0097ab2e = 1;
    DAT_0097ab20 = 0x280b25988ce4fec6;
    DAT_0097ab28 = 0x9ff6fea7;
    DAT_0097ab2c = 0x4790;
    __cxa_atexit(FUN_0060974c,&DAT_0097ab20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a3b0);
    return;
  }
  return;
}


/* ELF VA 0x005096e8 | FUN_006096e8 */

void FUN_006096e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xf5;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x47;
    *param_1 = *param_1 ^ 0x516747f5e9978d87;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe9978d87;
  }
  return;
}


/* ELF VA 0x0050974c | FUN_0060974c */

void FUN_0060974c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0050975c | FUN_0060975c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060975c(void)

{
  int iVar1;
  
  if (((DAT_0097a3c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a3c8), iVar1 != 0)) {
    DAT_0097c1c5 = 1;
    uRam000000000097c1a8 = 0x70374cf11675131d;
    _DAT_0097c1a0 = 0x4d367cf01575221c;
    uRam000000000097c1b8 = 0x9f7b147346;
    _DAT_0097c1b0 = 0x1c5529011e751b1d;
    DAT_0097c1bd._0_3_ = 0x1d6728;
    DAT_0097c1bd._3_5_ = 0x210d25417d;
    uRam000000000097c168 = 0x77374bf115751e1d;
    _DAT_0097c160 = 0x7d377bf02a74001d;
    uRam000000000097c178 = 0x1d5a299a7b1b7372;
    _DAT_0097c170 = 0x1d5929957b85131d;
    uRam000000000097c188 = 0xed6228aa7a187341;
    _DAT_0097c180 = 0x1c5c29947b277275;
    uRam000000000097c198 = 0xed5f290119751d1d;
    _DAT_0097c190 = 0x763740f11b75271c;
    __cxa_atexit(FUN_006097f4,&DAT_0097c160,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a3c8);
    return;
  }
  return;
}


/* ELF VA 0x005097f4 | FUN_006097f4 */

void FUN_006097f4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x5d) = 0;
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


/* ELF VA 0x00509810 | FUN_00609810 */

void FUN_00609810(void)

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
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x5b5d986d2b037710;
  local_70 = 0x645ca46c25036711;
  uStack_58 = 0x3432f59d2e034d11;
  uStack_60 = 0x585d906d20034711;
  local_30 = 0xc1;
  uStack_48 = 0x3435f5344a502475;
  local_50 = 0x3506f4094b662541;
  uStack_38 = 0x655ca66c19027410;
  uStack_40 = 0x5f5d906d1902d544;
  if (((DAT_0097a3e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a3e0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00609938 with catch @ 006098a4 */
    FUN_00609900(&DAT_0097b970,&local_70);
    __cxa_atexit(FUN_00609b18,&DAT_0097b970,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a3e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00509900 | FUN_00609900 */

void FUN_00609900(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x41] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 00609928 to 00709937 has its CatchHandler @ 0060995c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 00609938 to 00709987 has its CatchHandler @ 006098a4 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 00609928 with catch @ 0060995c */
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
                    /* catch() { ... } // from try @ 00609b28 with catch @ 00609a98 */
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
  return;
}


/* ELF VA 0x00509b18 | FUN_00609b18 */

void FUN_00609b18(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 00609b28 to 00709b77 has its CatchHandler @ 00609a98 */
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  return;
}


/* ELF VA 0x00509b30 | FUN_00609b30 */

void FUN_00609b30(void)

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
                    /* catch() { ... } // from try @ 00609b18 with catch @ 00609b4c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x585d906d26034011;
  local_50 = 0x595d9d6d1b026a11;
  uStack_38 = 0x340ff43c4a692574;
  uStack_40 = 0x350ff49d2e034d11;
  local_30 = 0x9b532442;
  if (((DAT_0097a3f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a3f8), iVar2 != 0)) {
    FUN_00609c18(&DAT_0097af92,&local_50);
    __cxa_atexit(FUN_00609d48,&DAT_0097af92,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a3f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00509c18 | FUN_00609c18 */

void FUN_00609c18(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00609d8c with catch @ 00609cf4 */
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


/* ELF VA 0x00509d48 | FUN_00609d48 */

void FUN_00609d48(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00509d5c | FUN_00609d5c */

void FUN_00609d5c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
                    /* try { // try from 00609d7c to 00709d8b has its CatchHandler @ 00609db0 */
                    /* try { // try from 00609d8c to 00709ddb has its CatchHandler @ 00609cf4 */
    param_1[1] = param_1[1] ^ 0xe58d25bd9bd3f5c1;
    *param_1 = *param_1 ^ 0xe58d25bd9bd3f5c1;
    param_1[3] = param_1[3] ^ 0xe58d25bd9bd3f5c1;
    param_1[2] = param_1[2] ^ 0xe58d25bd9bd3f5c1;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x9bd3f5c1;
  }
  return;
}


/* ELF VA 0x00509da4 | FUN_00609da4 */

void FUN_00609da4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
                    /* catch() { ... } // from try @ 00609d7c with catch @ 00609db0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x251f21cb;
  local_50 = 0x918641c3241f3acb;
  uStack_3c = 0x957f4ba6c1e52fab;
  uStack_44 = 0xc1e72f33;
  uStack_40 = 0x454d4aa1;
  if (((DAT_0097a410 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a410), iVar2 != 0)) {
    FUN_00609e84(&DAT_0097adc1,&local_50);
    __cxa_atexit(FUN_00609f74,&DAT_0097adc1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a410);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00509e84 | FUN_00609e84 */

void FUN_00609e84(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00509f74 | FUN_00609f74 */

void FUN_00609f74(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00509f88 | FUN_00609f88 */

void FUN_00609f88(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x1157ff1395cf9b1b;
    *param_1 = *param_1 ^ 0x1157ff1395cf9b1b;
    param_1[2] = param_1[2] ^ 0x1157ff1395cf9b1b;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x95cf9b1b;
  }
  return;
}


/* ELF VA 0x00509fe0 | FUN_00609fe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00609fe0(void)

{
  int iVar1;
  
  if (((DAT_0097a428 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a428), iVar1 != 0)) {
    DAT_0097c210 = 0xaa874fc3171e1aca;
    DAT_0097c208 = 0xaf87df9c44744baf;
    DAT_0097c220._0_2_ = 0x4a3b;
    DAT_0097c218 = 0x948674c2281f17ca;
    ram0x0097c22a = 0x9ba9c1e92f92444f;
    DAT_0097c220._2_6_ = 0xc0d62ea6454f;
    DAT_0097c228._0_2_ = 0x4a98;
    DAT_0097c232 = 1;
    DAT_0097c1d0 = 0xc1e62f331a1e2bcb;
    DAT_0097c1c8 = 0x93867ec22d1f3ccb;
    DAT_0097c1e0 = 0xc0e62fa6454f4a99;
    DAT_0097c1d8 = 0xc077c5a345784bab;
    DAT_0097c1f0 = 0x91864ac32a1fbb94;
    DAT_0097c1e8 = 0xc0d62e91447a4b98;
    DAT_0097c200 = 0xc17745c3141e18ca;
    DAT_0097c1f8 = 0xae874fc3221f2ecb;
    __cxa_atexit(FUN_0060a078,&DAT_0097c1c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a428);
    return;
  }
  return;
}


/* ELF VA 0x0050a078 | FUN_0060a078 */

void FUN_0060a078(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x62) = 0;
  *(undefined8 *)((long)param_1 + 0x5a) = 0;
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


/* ELF VA 0x0050a094 | FUN_0060a094 */

void FUN_0060a094(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined6 uStack_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
                    /* catch() { ... } // from try @ 0060a130 with catch @ 0060a0a0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x4ac31e1e29cb;
  local_50 = 0xaf8748c3251f0acb;
  uStack_3a = 0xff98444e4a9bc0d4;
  uStack_42 = 0xc077;
  uStack_40 = 0x2e92447a4b9b;
  if (((DAT_0097a440 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a440), iVar2 != 0)) {
    FUN_0060a178(&DAT_0097ae1e,&local_50);
                    /* try { // try from 0060a120 to 0070a12f has its CatchHandler @ 0060a154 */
                    /* try { // try from 0060a130 to 0070a17f has its CatchHandler @ 0060a0a0 */
    __cxa_atexit(FUN_0060a278,&DAT_0097ae1e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a440);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050a178 | FUN_0060a178 */

void FUN_0060a178(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0050a278 | FUN_0060a278 */

void FUN_0060a278(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0050a28c | FUN_0060a28c */

void FUN_0060a28c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x1157ff1395cf9b1b;
    *param_1 = *param_1 ^ 0x1157ff1395cf9b1b;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x13;
    *(byte *)((long)param_1 + 0x1d) = ~*(byte *)((long)param_1 + 0x1d);
    param_1[2] = param_1[2] ^ 0x1157ff1395cf9b1b;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x95cf9b1b;
  }
  return;
}


/* ELF VA 0x0050a300 | FUN_0060a300 */

long * FUN_0060a300(long param_1,byte *param_2)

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
                    /* catch() { ... } // from try @ 0060a3b0 with catch @ 0060a320 */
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
        if ((bVar3 & 1) == 0) goto LAB_0060a38c;
LAB_0060a360:
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
        if (iVar5 != 0) goto LAB_0060a378;
LAB_0060a3a4:
        if (uVar10 < uVar2) goto LAB_0060a344;
LAB_0060a3b0:
                    /* try { // try from 0060a3b0 to 0070a3ff has its CatchHandler @ 0060a320 */
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_0060a3bc;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_0060a360;
LAB_0060a38c:
      sVar1 = uVar2;
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
                    /* try { // try from 0060a3a0 to 0070a3af has its CatchHandler @ 0060a3d4 */
      if (iVar5 == 0) goto LAB_0060a3a4;
LAB_0060a378:
      if (-1 < iVar5) goto LAB_0060a3b0;
LAB_0060a344:
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_0060a3bc:
    if (plVar7 != plVar6) {
                    /* catch() { ... } // from try @ 0060a3a0 with catch @ 0060a3d4 */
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


/* ELF VA 0x0050a428 | FUN_0060a428 */

void FUN_0060a428(void)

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
  uStack_48 = 0xb899f3eb84cf68af;
  local_50 = 0x8798f6ebaccffd51;
  uStack_38 = 0x931b86cf5fae;
  uStack_40 = 0xbf99c1eab2ce5eae;
  local_32 = 0xd7f1;
  uStack_30 = 0x43b8e29f0ccc;
  if (((DAT_0097a460 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a460), iVar2 != 0)) {
    FUN_0060a50c(&DAT_0097b074,&local_50);
    __cxa_atexit(FUN_0060a64c,&DAT_0097b074,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a460);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050a50c | FUN_0060a50c */

void FUN_0060a50c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0050a64c | FUN_0060a64c */

void FUN_0060a64c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0050a660 | FUN_0060a660 */

void FUN_0060a660(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x3b;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x43;
    param_1[1] = param_1[1] ^ 0x749433b331fdd7f;
    *param_1 = *param_1 ^ 0x749433b331fdd7f;
    param_1[3] = param_1[3] ^ 0x749433b331fdd7f;
    param_1[2] = param_1[2] ^ 0x749433b331fdd7f;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x331fdd7f;
  }
  return;
}


/* ELF VA 0x0050a6c8 | FUN_0060a6c8 */

void FUN_0060a6c8(void)

{
  int iVar1;
  
  if (((DAT_0097a478 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a478), iVar1 != 0)) {
    DAT_0097ab3e = 1;
                    /* catch() { ... } // from try @ 0060a7d0 with catch @ 0060a73c */
    DAT_0097ab30 = 0x8afa7bd84017d0f8;
    DAT_0097ab38 = 0x5809d0f1;
    DAT_0097ab3c = 0x35c4;
    __cxa_atexit(FUN_0060a7c4,&DAT_0097ab30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a478);
    return;
  }
  return;
}


/* ELF VA 0x0050a760 | FUN_0060a760 */

void FUN_0060a760(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x97;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x35;
    *param_1 = *param_1 ^ 0xd9a53597135b9fb3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x135b9fb3;
  }
                    /* try { // try from 0060a7c0 to 0070a7cf has its CatchHandler @ 0060a7f4 */
  return;
}


/* ELF VA 0x0050a7c4 | FUN_0060a7c4 */

void FUN_0060a7c4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
                    /* try { // try from 0060a7d0 to 0070a81f has its CatchHandler @ 0060a73c */
  return;
}


/* ELF VA 0x0050a7d4 | FUN_0060a7d4 */

void FUN_0060a7d4(void)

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
                    /* catch() { ... } // from try @ 0060a7c0 with catch @ 0060a7f4 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x5940326a2c59e96;
  local_60 = 0x49d10460e79388c0;
  uStack_48 = 0x148b5278a3cc9289;
  uStack_50 = 0x11811665ebdaded8;
  uStack_38 = 0x2da4dd9a88;
  local_40 = 0xf845769b2d3deca;
  uStack_33 = 0x5c9512;
  uStack_30 = 0x45eedc81c0;
  if (((DAT_0097a490 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a490), iVar2 != 0)) {
    FUN_0060a8c0(&DAT_0097b540,&local_60);
    __cxa_atexit(FUN_0060aa78,&DAT_0097b540,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a490);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050a8c0 | FUN_0060a8c0 */

void FUN_0060a8c0(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0060aa44 with catch @ 0060a9ac */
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
                    /* try { // try from 0060aa34 to 0070aa43 has its CatchHandler @ 0060aa68 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* try { // try from 0060aa44 to 0070aa93 has its CatchHandler @ 0060a9ac */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* catch() { ... } // from try @ 0060aa34 with catch @ 0060aa68 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  return;
}


/* ELF VA 0x0050aa78 | FUN_0060aa78 */

void FUN_0060aa78(undefined8 *param_1)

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


/* ELF VA 0x0050aa90 | FUN_0060aa90 */

void FUN_0060aa90(void)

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
  undefined5 uStack_48;
  undefined3 uStack_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x9874e6635b59453a;
  local_70 = 0x9940e7f8b1554539;
  uStack_58 = 0x6945e7c3b0644405;
  uStack_60 = 0x984fe7c0b0674405;
  uStack_48 = 0x93d4372857;
  local_50 = 0x69905a2a1589e0f5;
  uStack_3b = 0x43d1372857f625b4;
  uStack_43 = 0xf72583;
  uStack_40 = 0x92e3361456;
  uStack_88 = 0xf4258293dc372057;
  local_90 = 0xf5258f93e1360a57;
  uStack_78 = 0x9948e7f3b1654406;
  uStack_80 = 0x984be763d4372d57;
  if (((DAT_0097a4a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a4a8), iVar2 != 0)) {
    FUN_0060ab84(&DAT_0097c028,&local_90);
    __cxa_atexit(FUN_0060ae7c,&DAT_0097c028,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a4a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050ab84 | FUN_0060ab84 */

void FUN_0060ab84(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5d] = 1;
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
                    /* catch() { ... } // from try @ 0060aea4 with catch @ 0060ae14 */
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
  return;
}


/* ELF VA 0x0050ae7c | FUN_0060ae7c */

void FUN_0060ae7c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x55) = 0;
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
                    /* try { // try from 0060ae94 to 0070aea3 has its CatchHandler @ 0060aec8 */
  return;
}


/* ELF VA 0x0050ae98 | FUN_0060ae98 */

void FUN_0060ae98(long *param_1,char *param_2,long param_3,uint param_4)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  byte bVar4;
  long lVar5;
  uint uVar6;
  void *pvVar7;
  size_t __n;
  uint *puVar8;
  undefined8 uVar9;
  long lVar10;
  void *pvVar11;
  byte local_b0 [8];
  ulong local_a8;
  void *local_a0;
  ulong local_98;
  size_t local_90;
  void *local_88;
  uint local_80 [2];
  uint local_78;
  uint uStack_74;
  ulong uStack_70;
  void *local_68;
  undefined4 local_60;
  undefined3 uStack_5c;
  long local_58;
  
                    /* try { // try from 0060aea4 to 0070aef3 has its CatchHandler @ 0060ae14 */
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  if (param_3 != 0) {
                    /* catch() { ... } // from try @ 0060ae94 with catch @ 0060aec8 */
    __n = strlen(param_2);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_98);
      }
      goto LAB_0060b158;
    }
    if (__n < 0x17) {
      pvVar11 = (void *)((ulong)&local_98 | 1);
      local_98 = CONCAT71(local_98._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_0060af28;
    }
    else {
      pvVar11 = (void *)FUN_0086ab34((__n | 0xf) + 1);
      local_98 = (__n | 0xf) + 2;
      local_90 = __n;
      local_88 = pvVar11;
LAB_0060af28:
      memcpy(pvVar11,param_2,__n);
    }
    *(undefined1 *)((long)pvVar11 + __n) = 0;
    FUN_0082756c(local_b0,param_3);
    uVar1 = (ulong)(local_b0[0] >> 1);
    pvVar11 = (void *)((ulong)local_b0 | 1);
    if ((local_b0[0] & 1) != 0) {
      uVar1 = local_a8;
      pvVar11 = local_a0;
    }
    puVar8 = (uint *)FUN_0081b7f0(&local_98,pvVar11,uVar1);
    bVar4 = (byte)*puVar8;
    uVar3 = puVar8[1];
    uVar2 = *(ulong *)(puVar8 + 2);
    pvVar11 = *(void **)(puVar8 + 4);
    puVar8[2] = 0;
    puVar8[3] = 0;
    puVar8[4] = 0;
    puVar8[5] = 0;
    local_60._0_3_ = (undefined3)*(undefined4 *)((long)puVar8 + 1);
    local_60._3_1_ = (undefined1)uVar3;
    uStack_5c = (undefined3)(uVar3 >> 8);
    uVar1 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar1 = uVar2;
    }
    puVar8[0] = 0;
    puVar8[1] = 0;
    if (uVar1 != 0) {
      lVar10 = *param_1;
      local_80[0] = param_4 & 1;
      uVar6 = *puVar8;
      pvVar7 = pvVar11;
      if ((bVar4 & 1) != 0) {
        FUN_002f188c(&local_78,pvVar11);
        uVar6 = local_78;
        uVar3 = uStack_74;
        uVar2 = uStack_70;
        pvVar7 = local_68;
      }
      local_68 = pvVar7;
      uStack_70 = uVar2;
      uStack_74 = uVar3;
      local_78 = uVar6;
      puVar8 = *(uint **)(lVar10 + 8);
      if (puVar8 < *(uint **)(lVar10 + 0x10)) {
        *puVar8 = local_80[0];
        *(void **)(puVar8 + 6) = local_68;
        *(ulong *)(puVar8 + 4) = uStack_70;
        *(ulong *)(puVar8 + 2) = CONCAT44(uStack_74,local_78);
        *(uint **)(lVar10 + 8) = puVar8 + 8;
      }
      else {
        uVar9 = FUN_0060b4b0(lVar10,local_80);
        *(undefined8 *)(lVar10 + 8) = uVar9;
        if ((local_78 & 1) != 0) {
          free(local_68);
        }
      }
    }
    if ((bVar4 & 1) != 0) {
      free(pvVar11);
                    /* catch() { ... } // from try @ 0060b118 with catch @ 0060b080 */
    }
    if ((local_b0[0] & 1) != 0) {
      free(local_a0);
    }
    if ((local_98 & 1) != 0) {
      free(local_88);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
LAB_0060b158:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050b15c | FUN_0060b15c */

void FUN_0060b15c(void)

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
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xa8e66ffa700e5b17;
  local_50 = 0x9ee76ffad1623172;
  uStack_38 = 0xfbbe3ca820603179;
  uStack_40 = 0xfbb73c9421ff6116;
  local_30 = 0x2b17d79521623172;
  uStack_68 = 0xbae659fb470f5417;
  local_70 = 0xabe65ffb4f0f7e17;
  uStack_58 = 0xfb8b3d9b216831e7;
  uStack_60 = 0xaee666fa4c0f5c17;
  if (((DAT_0097a4c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a4c0), iVar2 != 0)) {
    FUN_0060b248(&DAT_0097bc88,&local_70);
    __cxa_atexit(FUN_0060b498,&DAT_0097bc88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a4c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050b248 | FUN_0060b248 */

void FUN_0060b248(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x48] = 1;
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
                    /* try { // try from 0060b340 to 0070b42f has its CatchHandler @ 0060b340
                       catch() { ... } // from try @ 0060b340 with catch @ 0060b340
                       catch() { ... } // from try @ 0060b43c with catch @ 0060b340 */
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
                    /* try { // try from 0060b430 to 0070b43b has its CatchHandler @ 0060b454 */
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* try { // try from 0060b43c to 0070b47f has its CatchHandler @ 0060b340 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
                    /* catch() { ... } // from try @ 0060b430 with catch @ 0060b454 */
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  return;
}


/* ELF VA 0x0050b498 | FUN_0060b498 */

void FUN_0060b498(undefined8 *param_1)

{
  param_1[8] = 0;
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


/* ELF VA 0x0050b4b0 | FUN_0060b4b0 */

undefined4 * FUN_0060b4b0(long *param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  undefined4 *__ptr;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined4 *puVar10;
  
  lVar9 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar9 + 1;
                    /* try { // try from 0060b4d8 to 0070b70f has its CatchHandler @ 0060b4d8
                       catch() { ... } // from try @ 0060b4d8 with catch @ 0060b4d8
                       catch() { ... } // from try @ 0060b834 with catch @ 0060b4d8 */
  if (uVar1 >> 0x3b != 0) {
    FUN_005e975c(param_1);
LAB_0060b5fc:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  uVar6 = param_1[2] - *param_1;
  uVar7 = (long)uVar6 >> 4;
  if (uVar7 <= uVar1) {
    uVar7 = uVar1;
  }
  if (0x7fffffffffffffdf < uVar6) {
    uVar7 = 0x7ffffffffffffff;
  }
  if (uVar7 == 0) {
    lVar3 = 0;
  }
  else {
    if (uVar7 >> 0x3b != 0) goto LAB_0060b5fc;
    lVar3 = FUN_0086ab34(uVar7 << 5);
  }
  uVar8 = *(undefined8 *)(param_2 + 6);
  uVar13 = *(undefined8 *)(param_2 + 4);
  uVar12 = *(undefined8 *)(param_2 + 2);
  puVar4 = (undefined4 *)(lVar3 + lVar9 * 0x20);
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  puVar2 = puVar4 + 8;
  puVar11 = (undefined4 *)*param_1;
  __ptr = (undefined4 *)param_1[1];
  *puVar4 = *param_2;
  lVar3 = lVar3 + uVar7 * 0x20;
  *(undefined8 *)(puVar4 + 6) = uVar8;
  *(undefined8 *)(puVar4 + 4) = uVar13;
  *(undefined8 *)(puVar4 + 2) = uVar12;
  if (__ptr == puVar11) {
    *param_1 = (long)puVar4;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar3;
  }
  else {
    do {
      puVar10 = __ptr + -8;
      puVar5 = puVar4 + -8;
      *puVar5 = *puVar10;
      uVar12 = *(undefined8 *)(__ptr + -4);
      uVar8 = *(undefined8 *)(__ptr + -6);
      *(undefined8 *)(puVar4 + -2) = *(undefined8 *)(__ptr + -2);
      *(undefined8 *)(puVar4 + -4) = uVar12;
      *(undefined8 *)(puVar4 + -6) = uVar8;
      *(undefined8 *)(__ptr + -4) = 0;
      *(undefined8 *)(__ptr + -2) = 0;
      *(undefined8 *)(__ptr + -6) = 0;
      puVar4 = puVar5;
      __ptr = puVar10;
    } while (puVar10 != puVar11);
    puVar4 = (undefined4 *)*param_1;
    puVar11 = (undefined4 *)param_1[1];
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar3;
    __ptr = puVar11;
    for (; puVar11 != puVar4; puVar11 = puVar11 + -8) {
      if ((*(byte *)(puVar11 + -6) & 1) != 0) {
        free(*(void **)(puVar11 + -2));
      }
      __ptr = puVar4;
    }
  }
  if (__ptr != (undefined4 *)0x0) {
    free(__ptr);
  }
  return puVar2;
}


/* ELF VA 0x0050b600 | FUN_0060b600 */

void FUN_0060b600(void)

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
  uStack_58 = 0x2bb35c1fd1334a33;
  local_60 = 0x2a113a7fb4610a6b;
  uStack_48 = 0x7e8060236b;
  uStack_50 = 0xdb8f5d1cd10f4b06;
  uStack_3b = 0xaf218b2b6b41e135;
  local_43 = 0x45e108;
  uStack_40 = 0x7fbc612f6b;
  if (((DAT_0097a4d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a4d8), iVar2 != 0)) {
    FUN_0060b6e4(&DAT_0097b318,&local_60);
    __cxa_atexit(FUN_0060b85c,&DAT_0097b318,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a4d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050b6e4 | FUN_0060b6e4 */

void FUN_0060b6e4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0060b710 to 0070b71b has its CatchHandler @ 0060b8c4 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 0060b748 to 0070b753 has its CatchHandler @ 0060b8ac */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 0060b780 to 0070b78b has its CatchHandler @ 0060b894 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 0060b7b8 to 0070b7c3 has its CatchHandler @ 0060b87c */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* try { // try from 0060b7f0 to 0070b7fb has its CatchHandler @ 0060b864 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 0060b828 to 0070b833 has its CatchHandler @ 0060b84c */
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 0060b834 to 0070b8db has its CatchHandler @ 0060b4d8 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 0060b828 with catch @ 0060b84c */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  return;
}


/* ELF VA 0x0050b85c | FUN_0060b85c */

void FUN_0060b85c(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0060b7f0 with catch @ 0060b864 */
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0050b870 | FUN_0060b870 */

void FUN_0060b870(void)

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
  
                    /* catch() { ... } // from try @ 0060b7b8 with catch @ 0060b87c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0060b780 with catch @ 0060b894 */
  uStack_48 = 0x79f61fc940eff7e;
  local_50 = 0x566e5bfda20fdf7f;
  uStack_38 = 0x31afc661ad1e;
  uStack_40 = 0x70f31adc66ead11;
  local_32 = 0x70f;
  uStack_30 = 0xe10d2d61ad12;
                    /* catch() { ... } // from try @ 0060b748 with catch @ 0060b8ac */
                    /* try { // try from 0060b8dc to 0070b91b has its CatchHandler @ 0060b8dc
                       catch() { ... } // from try @ 0060b8dc with catch @ 0060b8dc
                       catch() { ... } // from try @ 0060b920 with catch @ 0060b8dc */
  if (((DAT_0097a4f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a4f0), iVar2 != 0)) {
    FUN_0060b954(&DAT_0097b09b,&local_50);
    __cxa_atexit(FUN_0060ba94,&DAT_0097b09b,&PTR_LOOP_008764b0);
                    /* try { // try from 0060b91c to 0070b91f has its CatchHandler @ 0060b9d0 */
                    /* try { // try from 0060b920 to 0070b9e7 has its CatchHandler @ 0060b8dc */
    FUN_00850a04(&DAT_0097a4f0);
  }
                    /* catch() { ... } // from try @ 0060b710 with catch @ 0060b8c4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050b954 | FUN_0060b954 */

void FUN_0060b954(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0060b91c with catch @ 0060b9d0 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 0060b9e8 to 0070ba0b has its CatchHandler @ 0060b9e8
                       catch() { ... } // from try @ 0060b9e8 with catch @ 0060b9e8
                       catch() { ... } // from try @ 0060ba10 with catch @ 0060b9e8 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0060ba0c to 0070ba0f has its CatchHandler @ 0060ba90 */
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 0060ba10 to 0070baa7 has its CatchHandler @ 0060b9e8 */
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
                    /* catch() { ... } // from try @ 0060ba0c with catch @ 0060ba90 */
  return;
}


/* ELF VA 0x0050ba94 | FUN_0060ba94 */

void FUN_0060ba94(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0050baa8 | FUN_0060baa8 */

void FUN_0060baa8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
                    /* try { // try from 0060baf4 to 0070baf7 has its CatchHandler @ 0060bcc4 */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x2d;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xe1;
    param_1[1] = param_1[1] ^ 0xd7bfe12d17df7daf;
    *param_1 = *param_1 ^ 0xd7bfe12d17df7daf;
    param_1[3] = param_1[3] ^ 0xd7bfe12d17df7daf;
    param_1[2] = param_1[2] ^ 0xd7bfe12d17df7daf;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x17df7daf;
  }
  return;
}


/* ELF VA 0x0050bb0c | FUN_0060bb0c */

void FUN_0060bb0c(void)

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
  
                    /* try { // try from 0060bb24 to 0070bb27 has its CatchHandler @ 0060bcac */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x7a2e9e6166fe028d;
  local_50 = 0x7b189f61665f61e7;
  uStack_38 = 0x3307af62e7;
  uStack_40 = 0x8b289e6866c203b7;
  local_33 = 0x1b7df8;
  uStack_30 = 0xe3974556e6;
  uStack_68 = 0x7b2f9e5d67c103b6;
  local_70 = 0x7a8dcd3202af4ee7;
                    /* try { // try from 0060bb4c to 0070bb4f has its CatchHandler @ 0060bc94 */
                    /* try { // try from 0060bb50 to 0070bbcb has its CatchHandler @ 0060baa8 */
  uStack_58 = 0x8b149f5b67cd03b5;
  uStack_60 = 0x7a2c9e6166ca0385;
  if (((DAT_0097a508 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a508), iVar2 != 0)) {
    FUN_0060bbf8(&DAT_0097bbf0,&local_70);
    __cxa_atexit(FUN_0060be30,&DAT_0097bbf0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a508);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050bbf8 | FUN_0060bbf8 */

void FUN_0060bbf8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x45] = 1;
                    /* try { // try from 0060bc04 to 0070bc0f has its CatchHandler @ 0060bc70 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0060bc3c to 0070bc47 has its CatchHandler @ 0060bc60 */
  param_1[7] = param_2[7];
                    /* try { // try from 0060bc48 to 0070bcdb has its CatchHandler @ 0060baa8 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 0060bc3c with catch @ 0060bc60 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 0060bc04 with catch @ 0060bc70 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 0060bb4c with catch @ 0060bc94
                       catch() { ... } // from try @ 0060bbcc with catch @ 0060bc94 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 0060bb24 with catch @ 0060bcac */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 0060baf4 with catch @ 0060bcc4 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 0060bcdc to 0070be9b has its CatchHandler @ 0060bcdc
                       catch() { ... } // from try @ 0060bcdc with catch @ 0060bcdc
                       catch() { ... } // from try @ 0060bee0 with catch @ 0060bcdc */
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


/* ELF VA 0x0050be30 | FUN_0060be30 */

void FUN_0060be30(undefined8 *param_1)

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


/* ELF VA 0x0050be48 | FUN_0060be48 */

void FUN_0060be48(void)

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
  uStack_48 = 0x6091;
  local_50 = 0xaa2909590bd34a91;
  uStack_3e = 0xdd61254b65376bb9;
  uStack_46 = 0xce4b653e6b23;
  uStack_40 = 0xdc2;
  if (((DAT_0097a520 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a520), iVar2 != 0)) {
                    /* try { // try from 0060bed4 to 0070bedf has its CatchHandler @ 0060bef8 */
    FUN_0060bf28(&DAT_0097ad89,&local_50);
                    /* try { // try from 0060bee0 to 0070bf27 has its CatchHandler @ 0060bcdc */
    __cxa_atexit(FUN_0060c008,&DAT_0097ad89,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a520);
                    /* catch() { ... } // from try @ 0060bed4 with catch @ 0060bef8 */
  }
                    /* try { // try from 0060be9c to 0070bea7 has its CatchHandler @ 0060bf10 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050bf28 | FUN_0060bf28 */

void FUN_0060bf28(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0060bf74 to 0070bf7f has its CatchHandler @ 0060bfac */
  param_1[8] = param_2[8];
                    /* try { // try from 0060bf80 to 0070bfc3 has its CatchHandler @ 0060bf28 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 0060bf74 with catch @ 0060bfac */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 0060c01c with catch @ 0060bfc4 */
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


/* ELF VA 0x0050c008 | FUN_0060c008 */

void FUN_0060c008(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 0060c010 to 0070c01b has its CatchHandler @ 0060c048 */
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0050c01c | FUN_0060c01c */

void FUN_0060c01c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
                    /* catch() { ... } // from try @ 0060c010 with catch @ 0060c048 */
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
                    /* catch() { ... } // from try @ 0060c0b8 with catch @ 0060c060 */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x41;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xdd;
    param_1[1] = param_1[1] ^ 0x1ff9b589bb03dd41;
    *param_1 = *param_1 ^ 0x1ff9b589bb03dd41;
    param_1[2] = param_1[2] ^ 0x1ff9b589bb03dd41;
  }
  return;
}


/* ELF VA 0x0050c074 | FUN_0060c074 */

void FUN_0060c074(void)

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
                    /* try { // try from 0060c0ac to 0070c0b7 has its CatchHandler @ 0060c0e4 */
  uStack_58 = 0xcf4865a909d36391;
  local_60 = 0xa529365809d34a91;
  uStack_48 = 0x29075939d26391;
  uStack_50 = 0xa12934589bb40df4;
  uStack_39 = 0xf995b302d36591ad;
  local_41 = 0xaa;
  uStack_40 = 0x2937583ad25f90;
                    /* try { // try from 0060c0b8 to 0070c0fb has its CatchHandler @ 0060c060 */
                    /* catch() { ... } // from try @ 0060c0ac with catch @ 0060c0e4 */
  if (((DAT_0097a538 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a538), iVar2 != 0)) {
    FUN_0060c158(&DAT_0097b378,&local_60);
    __cxa_atexit(FUN_0060c2e0,&DAT_0097b378,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a538);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050c158 | FUN_0060c158 */

void FUN_0060c158(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0050c2e0 | FUN_0060c2e0 */

void FUN_0060c2e0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0050c2f4 | FUN_0060c2f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060c2f4(void)

{
  int iVar1;
  
  if (((DAT_0097a550 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a550), iVar1 != 0)) {
    DAT_0097c280 = 0xd1575fb800a5438c;
    DAT_0097c278 = 0xb137af8301aa438f;
    DAT_0097c290._0_3_ = 0xcd29e1;
    DAT_0097c288 = 0xdf57c7e765cd10e0;
    ram0x0097c29b = 0x1d23e1e356fee66b;
    DAT_0097c290._3_5_ = 0xe356c2e76f;
    DAT_0097c298._0_3_ = 0xcd26e1;
    DAT_0097c2a3 = 1;
    DAT_0097c240 = 0xdf57c2e761cd11e0;
    DAT_0097c238 = 0xe056fee66fcd01e1;
    DAT_0097c250 = 0xb130af1764cd2be1;
    DAT_0097c248 = 0xdc57cae76acd21e1;
    DAT_0097c260 = 0xe056c1e76ecdb383;
    DAT_0097c258 = 0xb139af8d019e4283;
    DAT_0097c270 = 0xb106ae82019d4284;
    DAT_0097c268 = 0xb138af1764cd28e1;
    __cxa_atexit(FUN_0060c38c,&DAT_0097c238,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a550);
    return;
  }
  return;
}


/* ELF VA 0x0050c38c | FUN_0060c38c */

void FUN_0060c38c(undefined8 *param_1)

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


/* ELF VA 0x0050c3a8 | FUN_0060c3a8 */

void FUN_0060c3a8(void)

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
  uStack_48 = 0xc8594569ba19d8d;
  local_50 = 0x3859c569ba1b48d;
  uStack_38 = 0xb975250cf8f1f2e8;
  uStack_40 = 0x69d1ce04f8c0f37d;
  if (((DAT_0097a568 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a568), iVar2 != 0)) {
    FUN_0060c484(&DAT_0097aea1,&local_50);
    __cxa_atexit(FUN_0060c594,&DAT_0097aea1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a568);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050c484 | FUN_0060c484 */

void FUN_0060c484(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0050c594 | FUN_0060c594 */

void FUN_0060c594(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0050c5a4 | FUN_0060c5a4 */

void FUN_0060c5a4(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xb9551f872971235d;
    *param_1 = *param_1 ^ 0xb9551f872971235d;
    param_1[3] = param_1[3] ^ 0xb9551f872971235d;
    param_1[2] = param_1[2] ^ 0xb9551f872971235d;
  }
  return;
}


/* ELF VA 0x0050c5d0 | FUN_0060c5d0 */

void FUN_0060c5d0(void)

{
  int iVar1;
  
  if (((DAT_0097a580 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a580), iVar1 != 0)) {
    DAT_00979e30 = 1;
    DAT_00979e2c = 0x29510c7d;
    __cxa_atexit(FUN_0060c688,&DAT_00979e2c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a580);
    return;
  }
  return;
}


/* ELF VA 0x0050c658 | FUN_0060c658 */

void FUN_0060c658(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x2971235d;
  }
  return;
}


/* ELF VA 0x0050c688 | FUN_0060c688 */

void FUN_0060c688(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0050c694 | FUN_0060c694 */

void FUN_0060c694(void)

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
  uStack_48 = 0x111d5145e0ab;
  local_50 = 0xb4c37d7d31b5caab;
  uStack_3a = 0xc18dbbdc8dc3d195;
  uStack_42 = 0xd1ae;
  uStack_40 = 0x101d51d98dc3;
  if (((DAT_0097a598 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a598), iVar2 != 0)) {
    FUN_0060c778(&DAT_0097ae3d,&local_50);
    __cxa_atexit(FUN_0060c878,&DAT_0097ae3d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a598);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050c778 | FUN_0060c778 */

void FUN_0060c778(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0050c878 | FUN_0060c878 */

void FUN_0060c878(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0050c88c | FUN_0060c88c */

void FUN_0060c88c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x113c1ad81655d7b;
    *param_1 = *param_1 ^ 0x113c1ad81655d7b;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xad;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xc1;
    param_1[2] = param_1[2] ^ 0x113c1ad81655d7b;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x81655d7b;
  }
  return;
}


/* ELF VA 0x0050c900 | FUN_0060c900 */

void FUN_0060c900(void)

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
  undefined5 uStack_48;
  undefined3 uStack_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x43d5f07b985a5b8;
  local_70 = 0x3c3c6506be8595b9;
  uStack_58 = 0x6c6c3662dbe9f7db;
  uStack_60 = 0x6d533756da750849;
  uStack_48 = 0x62bebf7da;
  local_50 = 0x6d53376bdbedf7eb;
  uStack_3b = 0xd72b6f97b93f3c52;
  uStack_43 = 0x73d66;
  uStack_40 = 0x7b08592b9;
  uStack_88 = 0x43d5f078d8497b9;
  local_90 = 0x13d5f07b685b7b9;
  uStack_78 = 0x3f3c5907b585a6b8;
  uStack_80 = 0x9d5a3762dbe4f749;
  if (((DAT_0097a5b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a5b0), iVar2 != 0)) {
    FUN_0060c9f4(&DAT_0097c088,&local_90);
    __cxa_atexit(FUN_0060ccec,&DAT_0097c088,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a5b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050c9f4 | FUN_0060c9f4 */

void FUN_0060c9f4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5d] = 1;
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
  return;
}


/* ELF VA 0x0050ccec | FUN_0060ccec */

void FUN_0060ccec(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x55) = 0;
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


/* ELF VA 0x0050cd08 | FUN_0060cd08 */

void FUN_0060cd08(void)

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
  uStack_68 = 0x19f4d2da335e361;
  local_70 = 0x6aff24dda135f961;
  uStack_58 = 0x6effbdb4c15d8d37;
  uStack_60 = 0x9f4db1c15d8d0c;
  local_30 = 0x5d91;
  uStack_48 = 0x1af4cb8c15a8d91;
  local_50 = 0x64ff26dd9034e361;
  uStack_38 = 0xeb9f4db7c1648c32;
  uStack_40 = 0x904dbdc1528d04;
  if (((DAT_0097a5c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a5c8), iVar2 != 0)) {
    FUN_0060cdf8(&DAT_0097bab0,&local_70);
    __cxa_atexit(FUN_0060d018,&DAT_0097bab0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a5c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050cdf8 | FUN_0060cdf8 */

void FUN_0060cdf8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0050d018 | FUN_0060d018 */

void FUN_0060d018(undefined8 *param_1)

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


/* ELF VA 0x0050d030 | FUN_0060d030 */

void FUN_0060d030(void)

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
  uStack_68 = 0x989b12d7727042ae;
  local_70 = 0x9a9b19d77b705eaf;
  uStack_58 = 0xf5fd77b22b2110cd;
  uStack_60 = 0xf5f577b82b817faf;
  uStack_48 = 0x9b13d7db2410f4;
  local_50 = 0xf4f677ba2b3010cb;
  uStack_39 = 0x4b873d427179af98;
  uStack_41 = 0x97;
  uStack_40 = 0x9b12d74d7179af;
  if (((DAT_0097a5e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a5e0), iVar2 != 0)) {
    FUN_0060d11c(&DAT_0097b838,&local_70);
    __cxa_atexit(FUN_0060d324,&DAT_0097b838,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a5e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050d11c | FUN_0060d11c */

void FUN_0060d11c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0050d324 | FUN_0060d324 */

void FUN_0060d324(undefined8 *param_1)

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


/* ELF VA 0x0050d33c | FUN_0060d33c */

void FUN_0060d33c(void)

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
  uStack_58 = 0x6d17830263ec5e8a;
  local_60 = 0xc7ad76e93f85eb5;
  uStack_48 = 0x93d95f21;
  uStack_50 = 0x6f17b903f8b936d1;
  uStack_3c = 0x4349b5b80d7fd755;
  local_44 = 0xd7fd76e;
  uStack_40 = 0x92d95fbd;
  uStack_78 = 0x6017b203cab80cd0;
  local_80 = 0x6217b903c3b810d1;
  uStack_68 = 0xd71d76693e95eb3;
  uStack_70 = 0xd79d76c934931d1;
  if (((DAT_0097a5f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a5f8), iVar2 != 0)) {
    FUN_0060d428(&DAT_0097bcd8,&local_80);
    __cxa_atexit(FUN_0060d698,&DAT_0097bcd8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a5f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050d428 | FUN_0060d428 */

void FUN_0060d428(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4c] = 1;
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
  return;
}


/* ELF VA 0x0050d698 | FUN_0060d698 */

void FUN_0060d698(undefined8 *param_1)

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


/* ELF VA 0x0050d6b0 | FUN_0060d6b0 */

void FUN_0060d6b0(void)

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
  uStack_58 = 0x79457d1ff15435b5;
  local_60 = 0x7845771fcd5514b5;
  uStack_48 = 0xa3355b45;
  uStack_50 = 0x75457e1fc65530b5;
  uStack_3c = 0x73a5b1dc1b2d1349;
  local_44 = 0x1b2d1372;
  uStack_40 = 0xa2355bd9;
  if (((DAT_0097a610 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a610), iVar2 != 0)) {
    FUN_0060d794(&DAT_0097b2e8,&local_60);
    __cxa_atexit(FUN_0060d904,&DAT_0097b2e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a610);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050d794 | FUN_0060d794 */

void FUN_0060d794(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0050d904 | FUN_0060d904 */

void FUN_0060d904(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0050d918 | FUN_0060d918 */

void FUN_0060d918(void)

{
  int iVar1;
  
  if (((DAT_0097a628 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a628), iVar1 != 0)) {
    DAT_00979e38 = 1;
    DAT_00979e34 = 0x73a5a445;
    __cxa_atexit(FUN_0060d9d0,&DAT_00979e34,&PTR_LOOP_008764b0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0060ddc4 with catch @ 0060d98c
                        */
    FUN_00850a04(&DAT_0097a628);
    return;
  }
  return;
}


/* ELF VA 0x0050d9a0 | FUN_0060d9a0 */

void FUN_0060d9a0(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x73858b65;
  }
                    /* try { // try from 0060d9cc to 0070d9db has its CatchHandler @ 0060de00 */
  return;
}


/* ELF VA 0x0050d9d0 | FUN_0060d9d0 */

void FUN_0060d9d0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0050d9dc | FUN_0060d9dc */

void FUN_0060d9dc(void)

{
  int iVar1;
  
                    /* try { // try from 0060d9f0 to 0070d9fb has its CatchHandler @ 0060ddcc */
  if (((DAT_0097a640 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a640), iVar1 != 0)) {
    DAT_0097c8e5 = 1;
    memcpy(&DAT_0097c7e0,&DAT_001999a2,0x105);
    __cxa_atexit(FUN_0060da70,&DAT_0097c7e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a640);
    return;
  }
  return;
}


/* ELF VA 0x0050da70 | FUN_0060da70 */

void FUN_0060da70(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0xfd) = 0;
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
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  return;
}


/* ELF VA 0x0050daa0 | FUN_0060daa0 */

void FUN_0060daa0(void)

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
  uStack_48 = 0xe1031ac9547360b9;
  local_50 = 0x84f317c95f7347b9;
  uStack_38 = 0xe19e73ac31180bdb;
  uStack_40 = 0xe19d73a431120bd7;
  local_30 = 0xe183e1d7;
  if (((DAT_0097a658 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a658), iVar2 != 0)) {
    FUN_0060db88(&DAT_0097afb7,&local_50);
    __cxa_atexit(FUN_0060dcb8,&DAT_0097afb7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a658);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0060db04 to 0070db13 has its CatchHandler @ 0060ddc4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050db88 | FUN_0060db88 */

void FUN_0060db88(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0060dbdc to 0070ddc3 has its CatchHandler @ 0060ddd4 */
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


/* ELF VA 0x0050dcb8 | FUN_0060dcb8 */

void FUN_0060dcb8(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0050dccc | FUN_0060dccc */

void FUN_0060dccc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0x3123a319e1a3db69;
    *param_1 = *param_1 ^ 0x3123a319e1a3db69;
    param_1[3] = param_1[3] ^ 0x3123a319e1a3db69;
    param_1[2] = param_1[2] ^ 0x3123a319e1a3db69;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xe1a3db69;
  }
  return;
}


/* ELF VA 0x0050dd14 | FUN_0060dd14 */

void FUN_0060dd14(void)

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
  uStack_58 = 0xe19473ac31120b49;
  local_60 = 0x88f316c9687255b8;
  uStack_48 = 0x86f383a0311d0bd4;
  uStack_50 = 0xe1a272a9311c0bd7;
  uStack_38 = 0x111916c95b736cb9;
  local_40 = 0xb2f223c852736bb9;
  local_30 = 0x69;
  uStack_78 = 0xe1031ac9547360b9;
  local_80 = 0x84f317c95f7347b9;
  uStack_68 = 0xb2f217c9547360b9;
  uStack_70 = 0xb0f283a131230ad6;
  if (((DAT_0097a670 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a670), iVar2 != 0)) {
    FUN_0060de08(&DAT_0097bd90,&local_80);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0060db04 with catch @ 0060ddc4
                       try { // try from 0060ddc4 to 0070de23 has its CatchHandler @ 0060d98c */
    __cxa_atexit(FUN_0060e0a0,&DAT_0097bd90,&PTR_LOOP_008764b0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0060d9f0 with catch @ 0060ddcc
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0060dbdc with catch @ 0060ddd4
                        */
    FUN_00850a04(&DAT_0097a670);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050de08 | FUN_0060de08 */

void FUN_0060de08(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x51] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 0060dee0 with catch @ 0060de24
                       catch() { ... } // from try @ 0060df98 with catch @ 0060de24
                       catch() { ... } // from try @ 0060e188 with catch @ 0060de24
                       catch() { ... } // from try @ 0060e200 with catch @ 0060de24
                       catch() { ... } // from try @ 0060e354 with catch @ 0060de24
                       catch() { ... } // from try @ 0060e3e0 with catch @ 0060de24
                       catch() { ... } // from try @ 0060e418 with catch @ 0060de24
                       catch() { ... } // from try @ 0060e434 with catch @ 0060de24
                       catch() { ... } // from try @ 0060e478 with catch @ 0060de24
                       catch() { ... } // from try @ 0060e494 with catch @ 0060de24
                       catch() { ... } // from try @ 0060e4f4 with catch @ 0060de24
                       catch() { ... } // from try @ 0060e580 with catch @ 0060de24 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 0060de64 to 0070de6f has its CatchHandler @ 0060e708 */
  param_1[10] = param_2[10];
                    /* try { // try from 0060de70 to 0070de7f has its CatchHandler @ 0060e6c4 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 0060de80 to 0070de93 has its CatchHandler @ 0060e6b8 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 0060deb0 to 0070deb7 has its CatchHandler @ 0060e738 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 0060ded8 to 0070dedf has its CatchHandler @ 0060e644 */
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 0060dee0 to 0070deef has its CatchHandler @ 0060de24 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 0060def0 to 0070df0f has its CatchHandler @ 0060e694 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 0060df38 to 0070df43 has its CatchHandler @ 0060e614 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* try { // try from 0060df68 to 0070df77 has its CatchHandler @ 0060e608 */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* try { // try from 0060df84 to 0070df97 has its CatchHandler @ 0060e678 */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 0060df98 to 0070e0ff has its CatchHandler @ 0060de24 */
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


/* ELF VA 0x0050e0a0 | FUN_0060e0a0 */

void FUN_0060e0a0(undefined8 *param_1)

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


/* ELF VA 0x0050e0bc | FUN_0060e0bc */

void FUN_0060e0bc(void)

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
  uStack_58 = 0x7f8d7c05aeab304b;
  local_60 = 0x1a7d7105a5ab174b;
  uStack_48 = 0x2f7c7005a4abab2e;
  uStack_50 = 0x7f161554cac55b24;
  uStack_38 = 0x7d7f059aaa084a;
  local_40 = 0x107d7505acab3e4b;
  uStack_31 = 0x7baba11f;
                    /* try { // try from 0060e100 to 0070e107 has its CatchHandler @ 0060e5cc */
  if (((DAT_0097a688 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a688), iVar2 != 0)) {
    FUN_0060e1ac(&DAT_0097b4c0,&local_60);
    __cxa_atexit(FUN_0060e354,&DAT_0097b4c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a688);
                    /* try { // try from 0060e17c to 0070e187 has its CatchHandler @ 0060e5f4 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050e1ac | FUN_0060e1ac */

void FUN_0060e1ac(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x33] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0060e1dc to 0070e1e3 has its CatchHandler @ 0060e630 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 0060e1f8 to 0070e1ff has its CatchHandler @ 0060e5c4 */
  param_1[8] = param_2[8];
                    /* try { // try from 0060e200 to 0070e223 has its CatchHandler @ 0060de24 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 0060e224 to 0070e2ab has its CatchHandler @ 0060e71c */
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
                    /* try { // try from 0060e34c to 0070e353 has its CatchHandler @ 0060e6d8 */
  param_1[0x32] = param_2[0x32];
  return;
}


/* ELF VA 0x0050e354 | FUN_0060e354 */

void FUN_0060e354(undefined8 *param_1)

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


/* ELF VA 0x0050e36c | FUN_0060e36c */

void FUN_0060e36c(void)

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
  uStack_48 = 0x7f8d7c05aeab304b;
  local_50 = 0x1a7d7105a5ab174b;
  uStack_38 = 0x7f101560cbf25a18;
  uStack_40 = 0x7e12156bcbfb5a24;
  local_30 = 0x1b5bb125;
                    /* try { // try from 0060e3ac to 0070e3b7 has its CatchHandler @ 0060e6a4 */
                    /* try { // try from 0060e3e0 to 0070e407 has its CatchHandler @ 0060de24 */
  if (((DAT_0097a6a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a6a0), iVar2 != 0)) {
    FUN_0060e454(&DAT_0097afdc,&local_50);
                    /* try { // try from 0060e408 to 0070e417 has its CatchHandler @ 0060e5e8 */
    __cxa_atexit(FUN_0060e584,&DAT_0097afdc,&PTR_LOOP_008764b0);
                    /* try { // try from 0060e418 to 0070e427 has its CatchHandler @ 0060de24 */
    FUN_00850a04(&DAT_0097a6a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0060e3c8 to 0070e3df has its CatchHandler @ 0060e738 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050e454 | FUN_0060e454 */

void FUN_0060e454(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x24] = 1;
                    /* try { // try from 0060e460 to 0070e477 has its CatchHandler @ 0060e694 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0060e478 to 0070e487 has its CatchHandler @ 0060de24 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 0060e488 to 0070e493 has its CatchHandler @ 0060e598 */
  param_1[5] = param_2[5];
                    /* try { // try from 0060e494 to 0070e4bf has its CatchHandler @ 0060de24 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0060e4c0 to 0070e4cb has its CatchHandler @ 0060e584 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0060e4dc to 0070e4f3 has its CatchHandler @ 0060e678 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 0060e4f4 to 0070e503 has its CatchHandler @ 0060de24 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 0060e504 to 0070e50f has its CatchHandler @ 0060e580 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 0060e520 to 0070e537 has its CatchHandler @ 0060e71c */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 0060e53c to 0070e543 has its CatchHandler @ 0060e5e8 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 0060e548 to 0070e57f has its CatchHandler @ 0060e648 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 0060e504 with catch @ 0060e580
                       try { // try from 0060e580 to 0070e79b has its CatchHandler @ 0060de24 */
  return;
}


/* ELF VA 0x0050e584 | FUN_0060e584 */

void FUN_0060e584(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0050e598 | FUN_0060e598 */

void FUN_0060e598(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
                    /* catch() { ... } // from try @ 0060e444 with catch @ 0060e5ac */
    *(undefined1 *)((long)param_1 + 0x24) = 0;
                    /* catch() { ... } // from try @ 0060e1f8 with catch @ 0060e5c4 */
                    /* catch() { ... } // from try @ 0060e428 with catch @ 0060e5c8 */
                    /* catch() { ... } // from try @ 0060e100 with catch @ 0060e5cc */
    param_1[1] = param_1[1] ^ 0xafadc5d51b7b8b9b;
    *param_1 = *param_1 ^ 0xafadc5d51b7b8b9b;
    param_1[3] = param_1[3] ^ 0xafadc5d51b7b8b9b;
    param_1[2] = param_1[2] ^ 0xafadc5d51b7b8b9b;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x1b7b8b9b;
  }
  return;
}


/* ELF VA 0x0050e5e0 | FUN_0060e5e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060e5e0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0060e408 with catch @ 0060e5e8
                       catch() { ... } // from try @ 0060e53c with catch @ 0060e5e8 */
                    /* catch() { ... } // from try @ 0060e17c with catch @ 0060e5f4 */
                    /* catch() { ... } // from try @ 0060df38 with catch @ 0060e614 */
  if (((DAT_0097a6b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a6b8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0060e1dc with catch @ 0060e630 */
    uRam000000000097abe8 = 0x14dcf4faff9dea3;
    _DAT_0097abe0 = 0xfe9d5ba5a9f9f9a3;
                    /* catch() { ... } // from try @ 0060ded8 with catch @ 0060e644 */
    __cxa_atexit(FUN_0060e6cc,&DAT_0097abe0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0060e548 with catch @ 0060e648 */
    FUN_00850a04(&DAT_0097a6b8);
    return;
  }
                    /* catch() { ... } // from try @ 0060df68 with catch @ 0060e608 */
  return;
}


/* ELF VA 0x0050e65c | FUN_0060e65c */

void FUN_0060e65c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
                    /* catch() { ... } // from try @ 0060df84 with catch @ 0060e678
                       catch() { ... } // from try @ 0060e4dc with catch @ 0060e678 */
    *(undefined1 *)((long)param_1 + 0xf) = 0;
                    /* catch() { ... } // from try @ 0060def0 with catch @ 0060e694
                       catch() { ... } // from try @ 0060e460 with catch @ 0060e694 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x75;
                    /* catch() { ... } // from try @ 0060e3ac with catch @ 0060e6a4 */
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x4d;
                    /* catch() { ... } // from try @ 0060de80 with catch @ 0060e6b8 */
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xef;
    *param_1 = *param_1 ^ 0x4b4def7517296573;
                    /* catch() { ... } // from try @ 0060de70 with catch @ 0060e6c4 */
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x17296573;
  }
  return;
}


/* ELF VA 0x0050e6cc | FUN_0060e6cc */

void FUN_0060e6cc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 0060e34c with catch @ 0060e6d8 */
  return;
}


/* ELF VA 0x0050e6dc | FUN_0060e6dc */

void FUN_0060e6dc(void)

{
  int iVar1;
  
  if (((DAT_0097a6d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a6d0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0060e224 with catch @ 0060e71c
                       catch() { ... } // from try @ 0060e520 with catch @ 0060e71c */
                    /* catch() { ... } // from try @ 0060deb0 with catch @ 0060e738
                       catch() { ... } // from try @ 0060e3c8 with catch @ 0060e738 */
    DAT_00979e40 = 1;
    DAT_00979e3c = 0x17094a53;
    __cxa_atexit(FUN_0060e794,&DAT_00979e3c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a6d0);
    return;
  }
                    /* catch() { ... } // from try @ 0060de64 with catch @ 0060e708 */
  return;
}


/* ELF VA 0x0050e764 | FUN_0060e764 */

void FUN_0060e764(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x17296573;
  }
  return;
}


/* ELF VA 0x0050e794 | FUN_0060e794 */

void FUN_0060e794(undefined4 *param_1)

{
  *param_1 = 0;
                    /* try { // try from 0060e79c to 0070e7a3 has its CatchHandler @ 0060e7b0 */
  return;
}


/* ELF VA 0x0050e7a0 | FUN_0060e7a0 */

void FUN_0060e7a0(void)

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
  
                    /* try { // try from 0060e7a4 to 0070e7a7 has its CatchHandler @ 0060e7ac */
                    /* catch() { ... } // from try @ 0060e7a4 with catch @ 0060e7ac */
                    /* catch() { ... } // from try @ 0060e79c with catch @ 0060e7b0 */
                    /* try { // try from 0060e7b4 to 0070e7b7 has its CatchHandler @ 0060e7bc */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0060e7b4 with catch @ 0060e7bc */
                    /* try { // try from 0060e7c0 to 0070ec07 has its CatchHandler @ 0060e7c0
                       catch() { ... } // from try @ 0060e7c0 with catch @ 0060e7c0
                       catch() { ... } // from try @ 0060ec38 with catch @ 0060e7c0
                       catch() { ... } // from try @ 0060f484 with catch @ 0060e7c0
                       catch() { ... } // from try @ 0060fb70 with catch @ 0060e7c0
                       catch() { ... } // from try @ 00610bd8 with catch @ 0060e7c0
                       catch() { ... } // from try @ 00610c54 with catch @ 0060e7c0
                       catch() { ... } // from try @ 00610c98 with catch @ 0060e7c0
                       catch() { ... } // from try @ 00610cdc with catch @ 0060e7c0
                       catch() { ... } // from try @ 00610d6c with catch @ 0060e7c0
                       catch() { ... } // from try @ 00610d84 with catch @ 0060e7c0
                       catch() { ... } // from try @ 00610da0 with catch @ 0060e7c0
                       catch() { ... } // from try @ 00610dbc with catch @ 0060e7c0
                       catch() { ... } // from try @ 00610dd8 with catch @ 0060e7c0
                       catch() { ... } // from try @ 00610df4 with catch @ 0060e7c0
                       catch() { ... } // from try @ 00610e10 with catch @ 0060e7c0
                       catch() { ... } // from try @ 00610e2c with catch @ 0060e7c0
                       catch() { ... } // from try @ 00610e48 with catch @ 0060e7c0
                       catch() { ... } // from try @ 00610e64 with catch @ 0060e7c0
                       catch() { ... } // from try @ 00610e80 with catch @ 0060e7c0
                       catch() { ... } // from try @ 00610e9c with catch @ 0060e7c0
                       catch() { ... } // from try @ 00610eb8 with catch @ 0060e7c0
                       catch() { ... } // from try @ 00611160 with catch @ 0060e7c0
                       catch() { ... } // from try @ 006111a8 with catch @ 0060e7c0
                       catch() { ... } // from try @ 00611230 with catch @ 0060e7c0 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xa1d61b0260a9110d;
  local_60 = 0x91d7190265a9320d;
  uStack_48 = 0xf0bf495104f87c6d;
  uStack_50 = 0xf18048f367a9130d;
  uStack_38 = 0x368a9180d;
  local_40 = 0x9dd7290362a98d5b;
  uStack_33 = 0x9cd72c;
  uStack_30 = 0xd3f543130d;
  if (((DAT_0097a6e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a6e8), iVar2 != 0)) {
    FUN_0060e88c(&DAT_0097b580,&local_60);
    __cxa_atexit(FUN_0060ea44,&DAT_0097b580,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a6e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050e88c | FUN_0060e88c */

void FUN_0060e88c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0050ea44 | FUN_0060ea44 */

void FUN_0060ea44(undefined8 *param_1)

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


/* ELF VA 0x0050ea5c | FUN_0060ea5c */

void FUN_0060ea5c(void)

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
  uStack_58 = 0xf2bced01df3b4b27;
  local_60 = 0xffbce801df3b5327;
  uStack_48 = 0xdd8d57bc53254c;
  uStack_50 = 0xaddc8d61bd6924d7;
  uStack_39 = 0x6ded01d03b4727c5;
  local_41 = 0x5d;
  uStack_40 = 0xbddf00d73b4527;
  if (((DAT_0097a700 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a700), iVar2 != 0)) {
    FUN_0060eb40(&DAT_0097b3a8,&local_60);
    __cxa_atexit(FUN_0060ecc8,&DAT_0097b3a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a700);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050eb40 | FUN_0060eb40 */

void FUN_0060eb40(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0060ec08 to 0070ec17 has its CatchHandler @ 00610fd0 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 0060ec1c to 0070ec37 has its CatchHandler @ 00610f84 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 0060ec38 to 0070ec73 has its CatchHandler @ 0060e7c0 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* try { // try from 0060ec74 to 0070ec7b has its CatchHandler @ 00610f78 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 0060ec84 to 0070ec9f has its CatchHandler @ 00610f74 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* try { // try from 0060ecc4 to 0070ecdf has its CatchHandler @ 00610f70 */
  return;
}


/* ELF VA 0x0050ecc8 | FUN_0060ecc8 */

void FUN_0060ecc8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0050ecdc | FUN_0060ecdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060ecdc(void)

{
  int iVar1;
  
                    /* try { // try from 0060ed04 to 0070ed1b has its CatchHandler @ 00610f6c */
  if (((DAT_0097a718 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a718), iVar1 != 0)) {
                    /* try { // try from 0060ed1c to 0070ed37 has its CatchHandler @ 00610f58 */
    DAT_0097c530 = 0x74e5995b921ceeb4;
    DAT_0097c528 = 0x1a15935ba41dd8b5;
    DAT_0097c540._0_2_ = 0x4dd2;
    DAT_0097c538 = 0x7570f30bc278bde2;
    ram0x0097c54a = 0x6d4b2514965b941c;
    DAT_0097c540._2_6_ = 0x2614935ba81d;
    DAT_0097c548._0_2_ = 0xd0b5;
    DAT_0097c552 = 1;
    DAT_0097c4f0 = 0x1d159e5ba61dd6b5;
    DAT_0097c4e8 = 0x17159d5bae1dddb5;
    DAT_0097c500 = 0x25140333c34fbce4;
    DAT_0097c4f8 = 0x7475f30cc2ede2b4;
                    /* try { // try from 0060ed58 to 0070ed5f has its CatchHandler @ 00610f54 */
    DAT_0097c510 = 0x75e5915bad1decb4;
    DAT_0097c508 = 0x2514a05a921cd8b5;
    DAT_0097c520 = 0x2514965bac1d4dd8;
    DAT_0097c518 = 0x7570f33dc34ebcd8;
    DAT_0097c4d0 = 0x7578f330c373bdda;
    DAT_0097c4c8 = 0x75e5ac5aa81df9b5;
    DAT_0097c4e0 = 0x2714a25a921cd3b5;
    DAT_0097c4d8 = 0x17150335c37ebddb;
    __cxa_atexit(FUN_0060ed7c,&DAT_0097c4c8,&PTR_LOOP_008764b0);
                    /* try { // try from 0060ed68 to 0070ed6f has its CatchHandler @ 00610f50 */
                    /* try { // try from 0060ed70 to 0070ed87 has its CatchHandler @ 00610f4c */
    FUN_00850a04(&DAT_0097a718);
    return;
  }
  return;
}


/* ELF VA 0x0050ed7c | FUN_0060ed7c */

void FUN_0060ed7c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x82) = 0;
  *(undefined8 *)((long)param_1 + 0x7a) = 0;
                    /* try { // try from 0060ed88 to 0070eda3 has its CatchHandler @ 00610f48 */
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


/* ELF VA 0x0050ed9c | FUN_0060ed9c */

void FUN_0060ed9c(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,ulong param_4)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined4 *puVar5;
  ulong *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined4 *local_98;
  undefined4 *local_90;
  ulong *local_88;
  undefined4 **ppuStack_80;
  undefined4 **local_78;
  undefined1 local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
                    /* try { // try from 0060edc4 to 0070edcb has its CatchHandler @ 00610f44 */
  local_68 = *(long *)(lVar2 + 0x28);
  puVar6 = param_1 + 2;
                    /* try { // try from 0060edd4 to 0070eddb has its CatchHandler @ 00610f40 */
                    /* try { // try from 0060eddc to 0070edf3 has its CatchHandler @ 00610f3c */
  uVar4 = *puVar6;
  puVar5 = (undefined4 *)*param_1;
  if ((ulong)((long)(uVar4 - (long)puVar5) >> 5) < param_4) {
    if (puVar5 != (undefined4 *)0x0) {
                    /* try { // try from 0060edf4 to 0070ee0f has its CatchHandler @ 00610f38 */
      puVar7 = (undefined4 *)param_1[1];
      puVar8 = puVar5;
      if (puVar7 != puVar5) {
        do {
          if ((*(byte *)(puVar7 + -6) & 1) != 0) {
            free(*(void **)(puVar7 + -2));
          }
          puVar7 = puVar7 + -8;
        } while (puVar7 != puVar5);
        puVar8 = (undefined4 *)*param_1;
      }
      param_1[1] = puVar5;
      free(puVar8);
      uVar4 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
                    /* try { // try from 0060ef80 to 0070ef8b has its CatchHandler @ 006110a4 */
    if (param_4 >> 0x3b == 0) {
                    /* try { // try from 0060ef90 to 0070ef97 has its CatchHandler @ 006110ac */
      uVar1 = (long)uVar4 >> 4;
      if ((ulong)((long)uVar4 >> 4) <= param_4) {
        uVar1 = param_4;
      }
      if (0x7fffffffffffffdf < uVar4) {
        uVar1 = 0x7ffffffffffffff;
      }
      if (uVar1 >> 0x3b == 0) {
        local_90 = (undefined4 *)FUN_0086ab34(uVar1 * 0x20);
        ppuStack_80 = &local_98;
        param_1[2] = local_90 + uVar1 * 8;
        local_78 = &local_90;
        *param_1 = local_90;
        param_1[1] = local_90;
        local_70 = 0;
        local_88 = puVar6;
        local_98 = local_90;
        for (; param_2 != param_3; param_2 = param_2 + 8) {
          while( true ) {
            *local_90 = *param_2;
            if ((*(byte *)(param_2 + 2) & 1) == 0) break;
                    /* try { // try from 0060f030 to 0070f043 has its CatchHandler @ 00610f18 */
            FUN_002f188c(local_90 + 2,*(undefined8 *)(param_2 + 6),*(undefined8 *)(param_2 + 4));
            param_2 = param_2 + 8;
            local_90 = local_90 + 8;
            if (param_2 == param_3) goto LAB_0060f054;
          }
          uVar9 = *(undefined8 *)(param_2 + 4);
          uVar3 = *(undefined8 *)(param_2 + 2);
          *(undefined8 *)(local_90 + 6) = *(undefined8 *)(param_2 + 6);
          *(undefined8 *)(local_90 + 4) = uVar9;
          *(undefined8 *)(local_90 + 2) = uVar3;
          local_90 = local_90 + 8;
                    /* try { // try from 0060f010 to 0070f023 has its CatchHandler @ 00610f1c */
        }
LAB_0060f054:
        param_1[1] = local_90;
        if (*(long *)(lVar2 + 0x28) == local_68) {
          return;
        }
        goto LAB_0060f110;
      }
    }
    if (*(long *)(lVar2 + 0x28) == local_68) {
      uVar3 = FUN_005e975c(param_1);
      FUN_005e9774(&local_88);
      param_1[1] = puVar5;
      if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0060f10c to 0070f113 has its CatchHandler @ 00610f00 */
        FUN_0086d5ac(uVar3);
      }
    }
  }
  else {
    puVar8 = (undefined4 *)param_1[1];
                    /* try { // try from 0060ee30 to 0070ee37 has its CatchHandler @ 00610f34 */
    if ((ulong)((long)puVar8 - (long)puVar5 >> 5) < param_4) {
                    /* try { // try from 0060ee40 to 0070ee47 has its CatchHandler @ 00610f30 */
      puVar7 = (undefined4 *)((long)param_2 + ((long)puVar8 - (long)puVar5));
      if (puVar8 != puVar5) {
        do {
          puVar8 = param_2 + 8;
          *puVar5 = *param_2;
                    /* try { // try from 0060ee60 to 0070ee7b has its CatchHandler @ 00610f28 */
          FUN_00826250(puVar5 + 2,param_2 + 2);
          param_2 = puVar8;
          puVar5 = puVar5 + 8;
        } while (puVar8 != puVar7);
        puVar5 = (undefined4 *)param_1[1];
      }
      ppuStack_80 = &local_98;
      local_78 = &local_90;
      local_70 = 0;
      local_88 = puVar6;
      local_90 = puVar5;
      local_98 = puVar5;
      for (; puVar7 != param_3; puVar7 = puVar7 + 8) {
        while( true ) {
          *local_90 = *puVar7;
          if ((*(byte *)(puVar7 + 2) & 1) == 0) break;
          FUN_002f188c(local_90 + 2,*(undefined8 *)(puVar7 + 6),*(undefined8 *)(puVar7 + 4));
          puVar7 = puVar7 + 8;
          local_90 = local_90 + 8;
          if (puVar7 == param_3) goto LAB_0060ef00;
        }
        uVar9 = *(undefined8 *)(puVar7 + 4);
        uVar3 = *(undefined8 *)(puVar7 + 2);
                    /* try { // try from 0060eeac to 0070eeb3 has its CatchHandler @ 00610f20 */
        *(undefined8 *)(local_90 + 6) = *(undefined8 *)(puVar7 + 6);
        *(undefined8 *)(local_90 + 4) = uVar9;
        *(undefined8 *)(local_90 + 2) = uVar3;
        local_90 = local_90 + 8;
      }
LAB_0060ef00:
      param_1[1] = local_90;
      if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* try { // try from 0060f0c4 to 0070f0d3 has its CatchHandler @ 006110a8 */
        return;
      }
    }
    else {
      puVar7 = puVar5;
      if (param_2 != param_3) {
        do {
          puVar8 = param_2 + 8;
          *puVar7 = *param_2;
          FUN_00826250(puVar7 + 2,param_2 + 2);
          puVar5 = puVar5 + 8;
          param_2 = puVar8;
          puVar7 = puVar7 + 8;
        } while (puVar8 != param_3);
        puVar8 = (undefined4 *)param_1[1];
      }
      for (; puVar8 != puVar5; puVar8 = puVar8 + -8) {
                    /* try { // try from 0060f084 to 0070f08f has its CatchHandler @ 00610f0c */
        if ((*(byte *)(puVar8 + -6) & 1) != 0) {
          free(*(void **)(puVar8 + -2));
        }
      }
      param_1[1] = puVar5;
      if (*(long *)(lVar2 + 0x28) == local_68) {
        return;
      }
    }
  }
LAB_0060f110:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050f114 | FUN_0060f114 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0060f114(void)

{
  int iVar1;
  
                    /* try { // try from 0060f12c to 0070f13b has its CatchHandler @ 00610efc */
  if (((DAT_0097a730 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a730), iVar1 != 0)) {
    DAT_00979e0e = 1;
    _DAT_00979e0c = 0x293f;
    __cxa_atexit(FUN_0060f198,&DAT_00979e0c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a730);
    return;
  }
  return;
}


/* ELF VA 0x0050f198 | FUN_0060f198 */

void FUN_0060f198(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0050f1a4 | FUN_0060f1a4 */

void FUN_0060f1a4(void)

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
  uStack_48 = 0x52877dcf2a5bdf31;
  local_50 = 0x53877dcf215bf131;
  uStack_38 = 0x87e57afae21b8f;
  uStack_40 = 0x9225e55cc3d82ec1;
  local_31 = 0x5f;
  uStack_30 = 0x574ece175adc31;
  if (((DAT_0097a748 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a748), iVar2 != 0)) {
    FUN_0060f288(&DAT_0097b1e0,&local_50);
    __cxa_atexit(FUN_0060f3d0,&DAT_0097b1e0,&PTR_LOOP_008764b0);
                    /* try { // try from 0060f24c to 0070f257 has its CatchHandler @ 006110a0 */
    FUN_00850a04(&DAT_0097a748);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050f288 | FUN_0060f288 */

void FUN_0060f288(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0060f290 to 0070f297 has its CatchHandler @ 00611044 */
  param_1[0x27] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0060f2b8 to 0070f2cb has its CatchHandler @ 00611060 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 0060f2f0 to 0070f2ff has its CatchHandler @ 00611064 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0060f30c to 0070f31b has its CatchHandler @ 00611068 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 0060f328 to 0070f337 has its CatchHandler @ 00611070 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0060f340 to 0070f353 has its CatchHandler @ 00611034 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 0060f378 to 0070f38b has its CatchHandler @ 00611038 */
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


/* ELF VA 0x0050f3d0 | FUN_0060f3d0 */

void FUN_0060f3d0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0050f3e4 | FUN_0060f3e4 */

void FUN_0060f3e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x1f;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xc5;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x57;
    param_1[1] = param_1[1] ^ 0xe757c51f978b6fe1;
    *param_1 = *param_1 ^ 0xe757c51f978b6fe1;
    param_1[3] = param_1[3] ^ 0xe757c51f978b6fe1;
    param_1[2] = param_1[2] ^ 0xe757c51f978b6fe1;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x978b6fe1;
  }
  return;
}


/* ELF VA 0x0050f458 | FUN_0060f458 */

void FUN_0060f458(void)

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
  undefined7 uStack_38;
  undefined4 local_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x37d7149d46ab555f;
  local_70 = 0x37ea15a04708be63;
                    /* try { // try from 0060f480 to 0070f483 has its CatchHandler @ 0061100c */
                    /* try { // try from 0060f484 to 0070f833 has its CatchHandler @ 0060e7c0 */
  uStack_58 = 0x5887e590460abe63;
  uStack_60 = 0x36e2159c463abf54;
  uStack_48 = 0x5a8778cf225bef30;
  local_50 = 0x528777cf295bef30;
  uStack_38 = 0x5843fc3c52ab3;
  uStack_40 = 0xb502863f2e5be430;
  local_31 = 0x8b5bd7aa;
  uStack_88 = 0x5a8770cf2a5bda31;
  local_90 = 0x5b877dcf175af031;
  uStack_78 = 0x36d614a1473fbf54;
  uStack_80 = 0x37ea153f225bd731;
  if (((DAT_0097a760 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a760), iVar2 != 0)) {
    FUN_0060f554(&DAT_0097c0f0,&local_90);
    __cxa_atexit(FUN_0060f87c,&DAT_0097c0f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a760);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050f554 | FUN_0060f554 */

void FUN_0060f554(undefined1 *param_1,undefined1 *param_2)

{
  param_1[99] = 1;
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
                    /* try { // try from 0060f834 to 0070f83f has its CatchHandler @ 00611084 */
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
                    /* try { // try from 0060f844 to 0070f84b has its CatchHandler @ 00611030 */
  param_1[0x5c] = param_2[0x5c];
  param_1[0x5d] = param_2[0x5d];
  param_1[0x5e] = param_2[0x5e];
  param_1[0x5f] = param_2[0x5f];
  param_1[0x60] = param_2[0x60];
  param_1[0x61] = param_2[0x61];
  param_1[0x62] = param_2[0x62];
  return;
}


/* ELF VA 0x0050f87c | FUN_0060f87c */

void FUN_0060f87c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x5f) = 0;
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


/* ELF VA 0x0050f898 | FUN_0060f898 */

void FUN_0060f898(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc9071e661cedf9;
  local_40 = 0x9cd64c106a41fbba;
  uStack_31 = 0x33eefb90;
  if (((DAT_0097a778 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a778), iVar2 != 0)) {
    FUN_0060f97c(&DAT_0097ac7f,&local_40);
    __cxa_atexit(FUN_0060fa24,&DAT_0097ac7f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a778);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050f97c | FUN_0060f97c */

void FUN_0060f97c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0050fa24 | FUN_0060fa24 */

void FUN_0060fa24(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0050fa34 | FUN_0060fa34 */

void FUN_0060fa34(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
                    /* try { // try from 0060fa44 to 0070fa4f has its CatchHandler @ 00611018 */
                    /* try { // try from 0060fa54 to 0070fa5b has its CatchHandler @ 00611010 */
                    /* try { // try from 0060fa68 to 0070fa6f has its CatchHandler @ 00611014 */
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x95;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x8b;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x33;
    param_1[1] = param_1[1] ^ 0xf9a5637305338b95;
    *param_1 = *param_1 ^ 0xf9a5637305338b95;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x0050fa88 | FUN_0060fa88 */

void FUN_0060fa88(void)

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
  uStack_38 = 0xc7909f77d4b8;
  local_40 = 0xbd66e6bca944fbd2;
  uStack_32 = 0xa066;
  uStack_30 = 0x95a1aa6fe496;
  if (((DAT_0097a790 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a790), iVar2 != 0)) {
    FUN_0060fb68(&DAT_0097acaa,&local_40);
    __cxa_atexit(FUN_0060fc28,&DAT_0097acaa,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a790);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050fb68 | FUN_0060fb68 */

void FUN_0060fb68(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0060fb70 to 0070fd0f has its CatchHandler @ 0060e7c0 */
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


/* ELF VA 0x0050fc28 | FUN_0060fc28 */

void FUN_0060fc28(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x0050fc38 | FUN_0060fc38 */

void FUN_0060fc38(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xd9;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x95;
    param_1[1] = param_1[1] ^ 0xf34995d9c52d9dfd;
    *param_1 = *param_1 ^ 0xf34995d9c52d9dfd;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xc52d9dfd;
  }
  return;
}


/* ELF VA 0x0050fc9c | FUN_0060fc9c */

void FUN_0060fc9c(void)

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
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x39ee2c0779ab8e61;
  local_60 = 0xd156c1a4a5157491;
  uStack_48 = 0xd456c0a4a7157a91;
  uStack_50 = 0xdf56631469a4ab6e;
  uStack_38 = 0x8c3293cfcd751ffe;
  local_40 = 0x8da7fda5ae157a91;
  local_30 = 0x1d751fc3;
  uStack_78 = 0x8c3993cecd751ff5;
  local_80 = 0x8d049255a8155291;
  uStack_68 = 0xe857f7a5a8154f90;
  uStack_70 = 0xe257fda53d491ec0;
  if (((DAT_0097a7a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a7a8), iVar2 != 0)) {
    FUN_0060fd94(&DAT_0097be50,&local_80);
                    /* try { // try from 0060fd4c to 0070fd8b has its CatchHandler @ 006110d0 */
    __cxa_atexit(FUN_00610044,&DAT_0097be50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a7a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0060fd10 to 0070fd17 has its CatchHandler @ 006110f8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0050fd94 | FUN_0060fd94 */

void FUN_0060fd94(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x54] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 0060fdcc to 0070fdd7 has its CatchHandler @ 006110a8 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 0060fdf4 to 00710003 has its CatchHandler @ 006110b0 */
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
  return;
}


/* ELF VA 0x00510044 | FUN_00610044 */

void FUN_00610044(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 10) = 0;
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


/* ELF VA 0x00510060 | FUN_00610060 */

void FUN_00610060(void)

{
  int iVar1;
  
  if (((DAT_0097a7c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a7c8), iVar1 != 0)) {
    DAT_0097a7c0 = 0x1a97ae865a85d94;
    __cxa_atexit(FUN_00610140,&DAT_0097a7c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a7c8);
    return;
  }
                    /* try { // try from 00610080 to 007101f7 has its CatchHandler @ 006110a8 */
  return;
}


/* ELF VA 0x005100e0 | FUN_006100e0 */

void FUN_006100e0(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8d;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 9;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xa9;
    *param_1 = *param_1 ^ 0x9c13bbb;
  }
  return;
}


/* ELF VA 0x00510140 | FUN_00610140 */

void FUN_00610140(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00510150 | FUN_00610150 */

void FUN_00610150(undefined8 *param_1)

{
  pthread_key_t __key;
  long lVar1;
  pthread_key_t *ppVar2;
  undefined8 uVar3;
  void *__pointer;
  undefined8 *local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = param_1;
  ppVar2 = (pthread_key_t *)FUN_00829130();
  __pointer = (void *)*param_1;
  __key = *ppVar2;
  *param_1 = 0;
  pthread_setspecific(__key,__pointer);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    uVar3 = FUN_00610228(param_1[1]);
    FUN_006101cc(&local_30);
    if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar3);
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005101cc | FUN_006101cc */

void FUN_006101cc(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *__ptr_00;
  
  __ptr = (undefined8 *)*param_1;
  *param_1 = 0;
  if (__ptr != (undefined8 *)0x0) {
    __ptr_00 = (void *)*__ptr;
    *__ptr = 0;
    if (__ptr_00 != (void *)0x0) {
      FUN_00829300(__ptr_00);
      free(__ptr_00);
    }
                    /* try { // try from 0061020c to 00710383 has its CatchHandler @ 00610fe4 */
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00510228 | FUN_00610228 */
/* Ghidra could not produce C. Instructions recovered for this function:
  00510228  paciasp
  0051022c  stp d15,d14,[sp, #-0xa0]!
  00510230  stp d13,d12,[sp, #0x10]
  00510234  stp d11,d10,[sp, #0x20]
  00510238  stp d9,d8,[sp, #0x30]
  0051023c  stp x29,x30,[sp, #0x40]
  00510240  stp x28,x27,[sp, #0x50]
  00510244  stp x26,x25,[sp, #0x60]
  00510248  stp x24,x23,[sp, #0x70]
  0051024c  stp x22,x21,[sp, #0x80]
  00510250  stp x20,x19,[sp, #0x90]
  00510254  add x29,sp,#0x40
  00510258  sub sp,sp,#0xb60
  0051025c  mrs x8,tpidr_el0
  00510260  add x9,x0,#0x6f8
  00510264  add x28,sp,#0x820
  00510268  str x8,[sp, #0x180]
  0051026c  add x22,sp,#0x660
  00510270  add x11,x28,#0x8
  00510274  ldr x8,[x8, #0x28]
  00510278  str x9,[sp, #0x308]
  0051027c  add x9,x0,#0x128
  00510280  str x9,[sp, #0x378]
  00510284  add x9,x28,#0x1a8
  00510288  sub x10,x29,#0xb0
  0051028c  str x9,[sp, #0x228]
  00510290  add x9,x22,#0x118
  00510294  mov x26,x0
  00510298  str x9,[sp, #0x300]
  0051029c  add x9,x28,#0x48
  005102a0  add x21,sp,#0x4a0
  005102a4  stur x8,[x29, #-0x58]
  005102a8  add x8,x22,#0x178
  005102ac  str x8,[sp, #0x380]
  005102b0  add x8,x0,#0x378
  005102b4  str x8,[sp, #0x2c8]
  005102b8  add x8,x28,#0x198
  005102bc  str x8,[sp, #0x240]
  005102c0  add x8,x28,#0x1f0
  005102c4  str x8,[sp, #0x238]
  005102c8  add x8,x28,#0x200
  005102cc  str x8,[sp, #0x230]
  005102d0  add x8,x0,#0x880
  005102d4  str x8,[sp, #0x130]
  005102d8  add x8,x0,#0x890
  005102dc  str x8,[sp, #0x318]
  005102e0  add x8,x0,#0x2c9
  005102e4  str x8,[sp, #0x1e0]
  005102e8  add x8,x0,#0x868
  005102ec  str x8,[sp, #0x2f0]
  005102f0  add x8,x0,#0x870
  005102f4  str x8,[sp, #0x2f8]
  005102f8  add x8,x22,#0x1a8
  005102fc  str x8,[sp, #0x2e8]
  00510300  add x8,x0,#0x850
  00510304  str x8,[sp, #0x2d8]
  00510308  add x8,x0,#0x858
  0051030c  str x8,[sp, #0x2e0]
  00510310  add x8,sp,#0x410
  00510314  str x9,[sp, #0x3a0]
  00510318  add x9,x28,#0x60
  0051031c  str x9,[sp, #0x398]
  00510320  add x9,x8,#0x48
  00510324  add x8,x8,#0x60
  00510328  stp x11,x8,[sp, #0x188]
  0051032c  adrp x8,0x161000
  00510330  ldr q0,[x8, #0x5c0]
  00510334  str x9,[sp, #0x198]
  00510338  adrp x9,0x168000
  0051033c  adrp x8,0x162000
  00510340  str x0,[sp, #0x388]
  00510344  str q0,[sp, #0x350]
  00510348  ldr d0,[x9, #0x5c8]
  0051034c  ldr d9,[x8, #0xca8]
  00510350  adrp x8,0x163000
  00510354  adrp x9,0x166000
  00510358  str d0,[sp, #0x30]
  0051035c  ldr d0,[x8, #0x3e0]
  00510360  adrp x8,0x16b000
  00510364  ldr d11,[x8, #0x4c0]
  00510368  adrp x8,0x169000
  0051036c  str d0,[sp, #0x38]
  00510370  ldr d0,[x9, #0x5a8]
  00510374  adrp x9,0x15c000
  00510378  ldr d12,[x8, #0xec0]
  0051037c  adrp x8,0x165000
  00510380  str q0,[sp, #0x20]
  00510384  ldr q0,[x9, #0xc20]
  00510388  adrp x9,0x164000
  0051038c  str q0,[sp, #0xe0]
  00510390  ldr d0,[x8, #0x338]
  00510394  adrp x8,0x166000
  00510398  str q0,[sp, #0x10]
  0051039c  ldr d0,[x8, #0xac0]
  005103a0  adrp x8,0x15c000
  005103a4  str q0,[sp]
  005103a8  ldr d0,[x9, #0x130]
  005103ac  adrp x9,0x15e000
  005103b0  str q0,[sp, #0x40]
  005103b4  ldr q0,[x8, #0xa80]
  005103b8  adrp x8,0x166000
  005103bc  ldr d13,[x8, #0x258]
  005103c0  adrp x8,0x165000
  005103c4  str q0,[sp, #0xb0]
  005103c8  ldr q0,[x9, #0x4d0]
  005103cc  adrp x9,0x169000
  005103d0  ldr d8,[x9, #0x288]
  005103d4  adrp x9,0x16b000
  005103d8  str q0,[sp, #0x90]
  005103dc  ldr d0,[x8, #0x830]
  005103e0  adrp x8,0x165000
  005103e4  ldr d15,[x8, #0x968]
  005103e8  adrp x8,0x15e000
  005103ec  str d0,[sp, #0x88]
  005103f0  ldr q0,[x8, #0x600]
  005103f4  adrp x8,0x15f000
  005103f8  str q0,[sp, #0xc0]
  005103fc  ldr q0,[x8, #0xe00]
  00510400  adrp x8,0x16b000
  00510404  ldr d14,[x8, #0x7e0]
  00510408  adrp x8,0x15f000
  0051040c  str q0,[sp, #0x70]
  00510410  ldr d0,[x9, #0x238]
  00510414  add x9,sp,#0x4b8
  00510418  orr x9,x9,#0x1
  0051041c  str d0,[sp, #0x68]
  00510420  ldr q0,[x8, #0xac0]
  00510424  adrp x8,0x164000
  00510428  ldr d10,[x8, #0x378]
  0051042c  orr x8,x28,#0x1
  00510430  str x9,[sp, #0x290]
  00510434  str x8,[sp, #0x3b0]
  00510438  add x8,x0,#0x89
  0051043c  add x9,x0,#0x5c0
  00510440  str x8,[sp, #0x370]
  00510444  orr x8,x10,#0x1
  00510448  add x10,x0,#0x438
  0051044c  str x8,[sp, #0x3e0]
  00510450  add x8,sp,#0x520
  00510454  orr x8,x8,#0x1
  00510458  str q0,[sp, #0x50]
  0051045c  str x8,[sp, #0x3d0]
  00510460  add x8,x28,#0x118
  00510464  str x8,[sp, #0x2d0]
  00510468  add x8,x28,#0x178
  0051046c  str x8,[sp, #0x340]
  00510470  add x8,x28,#0x238
  00510474  str x8,[sp, #0x2c0]
  00510478  add x8,x28,#0x290
  0051047c  str x8,[sp, #0x328]
  00510480  add x8,x28,#0x2b0
  00510484  str x8,[sp, #0x320]
  00510488  add x8,x28,#0x250
  0051048c  str x8,[sp, #0x2b8]
  00510490  add x8,x28,#0x268
  00510494  str x8,[sp, #0x2b0]
  00510498  add x8,x28,#0x1b8
  0051049c  str x8,[sp, #0x338]
  005104a0  add x8,x28,#0x1d0
  005104a4  str x8,[sp, #0x330]
  005104a8  add x8,x22,#0x148
  005104ac  str x8,[sp, #0x1d8]
  005104b0  add x8,x28,#0x1f8
  005104b4  str x8,[sp, #0x268]
  005104b8  add x8,x28,#0x210
  005104bc  str x8,[sp, #0x260]
  005104c0  add x8,x28,#0x2b2
  005104c4  str x8,[sp, #0xa8]
  005104c8  add x8,x28,#0x292
  005104cc  str x8,[sp, #0xd8]
  005104d0  add x8,x0,#0x540
  005104d4  str x8,[sp, #0x2a8]
  005104d8  add x8,x0,#0x710
  005104dc  str x8,[sp, #0x2a0]
  005104e0  add x8,x0,#0x720
  005104e4  str x8,[sp, #0x288]
  005104e8  add x8,x0,#0x738
  005104ec  str x8,[sp, #0x280]
  005104f0  add x8,x0,#0x750
  005104f4  str x8,[sp, #0x258]
  005104f8  add x8,x0,#0x778
  005104fc  str x8,[sp, #0x278]
  00510500  add x8,x0,#0x790
  00510504  str x8,[sp, #0x270]
  00510508  add x8,x0,#0x7a8
  0051050c  str x8,[sp, #0x250]
  00510510  add x8,x0,#0x7d0
  00510514  str x8,[sp, #0x310]
  00510518  add x8,x0,#0x7f0
  0051051c  str x8,[sp, #0x298]
  00510520  add x8,x0,#0x560
  00510524  str x8,[sp, #0x220]
  00510528  add x8,x0,#0x578
  0051052c  str x8,[sp, #0x218]
  00510530  add x8,x0,#0x590
  00510534  str x8,[sp, #0x210]
  00510538  add x8,x0,#0x5a8
  0051053c  str x8,[sp, #0x208]
  00510540  add x8,x0,#0x5d8
  00510544  stp x8,x9,[sp, #0x1f8]
  00510548  add x9,x0,#0x600
  0051054c  add x8,x0,#0x618
  00510550  stp x8,x9,[sp, #0x1c8]
  00510554  add x9,x0,#0x630
  00510558  add x8,x0,#0x658
  0051055c  stp x8,x9,[sp, #0x1b8]
  00510560  add x9,x0,#0x670
  00510564  add x8,x0,#0x688
  00510568  stp x8,x9,[sp, #0x1a8]
  0051056c  add x8,x28,#0x148
  00510570  add x9,x0,#0x6b8
  00510574  str x8,[sp, #0x1a0]
  00510578  add x8,x0,#0x6d0
  0051057c  stp x8,x9,[sp, #0x1e8]
  00510580  add x8,x22,#0x21
  00510584  add x9,x0,#0x2a0
  00510588  str x8,[sp, #0x348]
  0051058c  add x8,x28,#0x11
  00510590  str x8,[sp, #0xf8]
  00510594  add x8,x0,#0x398
  00510598  stp x8,x9,[sp, #0x170]
  0051059c  add x9,x0,#0x3b0
  005105a0  add x8,x0,#0x3c8
  005105a4  stp x8,x9,[sp, #0x160]
  005105a8  add x9,x0,#0x3e0
  005105ac  add x8,x0,#0x3f8
  005105b0  stp x8,x9,[sp, #0x150]
  005105b4  add x8,x0,#0x450
  005105b8  add x9,x0,#0x410
  005105bc  stp x8,x10,[sp, #0x120]
  005105c0  add x10,x0,#0x468
  005105c4  add x8,x0,#0x490
  005105c8  stp x8,x10,[sp, #0x110]
  005105cc  add x10,x0,#0x4a8
  005105d0  add x8,x0,#0x4c0
  005105d4  stp x8,x10,[sp, #0x100]
  005105d8  add x8,x0,#0x4f0
  005105dc  stp x8,x9,[sp, #0x140]
  005105e0  add x8,x0,#0x508
  005105e4  str x8,[sp, #0x138]
  005105e8  b 0x006105f8
  005105ec  add x22,sp,#0x660
  005105f0  add x0,sp,#0x660
  005105f4  bl 0x005e4368
  005105f8  movi v0.2D,#0x0
  005105fc  ldr x8,[sp, #0x380]
  00510600  str wzr,[sp, #0x660]
  00510604  strb wzr,[sp, #0x770]
  00510608  strb wzr,[sp, #0x778]
  0051060c  strb wzr,[sp, #0x7c8]
  00510610  stp q0,q0,[x8]
  00510614  stp q0,q0,[x8, #0x20]
  00510618  mov w8,#0x1
  0051061c  stur q0,[x22, #0x8]
  00510620  stur q0,[x22, #0x18]
  00510624  stur q0,[x22, #0x28]
  00510628  stur q0,[x22, #0x38]
  0051062c  stur q0,[x22, #0x48]
  00510630  stur q0,[x22, #0x58]
  00510634  stur q0,[x22, #0x68]
  00510638  stur q0,[x22, #0x78]
  0051063c  stur q0,[x22, #0x88]
  00510640  stur q0,[x22, #0x98]
  00510644  stur q0,[x22, #0xa8]
  00510648  stur q0,[x22, #0xb1]
  0051064c  str wzr,[sp, #0x7d0]
  00510650  str x26,[sp, #0x820]
  00510654  strb w8,[sp, #0x828]
  00510658  mov x0,x26
  0051065c  bl 0x00828d90
  00510660  b 0x00610670
  00510664  add x0,x26,#0x28
  00510668  add x1,sp,#0x820
  0051066c  bl 0x008286c0
  00510670  ldr x8,[x26, #0x370]
  00510674  cbnz x8,0x0061075c
  00510678  ldrb w8,[x26, #0x530]
  0051067c  cbz w8,0x00610664
  00510680  bl 0x00823060
  00510684  ldr x8,[x26, #0x538]
  00510688  cmp x0,x8
  0051068c  b.ge 0x00610d0c
  00510690  bl 0x00823060
  00510694  ldr x19,[x26, #0x538]
  00510698  cmp x0,x19
  0051069c  b.ge 0x00610670
  005106a0  bl 0x00823060
  005106a4  sub x19,x19,x0
  005106a8  cmp x19,#0x1
  005106ac  b.lt 0x00610754
  005106b0  bl 0x00823060
  005106b4  bl 0x00822fe8
  005106b8  cbz x0,0x006106f0
  005106bc  cmp x0,#0x1
  005106c0  b.lt 0x00610704
  005106c4  mov x8,#0x53f7
  005106c8  movk x8,#0xa5e3, LSL #16
  005106cc  movk x8,#0xc49b, LSL #32
  005106d0  movk x8,#0x20, LSL #48
  005106d4  cmp x0,x8
  005106d8  b.ls 0x00610724
  005106dc  mov x8,#0x7fffffffffffffff
  005106e0  eor x9,x19,#0x7fffffffffffffff
  005106e4  cmp x8,x9
  005106e8  b.gt 0x00610738
  005106ec  b 0x00610740
  005106f0  mov x8,xzr
  005106f4  eor x9,x19,#0x7fffffffffffffff
  005106f8  negs xzr,x9
  005106fc  b.gt 0x00610738
  00510700  b 0x00610740
  00510704  mov x8,#0xac09
  00510708  movk x8,#0x5a1c, LSL #16
  0051070c  movk x8,#0x3b64, LSL #32
  00510710  movk x8,#0xffdf, LSL #48
  00510714  cmp x0,x8
  00510718  b.cs 0x00610724
  0051071c  mov x8,#-0x8000000000000000
  00510720  b 0x00610740
  00510724  mov w8,#0x3e8
  00510728  mul x8,x0,x8
  0051072c  eor x9,x19,#0x7fffffffffffffff
  00510730  cmp x8,x9
  00510734  b.le 0x00610740
  00510738  mov x2,#0x7fffffffffffffff
  0051073c  b 0x00610744
  00510740  add x2,x8,x19
  00510744  add x0,x26,#0x28
  00510748  add x1,sp,#0x820
  0051074c  bl 0x0082870c
  00510750  bl 0x00823060
  00510754  bl 0x00823060
  00510758  b 0x00610670
  0051075c  ldr x8,[x26, #0x368]
  00510760  ldr x10,[x26, #0x350]
  00510764  mov w19,#0x1b8
  00510768  add x0,sp,#0x660
  0051076c  lsr x9,x8,#0x1
  00510770  and x8,x8,#0xf
  00510774  and x9,x9,#0x7ffffffffffffff8
  00510778  ldr x9,[x10, x9#0x0]
  0051077c  nop
  00510780  umaddl x1,w8,w19,x9
  00510784  bl 0x005fc6ec
  00510788  ldr x8,[x26, #0x368]
  0051078c  ldr x10,[x26, #0x350]
  00510790  lsr x9,x8,#0x1
  00510794  and x8,x8,#0xf
  00510798  and x9,x9,#0x7ffffffffffffff8
  0051079c  ldr x9,[x10, x9#0x0]
  005107a0  nop
  005107a4  umaddl x0,w8,w19,x9
  005107a8  bl 0x005e4368
  005107ac  ldr x9,[sp, #0x378]
  005107b0  ldr q1,[sp, #0x350]
  005107b4  ldr q0,[x9, #0x240]
  005107b8  add v0.2D,v0.2D,v1.2D
  005107bc  fmov x8,d0
  005107c0  str q0,[x9, #0x240]
  005107c4  cmp x8,#0x20
  005107c8  b.cc 0x006107f0
  005107cc  ldr x8,[x26, #0x350]
  005107d0  ldr x0,[x8]
  005107d4  bl 0x0086ac1c
  005107d8  ldr x8,[x26, #0x350]
  005107dc  ldr x9,[x26, #0x368]
  005107e0  add x8,x8,#0x8
  005107e4  sub x9,x9,#0x10
  005107e8  str x8,[x26, #0x350]
  005107ec  str x9,[x26, #0x368]
  005107f0  ldrb w8,[sp, #0x828]
  005107f4  cbz w8,0x00610800
  005107f8  ldr x0,[sp, #0x820]
  005107fc  bl 0x00828dbc
  00510800  ldr w8,[sp, #0x660]
  00510804  cmp w8,#0x2
  00510808  b.gt 0x006108a0
  0051080c  cbz w8,0x00610b6c
  00510810  cmp w8,#0x1
  00510814  b.ne 0x00610a40
  00510818  ldrb w3,[sp, #0x7d0]
  0051081c  ldr x4,[sp, #0x2e8]
  00510820  add x0,sp,#0x820
  00510824  add x2,x22,#0x20
  00510828  mov x1,x26
  0051082c  bl 0x00614fb0
  00510830  mov x0,x26
  00510834  bl 0x00828d90
  00510838  ldr q0,[x21, #0x380]
  0051083c  ldr x20,[x26, #0x818]
  00510840  str xzr,[sp, #0x828]
  00510844  str xzr,[sp, #0x820]
  00510848  str q0,[x26, #0x810]
  0051084c  cbz x20,0x00610860
  00510850  add x1,x20,#0x8
  00510854  mov x0,#-0x1
  00510858  bl 0x0086d350
  0051085c  cbz x0,0x00611ec8
  00510860  ldr q0,[x21, #0x390]
  00510864  ldr x20,[x26, #0x828]
  00510868  stp xzr,xzr,[x28, #0x10]
  0051086c  str q0,[x26, #0x820]
  00510870  cbz x20,0x00611ef4
  00510874  add x1,x20,#0x8
  00510878  mov x0,#-0x1
  0051087c  bl 0x0086d350
  00510880  cbnz x0,0x00611ef4
  00510884  ldr x8,[x20]
  00510888  mov x0,x20
  0051088c  ldr x8,[x8, #0x10]
  00510890  blr x8
  00510894  mov x0,x20
  00510898  bl 0x00825464
  0051089c  b 0x00611ef4
  005108a0  cmp w8,#0x3
  005108a4  b.eq 0x00610cf0
  005108a8  cmp w8,#0x4
  005108ac  b.ne 0x00610a40
  005108b0  mov x0,x26
  005108b4  bl 0x00828d90
  005108b8  ldrb w20,[x26, #0x329]
  005108bc  mov x0,x26
  005108c0  bl 0x00828dbc
  005108c4  adrp x8,0x979000
  005108c8  add x8,x8,#0xe1c
  005108cc  ldar w3,[x8]
  005108d0  ldr x1,[sp, #0x380]
  005108d4  add x8,sp,#0x520
  005108d8  add x0,x26,#0x88
  005108dc  add x2,x22,#0x190
  005108e0  mov w4,w20
  005108e4  bl 0x006a4150
  005108e8  ldr x8,[sp, #0x520]
  005108ec  ldp x19,x22,[x8]
  005108f0  cbz x22,0x00610900
  005108f4  add x1,x22,#0x8
  005108f8  mov w0,#0x1
  005108fc  bl 0x0086d320
  00510900  add x8,sp,#0x820
  00510904  add x0,x26,#0x88
  00510908  bl 0x0077a358
  0051090c  mov x0,x26
  00510910  bl 0x00828d90
  00510914  ldr x8,[x26, #0x2c0]
  00510918  ldr x9,[sp, #0x678]
  0051091c  cmp x8,x9
  00510920  b.ne 0x00613434
  00510924  ldrb w8,[x26, #0x2c8]
  00510928  ldr x9,[x26, #0x2d0]
  0051092c  lsr x10,x8,#0x1
  00510930  tst w8,#0x1
  00510934  csel x9,x10,x9,eq
  00510938  cmp x9,#0x9
  0051093c  b.ne 0x00613434
  00510940  ldr x9,[x26, #0x2d8]
  00510944  tst w8,#0x1
  00510948  ldr x8,[sp, #0x1e0]
  0051094c  mov x10,#0x7270
  00510950  csel x8,x8,x9,eq
  00510954  movk x10,#0x7065, LSL #16
  00510958  ldr x9,[x8]
  0051095c  movk x10,#0x7261, LSL #32
  00510960  ldrb w8,[x8, #0x8]
  00510964  movk x10,#0x6e69, LSL #48
  00510968  cmp x9,x10
  0051096c  mov w9,#0x67
  00510970  ccmp w8,w9,#0x0,eq
  00510974  b.ne 0x00613434
  00510978  ldr w8,[x26, #0x32c]
  0051097c  tbnz w8,#0x1f,0x00613380
  00510980  ldr x20,[x26, #0x310]
  00510984  str x19,[x26, #0x308]
  00510988  str x22,[x26, #0x310]
  0051098c  cbz x20,0x006109b8
  00510990  add x1,x20,#0x8
  00510994  mov x0,#-0x1
  00510998  bl 0x0086d350
  0051099c  cbnz x0,0x006109b8
  005109a0  ldr x8,[x20]
  005109a4  mov x0,x20
  005109a8  ldr x8,[x8, #0x10]
  005109ac  blr x8
  005109b0  mov x0,x20
  005109b4  bl 0x00825464
  005109b8  ldr q0,[x21, #0x80]
  005109bc  ldr x20,[x26, #0x320]
  005109c0  ldr x8,[sp, #0x378]
  005109c4  ldr x19,[sp, #0x2f0]
  005109c8  str xzr,[sp, #0x528]
  005109cc  str xzr,[sp, #0x520]
  005109d0  str q0,[x8, #0x1f0]
  005109d4  cbz x20,0x00610a00
  005109d8  add x1,x20,#0x8
  005109dc  mov x0,#-0x1
  005109e0  bl 0x0086d350
  005109e4  cbnz x0,0x00610a00
  005109e8  ldr x8,[x20]
  005109ec  mov x0,x20
  005109f0  ldr x8,[x8, #0x10]
  005109f4  blr x8
  005109f8  mov x0,x20
  005109fc  bl 0x00825464
  00510a00  ldr x1,[x26, #0x870]
  00510a04  mov x0,x19
  00510a08  bl 0x003234a8
  00510a0c  ldr x9,[sp, #0x820]
  00510a10  ldr x8,[sp, #0x828]
  00510a14  ldr x10,[sp, #0x830]
  00510a18  str x9,[x26, #0x868]
  00510a1c  str x8,[x26, #0x870]
  00510a20  str x10,[x26, #0x878]
  00510a24  cbz x10,0x00613400
  00510a28  ldr x9,[sp, #0x2f8]
  00510a2c  str x9,[x8, #0x10]
  00510a30  ldr x8,[sp, #0x188]
  00510a34  str x8,[sp, #0x820]
  00510a38  stp xzr,xzr,[x8]
  00510a3c  b 0x00613408
  00510a40  movi v0.2D,#0x0
  00510a44  ldr x8,[sp, #0x320]
  00510a48  strb wzr,[sp, #0x930]
  00510a4c  strb wzr,[sp, #0x938]
  00510a50  stp xzr,xzr,[x8]
  00510a54  str xzr,[x8, #0x10]
  00510a58  ldr x8,[sp, #0x340]
  00510a5c  stp q0,q0,[x28, #0x20]
  00510a60  stp q0,q0,[x28, #0x40]
  00510a64  stp q0,q0,[x28, #0x60]
  00510a68  stp q0,q0,[x28, #0x80]
  00510a6c  stp q0,q0,[x28, #0xa0]
  00510a70  stp q0,q0,[x8]
  00510a74  stp q0,q0,[x8, #0x20]
  00510a78  stp q0,q0,[x8, #0x40]
  00510a7c  ldp q0,q1,[x21, #0x1c0]
  00510a80  str wzr,[x8, #0x60]
  00510a84  ldr x8,[sp, #0x328]
  00510a88  strb wzr,[sp, #0x988]
  00510a8c  sturb wzr,[x28, #0xc0]
  00510a90  str wzr,[sp, #0x990]
  00510a94  strb wzr,[sp, #0xa00]
  00510a98  strb wzr,[sp, #0xa50]
  00510a9c  strb wzr,[sp, #0xa58]
  00510aa0  strb wzr,[sp, #0xaa8]
  00510aa4  stp xzr,xzr,[x8, #0x8]
  00510aa8  str xzr,[x8]
  00510aac  strh wzr,[x8, #0x18]
  00510ab0  stp q0,q1,[x21, #0x380]
  00510ab4  add x0,x28,#0x20
  00510ab8  add x1,x22,#0x20
  00510abc  bl 0x00826250
  00510ac0  add x0,x28,#0x38
  00510ac4  add x1,x22,#0x38
  00510ac8  bl 0x00826250
  00510acc  add x0,x28,#0x50
  00510ad0  add x1,x22,#0x50
  00510ad4  bl 0x00826250
  00510ad8  add x0,x28,#0x68
  00510adc  add x1,x22,#0x68
  00510ae0  bl 0x00826250
  00510ae4  add x0,x28,#0x80
  00510ae8  add x1,x22,#0x80
  00510aec  bl 0x00826250
  00510af0  add x0,x28,#0x98
  00510af4  add x1,x22,#0x98
  00510af8  bl 0x00826250
  00510afc  ldr x19,[sp, #0x718]
  00510b00  ldr x21,[sp, #0x710]
  00510b04  cbz x19,0x00610b14
  00510b08  add x1,x19,#0x8
  00510b0c  mov w0,#0x1
  00510b10  bl 0x0086d320
  00510b14  ldr x20,[sp, #0x8d8]
  00510b18  str x21,[sp, #0x8d0]
  00510b1c  str x19,[sp, #0x8d8]
  00510b20  cbz x20,0x00610b34
  00510b24  add x1,x20,#0x8
  00510b28  mov x0,#-0x1
  00510b2c  bl 0x0086d350
  00510b30  cbz x0,0x0061214c
  00510b34  ldrb w8,[sp, #0x930]
  00510b38  ldrb w9,[sp, #0x770]
  00510b3c  cmp w8,w9
  00510b40  b.ne 0x00612174
  00510b44  cbz w8,0x00612388
  00510b48  add x0,x28,#0xc0
  00510b4c  add x1,x22,#0xc0
  00510b50  bl 0x00826250
  00510b54  add x0,x28,#0xd8
  00510b58  add x1,x22,#0xd8
  00510b5c  bl 0x00826250
  00510b60  ldur q0,[x22, #0xf0]
  00510b64  ldur q1,[x22, #0xfc]
  00510b68  b 0x00612380
  00510b6c  ldrb w8,[sp, #0x7d0]
  00510b70  cbz w8,0x00610d30
  00510b74  mov x0,x26
  00510b78  bl 0x00828d90
  00510b7c  mov x0,x26
  00510b80  str wzr,[x26, #0x58]
  00510b84  bl 0x00828dbc
  00510b88  ldr x8,[sp, #0x808]
  00510b8c  cbnz x8,0x00610b98
  00510b90  add x0,x26,#0x88
  00510b94  bl 0x0075263c
  00510b98  add x8,x26,#0x8b3
  00510b9c  ldarb w8,[x8]
  00510ba0  tbnz w8,#0x0,0x00611e34
  00510ba4  add x0,x26,#0x88
  00510ba8  bl 0x0075250c
  00510bac  tbz w0,#0x0,0x0061329c
  00510bb0  strh wzr,[sp, #0x520]
  00510bb4  str xzr,[sp, #0x4d8]
  00510bb8  str xzr,[sp, #0x4d0]
  00510bbc  str xzr,[sp, #0x4e0]
  00510bc0  add x8,sp,#0x820
  00510bc4  add x0,x26,#0x88
  00510bc8  add x1,sp,#0x520
  00510bcc  add x3,sp,#0x4d0
  00510bd0  mov w2,#0x1
  00510bd4  bl 0x0074937c
  00510bd8  ldrb w8,[sp, #0x4d0]
  00510bdc  tbz w8,#0x0,0x00610be8
  00510be0  ldr x0,[sp, #0x4e0]
  00510be4  bl 0x0086ac1c
  00510be8  ldrb w8,[sp, #0x520]
  00510bec  tbz w8,#0x0,0x00610bf8
  00510bf0  ldr x0,[sp, #0x530]
  00510bf4  bl 0x0086ac1c
  00510bf8  add x0,x28,#0xb8
  00510bfc  bl 0x006a9a6c
  00510c00  ldr x19,[sp, #0x828]
  00510c04  ldr x20,[sp, #0x830]
  00510c08  cmp x19,x20
  00510c0c  b.eq 0x00613294
  00510c10  ldrb w8,[x19]
  00510c14  tbnz w8,#0x0,0x00610c2c
  00510c18  ldr x8,[x19, #0x10]
  00510c1c  ldr q0,[x19]
  00510c20  str x8,[sp, #0x4b0]
  00510c24  str q0,[x21]
  00510c28  b 0x00610c38
  00510c2c  ldp x2,x1,[x19, #0x8]
  00510c30  add x0,sp,#0x4a0
  00510c34  bl 0x002f188c
  00510c38  add x8,sp,#0x4b8
  00510c3c  add x0,sp,#0x4a0
  00510c40  mov w1,wzr
  00510c44  bl 0x007274b0
  00510c48  ldrb w8,[sp, #0x4b8]
  00510c4c  ldr x9,[sp, #0x4c0]
  00510c50  lsr x10,x8,#0x1
  00510c54  tst w8,#0x1
  00510c58  csel x9,x10,x9,eq
  00510c5c  cmp x9,#0xf
  00510c60  b.ne 0x00610cb0
  00510c64  ldr x9,[sp, #0x4c8]
  00510c68  ldr x10,[sp, #0x290]
  00510c6c  tst w8,#0x1
  00510c70  mov x11,#0x6f66
  00510c74  csel x9,x10,x9,eq
  00510c78  movk x11,#0x746e, LSL #16
  00510c7c  ldr x10,[x9]
  00510c80  movk x11,#0x2f73, LSL #32
  00510c84  ldur x9,[x9, #0x7]
  00510c88  movk x11,#0x7261, LSL #48
  00510c8c  cmp x10,x11
  00510c90  mov x10,#0x6972
  00510c94  movk x10,#0x6c61, LSL #16
  00510c98  movk x10,#0x742e, LSL #32
  00510c9c  movk x10,#0x6674, LSL #48
  00510ca0  ccmp x9,x10,#0x0,eq
  00510ca4  cset w21,eq
  00510ca8  tbnz w8,#0x0,0x00610cb8
  00510cac  b 0x00610cc0
  00510cb0  mov w21,wzr
  00510cb4  tbz w8,#0x0,0x00610cc0
  00510cb8  ldr x0,[sp, #0x4c8]
  00510cbc  bl 0x0086ac1c
  00510cc0  ldrb w8,[sp, #0x4a0]
  00510cc4  tbnz w8,#0x0,0x00610cd0
  00510cc8  cbz w21,0x00610cdc
  00510ccc  b 0x00613244
  00510cd0  ldr x0,[sp, #0x4b0]
  00510cd4  bl 0x0086ac1c
  00510cd8  cbnz w21,0x00613244
  00510cdc  add x19,x19,#0x50
  00510ce0  add x21,sp,#0x4a0
  00510ce4  cmp x19,x20
  00510ce8  b.ne 0x00610c10
  00510cec  b 0x00613294
  00510cf0  ldr x1,[sp, #0x710]
  00510cf4  cbz x1,0x00611c8c
  00510cf8  add x0,sp,#0x820
  00510cfc  bl 0x005fe428
  00510d00  ldr x8,[sp, #0x710]
  00510d04  cbnz x8,0x00611d5c
  00510d08  b 0x00611d04
  00510d0c  ldr x1,[sp, #0x2c8]
  00510d10  add x0,sp,#0x660
  00510d14  bl 0x005fc6ec
  00510d18  ldrb w8,[x26, #0x530]
  00510d1c  cbz w8,0x006107f0
  00510d20  ldr x0,[sp, #0x2c8]
  00510d24  bl 0x005e4368
  00510d28  strb wzr,[x26, #0x530]
  00510d2c  b 0x006107f0
  00510d30  mov w0,#0x30
  00510d34  bl 0x0086ab34
  00510d38  mov x8,x0
  00510d3c  str xzr,[x0, #0x10]
  00510d40  str xzr,[x8, #0x8]!
  00510d44  str x8,[sp, #0x248]
  00510d48  adrp x8,0x878000
  00510d4c  add x8,x8,#0x168
  00510d50  str x8,[x0]
  00510d54  mov x8,x0
  00510d58  str xzr,[x8, #0x18]!
  00510d5c  str x8,[sp, #0x368]
  00510d60  stp xzr,xzr,[x0, #0x20]
  00510d64  str x0,[sp, #0x3b8]
  00510d68  add x8,sp,#0x3e8
  00510d6c  add x0,x26,#0x88
  00510d70  bl 0x00730780
  00510d74  ldr x25,[sp, #0x3e8]
  00510d78  ldr x8,[sp, #0x3f0]
  00510d7c  cmp x25,x8
  00510d80  str x8,[sp, #0x390]
  00510d84  b.ne 0x00610da0
  00510d88  cbnz x25,0x006121a8
  00510d8c  b 0x00612268
  00510d90  ldr x8,[sp, #0x390]
  00510d94  add x25,x25,#0x80
  00510d98  cmp x25,x8
  00510d9c  b.eq 0x006121a0
  00510da0  adrp x8,0x97a000
  00510da4  add x8,x8,#0x820
  00510da8  ldarb w8,[x8]
  00510dac  tbz w8,#0x0,0x00611720
  00510db0  ldrb w19,[x26, #0x88]
  00510db4  adrp x10,0x97a000
  00510db8  ldr x8,[x26, #0x90]
  00510dbc  ldr x22,[x10, #0x818]
  00510dc0  lsr x9,x19,#0x1
  00510dc4  tst w19,#0x1
  00510dc8  mov x0,x22
  00510dcc  csel x23,x9,x8,eq
  00510dd0  bl 0x008714a0
  00510dd4  add x24,x23,x0
  00510dd8  cmn x24,#0x10
  00510ddc  b.cs 0x00613540
  00510de0  mov x21,x0
  00510de4  cmp x24,#0x16
  00510de8  b.hi 0x006115f4
  00510dec  and w8,w24,#0xff
  00510df0  mov x0,xzr
  00510df4  str xzr,[sp, #0x820]
  00510df8  lsl w8,w8,#0x1
  00510dfc  str xzr,[sp, #0x828]
  00510e00  str xzr,[sp, #0x830]
  00510e04  strb w8,[sp, #0x820]
  00510e08  tst w8,#0x1
  00510e0c  ldr x8,[sp, #0x3b0]
  00510e10  csel x20,x8,x0,eq
  00510e14  cbz x23,0x00610e34
  00510e18  ldr x8,[x26, #0x98]
  00510e1c  ldr x9,[sp, #0x370]
  00510e20  tst w19,#0x1
  00510e24  mov x0,x20
  00510e28  mov x2,x23
  00510e2c  csel x1,x9,x8,eq
  00510e30  bl 0x008714b0
  00510e34  add x20,x20,x23
  00510e38  cbz x21,0x00610e4c
  00510e3c  mov x0,x20
  00510e40  mov x1,x22
  00510e44  mov x2,x21
  00510e48  bl 0x008714b0
  00510e4c  strb wzr,[x20, x21]
  00510e50  ldrb w8,[x25]
  00510e54  ldp x10,x9,[x25, #0x8]
  00510e58  lsr x11,x8,#0x1
  00510e5c  tst w8,#0x1
  00510e60  csinc x1,x9,x25,ne
  00510e64  csel x2,x11,x10,eq
  00510e68  add x0,sp,#0x820
  00510e6c  bl 0x0081b7f0
  00510e70  ldr q0,[x0]
  00510e74  add x19,sp,#0x4a0
  00510e78  str q0,[x19, #0x80]
  00510e7c  ldr x8,[x0, #0x10]
  00510e80  str x8,[sp, #0x530]
  00510e84  stp xzr,xzr,[x0, #0x8]
  00510e88  str xzr,[x0]
  00510e8c  ldrb w8,[sp, #0x820]
  00510e90  tbz w8,#0x0,0x00610e9c
  00510e94  ldr x0,[sp, #0x830]
  00510e98  bl 0x0086ac1c
  00510e9c  strh wzr,[sp, #0x81c]
  00510ea0  adrp x8,0x97a000
  00510ea4  add x8,x8,#0x838
  00510ea8  str wzr,[sp, #0x818]
  00510eac  ldarb w8,[x8]
  00510eb0  tbz w8,#0x0,0x0061178c
  00510eb4  adrp x8,0x97a000
  00510eb8  add x8,x8,#0x830
  00510ebc  ldr x9,[x8], #0x20
  00510ec0  stur x9,[x29, #-0x88]
  00510ec4  ldarb w8,[x8]
  00510ec8  str x25,[sp, #0x3a8]
  00510ecc  tbz w8,#0x0,0x006117fc
  00510ed0  adrp x8,0x97a000
  00510ed4  add x8,x8,#0x848
  00510ed8  ldr x9,[x8], #0x20
  00510edc  stur x9,[x29, #-0x80]
  00510ee0  ldarb w8,[x8]
  00510ee4  tbz w8,#0x0,0x00611884
  00510ee8  adrp x8,0x97a000
  00510eec  add x8,x8,#0x860
  00510ef0  ldr x9,[x8], #0x20
  00510ef4  stur x9,[x29, #-0x78]
  00510ef8  ldarb w8,[x8]
  00510efc  tbz w8,#0x0,0x006118f4
  00510f00  adrp x8,0x97a000
  00510f04  add x8,x8,#0x878
  00510f08  ldr x9,[x8], #0x20
  00510f0c  stur x9,[x29, #-0x70]
  00510f10  ldarb w8,[x8]
  00510f14  tbz w8,#0x0,0x00611974
  00510f18  adrp x8,0x97a000
  00510f1c  add x8,x8,#0x890
  00510f20  ldr x9,[x8], #0x20
  00510f24  stur x9,[x29, #-0x68]
  00510f28  ldarb w8,[x8]
  00510f2c  tbz w8,#0x0,0x006119fc
  00510f30  adrp x8,0x97a000
  00510f34  mov x24,xzr
  00510f38  mov x26,xzr
  00510f3c  ldr x8,[x8, #0x8a8]
  00510f40  mov w19,wzr
  00510f44  str wzr,[sp, #0x3c4]
  00510f48  str xzr,[sp, #0x3c8]
  00510f4c  str xzr,[sp, #0x3d8]
  00510f50  stur x8,[x29, #-0x60]
  00510f54  sub x8,x29,#0x88
  00510f58  str xzr,[sp, #0x828]
  00510f5c  str xzr,[sp, #0x820]
  00510f60  ldr x22,[x8, x26#0x0]
  00510f64  adrp x8,0x97a000
  00510f68  add x8,x8,#0x8c8
  00510f6c  str xzr,[sp, #0x830]
  00510f70  ldarb w8,[x8]
  00510f74  tbz w8,#0x0,0x00611304
  00510f78  ldrb w28,[sp, #0x520]
  00510f7c  adrp x10,0x97a000
  00510f80  ldr x8,[sp, #0x528]
  00510f84  ldr x27,[x10, #0x8c0]
  00510f88  lsr x9,x28,#0x1
  00510f8c  tst w28,#0x1
  00510f90  mov x0,x27
  00510f94  csel x20,x9,x8,eq
  00510f98  bl 0x008714a0
  00510f9c  add x23,x20,x0
  00510fa0  cmn x23,#0x10
  00510fa4  b.cs 0x006134e4
  00510fa8  mov x21,x0
  00510fac  cmp x23,#0x16
  00510fb0  b.hi 0x006110a0
  00510fb4  and w8,w23,#0xff
  00510fb8  mov x0,xzr
  00510fbc  stp xzr,xzr,[x29, #-0xb0]
  00510fc0  lsl w8,w8,#0x1
  00510fc4  stur xzr,[x29, #-0xa0]
  00510fc8  sturb w8,[x29, #-0xb0]
  00510fcc  tst w8,#0x1
  00510fd0  ldr x8,[sp, #0x3e0]
  00510fd4  csel x25,x8,x0,eq
  00510fd8  cbz x20,0x00610ff8
  00510fdc  ldr x8,[sp, #0x530]
  00510fe0  ldr x9,[sp, #0x3d0]
  00510fe4  tst w28,#0x1
  00510fe8  mov x0,x25
  00510fec  mov x2,x20
  00510ff0  csel x1,x9,x8,eq
  00510ff4  bl 0x008714b0
  00510ff8  add x20,x25,x20
  00510ffc  cbz x21,0x00611010
  00511000  mov x0,x20
  00511004  mov x1,x27
  00511008  mov x2,x21
  0051100c  bl 0x008714b0
  00511010  strb wzr,[x20, x21]
  00511014  sub x0,x29,#0xb0
  00511018  mov x1,x22
  0051101c  add x28,sp,#0x820
  00511020  add x21,sp,#0x4a0
  00511024  bl 0x00826470
  00511028  ldr x8,[x0, #0x10]
  0051102c  ldr q0,[x0]
  00511030  str x8,[sp, #0x4e0]
  00511034  str q0,[x21, #0x30]
  00511038  stp xzr,xzr,[x0, #0x8]
  0051103c  str xzr,[x0]
  00511040  sub x8,x29,#0x98
  00511044  add x0,sp,#0x4d0
  00511048  add x1,sp,#0x820
  0051104c  bl 0x00795d44
  00511050  ldp x25,x27,[x29, #-0x98]
  00511054  stp xzr,xzr,[x29, #-0x98]
  00511058  cbz x24,0x0061106c
  0051105c  add x1,x24,#0x8
  00511060  mov x0,#-0x1
  00511064  bl 0x0086d350
  00511068  cbz x0,0x006110d4
  0051106c  ldur x20,[x29, #-0x90]
  00511070  cbz x20,0x006110f4
  00511074  add x1,x20,#0x8
  00511078  mov x0,#-0x1
  0051107c  bl 0x0086d350
  00511080  cbnz x0,0x006110f4
  00511084  ldr x8,[x20]
  00511088  mov x0,x20
  0051108c  ldr x8,[x8, #0x10]
  00511090  blr x8
  00511094  mov x0,x20
  00511098  bl 0x00825464
  0051109c  b 0x006110f4
  005110a0  orr x8,x23,#0xf
  005110a4  add x25,x8,#0x1
  005110a8  mov x0,x25
  005110ac  bl 0x0086ab34
  005110b0  orr x8,x25,#0x1
  005110b4  stp x23,x0,[x29, #-0xa8]
  005110b8  stur x8,[x29, #-0xb0]
  005110bc  and w8,w8,#0xff
  005110c0  tst w8,#0x1
  005110c4  ldr x8,[sp, #0x3e0]
  005110c8  csel x25,x8,x0,eq
  005110cc  cbnz x20,0x00610fdc
  005110d0  b 0x00610ff8
  005110d4  ldr x8,[x24]
  005110d8  mov x0,x24
  005110dc  ldr x8,[x8, #0x10]
  005110e0  blr x8
  005110e4  mov x0,x24
  005110e8  bl 0x00825464
  005110ec  ldur x20,[x29, #-0x90]
  005110f0  cbnz x20,0x00611074
  005110f4  ldrb w8,[sp, #0x4d0]
  005110f8  tbnz w8,#0x0,0x00611124
  005110fc  ldurb w8,[x29, #-0xb0]
  00511100  tbnz w8,#0x0,0x00611134
  00511104  cbz x25,0x00611140
  00511108  tbnz w19,#0x0,0x00611188
  0051110c  str wzr,[sp, #0x3c4]
  00511110  mov w19,wzr
  00511114  add x22,sp,#0x660
  00511118  ldrb w8,[sp, #0x820]
  0051111c  tbnz w8,#0x0,0x006111a0
  00511120  b 0x006111a8
  00511124  ldr x0,[sp, #0x4e0]
  00511128  bl 0x0086ac1c
  0051112c  ldurb w8,[x29, #-0xb0]
  00511130  tbz w8,#0x0,0x00611104
  00511134  ldur x0,[x29, #-0xa0]
  00511138  bl 0x0086ac1c
  0051113c  cbnz x25,0x00611108
  00511140  ldrb w8,[sp, #0x820]
  00511144  ldr x9,[sp, #0x828]
  00511148  lsr x10,x8,#0x1
  0051114c  tst w8,#0x1
  00511150  csel x8,x10,x9,eq
  00511154  cbz x8,0x00611194
  00511158  mov x0,x22
  0051115c  bl 0x008714a0
  00511160  cmn x0,#0x10
  00511164  b.cs 0x00613514
  00511168  mov x20,x0
  0051116c  cmp x0,#0x17
  00511170  b.cs 0x006111c0
  00511174  lsl w8,w20,#0x1
  00511178  ldr x21,[sp, #0x3e0]
  0051117c  sturb w8,[x29, #-0xb0]
  00511180  cbnz x20,0x006111e0
  00511184  b 0x006111f0
  00511188  ldr x8,[sp, #0x3d8]
  0051118c  str xzr,[sp, #0x3c8]
  00511190  strb wzr,[x8]
  00511194  add x22,sp,#0x660
  00511198  ldrb w8,[sp, #0x820]
  0051119c  tbz w8,#0x0,0x006111a8
  005111a0  ldr x0,[sp, #0x830]
  005111a4  bl 0x0086ac1c
  005111a8  cbnz x25,0x00611474
  005111ac  cmp x26,#0x28
  005111b0  add x26,x26,#0x8
  005111b4  mov x24,x27
  005111b8  b.ne 0x00610f54
  005111bc  b 0x00611474
  005111c0  orr x8,x20,#0xf
  005111c4  add x24,x8,#0x1
  005111c8  mov x0,x24
  005111cc  bl 0x0086ab34
  005111d0  orr x8,x24,#0x1
  005111d4  mov x21,x0
  005111d8  stp x20,x0,[x29, #-0xa8]
  005111dc  stur x8,[x29, #-0xb0]
  005111e0  mov x0,x21
  005111e4  mov x1,x22
  005111e8  mov x2,x20
  005111ec  bl 0x008714b0
  005111f0  strb wzr,[x21, x20]
  005111f4  adrp x8,0x97a000
  005111f8  add x8,x8,#0x8e0
  005111fc  ldarb w8,[x8]
  00511200  ldr x21,[sp, #0x3b8]
  00511204  add x20,sp,#0x4a0
  00511208  add x22,sp,#0x660
  0051120c  tbz w8,#0x0,0x0061136c
  00511210  adrp x8,0x97a000
  00511214  ldr x1,[x8, #0x8d8]
  00511218  sub x0,x29,#0xb0
  0051121c  bl 0x00826470
  00511220  ldr x8,[x0, #0x10]
  00511224  ldr q0,[x0]
  00511228  str x8,[sp, #0x4e0]
  0051122c  str q0,[x20, #0x30]
  00511230  stp xzr,xzr,[x0, #0x8]
  00511234  str xzr,[x0]
  00511238  ldrb w8,[sp, #0x820]
  0051123c  ldr x9,[sp, #0x830]
  00511240  ldr x10,[sp, #0x828]
  00511244  lsr x11,x8,#0x1
  00511248  tst w8,#0x1
  0051124c  ldr x8,[sp, #0x3b0]
  00511250  csel x1,x8,x9,eq
  00511254  csel x2,x11,x10,eq
  00511258  add x0,sp,#0x4d0
  0051125c  bl 0x0081b7f0
  00511260  ldur w8,[x0, #0x2]
  00511264  ldrh w9,[x0, #0x6]
  00511268  ldrb w21,[x0]
  0051126c  stur w8,[x29, #-0x98]
  00511270  ldp x8,x20,[x0, #0x8]
  00511274  sturh w9,[x29, #-0x94]
  00511278  stp xzr,xzr,[x0, #0x8]
  0051127c  str x8,[sp, #0x3c8]
  00511280  ldrb w8,[x0, #0x1]
  00511284  str xzr,[x0]
  00511288  str w8,[sp, #0x3c4]
  0051128c  tbnz w19,#0x0,0x006112d0
  00511290  ldur w8,[x29, #-0x98]
  00511294  ldurh w9,[x29, #-0x94]
  00511298  ldrb w10,[sp, #0x4d0]
  0051129c  str w8,[sp, #0x818]
  005112a0  strh w9,[sp, #0x81c]
  005112a4  tbnz w10,#0x0,0x006112f0
  005112a8  ldurb w8,[x29, #-0xb0]
  005112ac  tbz w8,#0x0,0x006112b8
  005112b0  ldur x0,[x29, #-0xa0]
  005112b4  bl 0x0086ac1c
  005112b8  str x20,[sp, #0x3d8]
  005112bc  mov w19,w21
  005112c0  add x21,sp,#0x4a0
  005112c4  ldrb w8,[sp, #0x820]
  005112c8  tbnz w8,#0x0,0x006111a0
  005112cc  b 0x006111a8
  005112d0  ldr x0,[sp, #0x3d8]
  005112d4  bl 0x0086ac1c
  005112d8  ldur w8,[x29, #-0x98]
  005112dc  ldurh w9,[x29, #-0x94]
  005112e0  ldrb w10,[sp, #0x4d0]
  005112e4  str w8,[sp, #0x818]
  005112e8  strh w9,[sp, #0x81c]
  005112ec  tbz w10,#0x0,0x006112a8
  005112f0  ldr x0,[sp, #0x4e0]
  005112f4  bl 0x0086ac1c
  005112f8  ldurb w8,[x29, #-0xb0]
  005112fc  tbnz w8,#0x0,0x006112b0
  00511300  b 0x006112b8
  00511304  adrp x0,0x97a000
  00511308  add x0,x0,#0x8c8
  0051130c  bl 0x008508d4
  00511310  cbz w0,0x00610f78
  00511314  adrp x8,0x97a000
  00511318  add x8,x8,#0x8d0
  0051131c  ldarb w8,[x8]
  00511320  tbz w8,#0x0,0x006113e0
  00511324  adrp x8,0x979000
  00511328  adrp x10,0x979000
  0051132c  add x10,x10,#0xe10
  00511330  ldrb w8,[x8, #0xe12]
  00511334  cbz w8,0x0061135c
  00511338  ldrb w8,[x10]
  0051133c  ldrb w9,[x10, #0x1]
  00511340  mov w11,#0x4b
  00511344  strb wzr,[x10, #0x2]
  00511348  eor w8,w8,w11
  0051134c  mov w11,#0xab
  00511350  eor w9,w9,w11
  00511354  strb w8,[x10]
  00511358  strb w9,[x10, #0x1]
  0051135c  add x0,x10,#0xab8
  00511360  str x10,[x10, #0xab0]
  00511364  bl 0x00850a04
  00511368  b 0x00610f78
  0051136c  adrp x0,0x97a000
  00511370  add x0,x0,#0x8e0
  00511374  bl 0x008508d4
  00511378  cbz w0,0x00611210
  0051137c  adrp x8,0x97a000
  00511380  add x8,x8,#0x8e8
  00511384  ldarb w8,[x8]
  00511388  tbz w8,#0x0,0x0061142c
  0051138c  adrp x8,0x979000
  00511390  adrp x11,0x979000
  00511394  add x11,x11,#0xe24
  00511398  ldrb w8,[x8, #0xe27]
  0051139c  cbz w8,0x006113cc
  005113a0  ldrb w8,[x11]
  005113a4  ldrb w9,[x11, #0x1]
  005113a8  mov w12,#0xb9
  005113ac  ldrb w10,[x11, #0x2]
  005113b0  strb wzr,[x11, #0x3]
  005113b4  eor w8,w8,w12
  005113b8  eor w9,w9,#0x99999999
  005113bc  strb w8,[x11]
  005113c0  eor w8,w10,#0x1
  005113c4  strb w9,[x11, #0x1]
  005113c8  strb w8,[x11, #0x2]
  005113cc  add x8,x11,#0xab4
  005113d0  add x0,x11,#0xabc
  005113d4  str x11,[x8]
  005113d8  bl 0x00850a04
  005113dc  b 0x00611210
  005113e0  adrp x0,0x97a000
  005113e4  add x0,x0,#0x8d0
  005113e8  bl 0x008508d4
  005113ec  cbz w0,0x00611324
  005113f0  mov w8,#0x1
  005113f4  adrp x20,0x979000
  005113f8  add x20,x20,#0xe10
  005113fc  strb w8,[x20, #0x2]
  00511400  mov w8,#0xab64
  00511404  nop
  00511408  adr x0,0x617440
  0051140c  mov x1,x20
  00511410  adrp x2,0x876000
  00511414  add x2,x2,#0x4b0
  00511418  strh w8,[x20]
  0051141c  bl 0x00871480
  00511420  add x0,x20,#0xac0
  00511424  bl 0x00850a04
  00511428  b 0x00611324
  0051142c  adrp x0,0x97a000
  00511430  add x0,x0,#0x8e8
  00511434  bl 0x008508d4
  00511438  cbz w0,0x0061138c
  0051143c  ldr q0,[sp, #0x40]
  00511440  adrp x21,0x979000
  00511444  add x21,x21,#0xe24
  00511448  nop
  0051144c  adr x0,0x58ac94
  00511450  mov x1,x21
  00511454  adrp x2,0x876000
  00511458  add x2,x2,#0x4b0
  0051145c  str s0,[x21]
  00511460  bl 0x00871480
  00511464  add x0,x21,#0xac4
  00511468  ldr x21,[sp, #0x3b8]
  0051146c  bl 0x00850a04
  00511470  b 0x0061138c
  00511474  ldr x10,[sp, #0x3a8]
  00511478  ldr x11,[sp, #0x3a0]
  0051147c  ldr x12,[sp, #0x398]
  00511480  ldr x13,[sp, #0x3b8]
  00511484  ldr x8,[x10, #0x10]
  00511488  ldr q0,[x10]
  0051148c  str x8,[sp, #0x830]
  00511490  ldr x8,[x10, #0x28]
  00511494  str q0,[x21, #0x380]
  00511498  ldur q0,[x10, #0x18]
  0051149c  stp xzr,xzr,[x10, #0x8]
  005114a0  str xzr,[x10]
  005114a4  stur x8,[x28, #0x28]
  005114a8  ldr x8,[x10, #0x40]
  005114ac  stur q0,[x28, #0x18]
  005114b0  ldr q0,[x10, #0x30]
  005114b4  stp xzr,xzr,[x10, #0x20]
  005114b8  str xzr,[x10, #0x18]
  005114bc  stur x8,[x28, #0x40]
  005114c0  ldr x8,[x10, #0x58]
  005114c4  stur q0,[x28, #0x30]
  005114c8  ldur q0,[x10, #0x48]
  005114cc  stp xzr,xzr,[x10, #0x30]
  005114d0  str xzr,[x10, #0x40]
  005114d4  str x8,[x11, #0x10]
  005114d8  ldp x8,x9,[x10, #0x70]
  005114dc  str q0,[x11]
  005114e0  ldr q0,[x10, #0x60]
  005114e4  stp xzr,xzr,[x10, #0x48]
  005114e8  str xzr,[x10, #0x58]
  005114ec  str x8,[x12, #0x10]
  005114f0  ldr w8,[sp, #0x818]
  005114f4  str q0,[x12]
  005114f8  stp xzr,xzr,[x10, #0x60]
  005114fc  str xzr,[x10, #0x70]
  00511500  str x9,[sp, #0x898]
  00511504  ldr w9,[sp, #0x3c4]
  00511508  stur w8,[x28, #0x92]
  0051150c  ldp x8,x10,[x13, #0x20]
  00511510  strb w9,[sp, #0x8b1]
  00511514  ldrh w9,[sp, #0x81c]
  00511518  str x25,[sp, #0x8a0]
  0051151c  sturh w9,[x28, #0x96]
  00511520  ldr x9,[sp, #0x3c8]
  00511524  cmp x8,x10
  00511528  str x27,[sp, #0x8a8]
  0051152c  str x9,[sp, #0x8b8]
  00511530  ldr x9,[sp, #0x3d8]
  00511534  strb w19,[sp, #0x8b0]
  00511538  str x9,[sp, #0x8c0]
  0051153c  b.cs 0x0061162c
  00511540  ldr x9,[sp, #0x830]
  00511544  ldr q0,[x21, #0x380]
  00511548  ldr x26,[sp, #0x388]
  0051154c  str x9,[x8, #0x10]
  00511550  str q0,[x8]
  00511554  ldur q0,[x28, #0x18]
  00511558  ldur x9,[x28, #0x28]
  0051155c  str xzr,[sp, #0x830]
  00511560  str xzr,[sp, #0x828]
  00511564  stur q0,[x8, #0x18]
  00511568  str x9,[x8, #0x28]
  0051156c  ldur x9,[x28, #0x40]
  00511570  ldur q0,[x28, #0x30]
  00511574  str xzr,[sp, #0x820]
  00511578  stp xzr,xzr,[x28, #0x18]
  0051157c  str x9,[x8, #0x40]
  00511580  str q0,[x8, #0x30]
  00511584  ldr x9,[x11, #0x10]
  00511588  ldr q0,[x11]
  0051158c  stp xzr,xzr,[x28, #0x38]
  00511590  stp xzr,xzr,[x28, #0x28]
  00511594  str x9,[x8, #0x58]
  00511598  stur q0,[x8, #0x48]
  0051159c  ldr x9,[x12, #0x10]
  005115a0  ldr q0,[x12]
  005115a4  stp xzr,xzr,[x11]
  005115a8  str xzr,[x11, #0x10]
  005115ac  str x9,[x8, #0x70]
  005115b0  str q0,[x8, #0x60]
  005115b4  ldr x9,[sp, #0x898]
  005115b8  stp xzr,xzr,[x12]
  005115bc  str xzr,[x12, #0x10]
  005115c0  str x9,[x8, #0x78]
  005115c4  ldr q0,[x21, #0x400]
  005115c8  str q0,[x8, #0x80]
  005115cc  ldur x9,[x28, #0xa0]
  005115d0  ldur q0,[x28, #0x90]
  005115d4  stp xzr,xzr,[x28, #0x80]
  005115d8  str x9,[x8, #0xa0]
  005115dc  str q0,[x8, #0x90]
  005115e0  add x8,x8,#0xa8
  005115e4  stp xzr,xzr,[x28, #0x98]
  005115e8  stur xzr,[x28, #0x90]
  005115ec  str x8,[x13, #0x20]
  005115f0  b 0x00611654
  005115f4  orr x8,x24,#0xf
  005115f8  add x20,x8,#0x1
  005115fc  mov x0,x20
  00511600  bl 0x0086ab34
  00511604  orr x8,x20,#0x1
  00511608  str x0,[sp, #0x830]
  0051160c  str x8,[sp, #0x820]
  00511610  and w8,w8,#0xff
  00511614  str x24,[sp, #0x828]
  00511618  tst w8,#0x1
  0051161c  ldr x8,[sp, #0x3b0]
  00511620  csel x20,x8,x0,eq
  00511624  cbnz x23,0x00610e18
  00511628  b 0x00610e34
  0051162c  ldr x0,[sp, #0x368]
  00511630  add x1,sp,#0x820
  00511634  ldr x26,[sp, #0x388]
  00511638  bl 0x0061744c
  0051163c  ldrb w8,[sp, #0x8b0]
  00511640  ldr x9,[sp, #0x3b8]
  00511644  str x0,[x9, #0x20]
  00511648  tbz w8,#0x0,0x00611654
  0051164c  ldr x0,[sp, #0x8c0]
  00511650  bl 0x0086ac1c
  00511654  ldr x20,[sp, #0x8a8]
  00511658  ldr x25,[sp, #0x3a8]
  0051165c  cbz x20,0x00611670
  00511660  add x1,x20,#0x8
  00511664  mov x0,#-0x1
  00511668  bl 0x0086d350
  0051166c  cbz x0,0x006116a4
  00511670  ldrb w8,[sp, #0x880]
  00511674  tbnz w8,#0x0,0x006116c4
  00511678  ldrb w8,[sp, #0x868]
  0051167c  tbnz w8,#0x0,0x006116d4
  00511680  ldrb w8,[sp, #0x850]
  00511684  tbnz w8,#0x0,0x006116e4
  00511688  ldrb w8,[sp, #0x838]
  0051168c  tbnz w8,#0x0,0x006116f4
  00511690  ldrb w8,[sp, #0x820]
  00511694  tbnz w8,#0x0,0x00611704
  00511698  ldrb w8,[sp, #0x520]
  0051169c  tbz w8,#0x0,0x00610d90
  005116a0  b 0x00611714
  005116a4  ldr x8,[x20]
  005116a8  mov x0,x20
  005116ac  ldr x8,[x8, #0x10]
  005116b0  blr x8
  005116b4  mov x0,x20
  005116b8  bl 0x00825464
  005116bc  ldrb w8,[sp, #0x880]
  005116c0  tbz w8,#0x0,0x00611678
  005116c4  ldr x0,[sp, #0x890]
  005116c8  bl 0x0086ac1c
  005116cc  ldrb w8,[sp, #0x868]
  005116d0  tbz w8,#0x0,0x00611680
  005116d4  ldr x0,[sp, #0x878]
  005116d8  bl 0x0086ac1c
  005116dc  ldrb w8,[sp, #0x850]
  005116e0  tbz w8,#0x0,0x00611688
  005116e4  ldr x0,[sp, #0x860]
  005116e8  bl 0x0086ac1c
  005116ec  ldrb w8,[sp, #0x838]
  005116f0  tbz w8,#0x0,0x00611690
  005116f4  ldr x0,[sp, #0x848]
  005116f8  bl 0x0086ac1c
  005116fc  ldrb w8,[sp, #0x820]
  00511700  tbz w8,#0x0,0x00611698
  00511704  ldr x0,[sp, #0x830]
  00511708  bl 0x0086ac1c
  0051170c  ldrb w8,[sp, #0x520]
  00511710  tbz w8,#0x0,0x00610d90
  00511714  ldr x0,[sp, #0x530]
  00511718  bl 0x0086ac1c
  0051171c  b 0x00610d90
  00511720  adrp x0,0x97a000
  00511724  add x0,x0,#0x820
  00511728  bl 0x008508d4
  0051172c  cbz w0,0x00610db0
  00511730  adrp x8,0x97a000
  00511734  add x8,x8,#0x828
  00511738  ldarb w8,[x8]
  0051173c  tbz w8,#0x0,0x00611a58
  00511740  adrp x8,0x97a000
  00511744  ldrb w8,[x8, #0xad9]
  00511748  cbz w8,0x00611774
  0051174c  adrp x9,0x97a000
  00511750  add x9,x9,#0xad0
  00511754  mov w10,#0x79
  00511758  ldr d0,[x9]
  0051175c  ldrb w8,[x9, #0x8]
  00511760  strb wzr,[x9, #0x9]
  00511764  eor v0.8B,v0.8B,v9.8B
  00511768  eor w8,w8,w10
  0051176c  strb w8,[x9, #0x8]
  00511770  str d0,[x9]
  00511774  adrp x0,0x97a000
  00511778  add x0,x0,#0x818
  0051177c  add x8,x0,#0x2b8
  00511780  str x8,[x0], #0x8
  00511784  bl 0x00850a04
  00511788  b 0x00610db0
  0051178c  adrp x0,0x97a000
  00511790  add x0,x0,#0x838
  00511794  bl 0x008508d4
  00511798  cbz w0,0x00610eb4
  0051179c  adrp x8,0x97a000
  005117a0  add x8,x8,#0x840
  005117a4  ldarb w8,[x8]
  005117a8  tbz w8,#0x0,0x00611aa4
  005117ac  adrp x8,0x97a000
  005117b0  ldrb w8,[x8, #0xafc]
  005117b4  cbz w8,0x006117e4
  005117b8  adrp x8,0x97a000
  005117bc  add x8,x8,#0xaf0
  005117c0  ldr s0,[x8, #0x8]
  005117c4  ldr d1,[x8]
  005117c8  strb wzr,[x8, #0xc]
  005117cc  uxtl v0.8H,v0.8B
  005117d0  eor v1.8B,v1.8B,v11.8B
  005117d4  eor v0.8B,v0.8B,v12.8B
  005117d8  str d1,[x8]
  005117dc  xtn v0.8B,v0.8H
  005117e0  str s0,[x8, #0x8]
  005117e4  adrp x0,0x97a000
  005117e8  add x0,x0,#0x830
  005117ec  add x8,x0,#0x2c0
  005117f0  str x8,[x0], #0x8
  005117f4  bl 0x00850a04
  005117f8  b 0x00610eb4
  005117fc  adrp x0,0x97a000
  00511800  add x0,x0,#0x850
  00511804  bl 0x008508d4
  00511808  cbz w0,0x00610ed0
  0051180c  adrp x8,0x199000
  00511810  add x8,x8,#0xe71
  00511814  ldr q0,[x8]
  00511818  mov w8,#0x49
  0051181c  strb w8,[sp, #0x830]
  00511820  adrp x8,0x97a000
  00511824  add x8,x8,#0x858
  00511828  str q0,[x19, #0x380]
  0051182c  ldarb w8,[x8]
  00511830  tbz w8,#0x0,0x00611af8
  00511834  adrp x8,0x97a000
  00511838  ldrb w8,[x8, #0xc11]
  0051183c  cbz w8,0x0061186c
  00511840  adrp x9,0x97a000
  00511844  add x9,x9,#0xc00
  00511848  ldr q1,[sp, #0xe0]
  0051184c  ldr q0,[x9]
  00511850  ldrb w8,[x9, #0x10]
  00511854  mov w10,#0x49
  00511858  strb wzr,[x9, #0x11]
  0051185c  eor v0.16B,v0.16B,v1.16B
  00511860  eor w8,w8,w10
  00511864  strb w8,[x9, #0x10]
  00511868  str q0,[x9]
  0051186c  adrp x0,0x97a000
  00511870  add x0,x0,#0x848
  00511874  add x8,x0,#0x3b8
  00511878  str x8,[x0], #0x8
  0051187c  bl 0x00850a04
  00511880  b 0x00610ed0
  00511884  adrp x0,0x97a000
  00511888  add x0,x0,#0x868
  0051188c  bl 0x008508d4
  00511890  cbz w0,0x00610ee8
  00511894  adrp x8,0x97a000
  00511898  add x8,x8,#0x870
  0051189c  ldarb w8,[x8]
  005118a0  tbz w8,#0x0,0x00611b48
  005118a4  adrp x8,0x97a000
  005118a8  ldrb w8,[x8, #0xb0c]
  005118ac  cbz w8,0x006118dc
  005118b0  adrp x8,0x97a000
  005118b4  add x8,x8,#0xb00
  005118b8  ldr s0,[x8, #0x8]
  005118bc  ldr d1,[x8]
  005118c0  strb wzr,[x8, #0xc]
  005118c4  uxtl v0.8H,v0.8B
  005118c8  eor v1.8B,v1.8B,v11.8B
  005118cc  eor v0.8B,v0.8B,v12.8B
  005118d0  str d1,[x8]
  005118d4  xtn v0.8B,v0.8H
  005118d8  str s0,[x8, #0x8]
  005118dc  adrp x0,0x97a000
  005118e0  add x0,x0,#0x860
  005118e4  add x8,x0,#0x2a0
  005118e8  str x8,[x0], #0x8
  005118ec  bl 0x00850a04
  005118f0  b 0x00610ee8
  005118f4  adrp x0,0x97a000
  005118f8  add x0,x0,#0x880
  005118fc  bl 0x008508d4
  00511900  cbz w0,0x00610f00
  00511904  adrp x8,0x97a000
  00511908  add x8,x8,#0x888
  0051190c  ldarb w8,[x8]
  00511910  tbz w8,#0x0,0x00611b9c
  00511914  adrp x8,0x97a000
  00511918  ldrb w8,[x8, #0xb1d]
  0051191c  cbz w8,0x0061195c
  00511920  adrp x9,0x97a000
  00511924  add x9,x9,#0xb10
  00511928  mov w10,#0xb5
  0051192c  ldr s0,[x9, #0x8]
  00511930  ldr d1,[x9]
  00511934  ldrb w8,[x9, #0xc]
  00511938  strb wzr,[x9, #0xd]
  0051193c  uxtl v0.8H,v0.8B
  00511940  eor v1.8B,v1.8B,v11.8B
  00511944  eor w8,w8,w10
  00511948  strb w8,[x9, #0xc]
  0051194c  eor v0.8B,v0.8B,v12.8B
  00511950  str d1,[x9]
  00511954  xtn v0.8B,v0.8H
  00511958  str s0,[x9, #0x8]
  0051195c  adrp x0,0x97a000
  00511960  add x0,x0,#0x878
  00511964  add x8,x0,#0x298
  00511968  str x8,[x0], #0x8
  0051196c  bl 0x00850a04
  00511970  b 0x00610f00
  00511974  adrp x0,0x97a000
  00511978  add x0,x0,#0x898
  0051197c  bl 0x008508d4
  00511980  cbz w0,0x00610f18
  00511984  adrp x8,0x199000
  00511988  add x8,x8,#0xe82
  0051198c  ldr q0,[x8]
  00511990  mov w8,#0x49
  00511994  strb w8,[sp, #0x830]
  00511998  adrp x8,0x97a000
  0051199c  add x8,x8,#0x8a0
  005119a0  str q0,[x19, #0x380]
  005119a4  ldarb w8,[x8]
  005119a8  tbz w8,#0x0,0x00611bf0
  005119ac  adrp x8,0x97a000
  005119b0  ldrb w8,[x8, #0xc31]
  005119b4  cbz w8,0x006119e4
  005119b8  adrp x9,0x97a000
  005119bc  add x9,x9,#0xc20
  005119c0  ldr q1,[sp, #0xe0]
  005119c4  ldr q0,[x9]
  005119c8  ldrb w8,[x9, #0x10]
  005119cc  mov w10,#0x49
  005119d0  strb wzr,[x9, #0x11]
  005119d4  eor v0.16B,v0.16B,v1.16B
  005119d8  eor w8,w8,w10
  005119dc  strb w8,[x9, #0x10]
  005119e0  str q0,[x9]
  005119e4  adrp x0,0x97a000
  005119e8  add x0,x0,#0x890
  005119ec  add x8,x0,#0x390
  005119f0  str x8,[x0], #0x8
  005119f4  bl 0x00850a04
  005119f8  b 0x00610f18
  005119fc  adrp x0,0x97a000
  00511a00  add x0,x0,#0x8b0
  00511a04  bl 0x008508d4
  00511a08  cbz w0,0x00610f30
  00511a0c  adrp x8,0x199000
  00511a10  add x8,x8,#0xe93
  00511a14  ldr q0,[x8]
  00511a18  mov w8,#0x772e
  00511a1c  strh w8,[sp, #0x830]
  00511a20  adrp x8,0x97a000
  00511a24  add x8,x8,#0x8b8
  00511a28  str q0,[x19, #0x380]
  00511a2c  ldarb w8,[x8]
  00511a30  tbz w8,#0x0,0x00611c40
  00511a34  adrp x19,0x97a000
  00511a38  add x19,x19,#0x8a8
  00511a3c  add x20,x19,#0x3b0
  00511a40  mov x0,x20
  00511a44  bl 0x006173fc
  00511a48  mov x0,x19
  00511a4c  str x20,[x0], #0x8
  00511a50  bl 0x00850a04
  00511a54  b 0x00610f30
  00511a58  adrp x0,0x97a000
  00511a5c  add x0,x0,#0x828
  00511a60  bl 0x008508d4
  00511a64  cbz w0,0x00611740
  00511a68  ldr d0,[sp, #0x30]
  00511a6c  adrp x19,0x97a000
  00511a70  add x19,x19,#0x828
  00511a74  mov w8,#0x179
  00511a78  add x1,x19,#0x2a8
  00511a7c  adrp x0,0x3bc000
  00511a80  add x0,x0,#0x9fc
  00511a84  adrp x2,0x876000
  00511a88  add x2,x2,#0x4b0
  00511a8c  str d0,[x19, #0x2a8]
  00511a90  strh w8,[x19, #0x2b0]
  00511a94  bl 0x00871480
  00511a98  mov x0,x19
  00511a9c  bl 0x00850a04
  00511aa0  b 0x00611740
  00511aa4  adrp x0,0x97a000
  00511aa8  add x0,x0,#0x840
  00511aac  bl 0x008508d4
  00511ab0  cbz w0,0x006117ac
  00511ab4  ldr d0,[sp, #0x38]
  00511ab8  adrp x20,0x97a000
  00511abc  add x20,x20,#0x840
  00511ac0  mov w8,#0x1
  00511ac4  add x1,x20,#0x2b0
  00511ac8  nop
  00511acc  adr x0,0x617284
  00511ad0  str d0,[x20, #0x2b0]
  00511ad4  ldr q0,[sp, #0x20]
  00511ad8  adrp x2,0x876000
  00511adc  add x2,x2,#0x4b0
  00511ae0  strb w8,[x20, #0x2bc]
  00511ae4  str s0,[x20, #0x2b8]
  00511ae8  bl 0x00871480
  00511aec  mov x0,x20
  00511af0  bl 0x00850a04
  00511af4  b 0x006117ac
  00511af8  adrp x0,0x97a000
  00511afc  add x0,x0,#0x858
  00511b00  bl 0x008508d4
  00511b04  cbz w0,0x00611834
  00511b08  add x1,sp,#0x820
  00511b0c  adrp x0,0x97a000
  00511b10  add x0,x0,#0xc00
  00511b14  bl 0x00617294
  00511b18  adrp x19,0x97a000
  00511b1c  add x19,x19,#0x858
  00511b20  nop
  00511b24  adr x0,0x61732c
  00511b28  add x1,x19,#0x3a8
  00511b2c  adrp x2,0x876000
  00511b30  add x2,x2,#0x4b0
  00511b34  bl 0x00871480
  00511b38  mov x0,x19
  00511b3c  bl 0x00850a04
  00511b40  add x19,sp,#0x4a0
  00511b44  b 0x00611834
  00511b48  adrp x0,0x97a000
  00511b4c  add x0,x0,#0x870
  00511b50  bl 0x008508d4
  00511b54  cbz w0,0x006118a4
  00511b58  ldr d0,[sp, #0x38]
  00511b5c  adrp x20,0x97a000
  00511b60  add x20,x20,#0x870
  00511b64  mov w8,#0x1
  00511b68  add x1,x20,#0x290
  00511b6c  nop
  00511b70  adr x0,0x617284
  00511b74  str d0,[x20, #0x290]
  00511b78  ldr q0,[sp, #0x10]
  00511b7c  adrp x2,0x876000
  00511b80  add x2,x2,#0x4b0
  00511b84  strb w8,[x20, #0x29c]
  00511b88  str s0,[x20, #0x298]
  00511b8c  bl 0x00871480
  00511b90  mov x0,x20
  00511b94  bl 0x00850a04
  00511b98  b 0x006118a4
  00511b9c  adrp x0,0x97a000
  00511ba0  add x0,x0,#0x888
  00511ba4  bl 0x008508d4
  00511ba8  cbz w0,0x00611914
  00511bac  ldr d0,[sp, #0x38]
  00511bb0  adrp x20,0x97a000
  00511bb4  add x20,x20,#0x888
  00511bb8  mov w8,#0x1b5
  00511bbc  add x1,x20,#0x288
  00511bc0  nop
  00511bc4  adr x0,0x61733c
  00511bc8  str d0,[x20, #0x288]
  00511bcc  ldr q0,[sp]
  00511bd0  adrp x2,0x876000
  00511bd4  add x2,x2,#0x4b0
  00511bd8  strh w8,[x20, #0x294]
  00511bdc  str s0,[x20, #0x290]
  00511be0  bl 0x00871480
  00511be4  mov x0,x20
  00511be8  bl 0x00850a04
  00511bec  b 0x00611914
  00511bf0  adrp x0,0x97a000
  00511bf4  add x0,x0,#0x8a0
  00511bf8  bl 0x008508d4
  00511bfc  cbz w0,0x006119ac
  00511c00  add x1,sp,#0x820
  00511c04  adrp x0,0x97a000
  00511c08  add x0,x0,#0xc20
  00511c0c  bl 0x00617294
  00511c10  adrp x19,0x97a000
  00511c14  add x19,x19,#0x8a0
  00511c18  nop
  00511c1c  adr x0,0x61732c
  00511c20  add x1,x19,#0x380
  00511c24  adrp x2,0x876000
  00511c28  add x2,x2,#0x4b0
  00511c2c  bl 0x00871480
  00511c30  mov x0,x19
  00511c34  bl 0x00850a04
  00511c38  add x19,sp,#0x4a0
  00511c3c  b 0x006119ac
  00511c40  adrp x0,0x97a000
  00511c44  add x0,x0,#0x8b8
  00511c48  bl 0x008508d4
  00511c4c  cbz w0,0x00611a34
  00511c50  add x1,sp,#0x820
  00511c54  adrp x0,0x97a000
  00511c58  add x0,x0,#0xc58
  00511c5c  bl 0x0061734c
  00511c60  adrp x19,0x97a000
  00511c64  add x19,x19,#0x8b8
  00511c68  nop
  00511c6c  adr x0,0x6173ec
  00511c70  add x1,x19,#0x3a0
  00511c74  adrp x2,0x876000
  00511c78  add x2,x2,#0x4b0
  00511c7c  bl 0x00871480
  00511c80  mov x0,x19
  00511c84  bl 0x00850a04
  00511c88  b 0x00611a34
  00511c8c  movi v0.2D,#0x0
  00511c90  ldr x8,[sp, #0x240]
  00511c94  mov w9,#0x3f800000
  00511c98  str xzr,[sp, #0x828]
  00511c9c  str xzr,[sp, #0x820]
  00511ca0  strb wzr,[sp, #0x838]
  00511ca4  stp q0,q0,[x8]
  00511ca8  ldr x8,[sp, #0x238]
  00511cac  str xzr,[sp, #0x830]
  00511cb0  stp xzr,xzr,[x8]
  00511cb4  str x8,[sp, #0xa08]
  00511cb8  ldr x8,[sp, #0x230]
  00511cbc  stp q0,q0,[x28, #0x20]
  00511cc0  stp q0,q0,[x28, #0x40]
  00511cc4  stp q0,q0,[x28, #0x60]
  00511cc8  stp q0,q0,[x28, #0x80]
  00511ccc  stp q0,q0,[x28, #0xa0]
  00511cd0  stp q0,q0,[x28, #0xc0]
  00511cd4  stur q0,[x28, #0xd9]
  00511cd8  stp q0,q0,[x28, #0xf0]
  00511cdc  stp q0,q0,[x28, #0x110]
  00511ce0  stp q0,q0,[x28, #0x130]
  00511ce4  stp q0,q0,[x28, #0x150]
  00511ce8  stp q0,q0,[x28, #0x170]
  00511cec  str w9,[sp, #0x9b0]
  00511cf0  str w9,[sp, #0x9d8]
  00511cf4  stp q0,q0,[x28, #0x1c0]
  00511cf8  str w9,[sp, #0xa00]
  00511cfc  stp xzr,xzr,[x8]
  00511d00  str xzr,[x8, #0x10]
  00511d04  strh wzr,[sp, #0x4d0]
  00511d08  stp xzr,xzr,[x29, #-0xb0]
  00511d0c  stur xzr,[x29, #-0xa0]
  00511d10  add x8,sp,#0x520
  00511d14  add x0,x26,#0x88
  00511d18  add x1,sp,#0x4d0
  00511d1c  sub x3,x29,#0xb0
  00511d20  mov w2,wzr
  00511d24  bl 0x0074937c
  00511d28  add x0,x28,#0x18
  00511d2c  add x1,sp,#0x520
  00511d30  bl 0x00616128
  00511d34  add x0,sp,#0x520
  00511d38  bl 0x0051881c
  00511d3c  ldurb w8,[x29, #-0xb0]
  00511d40  tbz w8,#0x0,0x00611d4c
  00511d44  ldur x0,[x29, #-0xa0]
  00511d48  bl 0x0086ac1c
  00511d4c  ldrb w8,[sp, #0x4d0]
  00511d50  tbz w8,#0x0,0x00611d5c
  00511d54  ldr x0,[sp, #0x4e0]
  00511d58  bl 0x0086ac1c
  00511d5c  mov x0,x26
  00511d60  bl 0x00828d90
  00511d64  adrp x8,0x97a000
  00511d68  add x8,x8,#0x9a0
  00511d6c  ldarb w8,[x8]
  00511d70  tbz w8,#0x0,0x006136d8
  00511d74  adrp x8,0x97a000
  00511d78  ldr x1,[x8, #0x998]
  00511d7c  add x0,x26,#0xd0
  00511d80  bl 0x0082620c
  00511d84  mov x0,x26
  00511d88  bl 0x00828dbc
  00511d8c  adrp x8,0x979000
  00511d90  add x8,x8,#0xe1c
  00511d94  ldar w2,[x8]
  00511d98  add x0,x26,#0x88
  00511d9c  add x1,sp,#0x820
  00511da0  bl 0x007851e0
  00511da4  ldrb w4,[sp, #0x7d0]
  00511da8  add x0,x26,#0x88
  00511dac  add x1,x22,#0x20
  00511db0  add x2,x28,#0x18
  00511db4  add x3,x22,#0x98
  00511db8  bl 0x0075503c
  00511dbc  mov w20,w0
  00511dc0  mov x0,x26
  00511dc4  bl 0x00828d90
  00511dc8  ldr x8,[sp, #0x678]
  00511dcc  ldrb w9,[x26, #0x8a8]
  00511dd0  and w10,w20,#0x1
  00511dd4  strb w10,[x26, #0x888]
  00511dd8  str x8,[x26, #0x880]
  00511ddc  cbz w9,0x00611e04
  00511de0  ldr x8,[sp, #0x318]
  00511de4  ldrb w8,[x8]
  00511de8  tbz w8,#0x0,0x00611df4
  00511dec  ldr x0,[x26, #0x8a0]
  00511df0  bl 0x0086ac1c
  00511df4  ldr x8,[sp, #0x318]
  00511df8  stp xzr,xzr,[x8]
  00511dfc  str xzr,[x8, #0x10]
  00511e00  b 0x00611e18
  00511e04  ldr x8,[sp, #0x318]
  00511e08  stp xzr,xzr,[x8]
  00511e0c  str xzr,[x8, #0x10]
  00511e10  mov w8,#0x1
  00511e14  strb w8,[x26, #0x8a8]
  00511e18  mov x0,x26
  00511e1c  bl 0x00828dbc
  00511e20  add x0,sp,#0x820
  00511e24  bl 0x005ff940
  00511e28  ldrb w8,[sp, #0x7d1]
  00511e2c  cbnz w8,0x00613330
  00511e30  b 0x006105f0
  00511e34  ldr x8,[sp, #0x808]
  00511e38  cbz x8,0x006122a8
  00511e3c  ldr x4,[sp, #0x2e8]
  00511e40  add x0,sp,#0x410
  00511e44  add x2,x22,#0x20
  00511e48  mov x1,x26
  00511e4c  mov w3,#0x1
  00511e50  bl 0x00614fb0
  00511e54  mov x0,x26
  00511e58  bl 0x00828d90
  00511e5c  ldr q0,[sp, #0x410]
  00511e60  ldr x20,[x26, #0x818]
  00511e64  str xzr,[sp, #0x418]
  00511e68  str xzr,[sp, #0x410]
  00511e6c  str q0,[x26, #0x810]
  00511e70  cbz x20,0x00611e84
  00511e74  add x1,x20,#0x8
  00511e78  mov x0,#-0x1
  00511e7c  bl 0x0086d350
  00511e80  cbz x0,0x00612fb4
  00511e84  ldr q0,[sp, #0x420]
  00511e88  ldr x20,[x26, #0x828]
  00511e8c  add x8,sp,#0x410
  00511e90  stp xzr,xzr,[x8, #0x10]
  00511e94  str q0,[x26, #0x820]
  00511e98  cbz x20,0x00612fe4
  00511e9c  add x1,x20,#0x8
  00511ea0  mov x0,#-0x1
  00511ea4  bl 0x0086d350
  00511ea8  cbnz x0,0x00612fe4
  00511eac  ldr x8,[x20]
  00511eb0  mov x0,x20
  00511eb4  ldr x8,[x8, #0x10]
  00511eb8  blr x8
  00511ebc  mov x0,x20
  00511ec0  bl 0x00825464
  00511ec4  b 0x00612fe4
  00511ec8  ldr x8,[x20]
  00511ecc  mov x0,x20
  00511ed0  ldr x8,[x8, #0x10]
  00511ed4  blr x8
  00511ed8  mov x0,x20
  00511edc  bl 0x00825464
  00511ee0  ldr q0,[x21, #0x390]
  00511ee4  ldr x20,[x26, #0x828]
  00511ee8  stp xzr,xzr,[x28, #0x10]
  00511eec  str q0,[x26, #0x820]
  00511ef0  cbnz x20,0x00610874
  00511ef4  ldr q0,[x21, #0x3a0]
  00511ef8  ldr x20,[x26, #0x838]
  00511efc  stp xzr,xzr,[x28, #0x20]
  00511f00  str q0,[x26, #0x830]
  00511f04  cbz x20,0x00611f18
  00511f08  add x1,x20,#0x8
  00511f0c  mov x0,#-0x1
  00511f10  bl 0x0086d350
  00511f14  cbz x0,0x00611f58
  00511f18  ldr q0,[x21, #0x3b0]
  00511f1c  ldr x20,[x26, #0x848]
  00511f20  stp xzr,xzr,[x28, #0x30]
  00511f24  str q0,[x26, #0x840]
  00511f28  cbz x20,0x00611f84
  00511f2c  add x1,x20,#0x8
  00511f30  mov x0,#-0x1
  00511f34  bl 0x0086d350
  00511f38  cbnz x0,0x00611f84
  00511f3c  ldr x8,[x20]
  00511f40  mov x0,x20
  00511f44  ldr x8,[x8, #0x10]
  00511f48  blr x8
  00511f4c  mov x0,x20
  00511f50  bl 0x00825464
  00511f54  b 0x00611f84
  00511f58  ldr x8,[x20]
  00511f5c  mov x0,x20
  00511f60  ldr x8,[x8, #0x10]
  00511f64  blr x8
  00511f68  mov x0,x20
  00511f6c  bl 0x00825464
  00511f70  ldr q0,[x21, #0x3b0]
  00511f74  ldr x20,[x26, #0x848]
  00511f78  stp xzr,xzr,[x28, #0x30]
  00511f7c  str q0,[x26, #0x840]
  00511f80  cbnz x20,0x00611f2c
  00511f84  ldr x19,[sp, #0x2d8]
  00511f88  ldr x1,[x26, #0x858]
  00511f8c  mov x0,x19
  00511f90  bl 0x006002e0
  00511f94  ldr x9,[sp, #0x860]
  00511f98  ldr x8,[sp, #0x868]
  00511f9c  ldr x10,[sp, #0x870]
  00511fa0  str x9,[x26, #0x850]
  00511fa4  str x8,[x26, #0x858]
  00511fa8  str x10,[x26, #0x860]
  00511fac  cbz x10,0x00611fc8
  00511fb0  ldr x9,[sp, #0x2e0]
  00511fb4  str x9,[x8, #0x10]
  00511fb8  ldr x8,[sp, #0x3a0]
  00511fbc  str x8,[sp, #0x860]
  00511fc0  stp xzr,xzr,[x8]
  00511fc4  b 0x00611fd0
  00511fc8  ldr x8,[sp, #0x2e0]
  00511fcc  str x8,[x19]
  00511fd0  ldr x19,[sp, #0x2f0]
  00511fd4  ldr x1,[x26, #0x870]
  00511fd8  mov x0,x19
  00511fdc  bl 0x003234a8
  00511fe0  ldr x9,[sp, #0x878]
  00511fe4  ldr x8,[sp, #0x880]
  00511fe8  ldr x10,[sp, #0x888]
  00511fec  str x9,[x26, #0x868]
  00511ff0  str x8,[x26, #0x870]
  00511ff4  str x10,[x26, #0x878]
  00511ff8  cbz x10,0x00612014
  00511ffc  ldr x9,[sp, #0x2f8]
  00512000  str x9,[x8, #0x10]
  00512004  ldr x8,[sp, #0x398]
  00512008  str x8,[sp, #0x878]
  0051200c  stp xzr,xzr,[x8]
  00512010  b 0x0061201c
  00512014  ldr x8,[sp, #0x2f8]
  00512018  str x8,[x19]
  0051201c  mov w8,#0x1
  00512020  strb wzr,[x26, #0x8b2]
  00512024  strb w8,[x26, #0x8b0]
  00512028  adrp x8,0x97a000
  0051202c  add x8,x8,#0x988
  00512030  ldarb w8,[x8]
  00512034  tbz w8,#0x0,0x00613600
  00512038  adrp x8,0x97a000
  0051203c  ldr x1,[x8, #0x980]
  00512040  add x0,x26,#0xd0
  00512044  bl 0x0082620c
  00512048  mov x0,x26
  0051204c  bl 0x00828dbc
  00512050  ldr x1,[sp, #0x880]
  00512054  add x0,x28,#0x58
  00512058  bl 0x003234a8
  0051205c  ldr x1,[sp, #0x868]
  00512060  add x0,x28,#0x40
  00512064  bl 0x006002e0
  00512068  ldr x20,[sp, #0x858]
  0051206c  cbz x20,0x00612080
  00512070  add x1,x20,#0x8
  00512074  mov x0,#-0x1
  00512078  bl 0x0086d350
  0051207c  cbz x0,0x006120b4
  00512080  ldr x20,[sp, #0x848]
  00512084  cbz x20,0x006120d4
  00512088  add x1,x20,#0x8
  0051208c  mov x0,#-0x1
  00512090  bl 0x0086d350
  00512094  cbnz x0,0x006120d4
  00512098  ldr x8,[x20]
  0051209c  mov x0,x20
  005120a0  ldr x8,[x8, #0x10]
  005120a4  blr x8
  005120a8  mov x0,x20
  005120ac  bl 0x00825464
  005120b0  b 0x006120d4
  005120b4  ldr x8,[x20]
  005120b8  mov x0,x20
  005120bc  ldr x8,[x8, #0x10]
  005120c0  blr x8
  005120c4  mov x0,x20
  005120c8  bl 0x00825464
  005120cc  ldr x20,[sp, #0x848]
  005120d0  cbnz x20,0x00612088
  005120d4  ldr x20,[sp, #0x838]
  005120d8  cbz x20,0x006120ec
  005120dc  add x1,x20,#0x8
  005120e0  mov x0,#-0x1
  005120e4  bl 0x0086d350
  005120e8  cbz x0,0x00612128
  005120ec  ldr x20,[sp, #0x828]
  005120f0  cbz x20,0x00613328
  005120f4  add x1,x20,#0x8
  005120f8  mov x0,#-0x1
  005120fc  bl 0x0086d350
  00512100  cbnz x0,0x00613328
  00512104  ldr x8,[x20]
  00512108  mov x0,x20
  0051210c  ldr x8,[x8, #0x10]
  00512110  blr x8
  00512114  mov x0,x20
  00512118  bl 0x00825464
  0051211c  ldrb w8,[sp, #0x7d1]
  00512120  cbnz w8,0x00613330
  00512124  b 0x006105f0
  00512128  ldr x8,[x20]
  0051212c  mov x0,x20
  00512130  ldr x8,[x8, #0x10]
  00512134  blr x8
  00512138  mov x0,x20
  0051213c  bl 0x00825464
  00512140  ldr x20,[sp, #0x828]
  00512144  cbnz x20,0x006120f4
  00512148  b 0x00613328
  0051214c  ldr x8,[x20]
  00512150  mov x0,x20
  00512154  ldr x8,[x8, #0x10]
  00512158  blr x8
  0051215c  mov x0,x20
  00512160  bl 0x00825464
  00512164  ldrb w8,[sp, #0x930]
  00512168  ldrb w9,[sp, #0x770]
  0051216c  cmp w8,w9
  00512170  b.eq 0x00610b44
  00512174  cbz w8,0x00612240
  00512178  ldrb w8,[sp, #0x8f8]
  0051217c  tbz w8,#0x0,0x00612188
  00512180  ldr x0,[sp, #0x908]
  00512184  bl 0x0086ac1c
  00512188  ldrb w8,[sp, #0x8e0]
  0051218c  tbz w8,#0x0,0x00612198
  00512190  ldr x0,[sp, #0x8f0]
  00512194  bl 0x0086ac1c
  00512198  strb wzr,[sp, #0x930]
  0051219c  b 0x00612388
  005121a0  ldr x25,[sp, #0x3e8]
  005121a4  cbz x25,0x00612268
  005121a8  ldr x19,[sp, #0x3f0]
  005121ac  mov x0,x25
  005121b0  cmp x19,x25
  005121b4  b.ne 0x006121c8
  005121b8  b 0x00612260
  005121bc  sub x19,x19,#0x80
  005121c0  cmp x19,x25
  005121c4  b.eq 0x0061225c
  005121c8  ldurb w8,[x19, #-0x20]
  005121cc  tbnz w8,#0x0,0x006121f4
  005121d0  ldurb w8,[x19, #-0x38]
  005121d4  tbnz w8,#0x0,0x00612204
  005121d8  ldurb w8,[x19, #-0x50]
  005121dc  tbnz w8,#0x0,0x00612214
  005121e0  ldurb w8,[x19, #-0x68]
  005121e4  tbnz w8,#0x0,0x00612224
  005121e8  ldurb w8,[x19, #-0x80]
  005121ec  tbz w8,#0x0,0x006121bc
  005121f0  b 0x00612234
  005121f4  ldur x0,[x19, #-0x10]
  005121f8  bl 0x0086ac1c
  005121fc  ldurb w8,[x19, #-0x38]
  00512200  tbz w8,#0x0,0x006121d8
  00512204  ldur x0,[x19, #-0x28]
  00512208  bl 0x0086ac1c
  0051220c  ldurb w8,[x19, #-0x50]
  00512210  tbz w8,#0x0,0x006121e0
  00512214  ldur x0,[x19, #-0x40]
  00512218  bl 0x0086ac1c
  0051221c  ldurb w8,[x19, #-0x68]
  00512220  tbz w8,#0x0,0x006121e8
  00512224  ldur x0,[x19, #-0x58]
  00512228  bl 0x0086ac1c
  0051222c  ldurb w8,[x19, #-0x80]
  00512230  tbz w8,#0x0,0x006121bc
  00512234  ldur x0,[x19, #-0x70]
  00512238  bl 0x0086ac1c
  0051223c  b 0x006121bc
  00512240  ldrb w8,[sp, #0x720]
  00512244  tbnz w8,#0x0,0x00612334
  00512248  ldur q0,[x22, #0xc0]
  0051224c  ldur x8,[x22, #0xd0]
  00512250  stur q0,[x28, #0xc0]
  00512254  stur x8,[x28, #0xd0]
  00512258  b 0x00612344
  0051225c  ldr x0,[sp, #0x3e8]
  00512260  str x25,[sp, #0x3f0]
  00512264  bl 0x0086ac1c
  00512268  mov x0,x26
  0051226c  bl 0x00828d90
  00512270  ldr x20,[x26, #0x80]
  00512274  ldr x9,[sp, #0x368]
  00512278  ldr x8,[sp, #0x3b8]
  0051227c  stp x9,x8,[x26, #0x78]
  00512280  cbz x20,0x00612294
  00512284  add x1,x20,#0x8
  00512288  mov x0,#-0x1
  0051228c  bl 0x0086d350
  00512290  cbz x0,0x00612e60
  00512294  ldrb w8,[x26, #0x138]
  00512298  strb wzr,[x26, #0x11a]
  0051229c  tbnz w8,#0x0,0x00612e84
  005122a0  strh wzr,[x26, #0x138]
  005122a4  b 0x00613320
  005122a8  add x0,x26,#0x88
  005122ac  bl 0x00734d7c
  005122b0  tbz w0,#0x0,0x00610ba4
  005122b4  ldr x8,[sp, #0x808]
  005122b8  cbnz x8,0x00611e3c
  005122bc  add x8,sp,#0x488
  005122c0  add x0,x26,#0x88
  005122c4  bl 0x0073471c
  005122c8  ldrb w8,[sp, #0x680]
  005122cc  tbz w8,#0x0,0x006122d8
  005122d0  ldr x0,[sp, #0x690]
  005122d4  bl 0x0086ac1c
  005122d8  add x8,sp,#0x389
  005122dc  ldur q0,[x8, #0xff]
  005122e0  ldr x8,[sp, #0x498]
  005122e4  stur q0,[x22, #0x20]
  005122e8  stur x8,[x22, #0x30]
  005122ec  mov x0,x26
  005122f0  bl 0x00828d90
  005122f4  add x1,x22,#0x20
  005122f8  mov x0,x26
  005122fc  bl 0x005e5910
  00512300  mov w8,#0x1
  00512304  strb w8,[x26, #0x119]
  00512308  adrp x8,0x97a000
  0051230c  add x8,x8,#0x7d8
  00512310  ldarb w8,[x8]
  00512314  tbz w8,#0x0,0x00613898
  00512318  adrp x8,0x97a000
  0051231c  ldr x1,[x8, #0x7d0]
  00512320  add x0,x26,#0xd0
  00512324  bl 0x0082620c
  00512328  mov x0,x26
  0051232c  bl 0x00828dbc
  00512330  b 0x00611e3c
  00512334  ldr x1,[sp, #0x730]
  00512338  ldr x2,[sp, #0x728]
  0051233c  add x0,x28,#0xc0
  00512340  bl 0x002f188c
  00512344  ldrb w8,[sp, #0x738]
  00512348  tbnz w8,#0x0,0x00612360
  0051234c  ldur q0,[x22, #0xd8]
  00512350  ldur x8,[x22, #0xe8]
  00512354  stur q0,[x28, #0xd8]
  00512358  stur x8,[x28, #0xe8]
  0051235c  b 0x00612370
  00512360  ldr x1,[sp, #0x748]
  00512364  ldr x2,[sp, #0x740]
  00512368  add x0,x28,#0xd8
  0051236c  bl 0x002f188c
  00512370  ldur q0,[x22, #0xf0]
  00512374  ldur q1,[x22, #0xfc]
  00512378  mov w8,#0x1
  0051237c  strb w8,[sp, #0x930]
  00512380  stur q0,[x28, #0xf0]
  00512384  stur q1,[x28, #0xfc]
  00512388  ldr x0,[sp, #0x2d0]
  0051238c  ldr x1,[sp, #0x300]
  00512390  bl 0x00618e08
  00512394  ldr w8,[sp, #0x7d0]
  00512398  str w8,[sp, #0x990]
  0051239c  ldr x0,[sp, #0x340]
  005123a0  ldr x1,[sp, #0x380]
  005123a4  bl 0x00826250
  005123a8  add x0,x28,#0x190
  005123ac  add x1,x22,#0x190
  005123b0  bl 0x00826250
  005123b4  ldr x19,[sp, #0x810]
  005123b8  ldr x21,[sp, #0x808]
  005123bc  cbz x19,0x006123cc
  005123c0  add x1,x19,#0x8
  005123c4  mov w0,#0x1
  005123c8  bl 0x0086d320
  005123cc  ldr x20,[sp, #0x9d0]
  005123d0  str x21,[sp, #0x9c8]
  005123d4  str x19,[sp, #0x9d0]
  005123d8  cbz x20,0x006123ec
  005123dc  add x1,x20,#0x8
  005123e0  mov x0,#-0x1
  005123e4  bl 0x0086d350
  005123e8  cbz x0,0x0061241c
  005123ec  ldrb w8,[sp, #0x7d2]
  005123f0  add x21,sp,#0x4a0
  005123f4  cbz w8,0x00612440
  005123f8  ldrb w8,[sp, #0x770]
  005123fc  cbz w8,0x00612468
  00512400  ldrb w8,[sp, #0x720]
  00512404  tbnz w8,#0x0,0x00612484
  00512408  ldur q0,[x22, #0xc0]
  0051240c  ldur x8,[x22, #0xd0]
  00512410  str q0,[x21, #0x80]
  00512414  str x8,[sp, #0x530]
  00512418  b 0x00612494
  0051241c  ldr x8,[x20]
  00512420  mov x0,x20
  00512424  ldr x8,[x8, #0x10]
  00512428  blr x8
  0051242c  mov x0,x20
  00512430  bl 0x00825464
  00512434  ldrb w8,[sp, #0x7d2]
  00512438  add x21,sp,#0x4a0
  0051243c  cbnz w8,0x006123f8
  00512440  ldrb w8,[sp, #0x7c8]
  00512444  cbz w8,0x0061255c
  00512448  ldrb w8,[sp, #0x778]
  0051244c  tbnz w8,#0x0,0x006125c8
  00512450  ldr x8,[sp, #0x300]
  00512454  ldr q0,[x8]
  00512458  ldr x8,[x8, #0x10]
  0051245c  str q0,[x21, #0x80]
  00512460  str x8,[sp, #0x530]
  00512464  b 0x006125d8
  00512468  ldr x3,[sp, #0x300]
  0051246c  add x8,sp,#0x520
  00512470  add x0,x26,#0x8b8
  00512474  add x1,x22,#0x80
  00512478  add x2,x22,#0x68
  0051247c  bl 0x006a0f04
  00512480  b 0x006124d8
  00512484  ldr x1,[sp, #0x730]
  00512488  ldr x2,[sp, #0x728]
  0051248c  add x0,sp,#0x520
  00512490  bl 0x002f188c
  00512494  ldrb w8,[sp, #0x738]
  00512498  tbnz w8,#0x0,0x006124b4
  0051249c  ldur q0,[x22, #0xd8]
  005124a0  ldur x8,[x22, #0xe8]
  005124a4  add x19,sp,#0x520
  005124a8  stur q0,[x19, #0x18]
  005124ac  stur x8,[x19, #0x28]
  005124b0  b 0x006124c8
  005124b4  ldr x1,[sp, #0x748]
  005124b8  ldr x2,[sp, #0x740]
  005124bc  add x19,sp,#0x520
  005124c0  add x0,x19,#0x18
  005124c4  bl 0x002f188c
  005124c8  ldur q0,[x22, #0xf0]
  005124cc  ldur q1,[x22, #0xfc]
  005124d0  stur q0,[x19, #0x30]
  005124d4  stur q1,[x19, #0x3c]
  005124d8  add x8,sp,#0x4f8
  005124dc  add x0,sp,#0x520
  005124e0  bl 0x0072bc24
  005124e4  ldr x0,[sp, #0x4f8]
  005124e8  cbz x0,0x006124f4
  005124ec  str x0,[sp, #0x500]
  005124f0  bl 0x0086ac1c
  005124f4  ldrb w8,[sp, #0xaa8]
  005124f8  cbz w8,0x0061253c
  005124fc  ldr x0,[sp, #0x2c0]
  00512500  add x1,sp,#0x520
  00512504  bl 0x00826250
  00512508  add x8,sp,#0x520
  0051250c  ldr x0,[sp, #0x2b8]
  00512510  add x1,x8,#0x18
  00512514  bl 0x00826250
  00512518  add x8,sp,#0x520
  0051251c  ldur q0,[x8, #0x30]
  00512520  ldur q1,[x8, #0x3c]
  00512524  ldr x8,[sp, #0x2b0]
  00512528  str q0,[x8]
  0051252c  stur q1,[x8, #0xc]
  00512530  ldr x0,[sp, #0x710]
  00512534  cbnz x0,0x006126b0
  00512538  b 0x006126bc
  0051253c  ldrb w8,[sp, #0x520]
  00512540  tbnz w8,#0x0,0x00612644
  00512544  ldr q0,[x21, #0x80]
  00512548  ldr x8,[sp, #0x530]
  0051254c  ldr x9,[sp, #0x2c0]
  00512550  str q0,[x9]
  00512554  str x8,[x9, #0x10]
  00512558  b 0x00612654
  0051255c  add x8,sp,#0x520
  00512560  add x0,x26,#0x88
  00512564  add x1,x22,#0x50
  00512568  add x2,x22,#0x68
  0051256c  bl 0x00777938
  00512570  ldrb w8,[sp, #0xa50]
  00512574  cbz w8,0x00612628
  00512578  add x0,x28,#0x1e0
  0051257c  add x1,sp,#0x520
  00512580  bl 0x00826250
  00512584  add x8,sp,#0x520
  00512588  ldr x0,[sp, #0x268]
  0051258c  add x1,x8,#0x18
  00512590  bl 0x00826250
  00512594  add x8,sp,#0x520
  00512598  ldur q0,[x8, #0x30]
  0051259c  ldur q1,[x8, #0x3c]
  005125a0  ldr x8,[sp, #0x260]
  005125a4  str q0,[x8]
  005125a8  stur q1,[x8, #0xc]
  005125ac  ldr x0,[sp, #0x710]
  005125b0  cbz x0,0x00612f00
  005125b4  add x1,x22,#0x68
  005125b8  add x2,x22,#0x50
  005125bc  bl 0x00728844
  005125c0  mov x20,x0
  005125c4  b 0x00612f04
  005125c8  ldr x1,[sp, #0x788]
  005125cc  ldr x2,[sp, #0x780]
  005125d0  add x0,sp,#0x520
  005125d4  bl 0x002f188c
  005125d8  ldrb w8,[sp, #0x790]
  005125dc  tbnz w8,#0x0,0x006125f8
  005125e0  ldr q0,[x22, #0x130]
  005125e4  ldr x8,[x22, #0x140]
  005125e8  add x19,sp,#0x520
  005125ec  stur q0,[x19, #0x18]
  005125f0  stur x8,[x19, #0x28]
  005125f4  b 0x0061260c
  005125f8  ldr x1,[sp, #0x7a0]
  005125fc  ldr x2,[sp, #0x798]
  00512600  add x19,sp,#0x520
  00512604  add x0,x19,#0x18
  00512608  bl 0x002f188c
  0051260c  ldr x8,[sp, #0x1d8]
  00512610  ldr q0,[x8]
  00512614  ldur q1,[x8, #0xc]
  00512618  stur q0,[x19, #0x30]
  0051261c  stur q1,[x19, #0x3c]
  00512620  ldrb w8,[sp, #0xa50]
  00512624  cbnz w8,0x00612578
  00512628  ldrb w8,[sp, #0x520]
  0051262c  tbnz w8,#0x0,0x00612e94
  00512630  ldr q0,[x21, #0x80]
  00512634  ldr x8,[sp, #0x530]
  00512638  str q0,[x28, #0x1e0]
  0051263c  str x8,[x28, #0x1f0]
  00512640  b 0x00612ea4
  00512644  ldr x1,[sp, #0x530]
  00512648  ldr x2,[sp, #0x528]
  0051264c  ldr x0,[sp, #0x2c0]
  00512650  bl 0x002f188c
  00512654  ldrb w8,[sp, #0x538]
  00512658  tbnz w8,#0x0,0x00612678
  0051265c  add x19,sp,#0x520
  00512660  ldr x9,[sp, #0x2b8]
  00512664  ldur q0,[x19, #0x18]
  00512668  ldur x8,[x19, #0x28]
  0051266c  str q0,[x9]
  00512670  str x8,[x9, #0x10]
  00512674  b 0x0061268c
  00512678  ldr x1,[sp, #0x548]
  0051267c  ldr x2,[sp, #0x540]
  00512680  ldr x0,[sp, #0x2b8]
  00512684  add x19,sp,#0x520
  00512688  bl 0x002f188c
  0051268c  ldur q0,[x19, #0x30]
  00512690  ldur q1,[x19, #0x3c]
  00512694  ldr x8,[sp, #0x2b0]
  00512698  str q0,[x8]
  0051269c  stur q1,[x8, #0xc]
  005126a0  mov w8,#0x1
  005126a4  strb w8,[sp, #0xaa8]
  005126a8  ldr x0,[sp, #0x710]
  005126ac  cbz x0,0x006126bc
  005126b0  add x1,x22,#0x68
  005126b4  add x2,x22,#0x50
  005126b8  bl 0x00728844
  005126bc  ldrb w8,[sp, #0x7d3]
  005126c0  cmp x0,#0x0
  005126c4  add x10,sp,#0x520
  005126c8  csel x9,x10,x0,eq
  005126cc  cmp w8,#0x0
  005126d0  csel x0,x9,x10,eq
  005126d4  add x8,sp,#0x4d0
  005126d8  bl 0x0072bc24
  005126dc  ldr x0,[sp, #0x9d8]
  005126e0  cbz x0,0x006126ec
  005126e4  str x0,[sp, #0x9e0]
  005126e8  bl 0x0086ac1c
  005126ec  ldr q0,[x21, #0x30]
  005126f0  ldr x8,[sp, #0x4e0]
  005126f4  add x11,sp,#0x4d0
  005126f8  ldr x10,[sp, #0x338]
  005126fc  ldur x9,[x11, #0x18]
  00512700  str x8,[sp, #0x9e8]
  00512704  ldrb w8,[sp, #0x538]
  00512708  str q0,[x10]
  0051270c  ldur w10,[x11, #0x20]
  00512710  ldr x11,[sp, #0x330]
  00512714  str x9,[x11]
  00512718  str w10,[x11, #0x8]
  0051271c  tbz w8,#0x0,0x00612728
  00512720  ldr x0,[sp, #0x548]
  00512724  bl 0x0086ac1c
  00512728  ldrb w8,[sp, #0x520]
  0051272c  tbz w8,#0x0,0x00612738
  00512730  ldr x0,[sp, #0x530]
  00512734  bl 0x0086ac1c
  00512738  mov x0,x26
  0051273c  bl 0x00828d90
  00512740  ldrb w8,[x26, #0x808]
  00512744  cbz w8,0x00612874
  00512748  ldr x0,[sp, #0x2a8]
  0051274c  add x1,sp,#0x820
  00512750  bl 0x005fc6ec
  00512754  ldr x9,[sp, #0x308]
  00512758  ldr x0,[x9]
  0051275c  cbz x0,0x00612774
  00512760  str x0,[x26, #0x700]
  00512764  bl 0x0086ac1c
  00512768  ldr x9,[sp, #0x308]
  0051276c  stp xzr,xzr,[x9]
  00512770  str xzr,[x9, #0x10]
  00512774  ldr x11,[sp, #0x338]
  00512778  ldr x8,[sp, #0x9e8]
  0051277c  ldr x12,[sp, #0x330]
  00512780  ldrb w10,[sp, #0xa50]
  00512784  ldr q0,[x11]
  00512788  str x8,[x26, #0x708]
  0051278c  ldrb w8,[x26, #0x770]
  00512790  stp xzr,xzr,[x11, #0x8]
  00512794  str q0,[x9]
  00512798  ldr x9,[x12]
  0051279c  cmp w8,w10
  005127a0  str xzr,[x11]
  005127a4  ldr w11,[x12, #0x8]
  005127a8  ldr x10,[sp, #0x2a0]
  005127ac  str x9,[x10]
  005127b0  str w11,[x10, #0x8]
  005127b4  b.ne 0x00612ba8
  005127b8  cbz w8,0x00612bd8
  005127bc  ldr x8,[sp, #0x288]
  005127c0  ldrb w8,[x8]
  005127c4  tbz w8,#0x0,0x006127d0
  005127c8  ldr x0,[x26, #0x730]
  005127cc  bl 0x0086ac1c
  005127d0  ldr x9,[sp, #0x280]
  005127d4  ldr q0,[x28, #0x1e0]
  005127d8  ldr x8,[x28, #0x1f0]
  005127dc  ldr x10,[sp, #0x288]
  005127e0  strh wzr,[sp, #0xa00]
  005127e4  ldrb w9,[x9]
  005127e8  str q0,[x10]
  005127ec  str x8,[x10, #0x10]
  005127f0  tbz w9,#0x0,0x006127fc
  005127f4  ldr x0,[x26, #0x748]
  005127f8  bl 0x0086ac1c
  005127fc  ldr x8,[sp, #0x268]
  00512800  ldr x9,[sp, #0x260]
  00512804  ldr x10,[sp, #0x280]
  00512808  ldr q0,[x8]
  0051280c  ldr x8,[x8, #0x10]
  00512810  ldr q1,[x9]
  00512814  strh wzr,[sp, #0xa18]
  00512818  str q0,[x10]
  0051281c  ldur q0,[x9, #0xc]
  00512820  str x8,[x10, #0x10]
  00512824  ldr x8,[sp, #0x258]
  00512828  str q1,[x8]
  0051282c  stur q0,[x8, #0xc]
  00512830  ldrb w8,[x26, #0x7c8]
  00512834  ldrb w9,[sp, #0xaa8]
  00512838  cmp w8,w9
  0051283c  b.eq 0x00612be8
  00512840  cbz w8,0x00612d80
  00512844  ldr x8,[sp, #0x270]
  00512848  ldrb w8,[x8]
  0051284c  tbz w8,#0x0,0x00612858
  00512850  ldr x0,[x26, #0x7a0]
  00512854  bl 0x0086ac1c
  00512858  ldr x8,[sp, #0x278]
  0051285c  ldrb w8,[x8]
  00512860  tbz w8,#0x0,0x0061286c
  00512864  ldr x0,[x26, #0x788]
  00512868  bl 0x0086ac1c
  0051286c  strb wzr,[x26, #0x7c8]
  00512870  b 0x00612c74
  00512874  ldp q0,q1,[x21, #0x380]
  00512878  ldr x8,[sp, #0x2a8]
  0051287c  ldur q2,[x28, #0x20]
  00512880  ldr x9,[sp, #0x220]
  00512884  stp xzr,xzr,[x28, #0x20]
  00512888  strb wzr,[x26, #0x600]
  0051288c  stp q0,q1,[x8]
  00512890  ldur x8,[x28, #0x30]
  00512894  ldur q0,[x28, #0x38]
  00512898  str q2,[x9]
  0051289c  str x8,[x9, #0x10]
  005128a0  ldur x8,[x28, #0x48]
  005128a4  ldr x9,[sp, #0x218]
  005128a8  stp xzr,xzr,[x28, #0x30]
  005128ac  str q0,[x9]
  005128b0  ldur q0,[x28, #0x50]
  005128b4  str x8,[x9, #0x10]
  005128b8  ldur x8,[x28, #0x60]
  005128bc  ldr x9,[sp, #0x210]
  005128c0  stp xzr,xzr,[x28, #0x40]
  005128c4  str x8,[x9, #0x10]
  005128c8  ldur x8,[x28, #0x78]
  005128cc  str q0,[x9]
  005128d0  ldur q0,[x28, #0x68]
  005128d4  ldr x9,[sp, #0x208]
  005128d8  stp xzr,xzr,[x28, #0x50]
  005128dc  str x8,[x9, #0x10]
  005128e0  ldur x8,[x28, #0x90]
  005128e4  str q0,[x9]
  005128e8  ldur q0,[x28, #0x80]
  005128ec  ldp x9,x10,[sp, #0x1f8]
  005128f0  stp xzr,xzr,[x28, #0x60]
  005128f4  stp xzr,xzr,[x28, #0x70]
  005128f8  stp xzr,xzr,[x28, #0x80]
  005128fc  str x8,[x10, #0x10]
  00512900  ldur x8,[x28, #0xa8]
  00512904  str q0,[x10]
  00512908  ldur q0,[x28, #0x98]
  0051290c  str x8,[x9, #0x10]
  00512910  ldrb w8,[sp, #0x930]
  00512914  str q0,[x9]
  00512918  ldr q0,[x21, #0x430]
  0051291c  stp xzr,xzr,[x28, #0x90]
  00512920  stp xzr,xzr,[x28, #0xa0]
  00512924  str q0,[x26, #0x5f0]
  00512928  stp xzr,xzr,[x28, #0xb0]
  0051292c  strb wzr,[x26, #0x650]
  00512930  cbz w8,0x00612980
  00512934  ldp x9,x10,[sp, #0x1c8]
  00512938  ldur q0,[x28, #0xc0]
  0051293c  ldur x8,[x28, #0xd0]
  00512940  stp xzr,xzr,[x28, #0xc0]
  00512944  str q0,[x10]
  00512948  ldur q0,[x28, #0xd8]
  0051294c  str x8,[x10, #0x10]
  00512950  ldur x8,[x28, #0xe8]
  00512954  str q0,[x9]
  00512958  ldur q0,[x28, #0xfc]
  0051295c  str x8,[x9, #0x10]
  00512960  ldr x8,[sp, #0x1c0]
  00512964  stp xzr,xzr,[x28, #0xd0]
  00512968  stur q0,[x8, #0xc]
  0051296c  ldur q0,[x28, #0xf0]
  00512970  stp xzr,xzr,[x28, #0xe0]
  00512974  str q0,[x8]
  00512978  mov w8,#0x1
  0051297c  strb w8,[x26, #0x650]
  00512980  ldrb w8,[sp, #0x988]
  00512984  strb wzr,[x26, #0x658]
  00512988  strb wzr,[x26, #0x6a8]
  0051298c  cbz w8,0x006129e4
  00512990  ldr x9,[sp, #0x2d0]
  00512994  ldr q0,[x9]
  00512998  ldr x8,[x9, #0x10]
  0051299c  stp xzr,xzr,[x9, #0x8]
  005129a0  str xzr,[x9]
  005129a4  ldp x9,x10,[sp, #0x1b0]
  005129a8  str q0,[x10]
  005129ac  ldr q0,[x28, #0x130]
  005129b0  str x8,[x10, #0x10]
  005129b4  ldr x8,[x28, #0x140]
  005129b8  str q0,[x9]
  005129bc  str x8,[x9, #0x10]
  005129c0  ldp x9,x8,[sp, #0x1a0]
  005129c4  stp xzr,xzr,[x28, #0x130]
  005129c8  str xzr,[x28, #0x140]
  005129cc  ldur q0,[x9, #0xc]
  005129d0  stur q0,[x8, #0xc]
  005129d4  ldr q0,[x9]
  005129d8  str q0,[x8]
  005129dc  mov w8,#0x1
  005129e0  strb w8,[x26, #0x6a8]
  005129e4  ldr x11,[sp, #0x340]
  005129e8  ldp x13,x12,[sp, #0x1e8]
  005129ec  ldr q1,[x28, #0x190]
  005129f0  ldr x10,[sp, #0x228]
  005129f4  ldr x9,[sp, #0x378]
  005129f8  ldr q0,[x11]
  005129fc  ldr w8,[sp, #0x990]
  00512a00  stp xzr,xzr,[x11]
  00512a04  str q1,[x13]
  00512a08  str q0,[x12]
  00512a0c  ldp q0,q1,[x10]
  00512a10  str w8,[x26, #0x6b0]
  00512a14  ldr x8,[x28, #0x1a0]
  00512a18  stp xzr,xzr,[x10]
  00512a1c  ldr x10,[sp, #0x330]
  00512a20  str q0,[x9, #0x5c0]
  00512a24  ldr x9,[x11, #0x10]
  00512a28  str x8,[x13, #0x10]
  00512a2c  ldr x8,[sp, #0x9e8]
  00512a30  str x9,[x12, #0x10]
  00512a34  ldr x9,[sp, #0x308]
  00512a38  str x8,[x26, #0x708]
  00512a3c  ldr w8,[x10, #0x8]
  00512a40  str q1,[x9]
  00512a44  ldr x9,[sp, #0x338]
  00512a48  str xzr,[x11, #0x10]
  00512a4c  stp xzr,xzr,[x9]
  00512a50  str xzr,[x9, #0x10]
  00512a54  ldr x9,[x10]
  00512a58  ldr x10,[sp, #0x2a0]
  00512a5c  stp xzr,xzr,[x28, #0x190]
  00512a60  str w8,[x10, #0x8]
  00512a64  ldrb w8,[sp, #0xa50]
  00512a68  str xzr,[x28, #0x1a0]
  00512a6c  str x9,[x10]
  00512a70  strb wzr,[x26, #0x720]
  00512a74  strb wzr,[x26, #0x770]
  00512a78  cbz w8,0x00612ad8
  00512a7c  ldr q0,[x28, #0x1e0]
  00512a80  ldr x8,[x28, #0x1f0]
  00512a84  ldr x9,[sp, #0x288]
  00512a88  ldr x10,[sp, #0x280]
  00512a8c  stp xzr,xzr,[x28, #0x1e8]
  00512a90  str q0,[x9]
  00512a94  str x8,[x9, #0x10]
  00512a98  ldr x9,[sp, #0x268]
  00512a9c  str xzr,[x28, #0x1e0]
  00512aa0  ldr x8,[x9, #0x10]
  00512aa4  ldr q0,[x9]
  00512aa8  stp xzr,xzr,[x9]
  00512aac  str xzr,[x9, #0x10]
  00512ab0  str x8,[x10, #0x10]
  00512ab4  ldr x8,[sp, #0x260]
  00512ab8  str q0,[x10]
  00512abc  ldr x10,[sp, #0x258]
  00512ac0  ldur q0,[x8, #0xc]
  00512ac4  stur q0,[x10, #0xc]
  00512ac8  ldr q0,[x8]
  00512acc  mov w8,#0x1
  00512ad0  strb w8,[x26, #0x770]
  00512ad4  str q0,[x10]
  00512ad8  ldrb w8,[sp, #0xaa8]
  00512adc  mov w11,#0x1
  00512ae0  strb wzr,[x26, #0x778]
  00512ae4  strb wzr,[x26, #0x7c8]
  00512ae8  cbz w8,0x00612b48
  00512aec  ldr x9,[sp, #0x2c0]
  00512af0  ldr x10,[sp, #0x278]
  00512af4  strb w11,[x26, #0x7c8]
  00512af8  ldr q0,[x9]
  00512afc  ldr x8,[x9, #0x10]
  00512b00  stp xzr,xzr,[x9, #0x8]
  00512b04  str xzr,[x9]
  00512b08  ldr x9,[sp, #0x270]
  00512b0c  str q0,[x10]
  00512b10  str x8,[x10, #0x10]
  00512b14  ldr x10,[sp, #0x2b8]
  00512b18  ldr x8,[x10, #0x10]
  00512b1c  ldr q0,[x10]
  00512b20  stp xzr,xzr,[x10]
  00512b24  str xzr,[x10, #0x10]
  00512b28  str x8,[x9, #0x10]
  00512b2c  ldr x8,[sp, #0x2b0]
  00512b30  str q0,[x9]
  00512b34  ldr x9,[sp, #0x250]
  00512b38  ldur q0,[x8, #0xc]
  00512b3c  stur q0,[x9, #0xc]
  00512b40  ldr q0,[x8]
  00512b44  str q0,[x9]
  00512b48  ldr x9,[sp, #0x328]
  00512b4c  ldr x10,[sp, #0x310]
  00512b50  strb w11,[x26, #0x808]
  00512b54  ldr x8,[x9, #0x10]
  00512b58  ldr q0,[x9]
  00512b5c  stp xzr,xzr,[x9, #0x8]
  00512b60  str xzr,[x9]
  00512b64  ldr x9,[sp, #0x320]
  00512b68  str x8,[x10, #0x10]
  00512b6c  ldrh w8,[sp, #0xac8]
  00512b70  str q0,[x10]
  00512b74  ldr q0,[x9]
  00512b78  ldr x10,[sp, #0x298]
  00512b7c  strh w8,[x26, #0x7e8]
  00512b80  ldr x8,[x9, #0x10]
  00512b84  str q0,[x10]
  00512b88  str x8,[x10, #0x10]
  00512b8c  stp xzr,xzr,[x9]
  00512b90  str xzr,[x9, #0x10]
  00512b94  mov x0,x26
  00512b98  bl 0x00828dbc
  00512b9c  ldrb w8,[sp, #0xad0]
  00512ba0  tbnz w8,#0x0,0x00612ce8
  00512ba4  b 0x00612cf0
  00512ba8  cbz w8,0x00612df0
  00512bac  ldr x8,[sp, #0x280]
  00512bb0  ldrb w8,[x8]
  00512bb4  tbz w8,#0x0,0x00612bc0
  00512bb8  ldr x0,[x26, #0x748]
  00512bbc  bl 0x0086ac1c
  00512bc0  ldr x8,[sp, #0x288]
  00512bc4  ldrb w8,[x8]
  00512bc8  tbz w8,#0x0,0x00612bd4
  00512bcc  ldr x0,[x26, #0x730]
  00512bd0  bl 0x0086ac1c
  00512bd4  strb wzr,[x26, #0x770]
  00512bd8  ldrb w8,[x26, #0x7c8]
  00512bdc  ldrb w9,[sp, #0xaa8]
  00512be0  cmp w8,w9
  00512be4  b.ne 0x00612840
  00512be8  cbz w8,0x00612c74
  00512bec  ldr x8,[sp, #0x278]
  00512bf0  ldrb w8,[x8]
  00512bf4  tbz w8,#0x0,0x00612c00
  00512bf8  ldr x0,[x26, #0x788]
  00512bfc  bl 0x0086ac1c
  00512c00  ldr x8,[sp, #0x2c0]
  00512c04  ldr x9,[sp, #0x270]
  00512c08  ldr x10,[sp, #0x278]
  00512c0c  ldr q0,[x8]
  00512c10  ldr x8,[x8, #0x10]
  00512c14  ldrb w9,[x9]
  00512c18  strh wzr,[sp, #0xa58]
  00512c1c  str q0,[x10]
  00512c20  str x8,[x10, #0x10]
  00512c24  tbz w9,#0x0,0x00612c30
  00512c28  ldr x0,[x26, #0x7a0]
  00512c2c  bl 0x0086ac1c
  00512c30  ldr x8,[sp, #0x2b8]
  00512c34  ldr x9,[sp, #0x2b0]
  00512c38  ldr x10,[sp, #0x270]
  00512c3c  ldr q0,[x8]
  00512c40  ldr x8,[x8, #0x10]
  00512c44  ldr q1,[x9]
  00512c48  strh wzr,[sp, #0xa70]
  00512c4c  str q0,[x10]
  00512c50  ldur q0,[x9, #0xc]
  00512c54  str x8,[x10, #0x10]
  00512c58  ldr x8,[sp, #0x250]
  00512c5c  str q1,[x8]
  00512c60  stur q0,[x8, #0xc]
  00512c64  ldr x8,[sp, #0x310]
  00512c68  ldrb w8,[x8]
  00512c6c  tbnz w8,#0x0,0x00612c80
  00512c70  b 0x00612c88
  00512c74  ldr x8,[sp, #0x310]
  00512c78  ldrb w8,[x8]
  00512c7c  tbz w8,#0x0,0x00612c88
  00512c80  ldr x0,[x26, #0x7e0]
  00512c84  bl 0x0086ac1c
  00512c88  ldr x8,[sp, #0x328]
  00512c8c  ldr x11,[sp, #0x310]
  00512c90  ldrh w9,[sp, #0xac8]
  00512c94  ldrb w10,[x26, #0x7f0]
  00512c98  ldr q0,[x8]
  00512c9c  ldr x8,[x8, #0x10]
  00512ca0  strh wzr,[sp, #0xab0]
  00512ca4  strh w9,[x26, #0x7e8]
  00512ca8  str q0,[x11]
  00512cac  str x8,[x11, #0x10]
  00512cb0  tbz w10,#0x0,0x00612cbc
  00512cb4  ldr x0,[x26, #0x800]
  00512cb8  bl 0x0086ac1c
  00512cbc  ldr x8,[sp, #0x320]
  00512cc0  ldr x9,[sp, #0x298]
  00512cc4  ldr q0,[x8]
  00512cc8  ldr x8,[x8, #0x10]
  00512ccc  strh wzr,[sp, #0xad0]
  00512cd0  str q0,[x9]
  00512cd4  str x8,[x9, #0x10]
  00512cd8  mov x0,x26
  00512cdc  bl 0x00828dbc
  00512ce0  ldrb w8,[sp, #0xad0]
  00512ce4  tbz w8,#0x0,0x00612cf0
  00512ce8  ldr x0,[sp, #0xae0]
  00512cec  bl 0x0086ac1c
  00512cf0  ldrb w8,[sp, #0xab0]
  00512cf4  tbnz w8,#0x0,0x00612d04
  00512cf8  ldrb w8,[sp, #0xaa8]
  00512cfc  cbnz w8,0x00612d14
  00512d00  b 0x00612d34
  00512d04  ldr x0,[sp, #0xac0]
  00512d08  bl 0x0086ac1c
  00512d0c  ldrb w8,[sp, #0xaa8]
  00512d10  cbz w8,0x00612d34
  00512d14  ldrb w8,[sp, #0xa70]
  00512d18  tbz w8,#0x0,0x00612d24
  00512d1c  ldr x0,[sp, #0xa80]
  00512d20  bl 0x0086ac1c
  00512d24  ldrb w8,[sp, #0xa58]
  00512d28  tbz w8,#0x0,0x00612d34
  00512d2c  ldr x0,[sp, #0xa68]
  00512d30  bl 0x0086ac1c
  00512d34  ldrb w8,[sp, #0xa50]
  00512d38  cbz w8,0x00612d5c
  00512d3c  ldrb w8,[sp, #0xa18]
  00512d40  tbz w8,#0x0,0x00612d4c
  00512d44  ldr x0,[sp, #0xa28]
  00512d48  bl 0x0086ac1c
  00512d4c  ldrb w8,[sp, #0xa00]
  00512d50  tbz w8,#0x0,0x00612d5c
  00512d54  ldr x0,[sp, #0xa10]
  00512d58  bl 0x0086ac1c
  00512d5c  ldr x0,[sp, #0x9d8]
  00512d60  cbz x0,0x00612d6c
  00512d64  str x0,[sp, #0x9e0]
  00512d68  bl 0x0086ac1c
  00512d6c  add x0,sp,#0x820
  00512d70  bl 0x005e4368
  00512d74  ldrb w8,[sp, #0x7d1]
  00512d78  cbnz w8,0x00613330
  00512d7c  b 0x006105f0
  00512d80  ldr x9,[sp, #0x2c0]
  00512d84  ldr x10,[sp, #0x278]
  00512d88  ldr q0,[x9]
  00512d8c  ldr x8,[x9, #0x10]
  00512d90  stp xzr,xzr,[x9, #0x8]
  00512d94  str xzr,[x9]
  00512d98  ldr x9,[sp, #0x270]
  00512d9c  str q0,[x10]
  00512da0  str x8,[x10, #0x10]
  00512da4  ldr x10,[sp, #0x2b8]
  00512da8  ldr x8,[x10, #0x10]
  00512dac  ldr q0,[x10]
  00512db0  stp xzr,xzr,[x10]
  00512db4  str xzr,[x10, #0x10]
  00512db8  str x8,[x9, #0x10]
  00512dbc  ldr x8,[sp, #0x2b0]
  00512dc0  str q0,[x9]
  00512dc4  ldr x9,[sp, #0x250]
  00512dc8  ldur q0,[x8, #0xc]
  00512dcc  stur q0,[x9, #0xc]
  00512dd0  ldr q0,[x8]
  00512dd4  mov w8,#0x1
  00512dd8  strb w8,[x26, #0x7c8]
  00512ddc  str q0,[x9]
  00512de0  ldr x8,[sp, #0x310]
  00512de4  ldrb w8,[x8]
  00512de8  tbnz w8,#0x0,0x00612c80
  00512dec  b 0x00612c88
  00512df0  ldr q0,[x28, #0x1e0]
  00512df4  ldr x8,[x28, #0x1f0]
  00512df8  ldr x9,[sp, #0x288]
  00512dfc  ldr x10,[sp, #0x280]
  00512e00  stp xzr,xzr,[x28, #0x1e8]
  00512e04  str q0,[x9]
  00512e08  str x8,[x9, #0x10]
  00512e0c  ldr x9,[sp, #0x268]
  00512e10  str xzr,[x28, #0x1e0]
  00512e14  ldr x8,[x9, #0x10]
  00512e18  ldr q0,[x9]
  00512e1c  stp xzr,xzr,[x9]
  00512e20  str xzr,[x9, #0x10]
  00512e24  str x8,[x10, #0x10]
  00512e28  ldr x8,[sp, #0x260]
  00512e2c  str q0,[x10]
  00512e30  ldr x10,[sp, #0x258]
  00512e34  ldur q0,[x8, #0xc]
  00512e38  stur q0,[x10, #0xc]
  00512e3c  ldr q0,[x8]
  00512e40  mov w8,#0x1
  00512e44  strb w8,[x26, #0x770]
  00512e48  str q0,[x10]
  00512e4c  ldrb w8,[x26, #0x7c8]
  00512e50  ldrb w9,[sp, #0xaa8]
  00512e54  cmp w8,w9
  00512e58  b.eq 0x00612be8
  00512e5c  b 0x00612840
  00512e60  ldr x8,[x20]
  00512e64  mov x0,x20
  00512e68  ldr x8,[x8, #0x10]
  00512e6c  blr x8
  00512e70  mov x0,x20
  00512e74  bl 0x00825464
  00512e78  ldrb w8,[x26, #0x138]
  00512e7c  strb wzr,[x26, #0x11a]
  00512e80  tbz w8,#0x0,0x006122a0
  00512e84  ldr x8,[x26, #0x148]
  00512e88  strb wzr,[x8]
  00512e8c  str xzr,[x26, #0x140]
  00512e90  b 0x00613320
  00512e94  ldr x1,[sp, #0x530]
  00512e98  ldr x2,[sp, #0x528]
  00512e9c  add x0,x28,#0x1e0
  00512ea0  bl 0x002f188c
  00512ea4  ldrb w8,[sp, #0x538]
  00512ea8  tbnz w8,#0x0,0x00612ec8
  00512eac  add x19,sp,#0x520
  00512eb0  ldr x9,[sp, #0x268]
  00512eb4  ldur q0,[x19, #0x18]
  00512eb8  ldur x8,[x19, #0x28]
  00512ebc  str q0,[x9]
  00512ec0  str x8,[x9, #0x10]
  00512ec4  b 0x00612edc
  00512ec8  ldr x1,[sp, #0x548]
  00512ecc  ldr x2,[sp, #0x540]
  00512ed0  ldr x0,[sp, #0x268]
  00512ed4  add x19,sp,#0x520
  00512ed8  bl 0x002f188c
  00512edc  ldur q0,[x19, #0x30]
  00512ee0  ldur q1,[x19, #0x3c]
  00512ee4  ldr x8,[sp, #0x260]
  00512ee8  str q0,[x8]
  00512eec  stur q1,[x8, #0xc]
  00512ef0  mov w8,#0x1
  00512ef4  strb w8,[sp, #0xa50]
  00512ef8  ldr x0,[sp, #0x710]
  00512efc  cbnz x0,0x006125b4
  00512f00  mov x20,xzr
  00512f04  add x8,sp,#0x4d0
  00512f08  add x0,sp,#0x520
  00512f0c  bl 0x0072bc24
  00512f10  ldr x0,[sp, #0x9d8]
  00512f14  cbz x0,0x00612f20
  00512f18  str x0,[sp, #0x9e0]
  00512f1c  bl 0x0086ac1c
  00512f20  ldr q0,[x21, #0x30]
  00512f24  ldr x8,[sp, #0x4e0]
  00512f28  add x11,sp,#0x4d0
  00512f2c  ldr x10,[sp, #0x338]
  00512f30  ldur x9,[x11, #0x18]
  00512f34  str x8,[sp, #0x9e8]
  00512f38  ldr x8,[sp, #0x330]
  00512f3c  str q0,[x10]
  00512f40  ldur w10,[x11, #0x20]
  00512f44  str x9,[x8]
  00512f48  str w10,[x8, #0x8]
  00512f4c  cbz x20,0x00612f98
  00512f50  add x8,sp,#0x4d0
  00512f54  mov x0,x20
  00512f58  bl 0x0072bc24
  00512f5c  ldr x0,[sp, #0x9d8]
  00512f60  cbz x0,0x00612f6c
  00512f64  str x0,[sp, #0x9e0]
  00512f68  bl 0x0086ac1c
  00512f6c  ldr q0,[x21, #0x30]
  00512f70  ldr x8,[sp, #0x4e0]
  00512f74  add x11,sp,#0x4d0
  00512f78  ldr x10,[sp, #0x338]
  00512f7c  ldur x9,[x11, #0x18]
  00512f80  str x8,[sp, #0x9e8]
  00512f84  ldr x8,[sp, #0x330]
  00512f88  str q0,[x10]
  00512f8c  ldur w10,[x11, #0x20]
  00512f90  str x9,[x8]
  00512f94  str w10,[x8, #0x8]
  00512f98  add x0,x26,#0x88
  00512f9c  add x1,x22,#0x50
  00512fa0  add x2,x22,#0x68
  00512fa4  bl 0x0077b078
  00512fa8  ldrb w8,[sp, #0x538]
  00512fac  tbnz w8,#0x0,0x00612720
  00512fb0  b 0x00612728
  00512fb4  ldr x8,[x20]
  00512fb8  mov x0,x20
  00512fbc  ldr x8,[x8, #0x10]
  00512fc0  blr x8
  00512fc4  mov x0,x20
  00512fc8  bl 0x00825464
  00512fcc  ldr q0,[sp, #0x420]
  00512fd0  ldr x20,[x26, #0x828]
  00512fd4  add x8,sp,#0x410
  00512fd8  stp xzr,xzr,[x8, #0x10]
  00512fdc  str q0,[x26, #0x820]
  00512fe0  cbnz x20,0x00611e9c
  00512fe4  ldr q0,[sp, #0x430]
  00512fe8  ldr x20,[x26, #0x838]
  00512fec  add x8,sp,#0x410
  00512ff0  stp xzr,xzr,[x8, #0x20]
  00512ff4  str q0,[x26, #0x830]
  00512ff8  cbz x20,0x0061300c
  00512ffc  add x1,x20,#0x8
  00513000  mov x0,#-0x1
  00513004  bl 0x0086d350
  00513008  cbz x0,0x00613050
  0051300c  ldr q0,[sp, #0x440]
  00513010  ldr x20,[x26, #0x848]
  00513014  add x8,sp,#0x410
  00513018  stp xzr,xzr,[x8, #0x30]
  0051301c  str q0,[x26, #0x840]
  00513020  cbz x20,0x00613080
  00513024  add x1,x20,#0x8
  00513028  mov x0,#-0x1
  0051302c  bl 0x0086d350
  00513030  cbnz x0,0x00613080
  00513034  ldr x8,[x20]
  00513038  mov x0,x20
  0051303c  ldr x8,[x8, #0x10]
  00513040  blr x8
  00513044  mov x0,x20
  00513048  bl 0x00825464
  0051304c  b 0x00613080
  00513050  ldr x8,[x20]
  00513054  mov x0,x20
  00513058  ldr x8,[x8, #0x10]
  0051305c  blr x8
  00513060  mov x0,x20
  00513064  bl 0x00825464
  00513068  ldr q0,[sp, #0x440]
  0051306c  ldr x20,[x26, #0x848]
  00513070  add x8,sp,#0x410
  00513074  stp xzr,xzr,[x8, #0x30]
  00513078  str q0,[x26, #0x840]
  0051307c  cbnz x20,0x00613024
  00513080  ldr x19,[sp, #0x2d8]
  00513084  ldr x1,[x26, #0x858]
  00513088  mov x0,x19
  0051308c  bl 0x006002e0
  00513090  ldr x9,[sp, #0x450]
  00513094  ldr x8,[sp, #0x458]
  00513098  ldr x10,[sp, #0x460]
  0051309c  str x9,[x26, #0x850]
  005130a0  str x8,[x26, #0x858]
  005130a4  str x10,[x26, #0x860]
  005130a8  cbz x10,0x006130c4
  005130ac  ldr x9,[sp, #0x2e0]
  005130b0  str x9,[x8, #0x10]
  005130b4  ldr x8,[sp, #0x198]
  005130b8  str x8,[sp, #0x450]
  005130bc  stp xzr,xzr,[x8]
  005130c0  b 0x006130cc
  005130c4  ldr x8,[sp, #0x2e0]
  005130c8  str x8,[x19]
  005130cc  ldr x19,[sp, #0x2f0]
  005130d0  ldr x1,[x26, #0x870]
  005130d4  mov x0,x19
  005130d8  bl 0x003234a8
  005130dc  ldr x9,[sp, #0x468]
  005130e0  ldr x8,[sp, #0x470]
  005130e4  ldr x10,[sp, #0x478]
  005130e8  str x9,[x26, #0x868]
  005130ec  str x8,[x26, #0x870]
  005130f0  str x10,[x26, #0x878]
  005130f4  cbz x10,0x00613110
  005130f8  ldr x9,[sp, #0x2f8]
  005130fc  str x9,[x8, #0x10]
  00513100  ldr x8,[sp, #0x190]
  00513104  str x8,[sp, #0x468]
  00513108  stp xzr,xzr,[x8]
  0051310c  b 0x00613118
  00513110  ldr x8,[sp, #0x2f8]
  00513114  str x8,[x19]
  00513118  mov w8,#0x1
  0051311c  strb w8,[x26, #0x8b0]
  00513120  strb w8,[x26, #0x8b2]
  00513124  adrp x8,0x97a000
  00513128  add x8,x8,#0x7f0
  0051312c  ldarb w8,[x8]
  00513130  tbz w8,#0x0,0x006137e8
  00513134  adrp x8,0x97a000
  00513138  ldr x1,[x8, #0x7e8]
  0051313c  add x0,x26,#0xd0
  00513140  bl 0x0082620c
  00513144  mov x0,x26
  00513148  bl 0x00828dbc
  0051314c  ldr x1,[sp, #0x470]
  00513150  add x19,sp,#0x410
  00513154  add x0,x19,#0x58
  00513158  bl 0x003234a8
  0051315c  ldr x1,[sp, #0x458]
  00513160  add x0,x19,#0x40
  00513164  bl 0x006002e0
  00513168  ldr x20,[sp, #0x448]
  0051316c  cbz x20,0x00613180
  00513170  add x1,x20,#0x8
  00513174  mov x0,#-0x1
  00513178  bl 0x0086d350
  0051317c  cbz x0,0x006131b4
  00513180  ldr x20,[sp, #0x438]
  00513184  cbz x20,0x006131d4
  00513188  add x1,x20,#0x8
  0051318c  mov x0,#-0x1
  00513190  bl 0x0086d350
  00513194  cbnz x0,0x006131d4
  00513198  ldr x8,[x20]
  0051319c  mov x0,x20
  005131a0  ldr x8,[x8, #0x10]
  005131a4  blr x8
  005131a8  mov x0,x20
  005131ac  bl 0x00825464
  005131b0  b 0x006131d4
  005131b4  ldr x8,[x20]
  005131b8  mov x0,x20
  005131bc  ldr x8,[x8, #0x10]
  005131c0  blr x8
  005131c4  mov x0,x20
  005131c8  bl 0x00825464
  005131cc  ldr x20,[sp, #0x438]
  005131d0  cbnz x20,0x00613188
  005131d4  ldr x20,[sp, #0x428]
  005131d8  cbz x20,0x006131ec
  005131dc  add x1,x20,#0x8
  005131e0  mov x0,#-0x1
  005131e4  bl 0x0086d350
  005131e8  cbz x0,0x00613220
  005131ec  ldr x20,[sp, #0x418]
  005131f0  cbz x20,0x00613314
  005131f4  add x1,x20,#0x8
  005131f8  mov x0,#-0x1
  005131fc  bl 0x0086d350
  00513200  cbnz x0,0x00613314
  00513204  ldr x8,[x20]
  00513208  mov x0,x20
  0051320c  ldr x8,[x8, #0x10]
  00513210  blr x8
  00513214  mov x0,x20
  00513218  bl 0x00825464
  0051321c  b 0x00613314
  00513220  ldr x8,[x20]
  00513224  mov x0,x20
  00513228  ldr x8,[x8, #0x10]
  0051322c  blr x8
  00513230  mov x0,x20
  00513234  bl 0x00825464
  00513238  ldr x20,[sp, #0x418]
  0051323c  cbnz x20,0x006131f4
  00513240  b 0x00613314
  00513244  add x8,sp,#0x400
  00513248  add x0,x26,#0x88
  0051324c  add x1,sp,#0x820
  00513250  mov w2,wzr
  00513254  add x21,sp,#0x4a0
  00513258  bl 0x0068b924
  0051325c  add x0,sp,#0x400
  00513260  bl 0x0069134c
  00513264  ldr x20,[sp, #0x408]
  00513268  cbz x20,0x00613294
  0051326c  add x1,x20,#0x8
  00513270  mov x0,#-0x1
  00513274  bl 0x0086d350
  00513278  cbnz x0,0x00613294
  0051327c  ldr x8,[x20]
  00513280  mov x0,x20
  00513284  ldr x8,[x8, #0x10]
  00513288  blr x8
  0051328c  mov x0,x20
  00513290  bl 0x00825464
  00513294  add x0,sp,#0x820
  00513298  bl 0x0051881c
  0051329c  mov x0,x26
  005132a0  bl 0x00828d90
  005132a4  ldrb w8,[x26, #0x60]
  005132a8  mov w9,#0x1
  005132ac  strb w9,[x26, #0x11b]
  005132b0  str w9,[x26, #0x58]
  005132b4  tbnz w8,#0x0,0x006132d0
  005132b8  strh wzr,[x26, #0x60]
  005132bc  adrp x8,0x97a000
  005132c0  add x8,x8,#0x808
  005132c4  ldarb w8,[x8]
  005132c8  tbnz w8,#0x0,0x006132ec
  005132cc  b 0x00613764
  005132d0  ldr x8,[x26, #0x70]
  005132d4  strb wzr,[x8]
  005132d8  str xzr,[x26, #0x68]
  005132dc  adrp x8,0x97a000
  005132e0  add x8,x8,#0x808
  005132e4  ldarb w8,[x8]
  005132e8  tbz w8,#0x0,0x00613764
  005132ec  adrp x8,0x97a000
  005132f0  ldr x1,[x8, #0x800]
  005132f4  add x0,x26,#0xd0
  005132f8  bl 0x0082620c
  005132fc  ldr x0,[x26, #0x2b8]
  00513300  strb wzr,[x26, #0x119]
  00513304  str xzr,[x26, #0x2b8]
  00513308  bl 0x00511cb0
  0051330c  mov x0,x26
  00513310  bl 0x00828dbc
  00513314  mov x0,x26
  00513318  bl 0x00828d90
  0051331c  strb wzr,[x26, #0x11a]
  00513320  mov x0,x26
  00513324  bl 0x00828dbc
  00513328  ldrb w8,[sp, #0x7d1]
  0051332c  cbz w8,0x006105f0
  00513330  adrp x8,0x97a000
  00513334  add x8,x8,#0xa00
  00513338  ldarb w8,[x8]
  0051333c  tbz w8,#0x0,0x00613568
  00513340  adrp x8,0x97a000
  00513344  add x8,x8,#0x9f8
  00513348  ldr x20,[x8], #0x20
  0051334c  ldarb w8,[x8]
  00513350  tbz w8,#0x0,0x006135a0
  00513354  ldrb w8,[sp, #0x680]
  00513358  ldr x9,[sp, #0x690]
  0051335c  adrp x10,0x97a000
  00513360  ldr x2,[x10, #0xa10]
  00513364  tst w8,#0x1
  00513368  ldr x8,[sp, #0x348]
  0051336c  csel x3,x8,x9,eq
  00513370  mov w0,#0x4
  00513374  mov x1,x20
  00513378  bl 0x00871690
  0051337c  b 0x006105f0
  00513380  add x0,x26,#0x2c8
  00513384  adrp x1,0x16e000
  00513388  add x1,x1,#0xb72
  0051338c  bl 0x0082620c
  00513390  add x0,x26,#0x2e0
  00513394  add x1,x26,#0x330
  00513398  bl 0x00826250
  0051339c  mov x0,x26
  005133a0  strb wzr,[x26, #0x119]
  005133a4  str wzr,[x26, #0x32c]
  005133a8  bl 0x00828dbc
  005133ac  ldr x1,[sp, #0x828]
  005133b0  add x0,sp,#0x820
  005133b4  bl 0x003234a8
  005133b8  cbz x22,0x006133cc
  005133bc  add x1,x22,#0x8
  005133c0  mov x0,#-0x1
  005133c4  bl 0x0086d350
  005133c8  cbz x0,0x006134c0
  005133cc  ldr x20,[sp, #0x528]
  005133d0  cbz x20,0x006105ec
  005133d4  add x1,x20,#0x8
  005133d8  mov x0,#-0x1
  005133dc  bl 0x0086d350
  005133e0  cbnz x0,0x006105ec
  005133e4  ldr x8,[x20]
  005133e8  mov x0,x20
  005133ec  ldr x8,[x8, #0x10]
  005133f0  blr x8
  005133f4  mov x0,x20
  005133f8  bl 0x00825464
  005133fc  b 0x006105ec
  00513400  ldr x8,[sp, #0x2f8]
  00513404  str x8,[x19]
  00513408  ldrb w8,[x26, #0x329]
  0051340c  adrp x9,0x176000
  00513410  add x9,x9,#0xa1c
  00513414  cmp w8,#0x0
  00513418  strb w8,[x26, #0x328]
  0051341c  adrp x8,0x170000
  00513420  add x8,x8,#0x3fd
  00513424  csel x1,x9,x8,eq
  00513428  add x0,x26,#0x2c8
  0051342c  mov x22,xzr
  00513430  bl 0x0082620c
  00513434  mov x0,x26
  00513438  bl 0x00828dbc
  0051343c  ldr x1,[sp, #0x828]
  00513440  add x0,sp,#0x820
  00513444  bl 0x003234a8
  00513448  cbz x22,0x0061345c
  0051344c  add x1,x22,#0x8
  00513450  mov x0,#-0x1
  00513454  bl 0x0086d350
  00513458  cbz x0,0x00613490
  0051345c  ldr x20,[sp, #0x528]
  00513460  cbz x20,0x006134b0
  00513464  add x1,x20,#0x8
  00513468  mov x0,#-0x1
  0051346c  bl 0x0086d350
  00513470  cbnz x0,0x006134b0
  00513474  ldr x8,[x20]
  00513478  mov x0,x20
  0051347c  ldr x8,[x8, #0x10]
  00513480  blr x8
  00513484  mov x0,x20
  00513488  bl 0x00825464
  0051348c  b 0x006134b0
  00513490  ldr x8,[x22]
  00513494  mov x0,x22
  00513498  ldr x8,[x8, #0x10]
  0051349c  blr x8
  005134a0  mov x0,x22
  005134a4  bl 0x00825464
  005134a8  ldr x20,[sp, #0x528]
  005134ac  cbnz x20,0x00613464
  005134b0  add x22,sp,#0x660
  005134b4  ldrb w8,[sp, #0x7d1]
  005134b8  cbnz w8,0x00613330
  005134bc  b 0x006105f0
  005134c0  ldr x8,[x22]
  005134c4  mov x0,x22
  005134c8  ldr x8,[x8, #0x10]
  005134cc  blr x8
  005134d0  mov x0,x22
  005134d4  bl 0x00825464
  005134d8  ldr x20,[sp, #0x528]
  005134dc  cbnz x20,0x006133d4
  005134e0  b 0x006105ec
  005134e4  ldr x8,[sp, #0x180]
  005134e8  add x28,sp,#0x820
  005134ec  ldr x8,[x8, #0x28]
  005134f0  ldur x9,[x29, #-0x58]
  005134f4  ldr x26,[sp, #0x388]
  005134f8  cmp x8,x9
  005134fc  b.ne 0x00614fac
  00513500  sub x0,x29,#0xb0
  00513504  ldr x21,[sp, #0x3b8]
  00513508  add x22,sp,#0x660
  0051350c  bl 0x002e4b14
  00513514  ldr x8,[sp, #0x180]
  00513518  ldr x8,[x8, #0x28]
  0051351c  ldur x9,[x29, #-0x58]
  00513520  ldr x26,[sp, #0x388]
  00513524  cmp x8,x9
  00513528  b.ne 0x00614fac
  0051352c  sub x0,x29,#0xb0
  00513530  ldr x21,[sp, #0x3b8]
  00513534  add x22,sp,#0x660
  00513538  bl 0x002e4b14
  00513540  ldr x8,[sp, #0x180]
  00513544  ldr x8,[x8, #0x28]
  00513548  ldur x9,[x29, #-0x58]
  0051354c  cmp x8,x9
  00513550  b.ne 0x00614fac
  00513554  add x0,sp,#0x820
  00513558  ldr x21,[sp, #0x3b8]
  0051355c  add x22,sp,#0x660
  00513560  bl 0x002e4b14
  00513568  adrp x0,0x97a000
  0051356c  add x0,x0,#0xa00
  00513570  bl 0x008508d4
  00513574  cbz w0,0x00613340
  00513578  bl 0x00619364
  0051357c  adrp x0,0x97a000
  00513580  add x0,x0,#0xb40
  00513584  bl 0x006193fc
  00513588  adrp x8,0x97a000
  0051358c  add x8,x8,#0x9f8
  00513590  str x0,[x8], #0x8
  00513594  mov x0,x8
  00513598  bl 0x00850a04
  0051359c  b 0x00613340
  005135a0  adrp x0,0x97a000
  005135a4  add x0,x0,#0xa18
  005135a8  bl 0x008508d4
  005135ac  cbz w0,0x00613354
  005135b0  bl 0x00619470
  005135b4  adrp x8,0x97b000
  005135b8  adrp x9,0x97b000
  005135bc  add x9,x9,#0x480
  005135c0  ldrb w8,[x8, #0x4b0]
  005135c4  cbz w8,0x006135ec
  005135c8  ldp q0,q1,[x9]
  005135cc  ldr q2,[x9, #0x20]
  005135d0  ldr q3,[sp, #0xc0]
  005135d4  strb wzr,[x9, #0x30]
  005135d8  eor v0.16B,v0.16B,v3.16B
  005135dc  eor v1.16B,v1.16B,v3.16B
  005135e0  eor v2.16B,v2.16B,v3.16B
  005135e4  stp q0,q1,[x9]
  005135e8  str q2,[x9, #0x20]
  005135ec  adrp x0,0x97a000
  005135f0  add x0,x0,#0xa10
  005135f4  str x9,[x0], #0x8
  005135f8  bl 0x00850a04
  005135fc  b 0x00613354
  00513600  adrp x0,0x97a000
  00513604  add x0,x0,#0x988
  00513608  bl 0x008508d4
  0051360c  cbz w0,0x00612038
  00513610  bl 0x006187c8
  00513614  adrp x8,0x97b000
  00513618  adrp x11,0x97b000
  0051361c  add x11,x11,#0x408
  00513620  ldrb w8,[x8, #0x437]
  00513624  cbz w8,0x006136c4
  00513628  ldrb w8,[x11, #0x28]
  0051362c  ldp d0,d1,[x11]
  00513630  mov w12,#0xc9
  00513634  ldrb w9,[x11, #0x29]
  00513638  ldrb w10,[x11, #0x2a]
  0051363c  eor w8,w8,w12
  00513640  mov w12,#0xad
  00513644  strb wzr,[x11, #0x2f]
  00513648  strb w8,[x11, #0x28]
  0051364c  ldrb w8,[x11, #0x2b]
  00513650  eor v0.8B,v0.8B,v8.8B
  00513654  eor v1.8B,v1.8B,v8.8B
  00513658  eor w9,w9,#0x1f
  0051365c  eor w10,w10,w12
  00513660  mov w12,#0x8b
  00513664  strb w9,[x11, #0x29]
  00513668  ldrb w9,[x11, #0x2c]
  0051366c  eor w8,w8,w12
  00513670  ldp d2,d3,[x11, #0x10]
  00513674  strb w8,[x11, #0x2b]
  00513678  mov w8,#0x13
  0051367c  stp d0,d1,[x11]
  00513680  ldr d0,[x11, #0x20]
  00513684  eor w8,w9,w8
  00513688  strb w10,[x11, #0x2a]
  0051368c  ldrb w10,[x11, #0x2d]
  00513690  eor v2.8B,v2.8B,v8.8B
  00513694  strb w8,[x11, #0x2c]
  00513698  mov w8,#0xb3
  0051369c  eor v3.8B,v3.8B,v8.8B
  005136a0  eor v0.8B,v0.8B,v8.8B
  005136a4  eor w8,w10,w8
  005136a8  ldrb w9,[x11, #0x2e]
  005136ac  strb w8,[x11, #0x2d]
  005136b0  mov w8,#0x93
  005136b4  eor w8,w9,w8
  005136b8  stp d2,d3,[x11, #0x10]
  005136bc  str d0,[x11, #0x20]
  005136c0  strb w8,[x11, #0x2e]
  005136c4  adrp x0,0x97a000
  005136c8  add x0,x0,#0x980
  005136cc  str x11,[x0], #0x8
  005136d0  bl 0x00850a04
  005136d4  b 0x00612038
  005136d8  adrp x0,0x97a000
  005136dc  add x0,x0,#0x9a0
  005136e0  bl 0x008508d4
  005136e4  cbz w0,0x00611d74
  005136e8  bl 0x00618b2c
  005136ec  adrp x8,0x97b000
  005136f0  adrp x9,0x97b000
  005136f4  add x9,x9,#0x638
  005136f8  ldrb w8,[x8, #0x671]
  005136fc  cbz w8,0x00613750
  00513700  ldp d0,d1,[x9]
  00513704  mov w10,#0x97
  00513708  ldp d2,d3,[x9, #0x10]
  0051370c  ldrb w8,[x9, #0x38]
  00513710  ldp d4,d5,[x9, #0x20]
  00513714  strb wzr,[x9, #0x39]
  00513718  eor v0.8B,v0.8B,v10.8B
  0051371c  eor v1.8B,v1.8B,v10.8B
  00513720  eor w8,w8,w10
  00513724  eor v2.8B,v2.8B,v10.8B
  00513728  eor v3.8B,v3.8B,v10.8B
  0051372c  strb w8,[x9, #0x38]
  00513730  stp d0,d1,[x9]
  00513734  ldr d0,[x9, #0x30]
  00513738  eor v1.8B,v4.8B,v10.8B
  0051373c  eor v4.8B,v5.8B,v10.8B
  00513740  stp d2,d3,[x9, #0x10]
  00513744  eor v0.8B,v0.8B,v10.8B
  00513748  stp d1,d4,[x9, #0x20]
  0051374c  str d0,[x9, #0x30]
  00513750  adrp x0,0x97a000
  00513754  add x0,x0,#0x998
  00513758  str x9,[x0], #0x8
  0051375c  bl 0x00850a04
  00513760  b 0x00611d74
  00513764  adrp x0,0x97a000
  00513768  add x0,x0,#0x808
  0051376c  bl 0x008508d4
  00513770  cbz w0,0x006132ec
  00513774  bl 0x00616f48
  00513778  adrp x8,0x97b000
  0051377c  adrp x9,0x97b000
  00513780  add x9,x9,#0xc40
  00513784  ldrb w8,[x8, #0xc85]
  00513788  cbz w8,0x006137d4
  0051378c  ldr s0,[x9, #0x40]
  00513790  ldp q1,q2,[x9]
  00513794  ldp q3,q4,[x9, #0x20]
  00513798  ldr q5,[sp, #0xb0]
  0051379c  uxtl v0.8H,v0.8B
  005137a0  ldrb w8,[x9, #0x44]
  005137a4  strb wzr,[x9, #0x45]
  005137a8  eor v1.16B,v1.16B,v5.16B
  005137ac  eor v2.16B,v2.16B,v5.16B
  005137b0  eor v3.16B,v3.16B,v5.16B
  005137b4  eor v4.16B,v4.16B,v5.16B
  005137b8  eor w8,w8,#0x1f
  005137bc  eor v0.8B,v0.8B,v13.8B
  005137c0  strb w8,[x9, #0x44]
  005137c4  stp q1,q2,[x9]
  005137c8  stp q3,q4,[x9, #0x20]
  005137cc  xtn v0.8B,v0.8H
  005137d0  str s0,[x9, #0x40]
  005137d4  adrp x0,0x97a000
  005137d8  add x0,x0,#0x800
  005137dc  str x9,[x0], #0x8
  005137e0  bl 0x00850a04
  005137e4  b 0x006132ec
  005137e8  adrp x0,0x97a000
  005137ec  add x0,x0,#0x7f0
  005137f0  bl 0x008508d4
  005137f4  cbz w0,0x00613134
  005137f8  bl 0x00616c54
  005137fc  adrp x8,0x97b000
  00513800  adrp x11,0x97b000
  00513804  add x11,x11,#0x738
  00513808  ldrb w8,[x8, #0x774]
  0051380c  cbz w8,0x00613884
  00513810  ldp d0,d1,[x11]
  00513814  mov w10,#0x69
  00513818  ldp d2,d3,[x11, #0x10]
  0051381c  ldrb w8,[x11, #0x38]
  00513820  ldp d4,d5,[x11, #0x20]
  00513824  ldrb w9,[x11, #0x39]
  00513828  eor v0.8B,v0.8B,v15.8B
  0051382c  eor v1.8B,v1.8B,v15.8B
  00513830  eor w8,w8,w10
  00513834  eor v2.8B,v2.8B,v15.8B
  00513838  eor v3.8B,v3.8B,v15.8B
  0051383c  ldrb w10,[x11, #0x3a]
  00513840  strb w8,[x11, #0x38]
  00513844  eor w8,w9,#0xbbbbbbbb
  00513848  ldrb w9,[x11, #0x3b]
  0051384c  stp d0,d1,[x11]
  00513850  eor v0.8B,v4.8B,v15.8B
  00513854  eor v1.8B,v5.8B,v15.8B
  00513858  stp d2,d3,[x11, #0x10]
  0051385c  ldr d2,[x11, #0x30]
  00513860  strb w8,[x11, #0x39]
  00513864  eor w8,w10,#0x1f
  00513868  stp d0,d1,[x11, #0x20]
  0051386c  eor v0.8B,v2.8B,v15.8B
  00513870  strb w8,[x11, #0x3a]
  00513874  eor w8,w9,#0xdddddddd
  00513878  strb w8,[x11, #0x3b]
  0051387c  str d0,[x11, #0x30]
  00513880  strb wzr,[x11, #0x3c]
  00513884  adrp x0,0x97a000
  00513888  add x0,x0,#0x7e8
  0051388c  str x11,[x0], #0x8
  00513890  bl 0x00850a04
  00513894  b 0x00613134
  00513898  adrp x0,0x97a000
  0051389c  add x0,x0,#0x7d8
  005138a0  bl 0x008508d4
  005138a4  cbz w0,0x00612318
  005138a8  bl 0x00616920
  005138ac  adrp x8,0x97b000
  005138b0  adrp x11,0x97b000
  005138b4  add x11,x11,#0xb50
  005138b8  ldrb w8,[x8, #0xb93]
  005138bc  cbz w8,0x00613920
  005138c0  add x8,x11,#0x40
  005138c4  ldp q1,q2,[x11]
  005138c8  ld1 {v0.B}[0],[x8]
  005138cc  add x8,x11,#0x41
  005138d0  ldr q4,[sp, #0x90]
  005138d4  ldr d3,[sp, #0x88]
  005138d8  mov w9,#0x71
  005138dc  strb wzr,[x11, #0x43]
  005138e0  eor v1.16B,v1.16B,v4.16B
  005138e4  eor v2.16B,v2.16B,v4.16B
  005138e8  ld1 {v0.B}[4],[x8]
  005138ec  ldrb w8,[x11, #0x42]
  005138f0  stp q1,q2,[x11]
  005138f4  eor w8,w8,w9
  005138f8  eor v0.8B,v0.8B,v3.8B
  005138fc  ldp q3,q1,[x11, #0x20]
  00513900  strb w8,[x11, #0x42]
  00513904  mov w9,v0.S[0x1]
  00513908  eor v2.16B,v3.16B,v4.16B
  0051390c  fmov w10,s0
  00513910  eor v0.16B,v1.16B,v4.16B
  00513914  strb w10,[x11, #0x40]
  00513918  stp q2,q0,[x11, #0x20]
  0051391c  strb w9,[x11, #0x41]
  00513920  adrp x0,0x97a000
  00513924  add x0,x0,#0x7d0
  00513928  str x11,[x0], #0x8
  0051392c  bl 0x00850a04
  00513930  b 0x00612318
  00514fac  bl 0x008714c0
*/

/* ELF VA 0x00514fb0 | FUN_00614fb0 */

/* WARNING: Removing unreachable block (ram,0x006153a4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00614fb0(long *param_1,long param_2,byte *param_3,ulong param_4,undefined8 *param_5)

{
  ulong uVar1;
  size_t __n;
  void *__src;
  byte *pbVar2;
  byte bVar3;
  char *__src_00;
  long **pplVar4;
  bool bVar5;
  int iVar6;
  long *plVar7;
  size_t __n_00;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  long lVar15;
  void *__dest;
  undefined8 *puVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  ulong local_288;
  ulong local_280;
  void *local_278;
  long *local_270;
  long *plStack_268;
  ulong local_260;
  long *plStack_258;
  void *local_250;
  long **local_240;
  long *plStack_238;
  void *pvStack_230;
  long local_228;
  long lStack_220;
  long lStack_218;
  long lStack_210;
  long lStack_208;
  long local_200;
  long lStack_1f8;
  long local_1f0;
  long local_1e8;
  long lStack_1e0;
  long local_1d8;
  long lStack_1d0;
  long lStack_1c8;
  long lStack_1c0;
  long local_1b8;
  long lStack_1b0;
  long local_1a8;
  long lStack_1a0;
  long lStack_198;
  long lStack_190;
  long local_188;
  undefined1 uStack_180;
  undefined7 uStack_17f;
  undefined1 local_178;
  undefined7 uStack_177;
  undefined1 local_170;
  long local_168;
  long lStack_160;
  long local_158;
  long lStack_150;
  long lStack_148;
  long lStack_140;
  long lStack_138;
  long local_130;
  long lStack_128;
  long lStack_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long *local_100;
  long *plStack_f8;
  long *local_f0;
  long *plStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  long **local_b0;
  long *local_a8;
  void *local_a0;
  long **local_98;
  long *local_90;
  void *local_88;
  long local_78;
  
  lVar15 = tpidr_el0;
  local_78 = *(long *)(lVar15 + 0x28);
  plVar19 = (long *)*param_5;
  if (plVar19 == (long *)0x0) {
                    /* try { // try from 00614ffc to 0071500b has its CatchHandler @ 00617990 */
    local_90 = (long *)0x0;
    local_88 = (void *)0x0;
    local_a8 = (long *)0x0;
                    /* try { // try from 00615018 to 0071501f has its CatchHandler @ 00617998 */
    plStack_e8 = (long *)0x0;
    local_f0 = (long *)0x0;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    local_a0 = (void *)0x0;
    local_b0 = &local_a8;
    local_98 = &local_90;
    plVar7 = (long *)FUN_0086ab34(0x230);
    *plVar7 = (long)&DAT_00878098;
    plVar7[1] = 0;
    plVar7[0x3f] = 0;
    *(undefined4 *)(plVar7 + 0x3f) = 0x3f800000;
    plVar19 = plVar7 + 3;
    plVar7[4] = 0;
    *plVar19 = 0;
    plVar7[0x36] = 0;
    plVar7[0x35] = 0;
    plVar7[0x22] = 0;
    plVar7[0x21] = 0;
    plVar7[0x24] = 0;
    plVar7[0x23] = 0;
    plVar7[0x26] = 0;
    plVar7[0x25] = 0;
    plVar7[0x28] = 0;
    plVar7[0x27] = 0;
    plVar7[0x2a] = 0;
    plVar7[0x29] = 0;
    plVar7[0x2c] = 0;
    plVar7[0x2b] = 0;
    plVar7[0x2e] = 0;
    plVar7[0x2d] = 0;
    plVar7[0x30] = 0;
    plVar7[0x2f] = 0;
    plVar7[0x32] = 0;
    plVar7[0x31] = 0;
    plVar7[0x34] = 0;
    plVar7[0x33] = 0;
    plVar7[0x3a] = 0;
    plVar7[0x39] = 0;
    plVar7[0x3c] = 0;
    plVar7[0x3b] = 0;
    plVar7[0x3e] = 0;
    plVar7[0x3d] = 0;
    *(undefined4 *)(plVar7 + 0x35) = 0x3f800000;
    *(undefined4 *)(plVar7 + 0x3a) = 0x3f800000;
    plVar7[2] = 0;
    plVar7[6] = 0;
    plVar7[5] = 0;
    plVar7[8] = 0;
    plVar7[7] = 0;
    plVar7[10] = 0;
    plVar7[9] = 0;
    plVar7[0xc] = 0;
    plVar7[0xb] = 0;
    plVar7[0xe] = 0;
    plVar7[0xd] = 0;
    plVar7[0x10] = 0;
    plVar7[0xf] = 0;
    plVar7[0x12] = 0;
    plVar7[0x11] = 0;
    plVar7[0x14] = 0;
    plVar7[0x13] = 0;
    plVar7[0x16] = 0;
    plVar7[0x15] = 0;
    plVar7[0x18] = 0;
    plVar7[0x17] = 0;
                    /* try { // try from 006150b0 to 007150c7 has its CatchHandler @ 006179b4 */
    plVar7[0x1a] = 0;
    plVar7[0x19] = 0;
    plVar7[0x1c] = 0;
    plVar7[0x1b] = 0;
    plVar7[0x1e] = 0;
    plVar7[0x1d] = 0;
    plVar7[0x20] = 0;
    plVar7[0x1f] = 0;
    plVar7[0x38] = 0;
    plVar7[0x37] = 0;
    plVar7[0x37] = 0;
    plVar7[0x36] = 0;
    plVar7[0x39] = 0;
    plVar7[0x38] = 0;
    plVar7[0x3c] = 0;
    plVar7[0x3b] = 0;
    plVar7[0x3e] = 0;
    plVar7[0x3d] = 0;
    plVar7[0x41] = 0;
    plVar7[0x43] = 0;
    plVar7[0x42] = 0;
    plVar7[0x40] = (long)(plVar7 + 0x41);
    plVar7[0x45] = 0;
    plVar7[0x44] = 0;
    if ((param_4 & 1) == 0) {
      uVar10 = (ulong)(*param_3 >> 1);
      if ((*param_3 & 1) != 0) {
        uVar10 = *(ulong *)(param_3 + 8);
      }
      bVar5 = uVar10 != 0;
    }
    else {
      bVar5 = true;
    }
    local_260 = 0;
    plStack_258 = (long *)0x0;
    local_250 = (void *)0x0;
    local_100 = plVar19;
    plStack_f8 = plVar7;
    FUN_0074937c(&local_240,param_2 + 0x88,param_3,bVar5,&local_260);
    FUN_00616128(plVar7 + 6,&local_240);
    FUN_0051881c(&local_240);
    if ((local_260 & 1) != 0) {
      free(local_250);
    }
    FUN_0077a708(&local_240,param_2 + 0x88);
    FUN_006002e0(&local_b0,local_a8);
    local_a0 = pvStack_230;
                    /* try { // try from 00615178 to 0071517b has its CatchHandler @ 00617888 */
    local_b0 = local_240;
    local_a8 = plStack_238;
    pplVar4 = &local_a8;
    if (pvStack_230 != (void *)0x0) {
      local_240 = &plStack_238;
                    /* try { // try from 00615188 to 0071518f has its CatchHandler @ 0061762c */
      plStack_238[2] = (long)&local_a8;
      plStack_238 = (long *)0x0;
      pvStack_230 = (void *)0x0;
      pplVar4 = local_b0;
    }
    local_b0 = pplVar4;
    FUN_006002e0(&local_240,plStack_238);
                    /* try { // try from 006151b4 to 007151bb has its CatchHandler @ 006173f8 */
    FUN_0077a358(&local_240,param_2 + 0x88);
                    /* try { // try from 006151c0 to 007151cf has its CatchHandler @ 0061761c */
    FUN_003234a8(&local_98,local_90);
    local_88 = pvStack_230;
    local_98 = local_240;
    local_90 = plStack_238;
    pplVar4 = &local_90;
    if (pvStack_230 != (void *)0x0) {
      local_240 = &plStack_238;
      plStack_238[2] = (long)&local_90;
      plStack_238 = (long *)0x0;
      pvStack_230 = (void *)0x0;
      pplVar4 = local_98;
                    /* try { // try from 006151f4 to 007151fb has its CatchHandler @ 00617618 */
    }
    local_98 = pplVar4;
    FUN_003234a8(&local_240,plStack_238);
    uVar10 = (ulong)(*param_3 >> 1);
    if ((*param_3 & 1) != 0) {
      uVar10 = *(ulong *)(param_3 + 8);
    }
    if (uVar10 != 0) {
      pvStack_230 = (void *)plVar7[8];
      plStack_238 = (long *)plVar7[7];
                    /* try { // try from 00615228 to 0071523b has its CatchHandler @ 00617734 */
      local_228 = plVar7[9];
      lStack_218 = plVar7[0xb];
      lStack_220 = plVar7[10];
      lStack_208 = plVar7[0xd];
      lStack_210 = plVar7[0xc];
      local_240 = (long **)CONCAT71(local_240._1_7_,(char)plVar7[6]);
      local_1f0 = plVar7[0x10];
      local_1d8 = plVar7[0x13];
      lStack_1f8 = plVar7[0xf];
      local_200 = plVar7[0xe];
      lStack_1c0 = plVar7[0x16];
      lStack_1e0 = plVar7[0x12];
      local_1e8 = plVar7[0x11];
                    /* try { // try from 00615264 to 0071527b has its CatchHandler @ 006178a8 */
      lStack_190 = plVar7[0x1c];
      lStack_1c8 = plVar7[0x15];
      lStack_1d0 = plVar7[0x14];
      local_170 = (undefined1)plVar7[0x20];
      lStack_1b0 = plVar7[0x18];
      local_1b8 = plVar7[0x17];
      lStack_140 = plVar7[0x26];
      lStack_138 = plVar7[0x27];
      lStack_198 = plVar7[0x1b];
      lStack_1a0 = plVar7[0x1a];
      local_1a8 = plVar7[0x19];
      local_188 = plVar7[0x1d];
      uStack_180 = (undefined1)plVar7[0x1e];
      uStack_17f = (undefined7)((ulong)plVar7[0x1e] >> 8);
      lStack_160 = plVar7[0x22];
      local_168 = plVar7[0x21];
                    /* try { // try from 006152b0 to 007152b3 has its CatchHandler @ 00617a00 */
                    /* try { // try from 006152c0 to 007152cb has its CatchHandler @ 006178a8 */
      lStack_148 = plVar7[0x25];
      lStack_150 = plVar7[0x24];
      local_178 = (undefined1)plVar7[0x1f];
      uStack_177 = (undefined7)((ulong)plVar7[0x1f] >> 8);
      local_158 = plVar7[0x23];
      lStack_128 = plVar7[0x29];
      local_130 = plVar7[0x28];
      lStack_118 = plVar7[0x2b];
      lStack_120 = plVar7[0x2a];
      plVar7[7] = 0;
      plVar7[8] = 0;
      plVar7[9] = 0;
      plVar7[10] = 0;
      lStack_108 = plVar7[0x2d];
      local_110 = plVar7[0x2c];
      plVar7[0xb] = 0;
      plVar7[0xc] = 0;
      plVar7[0xd] = 0;
      plVar7[0xe] = 0;
      plVar7[0xf] = 0;
      plVar7[0x10] = 0;
      plVar7[0x11] = 0;
      plVar7[0x12] = 0;
      plVar7[0x13] = 0;
      plVar7[0x14] = 0;
      plVar7[0x15] = 0;
      plVar7[0x16] = 0;
      plVar7[0x17] = 0;
      plVar7[0x18] = 0;
      plVar7[0x19] = 0;
      plVar7[0x1a] = 0;
      plVar7[0x1b] = 0;
      plVar7[0x1c] = 0;
      plVar7[0x1d] = 0;
      plVar7[0x1e] = 0;
      plVar7[0x1f] = 0;
      plVar7[0x21] = 0;
      plVar7[0x22] = 0;
      plVar7[0x23] = 0;
      plVar7[0x24] = 0;
      plVar7[0x25] = 0;
      plVar7[0x26] = 0;
      plVar7[0x27] = 0;
      plVar7[0x28] = 0;
                    /* try { // try from 00615328 to 00715337 has its CatchHandler @ 006173e4 */
      plVar7[0x29] = 0;
      plVar7[0x2a] = 0;
      plVar7[0x2c] = 0;
      plVar7[0x2d] = 0;
      plVar7[0x2b] = 0;
      if (((DAT_0097a8f8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0097a8f8), iVar6 != 0)) {
        FUN_00617810();
        DAT_0097a8f0 = (char *)FUN_00617894(&DAT_0097aae0);
        FUN_00850a04(&DAT_0097a8f8);
      }
      __src_00 = DAT_0097a8f0;
      bVar3 = *(byte *)(param_2 + 0x88);
      __n = (ulong)(bVar3 >> 1);
                    /* try { // try from 0061535c to 00715363 has its CatchHandler @ 006173e0 */
      if ((bVar3 & 1) != 0) {
        __n = *(size_t *)(param_2 + 0x90);
      }
      __n_00 = strlen(DAT_0097a8f0);
      uVar10 = __n + __n_00;
                    /* try { // try from 00615370 to 00715377 has its CatchHandler @ 00617564 */
      if (0xffffffffffffffef < uVar10) {
        if (*(long *)(lVar15 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_288);
        }
        goto LAB_00616010;
      }
                    /* try { // try from 00615378 to 0071539b has its CatchHandler @ 00614370 */
      if (uVar10 < 0x17) {
        local_280 = 0;
        local_278 = (void *)0x0;
        local_288 = (ulong)(byte)(((uint)uVar10 & 0xff) << 1);
                    /* try { // try from 0061539c to 007153af has its CatchHandler @ 00617558 */
        __dest = (void *)((ulong)&local_288 | 1);
      }
      else {
        uVar1 = (uVar10 | 0xf) + 1;
        __dest = (void *)FUN_0086ab34(uVar1);
        local_288 = uVar1 | 1;
        local_280 = uVar10;
        local_278 = __dest;
                    /* try { // try from 00615be8 to 00715bef has its CatchHandler @ 006175e8 */
                    /* try { // try from 00615bf0 to 00715bff has its CatchHandler @ 006175dc */
      }
      if (__n != 0) {
        __src = (void *)(param_2 + 0x89);
        if ((bVar3 & 1) != 0) {
          __src = *(void **)(param_2 + 0x98);
        }
        memmove(__dest,__src,__n);
      }
      if (__n_00 != 0) {
                    /* try { // try from 006153dc to 007153e3 has its CatchHandler @ 0061753c */
        memmove((void *)((long)__dest + __n),__src_00,__n_00);
      }
      bVar3 = *param_3;
      uVar10 = *(ulong *)(param_3 + 8);
      pbVar2 = *(byte **)(param_3 + 0x10);
      *(undefined1 *)((long)((long)__dest + __n) + __n_00) = 0;
      if ((bVar3 & 1) == 0) {
        pbVar2 = param_3 + 1;
        uVar10 = (ulong)(bVar3 >> 1);
      }
                    /* try { // try from 00615404 to 0071541f has its CatchHandler @ 00617658 */
      puVar8 = (ulong *)FUN_0081b7f0(&local_288,pbVar2,uVar10);
      local_250 = (void *)puVar8[2];
      plStack_258 = (long *)puVar8[1];
      local_260 = *puVar8;
      puVar8[1] = 0;
      puVar8[2] = 0;
      *puVar8 = 0;
      FUN_0072c268(&local_270,&local_260,param_3);
      plVar19 = plStack_f8;
      plStack_f8 = plStack_268;
      local_100 = local_270;
      local_270 = (long *)0x0;
      plStack_268 = (long *)0x0;
                    /* try { // try from 00615444 to 0071544b has its CatchHandler @ 00617538 */
      if ((plVar19 != (long *)0x0) &&
         (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar19 + 1), lVar9 == 0)) {
        (**(code **)(*plVar19 + 0x10))(plVar19);
        FUN_00825464(plVar19);
      }
                    /* try { // try from 00615470 to 00715477 has its CatchHandler @ 00617530 */
      plVar19 = plStack_268;
                    /* try { // try from 00615484 to 0071548b has its CatchHandler @ 00617520 */
      if ((plStack_268 != (long *)0x0) &&
         (lVar9 = FUN_0086d350(0xffffffffffffffff,plStack_268 + 1), lVar9 == 0)) {
        (**(code **)(*plVar19 + 0x10))(plVar19);
        FUN_00825464(plVar19);
      }
      if ((local_260 & 1) != 0) {
                    /* try { // try from 006154ac to 007154bb has its CatchHandler @ 00617514 */
        free(local_250);
      }
      if ((local_288 & 1) != 0) {
        free(local_278);
      }
      plVar19 = local_100;
      FUN_00616128(local_100 + 3,&local_240);
      uVar10 = (ulong)(*(byte *)(plVar19 + 0xe) >> 1);
                    /* try { // try from 006154e0 to 007154e7 has its CatchHandler @ 00617510 */
      if ((*(byte *)(plVar19 + 0xe) & 1) != 0) {
        uVar10 = plVar19[0xf];
      }
      if ((uVar10 != 0) && (uVar10 = FUN_0078b270(), (uVar10 & 1) == 0)) {
        uVar12 = FUN_0086ac5c(0x10);
        uVar13 = FUN_006176f0();
        FUN_008257ac(uVar12,uVar13);
        if (*(long *)(lVar15 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(uVar12,&PTR_PTR_0087b328,FUN_00850f64);
        }
        goto LAB_00616010;
      }
      FUN_0051881c(&local_240);
    }
                    /* try { // try from 006154f8 to 00715517 has its CatchHandler @ 006178a8 */
    bVar3 = *(byte *)(plVar19 + 0x1a);
    uVar10 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      uVar10 = plVar19[0x1b];
    }
    if (uVar10 != 0) {
                    /* try { // try from 00615520 to 00715533 has its CatchHandler @ 006174f4 */
      local_240 = (long **)0x6d6f747375630c;
                    /* try { // try from 0061553c to 0071554b has its CatchHandler @ 006174dc */
      FUN_0072c268(&local_260,plVar19 + 0x1a,&local_240);
      if (((ulong)local_240 & 1) != 0) {
        free(pvStack_230);
      }
                    /* try { // try from 00615550 to 0071556b has its CatchHandler @ 0061748c */
      FUN_00729278(local_100,local_260);
      plVar19 = plStack_258;
      if ((plStack_258 != (long *)0x0) &&
         (lVar9 = FUN_0086d350(0xffffffffffffffff,plStack_258 + 1), lVar9 == 0)) {
                    /* try { // try from 00615578 to 0071558b has its CatchHandler @ 00617478 */
        (**(code **)(*plVar19 + 0x10))(plVar19);
        FUN_00825464(plVar19);
      }
    }
    FUN_00828d90(param_2);
                    /* try { // try from 00615594 to 007155a3 has its CatchHandler @ 0061745c */
                    /* try { // try from 00615d5c to 00715d63 has its CatchHandler @ 0061757c */
    if (((DAT_0097a928 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0097a928), iVar6 != 0)) {
                    /* try { // try from 00615d68 to 00715d6b has its CatchHandler @ 006175a8 */
      FUN_00617cb4();
                    /* try { // try from 00615d6c to 00715f4f has its CatchHandler @ 00614370 */
      if (DAT_0097ba01 != '\0') {
        DAT_0097ba01 = '\0';
        _DAT_0097b9c0 = _DAT_0097b9c0 ^ 0xaf55afc5af9979bd;
        uRam000000000097b9c8 = uRam000000000097b9c8 ^ 0xaf55afc5af9979bd;
        _DAT_0097b9d0 = _DAT_0097b9d0 ^ 0xaf55afc5af9979bd;
        uRam000000000097b9d8 = uRam000000000097b9d8 ^ 0xaf55afc5af9979bd;
        _DAT_0097b9e0 = _DAT_0097b9e0 ^ 0xaf55afc5af9979bd;
        uRam000000000097b9e8 = uRam000000000097b9e8 ^ 0xaf55afc5af9979bd;
        _DAT_0097b9f0 = _DAT_0097b9f0 ^ 0xaf55afc5af9979bd;
        uRam000000000097b9f8 = uRam000000000097b9f8 ^ 0xaf55afc5af9979bd;
        DAT_0097ba00 = DAT_0097ba00 ^ 0xbd;
      }
      DAT_0097a920 = &DAT_0097b9c0;
      FUN_00850a04(&DAT_0097a928);
    }
                    /* try { // try from 006155a8 to 007155bf has its CatchHandler @ 0061743c */
    thunk_FUN_00826214(param_2 + 0xd0,DAT_0097a920);
    FUN_00828dbc(param_2);
    plVar7 = local_100;
                    /* try { // try from 006155c4 to 007155db has its CatchHandler @ 0061741c */
    FUN_006ac864(&local_240,param_2 + 0x88,local_100 + 3);
    plVar19 = plStack_238;
    pplVar4 = local_240;
    plVar20 = (long *)plVar7[8];
    local_240 = (long **)0x0;
    plStack_238 = (long *)0x0;
                    /* try { // try from 006155dc to 007155e7 has its CatchHandler @ 0061740c */
    plVar7[8] = (long)plVar19;
    plVar7[7] = (long)pplVar4;
                    /* try { // try from 006155ec to 007155f3 has its CatchHandler @ 00617408 */
    if ((plVar20 != (long *)0x0) &&
       (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar20 + 1), lVar9 == 0)) {
                    /* try { // try from 006155fc to 0071560f has its CatchHandler @ 00617644 */
      (**(code **)(*plVar20 + 0x10))(plVar20);
      FUN_00825464(plVar20);
    }
    plVar19 = plStack_238;
                    /* try { // try from 00615618 to 0071562b has its CatchHandler @ 00617640 */
    if ((plStack_238 != (long *)0x0) &&
       (lVar9 = FUN_0086d350(0xffffffffffffffff,plStack_238 + 1), lVar9 == 0)) {
      (**(code **)(*plVar19 + 0x10))(plVar19);
                    /* try { // try from 00615634 to 00715647 has its CatchHandler @ 0061763c */
      FUN_00825464(plVar19);
    }
    plVar7 = local_100;
                    /* try { // try from 00615648 to 0071564b has its CatchHandler @ 006178a8 */
    FUN_0068b924(&local_240,param_2 + 0x88,local_100 + 3,0);
    plVar19 = plStack_238;
    pplVar4 = local_240;
                    /* try { // try from 00615654 to 0071566b has its CatchHandler @ 00617720 */
    plVar20 = (long *)plVar7[10];
    local_240 = (long **)0x0;
    plStack_238 = (long *)0x0;
    plVar7[10] = (long)plVar19;
    plVar7[9] = (long)pplVar4;
    if ((plVar20 != (long *)0x0) &&
       (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar20 + 1), lVar9 == 0)) {
      (**(code **)(*plVar20 + 0x10))(plVar20);
      FUN_00825464(plVar20);
    }
    plVar19 = plStack_238;
    if ((plStack_238 != (long *)0x0) &&
       (lVar9 = FUN_0086d350(0xffffffffffffffff,plStack_238 + 1), lVar9 == 0)) {
      (**(code **)(*plVar19 + 0x10))(plVar19);
      FUN_00825464(plVar19);
    }
                    /* try { // try from 006156c0 to 007156c7 has its CatchHandler @ 00617880 */
    plVar7 = plStack_f8;
    plVar19 = local_100;
    if (plStack_f8 != (long *)0x0) {
                    /* try { // try from 006156c8 to 00715703 has its CatchHandler @ 00614370 */
      FUN_0086d320(1,plStack_f8 + 1);
    }
    plVar20 = plStack_e8;
    local_f0 = plVar19;
    plStack_e8 = plVar7;
    if ((plVar20 != (long *)0x0) &&
       (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar20 + 1), lVar9 == 0)) {
      (**(code **)(*plVar20 + 0x10))(plVar20);
                    /* try { // try from 00615704 to 00715717 has its CatchHandler @ 00617670 */
      FUN_00825464(plVar20);
    }
    puVar11 = (undefined8 *)FUN_0086ab34(0x88);
    *puVar11 = &PTR_FUN_00878118;
    puVar14 = puVar11 + 3;
    puVar11[4] = plStack_e8;
    *puVar14 = local_f0;
    puVar11[6] = uStack_d8;
    puVar11[5] = local_e0;
    puVar11[0xb] = local_b0;
                    /* try { // try from 00615740 to 00715747 has its CatchHandler @ 006176fc */
    puVar11[1] = 0;
    puVar11[2] = 0;
    puVar11[8] = uStack_c8;
    puVar11[7] = local_d0;
    local_f0 = (long *)0x0;
    plStack_e8 = (long *)0x0;
    local_e0 = 0;
    uStack_d8 = 0;
    local_d0 = 0;
    uStack_c8 = 0;
    puVar11[10] = uStack_b8;
    puVar11[9] = local_c0;
    local_c0 = 0;
    uStack_b8 = 0;
    puVar16 = puVar11 + 0xc;
    *puVar16 = local_a8;
    puVar11[0xd] = local_a0;
    if (local_a0 == (void *)0x0) {
      puVar11[0xb] = puVar16;
    }
    else {
      local_a8[2] = (long)puVar16;
      local_a8 = (long *)0x0;
      local_a0 = (void *)0x0;
      local_b0 = &local_a8;
    }
    puVar16 = puVar11 + 0xf;
    *puVar16 = local_90;
    puVar11[0xe] = local_98;
    puVar11[0x10] = local_88;
    if (local_88 == (void *)0x0) {
      puVar11[0xe] = puVar16;
      plVar19 = (long *)param_5[1];
      *param_5 = puVar14;
      param_5[1] = puVar11;
    }
    else {
      local_90[2] = (long)puVar16;
      local_90 = (long *)0x0;
      plVar19 = (long *)param_5[1];
      *param_5 = puVar14;
      param_5[1] = puVar11;
      local_98 = &local_90;
    }
    local_88 = (void *)0x0;
    if (plVar19 != (long *)0x0) {
      local_88 = (void *)0x0;
      lVar9 = FUN_0086d350(0xffffffffffffffff,plVar19 + 1);
      if (lVar9 == 0) {
        (**(code **)(*plVar19 + 0x10))(plVar19);
        FUN_00825464(plVar19);
      }
    }
                    /* try { // try from 006157f4 to 0071580b has its CatchHandler @ 00617878 */
    plVar19 = plStack_f8;
    if ((plStack_f8 != (long *)0x0) &&
       (lVar9 = FUN_0086d350(0xffffffffffffffff,plStack_f8 + 1), lVar9 == 0)) {
                    /* try { // try from 0061580c to 00715837 has its CatchHandler @ 00614370 */
      (**(code **)(*plVar19 + 0x10))(plVar19);
      FUN_00825464(plVar19);
    }
    FUN_00616014(&local_f0);
    plVar19 = (long *)*param_5;
  }
  FUN_00828d90(param_2);
                    /* try { // try from 00615838 to 0071584b has its CatchHandler @ 006176d8 */
                    /* try { // try from 00615c04 to 00715c0b has its CatchHandler @ 006175cc */
  if (((DAT_0097a940 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0097a940), iVar6 != 0)) {
                    /* try { // try from 00615c10 to 00715c1b has its CatchHandler @ 006175e4 */
    FUN_00618034();
                    /* try { // try from 00615c20 to 00715c2f has its CatchHandler @ 006175d0 */
    if (DAT_0097b407 != '\0') {
                    /* try { // try from 00615c30 to 00715c3f has its CatchHandler @ 006175c0 */
      DAT_0097b407 = '\0';
      DAT_0097b3d8 = DAT_0097b3d8 ^ 0x83af0533df55afe7;
      DAT_0097b3e0 = DAT_0097b3e0 ^ 0x83af0533df55afe7;
      DAT_0097b400 = DAT_0097b400 ^ 0xe7;
      DAT_0097b401 = DAT_0097b401 ^ 0xaf;
                    /* try { // try from 00615c64 to 00715c6b has its CatchHandler @ 006175bc */
      DAT_0097b402 = DAT_0097b402 ^ 0x55;
                    /* try { // try from 00615c7c to 00715c8b has its CatchHandler @ 006175b0 */
      DAT_0097b403 = DAT_0097b403 ^ 0xdf;
      DAT_0097b404 = DAT_0097b404 ^ 0x33;
      DAT_0097b3e8 = DAT_0097b3e8 ^ 0x83af0533df55afe7;
      DAT_0097b3f0 = DAT_0097b3f0 ^ 0x83af0533df55afe7;
      DAT_0097b3f8 = DAT_0097b3f8 ^ 0x83af0533df55afe7;
      DAT_0097b405 = DAT_0097b405 ^ 5;
      DAT_0097b406 = DAT_0097b406 ^ 0xaf;
                    /* try { // try from 00615cb0 to 00715cb7 has its CatchHandler @ 006175ac */
    }
                    /* try { // try from 00615cbc to 00715ccb has its CatchHandler @ 0061759c */
    DAT_0097a938 = &DAT_0097b3d8;
    FUN_00850a04(&DAT_0097a940);
                    /* try { // try from 00615ccc to 00715cdb has its CatchHandler @ 00617580 */
  }
                    /* try { // try from 0061584c to 0071585f has its CatchHandler @ 006176a4 */
  thunk_FUN_00826214(param_2 + 0xd0,DAT_0097a938);
  FUN_00828dbc(param_2);
  if (*plVar19 == 0) {
                    /* try { // try from 00615880 to 00715897 has its CatchHandler @ 0061769c */
    local_240 = (long **)((ulong)local_240 & 0xffffffffffffff00);
    lStack_108 = 0;
    pvStack_230 = (void *)0x0;
    plStack_238 = (long *)0x0;
    lStack_220 = 0;
    local_228 = 0;
    lStack_210 = 0;
    lStack_218 = 0;
                    /* try { // try from 00615898 to 007158af has its CatchHandler @ 00617690 */
    local_200 = 0;
    lStack_208 = 0;
    local_1f0 = 0;
    lStack_1f8 = 0;
    lStack_1e0 = 0;
    local_1e8 = 0;
    lStack_1d0 = 0;
    local_1d8 = 0;
    lStack_1c0 = 0;
    lStack_1c8 = 0;
    lStack_1b0 = 0;
    local_1b8 = 0;
    lStack_1a0 = 0;
    local_1a8 = 0;
                    /* try { // try from 006158b4 to 007158bb has its CatchHandler @ 0061768c */
    lStack_190 = 0;
    lStack_198 = 0;
    uStack_180 = 0;
    local_188 = 0;
    uStack_177 = 0;
    local_170 = 0;
    uStack_17f = 0;
    local_178 = 0;
    local_130 = 0;
    lStack_138 = 0;
    lStack_120 = 0;
    lStack_128 = 0;
    local_110 = 0;
    lStack_118 = 0;
    lStack_160 = 0;
    local_168 = 0;
    lStack_150 = 0;
    local_158 = 0;
                    /* try { // try from 006158d0 to 00715967 has its CatchHandler @ 00617890 */
    lStack_140 = 0;
    lStack_148 = 0;
  }
  else {
    FUN_005fe660(&local_240,*plVar19 + 0x18);
  }
  FUN_00677148(&local_f0,param_2 + 0x88,&local_240);
  plVar20 = plStack_e8;
  plVar7 = local_f0;
  plVar18 = (long *)plVar19[3];
  local_f0 = (long *)0x0;
  plStack_e8 = (long *)0x0;
  plVar19[3] = (long)plVar20;
  plVar19[2] = (long)plVar7;
  if ((plVar18 != (long *)0x0) && (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar18 + 1), lVar9 == 0)
     ) {
    (**(code **)(*plVar18 + 0x10))(plVar18);
    FUN_00825464(plVar18);
  }
  plVar7 = plStack_e8;
  if ((plStack_e8 != (long *)0x0) &&
     (lVar9 = FUN_0086d350(0xffffffffffffffff,plStack_e8 + 1), lVar9 == 0)) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_00825464(plVar7);
  }
  FUN_0051881c(&local_240);
  FUN_00828d90(param_2);
  if (((DAT_0097a958 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0097a958), iVar6 != 0)) {
    FUN_006182b4();
    FUN_006184ec(&DAT_0097b0c2);
                    /* try { // try from 00615d00 to 00715d07 has its CatchHandler @ 00617578 */
    DAT_0097a950 = &DAT_0097b0c2;
                    /* try { // try from 00615d08 to 00715d17 has its CatchHandler @ 00617570 */
    FUN_00850a04(&DAT_0097a958);
  }
  thunk_FUN_00826214(param_2 + 0xd0,DAT_0097a950);
  FUN_00828dbc(param_2);
  FUN_0065edc4(&local_240,param_2 + 0x88,*plVar19 + 0x18);
  plVar7 = plStack_238;
  pplVar4 = local_240;
  plVar20 = (long *)plVar19[5];
  local_240 = (long **)0x0;
  plStack_238 = (long *)0x0;
  plVar19[5] = (long)plVar7;
  plVar19[4] = (long)pplVar4;
  if ((plVar20 != (long *)0x0) && (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar20 + 1), lVar9 == 0)
     ) {
    (**(code **)(*plVar20 + 0x10))(plVar20);
    FUN_00825464(plVar20);
  }
  plVar7 = plStack_238;
  if ((plStack_238 != (long *)0x0) &&
     (lVar9 = FUN_0086d350(0xffffffffffffffff,plStack_238 + 1), lVar9 == 0)) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_00825464(plVar7);
  }
  FUN_00828d90(param_2);
                    /* try { // try from 00615a1c to 00715a27 has its CatchHandler @ 00617a4c */
                    /* try { // try from 00615d1c to 00715d23 has its CatchHandler @ 0061756c */
  if (((DAT_0097a970 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0097a970), iVar6 != 0)) {
    FUN_00618554();
                    /* try { // try from 00615d34 to 00715d3f has its CatchHandler @ 00617874 */
    FUN_00618780(&DAT_0097b001);
                    /* try { // try from 00615d40 to 00715d57 has its CatchHandler @ 0061758c */
    DAT_0097a968 = &DAT_0097b001;
    FUN_00850a04(&DAT_0097a970);
  }
                    /* try { // try from 00615a2c to 00715a33 has its CatchHandler @ 00617a30 */
  thunk_FUN_00826214(param_2 + 0xd0,DAT_0097a968);
                    /* try { // try from 00615a3c to 00715a43 has its CatchHandler @ 00617a34 */
  FUN_00828dbc(param_2);
                    /* try { // try from 00615a54 to 00715a5b has its CatchHandler @ 00617a38 */
  FUN_006e1b34(&local_240,param_2 + 0x88,param_3,*plVar19 + 0x18);
  plVar7 = plStack_238;
  pplVar4 = local_240;
  plVar20 = (long *)plVar19[7];
  local_240 = (long **)0x0;
  plStack_238 = (long *)0x0;
  plVar19[7] = (long)plVar7;
  plVar19[6] = (long)pplVar4;
  if ((plVar20 != (long *)0x0) && (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar20 + 1), lVar9 == 0)
     ) {
    (**(code **)(*plVar20 + 0x10))(plVar20);
    FUN_00825464(plVar20);
  }
  plVar7 = plStack_238;
  if ((plStack_238 != (long *)0x0) &&
     (lVar9 = FUN_0086d350(0xffffffffffffffff,plStack_238 + 1), lVar9 == 0)) {
                    /* try { // try from 00615ba4 to 00715bb3 has its CatchHandler @ 006175fc */
    (**(code **)(*plVar7 + 0x10))(plVar7);
                    /* try { // try from 00615bb4 to 00715bc3 has its CatchHandler @ 006175ec */
    FUN_00825464(plVar7);
  }
  if ((param_4 & 1) != 0) {
    FUN_006a9a6c(*plVar19 + 0xd0);
  }
  lVar9 = *plVar19;
  param_1[1] = plVar19[1];
  *param_1 = lVar9;
  lVar9 = plVar19[2];
  *plVar19 = 0;
  plVar19[1] = 0;
  param_1[3] = plVar19[3];
  param_1[2] = lVar9;
  lVar9 = plVar19[4];
  plVar19[2] = 0;
  plVar19[3] = 0;
  param_1[5] = plVar19[5];
  param_1[4] = lVar9;
  lVar9 = plVar19[6];
  plVar19[4] = 0;
  plVar19[5] = 0;
  param_1[7] = plVar19[7];
  param_1[6] = lVar9;
  plVar19[6] = 0;
  plVar19[7] = 0;
  param_1[8] = plVar19[8];
  plVar7 = plVar19 + 9;
  lVar9 = *plVar7;
  plVar20 = param_1 + 9;
  *plVar20 = lVar9;
  lVar17 = plVar19[10];
  param_1[10] = lVar17;
  if (lVar17 == 0) {
    param_1[8] = (long)plVar20;
  }
  else {
    *(long **)(lVar9 + 0x10) = plVar20;
    plVar19[8] = (long)plVar7;
    *plVar7 = 0;
    plVar19[10] = 0;
  }
  param_1[0xb] = plVar19[0xb];
  plVar7 = plVar19 + 0xc;
  lVar9 = *plVar7;
  plVar20 = param_1 + 0xc;
  *plVar20 = lVar9;
  lVar17 = plVar19[0xd];
  param_1[0xd] = lVar17;
  if (lVar17 == 0) {
    param_1[0xb] = (long)plVar20;
    lVar15 = *(long *)(lVar15 + 0x28);
  }
  else {
    *(long **)(lVar9 + 0x10) = plVar20;
    plVar19[0xb] = (long)plVar7;
    *plVar7 = 0;
    plVar19[0xd] = 0;
    lVar15 = *(long *)(lVar15 + 0x28);
  }
  if (lVar15 == local_78) {
                    /* try { // try from 00615b80 to 00715b8b has its CatchHandler @ 00617874 */
                    /* try { // try from 00615b94 to 00715b9f has its CatchHandler @ 00617614 */
    return;
  }
LAB_00616010:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00516014 | FUN_00616014 */

void FUN_00616014(long param_1)

{
  long lVar1;
  long *plVar2;
  
  FUN_003234a8(param_1 + 0x58,*(undefined8 *)(param_1 + 0x60));
  FUN_006002e0(param_1 + 0x40,*(undefined8 *)(param_1 + 0x48));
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
                    /* try { // try from 006160c0 to 007160cf has its CatchHandler @ 00617688 */
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
                    /* try { // try from 006160d0 to 00716107 has its CatchHandler @ 00617c28 */
  return;
}


/* ELF VA 0x00516128 | FUN_00616128 */

undefined1 * FUN_00616128(undefined1 *param_1,undefined1 *param_2)

{
  long lVar1;
  byte *pbVar2;
  long *plVar3;
  undefined8 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *param_1 = *param_2;
  FUN_00618a48(param_1 + 8);
  uVar7 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 8) = uVar7;
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  uVar8 = *(undefined8 *)(param_2 + 0x28);
  uVar7 = *(undefined8 *)(param_2 + 0x20);
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  plVar3 = *(long **)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x28) = uVar8;
  *(undefined8 *)(param_1 + 0x20) = uVar7;
  if ((plVar3 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  uVar8 = *(undefined8 *)(param_2 + 0x38);
  uVar7 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  plVar3 = *(long **)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x38) = uVar8;
  *(undefined8 *)(param_1 + 0x30) = uVar7;
  if ((plVar3 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  puVar4 = (undefined8 *)(param_1 + 0x40);
  pbVar5 = (byte *)*puVar4;
  if (pbVar5 != (byte *)0x0) {
    pbVar2 = *(byte **)(param_1 + 0x48);
    pbVar6 = pbVar5;
    if (pbVar2 != pbVar5) {
      do {
        pbVar6 = pbVar2 + -0x18;
        if ((*pbVar6 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
        pbVar2 = pbVar6;
      } while (pbVar6 != pbVar5);
      pbVar6 = (byte *)*puVar4;
    }
    *(byte **)(param_1 + 0x48) = pbVar5;
    free(pbVar6);
    *puVar4 = 0;
    *(undefined8 *)(param_1 + 0x48) = 0;
    *(undefined8 *)(param_1 + 0x50) = 0;
  }
  uVar7 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x40) = uVar7;
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_2 + 0x40) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  if ((param_1[0x58] & 1) != 0) {
    free(*(void **)(param_1 + 0x68));
  }
  uVar8 = *(undefined8 *)(param_2 + 0x60);
  uVar7 = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x60) = uVar8;
  *(undefined8 *)(param_1 + 0x58) = uVar7;
  *(undefined2 *)(param_2 + 0x58) = 0;
                    /* try { // try from 00616284 to 007162eb has its CatchHandler @ 00617c40 */
  if ((param_1[0x70] & 1) != 0) {
    free(*(void **)(param_1 + 0x80));
  }
  uVar8 = *(undefined8 *)(param_2 + 0x78);
  uVar7 = *(undefined8 *)(param_2 + 0x70);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(param_1 + 0x78) = uVar8;
  *(undefined8 *)(param_1 + 0x70) = uVar7;
  *(undefined2 *)(param_2 + 0x70) = 0;
  if ((param_1[0x88] & 1) != 0) {
    free(*(void **)(param_1 + 0x98));
  }
  uVar8 = *(undefined8 *)(param_2 + 0x90);
  uVar7 = *(undefined8 *)(param_2 + 0x88);
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
  *(undefined8 *)(param_1 + 0x90) = uVar8;
  *(undefined8 *)(param_1 + 0x88) = uVar7;
  *(undefined2 *)(param_2 + 0x88) = 0;
  if ((param_1[0xa0] & 1) != 0) {
    free(*(void **)(param_1 + 0xb0));
  }
  uVar8 = *(undefined8 *)(param_2 + 0xa8);
  uVar7 = *(undefined8 *)(param_2 + 0xa0);
  *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_2 + 0xb0);
                    /* try { // try from 006162ec to 0071630f has its CatchHandler @ 00614370 */
  *(undefined8 *)(param_1 + 0xa8) = uVar8;
  *(undefined8 *)(param_1 + 0xa0) = uVar7;
  *(undefined2 *)(param_2 + 0xa0) = 0;
  if ((param_1[0xb8] & 1) != 0) {
    free(*(void **)(param_1 + 200));
  }
  uVar8 = *(undefined8 *)(param_2 + 0xc0);
  uVar7 = *(undefined8 *)(param_2 + 0xb8);
                    /* try { // try from 00616310 to 0071631f has its CatchHandler @ 00617c14 */
  *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_2 + 200);
  *(undefined8 *)(param_1 + 0xc0) = uVar8;
  *(undefined8 *)(param_1 + 0xb8) = uVar7;
  *(undefined2 *)(param_2 + 0xb8) = 0;
  puVar4 = (undefined8 *)(param_1 + 0xd8);
  pbVar5 = (byte *)*puVar4;
  param_1[0xd0] = param_2[0xd0];
  if (pbVar5 != (byte *)0x0) {
    pbVar2 = *(byte **)(param_1 + 0xe0);
    pbVar6 = pbVar5;
    if (pbVar2 != pbVar5) {
      do {
        pbVar6 = pbVar2 + -0x18;
        if ((*pbVar6 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
                    /* try { // try from 00616364 to 0071636b has its CatchHandler @ 00617bfc */
        }
        pbVar2 = pbVar6;
      } while (pbVar6 != pbVar5);
      pbVar6 = (byte *)*puVar4;
    }
    *(byte **)(param_1 + 0xe0) = pbVar5;
    free(pbVar6);
    *puVar4 = 0;
    *(undefined8 *)(param_1 + 0xe0) = 0;
    *(undefined8 *)(param_1 + 0xe8) = 0;
  }
  uVar7 = *(undefined8 *)(param_2 + 0xd8);
  *(undefined8 *)(param_1 + 0xe0) = *(undefined8 *)(param_2 + 0xe0);
  *(undefined8 *)(param_1 + 0xd8) = uVar7;
  *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_2 + 0xe8);
  *(undefined8 *)(param_2 + 0xd8) = 0;
  *(undefined8 *)(param_2 + 0xe0) = 0;
  *(undefined8 *)(param_2 + 0xe8) = 0;
  puVar4 = (undefined8 *)(param_1 + 0xf0);
  pbVar5 = (byte *)*puVar4;
  if (pbVar5 != (byte *)0x0) {
    pbVar2 = *(byte **)(param_1 + 0xf8);
    pbVar6 = pbVar5;
    if (pbVar2 != pbVar5) {
      do {
        pbVar6 = pbVar2 + -0x18;
        if ((*pbVar6 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
        pbVar2 = pbVar6;
      } while (pbVar6 != pbVar5);
      pbVar6 = (byte *)*puVar4;
    }
    *(byte **)(param_1 + 0xf8) = pbVar5;
    free(pbVar6);
    *puVar4 = 0;
    *(undefined8 *)(param_1 + 0xf8) = 0;
    *(undefined8 *)(param_1 + 0x100) = 0;
  }
  uVar7 = *(undefined8 *)(param_2 + 0xf0);
  *(undefined8 *)(param_1 + 0xf8) = *(undefined8 *)(param_2 + 0xf8);
  *(undefined8 *)(param_1 + 0xf0) = uVar7;
  *(undefined8 *)(param_1 + 0x100) = *(undefined8 *)(param_2 + 0x100);
  *(undefined8 *)(param_2 + 0xf0) = 0;
  *(undefined8 *)(param_2 + 0xf8) = 0;
  *(undefined8 *)(param_2 + 0x100) = 0;
  pbVar5 = *(byte **)(param_1 + 0x108);
  if (pbVar5 != (byte *)0x0) {
    pbVar2 = *(byte **)(param_1 + 0x110);
    pbVar6 = pbVar5;
    if (pbVar2 != pbVar5) {
      do {
        pbVar6 = pbVar2 + -0x18;
        if ((*pbVar6 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
        pbVar2 = pbVar6;
      } while (pbVar6 != pbVar5);
      pbVar6 = *(byte **)(param_1 + 0x108);
    }
    *(byte **)(param_1 + 0x110) = pbVar5;
    free(pbVar6);
    *(undefined8 *)(param_1 + 0x108) = 0;
    *(undefined8 *)(param_1 + 0x110) = 0;
    *(undefined8 *)(param_1 + 0x118) = 0;
  }
  uVar7 = *(undefined8 *)(param_2 + 0x110);
  *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(param_2 + 0x108);
  *(undefined8 *)(param_1 + 0x110) = uVar7;
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_2 + 0x118);
  *(undefined8 *)(param_2 + 0x108) = 0;
  *(undefined8 *)(param_2 + 0x110) = 0;
  uVar8 = *(undefined8 *)(param_2 + 0x128);
  uVar7 = *(undefined8 *)(param_2 + 0x120);
  *(undefined8 *)(param_2 + 0x118) = 0;
  *(undefined8 *)(param_2 + 0x120) = 0;
  *(undefined8 *)(param_2 + 0x128) = 0;
  plVar3 = *(long **)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x128) = uVar8;
  *(undefined8 *)(param_1 + 0x120) = uVar7;
  if ((plVar3 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  uVar8 = *(undefined8 *)(param_2 + 0x138);
  uVar7 = *(undefined8 *)(param_2 + 0x130);
                    /* try { // try from 006164b0 to 0071653b has its CatchHandler @ 00617bf8 */
  *(undefined8 *)(param_2 + 0x130) = 0;
  *(undefined8 *)(param_2 + 0x138) = 0;
  plVar3 = *(long **)(param_1 + 0x138);
  *(undefined8 *)(param_1 + 0x138) = uVar8;
  *(undefined8 *)(param_1 + 0x130) = uVar7;
  if ((plVar3 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  return param_1;
}


/* ELF VA 0x00516504 | FUN_00616504 */

undefined8 * FUN_00616504(void)

{
  int iVar1;
  
  if (((DAT_0097a9b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a9b8), iVar1 != 0)) {
    FUN_00618f58();
    if (DAT_0097b6f3 != '\0') {
      DAT_0097b6f3 = '\0';
      DAT_0097b6b8 = DAT_0097b6b8 ^ 0xb3a1cd472f477145;
      DAT_0097b6c0 = DAT_0097b6c0 ^ 0xb3a1cd472f477145;
      DAT_0097b6c8 = DAT_0097b6c8 ^ 0xb3a1cd472f477145;
      DAT_0097b6d0 = DAT_0097b6d0 ^ 0xb3a1cd472f477145;
      DAT_0097b6f0 = DAT_0097b6f0 ^ 0x45;
                    /* try { // try from 0061659c to 007165a3 has its CatchHandler @ 00617a50 */
      DAT_0097b6f1 = DAT_0097b6f1 ^ 0x71;
      DAT_0097b6d8 = DAT_0097b6d8 ^ 0xb3a1cd472f477145;
      DAT_0097b6e0 = DAT_0097b6e0 ^ 0xb3a1cd472f477145;
      DAT_0097b6e8 = DAT_0097b6e8 ^ 0xb3a1cd472f477145;
      DAT_0097b6f2 = DAT_0097b6f2 ^ 0x47;
    }
    DAT_0097a9b0 = &DAT_0097b6b8;
    FUN_00850a04(&DAT_0097a9b8);
    return DAT_0097a9b0;
  }
  return DAT_0097a9b0;
}


/* ELF VA 0x0051661c | FUN_0061661c */

undefined1 * FUN_0061661c(void)

{
  int iVar1;
  
                    /* try { // try from 00616654 to 0071665f has its CatchHandler @ 00617bec */
  if (((DAT_0097a9d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a9d0), iVar1 != 0)) {
    FUN_00619244();
                    /* try { // try from 00616668 to 0071666f has its CatchHandler @ 00617bdc */
    if (DAT_00979e16 != '\0') {
      DAT_00979e16 = '\0';
      DAT_00979e14 = DAT_00979e14 ^ 0x2f;
      DAT_00979e15 = DAT_00979e15 ^ 0xa7;
                    /* try { // try from 00616694 to 0071669b has its CatchHandler @ 00617a20 */
    }
    DAT_0097a9c8 = &DAT_00979e14;
    FUN_00850a04(&DAT_0097a9d0);
    return DAT_0097a9c8;
  }
  return DAT_0097a9c8;
}


/* ELF VA 0x005166bc | FUN_006166bc */

undefined1 * FUN_006166bc(void)

{
  int iVar1;
  
                    /* try { // try from 006166c8 to 007167cb has its CatchHandler @ 00617bf0 */
  if (((DAT_0097a9e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a9e8), iVar1 != 0)) {
    FUN_006192d4();
    if (DAT_00979e2b != '\0') {
      DAT_00979e2b = '\0';
      DAT_00979e28 = DAT_00979e28 ^ 0x2f;
      DAT_00979e29 = DAT_00979e29 ^ 0xa7;
      DAT_00979e2a = DAT_00979e2a ^ 0xa7;
    }
    DAT_0097a9e0 = &DAT_00979e28;
    FUN_00850a04(&DAT_0097a9e8);
    return DAT_0097a9e0;
  }
  return DAT_0097a9e0;
}


/* ELF VA 0x00516764 | FUN_00616764 */

undefined8 * FUN_00616764(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = param_2[1];
  uVar3 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  plVar2 = (long *)param_1[1];
  param_1[1] = uVar4;
  *param_1 = uVar3;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return param_1;
  }
  return param_1;
}


/* ELF VA 0x005167dc | FUN_006167dc */

void FUN_006167dc(long param_1)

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


/* ELF VA 0x00516838 | FUN_00616838 */

void FUN_00616838(byte *param_1)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  if ((param_1[0x90] & 1) != 0) {
    free(*(void **)(param_1 + 0xa0));
  }
  plVar3 = *(long **)(param_1 + 0x88);
  if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0))
  {
    bVar1 = param_1[0x60];
  }
  else {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
    bVar1 = param_1[0x60];
  }
  if ((bVar1 & 1) == 0) {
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
  if ((bVar1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
    return;
  }
  return;
}


/* ELF VA 0x00516920 | FUN_00616920 */

void FUN_00616920(void)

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
  uStack_68 = 0xd54df41703a13d48;
  local_70 = 0xea4cc8160da12d49;
  uStack_58 = 0xbb1c98e706a10749;
  uStack_60 = 0xd64dfc1708a10d49;
  uStack_48 = 0xbb20997a63e06e24;
  local_50 = 0xbb2d994762f46e27;
  uStack_38 = 0x4cf71702a13448;
                    /* try { // try from 00616958 to 00716963 has its CatchHandler @ 00617a60 */
  uStack_40 = 0xd94d697963c26f27;
                    /* try { // try from 00616964 to 0071696f has its CatchHandler @ 00617a58 */
  local_31 = 0x710f49eb;
  if (((DAT_0097a7e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a7e0), iVar2 != 0)) {
    FUN_00616a14(&DAT_0097bb50,&local_70);
                    /* try { // try from 006169d0 to 007169d7 has its CatchHandler @ 00617b1c */
    __cxa_atexit(FUN_00616c3c,&DAT_0097bb50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a7e0);
  }
                    /* try { // try from 00616978 to 0071697f has its CatchHandler @ 00617a54 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00616990 to 00716997 has its CatchHandler @ 00617a64 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00516a14 | FUN_00616a14 */

void FUN_00616a14(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00616a1c to 00716a23 has its CatchHandler @ 00617a08 */
  param_1[0x43] = 1;
                    /* try { // try from 00616a24 to 00716a4f has its CatchHandler @ 00614370 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00616a50 to 00716a67 has its CatchHandler @ 00617adc */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 00616a7c to 00716a83 has its CatchHandler @ 00617aac */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 00616ab0 to 00716ab7 has its CatchHandler @ 00617a74 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 00616adc to 00716ae3 has its CatchHandler @ 00617a0c */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 00616ae8 to 00716aff has its CatchHandler @ 00617bcc */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 00616b14 to 00716b1b has its CatchHandler @ 00617af0 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* try { // try from 00616b4c to 00716b53 has its CatchHandler @ 00617ac4 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* try { // try from 00616b80 to 00716b97 has its CatchHandler @ 00617a9c */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* try { // try from 00616b9c to 00716bb3 has its CatchHandler @ 00617a90 */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 00616bb4 to 00716bbb has its CatchHandler @ 00617b34 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* try { // try from 00616bc0 to 00716bcb has its CatchHandler @ 00617b08 */
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
                    /* try { // try from 00616bd0 to 00716bef has its CatchHandler @ 00617c50 */
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
                    /* try { // try from 00616bf4 to 00716c07 has its CatchHandler @ 00617c30 */
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* try { // try from 00616c0c to 00716c1f has its CatchHandler @ 00617c34 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
                    /* try { // try from 00616c24 to 00716c3b has its CatchHandler @ 00617c2c */
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  return;
}


/* ELF VA 0x00516c3c | FUN_00616c3c */

void FUN_00616c3c(undefined8 *param_1)

{
                    /* try { // try from 00616c44 to 00716c53 has its CatchHandler @ 00617c48 */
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


/* ELF VA 0x00516c54 | FUN_00616c54 */

void FUN_00616c54(void)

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
  uStack_68 = 0x2f3ef2760cf0bb9;
  local_70 = 0x3f3ef276bcf25b9;
  uStack_58 = 0x979d87440da16bdb;
  uStack_60 = 0x67a386420da06b49;
  uStack_48 = 0x63cf09b9;
  local_50 = 0x9f3d7266ecf03b9;
  uStack_3c = 0xddaf6be966978747;
  uStack_44 = 0x9f3e427;
  uStack_40 = 0xda56b49;
  if (((DAT_0097a7f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a7f8), iVar2 != 0)) {
    FUN_00616d40(&DAT_0097b738,&local_70);
    __cxa_atexit(FUN_00616f30,&DAT_0097b738,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a7f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00516d40 | FUN_00616d40 */

void FUN_00616d40(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3c] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00616d58 to 00716da3 has its CatchHandler @ 00617c28 */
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
                    /* try { // try from 00616e8c to 00716e8f has its CatchHandler @ 00617c38 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* try { // try from 00616ec8 to 00716ecf has its CatchHandler @ 00617894 */
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 00616ed0 to 0071708b has its CatchHandler @ 00614370 */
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


/* ELF VA 0x00516f30 | FUN_00616f30 */

void FUN_00616f30(undefined8 *param_1)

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


/* ELF VA 0x00516f48 | FUN_00616f48 */

void FUN_00616f48(void)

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
  uStack_48 = 0x6088398dce500f7;
  local_50 = 0x5c6ceecfb01500f7;
  uStack_38 = 0xcf8e1405f7;
  uStack_40 = 0x6c6d73a8dd7065a7;
  local_33 = 0x506cee;
  uStack_30 = 0x1f8d1400f7;
  uStack_68 = 0xf791d8ce8c1435f6;
  local_70 = 0x546cd2ceb81515f7;
  uStack_58 = 0x6c6de1cfb31508f7;
  uStack_60 = 0x676dd1ce8c1436f6;
  if (((DAT_0097a810 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a810), iVar2 != 0)) {
    FUN_00617034(&DAT_0097bc40,&local_70);
    __cxa_atexit(FUN_0061726c,&DAT_0097bc40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a810);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00517034 | FUN_00617034 */

void FUN_00617034(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x45] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 0061708c to 00717093 has its CatchHandler @ 00617c28 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 0061709c to 007170a3 has its CatchHandler @ 00617684 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 006170cc to 007170d3 has its CatchHandler @ 00617680 */
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 006170d4 to 00717173 has its CatchHandler @ 00614370 */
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
                    /* try { // try from 00617174 to 007171bf has its CatchHandler @ 00617c78 */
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
                    /* try { // try from 006171c4 to 00717207 has its CatchHandler @ 00617c54 */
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
                    /* try { // try from 0061721c to 00717223 has its CatchHandler @ 00617c28 */
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* try { // try from 00617238 to 0071723f has its CatchHandler @ 00617b0c */
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
                    /* try { // try from 00617254 to 0071725b has its CatchHandler @ 006178b8 */
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  return;
}


/* ELF VA 0x0051726c | FUN_0061726c */

void FUN_0061726c(undefined8 *param_1)

{
                    /* try { // try from 00617270 to 00717293 has its CatchHandler @ 006178b4 */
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


/* ELF VA 0x00517284 | FUN_00617284 */

void FUN_00617284(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00517294 | FUN_00617294 */

void FUN_00617294(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0051732c | FUN_0061732c */

void FUN_0061732c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0051733c | FUN_0061733c */

void FUN_0061733c(undefined8 *param_1)

{
                    /* try { // try from 00617340 to 00717347 has its CatchHandler @ 00617880 */
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0051734c | FUN_0061734c */

void FUN_0061734c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0061739c to 007173a3 has its CatchHandler @ 00617564 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 006173b8 to 007173bf has its CatchHandler @ 006173f4 */
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 0061488c with catch @ 006173c0 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00614a98 with catch @ 006173d8 */
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 0061535c with catch @ 006173e0 */
                    /* catch() { ... } // from try @ 00615328 with catch @ 006173e4 */
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x005173ec | FUN_006173ec */

void FUN_006173ec(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* catch() { ... } // from try @ 00614860 with catch @ 006173f4
                       catch() { ... } // from try @ 006173b8 with catch @ 006173f4 */
  *(undefined2 *)(param_1 + 2) = 0;
                    /* catch() { ... } // from try @ 006151b4 with catch @ 006173f8 */
  return;
}


/* ELF VA 0x005173fc | FUN_006173fc */

void FUN_006173fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
                    /* catch() { ... } // from try @ 006155ec with catch @ 00617408 */
                    /* catch() { ... } // from try @ 006155dc with catch @ 0061740c */
                    /* catch() { ... } // from try @ 006155c4 with catch @ 0061741c */
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x49;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x77;
    param_1[1] = param_1[1] ^ 0x5d8509b5eb6d7749;
    *param_1 = *param_1 ^ 0x5d8509b5eb6d7749;
  }
                    /* catch() { ... } // from try @ 006155a8 with catch @ 0061743c */
  return;
}


/* ELF VA 0x00517440 | FUN_00617440 */

void FUN_00617440(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0051744c | FUN_0061744c */

undefined8 * FUN_0061744c(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  void *__ptr;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  void *pvVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
                    /* catch() { ... } // from try @ 00615594 with catch @ 0061745c */
                    /* catch() { ... } // from try @ 00615578 with catch @ 00617478 */
  lVar4 = param_1[1] - *param_1 >> 3;
                    /* catch() { ... } // from try @ 00615550 with catch @ 0061748c */
  uVar1 = lVar4 * -0x30c30c30c30c30c3 + 1;
  if (0x186186186186186 < uVar1) {
    FUN_006176d8(param_1);
LAB_006176d4:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar6 = param_1[2] - *param_1 >> 3;
  uVar8 = lVar6 * -0x6186186186186186;
  if (uVar8 < uVar1 || uVar8 - uVar1 == 0) {
    uVar8 = uVar1;
  }
  if (0xc30c30c30c30c2 < (ulong)(lVar6 * -0x30c30c30c30c30c3)) {
    uVar8 = 0x186186186186186;
  }
  if (uVar8 == 0) {
                    /* catch() { ... } // from try @ 00615520 with catch @ 006174f4 */
    lVar6 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 0061553c with catch @ 006174dc */
    if (0x186186186186186 < uVar8) goto LAB_006176d4;
    lVar6 = FUN_0086ab34(uVar8 * 0xa8);
  }
  uVar14 = param_2[1];
  uVar13 = *param_2;
  uVar7 = param_2[2];
                    /* catch() { ... } // from try @ 00614924 with catch @ 00617504 */
                    /* catch() { ... } // from try @ 00614628 with catch @ 00617508 */
  puVar5 = (undefined8 *)(lVar6 + lVar4 * 8);
  uVar9 = param_2[5];
                    /* catch() { ... } // from try @ 006154e0 with catch @ 00617510 */
  uVar16 = param_2[4];
  uVar15 = param_2[3];
                    /* catch() { ... } // from try @ 006154ac with catch @ 00617514 */
  *param_2 = 0;
  param_2[1] = 0;
  uVar11 = param_2[0x14];
  param_2[2] = 0;
  param_2[3] = 0;
                    /* catch() { ... } // from try @ 00615484 with catch @ 00617520 */
  lVar6 = lVar6 + uVar8 * 0xa8;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[0x14] = 0;
                    /* catch() { ... } // from try @ 00615470 with catch @ 00617530 */
  puVar5[1] = uVar14;
  *puVar5 = uVar13;
  uVar14 = param_2[7];
  uVar13 = param_2[6];
                    /* catch() { ... } // from try @ 00615444 with catch @ 00617538 */
  puVar5[2] = uVar7;
                    /* catch() { ... } // from try @ 006153dc with catch @ 0061753c */
  uVar7 = param_2[8];
  puVar5[7] = uVar14;
  puVar5[6] = uVar13;
  uVar14 = param_2[10];
  uVar13 = param_2[9];
  puVar5[8] = uVar7;
  uVar7 = param_2[0xb];
  puVar5[5] = uVar9;
  puVar5[0xb] = uVar7;
                    /* catch() { ... } // from try @ 0061539c with catch @ 00617558 */
  uVar7 = param_2[0xe];
  uVar9 = param_2[0xf];
  puVar5[10] = uVar14;
  puVar5[9] = uVar13;
                    /* catch() { ... } // from try @ 006149e4 with catch @ 00617560 */
  uVar14 = param_2[0xd];
  uVar13 = param_2[0xc];
                    /* catch() { ... } // from try @ 00615370 with catch @ 00617564
                       catch() { ... } // from try @ 0061739c with catch @ 00617564 */
  puVar5[4] = uVar16;
  puVar5[3] = uVar15;
  param_2[6] = 0;
  param_2[7] = 0;
                    /* catch() { ... } // from try @ 00615d1c with catch @ 0061756c */
  param_2[8] = 0;
  param_2[9] = 0;
                    /* catch() { ... } // from try @ 00615d08 with catch @ 00617570 */
  param_2[10] = 0;
  param_2[0xb] = 0;
  puVar5[0xd] = uVar14;
  puVar5[0xc] = uVar13;
                    /* catch() { ... } // from try @ 00615d00 with catch @ 00617578 */
  uVar14 = param_2[0x11];
  uVar13 = param_2[0x10];
  uVar16 = param_2[0x13];
  uVar15 = param_2[0x12];
                    /* catch() { ... } // from try @ 00615d5c with catch @ 0061757c */
  param_2[0xc] = 0;
  param_2[0xd] = 0;
                    /* catch() { ... } // from try @ 00615ccc with catch @ 00617580 */
  param_2[0xe] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
                    /* catch() { ... } // from try @ 00615d40 with catch @ 0061758c */
  puVar2 = puVar5 + 0x15;
  puVar5[0xe] = uVar7;
  puVar5[0xf] = uVar9;
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  puVar5[0x14] = uVar11;
                    /* catch() { ... } // from try @ 00615cbc with catch @ 0061759c */
  puVar5[0x11] = uVar14;
  puVar5[0x10] = uVar13;
  puVar5[0x13] = uVar16;
  puVar5[0x12] = uVar15;
  if (__ptr == pvVar3) {
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar6;
  }
  else {
                    /* catch() { ... } // from try @ 00615d68 with catch @ 006175a8 */
    lVar4 = 0;
    do {
                    /* catch() { ... } // from try @ 00615cb0 with catch @ 006175ac */
                    /* catch() { ... } // from try @ 00615c7c with catch @ 006175b0 */
      lVar10 = lVar4 + -0xa8;
                    /* catch() { ... } // from try @ 00615c64 with catch @ 006175bc */
      uVar9 = *(undefined8 *)((long)__ptr + lVar4 + -0xa0);
      uVar7 = *(undefined8 *)((long)__ptr + lVar4 + -0xa8);
                    /* catch() { ... } // from try @ 00615c30 with catch @ 006175c0 */
      *(undefined8 *)((long)puVar5 + lVar4 + -0x98) = *(undefined8 *)((long)__ptr + lVar4 + -0x98);
      *(undefined8 *)((long)puVar5 + lVar4 + -0xa0) = uVar9;
      *(undefined8 *)((long)puVar5 + lVar4 + -0xa8) = uVar7;
                    /* catch() { ... } // from try @ 00615c04 with catch @ 006175cc */
      uVar9 = *(undefined8 *)((long)__ptr + lVar4 + -0x88);
      uVar7 = *(undefined8 *)((long)__ptr + lVar4 + -0x90);
                    /* catch() { ... } // from try @ 00615c20 with catch @ 006175d0 */
      *(undefined8 *)((long)__ptr + lVar4 + -0xa0) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x98) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0xa8) = 0;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x80) = *(undefined8 *)((long)__ptr + lVar4 + -0x80);
                    /* catch() { ... } // from try @ 00615bf0 with catch @ 006175dc */
      *(undefined8 *)((long)puVar5 + lVar4 + -0x88) = uVar9;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x90) = uVar7;
                    /* catch() { ... } // from try @ 00615c10 with catch @ 006175e4 */
      uVar9 = *(undefined8 *)((long)__ptr + lVar4 + -0x70);
      uVar7 = *(undefined8 *)((long)__ptr + lVar4 + -0x78);
                    /* catch() { ... } // from try @ 00615be8 with catch @ 006175e8 */
      *(undefined8 *)((long)__ptr + lVar4 + -0x88) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x80) = 0;
                    /* catch() { ... } // from try @ 00615bb4 with catch @ 006175ec */
      *(undefined8 *)((long)__ptr + lVar4 + -0x90) = 0;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x68) = *(undefined8 *)((long)__ptr + lVar4 + -0x68);
      *(undefined8 *)((long)puVar5 + lVar4 + -0x70) = uVar9;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x78) = uVar7;
                    /* catch() { ... } // from try @ 00615ba4 with catch @ 006175fc */
      uVar9 = *(undefined8 *)((long)__ptr + lVar4 + -0x58);
      uVar7 = *(undefined8 *)((long)__ptr + lVar4 + -0x60);
      *(undefined8 *)((long)__ptr + lVar4 + -0x70) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x68) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x78) = 0;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x50) = *(undefined8 *)((long)__ptr + lVar4 + -0x50);
      *(undefined8 *)((long)puVar5 + lVar4 + -0x58) = uVar9;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x60) = uVar7;
                    /* catch() { ... } // from try @ 00615b94 with catch @ 00617614 */
      uVar9 = *(undefined8 *)((long)__ptr + lVar4 + -0x40);
      uVar7 = *(undefined8 *)((long)__ptr + lVar4 + -0x48);
                    /* catch() { ... } // from try @ 006151f4 with catch @ 00617618 */
      *(undefined8 *)((long)__ptr + lVar4 + -0x60) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x58) = 0;
                    /* catch() { ... } // from try @ 006151c0 with catch @ 0061761c */
      *(undefined8 *)((long)__ptr + lVar4 + -0x50) = 0;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x38) = *(undefined8 *)((long)__ptr + lVar4 + -0x38);
      *(undefined8 *)((long)puVar5 + lVar4 + -0x40) = uVar9;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x48) = uVar7;
                    /* catch() { ... } // from try @ 00615188 with catch @ 0061762c */
      uVar9 = *(undefined8 *)((long)__ptr + lVar4 + -0x20);
      uVar7 = *(undefined8 *)((long)__ptr + lVar4 + -0x28);
      *(undefined8 *)((long)__ptr + lVar4 + -0x48) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x40) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x38) = 0;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x30) = *(undefined8 *)((long)__ptr + lVar4 + -0x30);
                    /* catch() { ... } // from try @ 00615634 with catch @ 0061763c */
      *(undefined8 *)((long)puVar5 + lVar4 + -0x20) = uVar9;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x28) = uVar7;
                    /* catch() { ... } // from try @ 00615618 with catch @ 00617640 */
                    /* catch() { ... } // from try @ 006155fc with catch @ 00617644 */
      uVar9 = *(undefined8 *)((long)__ptr + lVar4 + -0x10);
      uVar7 = *(undefined8 *)((long)__ptr + lVar4 + -0x18);
                    /* catch() { ... } // from try @ 00614980 with catch @ 00617648 */
      *(undefined8 *)((long)__ptr + lVar4 + -0x28) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x20) = 0;
      *(undefined8 *)((long)puVar5 + lVar4 + -8) = *(undefined8 *)((long)__ptr + lVar4 + -8);
      *(undefined8 *)((long)puVar5 + lVar4 + -0x10) = uVar9;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x18) = uVar7;
                    /* catch() { ... } // from try @ 00615404 with catch @ 00617658 */
      *(undefined8 *)((long)__ptr + lVar4 + -0x10) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -8) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x18) = 0;
      lVar4 = lVar10;
    } while ((void *)((long)__ptr + lVar10) != pvVar3);
    pvVar3 = (void *)*param_1;
    pvVar12 = (void *)param_1[1];
                    /* catch() { ... } // from try @ 00615704 with catch @ 00617670 */
    *param_1 = (long)puVar5 + lVar10;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar6;
    __ptr = pvVar12;
                    /* catch() { ... } // from try @ 00614768 with catch @ 00617678 */
    while (pvVar12 != pvVar3) {
                    /* catch() { ... } // from try @ 006170cc with catch @ 00617680 */
      pvVar12 = (void *)((long)pvVar12 + -0xa8);
                    /* catch() { ... } // from try @ 0061709c with catch @ 00617684 */
                    /* catch() { ... } // from try @ 006160c0 with catch @ 00617688 */
      FUN_00616838(pvVar12);
                    /* catch() { ... } // from try @ 006158b4 with catch @ 0061768c */
                    /* catch() { ... } // from try @ 00615898 with catch @ 00617690 */
      __ptr = pvVar3;
    }
  }
  if (__ptr != (void *)0x0) {
                    /* catch() { ... } // from try @ 00615880 with catch @ 0061769c */
    free(__ptr);
  }
                    /* catch() { ... } // from try @ 0061584c with catch @ 006176a4 */
  return puVar2;
}


/* ELF VA 0x005176d8 | FUN_006176d8 */

void FUN_006176d8(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x005176f0 | FUN_006176f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_006176f0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00615740 with catch @ 006176fc */
                    /* catch() { ... } // from try @ 00615228 with catch @ 00617734 */
  if (((DAT_0097a910 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a910), iVar1 != 0)) {
    FUN_006178dc();
                    /* catch() { ... } // from try @ 00614588 with catch @ 0061773c */
                    /* catch() { ... } // from try @ 00614524 with catch @ 00617740 */
    if (DAT_0097bf67 != '\0') {
                    /* catch() { ... } // from try @ 00614508 with catch @ 00617764 */
      _DAT_0097bf10 = _DAT_0097bf10 ^ 0x1b4bd31f01ddcb53;
      uRam000000000097bf18 = uRam000000000097bf18 ^ 0x1b4bd31f01ddcb53;
      _DAT_0097bf20 = _DAT_0097bf20 ^ 0x1b4bd31f01ddcb53;
      uRam000000000097bf28 = uRam000000000097bf28 ^ 0x1b4bd31f01ddcb53;
      DAT_0097bf67 = '\0';
      _DAT_0097bf30 = _DAT_0097bf30 ^ 0x1b4bd31f01ddcb53;
      uRam000000000097bf38 = uRam000000000097bf38 ^ 0x1b4bd31f01ddcb53;
      _DAT_0097bf40 = _DAT_0097bf40 ^ 0x1b4bd31f01ddcb53;
      uRam000000000097bf48 = uRam000000000097bf48 ^ 0x1b4bd31f01ddcb53;
                    /* catch() { ... } // from try @ 006144d0 with catch @ 0061778c */
                    /* catch() { ... } // from try @ 006144bc with catch @ 0061779c */
      DAT_0097bf64 = DAT_0097bf64 ^ 0x1f;
      _DAT_0097bf50 = _DAT_0097bf50 ^ 0x1b4bd31f01ddcb53;
      uRam000000000097bf58 = uRam000000000097bf58 ^ 0x1b4bd31f01ddcb53;
                    /* catch() { ... } // from try @ 00614490 with catch @ 006177ac */
      DAT_0097bf65 = DAT_0097bf65 ^ 0xd3;
      DAT_0097bf60 = DAT_0097bf60 ^ 0x1ddcb53;
      DAT_0097bf66 = DAT_0097bf66 ^ 0x4b;
    }
    DAT_0097a908 = &DAT_0097bf10;
    FUN_00850a04(&DAT_0097a910);
    return DAT_0097a908;
  }
                    /* catch() { ... } // from try @ 00615654 with catch @ 00617720 */
  return DAT_0097a908;
}


/* ELF VA 0x00517810 | FUN_00617810 */

void FUN_00617810(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00614460 with catch @ 00617828 */
                    /* catch() { ... } // from try @ 00614424 with catch @ 0061784c */
  if (((DAT_0097a900 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a900), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 006143f8 with catch @ 00617864 */
                    /* catch() { ... } // from try @ 00615b80 with catch @ 00617874
                       catch() { ... } // from try @ 00615d34 with catch @ 00617874 */
    DAT_0097aae8 = 0x121;
                    /* catch() { ... } // from try @ 006157f4 with catch @ 00617878 */
    DAT_0097aae0 = 0x548e6e4b76bd940e;
    __cxa_atexit(FUN_006178cc,&DAT_0097aae0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 006156c0 with catch @ 00617880
                       catch() { ... } // from try @ 00617340 with catch @ 00617880 */
                    /* catch() { ... } // from try @ 00614aa4 with catch @ 00617888
                       catch() { ... } // from try @ 00615178 with catch @ 00617888 */
                    /* catch() { ... } // from try @ 00615f50 with catch @ 0061788c */
                    /* catch() { ... } // from try @ 006158d0 with catch @ 00617890 */
    FUN_00850a04(&DAT_0097a900);
    return;
  }
                    /* catch() { ... } // from try @ 00614438 with catch @ 0061783c */
  return;
}


/* ELF VA 0x00517894 | FUN_00617894 */

void FUN_00617894(ulong *param_1)

{
                    /* catch() { ... } // from try @ 006145b4 with catch @ 00617898 */
                    /* catch() { ... } // from try @ 00614598 with catch @ 0061789c */
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* catch() { ... } // from try @ 00614570 with catch @ 006178a0 */
                    /* catch() { ... } // from try @ 00614c70 with catch @ 006178a4 */
                    /* catch() { ... } // from try @ 00615264 with catch @ 006178a8
                       catch() { ... } // from try @ 006152c0 with catch @ 006178a8
                       catch() { ... } // from try @ 006154f8 with catch @ 006178a8
                       catch() { ... } // from try @ 00615648 with catch @ 006178a8 */
                    /* catch() { ... } // from try @ 00614544 with catch @ 006178b0 */
                    /* catch() { ... } // from try @ 00617270 with catch @ 006178b4 */
    *(undefined1 *)((long)param_1 + 9) = 0;
                    /* catch() { ... } // from try @ 00617254 with catch @ 006178b8 */
                    /* catch() { ... } // from try @ 00614d38 with catch @ 006178bc */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x21;
    *param_1 = *param_1 ^ 0x7bfd053919dfe721;
  }
  return;
}


/* ELF VA 0x005178cc | FUN_006178cc */

void FUN_006178cc(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005178dc | FUN_006178dc */

void FUN_006178dc(void)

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
  undefined7 uStack_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00614ce8 with catch @ 006178e0 */
                    /* catch() { ... } // from try @ 00614d74 with catch @ 006178f0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xcbc8029dd05c1aed;
  local_60 = 0xcbff03aad1601b73;
  uStack_48 = 0xcac6023f8e0c7083;
  uStack_50 = 0xaf9bf3afd1601bec;
  uStack_38 = 0x9b6bcfba0d7183;
  local_40 = 0x3bf503acd1631bd1;
  uStack_31 = 0xae;
  uStack_30 = 0x4b63cf830c7683;
  uStack_78 = 0x9b9a60cfb10d7c83;
  local_80 = 0xae9b53ceb40d5483;
  uStack_68 = 0x7832b07a6cb4bf73;
  uStack_70 = 0xab9b69cfb60d4882;
  if (((DAT_0097a918 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a918), iVar2 != 0)) {
    FUN_006179d0(&DAT_0097bf10,&local_80);
                    /* catch() { ... } // from try @ 00614d0c with catch @ 00617980 */
                    /* catch() { ... } // from try @ 00614ffc with catch @ 00617990 */
    __cxa_atexit(FUN_00617c98,&DAT_0097bf10,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00615018 with catch @ 00617998 */
                    /* catch() { ... } // from try @ 00614be0 with catch @ 0061799c */
    FUN_00850a04(&DAT_0097a918);
                    /* catch() { ... } // from try @ 00614be8 with catch @ 006179a0 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005179d0 | FUN_006179d0 */

void FUN_006179d0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x57] = 1;
                    /* catch() { ... } // from try @ 00614bd0 with catch @ 006179dc */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 006152b0 with catch @ 00617a00 */
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00616a1c with catch @ 00617a08 */
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 00616adc with catch @ 00617a0c */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 00616694 with catch @ 00617a20 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 00615a2c with catch @ 00617a30 */
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 00615a3c with catch @ 00617a34 */
                    /* catch() { ... } // from try @ 00615a54 with catch @ 00617a38 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 00615a1c with catch @ 00617a4c */
                    /* catch() { ... } // from try @ 0061659c with catch @ 00617a50 */
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 00616978 with catch @ 00617a54 */
                    /* catch() { ... } // from try @ 00616964 with catch @ 00617a58 */
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00616958 with catch @ 00617a60 */
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 00616990 with catch @ 00617a64 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 00616ab0 with catch @ 00617a74 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 00616b9c with catch @ 00617a90 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 00616b80 with catch @ 00617a9c */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 00616a7c with catch @ 00617aac */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 00616b4c with catch @ 00617ac4 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 00616a50 with catch @ 00617adc */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 00616b14 with catch @ 00617af0 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 00616bc0 with catch @ 00617b08 */
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 00617238 with catch @ 00617b0c */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* catch() { ... } // from try @ 006169d0 with catch @ 00617b1c */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 00616bb4 with catch @ 00617b34 */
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
                    /* try { // try from 00617bb8 to 00717bbf has its CatchHandler @ 00617c3c */
  param_1[0x3b] = param_2[0x3b];
                    /* try { // try from 00617bc0 to 00717d13 has its CatchHandler @ 00614370 */
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
                    /* catch() { ... } // from try @ 00616ae8 with catch @ 00617bcc */
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
                    /* catch() { ... } // from try @ 00616668 with catch @ 00617bdc */
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
                    /* catch() { ... } // from try @ 00616654 with catch @ 00617bec */
                    /* catch() { ... } // from try @ 006166c8 with catch @ 00617bf0 */
  param_1[0x42] = param_2[0x42];
                    /* catch() { ... } // from try @ 006164b0 with catch @ 00617bf8 */
  param_1[0x43] = param_2[0x43];
                    /* catch() { ... } // from try @ 00616364 with catch @ 00617bfc */
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
                    /* catch() { ... } // from try @ 00616310 with catch @ 00617c14 */
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
                    /* catch() { ... } // from try @ 006160d0 with catch @ 00617c28
                       catch() { ... } // from try @ 00616d58 with catch @ 00617c28
                       catch() { ... } // from try @ 0061708c with catch @ 00617c28
                       catch() { ... } // from try @ 0061721c with catch @ 00617c28 */
  param_1[0x49] = param_2[0x49];
                    /* catch() { ... } // from try @ 00616c24 with catch @ 00617c2c */
                    /* catch() { ... } // from try @ 00616bf4 with catch @ 00617c30 */
  param_1[0x4a] = param_2[0x4a];
                    /* catch() { ... } // from try @ 00616c0c with catch @ 00617c34 */
                    /* catch() { ... } // from try @ 00616e8c with catch @ 00617c38 */
  param_1[0x4b] = param_2[0x4b];
                    /* catch() { ... } // from try @ 00617bb8 with catch @ 00617c3c */
                    /* catch() { ... } // from try @ 00616284 with catch @ 00617c40 */
  param_1[0x4c] = param_2[0x4c];
                    /* catch() { ... } // from try @ 0061661c with catch @ 00617c48
                       catch() { ... } // from try @ 00616c44 with catch @ 00617c48 */
  param_1[0x4d] = param_2[0x4d];
                    /* catch() { ... } // from try @ 00616bd0 with catch @ 00617c50 */
  param_1[0x4e] = param_2[0x4e];
                    /* catch() { ... } // from try @ 006171c4 with catch @ 00617c54 */
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
                    /* catch() { ... } // from try @ 00617174 with catch @ 00617c78 */
  param_1[0x53] = param_2[0x53];
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
  return;
}


/* ELF VA 0x00517c98 | FUN_00617c98 */

void FUN_00617c98(undefined8 *param_1)

{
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


/* ELF VA 0x00517cb4 | FUN_00617cb4 */

void FUN_00617cb4(void)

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
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x1d8511152d48c76d;
  local_70 = 0x1c851b151149e66d;
  uStack_58 = 0x7fd77e417e21a93d;
  uStack_60 = 0x7edd7ee51f49c36d;
  local_30 = 0xbd;
  uStack_48 = 0x11858f7d7fb9c96d;
  local_50 = 0x2d841f152848590d;
  uStack_38 = 0x208417151249cc6d;
  uStack_40 = 0x19852c142f48c36d;
  if (((DAT_0097a930 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a930), iVar2 != 0)) {
    FUN_00617da4(&DAT_0097b9c0,&local_70);
    __cxa_atexit(FUN_00617fbc,&DAT_0097b9c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a930);
  }
                    /* try { // try from 00617d14 to 00717f1b has its CatchHandler @ 00617d14
                       catch() { ... } // from try @ 00617d14 with catch @ 00617d14
                       catch() { ... } // from try @ 00617f88 with catch @ 00617d14
                       catch() { ... } // from try @ 00618338 with catch @ 00617d14 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00517da4 | FUN_00617da4 */

void FUN_00617da4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x41] = 1;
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
                    /* try { // try from 00617f1c to 00717f87 has its CatchHandler @ 00618398 */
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
                    /* try { // try from 00617f88 to 0071832b has its CatchHandler @ 00617d14 */
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  return;
}


/* ELF VA 0x00517fbc | FUN_00617fbc */

void FUN_00617fbc(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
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


/* ELF VA 0x00517fd4 | FUN_00617fd4 */

void FUN_00617fd4(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878118;
  FUN_0082545c();
  return;
}


/* ELF VA 0x00517fe8 | FUN_00617fe8 */

void FUN_00617fe8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878118;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x00518020 | FUN_00618020 */

void FUN_00618020(long param_1)

{
  FUN_00616014(param_1 + 0x18);
  return;
}


/* ELF VA 0x0051802c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00518034 | FUN_00618034 */

void FUN_00618034(void)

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
  uStack_58 = 0x317fbbe35d841137;
  local_60 = 0x307fb1e361853037;
  uStack_48 = 0x11d5890fd67e55;
  uStack_50 = 0x5318d5136f851537;
  uStack_39 = 0xafb7e3618515373e;
  local_41 = 0x53;
  uStack_40 = 0x7fb5e36e858f55;
  if (((DAT_0097a948 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a948), iVar2 != 0)) {
    FUN_00618118(&DAT_0097b3d8,&local_60);
    __cxa_atexit(FUN_006182a0,&DAT_0097b3d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a948);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00518118 | FUN_00618118 */

void FUN_00618118(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005182a0 | FUN_006182a0 */

void FUN_006182a0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005182b4 | FUN_006182b4 */

void FUN_006182b4(void)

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
  uStack_48 = 0xcb391b076b2e5bf3;
  local_50 = 0xca391107572f7af3;
  uStack_38 = 0x756b3947359e;
  uStack_40 = 0xa95975f7592f5ff3;
  local_32 = 0xa859;
  uStack_30 = 0xa56e394735a5;
                    /* try { // try from 0061832c to 00718337 has its CatchHandler @ 00618384 */
  if (((DAT_0097a960 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a960), iVar2 != 0)) {
                    /* try { // try from 00618338 to 007183c7 has its CatchHandler @ 00617d14 */
    FUN_00618398(&DAT_0097b0c2,&local_50);
    __cxa_atexit(FUN_006184d8,&DAT_0097b0c2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a960);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00518398 | FUN_00618398 */

void FUN_00618398(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00618400 to 00718407 has its CatchHandler @ 0061846c */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 0061840c to 00718413 has its CatchHandler @ 00618468 */
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 00618418 to 0071841f has its CatchHandler @ 00618464 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 00618424 to 0071842b has its CatchHandler @ 00618460 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00618424 with catch @ 00618460
                        */
  param_1[0x17] = param_2[0x17];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00618418 with catch @ 00618464
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0061840c with catch @ 00618468
                        */
  param_1[0x18] = param_2[0x18];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00618400 with catch @ 0061846c
                        */
                    /* try { // try from 00618470 to 0071852f has its CatchHandler @ 00618470
                       catch() { ... } // from try @ 00618470 with catch @ 00618470
                       catch() { ... } // from try @ 00618544 with catch @ 00618470
                       catch() { ... } // from try @ 00618578 with catch @ 00618470 */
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


/* ELF VA 0x005184d8 | FUN_006184d8 */

void FUN_006184d8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x005184ec | FUN_006184ec */

void FUN_006184ec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xd7;
                    /* try { // try from 00618530 to 00718543 has its CatchHandler @ 006185a4 */
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xa5;
                    /* try { // try from 00618544 to 0071856b has its CatchHandler @ 00618470 */
    param_1[1] = param_1[1] ^ 0x79e9a5d7e9ffe523;
    *param_1 = *param_1 ^ 0x79e9a5d7e9ffe523;
    param_1[3] = param_1[3] ^ 0x79e9a5d7e9ffe523;
    param_1[2] = param_1[2] ^ 0x79e9a5d7e9ffe523;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xe9ffe523;
  }
  return;
}


/* ELF VA 0x00518554 | FUN_00618554 */

void FUN_00618554(void)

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
                    /* try { // try from 0061856c to 00718577 has its CatchHandler @ 00618590 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00618578 to 007185bf has its CatchHandler @ 00618470 */
  uStack_48 = 0x2d474533edfcb16b;
  local_50 = 0x2c474f33d1fd906b;
  uStack_38 = 0x4f2c2b56bf99df05;
  uStack_40 = 0x4f2b2bc3dffdb56b;
  local_30 = 0x6f94df0e;
                    /* catch() { ... } // from try @ 0061856c with catch @ 00618590 */
  if (((DAT_0097a978 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a978), iVar2 != 0)) {
    FUN_0061863c(&DAT_0097b001,&local_50);
    __cxa_atexit(FUN_0061876c,&DAT_0097b001,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a978);
  }
                    /* catch() { ... } // from try @ 00618530 with catch @ 006185a4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 006185c0 to 0071867b has its CatchHandler @ 006185c0
                       catch() { ... } // from try @ 006185c0 with catch @ 006185c0
                       catch() { ... } // from try @ 0061868c with catch @ 006185c0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0051863c | FUN_0061863c */

void FUN_0061863c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x24] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0061867c to 0071868b has its CatchHandler @ 006186b0 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 0061868c to 007186cb has its CatchHandler @ 006185c0 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 0061867c with catch @ 006186b0 */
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


/* ELF VA 0x0051876c | FUN_0061876c */

void FUN_0061876c(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00518780 | FUN_00618780 */

void FUN_00618780(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0x9f97fbe36f2d0fbb;
    *param_1 = *param_1 ^ 0x9f97fbe36f2d0fbb;
    param_1[3] = param_1[3] ^ 0x9f97fbe36f2d0fbb;
    param_1[2] = param_1[2] ^ 0x9f97fbe36f2d0fbb;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x6f2d0fbb;
  }
  return;
}


/* ELF VA 0x005187c8 | FUN_006187c8 */

void FUN_006187c8(void)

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
  uStack_58 = 0x7a430bc3367daf19;
  local_60 = 0x7b430bc33d7d8119;
  uStack_48 = 0x2063ad5b1fcf77;
  uStack_50 = 0x1f1362a05b15cfe9;
  uStack_39 = 0x9303c3317da1194d;
  local_41 = 0x1f;
  uStack_40 = 0x420dc3347d3f77;
  if (((DAT_0097a990 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a990), iVar2 != 0)) {
    FUN_006188ac(&DAT_0097b408,&local_60);
    __cxa_atexit(FUN_00618a34,&DAT_0097b408,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a990);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005188ac | FUN_006188ac */

void FUN_006188ac(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00518a34 | FUN_00618a34 */

void FUN_00618a34(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00518a48 | FUN_00618a48 */

void FUN_00618a48(undefined8 *param_1)

{
  byte bVar1;
  long lVar2;
  void *__ptr;
  long *plVar3;
  void *pvVar4;
  void *pvVar5;
  
  pvVar4 = (void *)*param_1;
  if (pvVar4 == (void *)0x0) {
    return;
  }
  pvVar5 = (void *)param_1[1];
  __ptr = pvVar4;
  if (pvVar5 != pvVar4) {
    do {
      plVar3 = *(long **)((long)pvVar5 + -8);
      if ((plVar3 == (long *)0x0) ||
         (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0)) {
        if ((*(byte *)((long)pvVar5 + -0x38) & 1) == 0) goto LAB_00618aa8;
LAB_00618ad4:
        free(*(void **)((long)pvVar5 + -0x28));
        bVar1 = *(byte *)((long)pvVar5 + -0x50);
      }
      else {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_00825464(plVar3);
        if ((*(byte *)((long)pvVar5 + -0x38) & 1) != 0) goto LAB_00618ad4;
LAB_00618aa8:
        bVar1 = *(byte *)((long)pvVar5 + -0x50);
      }
      if ((bVar1 & 1) != 0) {
        free(*(void **)((long)pvVar5 + -0x40));
      }
      pvVar5 = (void *)((long)pvVar5 + -0x50);
    } while (pvVar5 != pvVar4);
    __ptr = (void *)*param_1;
  }
  param_1[1] = pvVar4;
  free(__ptr);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00518b2c | FUN_00618b2c */

void FUN_00618b2c(void)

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
  uStack_68 = 0x161b24110e39a547;
  local_70 = 0x2b1a14100d39b447;
  uStack_58 = 0x7b7141416257c526;
  uStack_60 = 0x7b4a40e10639ad47;
  uStack_48 = 0x27;
  local_50 = 0x7b7441e10139352f;
  uStack_3f = 0x97201a11100039ad;
  uStack_47 = 0x8b48407b6356c5;
  uStack_40 = 0x47;
  if (((DAT_0097a9a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a9a8), iVar2 != 0)) {
    FUN_00618c18(&DAT_0097b638,&local_70);
    __cxa_atexit(FUN_00618df0,&DAT_0097b638,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a9a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00518c18 | FUN_00618c18 */

void FUN_00618c18(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00518df0 | FUN_00618df0 */

void FUN_00618df0(undefined8 *param_1)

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


/* ELF VA 0x00518e08 | FUN_00618e08 */

void FUN_00618e08(byte *param_1,byte *param_2)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  bVar1 = param_1[0x50];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00618f24 with catch @ 00618e28
                       catch(type#1 @ 00000000) { ... } // from try @ 00618f60 with catch @ 00618e28
                       catch(type#1 @ 00000000) { ... } // from try @ 0061902c with catch @ 00618e28
                        */
  if (bVar1 == param_2[0x50]) {
    if (bVar1 != 0) {
      FUN_00826250(param_1);
      FUN_00826250(param_1 + 0x18,param_2 + 0x18);
      uVar2 = *(undefined8 *)(param_2 + 0x30);
      uVar4 = *(undefined8 *)(param_2 + 0x44);
      uVar3 = *(undefined8 *)(param_2 + 0x3c);
      *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(param_2 + 0x38);
      *(undefined8 *)(param_1 + 0x30) = uVar2;
      *(undefined8 *)(param_1 + 0x44) = uVar4;
      *(undefined8 *)(param_1 + 0x3c) = uVar3;
      return;
    }
  }
  else {
    if (bVar1 == 0) {
                    /* try { // try from 00618ea0 to 00718ee3 has its CatchHandler @ 00619034 */
      if ((*param_2 & 1) == 0) {
        uVar3 = *(undefined8 *)(param_2 + 8);
        uVar2 = *(undefined8 *)param_2;
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
        *(undefined8 *)(param_1 + 8) = uVar3;
        *(undefined8 *)param_1 = uVar2;
        bVar1 = param_2[0x18];
      }
      else {
        FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
        bVar1 = param_2[0x18];
      }
      if ((bVar1 & 1) == 0) {
                    /* try { // try from 00618f08 to 00718f23 has its CatchHandler @ 0061904c */
        uVar3 = *(undefined8 *)(param_2 + 0x20);
        uVar2 = *(undefined8 *)(param_2 + 0x18);
        *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
        *(undefined8 *)(param_1 + 0x20) = uVar3;
        *(undefined8 *)(param_1 + 0x18) = uVar2;
      }
      else {
        FUN_002f188c(param_1 + 0x18,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20))
        ;
      }
      uVar3 = *(undefined8 *)(param_2 + 0x44);
      uVar2 = *(undefined8 *)(param_2 + 0x3c);
      uVar5 = *(undefined8 *)(param_2 + 0x38);
      uVar4 = *(undefined8 *)(param_2 + 0x30);
      param_1[0x50] = 1;
                    /* try { // try from 00618f24 to 00718f4f has its CatchHandler @ 00618e28 */
      *(undefined8 *)(param_1 + 0x44) = uVar3;
      *(undefined8 *)(param_1 + 0x3c) = uVar2;
      *(undefined8 *)(param_1 + 0x38) = uVar5;
      *(undefined8 *)(param_1 + 0x30) = uVar4;
      return;
    }
    if ((param_1[0x18] & 1) != 0) {
      free(*(void **)(param_1 + 0x28));
    }
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 0x10));
    }
    param_1[0x50] = 0;
  }
  return;
}


/* ELF VA 0x00518f58 | FUN_00618f58 */

void FUN_00618f58(void)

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
  
                    /* try { // try from 00618f60 to 0071901f has its CatchHandler @ 00618e28 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x47141969497cf95;
  local_70 = 0xc714c969797517e;
  uStack_58 = 0x63111df6ff67fe94;
  uStack_60 = 0x32704f969a97f294;
  uStack_48 = 0x9651ca;
  local_50 = 0x62111df5fff9a1f2;
  uStack_3d = 0x47c19533704e96ad;
  uStack_45 = 0x9717897ad;
  uStack_40 = 0x96f094;
  if (((DAT_0097a9c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097a9c0), iVar2 != 0)) {
    FUN_00619044(&DAT_0097b6b8,&local_70);
    __cxa_atexit(FUN_0061922c,&DAT_0097b6b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a9c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00519044 | FUN_00619044 */

void FUN_00619044(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00618f08 with catch @ 0061904c
                        */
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
                    /* try { // try from 006190d4 to 0071922f has its CatchHandler @ 006190d4
                       catch() { ... } // from try @ 006190d4 with catch @ 006190d4
                       catch() { ... } // from try @ 00619238 with catch @ 006190d4
                       catch() { ... } // from try @ 0061930c with catch @ 006190d4 */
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
  return;
}


/* ELF VA 0x0051922c | FUN_0061922c */

void FUN_0061922c(undefined8 *param_1)

{
                    /* try { // try from 00619230 to 00719237 has its CatchHandler @ 00619324 */
  *(undefined8 *)((long)param_1 + 0x33) = 0;
  *(undefined8 *)((long)param_1 + 0x2b) = 0;
                    /* try { // try from 00619238 to 007192b3 has its CatchHandler @ 006190d4 */
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00519244 | FUN_00619244 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00619244(void)

{
  int iVar1;
  
  if (((DAT_0097a9d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a9d8), iVar1 != 0)) {
    DAT_00979e16 = 1;
    _DAT_00979e14 = 0xa700;
    __cxa_atexit(FUN_006192c8,&DAT_00979e14,&PTR_LOOP_008764b0);
                    /* try { // try from 006192b4 to 007192c7 has its CatchHandler @ 00619360 */
    FUN_00850a04(&DAT_0097a9d8);
    return;
  }
  return;
}


/* ELF VA 0x005192c8 | FUN_006192c8 */

void FUN_006192c8(undefined2 *param_1)

{
                    /* try { // try from 006192cc to 0071930b has its CatchHandler @ 0061933c */
  *param_1 = 0;
  return;
}


/* ELF VA 0x005192d4 | FUN_006192d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006192d4(void)

{
  int iVar1;
  
                    /* try { // try from 0061930c to 00719387 has its CatchHandler @ 006190d4 */
  if (((DAT_0097a9f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097a9f0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00619230 with catch @ 00619324 */
    _DAT_00979e28 = 0x1a78715;
                    /* catch() { ... } // from try @ 006192cc with catch @ 0061933c */
    __cxa_atexit(FUN_00619354,&DAT_00979e28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097a9f0);
    return;
  }
  return;
}


/* ELF VA 0x00519354 | FUN_00619354 */

void FUN_00619354(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 006192b4 with catch @ 00619360 */
  return;
}


/* ELF VA 0x00519364 | FUN_00619364 */

void FUN_00619364(void)

{
  int iVar1;
  
  if (((DAT_0097aa08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097aa08), iVar1 != 0)) {
    DAT_0097ab4e = 1;
    DAT_0097ab40 = 0xecd22f16701bf414;
    DAT_0097ab48 = 0x6805f41d;
    DAT_0097ab4c = 0x610a;
    __cxa_atexit(FUN_00619460,&DAT_0097ab40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097aa08);
    return;
  }
                    /* try { // try from 00619388 to 007194e3 has its CatchHandler @ 00619388
                       catch() { ... } // from try @ 00619388 with catch @ 00619388
                       catch() { ... } // from try @ 006194ec with catch @ 00619388
                       catch() { ... } // from try @ 006195c0 with catch @ 00619388 */
  return;
}


/* ELF VA 0x005193fc | FUN_006193fc */

void FUN_006193fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x59;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x61;
    *param_1 = *param_1 ^ 0xbf8d61592357bb5f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x2357bb5f;
  }
  return;
}


/* ELF VA 0x00519460 | FUN_00619460 */

void FUN_00619460(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00519470 | FUN_00619470 */

void FUN_00619470(void)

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
  uStack_58 = 0x5c19bb5e61533411;
  local_60 = 0x5b5cbb5a65502761;
  uStack_48 = 0x4b50a752355a3c55;
  uStack_50 = 0x4a58e94f7b503c5d;
  uStack_38 = 0x3f10ba1e3d153b5e;
  local_40 = 0x564da8417c593458;
                    /* try { // try from 006194e4 to 007194eb has its CatchHandler @ 006195d8 */
  if (((DAT_0097aa20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0097aa20), iVar2 != 0)) {
                    /* try { // try from 006194ec to 00719567 has its CatchHandler @ 00619388 */
    FUN_00619554(&DAT_0097b480,&local_60);
    __cxa_atexit(FUN_006196e4,&DAT_0097b480,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097aa20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00519554 | FUN_00619554 */

void FUN_00619554(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x30] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00619568 to 0071957b has its CatchHandler @ 00619614 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 00619580 to 007195bf has its CatchHandler @ 006195f0 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 006195c0 to 0071963b has its CatchHandler @ 00619388 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 006194e4 with catch @ 006195d8 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 00619580 with catch @ 006195f0 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 00619568 with catch @ 00619614 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 0061963c to 007197cb has its CatchHandler @ 0061963c
                       catch() { ... } // from try @ 0061963c with catch @ 0061963c
                       catch() { ... } // from try @ 00619824 with catch @ 0061963c */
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


/* ELF VA 0x005196e4 | FUN_006196e4 */

void FUN_006196e4(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005196f8 | FUN_006196f8 */

void FUN_006196f8(void)

{
  int iVar1;
  
  if (((DAT_0097aa38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097aa38), iVar1 != 0)) {
    DAT_0097ab5e = 1;
    DAT_0097ab50 = 0xebca5cef009789c;
    DAT_0097ab58 = 0xe8177895;
    DAT_0097ab5c = 0xebd2;
    __cxa_atexit(FUN_006197f0,&DAT_0097ab50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0097aa38);
    return;
  }
  return;
}


/* ELF VA 0x00519790 | FUN_00619790 */

void FUN_00619790(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xeb;
                    /* try { // try from 006197cc to 007197df has its CatchHandler @ 00619848 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x81;
                    /* try { // try from 006197e4 to 00719823 has its CatchHandler @ 00619824 */
    *param_1 = *param_1 ^ 0x5de3eb81a34537d7;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xa34537d7;
  }
  return;
}


/* ELF VA 0x005197f0 | FUN_006197f0 */

void FUN_006197f0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00519800 | FUN_00619800 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00619800(void)

{
  int iVar1;
  
  if (((DAT_0097aa50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0097aa50), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 006197cc with catch @ 00619848 */
    uRam000000000097abf8 = 0x1e398a4837f44f2;
    _DAT_0097abf0 = 0x7d8699e0d3204587;
    __cxa_atexit(FUN_006198e8,&DAT_0097abf0,&PTR_LOOP_008764b0);
                    /* try { // try from 00619870 to 007199ff has its CatchHandler @ 00619870
                       catch() { ... } // from try @ 00619870 with catch @ 00619870
                       catch() { ... } // from try @ 00619a58 with catch @ 00619870 */
    FUN_00850a04(&DAT_0097aa50);
    return;
  }
                    /* catch() { ... } // from try @ 006197e4 with catch @ 00619824
                       try { // try from 00619824 to 0071986f has its CatchHandler @ 0061963c */
  return;
}


/* ELF VA 0x0051987c | FUN_0061987c */

void FUN_0061987c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x81;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xeb;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xe3;
    *param_1 = *param_1 ^ 0x5de3eb81a34537d7;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xa34537d7;
  }
  return;
}


/* ELF VA 0x005198e8 | FUN_006198e8 */

void FUN_006198e8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005198f8 | FUN_006198f8 */

void FUN_006198f8(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878168;
  FUN_0082545c();
  return;
}


/* ELF VA 0x0051990c | FUN_0061990c */

void FUN_0061990c(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_00878168;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x00519944 | FUN_00619944 */

void FUN_00619944(long param_1)

{
  void *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  pvVar2 = *(void **)(param_1 + 0x18);
  if (pvVar2 != (void *)0x0) {
    pvVar1 = *(void **)(param_1 + 0x20);
    __ptr = pvVar2;
    if (pvVar1 != pvVar2) {
      do {
        pvVar1 = (void *)((long)pvVar1 + -0xa8);
        FUN_00616838(pvVar1);
      } while (pvVar1 != pvVar2);
      __ptr = *(void **)(param_1 + 0x18);
    }
    *(void **)(param_1 + 0x20) = pvVar2;
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x005199b8 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}

