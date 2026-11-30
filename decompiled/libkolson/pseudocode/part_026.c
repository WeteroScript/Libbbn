/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0031a098 | FUN_0041a098 */

void FUN_0041a098(void)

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
  uStack_48 = 0x7bc32532374a1f91;
  local_50 = 0x1c332a32354a1491;
  uStack_38 = 0x1933951776fa;
  uStack_40 = 0x7b567957652577fd;
  local_32 = 0x1933;
  uStack_30 = 0xa9cd0b4b2590;
  uStack_68 = 0x7b6078c3004b3a91;
  local_70 = 0xd6d399d385dde13a;
  uStack_58 = 0x1b331e33951776c0;
  uStack_60 = 0x7a5d7958652b77f5;
  if (((DAT_00955ac8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955ac8), iVar2 != 0)) {
    FUN_0041a180(&DAT_00956170,&local_70);
    __cxa_atexit(FUN_0041a3c0,&DAT_00956170,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955ac8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0031a180 | FUN_0041a180 */

void FUN_0041a180(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0041a228 to 0051a233 has its CatchHandler @ 0041a698 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0041a234 to 0051a53b has its CatchHandler @ 0041a018 */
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


/* ELF VA 0x0031a3c0 | FUN_0041a3c0 */

void FUN_0041a3c0(undefined8 *param_1)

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


/* ELF VA 0x0031a3d8 | FUN_0041a3d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041a3d8(void)

{
  int iVar1;
  
  if (((DAT_00955ae0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955ae0), iVar1 != 0)) {
    DAT_009564b0._0_6_ = 0x1f8d77c91be0;
    DAT_009564a8 = 0x29d077d486c91bdd;
    DAT_00956490 = 0x29d077e987c71be1;
    DAT_00956488 = 0x29451e8de9a9498c;
    DAT_009564a0 = 0x28d777ea87c71bef;
    DAT_00956498 = 0x29458bd386f51ae6;
    DAT_009564c6 = 1;
    ram0x009564be = 0xa773d8a87b8d44b5;
    DAT_009564b0._6_2_ = 0x78b4;
    DAT_009564b8._0_6_ = 0x138de9a94e8c;
    DAT_00956450 = 0x49b5278ce4a9538d;
    DAT_00956448 = 0x8455976d673f8d26;
    DAT_00956460 = 0x42b5148de9a9778d;
    DAT_00956458 = 0x78b487e887c41b7d;
    DAT_00956470 = 0x28e776ed87cd1bea;
    DAT_00956468 = 0x29db77dc86597b8d;
    DAT_00956480 = 0x74b487dc8659758d;
    DAT_00956478 = 0x7bb4158de7a9ebd1;
    __cxa_atexit(FUN_0041a480,&DAT_00956448,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955ae0);
    return;
  }
  return;
}


/* ELF VA 0x0031a480 | FUN_0041a480 */

void FUN_0041a480(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x76) = 0;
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


/* ELF VA 0x0031a4a0 | FUN_0041a4a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041a4a0(byte *param_1,undefined8 param_2)

{
  ulong uVar1;
  int iVar2;
  size_t __n;
  char *__s;
  byte *pbVar3;
  
  if ((((DAT_0095fff8 == (char *)0x0) || (__s = DAT_0095fff8, *DAT_0095fff8 == '\0')) &&
      (__s = DAT_00955ae8, (DAT_00955af0 & 1) == 0)) &&
     (iVar2 = FUN_008508d4(&DAT_00955af0), __s = DAT_00955ae8, iVar2 != 0)) {
    FUN_0041abd4();
    if (DAT_00955fa3 != '\0') {
      DAT_00955fa3 = '\0';
                    /* try { // try from 0041a5e4 to 0051a5f3 has its CatchHandler @ 0041a674 */
      DAT_00955fa2 = DAT_00955fa2 ^ 0x91;
      _DAT_00955f70 = _DAT_00955f70 ^ 0xc9771b45f9913b87;
      uRam0000000000955f78 = uRam0000000000955f78 ^ 0xc9771b45f9913b87;
      _DAT_00955f80 = _DAT_00955f80 ^ 0xc9771b45f9913b87;
      uRam0000000000955f88 = uRam0000000000955f88 ^ 0xc9771b45f9913b87;
      DAT_00955fa0 = DAT_00955fa0 ^ 0x87;
      DAT_00955fa1 = DAT_00955fa1 ^ 0x3b;
                    /* try { // try from 0041a61c to 0051a61f has its CatchHandler @ 0041a644 */
                    /* try { // try from 0041a620 to 0051a6c7 has its CatchHandler @ 0041a018 */
      _DAT_00955f90 = _DAT_00955f90 ^ 0xc9771b45f9913b87;
      uRam0000000000955f98 = uRam0000000000955f98 ^ 0xc9771b45f9913b87;
    }
                    /* catch() { ... } // from try @ 0041a61c with catch @ 0041a644 */
    DAT_00955ae8 = &DAT_00955f70;
    FUN_00850a04(&DAT_00955af0);
    __s = DAT_00955ae8;
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0041a5ac to 0051a5af has its CatchHandler @ 0041a654 */
    FUN_002e4b14(param_1);
  }
  if (__n < 0x17) {
    pbVar3 = param_1 + 1;
    *param_1 = (byte)((int)__n << 1);
    if (__n == 0) goto LAB_0041a54c;
  }
  else {
    pbVar3 = (byte *)FUN_0086ab34((__n | 0xf) + 1);
    *(size_t *)(param_1 + 8) = __n;
    *(byte **)(param_1 + 0x10) = pbVar3;
    *(size_t *)param_1 = (__n | 0xf) + 2;
  }
                    /* try { // try from 0041a53c to 0051a53f has its CatchHandler @ 0041a684 */
  memmove(pbVar3,__s,__n);
LAB_0041a54c:
  pbVar3[__n] = 0;
  uVar1 = *(ulong *)(param_1 + 8);
  pbVar3 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar3 = param_1 + 1;
    uVar1 = (ulong)(*param_1 >> 1);
  }
                    /* try { // try from 0041a574 to 0051a577 has its CatchHandler @ 0041a664 */
  if (pbVar3[uVar1 - 1] != 0x2f) {
    FUN_0081bba8(param_1,0x2f);
  }
  FUN_00826470(param_1,param_2);
  return;
}


/* ELF VA 0x0031a690 | FUN_0041a690 */

byte FUN_0041a690(long *param_1,int param_2,ulong *param_3)

{
  undefined **ppuVar1;
  void *pvVar2;
  ulong uVar3;
  long lVar4;
  bool bVar5;
  bool bVar6;
  undefined4 uVar7;
  int iVar8;
  long *plVar9;
  long lVar10;
  ulong uVar11;
  byte local_1fc;
  ulong local_1d8;
  ulong uStack_1d0;
  void *local_1c8;
  ulong local_1c0;
  ulong uStack_1b8;
  void *local_1b0;
  undefined **local_1a0;
  ulong uStack_198;
  undefined **local_190;
  undefined **local_180;
  ulong uStack_178;
  undefined **local_170 [8];
  byte local_130;
  void *local_120;
  undefined **appuStack_108 [19];
  long local_70;
  
                    /* catch() { ... } // from try @ 0041a228 with catch @ 0041a698 */
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  if (param_2 < 0) {
                    /* catch() { ... } // from try @ 0041a7fc with catch @ 0041aaf0 */
    local_1fc = 0;
  }
  else {
    local_1a0 = (undefined **)0x0;
    uStack_198 = 0;
    local_190 = (undefined **)0x0;
    bVar5 = false;
    do {
      FUN_00829664(&local_180,(long)param_1 + *(long *)(*param_1 + -0x18));
                    /* catch() { ... } // from try @ 0041a7bc with catch @ 0041a778
                       catch() { ... } // from try @ 0041a90c with catch @ 0041a778
                       catch() { ... } // from try @ 0041a94c with catch @ 0041a778
                       catch() { ... } // from try @ 0041aaa4 with catch @ 0041a778 */
      plVar9 = (long *)FUN_0084610c(&local_180,&DAT_00995108);
      uVar7 = (**(code **)(*plVar9 + 0x38))(plVar9,10);
      FUN_00845f84(&local_180);
      plVar9 = (long *)FUN_003b5840(param_1,&local_1a0,uVar7);
                    /* try { // try from 0041a7b4 to 0051a7bb has its CatchHandler @ 0041ab08 */
                    /* try { // try from 0041a7bc to 0051a7fb has its CatchHandler @ 0041a778 */
      if ((*(byte *)((long)plVar9 + *(long *)(*plVar9 + -0x18) + 0x20) & 5) != 0) {
        local_1fc = 0;
        break;
      }
      while (iVar8 = FUN_00826168(&local_1a0,0,3,&DAT_00174c0c), iVar8 == 0) {
        FUN_00825f70(&local_1a0,0,3);
      }
                    /* try { // try from 0041a7fc to 0051a803 has its CatchHandler @ 0041aaf0 */
      lVar10 = FUN_00825c04(&local_1a0,0x23,0);
      if (lVar10 != -1) {
        FUN_00825f70(&local_1a0,lVar10,0xffffffffffffffff);
      }
      FUN_0041b144(&local_180,&local_1a0);
      if (((ulong)local_1a0 & 1) != 0) {
        free(local_190);
      }
      uStack_198 = uStack_178;
      local_1a0 = local_180;
      local_190 = local_170[0];
      uVar3 = (ulong)local_180 >> 1 & 0x7f;
      if (((ulong)local_180 & 1) != 0) {
        uVar3 = uStack_178;
      }
      if (uVar3 == 0) {
        iVar8 = 2;
        bVar6 = bVar5;
      }
      else {
        if (uVar3 == 3) {
          ppuVar1 = (undefined **)((ulong)&local_1a0 | 1);
          if (((ulong)local_180 & 1) != 0) {
            ppuVar1 = local_170[0];
          }
          bVar6 = (bool)((*(short *)ppuVar1 != 0x6e65 || *(char *)((long)ppuVar1 + 2) != 'd') &
                        bVar5);
joined_r0x0041a8dc:
          if (!bVar6) {
            iVar8 = 2;
            bVar6 = false;
            goto LAB_0041a75c;
          }
        }
        else {
          bVar6 = bVar5;
          if (uVar3 != 4) goto joined_r0x0041a8dc;
          iVar8 = 2;
          ppuVar1 = (undefined **)((ulong)&local_1a0 | 1);
          if (((ulong)local_180 & 1) != 0) {
            ppuVar1 = local_170[0];
          }
          bVar6 = (bool)(*(int *)ppuVar1 == 0x73726163 | bVar5);
          if ((*(int *)ppuVar1 == 0x73726163) || (!bVar5)) goto LAB_0041a75c;
        }
                    /* try { // try from 0041a8e0 to 0051a8e7 has its CatchHandler @ 0041aad0 */
        FUN_00414664(&local_180,&local_1a0,8);
                    /* try { // try from 0041a8f0 to 0051a8f7 has its CatchHandler @ 0041aacc */
        local_1c0 = 0;
        uStack_1b8 = 0;
        local_1b0 = (void *)0x0;
                    /* try { // try from 0041a904 to 0051a90b has its CatchHandler @ 0041aad0 */
        plVar9 = (long *)FUN_003b5840(&local_180,&local_1c0,0x2c);
                    /* try { // try from 0041a90c to 0051a92f has its CatchHandler @ 0041a778 */
        if ((*(byte *)((long)plVar9 + *(long *)(*plVar9 + -0x18) + 0x20) & 5) == 0) {
          FUN_0041b144(&local_1d8,&local_1c0);
                    /* try { // try from 0041a930 to 0051a937 has its CatchHandler @ 0041aad8 */
          if ((local_1c0 & 1) != 0) {
            free(local_1b0);
          }
          uStack_1b8 = uStack_1d0;
          local_1c0 = local_1d8;
                    /* try { // try from 0041a944 to 0051a94b has its CatchHandler @ 0041aacc */
                    /* try { // try from 0041a94c to 0051a96f has its CatchHandler @ 0041a778 */
          uVar3 = local_1d8 >> 1 & 0x7f;
          if ((local_1d8 & 1) != 0) {
            uVar3 = uStack_1d0;
          }
          local_1b0 = local_1c8;
          if (uVar3 - 10 < 0xfffffffffffffff7) goto LAB_0041a96c;
          uVar11 = 0;
          pvVar2 = (void *)((ulong)&local_1c0 | 1);
          if ((local_1d8 & 1) != 0) {
            pvVar2 = local_1c8;
          }
          do {
            if ((0x3f < (ulong)*(byte *)((long)pvVar2 + uVar11)) ||
               ((1L << ((ulong)*(byte *)((long)pvVar2 + uVar11) & 0x3f) & 0x3ff000000000000U) == 0))
            goto LAB_0041a96c;
            uVar11 = uVar11 + 1;
          } while (uVar3 != uVar11);
          iVar8 = FUN_00826b10(&local_1c0,0,10);
          if (iVar8 != param_2) goto LAB_0041a96c;
                    /* try { // try from 0041aa14 to 0051aa17 has its CatchHandler @ 0041aab8 */
          plVar9 = (long *)FUN_003b5840(&local_180,&local_1c0,0x2c);
                    /* try { // try from 0041aa4c to 0051aa53 has its CatchHandler @ 0041aad0 */
                    /* try { // try from 0041aa64 to 0051aa67 has its CatchHandler @ 0041aaa4 */
          if ((((*(byte *)((long)plVar9 + *(long *)(*plVar9 + -0x18) + 0x20) & 5) == 0) &&
              (plVar9 = (long *)FUN_003b5840(&local_180,&local_1c0,0x2c),
              (*(byte *)((long)plVar9 + *(long *)(*plVar9 + -0x18) + 0x20) & 5) == 0)) &&
             (plVar9 = (long *)FUN_003b5840(&local_180,&local_1c0,0x2c),
             (*(byte *)((long)plVar9 + *(long *)(*plVar9 + -0x18) + 0x20) & 5) == 0)) {
                    /* try { // try from 0041aa9c to 0051aaa3 has its CatchHandler @ 0041aacc */
            FUN_0041b144(&local_1d8,&local_1c0);
                    /* catch() { ... } // from try @ 0041aa64 with catch @ 0041aaa4
                       try { // try from 0041aaa4 to 0051ab2f has its CatchHandler @ 0041a778 */
            if ((*param_3 & 1) != 0) {
              free((void *)param_3[2]);
            }
                    /* catch() { ... } // from try @ 0041aa14 with catch @ 0041aab8 */
            param_3[1] = uStack_1d0;
            *param_3 = local_1d8;
                    /* catch() { ... } // from try @ 0041a8f0 with catch @ 0041aacc
                       catch() { ... } // from try @ 0041a944 with catch @ 0041aacc
                       catch() { ... } // from try @ 0041aa9c with catch @ 0041aacc */
            uVar3 = (ulong)(byte)((byte)*param_3 >> 1);
                    /* catch() { ... } // from try @ 0041a8e0 with catch @ 0041aad0
                       catch() { ... } // from try @ 0041a904 with catch @ 0041aad0
                       catch() { ... } // from try @ 0041aa4c with catch @ 0041aad0 */
                    /* catch() { ... } // from try @ 0041a970 with catch @ 0041aad4 */
            if (((byte)*param_3 & 1) != 0) {
              uVar3 = param_3[1];
            }
                    /* catch() { ... } // from try @ 0041a930 with catch @ 0041aad8 */
            param_3[2] = (ulong)local_1c8;
            iVar8 = 1;
            local_1fc = uVar3 != 0;
          }
          else {
            local_1fc = 0;
            iVar8 = 1;
          }
        }
        else {
LAB_0041a96c:
          iVar8 = 2;
        }
                    /* try { // try from 0041a970 to 0051a977 has its CatchHandler @ 0041aad4 */
        if ((local_1c0 & 1) != 0) {
          free(local_1b0);
        }
        appuStack_108[0] = &PTR_FUN_00879b50;
        local_170[0] = &PTR_FUN_008798b8;
        local_180 = &PTR_FUN_00879b28;
        ppuVar1 = &PTR_FUN_008798b8;
        if ((local_130 & 1) != 0) {
          free(local_120);
          ppuVar1 = local_170[0];
        }
        local_170[0] = ppuVar1;
        FUN_008298e4(local_170);
        FUN_00829bcc(&local_180,&PTR_PTR_00879b68);
        thunk_FUN_00829674(appuStack_108);
        bVar6 = bVar5;
      }
LAB_0041a75c:
      bVar5 = bVar6;
    } while (iVar8 == 2);
    if (((ulong)local_1a0 & 1) != 0) {
                    /* catch() { ... } // from try @ 0041a7b4 with catch @ 0041ab08 */
      free(local_190);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_70) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 0041ab30 to 0051ac0b has its CatchHandler @ 0041ab30
                       catch() { ... } // from try @ 0041ab30 with catch @ 0041ab30
                       catch() { ... } // from try @ 0041ac1c with catch @ 0041ab30 */
  return local_1fc & 1;
}


/* ELF VA 0x0031abd4 | FUN_0041abd4 */

void FUN_0041abd4(void)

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
                    /* try { // try from 0041ac0c to 0051ac1b has its CatchHandler @ 0041ac40 */
  uStack_58 = 0xac037a298cfc5ea8;
  local_60 = 0xac107a3796e548a8;
  uStack_48 = 0xa8037a21d6f552e8;
  uStack_50 = 0xbb137504d6a114e3;
  uStack_38 = 0x1b7223d6e154f3;
  local_40 = 0xe705796b94fe58a8;
  uStack_31 = 0x9114f4ac;
                    /* try { // try from 0041ac1c to 0051ac5b has its CatchHandler @ 0041ab30 */
                    /* catch() { ... } // from try @ 0041aca8 with catch @ 0041ac5c */
  if (((DAT_00955af8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955af8), iVar2 != 0)) {
    FUN_0041acc0(&DAT_00955f70,&local_60);
    __cxa_atexit(FUN_0041ae68,&DAT_00955f70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955af8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0041ac0c with catch @ 0041ac40 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0031acc0 | FUN_0041acc0 */

void FUN_0041acc0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x33] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 0041aca4 with catch @ 0041ace0 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 0041ad44 with catch @ 0041acf8 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0041ad40 to 0051ad43 has its CatchHandler @ 0041ad7c */
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0041ad44 to 0051ad93 has its CatchHandler @ 0041acf8 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 0041ad40 with catch @ 0041ad7c */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 0041adec with catch @ 0041ad94 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* try { // try from 0041ade0 to 0051adeb has its CatchHandler @ 0041ae18 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 0041adec to 0051ae2f has its CatchHandler @ 0041ad94 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 0041ade0 with catch @ 0041ae18 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch() { ... } // from try @ 0041ae7c with catch @ 0041ae30 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  return;
}


/* ELF VA 0x0031ae68 | FUN_0041ae68 */

void FUN_0041ae68(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
                    /* try { // try from 0041ae78 to 0051ae7b has its CatchHandler @ 0041aeb4 */
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 0041ae7c to 0051aecb has its CatchHandler @ 0041ae30 */
  return;
}


/* ELF VA 0x0031ae80 | FUN_0041ae80 */

void FUN_0041ae80(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0041ae78 with catch @ 0041aeb4 */
  if (((DAT_00955b10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955b10), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0041af24 with catch @ 0041aecc */
    DAT_00955ec0 = 0x35d54f8216086eca;
    DAT_00955ec8 = 0x16562d9;
    __cxa_atexit(FUN_0041af5c,&DAT_00955ec0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955b10);
    return;
  }
  return;
}


/* ELF VA 0x0031af08 | FUN_0041af08 */

void FUN_0041af08(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* try { // try from 0041af18 to 0051af23 has its CatchHandler @ 0041af50 */
                    /* try { // try from 0041af24 to 0051af67 has its CatchHandler @ 0041aecc */
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 1;
                    /* catch() { ... } // from try @ 0041af18 with catch @ 0041af50 */
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x65;
    *param_1 = *param_1 ^ 0x57fb21ed7b6501a9;
  }
  return;
}


/* ELF VA 0x0031af5c | FUN_0041af5c */

void FUN_0041af5c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 0041afc0 with catch @ 0041af68 */
  return;
}


/* ELF VA 0x0031af6c | FUN_0041af6c */

void FUN_0041af6c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbf0afdd6ba43c634;
  local_40 = 0xb306a58abe5bc439;
  local_30 = 0xa538;
  if (((DAT_00955b28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955b28), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0041afb4 with catch @ 0041afec */
    FUN_0041b04c(&DAT_00955eef,&local_40);
                    /* catch() { ... } // from try @ 0041b038 with catch @ 0041b004
                       catch() { ... } // from try @ 0041b070 with catch @ 0041b004 */
    __cxa_atexit(FUN_0041b0ec,&DAT_00955eef,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955b28);
  }
                    /* try { // try from 0041afb4 to 0051afbf has its CatchHandler @ 0041afec */
                    /* try { // try from 0041afc0 to 0051b003 has its CatchHandler @ 0041af68 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0031b04c | FUN_0041b04c */

void FUN_0041b04c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0041b068 to 0051b06f has its CatchHandler @ 0041b070 */
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 0041b030 with catch @ 0041b070
                       catch() { ... } // from try @ 0041b068 with catch @ 0041b070
                       try { // try from 0041b070 to 0051b08f has its CatchHandler @ 0041b004 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0041b120 with catch @ 0041b090 */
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


/* ELF VA 0x0031b0ec | FUN_0041b0ec */

void FUN_0041b0ec(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0031b0fc | FUN_0041b0fc */

void FUN_0041b0fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
                    /* try { // try from 0041b110 to 0051b11f has its CatchHandler @ 0041b144 */
                    /* try { // try from 0041b120 to 0051b16f has its CatchHandler @ 0041b090 */
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x5d;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xa5;
    param_1[1] = param_1[1] ^ 0xdb63d3a5df2fa55d;
    *param_1 = *param_1 ^ 0xdb63d3a5df2fa55d;
  }
  return;
}


/* ELF VA 0x0031b144 | FUN_0041b144 */

void FUN_0041b144(long *param_1,byte *param_2)

{
  ulong uVar1;
  byte *pbVar2;
  ulong __n;
  long lVar3;
  void *__dest;
  ulong uVar4;
  ulong uVar5;
  
  uVar1 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar1 = (ulong)(*param_2 >> 1);
  }
  if (uVar1 != 0) {
    uVar5 = 0;
    do {
      if ((0x3f < (ulong)pbVar2[uVar5]) ||
         ((1L << ((ulong)pbVar2[uVar5] & 0x3f) & 0x100002200U) == 0)) {
        uVar4 = uVar1;
        if (uVar5 != 0xffffffffffffffff) goto LAB_0041b1c4;
        break;
      }
      uVar5 = uVar5 + 1;
    } while (uVar1 != uVar5);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
LAB_0041b1c4:
  if (uVar4 != 0) {
    lVar3 = uVar4 - 1;
    uVar4 = uVar4 - 1;
    if ((0x3f < (ulong)pbVar2[lVar3]) || ((1L << ((ulong)pbVar2[lVar3] & 0x3f) & 0x100002200U) == 0)
       ) goto LAB_0041b20c;
    goto LAB_0041b1c4;
  }
  uVar4 = 0xffffffffffffffff;
LAB_0041b20c:
  __n = uVar1 - uVar5;
  if (uVar1 < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4a70(param_1);
  }
  if ((uVar4 - uVar5) + 1 <= __n) {
    __n = (uVar4 - uVar5) + 1;
  }
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(param_1);
  }
  if (__n < 0x17) {
    __dest = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0041b27c;
  }
  else {
    __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
    param_1[1] = __n;
    param_1[2] = (long)__dest;
    *param_1 = (__n | 0xf) + 2;
  }
  memmove(__dest,pbVar2 + uVar5,__n);
LAB_0041b27c:
  *(undefined1 *)((long)__dest + __n) = 0;
  return;
}


/* ELF VA 0x0031b2a8 | FUN_0041b2a8 */

void FUN_0041b2a8(void)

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
                    /* catch() { ... } // from try @ 0041b36c with catch @ 0041b2d8 */
  uStack_68 = 0x48418d7713ad9bce;
  local_70 = 0xe4c36df7f3cb99fc;
  uStack_58 = 0x2923e017e3380f3a;
  uStack_60 = 0x49d339e2e3330f05;
  uStack_48 = 0xfa7;
  local_50 = 0x2423e817775d6657;
  uStack_3e = 0xdfa9fc9734e9b0e8;
  uStack_46 = 0xf09b38b1e33f;
  uStack_40 = 0xb3e4;
  if (((DAT_00955b40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955b40), iVar2 != 0)) {
    FUN_0041b390(&DAT_00955fa8,&local_70);
    __cxa_atexit(FUN_0041b570,&DAT_00955fa8,&PTR_LOOP_008764b0);
                    /* try { // try from 0041b35c to 0051b36b has its CatchHandler @ 0041b390 */
    FUN_00850a04(&DAT_00955b40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0031b390 | FUN_0041b390 */

void FUN_0041b390(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0041b558 with catch @ 0041b4cc */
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
                    /* try { // try from 0041b548 to 0051b557 has its CatchHandler @ 0041b584 */
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* try { // try from 0041b558 to 0051b5af has its CatchHandler @ 0041b4cc */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  return;
}


/* ELF VA 0x0031b570 | FUN_0041b570 */

void FUN_0041b570(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x32) = 0;
  *(undefined8 *)((long)param_1 + 0x2a) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 0041b548 with catch @ 0041b584 */
  return;
}


/* ELF VA 0x0031b588 | FUN_0041b588 */

void FUN_0041b588(void)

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
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xf5c1d79063c8738b;
  local_60 = 0x1330e39166c87d8b;
  uStack_48 = 0xf485326f927caf38;
  uStack_50 = 0xf8893e37ce78b73a;
  uStack_38 = 0xf291396f8f76ae36;
  local_40 = 0xfe827bf631a1137b;
  local_30 = 0xc375;
  uStack_78 = 0x41628a6154c95e8b;
  local_80 = 0xecd16b71d15f8520;
  uStack_68 = 0x1130e491c19512da;
  uStack_70 = 0x405f8bfa31a913ef;
  if (((DAT_00955b58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955b58), iVar2 != 0)) {
    FUN_0041b678(&DAT_009562c0,&local_80);
    __cxa_atexit(FUN_0041b918,&DAT_009562c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955b58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0031b678 | FUN_0041b678 */

void FUN_0041b678(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x52] = 1;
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
                    /* catch() { ... } // from try @ 0041b89c with catch @ 0041b80c */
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
                    /* try { // try from 0041b88c to 0051b89b has its CatchHandler @ 0041b8c0 */
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
                    /* try { // try from 0041b89c to 0051b8eb has its CatchHandler @ 0041b80c */
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
                    /* catch() { ... } // from try @ 0041b88c with catch @ 0041b8c0 */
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
  return;
}


/* ELF VA 0x0031b918 | FUN_0041b918 */

void FUN_0041b918(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 10) = 0;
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


/* ELF VA 0x0031b934 | FUN_0041b934 */

undefined4 FUN_0041b934(long param_1,long param_2)

{
  undefined4 uVar1;
  
  if (*(long *)(param_1 + 0x2f0) == param_2) {
    return 0;
  }
  if (*(long *)(param_1 + 0x2f8) == param_2) {
    return 1;
  }
  if (*(long *)(param_1 + 0x300) == param_2) {
    return 2;
  }
  if (*(long *)(param_1 + 0x308) == param_2) {
    return 3;
  }
  if (*(long *)(param_1 + 0x310) == param_2) {
    return 4;
  }
  if (*(long *)(param_1 + 0x318) == param_2) {
    return 5;
  }
  if (*(long *)(param_1 + 800) == param_2) {
    return 6;
  }
  if (*(long *)(param_1 + 0x328) == param_2) {
    return 7;
  }
  uVar1 = 8;
  if (*(long *)(param_1 + 0x330) != param_2) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* ELF VA 0x0031b9ec | FUN_0041b9ec */

uint FUN_0041b9ec(uint param_1)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 local_40;
  ulong local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0041ba98 with catch @ 0041ba04 */
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_0041c8d8();
  if ((uVar3 & 1) == 0) {
    local_40 = 0;
    local_30 = 0;
    local_38 = (ulong)param_1;
    FUN_003fb334(&local_40,8);
    FUN_003fb404(0);
    uVar3 = FUN_0041c8d8(param_1);
    if ((uVar3 & 1) == 0) {
      FUN_003fb404(1);
      uVar2 = FUN_0041c8d8(param_1);
                    /* try { // try from 0041ba88 to 0051ba97 has its CatchHandler @ 0041babc */
      if (*(long *)(lVar1 + 0x28) != local_28) goto LAB_0041ba90;
      goto LAB_0041ba58;
    }
  }
  uVar2 = 1;
  if (*(long *)(lVar1 + 0x28) != local_28) {
LAB_0041ba90:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_0041ba58:
  return uVar2 & 1;
}


/* ELF VA 0x0031ba94 | FUN_0041ba94 */

void FUN_0041ba94(undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 long *param_5,long param_6)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined4 uVar4;
  
                    /* try { // try from 0041ba98 to 0051bae7 has its CatchHandler @ 0041ba04 */
  lVar2 = param_5[7];
  *(int *)(param_6 + 0xe) = (int)param_5[8];
  *(long *)(param_6 + 6) = lVar2;
                    /* catch() { ... } // from try @ 0041ba88 with catch @ 0041babc */
  *(int *)(param_6 + 0x18) = (int)param_5[0x73];
  *(short *)(param_6 + 0x16) = (short)param_5[0x5d];
  lVar2 = param_5[0x31];
  lVar3 = param_5[0x30];
  *(undefined1 *)(param_6 + 0x2f4) = 1;
  *(int *)(param_6 + 0x2f0) = (int)lVar2;
  *(long *)(param_6 + 0x2e8) = lVar3;
  uVar4 = *(undefined4 *)((long)param_5 + 0x194);
  uVar1 = *(undefined8 *)((long)param_5 + 0x18c);
  *(undefined1 *)(param_6 + 0x304) = 1;
  *(undefined4 *)(param_6 + 0x300) = uVar4;
  *(undefined8 *)(param_6 + 0x2f8) = uVar1;
  uVar4 = (**(code **)(*param_5 + 0x128))();
  *(undefined4 *)(param_6 + 0x2d4) = uVar4;
  *(undefined4 *)(param_6 + 0x2d8) = param_2;
  *(undefined4 *)(param_6 + 0x2dc) = param_3;
  *(undefined4 *)(param_6 + 0x2e0) = param_4;
  *(undefined1 *)(param_6 + 0x2e4) = 1;
  return;
}


/* ELF VA 0x0031bb28 | FUN_0041bb28 */

void FUN_0041bb28(undefined8 *param_1,undefined4 param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (((DAT_00955bc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955bc8), iVar1 != 0)) {
    FUN_0041cc18();
    DAT_00955bc0 = FUN_0040907c(&DAT_00955dc0);
    FUN_00850a04(&DAT_00955bc8);
  }
  lVar3 = DAT_0095fff0;
  lVar2 = FUN_007a715c(DAT_00955bc0);
  lVar3 = (*(code *)(lVar2 + lVar3))();
  if (lVar3 != 0) {
    if (((DAT_00955be0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955be0), iVar1 != 0)) {
      FUN_0041cc9c();
      DAT_00955bd8 = FUN_0041cd20(&DAT_00955dd0);
      FUN_00850a04(&DAT_00955be0);
    }
    lVar2 = DAT_0095fff0;
    lVar4 = FUN_007a715c(DAT_00955bd8);
    (*(code *)(lVar4 + lVar2))(lVar3,param_2);
  }
  lVar3 = DAT_0095fff0;
  if (((DAT_00955ca0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955ca0), iVar1 != 0)) {
    FUN_0041d2f8();
    DAT_00955c98 = FUN_003394a8(&DAT_00955e90);
    FUN_00850a04(&DAT_00955ca0);
  }
  lVar2 = FUN_007a715c(DAT_00955c98);
  lVar3 = *(long *)(lVar2 + lVar3);
  if (lVar3 != 0) {
    if (((DAT_00955bf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955bf8), iVar1 != 0)) {
      FUN_0041cd64();
      DAT_00955bf0 = FUN_0035e2d4(&DAT_00955e50);
      FUN_00850a04(&DAT_00955bf8);
    }
    lVar2 = DAT_0095fff0;
                    /* catch() { ... } // from try @ 0041bc84 with catch @ 0041bbf8 */
    lVar4 = FUN_007a715c(DAT_00955bf0);
    (*(code *)(lVar4 + lVar2))(lVar3,param_1);
  }
  if (((DAT_00955c10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955c10), iVar1 != 0)) {
    FUN_0041cdf0();
    DAT_00955c08 = FUN_0041ce7c(&DAT_00955e60);
    FUN_00850a04(&DAT_00955c10);
  }
  lVar3 = DAT_0095fff0;
  lVar2 = FUN_007a715c(DAT_00955c08);
  uVar5 = (*(code *)(lVar2 + lVar3))();
  if (((DAT_00955c28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955c28), iVar1 != 0)) {
    FUN_0041ced4();
    DAT_00955c20 = FUN_0041cf58(&DAT_00955de0);
    FUN_00850a04(&DAT_00955c28);
  }
  lVar3 = DAT_0095fff0;
  lVar2 = FUN_007a715c(DAT_00955c20);
  (*(code *)(lVar2 + lVar3))(uVar5,param_2,param_3);
  lVar3 = param_3[0x13];
                    /* try { // try from 0041bc74 to 0051bc83 has its CatchHandler @ 0041bcb0 */
  if (((DAT_00955c40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955c40), iVar1 != 0)) {
    FUN_0041cfa0();
    DAT_00955c38 = FUN_0041d024(&DAT_00955df0);
    FUN_00850a04(&DAT_00955c40);
  }
  lVar2 = DAT_0095fff0;
                    /* try { // try from 0041bc84 to 0051bcdb has its CatchHandler @ 0041bbf8 */
  lVar4 = FUN_007a715c(DAT_00955c38);
  (*(code *)(lVar4 + lVar2))(param_3);
  lVar2 = *param_3;
  (**(code **)(lVar2 + 0x40))(param_3);
  *param_1 = 0;
                    /* catch() { ... } // from try @ 0041bc74 with catch @ 0041bcb0 */
  (**(code **)(lVar2 + 0x10))(param_3);
  lVar3 = FUN_0041c9e0((int)lVar3);
  if (lVar3 != 0) {
                    /* catch() { ... } // from try @ 0041bf3c with catch @ 0041beac */
    if (((DAT_00955c58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955c58), iVar1 != 0)) {
      FUN_0041d068();
      DAT_00955c50 = FUN_0041d0ec(&DAT_00955e00);
      FUN_00850a04(&DAT_00955c58);
    }
    lVar2 = DAT_0095fff0;
    lVar4 = FUN_007a715c(DAT_00955c50);
                    /* WARNING: Could not recover jumptable at 0x0041bd0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(lVar4 + lVar2))(lVar3);
    return;
  }
  return;
}


/* ELF VA 0x0031bfa4 | FUN_0041bfa4 */

undefined8 FUN_0041bfa4(void)

{
  int iVar1;
  
  if (((DAT_00955c70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955c70), iVar1 != 0)) {
    FUN_0041d134();
    DAT_00955c68 = FUN_0041d1c0(&DAT_00955e70);
    FUN_00850a04(&DAT_00955c70);
    return DAT_00955c68;
  }
  return DAT_00955c68;
}


/* ELF VA 0x0031c040 | FUN_0041c040 */

undefined8 FUN_0041c040(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0041c110 with catch @ 0041c084 */
  if (((DAT_00955c88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955c88), iVar1 != 0)) {
    FUN_0041d214();
    DAT_00955c80 = FUN_0041d2a0(&DAT_00955e80);
    FUN_00850a04(&DAT_00955c88);
    return DAT_00955c80;
  }
  return DAT_00955c80;
}


/* ELF VA 0x0031c0dc | FUN_0041c0dc */

undefined8 FUN_0041c0dc(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar1 = DAT_0095fff0;
                    /* try { // try from 0041c100 to 0051c10f has its CatchHandler @ 0041c13c */
  if (((DAT_00955ca0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955ca0), iVar2 != 0)) {
    FUN_0041d2f8();
                    /* catch() { ... } // from try @ 0041c100 with catch @ 0041c13c */
    DAT_00955c98 = FUN_003394a8(&DAT_00955e90);
    FUN_00850a04(&DAT_00955ca0);
  }
                    /* try { // try from 0041c110 to 0051c167 has its CatchHandler @ 0041c084 */
  lVar3 = FUN_007a715c(DAT_00955c98);
  return *(undefined8 *)(lVar3 + lVar1);
}


/* ELF VA 0x0031c178 | FUN_0041c178 */

undefined8 FUN_0041c178(void)

{
  int iVar1;
  
  if (((DAT_00955cb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955cb8), iVar1 != 0)) {
    FUN_0041d384();
    DAT_00955cb0 = FUN_0041d410(&DAT_00955ea0);
    FUN_00850a04(&DAT_00955cb8);
    return DAT_00955cb0;
  }
  return DAT_00955cb0;
}


/* ELF VA 0x0031c214 | FUN_0041c214 */

undefined8 FUN_0041c214(void)

{
  int iVar1;
  
  if (((DAT_00955cd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955cd0), iVar1 != 0)) {
    FUN_0041d464();
    DAT_00955cc8 = FUN_0041d4f0(&DAT_00955eb0);
    FUN_00850a04(&DAT_00955cd0);
    return DAT_00955cc8;
  }
  return DAT_00955cc8;
}


/* ELF VA 0x0031c2b0 | FUN_0041c2b0 */

/* WARNING: Removing unreachable block (ram,0x0041c6b0) */

long * FUN_0041c2b0(ushort *param_1)

{
  bool bVar1;
  ushort uVar2;
  void *pvVar3;
  float fVar4;
  long *plVar5;
  void *pvVar6;
  uint uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  long *plVar15;
  ulong unaff_x20;
  ulong uVar16;
  undefined2 uVar17;
  undefined8 uVar18;
  
  uVar10 = DAT_00955f28;
  uVar2 = *param_1;
  uVar16 = (ulong)uVar2;
  if (DAT_00955f28 != 0) {
    uVar18 = CONCAT17(POPCOUNT((char)(DAT_00955f28 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(DAT_00955f28 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(DAT_00955f28 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(DAT_00955f28 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(DAT_00955f28 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(DAT_00955f28 >>
                                                                                  0x10)),
                                                                   CONCAT11(POPCOUNT((char)(
                                                  DAT_00955f28 >> 8)),POPCOUNT((char)DAT_00955f28)))
                                                  )))));
    uVar17 = NEON_uaddlv(uVar18,1);
    uVar12 = CONCAT62((int6)((ulong)uVar18 >> 0x10),uVar17) & 0xffffffff;
    if (uVar12 < 2) {
      unaff_x20 = (int)DAT_00955f28 - 1 & uVar16;
    }
    else {
      unaff_x20 = uVar16;
      if (DAT_00955f28 <= uVar16) {
        uVar9 = 0;
        if (DAT_00955f28 != 0) {
          uVar9 = uVar16 / DAT_00955f28;
        }
        unaff_x20 = uVar16 - uVar9 * DAT_00955f28;
      }
    }
    puVar11 = *(undefined8 **)((long)DAT_00955f20 + unaff_x20 * 8);
    if ((puVar11 != (undefined8 *)0x0) && (plVar15 = (long *)*puVar11, plVar15 != (long *)0x0)) {
      if (uVar12 < 2) {
        do {
          if (plVar15[1] == uVar16) {
            if (*(ushort *)(plVar15 + 2) == uVar2) goto LAB_0041c73c;
          }
          else if ((plVar15[1] & DAT_00955f28 - 1) != unaff_x20) break;
          plVar15 = (long *)*plVar15;
        } while (plVar15 != (long *)0x0);
      }
      else {
        do {
          uVar12 = plVar15[1];
          if (uVar12 == uVar16) {
            if (*(ushort *)(plVar15 + 2) == uVar2) goto LAB_0041c73c;
          }
          else {
            if (DAT_00955f28 <= uVar12) {
              uVar9 = 0;
              if (DAT_00955f28 != 0) {
                uVar9 = uVar12 / DAT_00955f28;
              }
              uVar12 = uVar12 - uVar9 * DAT_00955f28;
            }
            if (uVar12 != unaff_x20) break;
          }
          plVar15 = (long *)*plVar15;
        } while (plVar15 != (long *)0x0);
      }
    }
  }
  plVar15 = (long *)FUN_0086ab34(0x28);
  fVar4 = DAT_00955f40;
  uVar12 = DAT_00955f38;
  *plVar15 = 0;
  plVar15[1] = uVar16;
  *(ushort *)(plVar15 + 2) = uVar2;
  plVar15[3] = 0;
  plVar15[4] = 0;
  if ((uVar10 == 0) || (fVar4 * (float)uVar10 < (float)(uVar12 + 1))) {
                    /* catch() { ... } // from try @ 0041c498 with catch @ 0041c404 */
    uVar7 = 0;
    if (2 < uVar10) {
      uVar7 = (uint)((uVar10 & uVar10 - 1) == 0);
    }
    uVar9 = uVar10 << 1 | (ulong)(uVar7 ^ 1);
    uVar12 = (ulong)((float)(uVar12 + 1) / fVar4);
    if (uVar9 <= uVar12) {
      uVar9 = uVar12;
    }
    if (uVar9 - 1 == 0) {
      uVar9 = 2;
    }
    else if ((uVar9 & uVar9 - 1) != 0) {
      uVar9 = FUN_00824cb0(uVar9);
      uVar10 = DAT_00955f28;
    }
    if (uVar10 < uVar9) {
LAB_0041c460:
      if (uVar9 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1818();
      }
      pvVar6 = (void *)FUN_0086ab34(uVar9 << 3);
      pvVar3 = DAT_00955f20;
      bVar1 = DAT_00955f20 != (void *)0x0;
      DAT_00955f20 = pvVar6;
      if (bVar1) {
        free(pvVar3);
      }
      uVar10 = 0;
                    /* try { // try from 0041c488 to 0051c497 has its CatchHandler @ 0041c4bc */
      DAT_00955f28 = uVar9;
      do {
        *(undefined8 *)((long)DAT_00955f20 + uVar10 * 8) = 0;
        plVar8 = DAT_00955f30;
        uVar10 = uVar10 + 1;
                    /* try { // try from 0041c498 to 0051c4e7 has its CatchHandler @ 0041c404 */
      } while (uVar9 != uVar10);
      if (DAT_00955f30 != (long *)0x0) {
        uVar12 = uVar9 - 1;
        uVar10 = DAT_00955f30[1];
        if ((uVar9 & uVar12) != 0) {
          if (uVar9 <= uVar10) {
            uVar12 = 0;
            if (uVar9 != 0) {
              uVar12 = uVar10 / uVar9;
            }
            uVar10 = uVar10 - uVar12 * uVar9;
          }
          *(long ***)((long)DAT_00955f20 + uVar10 * 8) = &DAT_00955f30;
          plVar5 = (long *)*plVar8;
joined_r0x0041c5bc:
          plVar13 = plVar5;
          if (plVar13 != (long *)0x0) {
            do {
              uVar12 = plVar13[1];
              if (uVar9 <= uVar12) {
                uVar14 = 0;
                if (uVar9 != 0) {
                  uVar14 = uVar12 / uVar9;
                }
                uVar12 = uVar12 - uVar14 * uVar9;
              }
              if (uVar12 != uVar10) {
                if (*(long *)((long)DAT_00955f20 + uVar12 * 8) == 0) goto code_r0x0041c628;
                *plVar8 = *plVar13;
                *plVar13 = **(long **)((long)DAT_00955f20 + uVar12 * 8);
                **(undefined8 **)((long)DAT_00955f20 + uVar12 * 8) = plVar13;
                plVar13 = plVar8;
              }
              plVar8 = plVar13;
              plVar13 = (long *)*plVar8;
              if (plVar13 == (long *)0x0) break;
            } while( true );
          }
          goto LAB_0041c63c;
        }
                    /* catch() { ... } // from try @ 0041c488 with catch @ 0041c4bc */
        uVar10 = uVar10 & uVar12;
        *(long ***)((long)DAT_00955f20 + uVar10 * 8) = &DAT_00955f30;
        plVar5 = (long *)*plVar8;
        while (plVar13 = plVar5, plVar13 != (long *)0x0) {
          uVar14 = plVar13[1] & uVar12;
          if (uVar14 != uVar10) {
            if (*(long *)((long)DAT_00955f20 + uVar14 * 8) == 0) {
              *(long **)((long)DAT_00955f20 + uVar14 * 8) = plVar8;
              uVar10 = uVar14;
            }
            else {
              *plVar8 = *plVar13;
              *plVar13 = **(long **)((long)DAT_00955f20 + uVar14 * 8);
              **(undefined8 **)((long)DAT_00955f20 + uVar14 * 8) = plVar13;
              plVar13 = plVar8;
            }
          }
          plVar8 = plVar13;
          plVar5 = (long *)*plVar13;
        }
      }
LAB_0041c63c:
      uVar10 = uVar9 & uVar9 - 1;
joined_r0x0041c6c0:
      if (uVar10 != 0) {
        if (uVar9 <= uVar16) {
          uVar10 = 0;
          if (uVar9 != 0) {
            uVar10 = uVar16 / uVar9;
          }
          uVar16 = uVar16 - uVar10 * uVar9;
        }
        plVar8 = *(long **)((long)DAT_00955f20 + uVar16 * 8);
        unaff_x20 = uVar16;
        goto joined_r0x0041c664;
      }
    }
    else {
      uVar12 = uVar10;
      if (uVar10 <= uVar9) {
LAB_0041c6b8:
        uVar10 = uVar12 & uVar12 - 1;
        uVar9 = uVar12;
        goto joined_r0x0041c6c0;
      }
      uVar12 = (ulong)((float)DAT_00955f38 / DAT_00955f40);
      if ((uVar10 < 3) ||
         (uVar18 = CONCAT17(POPCOUNT((char)(uVar10 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar10 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar10 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar10 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar10 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar10 >>
                                                                                        0x10)),
                                                                         CONCAT11(POPCOUNT((char)(
                                                  uVar10 >> 8)),POPCOUNT((char)uVar10)))))))),
         uVar17 = NEON_uaddlv(uVar18,1),
         1 < (CONCAT62((int6)((ulong)uVar18 >> 0x10),uVar17) & 0xffffffff))) {
        uVar12 = FUN_00824cb0();
      }
      else if (1 < uVar12) {
        uVar12 = 1L << (-LZCOUNT(uVar12 - 1) & 0x3fU);
      }
      pvVar3 = DAT_00955f20;
      if (uVar9 <= uVar12) {
        uVar9 = uVar12;
      }
      uVar12 = DAT_00955f28;
      if (uVar10 <= uVar9) goto LAB_0041c6b8;
      if (uVar9 != 0) goto LAB_0041c460;
      DAT_00955f20 = (void *)0x0;
      if (pvVar3 != (void *)0x0) {
        free(pvVar3);
      }
      uVar9 = 0;
      DAT_00955f28 = 0;
    }
    unaff_x20 = (int)uVar9 - 1 & uVar16;
    plVar8 = *(long **)((long)DAT_00955f20 + unaff_x20 * 8);
    if (plVar8 != (long *)0x0) goto LAB_0041c668;
LAB_0041c6d8:
    pvVar3 = DAT_00955f20;
    plVar8 = plVar15;
    *plVar15 = (long)DAT_00955f30;
    DAT_00955f30 = plVar8;
                    /* catch() { ... } // from try @ 0041c780 with catch @ 0041c6ec */
    *(long ***)((long)pvVar3 + unaff_x20 * 8) = &DAT_00955f30;
    if (*plVar15 == 0) goto LAB_0041c72c;
    uVar10 = *(ulong *)(*plVar15 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar10 = uVar10 & uVar9 - 1;
    }
    else if (uVar9 <= uVar10) {
      uVar16 = 0;
      if (uVar9 != 0) {
        uVar16 = uVar10 / uVar9;
      }
      uVar10 = uVar10 - uVar16 * uVar9;
    }
    plVar8 = (long *)((long)DAT_00955f20 + uVar10 * 8);
  }
  else {
    plVar8 = *(long **)((long)DAT_00955f20 + unaff_x20 * 8);
    uVar9 = uVar10;
joined_r0x0041c664:
    if (plVar8 == (long *)0x0) goto LAB_0041c6d8;
LAB_0041c668:
    *plVar15 = *plVar8;
  }
  *plVar8 = (long)plVar15;
LAB_0041c72c:
  DAT_00955f38 = DAT_00955f38 + 1;
LAB_0041c73c:
  return plVar15 + 3;
code_r0x0041c628:
  *(long **)((long)DAT_00955f20 + uVar12 * 8) = plVar8;
  plVar5 = (long *)*plVar13;
  uVar10 = uVar12;
  plVar8 = plVar13;
  goto joined_r0x0041c5bc;
}


/* ELF VA 0x0031c774 | FUN_0041c774 */

void FUN_0041c774(void)

{
  int iVar1;
  
                    /* try { // try from 0041c780 to 0051c7d7 has its CatchHandler @ 0041c6ec */
                    /* catch() { ... } // from try @ 0041c770 with catch @ 0041c7ac */
  if (((DAT_00955b70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955b70), iVar1 != 0)) {
    DAT_00955d98 = 0x19b;
    DAT_00955d90 = 0x5725831aff77dbab;
    __cxa_atexit(FUN_00407b20,&DAT_00955d90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955b70);
    return;
  }
  return;
}


/* ELF VA 0x0031c7f8 | FUN_0041c7f8 */

void FUN_0041c7f8(void)

{
  int iVar1;
  
  if (((DAT_00955b88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955b88), iVar1 != 0)) {
    DAT_00955e4a = 1;
    DAT_00955e40 = 0x4512e442ebdaa7a3;
    DAT_00955e48 = 0xdfa3;
    __cxa_atexit(FUN_0041c8c8,&DAT_00955e40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955b88);
    return;
  }
  return;
}


/* ELF VA 0x0031c884 | FUN_0041c884 */

void FUN_0041c884(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x93;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xdf;
    *param_1 = *param_1 ^ 0x7d27a173ddebdf93;
  }
  return;
}


/* ELF VA 0x0031c8c8 | FUN_0041c8c8 */

void FUN_0041c8c8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0031c8d8 | FUN_0041c8d8 */

void FUN_0041c8d8(undefined4 param_1)

{
  long lVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined4 local_3c;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_3c = param_1;
  if (((DAT_00955b98 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00955b98), iVar3 != 0)) {
    FUN_0041cac8();
    DAT_00955b90 = FUN_0041cb4c(&DAT_00955da0);
    FUN_00850a04(&DAT_00955b98);
  }
  lVar5 = DAT_0095fff0;
  lVar4 = FUN_007a715c(DAT_00955b90);
  lVar5 = (*(code *)(lVar4 + lVar5))(&local_3c);
  bVar2 = false;
  if ((lVar5 != 0) && (lVar5 = FUN_0041c9e0(param_1), bVar2 = false, lVar5 != 0)) {
    bVar2 = *(char *)(lVar5 + 0x48) == '\x01';
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar2);
}


/* ELF VA 0x0031c9e0 | FUN_0041c9e0 */

void FUN_0041c9e0(uint param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  undefined8 local_40;
  ulong local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_40 = 0;
  local_30 = 0;
  local_38 = (ulong)param_1;
  if (((DAT_00955bb0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00955bb0), iVar3 != 0)) {
    FUN_0041cb94();
    DAT_00955ba8 = FUN_002fbfe4(&DAT_00955db0);
                    /* catch() { ... } // from try @ 0041cb20 with catch @ 0041ca94 */
    FUN_00850a04(&DAT_00955bb0);
  }
  lVar2 = DAT_0095fff0;
  lVar4 = FUN_007a715c(DAT_00955ba8);
  (*(code *)(lVar4 + lVar2))(&local_40);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0031cac8 | FUN_0041cac8 */

void FUN_0041cac8(void)

{
  int iVar1;
  
  if (((DAT_00955ba0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955ba0), iVar1 != 0)) {
                    /* try { // try from 0041cb10 to 0051cb1f has its CatchHandler @ 0041cb4c */
                    /* try { // try from 0041cb20 to 0051cb77 has its CatchHandler @ 0041ca94 */
    DAT_00955da8 = 0x15b;
    DAT_00955da0 = 0x5cc3973843bda16b;
    __cxa_atexit(FUN_0041cb84,&DAT_00955da0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955ba0);
    return;
  }
  return;
}


/* ELF VA 0x0031cb4c | FUN_0041cb4c */

void FUN_0041cb4c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5b;
    *param_1 = *param_1 ^ 0x1ff1a10b71ffd95b;
  }
  return;
}


/* ELF VA 0x0031cb84 | FUN_0041cb84 */

void FUN_0041cb84(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0031cb94 | FUN_0041cb94 */

void FUN_0041cb94(void)

{
  int iVar1;
  
  if (((DAT_00955bb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955bb8), iVar1 != 0)) {
    DAT_00955db8 = 0x1cd;
    DAT_00955db0 = 0x2b86418c3e8133fd;
    __cxa_atexit(FUN_002fc01c,&DAT_00955db0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955bb8);
    return;
  }
  return;
}


/* ELF VA 0x0031cc18 | FUN_0041cc18 */

void FUN_0041cc18(void)

{
  int iVar1;
  
  if (((DAT_00955bd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955bd0), iVar1 != 0)) {
    DAT_00955dc8 = 0x1d1;
    DAT_00955dc0 = 0xeb0802f62b3425e1;
    __cxa_atexit(FUN_004090b4,&DAT_00955dc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955bd0);
    return;
  }
  return;
}


/* ELF VA 0x0031cc9c | FUN_0041cc9c */

void FUN_0041cc9c(void)

{
  int iVar1;
  
  if (((DAT_00955be8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955be8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0041cd70 with catch @ 0041cce0 */
    DAT_00955dd8 = 0x19f;
    DAT_00955dd0 = 0x6b669da5e45ea1af;
    __cxa_atexit(FUN_0041cd54,&DAT_00955dd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955be8);
    return;
  }
  return;
}


/* ELF VA 0x0031cd20 | FUN_0041cd20 */

void FUN_0041cd20(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9f;
    *param_1 = *param_1 ^ 0x5b23df97a11fd99f;
  }
  return;
}


/* ELF VA 0x0031cd54 | FUN_0041cd54 */

void FUN_0041cd54(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* try { // try from 0041cd60 to 0051cd6f has its CatchHandler @ 0041cd94 */
  return;
}


/* ELF VA 0x0031cd64 | FUN_0041cd64 */

void FUN_0041cd64(void)

{
  int iVar1;
  
                    /* try { // try from 0041cd70 to 0051cdbf has its CatchHandler @ 0041cce0 */
                    /* catch() { ... } // from try @ 0041cd60 with catch @ 0041cd94 */
  if (((DAT_00955c00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955c00), iVar1 != 0)) {
    DAT_00955e5a = 1;
    DAT_00955e50 = 0x74637b9a72ea0bf7;
    DAT_00955e58 = 0x73f7;
    __cxa_atexit(FUN_0035e318,&DAT_00955e50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955c00);
    return;
  }
  return;
}


/* ELF VA 0x0031cdf0 | FUN_0041cdf0 */

void FUN_0041cdf0(void)

{
  int iVar1;
  
  if (((DAT_00955c18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955c18), iVar1 != 0)) {
    DAT_00955e6a = 1;
    DAT_00955e60 = 0x73f396c4f4423353;
    DAT_00955e68 = 0x4b53;
    __cxa_atexit(FUN_0041cec4,&DAT_00955e60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955c18);
    return;
  }
  return;
}


/* ELF VA 0x0031ce7c | FUN_0041ce7c */

void FUN_0041ce7c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 99;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x4b;
    *param_1 = *param_1 ^ 0x35c1a781c1734b63;
  }
  return;
}


/* ELF VA 0x0031cec4 | FUN_0041cec4 */

void FUN_0041cec4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0031ced4 | FUN_0041ced4 */

void FUN_0041ced4(void)

{
  int iVar1;
  
  if (((DAT_00955c30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955c30), iVar1 != 0)) {
    DAT_00955de8 = 0x153;
    DAT_00955de0 = 0x237f912c309fb363;
    __cxa_atexit(FUN_0041cf90,&DAT_00955de0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955c30);
    return;
  }
                    /* catch() { ... } // from try @ 0041cf80 with catch @ 0041cef4 */
  return;
}


/* ELF VA 0x0031cf58 | FUN_0041cf58 */

void FUN_0041cf58(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* try { // try from 0041cf70 to 0051cf7f has its CatchHandler @ 0041cfac */
    *(undefined1 *)((long)param_1 + 9) = 0;
                    /* try { // try from 0041cf80 to 0051cfd7 has its CatchHandler @ 0041cef4 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x53;
    *param_1 = *param_1 ^ 0x1b4bd31f01ddcb53;
  }
  return;
}


/* ELF VA 0x0031cf90 | FUN_0041cf90 */

void FUN_0041cf90(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0031cfa0 | FUN_0041cfa0 */

void FUN_0041cfa0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0041cf70 with catch @ 0041cfac */
  if (((DAT_00955c48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955c48), iVar1 != 0)) {
    DAT_00955df8 = 0x1c1;
    DAT_00955df0 = 0xc9f819e21eafdff1;
    __cxa_atexit(FUN_0041d058,&DAT_00955df0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955c48);
    return;
  }
  return;
}


/* ELF VA 0x0031d024 | FUN_0041d024 */

void FUN_0041d024(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc1;
    *param_1 = *param_1 ^ 0xf9cd29a35feda7c1;
  }
  return;
}


/* ELF VA 0x0031d058 | FUN_0041d058 */

void FUN_0041d058(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0031d068 | FUN_0041d068 */

void FUN_0041d068(void)

{
  int iVar1;
  
  if (((DAT_00955c60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955c60), iVar1 != 0)) {
    DAT_00955e08 = 0x1a3;
    DAT_00955e00 = 0x884fbb8d3ccd2393;
    __cxa_atexit(FUN_0041d124,&DAT_00955e00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955c60);
    return;
  }
  return;
}


/* ELF VA 0x0031d0ec | FUN_0041d0ec */

void FUN_0041d0ec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa3;
    *param_1 = *param_1 ^ 0xcb7d8bc9058f5ba3;
  }
  return;
}


/* ELF VA 0x0031d124 | FUN_0041d124 */

void FUN_0041d124(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0031d134 | FUN_0041d134 */

void FUN_0041d134(void)

{
  int iVar1;
  
  if (((DAT_00955c78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955c78), iVar1 != 0)) {
    DAT_00955e7a = 1;
    DAT_00955e70 = 0xfe6cb483d0c205c9;
    DAT_00955e78 = 0x7dcd;
    __cxa_atexit(FUN_0041d204,&DAT_00955e70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955c78);
    return;
  }
  return;
}


/* ELF VA 0x0031d1c0 | FUN_0041d1c0 */

void FUN_0041d1c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x7d;
    *param_1 = *param_1 ^ 0xcd2ff1c7e5f37df9;
  }
  return;
}


/* ELF VA 0x0031d204 | FUN_0041d204 */

void FUN_0041d204(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0031d214 | FUN_0041d214 */

void FUN_0041d214(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0041d2c8 with catch @ 0041d244 */
  if (((DAT_00955c90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955c90), iVar1 != 0)) {
    DAT_00955e8a = 1;
    DAT_00955e80 = 0x2aa6e3596947549;
    DAT_00955e88 = 0xd4d;
    __cxa_atexit(FUN_0041d2e8,&DAT_00955e80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955c90);
    return;
  }
  return;
}


/* ELF VA 0x0031d2a0 | FUN_0041d2a0 */

void FUN_0041d2a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 0041d2b8 to 0051d2c7 has its CatchHandler @ 0041d2f4 */
                    /* try { // try from 0041d2c8 to 0051d31f has its CatchHandler @ 0041d244 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x79;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd;
    *param_1 = *param_1 ^ 0x31e92b71a3a50d79;
  }
  return;
}


/* ELF VA 0x0031d2e8 | FUN_0041d2e8 */

void FUN_0041d2e8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 0041d2b8 with catch @ 0041d2f4 */
  return;
}


/* ELF VA 0x0031d2f8 | FUN_0041d2f8 */

void FUN_0041d2f8(void)

{
  int iVar1;
  
  if (((DAT_00955ca8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955ca8), iVar1 != 0)) {
    DAT_00955e9a = 1;
    DAT_00955e90 = 0x66c9cee0bb8e158f;
    DAT_00955e98 = 0x6d8f;
    __cxa_atexit(FUN_003394ec,&DAT_00955e90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955ca8);
    return;
  }
  return;
}


/* ELF VA 0x0031d384 | FUN_0041d384 */

void FUN_0041d384(void)

{
  int iVar1;
  
  if (((DAT_00955cc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955cc0), iVar1 != 0)) {
    DAT_00955eaa = 1;
    DAT_00955ea0 = 0x4f4ad6d28030e189;
    DAT_00955ea8 = 0x99fa;
    __cxa_atexit(FUN_0041d454,&DAT_00955ea0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955cc0);
    return;
  }
  return;
}


/* ELF VA 0x0031d410 | FUN_0041d410 */

void FUN_0041d410(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x99;
    *param_1 = *param_1 ^ 0x9799397b50199b9;
  }
  return;
}


/* ELF VA 0x0031d454 | FUN_0041d454 */

void FUN_0041d454(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0031d464 | FUN_0041d464 */

void FUN_0041d464(void)

{
  int iVar1;
  
  if (((DAT_00955cd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955cd8), iVar1 != 0)) {
    DAT_00955eba = 1;
    DAT_00955eb0 = 0x48f4f706a4ba8175;
    DAT_00955eb8 = 0xf97d;
    __cxa_atexit(FUN_0041d534,&DAT_00955eb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955cd8);
    return;
  }
  return;
}


/* ELF VA 0x0031d4f0 | FUN_0041d4f0 */

void FUN_0041d4f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x45;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf9;
    *param_1 = *param_1 ^ 0x79c3b345918bf945;
  }
  return;
}


/* ELF VA 0x0031d534 | FUN_0041d534 */

void FUN_0041d534(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0031d544 | FUN_0041d544 */

void FUN_0041d544(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    if ((*(byte *)(__ptr + 3) & 1) != 0) {
      free((void *)__ptr[5]);
    }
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


/* ELF VA 0x0031d5c0 | FUN_0041d5c0 */

void FUN_0041d5c0(undefined1 *param_1,byte *param_2,long *param_3,uint param_4,uint param_5)

{
  ulong uVar1;
  byte bVar2;
  long lVar3;
  long *plVar4;
  long **pplVar5;
  long lVar6;
  byte *local_1a0;
  byte *pbStack_198;
  long local_190 [4];
  long *local_170 [2];
  long local_160 [4];
  long *local_140;
  void *local_f0;
  void *local_e8;
  byte local_d8;
  void *local_c8;
  long local_90 [4];
  long *local_70 [3];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  bVar2 = *param_2;
  uVar1 = *(ulong *)(param_2 + 8);
  local_1a0 = *(byte **)(param_2 + 0x10);
  plVar4 = (long *)param_3[4];
  *param_1 = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  if ((bVar2 & 1) == 0) {
    local_1a0 = param_2 + 1;
    uVar1 = (ulong)(bVar2 >> 1);
  }
  pbStack_198 = local_1a0 + uVar1;
  if (plVar4 == (long *)0x0) {
    local_170[0] = (long *)0x0;
LAB_0041d654:
    pplVar5 = local_70;
LAB_0041d69c:
    *pplVar5 = (long *)0x0;
  }
  else {
    if (plVar4 == param_3) {
      local_170[0] = local_190;
      (**(code **)(*param_3 + 0x18))(param_3,local_190);
    }
    else {
      local_170[0] = (long *)(**(code **)(*plVar4 + 0x10))();
                    /* try { // try from 0041d63c to 0051d737 has its CatchHandler @ 0041d63c
                       catch() { ... } // from try @ 0041d63c with catch @ 0041d63c
                       catch() { ... } // from try @ 0041d73c with catch @ 0041d63c */
    }
    if (local_170[0] == (long *)0x0) goto LAB_0041d654;
    if (local_170[0] != local_190) {
      pplVar5 = local_170;
      local_70[0] = local_170[0];
      goto LAB_0041d69c;
    }
    local_70[0] = local_90;
    (**(code **)(local_190[0] + 0x18))(local_190,local_90);
  }
  FUN_0041e308(local_160,&local_1a0,local_90,param_4 & 1,param_5 & 1);
  if (local_70[0] == local_90) {
    lVar6 = 4;
    plVar4 = local_90;
LAB_0041d6dc:
    (**(code **)(*plVar4 + lVar6 * 8))();
  }
  else if (local_70[0] != (long *)0x0) {
    lVar6 = 5;
    plVar4 = local_70[0];
    goto LAB_0041d6dc;
  }
  FUN_0041dba0(local_160,1,param_1);
  if ((local_d8 & 1) != 0) {
    free(local_c8);
  }
  if (local_f0 != (void *)0x0) {
    local_e8 = local_f0;
    free(local_f0);
  }
  if (local_140 == local_160) {
    lVar6 = 4;
                    /* try { // try from 0041d738 to 0051d73b has its CatchHandler @ 0041d844 */
    local_140 = local_160;
LAB_0041d73c:
                    /* try { // try from 0041d73c to 0051d86b has its CatchHandler @ 0041d63c */
    (**(code **)(*local_140 + lVar6 * 8))();
  }
  else if (local_140 != (long *)0x0) {
    lVar6 = 5;
    goto LAB_0041d73c;
  }
  if (local_170[0] == local_190) {
    lVar6 = 4;
    plVar4 = local_190;
  }
  else {
    if (local_170[0] == (long *)0x0) goto LAB_0041d778;
    lVar6 = 5;
    plVar4 = local_170[0];
  }
  (**(code **)(*plVar4 + lVar6 * 8))();
LAB_0041d778:
  if (*(long *)(lVar3 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x0031d86c | FUN_0041d86c */

void FUN_0041d86c(void)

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
  uStack_38 = 0xcef118a93b34e6;
  local_40 = 0x81deb446b33a22e5;
  uStack_31 = 0x82;
  uStack_30 = 0xbdeb5ca77b22e1;
                    /* catch() { ... } // from try @ 0041d96c with catch @ 0041d8e0 */
  if (((DAT_00955cf8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955cf8), iVar2 != 0)) {
    FUN_0041d94c(&DAT_00955f02,&local_40);
    __cxa_atexit(FUN_0041da14,&DAT_00955f02,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955cf8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0031d94c | FUN_0041d94c */

void FUN_0041d94c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x17] = 1;
                    /* try { // try from 0041d95c to 0051d96b has its CatchHandler @ 0041d998 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0041d96c to 0051d9c3 has its CatchHandler @ 0041d8e0 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 0041d95c with catch @ 0041d998 */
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


/* ELF VA 0x0031da14 | FUN_0041da14 */

void FUN_0041da14(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0031da24 | FUN_0041da24 */

void FUN_0041da24(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x35;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x9b;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0xbd;
    param_1[1] = param_1[1] ^ 0xedbd9b35dd55518f;
    *param_1 = *param_1 ^ 0xedbd9b35dd55518f;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xdd55518f;
  }
  return;
}


/* ELF VA 0x0031da98 | FUN_0041da98 */

void FUN_0041da98(void)

{
  int iVar1;
  
  if (((DAT_00955d10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00955d10), iVar1 != 0)) {
    DAT_00955eee = 1;
    DAT_00955ee0 = 0xa8ca2fe0acf77cb9;
    DAT_00955ee8 = 0xaaec73e1;
    DAT_00955eec = 0x43ed;
    __cxa_atexit(FUN_0041db90,&DAT_00955ee0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955d10);
    return;
  }
  return;
}


/* ELF VA 0x0031db30 | FUN_0041db30 */

void FUN_0041db30(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
                    /* catch() { ... } // from try @ 0041dbe4 with catch @ 0041db50 */
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x43;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x83;
    *param_1 = *param_1 ^ 0xdbaf4383c59f19cf;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xc59f19cf;
  }
  return;
}


/* ELF VA 0x0031db90 | FUN_0041db90 */

void FUN_0041db90(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0031dba0 | FUN_0041dba0 */

void FUN_0041dba0(long *param_1,ulong param_2,char *param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  char cVar3;
  long lVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 local_1e8;
  char local_1e0;
  undefined8 local_1d8;
  char local_1d0;
  undefined8 local_1c8;
  byte local_1c0;
  undefined4 local_1bf;
  undefined2 local_1bb;
  void *local_1b0;
  byte local_1a8 [16];
  void *local_198;
  long local_190;
  long lStack_188;
  long local_180;
  ulong local_170;
  undefined8 uStack_168;
  void *local_160;
  undefined **local_158;
  uint local_150;
  undefined1 auStack_148 [16];
  undefined8 local_138;
  long local_130 [4];
  long *local_110;
  char *local_100;
  void *local_f8;
  void *pvStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  char local_d8;
  char local_d7;
  char local_a8;
  char local_70;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
                    /* try { // try from 0041dbd4 to 0051dbe3 has its CatchHandler @ 0041dc08 */
  plVar6 = (long *)param_1[4];
  if (plVar6 == (long *)0x0) {
    local_d7 = (char)param_1[0x19];
                    /* catch() { ... } // from try @ 0041dbd4 with catch @ 0041dc08 */
    local_d8 = '\0';
    pvStack_f0 = (void *)0x0;
    local_f8 = (void *)0x0;
    uStack_e0 = 0;
    local_e8 = 0;
    local_100 = param_3;
    FUN_004216c0(param_1,&local_100);
    if ((param_2 & 1) != 0) {
      iVar5 = FUN_0041e498(param_1 + 7);
      *(int *)(param_1 + 6) = iVar5;
      if (iVar5 != 0xf) {
        pbVar1 = (byte *)param_1[0xe];
        pbVar2 = (byte *)param_1[0xf];
        local_170 = 0;
        uStack_168 = 0;
        local_160 = (void *)0x0;
        for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
          if (*pbVar1 < 0x20) {
            local_150 = local_150 & 0xffffff00;
            local_158 = (undefined **)0x0;
            FUN_00422594(&local_158,*pbVar1,9);
            FUN_00826470(&local_170,&local_158);
          }
          else {
            FUN_0081bba8(&local_170);
          }
        }
        lStack_188 = param_1[0xc];
        local_190 = param_1[0xb];
        local_180 = param_1[0xd];
        local_1c0 = 10;
        local_1bf = 0x756c6176;
        local_1bb = 0x65;
        FUN_00421290(local_1a8,param_1,0xf,&local_1c0);
        FUN_0036ab9c(&local_158,0x65,&local_190,local_1a8,0);
        local_d8 = '\x01';
        if (local_d7 != '\0') {
          puVar7 = (undefined8 *)FUN_0086ac5c(0x28);
                    /* try { // try from 0041e068 to 0051e077 has its CatchHandler @ 0041e0a4 */
          *puVar7 = &PTR_FUN_00876570;
                    /* try { // try from 0041e078 to 0051e0cf has its CatchHandler @ 0041dfec */
          *(uint *)(puVar7 + 1) = local_150;
          FUN_00825834(puVar7 + 2,auStack_148);
          *puVar7 = &PTR_FUN_00876670;
          puVar7[4] = local_138;
                    /* catch() { ... } // from try @ 0041e068 with catch @ 0041e0a4 */
          if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(puVar7,&PTR_PTR_00876648,FUN_0036b254);
          }
          goto LAB_0041e284;
        }
        local_158 = &PTR_FUN_00876570;
        FUN_00850f64(auStack_148);
        FUN_00850e00(&local_158);
        if ((local_1a8[0] & 1) != 0) {
          free(local_198);
        }
        if ((local_1c0 & 1) != 0) {
          free(local_1b0);
        }
        if ((local_170 & 1) != 0) {
          free(local_160);
        }
      }
    }
    if (local_d8 != '\0') {
      local_1e8 = *(undefined8 *)(param_3 + 8);
      param_3[8] = '\0';
      param_3[9] = '\0';
      param_3[10] = '\0';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      *param_3 = '\t';
      FUN_00366678(&local_1e8);
    }
    if (local_f8 != (void *)0x0) {
      pvStack_f0 = local_f8;
      free(local_f8);
    }
  }
  else {
    if (plVar6 == param_1) {
      local_110 = local_130;
      (**(code **)(*param_1 + 0x18))(param_1,local_130);
    }
    else {
                    /* try { // try from 0041dbe4 to 0051dc33 has its CatchHandler @ 0041db50 */
      local_110 = (long *)(**(code **)(*plVar6 + 0x10))();
    }
    FUN_00369980(&local_100,param_3,local_130,(char)param_1[0x19]);
    if (local_110 == local_130) {
      lVar8 = 4;
                    /* catch() { ... } // from try @ 0041de64 with catch @ 0041ddd4 */
      plVar6 = local_130;
LAB_0041ddd8:
      (**(code **)(*plVar6 + lVar8 * 8))();
    }
    else if (local_110 != (long *)0x0) {
      lVar8 = 5;
      plVar6 = local_110;
      goto LAB_0041ddd8;
    }
    FUN_004202f8(param_1,&local_100);
    if ((param_2 & 1) != 0) {
      iVar5 = FUN_0041e498(param_1 + 7);
      *(int *)(param_1 + 6) = iVar5;
      if (iVar5 != 0xf) {
        pbVar1 = (byte *)param_1[0xe];
        pbVar2 = (byte *)param_1[0xf];
        local_170 = 0;
        uStack_168 = 0;
        local_160 = (void *)0x0;
        for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
          if (*pbVar1 < 0x20) {
            local_150 = local_150 & 0xffffff00;
            local_158 = (undefined **)0x0;
            FUN_00422594(&local_158,*pbVar1,9);
            FUN_00826470(&local_170,&local_158);
          }
          else {
            FUN_0081bba8(&local_170);
          }
        }
        lStack_188 = param_1[0xc];
        local_190 = param_1[0xb];
        local_180 = param_1[0xd];
        local_1c0 = 10;
        local_1bf = 0x756c6176;
        local_1bb = 0x65;
                    /* try { // try from 0041de54 to 0051de63 has its CatchHandler @ 0041de88 */
        FUN_00421290(local_1a8,param_1,0xf,&local_1c0);
                    /* try { // try from 0041de64 to 0051deb3 has its CatchHandler @ 0041ddd4 */
        FUN_0036ab9c(&local_158,0x65,&local_190,local_1a8,0);
        local_a8 = '\x01';
        if (local_70 != '\0') {
                    /* catch() { ... } // from try @ 0041e078 with catch @ 0041dfec */
          puVar7 = (undefined8 *)FUN_0086ac5c(0x28);
          *puVar7 = &PTR_FUN_00876570;
          *(uint *)(puVar7 + 1) = local_150;
          FUN_00825834(puVar7 + 2,auStack_148);
          *puVar7 = &PTR_FUN_00876670;
          puVar7[4] = local_138;
          if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(puVar7,&PTR_PTR_00876648,FUN_0036b254);
          }
          goto LAB_0041e284;
        }
                    /* catch() { ... } // from try @ 0041de54 with catch @ 0041de88 */
        local_158 = &PTR_FUN_00876570;
        FUN_00850f64(auStack_148);
        FUN_00850e00(&local_158);
        if ((local_1a8[0] & 1) != 0) {
          free(local_198);
        }
        if ((local_1c0 & 1) != 0) {
          free(local_1b0);
        }
        if ((local_170 & 1) != 0) {
          free(local_160);
        }
      }
    }
    if (local_a8 == '\0') {
      cVar3 = *param_3;
      if (cVar3 == '\t') {
        local_1d8 = *(undefined8 *)(param_3 + 8);
        *param_3 = '\0';
        param_3[8] = '\0';
        param_3[9] = '\0';
        param_3[10] = '\0';
        param_3[0xb] = '\0';
        param_3[0xc] = '\0';
        param_3[0xd] = '\0';
        param_3[0xe] = '\0';
        param_3[0xf] = '\0';
        local_1e0 = cVar3;
        FUN_00366678(&local_1d8,9);
      }
    }
    else {
      local_1d0 = *param_3;
      local_1c8 = *(undefined8 *)(param_3 + 8);
      param_3[8] = '\0';
      param_3[9] = '\0';
      param_3[10] = '\0';
      param_3[0xb] = '\0';
      param_3[0xc] = '\0';
      param_3[0xd] = '\0';
      param_3[0xe] = '\0';
      param_3[0xf] = '\0';
      *param_3 = '\t';
      FUN_00366678(&local_1c8);
    }
    FUN_0036b28c(&local_100);
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
LAB_0041e284:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0031e288 | FUN_0041e288 */

void FUN_0041e288(long *param_1)

{
  void *__ptr;
  long lVar1;
  long *plVar2;
  
  if ((*(byte *)(param_1 + 0x11) & 1) != 0) {
    free((void *)param_1[0x13]);
  }
  __ptr = (void *)param_1[0xe];
  if (__ptr != (void *)0x0) {
    param_1[0xf] = (long)__ptr;
    free(__ptr);
  }
  plVar2 = (long *)param_1[4];
  if (plVar2 == param_1) {
                    /* try { // try from 0041e2d8 to 0051e2e7 has its CatchHandler @ 0041e314 */
    lVar1 = 4;
  }
  else {
    if (plVar2 == (long *)0x0) {
      return;
    }
    lVar1 = 5;
    param_1 = plVar2;
  }
                    /* try { // try from 0041e2e8 to 0051e33f has its CatchHandler @ 0041e25c */
                    /* WARNING: Could not recover jumptable at 0x0041e2f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + lVar1 * 8))(param_1);
  return;
}


/* ELF VA 0x0031e308 | FUN_0041e308 */

void FUN_0041e308(long param_1,undefined8 *param_2,long *param_3,byte param_4,byte param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  lconv *plVar3;
  long *plVar4;
  uint uVar5;
  undefined8 uVar6;
  
                    /* catch() { ... } // from try @ 0041e2d8 with catch @ 0041e314 */
  plVar4 = (long *)param_3[4];
  if (plVar4 == (long *)0x0) {
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  else if (plVar4 == param_3) {
    *(long *)(param_1 + 0x20) = param_1;
    (**(code **)(*(long *)param_3[4] + 0x18))((long *)param_3[4],param_1);
  }
  else {
    uVar2 = (**(code **)(*plVar4 + 0x10))(plVar4);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  uVar6 = param_2[1];
  uVar2 = *param_2;
  *(byte *)(param_1 + 0x48) = param_5 & 1;
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x40) = uVar6;
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  *(undefined1 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined1 **)(param_1 + 0xa0) = &DAT_0016f83a;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  plVar3 = localeconv();
  if ((byte *)plVar3->decimal_point == (byte *)0x0) {
    uVar5 = 0x2e;
  }
  else {
    uVar5 = (uint)(byte)*plVar3->decimal_point;
  }
  *(uint *)(param_1 + 0xc0) = uVar5;
  *(byte *)(param_1 + 200) = param_4 & 1;
  uVar1 = FUN_0041e498(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}


/* ELF VA 0x0031e448 | FUN_0041e448 */

void FUN_0041e448(long param_1)

{
  void *__ptr;
  
  if ((*(byte *)(param_1 + 0x50) & 1) != 0) {
    free(*(void **)(param_1 + 0x60));
  }
  __ptr = *(void **)(param_1 + 0x38);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x40) = __ptr;
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x0031e498 | FUN_0041e498 */

undefined8 FUN_0041e498(long param_1)

{
  char cVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  long *plVar6;
  long lVar7;
  
                    /* catch() { ... } // from try @ 0041e564 with catch @ 0041e49c */
  if (*(long *)(param_1 + 0x20) == 0) {
    iVar2 = FUN_0041ff0c(param_1);
    if (iVar2 == 0xef) {
      iVar2 = FUN_0041ff0c(param_1);
      if ((iVar2 != 0xbb) || (iVar2 = FUN_0041ff0c(param_1), iVar2 != 0xbf)) {
        pcVar5 = "invalid BOM; must be 0xEF 0xBB 0xBF if given";
LAB_0041e4ec:
        *(char **)(param_1 + 0x68) = pcVar5;
        goto LAB_0041e568;
      }
    }
    else {
      plVar6 = (long *)(param_1 + 0x28);
      lVar7 = *plVar6;
                    /* try { // try from 0041e500 to 0051e50b has its CatchHandler @ 0041e588 */
      *(undefined1 *)(param_1 + 0x18) = 1;
      *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + -1;
      if (lVar7 == 0) {
        plVar6 = (long *)(param_1 + 0x30);
        lVar7 = *plVar6;
        if (lVar7 != 0) goto LAB_0041e520;
      }
      else {
LAB_0041e520:
                    /* try { // try from 0041e524 to 0051e52b has its CatchHandler @ 0041e580 */
        *plVar6 = lVar7 + -1;
      }
      if (*(int *)(param_1 + 0x14) != -1) {
                    /* try { // try from 0041e53c to 0051e563 has its CatchHandler @ 0041e59c */
        *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + -1;
      }
    }
  }
  do {
    FUN_0041e788(param_1);
    if ((*(char *)(param_1 + 0x10) == '\0') || (*(int *)(param_1 + 0x14) != 0x2f)) {
                    /* catch() { ... } // from try @ 0041e524 with catch @ 0041e580 */
                    /* catch() { ... } // from try @ 0041e500 with catch @ 0041e588 */
      uVar4 = 8;
                    /* catch() { ... } // from try @ 0041e53c with catch @ 0041e59c */
      switch(*(int *)(param_1 + 0x14)) {
      case 0x22:
        uVar4 = FUN_0041eb0c(param_1);
        return uVar4;
      case 0x2c:
                    /* catch() { ... } // from try @ 0041e69c with catch @ 0041e6d0 */
        return 0xd;
      case 0x2d:
      case 0x30:
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
      case 0x37:
      case 0x38:
      case 0x39:
        uVar4 = FUN_0041f8e4(param_1);
        return uVar4;
      case 0x3a:
        return 0xc;
      case 0x5b:
        goto code_r0x0041e570;
      case 0x5d:
        return 10;
      case 0x66:
        cVar1 = FUN_0041ff0c(param_1);
                    /* catch() { ... } // from try @ 0041e6ac with catch @ 0041e61c */
        if (((cVar1 == 'a') && (cVar1 = FUN_0041ff0c(param_1), cVar1 == 'l')) &&
           ((cVar1 = FUN_0041ff0c(param_1), cVar1 == 's' &&
            (cVar1 = FUN_0041ff0c(param_1), cVar1 == 'e')))) {
          return 2;
        }
        break;
      case 0x6e:
        cVar1 = FUN_0041ff0c(param_1);
                    /* try { // try from 0041e69c to 0051e6ab has its CatchHandler @ 0041e6d0 */
                    /* try { // try from 0041e6ac to 0051e6fb has its CatchHandler @ 0041e61c */
        if (((cVar1 == 'u') && (cVar1 = FUN_0041ff0c(param_1), cVar1 == 'l')) &&
           (cVar1 = FUN_0041ff0c(param_1), cVar1 == 'l')) {
          return 3;
        }
        break;
      case 0x74:
        cVar1 = FUN_0041ff0c(param_1);
        if (((cVar1 == 'r') && (cVar1 = FUN_0041ff0c(param_1), cVar1 == 'u')) &&
           (cVar1 = FUN_0041ff0c(param_1), cVar1 == 'e')) {
          return 1;
        }
        break;
      case 0x7b:
        return 9;
      case 0x7d:
        return 0xb;
      case -1:
      case 0:
        return 0xf;
      }
      pcVar5 = "invalid literal";
      goto LAB_0041e4ec;
    }
    uVar3 = FUN_0041e9f4(param_1);
                    /* try { // try from 0041e564 to 0051e5c3 has its CatchHandler @ 0041e49c */
  } while ((uVar3 & 1) != 0);
LAB_0041e568:
  uVar4 = 0xe;
code_r0x0041e570:
  return uVar4;
}


/* ELF VA 0x0031e788 | FUN_0041e788 */

void FUN_0041e788(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  undefined1 *__ptr;
  undefined1 *puVar15;
  undefined1 *puVar16;
  uint uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
  do {
    while( true ) {
      param_1[5] = param_1[5] + 1;
      param_1[4] = param_1[4] + 1;
      if ((char)param_1[3] == '\0') {
        pbVar1 = (byte *)*param_1;
        if (pbVar1 == (byte *)param_1[1]) {
          *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
          return;
        }
        uVar17 = (uint)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
        *(uint *)((long)param_1 + 0x14) = uVar17;
      }
      else {
        uVar17 = *(uint *)((long)param_1 + 0x14);
        *(undefined1 *)(param_1 + 3) = 0;
      }
      if (uVar17 == 0xffffffff) {
        return;
      }
      __ptr = (undefined1 *)param_1[8];
      uVar2 = (undefined1)uVar17;
      if (__ptr < (undefined1 *)param_1[9]) break;
      puVar15 = (undefined1 *)param_1[7];
      puVar16 = __ptr + -(long)puVar15;
      puVar8 = puVar16 + 1;
      if ((long)puVar8 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_003697b0(param_1 + 7);
      }
      uVar7 = param_1[9] - (long)puVar15;
      puVar11 = (undefined1 *)(uVar7 * 2);
      if (puVar11 < puVar8 || (long)puVar11 - (long)puVar8 == 0) {
        puVar11 = puVar8;
      }
                    /* try { // try from 0041e874 to 0051e87f has its CatchHandler @ 0041e8ac */
      if (0x3ffffffffffffffe < uVar7) {
        puVar11 = (undefined1 *)0x7fffffffffffffff;
      }
      if (puVar11 == (undefined1 *)0x0) {
        puVar5 = (undefined1 *)0x0;
        *puVar16 = uVar2;
        puVar8 = puVar16;
      }
      else {
                    /* try { // try from 0041e880 to 0051e8c3 has its CatchHandler @ 0041e828 */
        puVar5 = (undefined1 *)FUN_0086ab34(puVar11);
        puVar8 = puVar5 + (long)puVar16;
        *puVar8 = uVar2;
      }
                    /* catch() { ... } // from try @ 0041e874 with catch @ 0041e8ac */
      puVar4 = puVar8 + 1;
      if (__ptr != puVar15) {
                    /* catch() { ... } // from try @ 0041e91c with catch @ 0041e8c4 */
        if ((puVar16 < (undefined1 *)0x8) || ((ulong)((long)puVar15 - (long)puVar5) < 0x20)) {
LAB_0041e960:
          do {
            puVar8 = puVar8 + -1;
            __ptr = __ptr + -1;
            *puVar8 = *__ptr;
          } while (__ptr != puVar15);
        }
        else if (puVar16 < (undefined1 *)0x20) {
          puVar9 = (undefined1 *)0x0;
LAB_0041e914:
          puVar14 = (undefined8 *)(__ptr + -(long)puVar9);
          puVar13 = (undefined1 *)((ulong)puVar16 & 0xfffffffffffffff8);
                    /* try { // try from 0041e91c to 0051e95f has its CatchHandler @ 0041e8c4 */
          __ptr = __ptr + -(long)puVar13;
          puVar8 = puVar8 + -(long)puVar13;
          puVar12 = (undefined8 *)(puVar5 + ((long)puVar14 - (long)puVar15));
          lVar10 = (long)puVar9 - (long)puVar13;
          do {
            puVar14 = puVar14 + -1;
            puVar12 = puVar12 + -1;
            lVar10 = lVar10 + 8;
            *puVar12 = *puVar14;
          } while (lVar10 != 0);
                    /* catch() { ... } // from try @ 0041e910 with catch @ 0041e948 */
          if (puVar16 != puVar13) goto LAB_0041e960;
        }
        else {
          puVar9 = (undefined1 *)((ulong)puVar16 & 0xffffffffffffffe0);
          puVar14 = (undefined8 *)(__ptr + -0x10);
          puVar12 = (undefined8 *)(puVar5 + (long)puVar16 + -0x10);
          puVar13 = puVar9;
          do {
            puVar3 = puVar14 + -1;
            uVar20 = puVar14[-2];
            uVar19 = puVar14[1];
            uVar18 = *puVar14;
            puVar13 = puVar13 + -0x20;
            puVar14 = puVar14 + -4;
            puVar12[-1] = *puVar3;
            puVar12[-2] = uVar20;
            puVar12[1] = uVar19;
            *puVar12 = uVar18;
            puVar12 = puVar12 + -4;
          } while (puVar13 != (undefined1 *)0x0);
          if (puVar16 != puVar9) {
                    /* try { // try from 0041e910 to 0051e91b has its CatchHandler @ 0041e948 */
            if (((ulong)puVar16 & 0x18) == 0) {
              puVar8 = puVar8 + -(long)puVar9;
              __ptr = __ptr + -(long)puVar9;
              goto LAB_0041e960;
            }
            goto LAB_0041e914;
          }
        }
        __ptr = (undefined1 *)param_1[7];
        puVar8 = puVar5;
      }
      param_1[7] = (long)puVar8;
      param_1[8] = (long)puVar4;
      param_1[9] = (long)(puVar5 + (long)puVar11);
      if (__ptr != (undefined1 *)0x0) {
        free(__ptr);
      }
      iVar6 = *(int *)((long)param_1 + 0x14);
      param_1[8] = (long)puVar4;
      if (0xc < iVar6) goto LAB_0041e9a4;
LAB_0041e830:
      if (iVar6 != 9) {
        if (iVar6 != 10) {
          return;
        }
        param_1[5] = 0;
        param_1[6] = param_1[6] + 1;
      }
    }
    *__ptr = uVar2;
    iVar6 = *(int *)((long)param_1 + 0x14);
    param_1[8] = (long)(__ptr + 1);
                    /* catch() { ... } // from try @ 0041e880 with catch @ 0041e828 */
    if (iVar6 < 0xd) goto LAB_0041e830;
LAB_0041e9a4:
    if ((iVar6 != 0xd) && (iVar6 != 0x20)) {
      return;
    }
  } while( true );
}


/* ELF VA 0x0031e9f4 | FUN_0041e9f4 */

undefined8 FUN_0041e9f4(long param_1)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  long *plVar4;
  
  iVar1 = FUN_0041ff0c();
  if (iVar1 == 0x2a) {
    do {
      while (iVar1 = FUN_0041ff0c(param_1), iVar1 == 0x2a) {
        iVar1 = FUN_0041ff0c(param_1);
        if (iVar1 == 0x2f) {
          return 1;
        }
        lVar2 = *(long *)(param_1 + 0x28);
        *(undefined1 *)(param_1 + 0x18) = 1;
        *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + -1;
        plVar4 = (long *)(param_1 + 0x28);
        if ((lVar2 != 0) ||
           (lVar2 = *(long *)(param_1 + 0x30), plVar4 = (long *)(param_1 + 0x30), lVar2 != 0)) {
          *plVar4 = lVar2 + -1;
        }
        if (*(int *)(param_1 + 0x14) != -1) {
          *(long *)(param_1 + 0x40) = *(long *)(param_1 + 0x40) + -1;
        }
      }
    } while (1 < iVar1 + 1U);
    pcVar3 = "invalid comment; missing closing \'*/\'";
  }
  else {
    if (iVar1 == 0x2f) {
      do {
        do {
          iVar1 = FUN_0041ff0c(param_1);
        } while (0xe < iVar1 + 1U);
      } while ((0x4803U >> (ulong)(iVar1 + 1U & 0x1f) & 1) == 0);
      return 1;
    }
    pcVar3 = "invalid comment; expecting \'/\' or \'*\' after \'/\'";
  }
  *(char **)(param_1 + 0x68) = pcVar3;
  return 0;
}


/* ELF VA 0x0031eb0c | FUN_0041eb0c */

undefined8 FUN_0041eb0c(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 *puVar9;
  char *pcVar10;
  undefined1 *puVar11;
  long lVar12;
  undefined1 *puVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  byte *pbVar17;
  ulong *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  undefined1 *puVar21;
  uint uVar22;
  undefined1 *puVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  
  pbVar17 = (byte *)(param_1 + 10);
  if ((*pbVar17 & 1) == 0) {
    *(undefined2 *)(param_1 + 10) = 0;
  }
  else {
    *(undefined1 *)param_1[0xc] = 0;
    param_1[0xb] = 0;
  }
  puVar18 = (ulong *)(param_1 + 7);
  puVar19 = (undefined1 *)*puVar18;
  param_1[8] = (long)puVar19;
  uVar2 = (undefined1)*(undefined4 *)((long)param_1 + 0x14);
  if (puVar19 < (undefined1 *)param_1[9]) {
    puVar20 = puVar19 + 1;
    *puVar19 = uVar2;
  }
  else {
    uVar8 = param_1[9] - (long)puVar19;
    uVar7 = uVar8 * 2;
    if (uVar7 < 2) {
      uVar7 = 1;
    }
    if (0x3ffffffffffffffe < uVar8) {
      uVar7 = 0x7fffffffffffffff;
    }
    puVar9 = (undefined1 *)FUN_0086ab34(uVar7);
    puVar20 = puVar9 + 1;
    *puVar9 = uVar2;
    param_1[7] = (long)puVar9;
    param_1[8] = (long)puVar20;
    param_1[9] = (long)(puVar9 + uVar7);
    if (puVar19 != (undefined1 *)0x0) {
      free(puVar19);
    }
  }
  param_1[8] = (long)puVar20;
LAB_0041ec10:
  param_1[5] = param_1[5] + 1;
  param_1[4] = param_1[4] + 1;
  if ((char)param_1[3] == '\0') {
    pbVar1 = (byte *)*param_1;
    if (pbVar1 == (byte *)param_1[1]) {
      *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
code_r0x0041f6bc:
      pcVar10 = "invalid string: missing closing quote";
code_r0x0041f68c:
      param_1[0xd] = (long)pcVar10;
      return 0xe;
    }
    uVar22 = (uint)*pbVar1;
    *param_1 = (long)(pbVar1 + 1);
    *(uint *)((long)param_1 + 0x14) = uVar22;
  }
  else {
    uVar22 = *(uint *)((long)param_1 + 0x14);
    *(undefined1 *)(param_1 + 3) = 0;
  }
  if (uVar22 == 0xffffffff) goto code_r0x0041f6bc;
  puVar19 = (undefined1 *)param_1[8];
  uVar2 = (undefined1)uVar22;
  if (puVar19 < (undefined1 *)param_1[9]) {
    puVar21 = puVar19 + 1;
    *puVar19 = uVar2;
  }
  else {
    puVar20 = (undefined1 *)*puVar18;
    puVar23 = puVar19 + -(long)puVar20;
    puVar9 = puVar23 + 1;
    if ((long)puVar9 < 0) goto LAB_0041f8b4;
    uVar7 = param_1[9] - (long)puVar20;
    puVar13 = (undefined1 *)(uVar7 * 2);
    if (puVar13 < puVar9 || (long)puVar13 - (long)puVar9 == 0) {
      puVar13 = puVar9;
    }
    if (0x3ffffffffffffffe < uVar7) {
      puVar13 = (undefined1 *)0x7fffffffffffffff;
    }
    if (puVar13 == (undefined1 *)0x0) {
      puVar6 = (undefined1 *)0x0;
      *puVar23 = uVar2;
      puVar9 = puVar23;
    }
    else {
      puVar6 = (undefined1 *)FUN_0086ab34(puVar13);
      puVar9 = puVar6 + (long)puVar23;
      *puVar9 = uVar2;
    }
    puVar21 = puVar9 + 1;
    if (puVar19 != puVar20) {
      if ((puVar23 < (undefined1 *)0x8) || ((ulong)((long)puVar20 - (long)puVar6) < 0x20)) {
LAB_0041ed8c:
        do {
          puVar9 = puVar9 + -1;
          puVar19 = puVar19 + -1;
          *puVar9 = *puVar19;
        } while (puVar19 != puVar20);
      }
      else if (puVar23 < (undefined1 *)0x20) {
        puVar11 = (undefined1 *)0x0;
LAB_0041ed40:
        puVar16 = (undefined8 *)(puVar19 + -(long)puVar11);
        puVar15 = (undefined1 *)((ulong)puVar23 & 0xfffffffffffffff8);
        puVar19 = puVar19 + -(long)puVar15;
        puVar9 = puVar9 + -(long)puVar15;
        puVar14 = (undefined8 *)(puVar6 + ((long)puVar16 - (long)puVar20));
        lVar12 = (long)puVar11 - (long)puVar15;
        do {
          puVar16 = puVar16 + -1;
          puVar14 = puVar14 + -1;
          lVar12 = lVar12 + 8;
          *puVar14 = *puVar16;
        } while (lVar12 != 0);
        if (puVar23 != puVar15) goto LAB_0041ed8c;
      }
      else {
        puVar11 = (undefined1 *)((ulong)puVar23 & 0xffffffffffffffe0);
        puVar16 = (undefined8 *)(puVar19 + -0x10);
        puVar14 = (undefined8 *)(puVar6 + (long)puVar23 + -0x10);
        puVar15 = puVar11;
        do {
          puVar3 = puVar16 + -1;
          uVar26 = puVar16[-2];
          uVar25 = puVar16[1];
          uVar24 = *puVar16;
          puVar15 = puVar15 + -0x20;
          puVar16 = puVar16 + -4;
          puVar14[-1] = *puVar3;
          puVar14[-2] = uVar26;
          puVar14[1] = uVar25;
          *puVar14 = uVar24;
          puVar14 = puVar14 + -4;
        } while (puVar15 != (undefined1 *)0x0);
        if (puVar23 != puVar11) {
          if (((ulong)puVar23 & 0x18) == 0) {
            puVar9 = puVar9 + -(long)puVar11;
            puVar19 = puVar19 + -(long)puVar11;
            goto LAB_0041ed8c;
          }
          goto LAB_0041ed40;
        }
      }
      puVar19 = (undefined1 *)*puVar18;
      puVar9 = puVar6;
    }
    param_1[7] = (long)puVar9;
    param_1[8] = (long)puVar21;
    param_1[9] = (long)(puVar6 + (long)puVar13);
    if (puVar19 != (undefined1 *)0x0) {
      free(puVar19);
    }
  }
  uVar22 = *(uint *)((long)param_1 + 0x14);
  uVar7 = (ulong)uVar22;
  param_1[8] = (long)puVar21;
  if (uVar22 == 10) {
    param_1[5] = 0;
    param_1[6] = param_1[6] + 1;
    pcVar10 = "invalid string: control character U+000A (LF) must be escaped to \\u000A or \\n";
    goto code_r0x0041f68c;
  }
  pcVar10 = "invalid string: control character U+0001 (SOH) must be escaped to \\u0001";
  switch(uVar22) {
  case 0:
    pcVar10 = "invalid string: control character U+0000 (NUL) must be escaped to \\u0000";
  case 1:
    goto code_r0x0041f68c;
  case 2:
    pcVar10 = "invalid string: control character U+0002 (STX) must be escaped to \\u0002";
    goto code_r0x0041f68c;
  case 3:
    pcVar10 = "invalid string: control character U+0003 (ETX) must be escaped to \\u0003";
    goto code_r0x0041f68c;
  case 4:
    pcVar10 = "invalid string: control character U+0004 (EOT) must be escaped to \\u0004";
    goto code_r0x0041f68c;
  case 5:
    pcVar10 = "invalid string: control character U+0005 (ENQ) must be escaped to \\u0005";
    goto code_r0x0041f68c;
  case 6:
    pcVar10 = "invalid string: control character U+0006 (ACK) must be escaped to \\u0006";
    goto code_r0x0041f68c;
  case 7:
    pcVar10 = "invalid string: control character U+0007 (BEL) must be escaped to \\u0007";
    goto code_r0x0041f68c;
  case 8:
    pcVar10 = "invalid string: control character U+0008 (BS) must be escaped to \\u0008 or \\b";
    goto code_r0x0041f68c;
  case 9:
    pcVar10 = "invalid string: control character U+0009 (HT) must be escaped to \\u0009 or \\t";
    goto code_r0x0041f68c;
  case 0xb:
    pcVar10 = "invalid string: control character U+000B (VT) must be escaped to \\u000B";
    goto code_r0x0041f68c;
  case 0xc:
    pcVar10 = "invalid string: control character U+000C (FF) must be escaped to \\u000C or \\f";
    goto code_r0x0041f68c;
  case 0xd:
    pcVar10 = "invalid string: control character U+000D (CR) must be escaped to \\u000D or \\r";
    goto code_r0x0041f68c;
  case 0xe:
    pcVar10 = "invalid string: control character U+000E (SO) must be escaped to \\u000E";
    goto code_r0x0041f68c;
  case 0xf:
    pcVar10 = "invalid string: control character U+000F (SI) must be escaped to \\u000F";
    goto code_r0x0041f68c;
  case 0x10:
    pcVar10 = "invalid string: control character U+0010 (DLE) must be escaped to \\u0010";
    goto code_r0x0041f68c;
  case 0x11:
    pcVar10 = "invalid string: control character U+0011 (DC1) must be escaped to \\u0011";
    goto code_r0x0041f68c;
  case 0x12:
    pcVar10 = "invalid string: control character U+0012 (DC2) must be escaped to \\u0012";
    goto code_r0x0041f68c;
  case 0x13:
    pcVar10 = "invalid string: control character U+0013 (DC3) must be escaped to \\u0013";
    goto code_r0x0041f68c;
  case 0x14:
    pcVar10 = "invalid string: control character U+0014 (DC4) must be escaped to \\u0014";
    goto code_r0x0041f68c;
  case 0x15:
    pcVar10 = "invalid string: control character U+0015 (NAK) must be escaped to \\u0015";
    goto code_r0x0041f68c;
  case 0x16:
    pcVar10 = "invalid string: control character U+0016 (SYN) must be escaped to \\u0016";
    goto code_r0x0041f68c;
  case 0x17:
    pcVar10 = "invalid string: control character U+0017 (ETB) must be escaped to \\u0017";
    goto code_r0x0041f68c;
  case 0x18:
    pcVar10 = "invalid string: control character U+0018 (CAN) must be escaped to \\u0018";
    goto code_r0x0041f68c;
  case 0x19:
    pcVar10 = "invalid string: control character U+0019 (EM) must be escaped to \\u0019";
    goto code_r0x0041f68c;
  case 0x1a:
    pcVar10 = "invalid string: control character U+001A (SUB) must be escaped to \\u001A";
    goto code_r0x0041f68c;
  case 0x1b:
    pcVar10 = "invalid string: control character U+001B (ESC) must be escaped to \\u001B";
    goto code_r0x0041f68c;
  case 0x1c:
    pcVar10 = "invalid string: control character U+001C (FS) must be escaped to \\u001C";
    goto code_r0x0041f68c;
  case 0x1d:
    pcVar10 = "invalid string: control character U+001D (GS) must be escaped to \\u001D";
    goto code_r0x0041f68c;
  case 0x1e:
    pcVar10 = "invalid string: control character U+001E (RS) must be escaped to \\u001E";
    goto code_r0x0041f68c;
  case 0x1f:
    pcVar10 = "invalid string: control character U+001F (US) must be escaped to \\u001F";
    goto code_r0x0041f68c;
  case 0x20:
  case 0x21:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
  case 0x5b:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x66:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x74:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
  case 0x7b:
  case 0x7c:
  case 0x7d:
  case 0x7e:
  case 0x7f:
    goto code_r0x0041ec08;
  case 0x22:
    return 4;
  case 0x5c:
    iVar4 = FUN_0041ff0c(param_1);
    pcVar10 = "invalid string: forbidden character after backslash";
    if (iVar4 < 0x66) {
      if (iVar4 < 0x5c) {
        if (iVar4 == 0x22) {
          uVar7 = 0x22;
        }
        else {
          if (iVar4 != 0x2f) goto code_r0x0041f68c;
          uVar7 = 0x2f;
        }
      }
      else if (iVar4 == 0x5c) {
        uVar7 = 0x5c;
      }
      else {
        if (iVar4 != 0x62) goto code_r0x0041f68c;
        uVar7 = 8;
      }
    }
    else if (iVar4 < 0x72) {
      if (iVar4 == 0x66) {
        uVar7 = 0xc;
      }
      else {
        if (iVar4 != 0x6e) goto code_r0x0041f68c;
        uVar7 = 10;
      }
    }
    else if (iVar4 == 0x72) {
      uVar7 = 0xd;
    }
    else {
      if (iVar4 == 0x74) {
        uVar7 = 9;
        goto code_r0x0041ec08;
      }
      if (iVar4 != 0x75) goto code_r0x0041f68c;
      uVar22 = FUN_00420140(param_1);
      if (uVar22 == 0xffffffff) {
LAB_0041f8bc:
        pcVar10 = "invalid string: \'\\u\' must be followed by 4 hex digits";
        goto code_r0x0041f68c;
      }
      uVar7 = (ulong)uVar22;
      if ((uVar22 & 0xfffffc00) == 0xd800) {
        iVar4 = FUN_0041ff0c(param_1);
        if ((iVar4 == 0x5c) && (iVar4 = FUN_0041ff0c(param_1), iVar4 == 0x75)) {
          uVar5 = FUN_00420140(param_1);
          if (uVar5 == 0xffffffff) goto LAB_0041f8bc;
          if (uVar5 >> 10 == 0x37) {
            uVar7 = (ulong)(uVar5 + uVar22 * 0x400 + 0xfca02400);
            goto LAB_0041f254;
          }
        }
        pcVar10 = "invalid string: surrogate U+D800..U+DBFF must be followed by U+DC00..U+DFFF";
        goto code_r0x0041f68c;
      }
      if ((uVar22 & 0xfffffc00) == 0xdc00) {
        pcVar10 = "invalid string: surrogate U+DC00..U+DFFF must follow U+D800..U+DBFF";
        goto code_r0x0041f68c;
      }
      if (0x7f < (int)uVar22) {
        if (uVar22 < 0x800) {
          uVar5 = uVar22 >> 6 | 0xffffffc0;
        }
        else {
          if (uVar22 >> 0x10 == 0) {
            uVar5 = uVar22 >> 0xc | 0xffffffe0;
          }
          else {
LAB_0041f254:
            FUN_0081bba8(pbVar17,(uint)(uVar7 >> 0x12) | 0xfffffff0);
            uVar22 = (uint)uVar7;
            uVar5 = uVar22 >> 0xc & 0x3f | 0xffffff80;
          }
          FUN_0081bba8(pbVar17,uVar5);
          uVar5 = uVar22 >> 6 & 0x3f | 0xffffff80;
        }
        FUN_0081bba8(pbVar17,uVar5);
        uVar7 = (ulong)(uVar22 & 0x3f | 0xffffff80);
      }
    }
code_r0x0041ec08:
    FUN_0081bba8(pbVar17,uVar7);
    goto LAB_0041ec10;
  case 0xc2:
  case 0xc3:
  case 0xc4:
  case 0xc5:
  case 0xc6:
  case 199:
  case 200:
  case 0xc9:
  case 0xca:
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd1:
  case 0xd2:
  case 0xd3:
  case 0xd4:
  case 0xd5:
  case 0xd6:
  case 0xd7:
  case 0xd8:
  case 0xd9:
  case 0xda:
  case 0xdb:
  case 0xdc:
  case 0xdd:
  case 0xde:
  case 0xdf:
    FUN_0081bba8(pbVar17);
    param_1[5] = param_1[5] + 1;
    param_1[4] = param_1[4] + 1;
    if ((char)param_1[3] == '\0') {
      pbVar1 = (byte *)*param_1;
      if (pbVar1 == (byte *)param_1[1]) {
        *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
        break;
      }
      uVar22 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
      *(uint *)((long)param_1 + 0x14) = uVar22;
    }
    else {
      uVar22 = *(uint *)((long)param_1 + 0x14);
      *(undefined1 *)(param_1 + 3) = 0;
    }
    if (uVar22 == 0xffffffff) break;
    puVar19 = (undefined1 *)param_1[8];
    uVar2 = (undefined1)uVar22;
    if (puVar19 < (undefined1 *)param_1[9]) {
      puVar9 = puVar19 + 1;
      *puVar19 = uVar2;
    }
    else {
      puVar20 = (undefined1 *)*puVar18;
      puVar23 = puVar19 + -(long)puVar20;
      puVar9 = puVar23 + 1;
      if ((long)puVar9 < 0) goto LAB_0041f8b4;
      uVar7 = param_1[9] - (long)puVar20;
      puVar13 = (undefined1 *)(uVar7 * 2);
      if (puVar13 < puVar9 || (long)puVar13 - (long)puVar9 == 0) {
        puVar13 = puVar9;
      }
      if (0x3ffffffffffffffe < uVar7) {
        puVar13 = (undefined1 *)0x7fffffffffffffff;
      }
      if (puVar13 == (undefined1 *)0x0) {
        puVar21 = (undefined1 *)0x0;
        *puVar23 = uVar2;
        puVar6 = puVar23;
      }
      else {
        puVar21 = (undefined1 *)FUN_0086ab34(puVar13);
        puVar6 = puVar21 + (long)puVar23;
        *puVar6 = uVar2;
      }
      puVar9 = puVar6 + 1;
      if (puVar19 != puVar20) {
        if ((puVar23 < (undefined1 *)0x8) || ((ulong)((long)puVar20 - (long)puVar21) < 0x20)) {
LAB_0041f314:
          do {
            puVar6 = puVar6 + -1;
            puVar19 = puVar19 + -1;
            *puVar6 = *puVar19;
          } while (puVar19 != puVar20);
        }
        else if (puVar23 < (undefined1 *)0x20) {
          puVar11 = (undefined1 *)0x0;
LAB_0041f054:
          puVar16 = (undefined8 *)(puVar19 + -(long)puVar11);
          puVar15 = (undefined1 *)((ulong)puVar23 & 0xfffffffffffffff8);
          puVar19 = puVar19 + -(long)puVar15;
          puVar6 = puVar6 + -(long)puVar15;
          puVar14 = (undefined8 *)(puVar21 + ((long)puVar16 - (long)puVar20));
          lVar12 = (long)puVar11 - (long)puVar15;
          do {
            puVar16 = puVar16 + -1;
            puVar14 = puVar14 + -1;
            lVar12 = lVar12 + 8;
            *puVar14 = *puVar16;
          } while (lVar12 != 0);
          if (puVar23 != puVar15) goto LAB_0041f314;
        }
        else {
          puVar11 = (undefined1 *)((ulong)puVar23 & 0xffffffffffffffe0);
          puVar16 = (undefined8 *)(puVar19 + -0x10);
          puVar14 = (undefined8 *)(puVar21 + (long)puVar23 + -0x10);
          puVar15 = puVar11;
          do {
            puVar3 = puVar16 + -1;
            uVar26 = puVar16[-2];
            uVar25 = puVar16[1];
            uVar24 = *puVar16;
            puVar15 = puVar15 + -0x20;
            puVar16 = puVar16 + -4;
            puVar14[-1] = *puVar3;
            puVar14[-2] = uVar26;
            puVar14[1] = uVar25;
            *puVar14 = uVar24;
            puVar14 = puVar14 + -4;
          } while (puVar15 != (undefined1 *)0x0);
          if (puVar23 != puVar11) {
            if (((ulong)puVar23 & 0x18) == 0) {
              puVar6 = puVar6 + -(long)puVar11;
              puVar19 = puVar19 + -(long)puVar11;
              goto LAB_0041f314;
            }
            goto LAB_0041f054;
          }
        }
        puVar19 = (undefined1 *)*puVar18;
        puVar6 = puVar21;
      }
      param_1[7] = (long)puVar6;
      param_1[8] = (long)puVar9;
      param_1[9] = (long)(puVar21 + (long)puVar13);
      if (puVar19 != (undefined1 *)0x0) {
        free(puVar19);
      }
    }
    uVar22 = *(uint *)((long)param_1 + 0x14);
    param_1[8] = (long)puVar9;
joined_r0x0041f594:
    if (uVar22 == 10) {
LAB_0041f670:
      param_1[5] = 0;
      param_1[6] = param_1[6] + 1;
      break;
    }
    goto joined_r0x0041f1a0;
  case 0xe0:
    FUN_0081bba8(pbVar17,0xe0);
    FUN_0041ff0c(param_1);
    uVar22 = *(int *)((long)param_1 + 0x14) - 0xc0;
    goto joined_r0x0041f2b4;
  case 0xe1:
  case 0xe2:
  case 0xe3:
  case 0xe4:
  case 0xe5:
  case 0xe6:
  case 0xe7:
  case 0xe8:
  case 0xe9:
  case 0xea:
  case 0xeb:
  case 0xec:
  case 0xee:
  case 0xef:
    FUN_0081bba8(pbVar17);
    param_1[5] = param_1[5] + 1;
    param_1[4] = param_1[4] + 1;
    if ((char)param_1[3] == '\0') {
      pbVar1 = (byte *)*param_1;
      if (pbVar1 == (byte *)param_1[1]) {
        *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
        break;
      }
      uVar22 = (uint)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
      *(uint *)((long)param_1 + 0x14) = uVar22;
    }
    else {
      uVar22 = *(uint *)((long)param_1 + 0x14);
      *(undefined1 *)(param_1 + 3) = 0;
    }
    if (uVar22 != 0xffffffff) {
      puVar19 = (undefined1 *)param_1[8];
      uVar2 = (undefined1)uVar22;
      if (puVar19 < (undefined1 *)param_1[9]) {
        puVar21 = puVar19 + 1;
        *puVar19 = uVar2;
      }
      else {
        puVar20 = (undefined1 *)*puVar18;
        puVar23 = puVar19 + -(long)puVar20;
        puVar9 = puVar23 + 1;
        if ((long)puVar9 < 0) goto LAB_0041f8b4;
        uVar7 = param_1[9] - (long)puVar20;
        puVar13 = (undefined1 *)(uVar7 * 2);
        if (puVar13 < puVar9 || (long)puVar13 - (long)puVar9 == 0) {
          puVar13 = puVar9;
        }
        if (0x3ffffffffffffffe < uVar7) {
          puVar13 = (undefined1 *)0x7fffffffffffffff;
        }
        if (puVar13 == (undefined1 *)0x0) {
          puVar6 = (undefined1 *)0x0;
          *puVar23 = uVar2;
          puVar9 = puVar23;
        }
        else {
          puVar6 = (undefined1 *)FUN_0086ab34(puVar13);
          puVar9 = puVar6 + (long)puVar23;
          *puVar9 = uVar2;
        }
        puVar21 = puVar9 + 1;
        if (puVar19 != puVar20) {
          if ((puVar23 < (undefined1 *)0x8) || ((ulong)((long)puVar20 - (long)puVar6) < 0x20)) {
LAB_0041f384:
            do {
              puVar9 = puVar9 + -1;
              puVar19 = puVar19 + -1;
              *puVar9 = *puVar19;
            } while (puVar19 != puVar20);
          }
          else if (puVar23 < (undefined1 *)0x20) {
            puVar11 = (undefined1 *)0x0;
LAB_0041f0d0:
            puVar16 = (undefined8 *)(puVar19 + -(long)puVar11);
            puVar15 = (undefined1 *)((ulong)puVar23 & 0xfffffffffffffff8);
            puVar19 = puVar19 + -(long)puVar15;
            puVar9 = puVar9 + -(long)puVar15;
            puVar14 = (undefined8 *)(puVar6 + ((long)puVar16 - (long)puVar20));
            lVar12 = (long)puVar11 - (long)puVar15;
            do {
              puVar16 = puVar16 + -1;
              puVar14 = puVar14 + -1;
              lVar12 = lVar12 + 8;
              *puVar14 = *puVar16;
            } while (lVar12 != 0);
            if (puVar23 != puVar15) goto LAB_0041f384;
          }
          else {
            puVar11 = (undefined1 *)((ulong)puVar23 & 0xffffffffffffffe0);
            puVar16 = (undefined8 *)(puVar19 + -0x10);
            puVar14 = (undefined8 *)(puVar6 + (long)puVar23 + -0x10);
            puVar15 = puVar11;
            do {
              puVar3 = puVar16 + -1;
              uVar26 = puVar16[-2];
              uVar25 = puVar16[1];
              uVar24 = *puVar16;
              puVar15 = puVar15 + -0x20;
              puVar16 = puVar16 + -4;
              puVar14[-1] = *puVar3;
              puVar14[-2] = uVar26;
              puVar14[1] = uVar25;
              *puVar14 = uVar24;
              puVar14 = puVar14 + -4;
            } while (puVar15 != (undefined1 *)0x0);
            if (puVar23 != puVar11) {
              if (((ulong)puVar23 & 0x18) == 0) {
                puVar9 = puVar9 + -(long)puVar11;
                puVar19 = puVar19 + -(long)puVar11;
                goto LAB_0041f384;
              }
              goto LAB_0041f0d0;
            }
          }
          puVar19 = (undefined1 *)*puVar18;
          puVar9 = puVar6;
        }
        param_1[7] = (long)puVar9;
        param_1[8] = (long)puVar21;
        param_1[9] = (long)(puVar6 + (long)puVar13);
        if (puVar19 != (undefined1 *)0x0) {
          free(puVar19);
        }
      }
      param_1[8] = (long)puVar21;
      if (*(int *)((long)param_1 + 0x14) == 10) goto LAB_0041f670;
      if (0xffffffbf < *(int *)((long)param_1 + 0x14) - 0xc0U) {
        FUN_0081bba8(pbVar17);
        param_1[5] = param_1[5] + 1;
        param_1[4] = param_1[4] + 1;
        if ((char)param_1[3] == '\0') {
          pbVar1 = (byte *)*param_1;
          if (pbVar1 == (byte *)param_1[1]) {
            *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
            break;
          }
          uVar22 = (uint)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
          *(uint *)((long)param_1 + 0x14) = uVar22;
        }
        else {
          uVar22 = *(uint *)((long)param_1 + 0x14);
          *(undefined1 *)(param_1 + 3) = 0;
        }
        if (uVar22 != 0xffffffff) {
          puVar19 = (undefined1 *)param_1[8];
          uVar2 = (undefined1)uVar22;
          if (puVar19 < (undefined1 *)param_1[9]) {
            puVar21 = puVar19 + 1;
            *puVar19 = uVar2;
          }
          else {
            puVar20 = (undefined1 *)*puVar18;
            puVar23 = puVar19 + -(long)puVar20;
            puVar9 = puVar23 + 1;
            if ((long)puVar9 < 0) {
LAB_0041f8b4:
                    /* WARNING: Subroutine does not return */
              FUN_003697b0(puVar18);
            }
            uVar7 = param_1[9] - (long)puVar20;
            puVar13 = (undefined1 *)(uVar7 * 2);
            if (puVar13 < puVar9 || (long)puVar13 - (long)puVar9 == 0) {
              puVar13 = puVar9;
            }
            if (0x3ffffffffffffffe < uVar7) {
              puVar13 = (undefined1 *)0x7fffffffffffffff;
            }
            if (puVar13 == (undefined1 *)0x0) {
              puVar6 = (undefined1 *)0x0;
              *puVar23 = uVar2;
              puVar9 = puVar23;
            }
            else {
              puVar6 = (undefined1 *)FUN_0086ab34(puVar13);
              puVar9 = puVar6 + (long)puVar23;
              *puVar9 = uVar2;
            }
            puVar21 = puVar9 + 1;
            if (puVar19 != puVar20) {
              if ((puVar23 < (undefined1 *)0x8) || ((ulong)((long)puVar20 - (long)puVar6) < 0x20)) {
LAB_0041f558:
                do {
                  puVar9 = puVar9 + -1;
                  puVar19 = puVar19 + -1;
                  *puVar9 = *puVar19;
                } while (puVar19 != puVar20);
              }
              else if (puVar23 < (undefined1 *)0x20) {
                puVar11 = (undefined1 *)0x0;
LAB_0041f50c:
                puVar16 = (undefined8 *)(puVar19 + -(long)puVar11);
                puVar15 = (undefined1 *)((ulong)puVar23 & 0xfffffffffffffff8);
                puVar19 = puVar19 + -(long)puVar15;
                puVar9 = puVar9 + -(long)puVar15;
                puVar14 = (undefined8 *)(puVar6 + ((long)puVar16 - (long)puVar20));
                lVar12 = (long)puVar11 - (long)puVar15;
                do {
                  puVar16 = puVar16 + -1;
                  puVar14 = puVar14 + -1;
                  lVar12 = lVar12 + 8;
                  *puVar14 = *puVar16;
                } while (lVar12 != 0);
                if (puVar23 != puVar15) goto LAB_0041f558;
              }
              else {
                puVar11 = (undefined1 *)((ulong)puVar23 & 0xffffffffffffffe0);
                puVar16 = (undefined8 *)(puVar19 + -0x10);
                puVar14 = (undefined8 *)(puVar6 + (long)puVar23 + -0x10);
                puVar15 = puVar11;
                do {
                  puVar3 = puVar16 + -1;
                  uVar26 = puVar16[-2];
                  uVar25 = puVar16[1];
                  uVar24 = *puVar16;
                  puVar15 = puVar15 + -0x20;
                  puVar16 = puVar16 + -4;
                  puVar14[-1] = *puVar3;
                  puVar14[-2] = uVar26;
                  puVar14[1] = uVar25;
                  *puVar14 = uVar24;
                  puVar14 = puVar14 + -4;
                } while (puVar15 != (undefined1 *)0x0);
                if (puVar23 != puVar11) {
                  if (((ulong)puVar23 & 0x18) == 0) {
                    puVar9 = puVar9 + -(long)puVar11;
                    puVar19 = puVar19 + -(long)puVar11;
                    goto LAB_0041f558;
                  }
                  goto LAB_0041f50c;
                }
              }
              puVar19 = (undefined1 *)*puVar18;
              puVar9 = puVar6;
            }
            param_1[7] = (long)puVar9;
            param_1[8] = (long)puVar21;
            param_1[9] = (long)(puVar6 + (long)puVar13);
            if (puVar19 != (undefined1 *)0x0) {
              free(puVar19);
            }
          }
          uVar22 = *(uint *)((long)param_1 + 0x14);
          param_1[8] = (long)puVar21;
          goto joined_r0x0041f594;
        }
      }
    }
    break;
  case 0xed:
    FUN_0081bba8(pbVar17,0xed);
    FUN_0041ff0c(param_1);
    uVar22 = *(int *)((long)param_1 + 0x14) - 0xa0;
joined_r0x0041f2b4:
    if (0xffffffdf < uVar22) {
LAB_0041f184:
      FUN_0081bba8(pbVar17);
      FUN_0041ff0c(param_1);
      uVar22 = *(uint *)((long)param_1 + 0x14);
joined_r0x0041f1a0:
      uVar7 = (ulong)uVar22;
      if (0xffffffbf < uVar22 - 0xc0) goto code_r0x0041ec08;
    }
    break;
  case 0xf0:
    FUN_0081bba8(pbVar17,0xf0);
    FUN_0041ff0c(param_1);
    if (*(int *)((long)param_1 + 0x14) - 0xc0U < 0xffffffd0) break;
LAB_0041f164:
    FUN_0081bba8(pbVar17);
    FUN_0041ff0c(param_1);
    if (*(int *)((long)param_1 + 0x14) - 0xc0U < 0xffffffc0) break;
    goto LAB_0041f184;
  case 0xf1:
  case 0xf2:
  case 0xf3:
    FUN_0081bba8(pbVar17);
    FUN_0041ff0c(param_1);
    if (0xffffffbf < *(int *)((long)param_1 + 0x14) - 0xc0U) goto LAB_0041f164;
    break;
  case 0xf4:
    FUN_0081bba8(pbVar17,0xf4);
    FUN_0041ff0c(param_1);
    if (0xffffffef < *(int *)((long)param_1 + 0x14) - 0x90U) goto LAB_0041f164;
    break;
  case 0xffffffff:
    goto code_r0x0041f6bc;
  }
  pcVar10 = "invalid string: ill-formed UTF-8 byte";
  goto code_r0x0041f68c;
}


/* ELF VA 0x0031f8e4 | FUN_0041f8e4 */

void FUN_0041f8e4(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  int *piVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulong uVar11;
  ulong uVar12;
  undefined1 *puVar13;
  char *pcVar14;
  long *plVar15;
  undefined1 *puVar16;
  long lVar17;
  undefined1 *puVar18;
  undefined8 *puVar19;
  undefined1 *puVar20;
  undefined8 *puVar21;
  byte *pbVar22;
  ulong *puVar23;
  int iVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  undefined1 *puVar28;
  uint uVar29;
  double dVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  char *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  pbVar22 = (byte *)(param_1 + 10);
  if ((*pbVar22 & 1) == 0) {
    *(undefined2 *)(param_1 + 10) = 0;
  }
  else {
    *(undefined1 *)param_1[0xc] = 0;
    param_1[0xb] = 0;
  }
  puVar23 = (ulong *)(param_1 + 7);
  puVar25 = (undefined1 *)*puVar23;
  param_1[8] = (long)puVar25;
  uVar2 = (undefined1)*(undefined4 *)((long)param_1 + 0x14);
  if (puVar25 < (undefined1 *)param_1[9]) {
    puVar26 = puVar25 + 1;
    *puVar25 = uVar2;
  }
  else {
    uVar11 = param_1[9] - (long)puVar25;
    uVar12 = uVar11 * 2;
    if (uVar12 < 2) {
      uVar12 = 1;
    }
    if (0x3ffffffffffffffe < uVar11) {
      uVar12 = 0x7fffffffffffffff;
    }
    puVar13 = (undefined1 *)FUN_0086ab34(uVar12);
    puVar26 = puVar13 + 1;
    *puVar13 = uVar2;
    param_1[7] = (long)puVar13;
    param_1[8] = (long)puVar26;
    param_1[9] = (long)(puVar13 + uVar12);
    if (puVar25 != (undefined1 *)0x0) {
      free(puVar25);
    }
  }
  iVar5 = *(int *)((long)param_1 + 0x14);
  iVar24 = 5;
  param_1[8] = (long)puVar26;
  if (iVar5 - 0x31U < 9) {
    iVar24 = 5;
LAB_0041f9c4:
    uVar6 = FUN_0081bba8(pbVar22,iVar5);
    param_1[5] = param_1[5] + 1;
    param_1[4] = param_1[4] + 1;
    if ((char)param_1[3] == '\0') goto LAB_0041fa10;
LAB_0041f9fc:
    uVar29 = *(uint *)((long)param_1 + 0x14);
    *(undefined1 *)(param_1 + 3) = 0;
    if (uVar29 != 0xffffffff) {
      do {
        puVar25 = (undefined1 *)param_1[8];
        uVar2 = (undefined1)uVar29;
        if (puVar25 < (undefined1 *)param_1[9]) {
          puVar27 = puVar25 + 1;
          *puVar25 = uVar2;
        }
        else {
          puVar26 = (undefined1 *)*puVar23;
          puVar28 = puVar25 + -(long)puVar26;
          puVar13 = puVar28 + 1;
          if ((long)puVar13 < 0) {
            if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
              FUN_003697b0(puVar23);
            }
            goto LAB_0041ff04;
          }
          uVar12 = param_1[9] - (long)puVar26;
          puVar18 = (undefined1 *)(uVar12 * 2);
          if (puVar18 < puVar13 || (long)puVar18 - (long)puVar13 == 0) {
            puVar18 = puVar13;
          }
          if (0x3ffffffffffffffe < uVar12) {
            puVar18 = (undefined1 *)0x7fffffffffffffff;
          }
          if (puVar18 == (undefined1 *)0x0) {
            puVar7 = (undefined1 *)0x0;
            *puVar28 = uVar2;
            puVar13 = puVar28;
          }
          else {
            puVar7 = (undefined1 *)FUN_0086ab34(puVar18);
            puVar13 = puVar7 + (long)puVar28;
            *puVar13 = uVar2;
          }
          puVar27 = puVar13 + 1;
          if (puVar25 != puVar26) {
            if ((puVar28 < (undefined1 *)0x8) || ((ulong)((long)puVar26 - (long)puVar7) < 0x20)) {
LAB_0041fb5c:
              do {
                puVar13 = puVar13 + -1;
                puVar25 = puVar25 + -1;
                *puVar13 = *puVar25;
              } while (puVar25 != puVar26);
            }
            else if (puVar28 < (undefined1 *)0x20) {
              puVar16 = (undefined1 *)0x0;
LAB_0041fb10:
              puVar21 = (undefined8 *)(puVar25 + -(long)puVar16);
              puVar20 = (undefined1 *)((ulong)puVar28 & 0xfffffffffffffff8);
              puVar25 = puVar25 + -(long)puVar20;
              puVar13 = puVar13 + -(long)puVar20;
              puVar19 = (undefined8 *)(puVar7 + ((long)puVar21 - (long)puVar26));
              lVar17 = (long)puVar16 - (long)puVar20;
              do {
                puVar21 = puVar21 + -1;
                puVar19 = puVar19 + -1;
                lVar17 = lVar17 + 8;
                *puVar19 = *puVar21;
              } while (lVar17 != 0);
              if (puVar28 != puVar20) goto LAB_0041fb5c;
            }
            else {
              puVar16 = (undefined1 *)((ulong)puVar28 & 0xffffffffffffffe0);
              puVar21 = (undefined8 *)(puVar25 + -0x10);
              puVar19 = (undefined8 *)(puVar7 + (long)puVar28 + -0x10);
              puVar20 = puVar16;
              do {
                puVar4 = puVar21 + -1;
                uVar32 = puVar21[-2];
                uVar31 = puVar21[1];
                uVar6 = *puVar21;
                puVar20 = puVar20 + -0x20;
                puVar21 = puVar21 + -4;
                puVar19[-1] = *puVar4;
                puVar19[-2] = uVar32;
                puVar19[1] = uVar31;
                *puVar19 = uVar6;
                puVar19 = puVar19 + -4;
              } while (puVar20 != (undefined1 *)0x0);
              if (puVar28 != puVar16) {
                if (((ulong)puVar28 & 0x18) == 0) {
                  puVar13 = puVar13 + -(long)puVar16;
                  puVar25 = puVar25 + -(long)puVar16;
                  goto LAB_0041fb5c;
                }
                goto LAB_0041fb10;
              }
            }
            puVar25 = (undefined1 *)*puVar23;
            puVar13 = puVar7;
          }
          param_1[7] = (long)puVar13;
          param_1[8] = (long)puVar27;
          param_1[9] = (long)(puVar7 + (long)puVar18);
          if (puVar25 != (undefined1 *)0x0) {
            free(puVar25);
          }
        }
        iVar5 = *(int *)((long)param_1 + 0x14);
        param_1[8] = (long)puVar27;
        if (9 < iVar5 - 0x30U) {
          if (iVar5 < 0x45) {
            if (iVar5 == 10) {
              param_1[5] = 0;
              param_1[6] = param_1[6] + 1;
              break;
            }
            if (iVar5 == 0x2e) goto LAB_0041fc00;
          }
          else if ((iVar5 == 0x45) || (iVar5 == 0x65)) goto LAB_0041fd00;
          break;
        }
        uVar6 = FUN_0081bba8(pbVar22);
        param_1[5] = param_1[5] + 1;
        param_1[4] = param_1[4] + 1;
        if ((char)param_1[3] != '\0') goto LAB_0041f9fc;
LAB_0041fa10:
        pbVar1 = (byte *)*param_1;
        if (pbVar1 == (byte *)param_1[1]) {
          *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
          break;
        }
        uVar29 = (uint)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
        *(uint *)((long)param_1 + 0x14) = uVar29;
        if (uVar29 == 0xffffffff) break;
      } while( true );
    }
  }
  else {
    if (iVar5 != 0x30) {
      if (iVar5 == 0x2d) {
        FUN_0081bba8(pbVar22);
      }
      iVar5 = FUN_0041ff0c(param_1);
      if (8 < iVar5 - 0x31U) {
        if (iVar5 == 0x30) {
          iVar5 = *(int *)((long)param_1 + 0x14);
          iVar24 = 6;
          goto LAB_0041fcd4;
        }
        pcVar14 = "invalid number; expected digit after \'-\'";
        goto LAB_0041feac;
      }
      iVar5 = *(int *)((long)param_1 + 0x14);
      iVar24 = 6;
      goto LAB_0041f9c4;
    }
LAB_0041fcd4:
    FUN_0081bba8(pbVar22,iVar5);
    iVar5 = FUN_0041ff0c(param_1);
    if (iVar5 == 0x2e) {
LAB_0041fc00:
      FUN_0081bba8(pbVar22,(int)param_1[0x11]);
      iVar5 = FUN_0041ff0c(param_1);
      if (9 < iVar5 - 0x30U) {
        pcVar14 = "invalid number; expected digit after \'.\'";
        goto LAB_0041feac;
      }
      do {
        FUN_0081bba8(pbVar22,*(undefined4 *)((long)param_1 + 0x14));
        iVar5 = FUN_0041ff0c(param_1);
      } while (iVar5 - 0x30U < 10);
      if ((iVar5 == 0x65) || (iVar5 == 0x45)) goto LAB_0041fcfc;
LAB_0041fd5c:
      iVar24 = 7;
    }
    else if ((iVar5 == 0x65) || (iVar5 == 0x45)) {
LAB_0041fcfc:
      iVar5 = *(int *)((long)param_1 + 0x14);
LAB_0041fd00:
      FUN_0081bba8(pbVar22,iVar5);
      iVar5 = FUN_0041ff0c(param_1);
      if (9 < iVar5 - 0x30U) {
        if ((iVar5 == 0x2d) || (iVar5 == 0x2b)) {
          FUN_0081bba8(pbVar22,*(undefined4 *)((long)param_1 + 0x14));
          iVar5 = FUN_0041ff0c(param_1);
          if (iVar5 - 0x30U < 10) goto LAB_0041fd1c;
          pcVar14 = "invalid number; expected digit after exponent sign";
        }
        else {
          pcVar14 = "invalid number; expected \'+\', \'-\', or digit after exponent";
        }
LAB_0041feac:
        param_1[0xd] = (long)pcVar14;
        uVar6 = 0xe;
        goto LAB_0041feb4;
      }
LAB_0041fd1c:
      FUN_0081bba8(pbVar22,*(undefined4 *)((long)param_1 + 0x14));
      iVar5 = FUN_0041ff0c(param_1);
      while (iVar5 - 0x30U < 10) {
        FUN_0081bba8(pbVar22,*(undefined4 *)((long)param_1 + 0x14));
        iVar5 = FUN_0041ff0c(param_1);
      }
      goto LAB_0041fd5c;
    }
  }
  plVar15 = param_1 + 5;
  lVar17 = *plVar15;
  *(undefined1 *)(param_1 + 3) = 1;
  param_1[4] = param_1[4] + -1;
  if (lVar17 == 0) {
    plVar15 = param_1 + 6;
    lVar17 = *plVar15;
    if (lVar17 != 0) goto LAB_0041fd8c;
  }
  else {
LAB_0041fd8c:
    *plVar15 = lVar17 + -1;
  }
  if (*(int *)((long)param_1 + 0x14) != -1) {
    param_1[8] = param_1[8] + -1;
  }
  local_70 = (char *)0x0;
  piVar8 = (int *)__errno();
  *piVar8 = 0;
  if (iVar24 == 6) {
    pcVar14 = (char *)((long)param_1 + 0x51);
    if ((*(byte *)(param_1 + 10) & 1) != 0) {
      pcVar14 = (char *)param_1[0xc];
    }
    lVar10 = strtoll(pcVar14,&local_70,10);
    if (*piVar8 == 0) {
      param_1[0xe] = lVar10;
      uVar6 = 6;
      goto LAB_0041feb4;
    }
  }
  else if (iVar24 == 5) {
    pcVar14 = (char *)((long)param_1 + 0x51);
    if ((*(byte *)(param_1 + 10) & 1) != 0) {
      pcVar14 = (char *)param_1[0xc];
    }
    uVar9 = strtoull(pcVar14,&local_70,10);
    if (*piVar8 == 0) {
      param_1[0xf] = uVar9;
      uVar6 = 5;
      goto LAB_0041feb4;
    }
  }
  pcVar14 = (char *)((long)param_1 + 0x51);
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    pcVar14 = (char *)param_1[0xc];
  }
  dVar30 = strtod(pcVar14,&local_70);
  uVar6 = 7;
  param_1[0x10] = (long)dVar30;
LAB_0041feb4:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_0041ff04:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


/* ELF VA 0x0031ff0c | FUN_0041ff0c */

int FUN_0041ff0c(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined1 *puVar13;
  undefined1 *__ptr;
  undefined1 *puVar14;
  undefined1 *puVar15;
  uint uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  param_1[5] = param_1[5] + 1;
  param_1[4] = param_1[4] + 1;
  if ((char)param_1[3] == '\0') {
    pbVar1 = (byte *)*param_1;
    if (pbVar1 == (byte *)param_1[1]) {
      *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
      return -1;
    }
    uVar16 = (uint)*pbVar1;
    *param_1 = (long)(pbVar1 + 1);
    *(uint *)((long)param_1 + 0x14) = uVar16;
  }
  else {
    uVar16 = *(uint *)((long)param_1 + 0x14);
    *(undefined1 *)(param_1 + 3) = 0;
  }
  if (uVar16 == 0xffffffff) {
    return -1;
  }
  __ptr = (undefined1 *)param_1[8];
  uVar2 = (undefined1)uVar16;
  if (__ptr < (undefined1 *)param_1[9]) {
    puVar13 = __ptr + 1;
    *__ptr = uVar2;
    goto LAB_004200ec;
  }
  puVar14 = (undefined1 *)param_1[7];
  puVar15 = __ptr + -(long)puVar14;
  puVar13 = puVar15 + 1;
  if ((long)puVar13 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_003697b0(param_1 + 7);
  }
  uVar5 = param_1[9] - (long)puVar14;
  puVar8 = (undefined1 *)(uVar5 * 2);
  if (puVar8 < puVar13 || (long)puVar8 - (long)puVar13 == 0) {
    puVar8 = puVar13;
  }
  if (0x3ffffffffffffffe < uVar5) {
    puVar8 = (undefined1 *)0x7fffffffffffffff;
  }
  if (puVar8 == (undefined1 *)0x0) {
    lVar4 = 0;
    puVar13 = puVar15 + 1;
    *puVar15 = uVar2;
    puVar8 = (undefined1 *)0x0;
    puVar6 = (undefined1 *)0x0;
    puVar7 = puVar15;
    if (__ptr == puVar14) goto LAB_0042002c;
LAB_0041ffc4:
    if ((puVar15 < (undefined1 *)0x8) || ((ulong)((long)puVar14 - lVar4) < 0x20)) {
LAB_004200c4:
      do {
        puVar7 = puVar7 + -1;
        __ptr = __ptr + -1;
        *puVar7 = *__ptr;
      } while (__ptr != puVar14);
    }
    else if (puVar15 < (undefined1 *)0x20) {
      puVar9 = (undefined1 *)0x0;
LAB_0042007c:
      puVar8 = (undefined1 *)((ulong)puVar15 & 0xfffffffffffffff8);
      puVar12 = (undefined8 *)(__ptr + (-8 - (long)puVar9));
      __ptr = __ptr + -(long)puVar8;
      puVar7 = puVar7 + -(long)puVar8;
      lVar10 = (long)puVar9 - (long)puVar8;
      puVar11 = (undefined8 *)((long)puVar12 + (lVar4 - (long)puVar14));
      do {
        lVar10 = lVar10 + 8;
        *puVar11 = *puVar12;
        puVar12 = puVar12 + -1;
        puVar11 = puVar11 + -1;
      } while (lVar10 != 0);
      if (puVar15 != puVar8) goto LAB_004200c4;
    }
    else {
      puVar11 = (undefined8 *)(__ptr + -0x10);
      puVar9 = (undefined1 *)((ulong)puVar15 & 0xffffffffffffffe0);
      puVar12 = (undefined8 *)((long)puVar11 + (lVar4 - (long)puVar14));
      puVar8 = puVar9;
      do {
        puVar3 = puVar11 + -1;
        uVar19 = puVar11[-2];
        uVar18 = puVar11[1];
        uVar17 = *puVar11;
        puVar8 = puVar8 + -0x20;
        puVar11 = puVar11 + -4;
        puVar12[-1] = *puVar3;
        puVar12[-2] = uVar19;
        puVar12[1] = uVar18;
        *puVar12 = uVar17;
        puVar12 = puVar12 + -4;
      } while (puVar8 != (undefined1 *)0x0);
      if (puVar15 != puVar9) {
        if (((ulong)puVar15 & 0x18) == 0) {
          puVar7 = puVar7 + -(long)puVar9;
          __ptr = __ptr + -(long)puVar9;
          goto LAB_004200c4;
        }
        goto LAB_0042007c;
      }
    }
    __ptr = (undefined1 *)param_1[7];
    param_1[7] = lVar4;
    param_1[8] = (long)puVar13;
    param_1[9] = (long)puVar6;
  }
  else {
    lVar4 = FUN_0086ab34(puVar8);
    puVar7 = puVar15 + lVar4;
    puVar8 = puVar8 + lVar4;
    puVar13 = puVar7 + 1;
    *puVar7 = uVar2;
    puVar6 = puVar8;
    if (__ptr != puVar14) goto LAB_0041ffc4;
LAB_0042002c:
    param_1[7] = (long)puVar7;
    param_1[8] = (long)puVar13;
    param_1[9] = (long)puVar8;
  }
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
LAB_004200ec:
  param_1[8] = (long)puVar13;
  if (*(int *)((long)param_1 + 0x14) == 10) {
    param_1[5] = 0;
    param_1[6] = param_1[6] + 1;
    return 10;
  }
  return *(int *)((long)param_1 + 0x14);
}


/* ELF VA 0x00320140 | FUN_00420140 */

int FUN_00420140(long param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  FUN_0041ff0c();
  iVar1 = *(int *)(param_1 + 0x14);
  uVar2 = iVar1 - 0x30;
  if (9 < uVar2) {
    if (5 < iVar1 - 0x41U) {
      if (5 < iVar1 - 0x61U) {
        return -1;
      }
      uVar2 = iVar1 - 0x57;
      FUN_0041ff0c(param_1);
      iVar1 = *(int *)(param_1 + 0x14);
      goto joined_r0x00420190;
    }
    uVar2 = iVar1 - 0x37;
  }
  FUN_0041ff0c(param_1);
  iVar1 = *(int *)(param_1 + 0x14);
joined_r0x00420190:
  uVar4 = iVar1 - 0x30;
  if (uVar4 < 10) {
    FUN_0041ff0c(param_1);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  else if (iVar1 - 0x41U < 6) {
    uVar4 = iVar1 - 0x37;
    FUN_0041ff0c(param_1);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  else {
    if (5 < iVar1 - 0x61U) {
      return -1;
    }
    uVar4 = iVar1 - 0x57;
    FUN_0041ff0c(param_1);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  uVar3 = iVar1 - 0x30;
  if (uVar3 < 10) {
    FUN_0041ff0c(param_1);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  else if (iVar1 - 0x41U < 6) {
    uVar3 = iVar1 - 0x37;
    FUN_0041ff0c(param_1);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  else {
    if (5 < iVar1 - 0x61U) {
      return -1;
    }
    uVar3 = iVar1 - 0x57;
    FUN_0041ff0c(param_1);
    iVar1 = *(int *)(param_1 + 0x14);
  }
  uVar5 = iVar1 - 0x30;
  if (9 < uVar5) {
    if (iVar1 - 0x41U < 6) {
      uVar5 = iVar1 - 0x37;
    }
    else {
      if (5 < iVar1 - 0x61U) {
        return -1;
      }
      uVar5 = iVar1 - 0x57;
    }
  }
  return uVar5 + uVar2 * 0x1000 + uVar4 * 0x100 + uVar3 * 0x10;
}


/* ELF VA 0x003202f8 | FUN_004202f8 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_004202f8(long param_1,long param_2)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  long lVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong *puVar11;
  undefined8 uVar12;
  double dVar13;
  byte local_f0;
  undefined4 local_ef;
  undefined2 local_eb;
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  void *local_b0;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  void *local_88;
  ulong local_80;
  long local_78;
  undefined **local_70;
  uint local_68;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  local_88 = (void *)0x0;
  local_80 = 0;
  local_78 = 0;
LAB_0042033c:
  iVar6 = *(int *)(param_1 + 0x30);
  if (iVar6 < 6) {
    if (iVar6 < 3) {
      if (iVar6 == 1) {
        local_70 = (undefined **)CONCAT71(local_70._1_7_,1);
        FUN_0036fa48(param_2,&local_70,0);
        goto LAB_004204c4;
      }
      if (iVar6 == 2) {
        local_70 = (undefined **)((ulong)local_70._1_7_ << 8);
        FUN_0036fa48(param_2,&local_70,0);
        goto LAB_004204c4;
      }
LAB_00420974:
      pbVar2 = *(byte **)(param_1 + 0x70);
      pbVar3 = *(byte **)(param_1 + 0x78);
      local_a0 = 0;
      uStack_98 = 0;
      local_90 = (void *)0x0;
      for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
        if (*pbVar2 < 0x20) {
          local_68 = local_68 & 0xffffff00;
          local_70 = (undefined **)0x0;
                    /* try { // try from 00420a60 to 00520a6f has its CatchHandler @ 00420a94 */
          FUN_00422594(&local_70,*pbVar2,9);
                    /* try { // try from 00420a70 to 00520abf has its CatchHandler @ 004209e0 */
          FUN_00826470(&local_a0,&local_70);
        }
        else {
          FUN_0081bba8(&local_a0);
        }
      }
      uStack_b8 = *(undefined8 *)(param_1 + 0x60);
      local_c0 = *(ulong *)(param_1 + 0x58);
      local_b0 = *(void **)(param_1 + 0x68);
      local_f0 = 10;
      local_ef = 0x756c6176;
      local_eb = 0x65;
      FUN_00421290(local_d8,param_1,0x10,&local_f0);
      FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
                    /* catch() { ... } // from try @ 00420a70 with catch @ 004209e0 */
      *(undefined1 *)(param_2 + 0x58) = 1;
      if (*(char *)(param_2 + 0x90) != '\0') {
LAB_00420f3c:
        puVar10 = (undefined8 *)FUN_0086ac5c(0x28);
        *puVar10 = &PTR_FUN_00876570;
        *(uint *)(puVar10 + 1) = local_68;
        FUN_00825834(puVar10 + 2,auStack_60);
        *puVar10 = &PTR_FUN_00876670;
        puVar10[4] = local_50;
        if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(puVar10,&PTR_PTR_00876648,FUN_0036b254);
        }
        goto LAB_004211ac;
      }
LAB_004209f0:
      local_70 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_60);
      FUN_00850e00(&local_70);
      if ((local_d8[0] & 1) != 0) {
        free(local_c8);
      }
      if ((local_f0 & 1) != 0) {
                    /* catch() { ... } // from try @ 00420a60 with catch @ 00420a94 */
        free(local_e0);
      }
      if ((local_a0 & 1) != 0) {
        free(local_90);
      }
LAB_00420a30:
      uVar8 = 0;
      goto LAB_004206b8;
    }
    if (iVar6 == 3) {
      local_70 = (undefined **)0x0;
      FUN_0036fc9c(param_2,&local_70,0);
    }
    else if (iVar6 == 4) {
      FUN_00370138(param_2,param_1 + 0x88,0);
    }
    else {
      if (iVar6 != 5) goto LAB_00420974;
      local_70 = *(undefined ***)(param_1 + 0xb0);
      FUN_003703f0(param_2,&local_70,0);
    }
  }
  else {
    if (7 < iVar6) {
      if (iVar6 < 9) {
        uVar9 = FUN_0036ccd4(param_2,0xffffffffffffffff);
        if ((uVar9 & 1) == 0) goto LAB_00420a30;
        iVar6 = FUN_0041e498(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 10) {
          uVar9 = FUN_0036d0d0(param_2);
          goto LAB_00420460;
        }
        if (local_80 == local_78 * 0x40) {
          if (-1 < (long)(local_80 + 1)) {
            if (local_80 < 0x3fffffffffffffff) {
              uVar9 = local_78 * 0x80;
              uVar1 = (local_80 & 0x3fffffffffffffc0) + 0x40;
              if (uVar9 < uVar1 || uVar9 - uVar1 == 0) {
                uVar9 = uVar1;
              }
            }
            else {
              uVar9 = 0x7fffffffffffffff;
            }
            FUN_0036c290(&local_88,uVar9);
            goto LAB_00420648;
          }
          if (*(long *)(lVar4 + 0x28) != local_48) goto LAB_004211ac;
          FUN_0036c3a0(&local_88);
LAB_00420f24:
          if (*(long *)(lVar4 + 0x28) != local_48) goto LAB_004211ac;
          FUN_0036c3a0(&local_88);
          goto LAB_00420f3c;
        }
LAB_00420648:
        uVar9 = local_80 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_88 + uVar9) =
             *(ulong *)((long)local_88 + uVar9) | 1L << (local_80 & 0x3f);
        local_80 = local_80 + 1;
        goto LAB_0042033c;
      }
      if (iVar6 == 9) {
        uVar9 = FUN_0036c3b8(param_2,0xffffffffffffffff);
        if ((uVar9 & 1) == 0) goto LAB_00420a30;
        iVar6 = FUN_0041e498(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 0xb) {
          uVar9 = FUN_0036c7b0(param_2);
LAB_00420460:
          if ((uVar9 & 1) != 0) goto LAB_004204c4;
          goto LAB_00420a30;
        }
        if (iVar6 != 4) {
          uVar9 = *(ulong *)(param_1 + 0x58);
          FUN_004211b0(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x60);
          local_c0 = *(ulong *)(param_1 + 0x58);
          local_b0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_f0,"object key");
          FUN_00421290(local_d8,param_1,4,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
                    /* catch() { ... } // from try @ 00420e94 with catch @ 00420e04 */
LAB_00420c90:
                    /* try { // try from 00420c98 to 00520ce7 has its CatchHandler @ 00420c08 */
          local_70 = &PTR_FUN_00876570;
          FUN_00850f64(auStack_60);
          FUN_00850e00(&local_70);
          bVar5 = local_d8[0] & 1;
          local_d8[0] = local_f0;
          if (bVar5 != 0) {
                    /* catch() { ... } // from try @ 00420c88 with catch @ 00420cbc */
            free(local_c8);
            local_d8[0] = local_f0;
          }
joined_r0x00420d80:
          if ((local_d8[0] & 1) != 0) {
            free(local_e0);
          }
          if ((local_a0 & 1) != 0) {
            free(local_90);
          }
LAB_004206b8:
          if (local_88 != (void *)0x0) {
            free(local_88);
          }
          if (*(long *)(lVar4 + 0x28) == local_48) {
            return uVar8 & 1;
          }
LAB_004211ac:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar9 = FUN_0036ca6c(param_2,param_1 + 0x88);
        if ((uVar9 & 1) == 0) goto LAB_00420a30;
        iVar6 = FUN_0041e498(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 != 0xc) {
          uVar9 = *(ulong *)(param_1 + 0x58);
          FUN_004211b0(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x60);
          local_c0 = *(ulong *)(param_1 + 0x58);
          local_b0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_f0,"object separator");
          FUN_00421290(local_d8,param_1,0xc,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_00420c90;
        }
        if (local_80 == local_78 * 0x40) {
          if ((long)(local_80 + 1) < 0) goto LAB_00420f24;
          if (local_80 < 0x3fffffffffffffff) {
            uVar9 = local_78 * 0x80;
            uVar1 = (local_80 & 0x3fffffffffffffc0) + 0x40;
            if (uVar9 < uVar1 || uVar9 - uVar1 == 0) {
              uVar9 = uVar1;
            }
          }
          else {
            uVar9 = 0x7fffffffffffffff;
          }
          FUN_0036c290(&local_88,uVar9);
        }
        uVar9 = local_80 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_88 + uVar9) =
             *(ulong *)((long)local_88 + uVar9) & (1L << (local_80 & 0x3f) ^ 0xffffffffffffffffU);
        local_80 = local_80 + 1;
        uVar7 = FUN_0041e498(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x30) = uVar7;
        goto LAB_0042033c;
      }
      if (iVar6 != 0xe) {
        if (iVar6 != 0xf) goto LAB_00420974;
        puVar11 = (ulong *)(param_1 + 0x58);
        if (*puVar11 != 1) {
          pbVar2 = *(byte **)(param_1 + 0x70);
          pbVar3 = *(byte **)(param_1 + 0x78);
          local_a0 = 0;
          uStack_98 = 0;
          local_90 = (void *)0x0;
          for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
            if (*pbVar2 < 0x20) {
              local_68 = local_68 & 0xffffff00;
              local_70 = (undefined **)0x0;
              FUN_00422594(&local_70,*pbVar2,9);
              FUN_00826470(&local_a0,&local_70);
            }
            else {
              FUN_0081bba8(&local_a0);
            }
          }
          uStack_b8 = *(undefined8 *)(param_1 + 0x60);
          local_c0 = *puVar11;
          local_b0 = *(void **)(param_1 + 0x68);
          local_f0 = 10;
          local_ef = 0x756c6176;
          local_eb = 0x65;
          FUN_00421290(local_d8,param_1,0x10,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          *(undefined1 *)(param_2 + 0x58) = 1;
          if (*(char *)(param_2 + 0x90) != '\0') {
            puVar10 = (undefined8 *)FUN_0086ac5c(0x28);
            *puVar10 = &PTR_FUN_00876570;
            *(uint *)(puVar10 + 1) = local_68;
            FUN_00825834(puVar10 + 2,auStack_60);
            *puVar10 = &PTR_FUN_00876670;
            puVar10[4] = local_50;
            if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(puVar10,&PTR_PTR_00876648,FUN_0036b254);
            }
            goto LAB_004211ac;
          }
          goto LAB_004209f0;
        }
                    /* try { // try from 00420e84 to 00520e93 has its CatchHandler @ 00420eb8 */
        FUN_004211b0(&local_a0,param_1 + 0x38);
        uStack_b8 = *(undefined8 *)(param_1 + 0x60);
        local_c0 = *puVar11;
                    /* try { // try from 00420e94 to 00520ee3 has its CatchHandler @ 00420e04 */
        local_b0 = *(void **)(param_1 + 0x68);
        FUN_002c318c(local_d8,
                     "attempting to parse an empty input; check that your input string or stream contains the expected JSON"
                    );
                    /* catch() { ... } // from try @ 00420e84 with catch @ 00420eb8 */
        FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
        uVar8 = FUN_0036aa44(param_2,1,&local_a0,&local_70);
        local_70 = &PTR_FUN_00876570;
        FUN_00850f64(auStack_60);
        FUN_00850e00(&local_70);
        local_e0 = local_c8;
        goto joined_r0x00420d80;
      }
      pbVar2 = *(byte **)(param_1 + 0x70);
      pbVar3 = *(byte **)(param_1 + 0x78);
      local_a0 = 0;
      uStack_98 = 0;
      local_90 = (void *)0x0;
      for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
        if (*pbVar2 < 0x20) {
          local_68 = local_68 & 0xffffff00;
          local_70 = (undefined **)0x0;
          FUN_00422594(&local_70,*pbVar2,9);
          FUN_00826470(&local_a0,&local_70);
        }
        else {
          FUN_0081bba8(&local_a0);
        }
      }
      uStack_b8 = *(undefined8 *)(param_1 + 0x60);
      local_c0 = *(ulong *)(param_1 + 0x58);
      local_b0 = *(void **)(param_1 + 0x68);
      local_f0 = 10;
      local_ef = 0x756c6176;
      local_eb = 0x65;
      FUN_00421290(local_d8,param_1,0,&local_f0);
      FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
      *(undefined1 *)(param_2 + 0x58) = 1;
      if (*(char *)(param_2 + 0x90) != '\0') {
        puVar10 = (undefined8 *)FUN_0086ac5c(0x28);
        *puVar10 = &PTR_FUN_00876570;
        *(uint *)(puVar10 + 1) = local_68;
        FUN_00825834(puVar10 + 2,auStack_60);
        *puVar10 = &PTR_FUN_00876670;
        puVar10[4] = local_50;
        if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(puVar10,&PTR_PTR_00876648,FUN_0036b254);
        }
        goto LAB_004211ac;
      }
      goto LAB_004209f0;
    }
    if (iVar6 != 6) {
      if (iVar6 != 7) goto LAB_00420974;
      dVar13 = ABS((double)*(undefined ***)(param_1 + 0xb8));
      if ((dVar13 < INFINITY) || (dVar13 != INFINITY)) {
        local_70 = *(undefined ***)(param_1 + 0xb8);
        FUN_0036f7f0(param_2,&local_70,0);
        goto LAB_004204c4;
      }
      uVar12 = *(undefined8 *)(param_1 + 0x58);
      FUN_004211b0(&local_a0,param_1 + 0x38);
      FUN_004211b0(local_d8,param_1 + 0x38);
      local_f0 = 0x27;
      FUN_0036d4b8(&local_c0,"number overflow parsing \'",local_d8,&local_f0);
      FUN_0036d2c4(&local_70,0x196,&local_c0,0);
      uVar8 = FUN_0036d268(param_2,uVar12,&local_a0,&local_70);
      local_70 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_60);
      FUN_00850e00(&local_70);
      local_e0 = local_c8;
      if ((local_c0 & 1) != 0) {
        free(local_b0);
        local_e0 = local_c8;
      }
      goto joined_r0x00420d80;
    }
    local_70 = *(undefined ***)(param_1 + 0xa8);
    FUN_0036fee8(param_2,&local_70,0);
  }
LAB_004204c4:
  if (local_80 != 0) {
    do {
      if ((*(ulong *)((long)local_88 + (local_80 - 1 >> 3 & 0x1ffffffffffffff8)) >>
           (local_80 - 1 & 0x3f) & 1) == 0) {
        iVar6 = FUN_0041e498(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 0xd) {
          iVar6 = FUN_0041e498(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar6;
          if (iVar6 != 4) {
            uVar9 = *(ulong *)(param_1 + 0x58);
            FUN_004211b0(&local_a0,param_1 + 0x38);
            uStack_b8 = *(undefined8 *)(param_1 + 0x60);
            local_c0 = *(ulong *)(param_1 + 0x58);
            local_b0 = *(void **)(param_1 + 0x68);
            FUN_002c318c(&local_f0,"object key");
            FUN_00421290(local_d8,param_1,4,&local_f0);
            FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
                    /* catch() { ... } // from try @ 00420c98 with catch @ 00420c08 */
            uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
            goto LAB_00420c90;
          }
          uVar9 = FUN_0036ca6c(param_2,param_1 + 0x88);
          if ((uVar9 & 1) == 0) goto LAB_00420a30;
          iVar6 = FUN_0041e498(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar6;
          if (iVar6 == 0xc) {
            uVar7 = FUN_0041e498(param_1 + 0x38);
            *(undefined4 *)(param_1 + 0x30) = uVar7;
            goto LAB_0042033c;
          }
          uVar9 = *(ulong *)(param_1 + 0x58);
          FUN_004211b0(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x60);
          local_c0 = *(ulong *)(param_1 + 0x58);
          local_b0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_f0,"object separator");
          FUN_00421290(local_d8,param_1,0xc,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
                    /* try { // try from 00420c88 to 00520c97 has its CatchHandler @ 00420cbc */
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_00420c90;
        }
        if (iVar6 != 0xb) {
          uVar9 = *(ulong *)(param_1 + 0x58);
          FUN_004211b0(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x60);
          local_c0 = *(ulong *)(param_1 + 0x58);
          local_b0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_f0,"object");
          FUN_00421290(local_d8,param_1,0xb,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_00420c90;
        }
        uVar9 = FUN_0036c7b0(param_2);
      }
      else {
        iVar6 = FUN_0041e498(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 0xd) goto LAB_0042054c;
        if (iVar6 != 10) {
          uVar9 = *(ulong *)(param_1 + 0x58);
          FUN_004211b0(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x60);
          local_c0 = *(ulong *)(param_1 + 0x58);
          local_b0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_f0,"array");
          FUN_00421290(local_d8,param_1,10,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_00420c90;
        }
        uVar9 = FUN_0036d0d0(param_2);
      }
      if ((uVar9 & 1) == 0) goto LAB_00420a30;
      local_80 = local_80 - 1;
      if (local_80 == 0) break;
    } while( true );
  }
  uVar8 = 1;
  goto LAB_004206b8;
LAB_0042054c:
  uVar7 = FUN_0041e498(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x30) = uVar7;
  goto LAB_0042033c;
}


/* ELF VA 0x003211b0 | FUN_004211b0 */

void FUN_004211b0(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  long lVar4;
  undefined8 local_48;
  undefined1 local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  pbVar1 = *(byte **)(param_2 + 0x38);
  pbVar2 = *(byte **)(param_2 + 0x40);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
    bVar3 = *pbVar1;
    if (bVar3 < 0x20) {
      local_40 = 0;
      local_48 = 0;
      FUN_00422594(&local_48,bVar3,9,param_5,bVar3);
      FUN_00826470(param_1,&local_48);
    }
    else {
      FUN_0081bba8(param_1);
    }
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x00321290 | FUN_00421290 */

void FUN_00421290(undefined1 *param_1,long param_2,uint param_3,byte *param_4)

{
  ulong uVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;
  byte bVar5;
  long lVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  char *pcVar11;
  ulong local_90;
  undefined8 uStack_88;
  void *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  undefined8 local_58;
  undefined1 local_50;
  long local_48;
  
  lVar6 = tpidr_el0;
  local_48 = *(long *)(lVar6 + 0x28);
  *param_1 = 0x1a;
  bVar5 = *param_4;
  uVar10 = *(ulong *)(param_4 + 8);
  pcVar11 = param_1 + 1;
  pcVar11[0] = 's';
  pcVar11[1] = 'y';
  pcVar11[2] = 'n';
  pcVar11[3] = 't';
  pcVar11[4] = 'a';
  pcVar11[5] = 'x';
  pcVar11[6] = ' ';
  pcVar11[7] = 'e';
  pcVar11 = param_1 + 6;
  pcVar11[0] = 'x';
  pcVar11[1] = ' ';
  pcVar11[2] = 'e';
  pcVar11[3] = 'r';
  pcVar11[4] = 'r';
  pcVar11[5] = 'o';
  pcVar11[6] = 'r';
  pcVar11[7] = ' ';
  param_1[0xe] = 0;
  uVar1 = (ulong)(bVar5 >> 1);
  if ((bVar5 & 1) != 0) {
    uVar1 = uVar10;
  }
  if (uVar1 != 0) {
    local_70 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
    lVar8 = __strlen_chk("while parsing ",0xf);
    uVar1 = (ulong)(*param_4 >> 1);
    if ((*param_4 & 1) != 0) {
      uVar1 = *(ulong *)(param_4 + 8);
    }
                    /* catch() { ... } // from try @ 004213c8 with catch @ 00421338 */
    FUN_0081bfd4(&local_70,lVar8 + uVar1 + 1);
    FUN_00826470(&local_70,"while parsing ");
    uVar1 = *(ulong *)(param_4 + 8);
    pbVar2 = *(byte **)(param_4 + 0x10);
    if ((*param_4 & 1) == 0) {
      pbVar2 = param_4 + 1;
      uVar1 = (ulong)(*param_4 >> 1);
    }
    FUN_0081b7f0(&local_70,pbVar2,uVar1);
    FUN_0081bba8(&local_70,0x20);
    uVar1 = local_70 >> 1 & 0x7f;
    pvVar7 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar1 = local_68;
      pvVar7 = local_60;
    }
    FUN_0081b7f0(param_1,pvVar7,uVar1);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
                    /* try { // try from 004213b8 to 005213c7 has its CatchHandler @ 004213ec */
  FUN_00826470(param_1,&DAT_0017644e);
  uVar4 = *(uint *)(param_2 + 0x30);
                    /* try { // try from 004213c8 to 00521417 has its CatchHandler @ 00421338 */
  if (uVar4 == 0xe) {
    uStack_78 = *(undefined8 *)(param_2 + 0xa0);
    pbVar2 = *(byte **)(param_2 + 0x70);
    pbVar3 = *(byte **)(param_2 + 0x78);
    local_90 = 0;
    uStack_88 = 0;
    local_80 = (void *)0x0;
    for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
      if (*pbVar2 < 0x20) {
        local_50 = 0;
        local_58 = 0;
        FUN_00422594(&local_58,*pbVar2,9);
        FUN_00826470(&local_90,&local_58);
      }
      else {
        FUN_0081bba8(&local_90);
      }
    }
    uVar1 = (ulong)local_58 >> 8;
                    /* catch() { ... } // from try @ 004213b8 with catch @ 004213ec */
    local_58 = CONCAT71((int7)uVar1,0x27);
    FUN_00370ad8(&local_70,&uStack_78,"; last read: \'",&local_90,&local_58);
    uVar1 = local_70 >> 1 & 0x7f;
    pvVar7 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar1 = local_68;
      pvVar7 = local_60;
    }
    FUN_0081b7f0(param_1,pvVar7,uVar1);
    pvVar7 = local_80;
    uVar1 = local_90;
    if ((local_70 & 1) != 0) {
      free(local_60);
      pvVar7 = local_80;
      uVar1 = local_90;
    }
  }
  else {
    if (uVar4 < 0x11) {
      pcVar11 = &DAT_0018a3f4 + *(int *)(&DAT_0018a3f4 + (ulong)uVar4 * 4);
    }
    else {
      pcVar11 = "unknown token";
    }
    local_70 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
    lVar8 = __strlen_chk("unexpected ",0xc);
    lVar9 = __strlen_chk(pcVar11,0x17);
    FUN_0081bfd4(&local_70,lVar9 + lVar8);
    FUN_00826470(&local_70,"unexpected ");
    FUN_00826470(&local_70,pcVar11);
    uVar1 = local_70 >> 1 & 0x7f;
    pvVar7 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar1 = local_68;
      pvVar7 = local_60;
    }
    FUN_0081b7f0(param_1,pvVar7,uVar1);
    pvVar7 = local_60;
    uVar1 = local_70;
  }
  if ((uVar1 & 1) != 0) {
    free(pvVar7);
  }
  if (param_3 != 0) {
    if (param_3 < 0x11) {
      pcVar11 = &UNK_0018a438 + *(int *)(&DAT_0018a434 + (long)(int)param_3 * 4);
    }
    else {
      pcVar11 = "unknown token";
    }
    local_70 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
                    /* try { // try from 00421580 to 00521737 has its CatchHandler @ 00421580
                       catch() { ... } // from try @ 00421580 with catch @ 00421580
                       catch() { ... } // from try @ 00421740 with catch @ 00421580
                       catch() { ... } // from try @ 004217f0 with catch @ 00421580 */
    lVar8 = __strlen_chk("; expected ",0xc);
    lVar9 = __strlen_chk(pcVar11,0x17);
    FUN_0081bfd4(&local_70,lVar9 + lVar8);
    FUN_00826470(&local_70,"; expected ");
    FUN_00826470(&local_70,pcVar11);
    uVar1 = local_70 >> 1 & 0x7f;
    pvVar7 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar1 = local_68;
      pvVar7 = local_60;
    }
    FUN_0081b7f0(param_1,pvVar7,uVar1);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x003216c0 | FUN_004216c0 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_004216c0(long param_1,long param_2)

{
  undefined **ppuVar1;
  ulong uVar2;
  byte *pbVar3;
  byte *pbVar4;
  long lVar5;
  byte bVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong *puVar12;
  ulong uVar13;
  undefined8 uVar14;
  double dVar15;
  byte local_100;
  undefined4 local_ff;
  undefined2 local_fb;
  void *local_f0;
  byte local_e8 [16];
  void *local_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  ulong local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  ulong local_90;
  long local_88;
  undefined **local_80;
  uint local_78;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  ppuVar1 = (undefined **)(param_1 + 0x88);
  local_98 = (void *)0x0;
  local_90 = 0;
  local_88 = 0;
LAB_00421714:
  iVar7 = *(int *)(param_1 + 0x30);
  if (iVar7 < 6) {
    if (iVar7 < 3) {
      if (iVar7 == 1) {
        local_80 = (undefined **)CONCAT71(local_80._1_7_,1);
        FUN_003717c8(param_2,&local_80);
        goto LAB_004218f0;
      }
                    /* try { // try from 00421814 to 00521a1b has its CatchHandler @ 00421814
                       catch() { ... } // from try @ 00421814 with catch @ 00421814
                       catch() { ... } // from try @ 00421a24 with catch @ 00421814
                       catch() { ... } // from try @ 00421a90 with catch @ 00421814 */
      if (iVar7 == 2) {
        local_80 = (undefined **)((ulong)local_80._1_7_ << 8);
        FUN_003717c8(param_2,&local_80);
        goto LAB_004218f0;
      }
LAB_00421d58:
      pbVar3 = *(byte **)(param_1 + 0x70);
      pbVar4 = *(byte **)(param_1 + 0x78);
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      for (; pbVar3 != pbVar4; pbVar3 = pbVar3 + 1) {
        if (*pbVar3 < 0x20) {
          local_78 = local_78 & 0xffffff00;
          local_80 = (undefined **)0x0;
          FUN_00422594(&local_80,*pbVar3,9);
          FUN_00826470(&local_b0,&local_80);
        }
        else {
          FUN_0081bba8(&local_b0);
        }
      }
      uStack_c8 = *(undefined8 *)(param_1 + 0x60);
      local_d0 = *(ulong *)(param_1 + 0x58);
      local_c0 = *(void **)(param_1 + 0x68);
      local_100 = 10;
      local_ff = 0x756c6176;
      local_fb = 0x65;
      FUN_00421290(local_e8,param_1,0x10,&local_100);
                    /* try { // try from 00421db8 to 00521dc7 has its CatchHandler @ 00421df4 */
      FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
                    /* try { // try from 00421dc8 to 00521e1f has its CatchHandler @ 00421d38 */
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
LAB_00422320:
        puVar11 = (undefined8 *)FUN_0086ac5c(0x28);
        *puVar11 = &PTR_FUN_00876570;
        *(uint *)(puVar11 + 1) = local_78;
                    /* catch() { ... } // from try @ 00422310 with catch @ 00422348 */
        FUN_00825834(puVar11 + 2,auStack_70);
        *puVar11 = &PTR_FUN_00876670;
                    /* catch() { ... } // from try @ 004223b8 with catch @ 00422360 */
        puVar11[4] = local_60;
        if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(puVar11,&PTR_PTR_00876648,FUN_0036b254);
        }
        goto LAB_00422590;
      }
LAB_00421dd4:
      local_80 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_70);
      FUN_00850e00(&local_80);
                    /* catch() { ... } // from try @ 00421db8 with catch @ 00421df4 */
      if ((local_e8[0] & 1) != 0) {
        free(local_d8);
      }
      if ((local_100 & 1) != 0) {
        free(local_f0);
      }
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
LAB_00421e14:
      uVar9 = 0;
      goto LAB_00421a98;
    }
    if (iVar7 == 3) {
      local_80 = (undefined **)0x0;
      FUN_00371a28(param_2,&local_80);
    }
    else if (iVar7 == 4) {
      FUN_00371eb8(param_2,ppuVar1);
    }
    else {
                    /* try { // try from 00421738 to 0052173f has its CatchHandler @ 004217f0 */
      if (iVar7 != 5) goto LAB_00421d58;
                    /* try { // try from 00421740 to 005217e7 has its CatchHandler @ 00421580 */
      local_80 = *(undefined ***)(param_1 + 0xb0);
      FUN_0037234c(param_2,&local_80);
    }
  }
  else {
    if (7 < iVar7) {
      if (iVar7 < 9) {
        uVar13 = FUN_00370ed4(param_2,0xffffffffffffffff);
        if ((uVar13 & 1) == 0) goto LAB_00421e14;
        iVar7 = FUN_0041e498(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 10) goto LAB_00421894;
        if (local_90 == local_88 * 0x40) {
          if (-1 < (long)(local_90 + 1)) {
            if (local_90 < 0x3fffffffffffffff) {
              uVar13 = local_88 * 0x80;
              uVar2 = (local_90 & 0x3fffffffffffffc0) + 0x40;
              if (uVar13 < uVar2 || uVar13 - uVar2 == 0) {
                uVar13 = uVar2;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
                    /* try { // try from 00421a1c to 00521a23 has its CatchHandler @ 00421a90 */
            FUN_0036c290(&local_98,uVar13);
                    /* try { // try from 00421a24 to 00521a87 has its CatchHandler @ 00421814 */
            goto LAB_00421a28;
          }
          if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_00422590;
          FUN_0036c3a0(&local_98);
LAB_00422308:
                    /* try { // try from 00422310 to 0052231b has its CatchHandler @ 00422348 */
          if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_00422590;
                    /* try { // try from 0042231c to 0052235f has its CatchHandler @ 004222c4 */
          FUN_0036c3a0(&local_98);
          goto LAB_00422320;
        }
LAB_00421a28:
        uVar13 = local_90 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_98 + uVar13) =
             *(ulong *)((long)local_98 + uVar13) | 1L << (local_90 & 0x3f);
        local_90 = local_90 + 1;
        goto LAB_00421714;
      }
      if (iVar7 == 9) {
        uVar13 = FUN_00370bc8(param_2,0xffffffffffffffff);
        if ((uVar13 & 1) == 0) goto LAB_00421e14;
        iVar7 = FUN_0041e498(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 0xb) {
LAB_00421894:
          *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -8;
          goto LAB_004218f0;
        }
        if (iVar7 != 4) {
                    /* catch() { ... } // from try @ 0042213c with catch @ 00422174 */
          uVar13 = *(ulong *)(param_1 + 0x58);
          FUN_004211b0(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *(ulong *)(param_1 + 0x58);
          local_c0 = *(void **)(param_1 + 0x68);
                    /* catch() { ... } // from try @ 004221e4 with catch @ 0042218c */
          FUN_002c318c(&local_100,"object key");
          FUN_00421290(local_e8,param_1,4,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
                    /* try { // try from 004221d8 to 005221e3 has its CatchHandler @ 00422210 */
                    /* try { // try from 004221e4 to 00522227 has its CatchHandler @ 0042218c */
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
LAB_00422074:
          local_80 = &PTR_FUN_00876570;
          FUN_00850f64(auStack_70);
          FUN_00850e00(&local_80);
          bVar6 = local_e8[0] & 1;
          local_e8[0] = local_100;
          if (bVar6 != 0) {
                    /* try { // try from 004220a0 to 005220ab has its CatchHandler @ 004220d8 */
            free(local_d8);
            local_e8[0] = local_100;
          }
joined_r0x00422164:
          if ((local_e8[0] & 1) != 0) {
            free(local_f0);
          }
          if ((local_b0 & 1) != 0) {
            free(local_a0);
          }
LAB_00421a98:
          if (local_98 != (void *)0x0) {
            free(local_98);
          }
          if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* try { // try from 00421ab4 to 00521bc7 has its CatchHandler @ 00421ab4
                       catch() { ... } // from try @ 00421ab4 with catch @ 00421ab4
                       catch() { ... } // from try @ 00421bd0 with catch @ 00421ab4
                       catch() { ... } // from try @ 00421cfc with catch @ 00421ab4 */
            return uVar9 & 1;
          }
LAB_00422590:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        local_80 = ppuVar1;
        lVar10 = FUN_0036f4f4(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x10) + -8) + 8),ppuVar1
                              ,&DAT_0017b004,&local_80,&local_b0);
        *(long *)(param_2 + 0x20) = lVar10 + 0x38;
        iVar7 = FUN_0041e498(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 != 0xc) {
          uVar13 = *(ulong *)(param_1 + 0x58);
          FUN_004211b0(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *(ulong *)(param_1 + 0x58);
          local_c0 = *(void **)(param_1 + 0x68);
                    /* catch() { ... } // from try @ 004221d8 with catch @ 00422210 */
          FUN_002c318c(&local_100,"object separator");
                    /* catch() { ... } // from try @ 00422280 with catch @ 00422228 */
          FUN_00421290(local_e8,param_1,0xc,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_00422074;
        }
        if (local_90 == local_88 * 0x40) {
                    /* try { // try from 004217e8 to 005217ef has its CatchHandler @ 004217f4 */
          if ((long)(local_90 + 1) < 0) goto LAB_00422308;
                    /* catch() { ... } // from try @ 00421738 with catch @ 004217f0
                       try { // try from 004217f0 to 00521813 has its CatchHandler @ 00421580 */
          if (local_90 < 0x3fffffffffffffff) {
                    /* catch() { ... } // from try @ 004217e8 with catch @ 004217f4 */
            uVar13 = local_88 * 0x80;
            uVar2 = (local_90 & 0x3fffffffffffffc0) + 0x40;
            if (uVar13 < uVar2 || uVar13 - uVar2 == 0) {
              uVar13 = uVar2;
            }
          }
          else {
            uVar13 = 0x7fffffffffffffff;
          }
          FUN_0036c290(&local_98,uVar13);
        }
        uVar13 = local_90 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_98 + uVar13) =
             *(ulong *)((long)local_98 + uVar13) & (1L << (local_90 & 0x3f) ^ 0xffffffffffffffffU);
        local_90 = local_90 + 1;
                    /* try { // try from 00421a88 to 00521a8f has its CatchHandler @ 00421a94 */
        uVar8 = FUN_0041e498(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x30) = uVar8;
                    /* catch() { ... } // from try @ 00421a1c with catch @ 00421a90
                       try { // try from 00421a90 to 00521ab3 has its CatchHandler @ 00421814 */
        goto LAB_00421714;
      }
      if (iVar7 != 0xe) {
        if (iVar7 != 0xf) goto LAB_00421d58;
        puVar12 = (ulong *)(param_1 + 0x58);
        if (*puVar12 != 1) {
          pbVar3 = *(byte **)(param_1 + 0x70);
          pbVar4 = *(byte **)(param_1 + 0x78);
          local_b0 = 0;
          uStack_a8 = 0;
          local_a0 = (void *)0x0;
          for (; pbVar3 != pbVar4; pbVar3 = pbVar3 + 1) {
            if (*pbVar3 < 0x20) {
              local_78 = local_78 & 0xffffff00;
              local_80 = (undefined **)0x0;
              FUN_00422594(&local_80,*pbVar3,9);
              FUN_00826470(&local_b0,&local_80);
            }
            else {
              FUN_0081bba8(&local_b0);
            }
          }
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *puVar12;
          local_c0 = *(void **)(param_1 + 0x68);
          local_100 = 10;
          local_ff = 0x756c6176;
          local_fb = 0x65;
          FUN_00421290(local_e8,param_1,0x10,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          *(undefined1 *)(param_2 + 0x28) = 1;
          if (*(char *)(param_2 + 0x29) != '\0') {
            puVar11 = (undefined8 *)FUN_0086ac5c(0x28);
            *puVar11 = &PTR_FUN_00876570;
            *(uint *)(puVar11 + 1) = local_78;
            FUN_00825834(puVar11 + 2,auStack_70);
            *puVar11 = &PTR_FUN_00876670;
            puVar11[4] = local_60;
            if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* try { // try from 00421bc8 to 00521bcf has its CatchHandler @ 00421d10 */
                    /* try { // try from 00421bd0 to 00521cf3 has its CatchHandler @ 00421ab4 */
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(puVar11,&PTR_PTR_00876648,FUN_0036b254);
            }
            goto LAB_00422590;
          }
          goto LAB_00421dd4;
        }
        FUN_004211b0(&local_b0,param_1 + 0x38);
                    /* try { // try from 00422274 to 0052227f has its CatchHandler @ 004222ac */
        uStack_c8 = *(undefined8 *)(param_1 + 0x60);
        local_d0 = *puVar12;
        local_c0 = *(void **)(param_1 + 0x68);
                    /* try { // try from 00422280 to 005222c3 has its CatchHandler @ 00422228 */
        FUN_002c318c(local_e8,
                     "attempting to parse an empty input; check that your input string or stream contains the expected JSON"
                    );
        FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
                    /* catch() { ... } // from try @ 00422274 with catch @ 004222ac */
        uVar9 = FUN_0036c234(param_2,1,&local_b0,&local_80);
                    /* catch() { ... } // from try @ 0042231c with catch @ 004222c4 */
        local_80 = &PTR_FUN_00876570;
        FUN_00850f64(auStack_70);
        FUN_00850e00(&local_80);
        local_f0 = local_d8;
        goto joined_r0x00422164;
      }
      pbVar3 = *(byte **)(param_1 + 0x70);
      pbVar4 = *(byte **)(param_1 + 0x78);
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      for (; pbVar3 != pbVar4; pbVar3 = pbVar3 + 1) {
        if (*pbVar3 < 0x20) {
          local_78 = local_78 & 0xffffff00;
          local_80 = (undefined **)0x0;
                    /* catch() { ... } // from try @ 00421dc8 with catch @ 00421d38 */
          FUN_00422594(&local_80,*pbVar3,9);
          FUN_00826470(&local_b0,&local_80);
        }
        else {
                    /* catch() { ... } // from try @ 00421bc8 with catch @ 00421d10
                       catch() { ... } // from try @ 00421cf4 with catch @ 00421d10 */
          FUN_0081bba8(&local_b0);
        }
      }
      uStack_c8 = *(undefined8 *)(param_1 + 0x60);
      local_d0 = *(ulong *)(param_1 + 0x58);
      local_c0 = *(void **)(param_1 + 0x68);
      local_100 = 10;
      local_ff = 0x756c6176;
      local_fb = 0x65;
      FUN_00421290(local_e8,param_1,0,&local_100);
      FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
        puVar11 = (undefined8 *)FUN_0086ac5c(0x28);
        *puVar11 = &PTR_FUN_00876570;
        *(uint *)(puVar11 + 1) = local_78;
        FUN_00825834(puVar11 + 2,auStack_70);
        *puVar11 = &PTR_FUN_00876670;
        puVar11[4] = local_60;
                    /* try { // try from 00421cf4 to 00521cfb has its CatchHandler @ 00421d10 */
        if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* try { // try from 00421cfc to 00521d37 has its CatchHandler @ 00421ab4 */
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(puVar11,&PTR_PTR_00876648,FUN_0036b254);
        }
        goto LAB_00422590;
      }
      goto LAB_00421dd4;
    }
    if (iVar7 != 6) {
      if (iVar7 != 7) goto LAB_00421d58;
      dVar15 = ABS((double)*(undefined ***)(param_1 + 0xb8));
      if ((dVar15 < INFINITY) || (dVar15 != INFINITY)) {
        local_80 = *(undefined ***)(param_1 + 0xb8);
        FUN_00371564(param_2,&local_80);
        goto LAB_004218f0;
      }
      uVar14 = *(undefined8 *)(param_1 + 0x58);
      FUN_004211b0(&local_b0,param_1 + 0x38);
                    /* catch() { ... } // from try @ 004220a0 with catch @ 004220d8 */
      FUN_004211b0(local_e8,param_1 + 0x38);
      local_100 = 0x27;
                    /* catch() { ... } // from try @ 00422148 with catch @ 004220f0 */
      FUN_0036d4b8(&local_d0,"number overflow parsing \'",local_e8,&local_100);
      FUN_0036d2c4(&local_80,0x196,&local_d0,0);
      uVar9 = FUN_003711e0(param_2,uVar14,&local_b0,&local_80);
                    /* try { // try from 0042213c to 00522147 has its CatchHandler @ 00422174 */
      local_80 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_70);
                    /* try { // try from 00422148 to 0052218b has its CatchHandler @ 004220f0 */
      FUN_00850e00(&local_80);
      local_f0 = local_d8;
      if ((local_d0 & 1) != 0) {
        free(local_c0);
        local_f0 = local_d8;
      }
      goto joined_r0x00422164;
    }
    local_80 = *(undefined ***)(param_1 + 0xa8);
    FUN_00371c58(param_2,&local_80);
  }
LAB_004218f0:
  if (local_90 != 0) {
    do {
      if ((*(ulong *)((long)local_98 + (local_90 - 1 >> 3 & 0x1ffffffffffffff8)) >>
           (local_90 - 1 & 0x3f) & 1) == 0) {
        iVar7 = FUN_0041e498(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 0xd) {
          iVar7 = FUN_0041e498(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar7;
          if (iVar7 != 4) {
            uVar13 = *(ulong *)(param_1 + 0x58);
            FUN_004211b0(&local_b0,param_1 + 0x38);
            uStack_c8 = *(undefined8 *)(param_1 + 0x60);
            local_d0 = *(ulong *)(param_1 + 0x58);
            local_c0 = *(void **)(param_1 + 0x68);
            FUN_002c318c(&local_100,"object key");
                    /* catch() { ... } // from try @ 00422010 with catch @ 00421fb8 */
            FUN_00421290(local_e8,param_1,4,&local_100);
            FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
            uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
            goto LAB_00422074;
          }
          local_80 = ppuVar1;
          lVar10 = FUN_0036f4f4(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x10) + -8) + 8),
                                ppuVar1,&DAT_0017b004,&local_80,&local_b0);
          *(long *)(param_2 + 0x20) = lVar10 + 0x38;
          iVar7 = FUN_0041e498(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar7;
          if (iVar7 == 0xc) {
            uVar8 = FUN_0041e498(param_1 + 0x38);
            *(undefined4 *)(param_1 + 0x30) = uVar8;
            goto LAB_00421714;
          }
          uVar13 = *(ulong *)(param_1 + 0x58);
                    /* try { // try from 00422004 to 0052200f has its CatchHandler @ 0042203c */
          FUN_004211b0(&local_b0,param_1 + 0x38);
                    /* try { // try from 00422010 to 00522053 has its CatchHandler @ 00421fb8 */
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *(ulong *)(param_1 + 0x58);
          local_c0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_100,"object separator");
                    /* catch() { ... } // from try @ 00422004 with catch @ 0042203c */
          FUN_00421290(local_e8,param_1,0xc,&local_100);
                    /* catch() { ... } // from try @ 004220ac with catch @ 00422054 */
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_00422074;
        }
        if (iVar7 != 0xb) {
          uVar13 = *(ulong *)(param_1 + 0x58);
          FUN_004211b0(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *(ulong *)(param_1 + 0x58);
          local_c0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_100,"object");
          FUN_00421290(local_e8,param_1,0xb,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_00422074;
        }
      }
      else {
        iVar7 = FUN_0041e498(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 0xd) goto LAB_00421970;
        if (iVar7 != 10) {
          uVar13 = *(ulong *)(param_1 + 0x58);
          FUN_004211b0(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x60);
          local_d0 = *(ulong *)(param_1 + 0x58);
          local_c0 = *(void **)(param_1 + 0x68);
          FUN_002c318c(&local_100,"array");
          FUN_00421290(local_e8,param_1,10,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_00422074;
        }
      }
      local_90 = local_90 - 1;
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -8;
      if (local_90 == 0) break;
    } while( true );
  }
                    /* catch() { ... } // from try @ 00421a88 with catch @ 00421a94 */
  uVar9 = 1;
  goto LAB_00421a98;
LAB_00421970:
  uVar8 = FUN_0041e498(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x30) = uVar8;
  goto LAB_00421714;
}


/* ELF VA 0x00322594 | FUN_00422594 */

void FUN_00422594(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  long lVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
                    /* catch() { ... } // from try @ 0042256c with catch @ 004225a0 */
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_6;
  uStack_88 = param_7;
  local_80 = param_8;
  uStack_78 = param_9;
  local_70 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,9,"<U+%.4X>",&local_70,param_8,param_9,param_1);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00322640 | FUN_00422640 */

long * FUN_00422640(long *param_1,int *param_2,undefined4 *param_3,long *param_4)

{
  long *plVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  ulong uVar17;
  ulong unaff_x27;
  undefined2 uVar18;
  float fVar19;
  long lVar20;
  long lVar21;
  
  lVar8 = tpidr_el0;
  lVar7 = *(long *)(lVar8 + 0x28);
  uVar17 = param_1[1];
  iVar3 = *param_2;
  uVar16 = (ulong)iVar3;
  if (uVar17 != 0) {
    uVar6 = CONCAT17(POPCOUNT((char)(uVar17 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar17 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar17 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar17 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar17 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar17 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar17 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar17))))
                                               ))));
    uVar18 = NEON_uaddlv(uVar6,1);
    uVar13 = CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar18) & 0xffffffff;
    if (uVar13 < 2) {
      unaff_x27 = uVar17 - 1 & uVar16;
    }
    else {
      unaff_x27 = uVar16;
      if (uVar17 <= uVar16) {
        uVar4 = 0;
        if (uVar17 != 0) {
          uVar4 = uVar16 / uVar17;
        }
        unaff_x27 = uVar16 - uVar4 * uVar17;
      }
    }
    puVar11 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar11 != (undefined8 *)0x0) && (plVar15 = (long *)*puVar11, plVar15 != (long *)0x0)) {
      if (uVar13 < 2) {
        do {
          if (plVar15[1] == uVar16) {
            if ((int)plVar15[2] == iVar3) goto LAB_00422754;
          }
          else if ((plVar15[1] & uVar17 - 1) != unaff_x27) break;
          plVar15 = (long *)*plVar15;
        } while (plVar15 != (long *)0x0);
      }
      else {
        do {
          uVar13 = plVar15[1];
          if (uVar13 == uVar16) {
            if ((int)plVar15[2] == iVar3) goto LAB_00422754;
          }
          else {
            if (uVar17 <= uVar13) {
              uVar4 = 0;
              if (uVar17 != 0) {
                uVar4 = uVar13 / uVar17;
              }
              uVar13 = uVar13 - uVar4 * uVar17;
            }
            if (uVar13 != unaff_x27) break;
          }
          plVar15 = (long *)*plVar15;
        } while (plVar15 != (long *)0x0);
      }
    }
  }
  plVar1 = param_1 + 2;
  plVar15 = (long *)FUN_0086ab34(0x30);
  uVar2 = *param_3;
  lVar21 = param_4[1];
  lVar20 = *param_4;
  *param_4 = 0;
  *(undefined4 *)(plVar15 + 2) = uVar2;
  lVar9 = param_4[2];
  param_4[1] = 0;
  param_4[2] = 0;
  lVar12 = param_1[3];
  plVar15[4] = lVar21;
  plVar15[3] = lVar20;
  fVar19 = *(float *)(param_1 + 4);
  plVar15[5] = lVar9;
  *plVar15 = 0;
  plVar15[1] = uVar16;
  plVar5 = plVar15;
  if ((uVar17 == 0) || (fVar19 * (float)uVar17 < (float)(lVar12 + 1))) {
    if (uVar17 < 3) {
      uVar13 = 1;
    }
    else {
      uVar13 = (ulong)((uVar17 & uVar17 - 1) != 0);
    }
    plVar10 = (long *)(uVar13 | uVar17 << 1);
    plVar14 = (long *)(long)((float)(lVar12 + 1) / fVar19);
    if (plVar10 <= plVar14) {
      plVar10 = plVar14;
    }
    if ((long)plVar10 - 1U == 0) {
      plVar10 = (long *)0x2;
    }
    else if (((ulong)plVar10 & (long)plVar10 - 1U) != 0) {
      plVar5 = (long *)FUN_00824cb0(plVar10);
      plVar10 = plVar5;
    }
    plVar14 = (long *)param_1[1];
    if (plVar14 < plVar10) {
LAB_0042284c:
      plVar5 = (long *)FUN_00422a34(param_1,plVar10);
    }
    else if (plVar10 < plVar14) {
      plVar5 = (long *)(long)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((plVar14 < (long *)0x3) ||
         (uVar6 = CONCAT17(POPCOUNT((char)((ulong)plVar14 >> 0x38)),
                           CONCAT16(POPCOUNT((char)((ulong)plVar14 >> 0x30)),
                                    CONCAT15(POPCOUNT((char)((ulong)plVar14 >> 0x28)),
                                             CONCAT14(POPCOUNT((char)((ulong)plVar14 >> 0x20)),
                                                      CONCAT13(POPCOUNT((char)((ulong)plVar14 >>
                                                                              0x18)),
                                                               CONCAT12(POPCOUNT((char)((ulong)
                                                  plVar14 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)((ulong)plVar14 >> 8)),
                                                           POPCOUNT((char)plVar14)))))))),
         uVar18 = NEON_uaddlv(uVar6,1),
         1 < (CONCAT62((int6)((ulong)uVar6 >> 0x10),uVar18) & 0xffffffff))) {
        plVar5 = (long *)FUN_00824cb0();
      }
      else if ((long *)0x1 < plVar5) {
        plVar5 = (long *)(1L << (-LZCOUNT((long)plVar5 + -1) & 0x3fU));
      }
      if (plVar10 <= plVar5) {
        plVar10 = plVar5;
      }
      if (plVar10 < plVar14) goto LAB_0042284c;
    }
    uVar17 = param_1[1];
    if ((uVar17 & uVar17 - 1) == 0) {
      unaff_x27 = uVar17 - 1 & uVar16;
      lVar9 = *param_1;
      plVar10 = *(long **)(lVar9 + unaff_x27 * 8);
      goto joined_r0x0042292c;
    }
    if (uVar16 < uVar17) {
      lVar9 = *param_1;
      plVar10 = *(long **)(lVar9 + uVar16 * 8);
      unaff_x27 = uVar16;
      goto joined_r0x0042292c;
    }
    uVar13 = 0;
    if (uVar17 != 0) {
      uVar13 = uVar16 / uVar17;
    }
    unaff_x27 = uVar16 - uVar13 * uVar17;
    lVar9 = *param_1;
    plVar10 = *(long **)(lVar9 + unaff_x27 * 8);
    if (plVar10 == (long *)0x0) goto LAB_004228e8;
LAB_004227dc:
    *plVar15 = *plVar10;
LAB_00422964:
    *plVar10 = (long)plVar15;
  }
  else {
    lVar9 = *param_1;
    plVar10 = *(long **)(lVar9 + unaff_x27 * 8);
joined_r0x0042292c:
    if (plVar10 != (long *)0x0) goto LAB_004227dc;
LAB_004228e8:
    lVar12 = *plVar1;
    *plVar1 = (long)plVar15;
    *plVar15 = lVar12;
    *(long **)(lVar9 + unaff_x27 * 8) = plVar1;
    if (*plVar15 != 0) {
      uVar16 = *(ulong *)(*plVar15 + 8);
      if ((uVar17 & uVar17 - 1) == 0) {
        uVar16 = uVar16 & uVar17 - 1;
      }
      else if (uVar17 <= uVar16) {
        uVar13 = 0;
        if (uVar17 != 0) {
          uVar13 = uVar16 / uVar17;
        }
        uVar16 = uVar16 - uVar13 * uVar17;
      }
      plVar10 = (long *)(*param_1 + uVar16 * 8);
      goto LAB_00422964;
    }
  }
  uVar6 = 1;
  param_1[3] = param_1[3] + 1;
  lVar8 = *(long *)(lVar8 + 0x28);
joined_r0x00422764:
  if (lVar8 != lVar7) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(plVar5,uVar6);
  }
  return plVar15;
LAB_00422754:
  uVar6 = 0;
  lVar8 = *(long *)(lVar8 + 0x28);
  plVar5 = param_1;
  goto joined_r0x00422764;
}


/* ELF VA 0x003229d8 | FUN_004229d8 */

void FUN_004229d8(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    if ((*(char *)(param_1 + 2) != '\0') && ((*(byte *)((long)__ptr + 0x18) & 1) != 0)) {
      free(*(void **)((long)__ptr + 0x28));
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x00322a34 | FUN_00422a34 */

void FUN_00422a34(long *param_1,ulong param_2)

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
LAB_00422bc4:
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
          goto LAB_00422bc4;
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


/* ELF VA 0x00322c18 | FUN_00422c18 */

void FUN_00422c18(void)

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
  uStack_48 = 0x14c3fe214efb9523;
  local_50 = 0x11c3f421db95f94e;
  uStack_38 = 0xc1cb500943;
  uStack_40 = 0x71ae93d145fb9423;
  local_33 = 0x915505;
  uStack_30 = 0xf19f0e54c3;
  uStack_68 = 0x1fc3c12049fbb923;
  local_70 = 0xdc5505b7bd6d6f88;
  uStack_58 = 0x719f924a2b9bf970;
  uStack_60 = 0x70a493492b99f9d3;
  if (((DAT_00955d28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955d28), iVar2 != 0)) {
    FUN_00422d00(&DAT_009560d0,&local_70);
    __cxa_atexit(FUN_00422f38,&DAT_009560d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955d28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00322d00 | FUN_00422d00 */

void FUN_00422d00(undefined1 *param_1,undefined1 *param_2)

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
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 00422d64 to 00522dff has its CatchHandler @ 00422d64
                       catch() { ... } // from try @ 00422d64 with catch @ 00422d64
                       catch() { ... } // from try @ 00422e08 with catch @ 00422d64 */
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
                    /* try { // try from 00422e00 to 00522e07 has its CatchHandler @ 00422e78 */
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 00422e08 to 00522e9f has its CatchHandler @ 00422d64 */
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
                    /* catch() { ... } // from try @ 00422e00 with catch @ 00422e78 */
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


/* ELF VA 0x00322f38 | FUN_00422f38 */

void FUN_00422f38(undefined8 *param_1)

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


/* ELF VA 0x00322f50 | FUN_00422f50 */

void FUN_00422f50(void)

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
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x64cddef7b02333a3;
  local_60 = 0x61cdd4f7254d5fce;
  uStack_48 = 0xe15b25173588afc3;
  uStack_50 = 0x1a0b307bb2332a3;
  uStack_38 = 0xb5384b5a43b5c935;
  local_40 = 0x975b180776d6f243;
  local_30 = 0x8f5a;
  uStack_78 = 0x6fcde1f6b7231fa3;
  local_80 = 0xac5b256143b5c908;
  uStack_68 = 0x191b29cd5435ff0;
  uStack_70 = 0xaab39fd5415f53;
  if (((DAT_00955d40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955d40), iVar2 != 0)) {
    FUN_00423040(&DAT_00956320,&local_80);
    __cxa_atexit(FUN_004232e0,&DAT_00956320,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955d40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00323040 | FUN_00423040 */

void FUN_00423040(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x52] = 1;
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
  return;
}


/* ELF VA 0x003232e0 | FUN_004232e0 */

void FUN_004232e0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 10) = 0;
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


/* ELF VA 0x003232fc | FUN_004232fc */

void FUN_004232fc(void)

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
  uStack_68 = 0x95c3ae72805bc8dd;
  local_70 = 0x380739b9173d2d76;
  uStack_58 = 0x9461c12fd3aad9dd;
  uStack_60 = 0xf5915f4181c8bbb3;
  uStack_48 = 0xca2fe5abd5dd;
  local_50 = 0xf9915f4a81cdbb8e;
  uStack_3a = 0x7f9b74065b3d0307;
  uStack_42 = 0xfe91;
  uStack_40 = 0x4fcf2a5be7dc;
  if (((DAT_00955d58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00955d58), iVar2 != 0)) {
    FUN_004233e4(&DAT_00955fe8,&local_70);
    __cxa_atexit(FUN_004235e4,&DAT_00955fe8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00955d58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003233e4 | FUN_004233e4 */

void FUN_004233e4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003235e4 | FUN_004235e4 */

void FUN_004235e4(undefined8 *param_1)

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


/* ELF VA 0x003235fc | _INIT_30 */

void _INIT_30(void)

{
  DAT_00955f40 = 0x3f800000;
  DAT_00955f28 = 0;
  DAT_00955f20 = 0;
  DAT_00955f38 = 0;
  DAT_00955f30 = 0;
  __cxa_atexit(FUN_004159b0,&DAT_00955f20,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0032362c | FUN_0042362c */

void FUN_0042362c(undefined8 *param_1)

{
  void *__ptr;
  void *__ptr_00;
  void *pvVar1;
  
  __ptr_00 = (void *)*param_1;
  if (__ptr_00 == (void *)0x0) {
    return;
  }
  pvVar1 = (void *)param_1[1];
  if (pvVar1 == __ptr_00) {
    param_1[1] = __ptr_00;
    free(__ptr_00);
    return;
  }
  do {
    __ptr = *(void **)((long)pvVar1 + -0x18);
    if (__ptr != (void *)0x0) {
      *(void **)((long)pvVar1 + -0x10) = __ptr;
      free(__ptr);
    }
    if ((*(byte *)((long)pvVar1 + -0x30) & 1) != 0) {
      free(*(void **)((long)pvVar1 + -0x20));
    }
    pvVar1 = (void *)((long)pvVar1 + -0x30);
  } while (pvVar1 != __ptr_00);
                    /* try { // try from 004236a8 to 005236b7 has its CatchHandler @ 004236e4 */
  param_1[1] = __ptr_00;
                    /* try { // try from 004236b8 to 0052370f has its CatchHandler @ 0042362c */
  free((void *)*param_1);
  return;
}


/* ELF VA 0x003236d4 | FUN_004236d4 */

undefined8 FUN_004236d4(long param_1,uint param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
                    /* catch() { ... } // from try @ 004236a8 with catch @ 004236e4 */
  if ((param_1 != 0) && (param_2 < 10)) {
    if (((DAT_009569a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009569a0), iVar2 != 0)) {
      FUN_0042b234();
      DAT_00956998 = FUN_0042b2c4(&DAT_00956830);
      FUN_00850a04(&DAT_009569a0);
    }
    lVar3 = FUN_007a715c(DAT_00956998);
    lVar6 = DAT_0095fff0;
    lVar3 = *(long *)(lVar3 + param_1 + (ulong)param_2 * 8);
    if (lVar3 != 0) {
      if (((DAT_009569b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009569b8), iVar2 != 0)) {
        FUN_0042b324();
        DAT_009569b0 = FUN_00411f50(&DAT_009570b0);
        FUN_00850a04(&DAT_009569b8);
      }
      lVar4 = FUN_007a715c(DAT_009569b0);
      lVar1 = DAT_0095fff0;
      lVar6 = *(long *)(lVar4 + lVar6);
      if (lVar6 != 0) {
        if (((DAT_009569d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009569d0), iVar2 != 0)) {
          FUN_0042b3b0();
          DAT_009569c8 = FUN_0038c14c(&DAT_00957040);
          FUN_00850a04(&DAT_009569d0);
        }
        lVar4 = FUN_007a715c(DAT_009569c8);
                    /* WARNING: Could not recover jumptable at 0x00423794. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*(code *)(lVar4 + lVar1))(lVar6,lVar3);
        return uVar5;
      }
    }
  }
  return 0;
}


/* ELF VA 0x003238a0 | FUN_004238a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_004238a0(uint param_1)

{
  undefined8 uVar1;
  long lVar2;
  ulong uVar3;
  
  uVar3 = (ulong)param_1;
  uVar1 = FUN_004a9ec4();
  lVar2 = FUN_004236d4(uVar1,uVar3);
  if (lVar2 != 0) {
    if ((&DAT_009566dc)[uVar3] == '\0') {
      NEON_fmov(0x3f800000,4);
                    /* try { // try from 0042390c to 0052391b has its CatchHandler @ 00423948 */
      DAT_009564cc = 0;
                    /* try { // try from 0042391c to 00523973 has its CatchHandler @ 00423890 */
    }
    else {
      DAT_009564cc = (undefined4)*(undefined8 *)(&DAT_009564fc + uVar3 * 0x30);
    }
    _DAT_009564cc = CONCAT44(*(undefined4 *)(lVar2 + 8),DAT_009564cc);
    DAT_009564e0 = *(undefined4 *)(lVar2 + 0x14);
    DAT_009564d8 = (undefined4)*(undefined8 *)(lVar2 + 0xc);
    DAT_009564dc = (undefined4)((ulong)*(undefined8 *)(lVar2 + 0xc) >> 0x20);
    DAT_009564ec = *(undefined4 *)(lVar2 + 0x20);
                    /* catch() { ... } // from try @ 0042390c with catch @ 00423948 */
    DAT_009564e4 = (undefined4)*(undefined8 *)(lVar2 + 0x18);
    DAT_009564e8 = (undefined4)((ulong)*(undefined8 *)(lVar2 + 0x18) >> 0x20);
    DAT_009564f8 = *(undefined4 *)(lVar2 + 0x2c);
    DAT_009564f0 = (undefined4)*(undefined8 *)(lVar2 + 0x24);
    DAT_009564f4 = (undefined4)((ulong)*(undefined8 *)(lVar2 + 0x24) >> 0x20);
    DAT_009564c8 = 1;
    DAT_009564d4 = param_1;
  }
  return lVar2 != 0;
}


/* ELF VA 0x00323988 | FUN_00423988 */

void FUN_00423988(long *param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *__ptr;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar3 = (undefined8 *)FUN_0086ab34(0x1e0);
  lVar10 = 0;
  *param_1 = (long)puVar3;
  param_1[1] = (long)puVar3;
  param_1[2] = (long)(puVar3 + 0x3c);
  do {
    if ((&DAT_009566dc)[lVar10] != '\0') {
      lVar2 = lVar10 * 0x30;
      if (puVar3 < (undefined8 *)param_1[2]) {
        uVar13 = *(undefined8 *)(&DAT_0095650c + lVar2);
        uVar12 = *(undefined8 *)(lVar2 + 0x956524);
        uVar11 = *(undefined8 *)(&DAT_0095651c + lVar2);
        uVar15 = *(undefined8 *)(lVar2 + 0x956504);
        uVar14 = *(undefined8 *)(&DAT_009564fc + lVar2);
        puVar3[3] = *(undefined8 *)(lVar2 + 0x956514);
        puVar3[2] = uVar13;
        puVar3[5] = uVar12;
        puVar3[4] = uVar11;
        puVar3[1] = uVar15;
        *puVar3 = uVar14;
        puVar3 = puVar3 + 6;
      }
      else {
        puVar9 = (undefined8 *)*param_1;
        lVar6 = (long)puVar3 - (long)puVar9 >> 4;
        uVar1 = lVar6 * -0x5555555555555555 + 1;
        if (0x555555555555555 < uVar1) {
          FUN_004323bc(param_1);
LAB_00423b38:
                    /* WARNING: Subroutine does not return */
          FUN_002e1818();
        }
        lVar4 = param_1[2] - (long)puVar9 >> 4;
        uVar8 = lVar4 * 0x5555555555555556;
        if (uVar8 < uVar1 || uVar8 - uVar1 == 0) {
          uVar8 = uVar1;
        }
        if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
          uVar8 = 0x555555555555555;
        }
        if (uVar8 == 0) {
          lVar4 = 0;
        }
        else {
          if (0x555555555555555 < uVar8) goto LAB_00423b38;
          lVar4 = FUN_0086ab34(uVar8 * 0x30);
        }
        puVar5 = (undefined8 *)(lVar4 + lVar6 * 0x10);
        uVar11 = *(undefined8 *)(&DAT_009564fc + lVar2);
        uVar13 = *(undefined8 *)(lVar2 + 0x956514);
        uVar12 = *(undefined8 *)(&DAT_0095650c + lVar2);
        uVar15 = *(undefined8 *)(lVar2 + 0x956524);
        uVar14 = *(undefined8 *)(&DAT_0095651c + lVar2);
        puVar5[1] = *(undefined8 *)(lVar2 + 0x956504);
        *puVar5 = uVar11;
        puVar5[3] = uVar13;
        puVar5[2] = uVar12;
        puVar5[5] = uVar15;
        puVar5[4] = uVar14;
        puVar7 = puVar5;
        __ptr = puVar3;
        for (; puVar3 != puVar9; puVar3 = puVar3 + -6) {
          uVar14 = puVar3[-3];
          uVar13 = puVar3[-4];
          uVar12 = puVar3[-1];
          uVar11 = puVar3[-2];
          uVar15 = puVar3[-6];
          puVar7[-5] = puVar3[-5];
          puVar7[-6] = uVar15;
          puVar7[-3] = uVar14;
          puVar7[-4] = uVar13;
          puVar7[-1] = uVar12;
          puVar7[-2] = uVar11;
          puVar7 = puVar7 + -6;
          __ptr = puVar9;
        }
        puVar3 = puVar5 + 6;
        *param_1 = (long)puVar7;
        param_1[1] = (long)puVar3;
        param_1[2] = lVar4 + uVar8 * 0x30;
        if (__ptr != (undefined8 *)0x0) {
          free(__ptr);
        }
      }
      param_1[1] = (long)puVar3;
    }
    lVar10 = lVar10 + 1;
    if (lVar10 == 10) {
                    /* catch() { ... } // from try @ 00423ba4 with catch @ 00423b18 */
      return;
    }
  } while( true );
}


/* ELF VA 0x00323b60 | FUN_00423b60 */

void FUN_00423b60(ulong *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  __ptr = (undefined8 *)param_1[1];
  if (__ptr < (undefined8 *)param_1[2]) {
    uVar11 = param_2[2];
    uVar10 = param_2[5];
    uVar9 = param_2[4];
    puVar8 = __ptr + 6;
    uVar13 = param_2[1];
    uVar12 = *param_2;
    __ptr[3] = param_2[3];
    __ptr[2] = uVar11;
                    /* try { // try from 00423b94 to 00523ba3 has its CatchHandler @ 00423bd0 */
    __ptr[5] = uVar10;
    __ptr[4] = uVar9;
    __ptr[1] = uVar13;
    *__ptr = uVar12;
  }
  else {
    puVar7 = (undefined8 *)*param_1;
                    /* try { // try from 00423ba4 to 00523bfb has its CatchHandler @ 00423b18 */
    lVar4 = (long)__ptr - (long)puVar7 >> 4;
    uVar1 = lVar4 * -0x5555555555555555 + 1;
    if (0x555555555555555 < uVar1) {
      FUN_004323bc(param_1);
LAB_00423ca4:
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
                    /* catch() { ... } // from try @ 00423b94 with catch @ 00423bd0 */
    lVar3 = (long)param_1[2] - (long)puVar7 >> 4;
    uVar6 = lVar3 * 0x5555555555555556;
    if (uVar6 < uVar1 || uVar6 - uVar1 == 0) {
      uVar6 = uVar1;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar3 * -0x5555555555555555)) {
      uVar6 = 0x555555555555555;
    }
    if (uVar6 == 0) {
      lVar3 = 0;
    }
    else {
      if (0x555555555555555 < uVar6) goto LAB_00423ca4;
      lVar3 = FUN_0086ab34(uVar6 * 0x30);
    }
    uVar9 = *param_2;
    uVar11 = param_2[3];
    uVar10 = param_2[2];
    puVar5 = (undefined8 *)(lVar3 + lVar4 * 0x10);
    uVar13 = param_2[5];
    uVar12 = param_2[4];
    puVar8 = puVar5 + 6;
    puVar5[1] = param_2[1];
    *puVar5 = uVar9;
    puVar5[3] = uVar11;
    puVar5[2] = uVar10;
    puVar5[5] = uVar13;
    puVar5[4] = uVar12;
    if (__ptr != puVar7) {
      do {
        uVar12 = __ptr[-3];
        uVar11 = __ptr[-4];
        uVar10 = __ptr[-1];
        uVar9 = __ptr[-2];
        puVar2 = __ptr + -5;
        uVar13 = __ptr[-6];
        __ptr = __ptr + -6;
        puVar5[-5] = *puVar2;
        puVar5[-6] = uVar13;
        puVar5[-3] = uVar12;
        puVar5[-4] = uVar11;
        puVar5[-1] = uVar10;
        puVar5[-2] = uVar9;
        puVar5 = puVar5 + -6;
      } while (__ptr != puVar7);
      __ptr = (undefined8 *)*param_1;
    }
    *param_1 = (ulong)puVar5;
    param_1[1] = (ulong)puVar8;
    param_1[2] = lVar3 + uVar6 * 0x30;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
    }
  }
  param_1[1] = (ulong)puVar8;
  return;
}


/* ELF VA 0x00323ca8 | FUN_00423ca8 */

undefined8 FUN_00423ca8(long param_1,undefined8 *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (param_1 != 0) {
    uVar1 = *(uint *)(param_2 + 1);
    if (9 < uVar1) {
      return 0;
    }
    if (((DAT_009569e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009569e8), iVar2 != 0)) {
      FUN_0042b434();
                    /* catch() { ... } // from try @ 004242f0 with catch @ 00423db8
                       catch() { ... } // from try @ 00424348 with catch @ 00423db8 */
      DAT_009569e0 = FUN_0035affc(&DAT_00956838);
      FUN_00850a04(&DAT_009569e8);
    }
    lVar3 = FUN_007a715c(DAT_009569e0);
    if (*(long *)(lVar3 + param_1 + (ulong)uVar1 * 8) == 0) {
      FUN_00423df0(param_1,1,*(undefined4 *)(param_2 + 1),*(undefined4 *)param_2,
                   *(undefined4 *)((long)param_2 + 4),(undefined4 *)((long)param_2 + 0xc),
                   param_2 + 3,(undefined4 *)((long)param_2 + 0x24));
      uVar6 = param_2[2];
      uVar5 = param_2[5];
      uVar4 = param_2[4];
      lVar3 = (ulong)*(uint *)(param_2 + 1) * 0x30;
      uVar8 = param_2[1];
      uVar7 = *param_2;
      *(undefined8 *)(lVar3 + 0x956514) = param_2[3];
      *(undefined8 *)(&DAT_0095650c + lVar3) = uVar6;
      *(undefined8 *)(lVar3 + 0x956524) = uVar5;
      *(undefined8 *)(&DAT_0095651c + lVar3) = uVar4;
      *(undefined8 *)(lVar3 + 0x956504) = uVar8;
      *(undefined8 *)(&DAT_009564fc + lVar3) = uVar7;
      (&DAT_009566dc)[*(uint *)(param_2 + 1)] = 1;
      return 1;
    }
  }
  return 0;
}


/* ELF VA 0x00323df0 | FUN_00423df0 */

undefined8
FUN_00423df0(undefined8 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 *param_7)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar1 = DAT_0095fff0;
  if (((DAT_00957010 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00957010), iVar2 != 0)) {
    FUN_004322dc();
    DAT_00957008 = FUN_00432368(&DAT_009570c0);
    FUN_00850a04(&DAT_00957010);
  }
  lVar3 = FUN_007a715c(DAT_00957008);
  (*(code *)(lVar3 + lVar1))
            (*param_6,param_6[1],param_6[2],*param_7,param_7[1],param_7[2],param_1,param_2 & 1,
             param_3,param_4,param_5);
  return 1;
}


/* ELF VA 0x00323f10 | FUN_00423f10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00423f10(char *param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined1 auVar11 [16];
  undefined8 local_78;
  uint local_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined4 local_4c;
  uint local_44;
  undefined4 local_40;
  uint local_3c;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 00424340 with catch @ 00424358 */
  if (((DAT_00956a00 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00956a00), iVar3 != 0)) {
    FUN_0042b4c4();
    DAT_009569f8 = (char *)FUN_0042b554(&DAT_00957140);
    FUN_00850a04(&DAT_00956a00);
  }
  pcVar4 = strstr(param_1,DAT_009569f8);
  if (pcVar4 == (char *)0x0) {
    if (((DAT_00956a78 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00956a78), iVar3 != 0)) {
      FUN_0042c024();
      DAT_00956a70 = (char *)FUN_0042c0b4(&DAT_009570f0);
      FUN_00850a04(&DAT_00956a78);
    }
    pcVar4 = strstr(param_1,DAT_00956a70);
    if (pcVar4 == (char *)0x0) {
      if (((DAT_00956af0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00956af0), iVar3 != 0)) {
        FUN_0042c9c8();
        DAT_00956ae8 = (char *)FUN_0042ca4c(&DAT_00957050);
        FUN_00850a04(&DAT_00956af0);
      }
      pcVar4 = strstr(param_1,DAT_00956ae8);
      uVar5 = 0;
      if (pcVar4 == (char *)0x0) goto LAB_00424260;
      if (((DAT_00956b08 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00956b08), iVar3 != 0)) {
        FUN_0042ca90();
        FUN_0042cc20(&DAT_0095720d);
        DAT_00956b00 = &DAT_0095720d;
        FUN_00850a04(&DAT_00956b08);
      }
      iVar3 = sscanf(param_1,DAT_00956b00,&local_3c,&local_40,&local_44);
      if (iVar3 == 3) {
        if (local_44 < 10) {
          auVar11 = NEON_fmov(0x3f800000,4);
          local_70 = local_44;
          local_78 = CONCAT44(local_40,local_3c);
          uStack_64 = auVar11._8_8_;
          local_6c = auVar11._0_8_;
          local_4c = 0x3f800000;
          local_5c = local_6c;
          uStack_54 = uStack_64;
          uVar5 = FUN_004a9ec4();
          uVar7 = FUN_00423ca8(uVar5,&local_78);
          if ((uVar7 & 1) == 0) {
                    /* catch() { ... } // from try @ 004240e0 with catch @ 00424350 */
            puVar10 = (undefined8 *)FUN_00424b88();
                    /* catch() { ... } // from try @ 00423f0c with catch @ 00424354 */
          }
          else {
            puVar10 = (undefined8 *)FUN_00424a60();
          }
        }
        else {
                    /* try { // try from 00424340 to 00524347 has its CatchHandler @ 00424358 */
          puVar10 = DAT_00956b18;
          if (((DAT_00956b20 & 1) == 0) &&
             (iVar3 = FUN_008508d4(&DAT_00956b20), puVar10 = DAT_00956b18, iVar3 != 0)) {
            FUN_0042cc68();
            if (DAT_009575a6 != '\0') {
              DAT_009575a6 = '\0';
              _DAT_00957570 = _DAT_00957570 ^ 0x1b15e3ff5fd331b1;
              uRam0000000000957578 = uRam0000000000957578 ^ 0x1b15e3ff5fd331b1;
              _DAT_00957580 = _DAT_00957580 ^ 0x1b15e3ff5fd331b1;
              uRam0000000000957588 = uRam0000000000957588 ^ 0x1b15e3ff5fd331b1;
              DAT_009575a4 = ~DAT_009575a4;
              DAT_009575a5 = DAT_009575a5 ^ 0xe3;
              _DAT_00957590 = _DAT_00957590 ^ 0x1b15e3ff5fd331b1;
              uRam0000000000957598 = uRam0000000000957598 ^ 0x1b15e3ff5fd331b1;
              DAT_009575a0 = DAT_009575a0 ^ 0x5fd331b1;
            }
            DAT_00956b18 = (undefined8 *)&DAT_00957570;
            FUN_00850a04(&DAT_00956b20);
            puVar10 = DAT_00956b18;
          }
        }
      }
      else {
        puVar10 = DAT_00956b60;
        if (((DAT_00956b68 & 1) == 0) &&
           (iVar3 = FUN_008508d4(&DAT_00956b68), puVar10 = DAT_00956b60, iVar3 != 0)) {
          FUN_0042d528();
          if (DAT_0095782a != '\0') {
            DAT_009577e0 = DAT_009577e0 ^ 0xf121bf4145812963;
            DAT_009577e8 = DAT_009577e8 ^ 0xf121bf4145812963;
            DAT_009577f0 = DAT_009577f0 ^ 0xf121bf4145812963;
            DAT_009577f8 = DAT_009577f8 ^ 0xf121bf4145812963;
            DAT_0095782a = '\0';
            DAT_00957808 = DAT_00957808 ^ 0xf121bf4145812963;
            DAT_00957828 = DAT_00957828 ^ 99;
            DAT_00957800 = DAT_00957800 ^ 0xf121bf4145812963;
            DAT_00957829 = DAT_00957829 ^ 0x29;
            DAT_00957810 = DAT_00957810 ^ 0xf121bf4145812963;
            DAT_00957818 = DAT_00957818 ^ 0xf121bf4145812963;
            DAT_00957820 = DAT_00957820 ^ 0xf121bf4145812963;
          }
          DAT_00956b60 = &DAT_009577e0;
          FUN_00850a04(&DAT_00956b68);
          puVar10 = DAT_00956b60;
        }
      }
    }
    else {
      if (((DAT_00956a90 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00956a90), iVar3 != 0)) {
        FUN_0042c108();
        DAT_00956a88 = (char *)FUN_002f9d18(&DAT_00957170);
        FUN_00850a04(&DAT_00956a90);
      }
      iVar3 = sscanf(param_1,DAT_00956a88,&local_3c);
      if (iVar3 == 1) {
        lVar6 = FUN_004a9ec4();
        if ((local_3c < 10) && (lVar6 != 0)) {
          local_70 = 0;
          local_78 = 0;
          FUN_00423df0(lVar6,0,(ulong)local_3c,0,0,&local_78,&local_78,&local_78);
          puVar10 = &DAT_00956aa0;
          (&DAT_009566dc)[local_3c] = 0;
          if (((DAT_00956aa8 & 1) == 0) && (iVar3 = FUN_008508d4(), iVar3 != 0)) {
            FUN_0042c184();
            FUN_0042c3d0(&DAT_0095748f);
            DAT_00956aa0 = &DAT_0095748f;
            goto LAB_004246a4;
          }
        }
        else {
          puVar10 = &DAT_00956ab8;
          if (((DAT_00956ac0 & 1) == 0) && (iVar3 = FUN_008508d4(), iVar3 != 0)) {
            FUN_0042c420();
            if (DAT_009576e2 != '\0') {
              DAT_009576a8 = DAT_009576a8 ^ 0x6709d1a1f5f5e985;
              DAT_009576b0 = DAT_009576b0 ^ 0x6709d1a1f5f5e985;
              DAT_009576e0 = DAT_009576e0 ^ 0x85;
              DAT_009576b8 = DAT_009576b8 ^ 0x6709d1a1f5f5e985;
              DAT_009576c0 = DAT_009576c0 ^ 0x6709d1a1f5f5e985;
              DAT_009576c8 = DAT_009576c8 ^ 0x6709d1a1f5f5e985;
              DAT_009576d0 = DAT_009576d0 ^ 0x6709d1a1f5f5e985;
              DAT_009576e1 = DAT_009576e1 ^ 0xe9;
              DAT_009576d8 = DAT_009576d8 ^ 0x6709d1a1f5f5e985;
              DAT_009576e2 = '\0';
            }
            puVar8 = &DAT_009576a8;
            goto LAB_0042469c;
          }
        }
      }
      else {
        puVar10 = &DAT_00956ad0;
        if (((DAT_00956ad8 & 1) == 0) && (iVar3 = FUN_008508d4(), iVar3 != 0)) {
          FUN_0042c700();
          if (DAT_009575e7 != '\0') {
            _DAT_009575b0 = _DAT_009575b0 ^ 0xdb3147b56f755dd1;
            uRam00000000009575b8 = uRam00000000009575b8 ^ 0xdb3147b56f755dd1;
            _DAT_009575c0 = _DAT_009575c0 ^ 0xdb3147b56f755dd1;
            uRam00000000009575c8 = uRam00000000009575c8 ^ 0xdb3147b56f755dd1;
            _DAT_009575d0 = _DAT_009575d0 ^ 0xdb3147b56f755dd1;
            uRam00000000009575d8 = uRam00000000009575d8 ^ 0xdb3147b56f755dd1;
            DAT_009575e4 = DAT_009575e4 ^ 0xb5;
            DAT_009575e5 = DAT_009575e5 ^ 0x47;
            DAT_009575e6 = DAT_009575e6 ^ 0x31;
            DAT_009575e0 = DAT_009575e0 ^ 0x6f755dd1;
            DAT_009575e7 = '\0';
          }
          puVar8 = (undefined8 *)&DAT_009575b0;
          puVar10 = &DAT_00956ad0;
LAB_0042469c:
          *puVar10 = puVar8;
LAB_004246a4:
          FUN_00850a04(puVar10 + 1);
        }
      }
      puVar10 = (undefined8 *)*puVar10;
    }
LAB_00424254:
    FUN_003f7670(puVar10);
  }
  else {
    if (((DAT_00956a18 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00956a18), iVar3 != 0)) {
      FUN_0042b5b8();
      DAT_00956a10 = (char *)FUN_0042b690(&DAT_00957190);
      FUN_00850a04(&DAT_00956a18);
    }
    iVar3 = sscanf(param_1,DAT_00956a10,&local_78);
    uVar7 = local_78;
    if (iVar3 != 1) {
      puVar10 = DAT_00956a58;
      if (((DAT_00956a60 & 1) == 0) &&
         (iVar3 = FUN_008508d4(&DAT_00956a60), puVar10 = DAT_00956a58, iVar3 != 0)) {
        FUN_0042bd54();
        if (DAT_00957620 != '\0') {
          DAT_00957620 = '\0';
          DAT_009575e8 = DAT_009575e8 ^ 0x69bd2b5b5949d57f;
          DAT_009575f0 = DAT_009575f0 ^ 0x69bd2b5b5949d57f;
          DAT_009575f8 = DAT_009575f8 ^ 0x69bd2b5b5949d57f;
          DAT_00957600 = DAT_00957600 ^ 0x69bd2b5b5949d57f;
          DAT_00957608 = DAT_00957608 ^ 0x69bd2b5b5949d57f;
          DAT_00957610 = DAT_00957610 ^ 0x69bd2b5b5949d57f;
                    /* catch() { ... } // from try @ 00424500 with catch @ 0042447c */
          DAT_00957618 = DAT_00957618 ^ 0x69bd2b5b5949d57f;
        }
        DAT_00956a58 = &DAT_009575e8;
        FUN_00850a04(&DAT_00956a60);
        puVar10 = DAT_00956a58;
      }
      goto LAB_00424254;
    }
    uVar1 = (uint)local_78;
    uVar9 = local_78 & 0xffffffff;
    if (9 < (uint)local_78) {
      puVar10 = DAT_00956a28;
                    /* try { // try from 004244f0 to 005244ff has its CatchHandler @ 0042452c */
      if (((DAT_00956a30 & 1) == 0) &&
         (iVar3 = FUN_008508d4(&DAT_00956a30), puVar10 = DAT_00956a28, iVar3 != 0)) {
        FUN_0042b754();
                    /* try { // try from 00424500 to 00524557 has its CatchHandler @ 0042447c */
        if (DAT_00957566 != '\0') {
                    /* catch() { ... } // from try @ 004244f0 with catch @ 0042452c */
          DAT_00957566 = '\0';
          _DAT_00957530 = _DAT_00957530 ^ 0xbfe78f8f8debe1ed;
          uRam0000000000957538 = uRam0000000000957538 ^ 0xbfe78f8f8debe1ed;
          _DAT_00957540 = _DAT_00957540 ^ 0xbfe78f8f8debe1ed;
          uRam0000000000957548 = uRam0000000000957548 ^ 0xbfe78f8f8debe1ed;
          DAT_00957564 = DAT_00957564 ^ 0x8f;
          DAT_00957565 = DAT_00957565 ^ 0x8f;
          _DAT_00957550 = _DAT_00957550 ^ 0xbfe78f8f8debe1ed;
          uRam0000000000957558 = uRam0000000000957558 ^ 0xbfe78f8f8debe1ed;
          DAT_00957560 = DAT_00957560 ^ 0x8debe1ed;
        }
        DAT_00956a28 = (undefined8 *)&DAT_00957530;
        FUN_00850a04(&DAT_00956a30);
        puVar10 = DAT_00956a28;
      }
      goto LAB_00424254;
    }
    uVar5 = FUN_004a9ec4();
    lVar6 = FUN_004236d4(uVar5,uVar7 & 0xffffffff);
    if (lVar6 == 0) {
      puVar10 = DAT_00956a40;
      if (((DAT_00956a48 & 1) == 0) &&
         (iVar3 = FUN_008508d4(&DAT_00956a48), puVar10 = DAT_00956a40, iVar3 != 0)) {
        FUN_0042ba14();
        if (DAT_00957736 != '\0') {
          _DAT_009576f0 = _DAT_009576f0 ^ 0x696dc51b3369637b;
          uRam00000000009576f8 = uRam00000000009576f8 ^ 0x696dc51b3369637b;
          _DAT_00957700 = _DAT_00957700 ^ 0x696dc51b3369637b;
          uRam0000000000957708 = uRam0000000000957708 ^ 0x696dc51b3369637b;
          DAT_00957736 = '\0';
          _DAT_00957710 = _DAT_00957710 ^ 0x696dc51b3369637b;
          uRam0000000000957718 = uRam0000000000957718 ^ 0x696dc51b3369637b;
          _DAT_00957720 = _DAT_00957720 ^ 0x696dc51b3369637b;
          uRam0000000000957728 = uRam0000000000957728 ^ 0x696dc51b3369637b;
          DAT_00957734 = DAT_00957734 ^ 0x1b;
          DAT_00957735 = DAT_00957735 ^ 0xc5;
          DAT_00957730 = DAT_00957730 ^ 0x3369637b;
        }
        DAT_00956a40 = (undefined8 *)&DAT_009576f0;
        FUN_00850a04(&DAT_00956a48);
        puVar10 = DAT_00956a40;
      }
      goto LAB_00424254;
    }
    if ((&DAT_009566dc)[uVar9] == '\0') {
      NEON_fmov(0x3f800000,4);
      DAT_009564cc = 0;
    }
    else {
      DAT_009564cc = SUB164(*(undefined1 (*) [16])(&DAT_009564fc + (uVar7 & 0xffffffff) * 0x30),0);
    }
                    /* try { // try from 004242e8 to 005242ef has its CatchHandler @ 00424348 */
    DAT_009564e0 = *(undefined4 *)(lVar6 + 0x14);
                    /* try { // try from 004242f0 to 0052433f has its CatchHandler @ 00423db8 */
    DAT_009564d8 = (undefined4)*(undefined8 *)(lVar6 + 0xc);
    DAT_009564dc = (undefined4)((ulong)*(undefined8 *)(lVar6 + 0xc) >> 0x20);
    DAT_009564ec = *(undefined4 *)(lVar6 + 0x20);
    DAT_009564e4 = (undefined4)*(undefined8 *)(lVar6 + 0x18);
    DAT_009564e8 = (undefined4)((ulong)*(undefined8 *)(lVar6 + 0x18) >> 0x20);
    DAT_009564f8 = *(undefined4 *)(lVar6 + 0x2c);
    _DAT_009564cc = CONCAT44(*(undefined4 *)(lVar6 + 8),DAT_009564cc);
    DAT_009564f0 = (undefined4)*(undefined8 *)(lVar6 + 0x24);
    DAT_009564f4 = (undefined4)((ulong)*(undefined8 *)(lVar6 + 0x24) >> 0x20);
    DAT_009564c8 = 1;
    DAT_009564d4 = uVar1;
  }
  FUN_003fb32c();
  uVar5 = 1;
LAB_00424260:
                    /* try { // try from 00424260 to 0052426f has its CatchHandler @ 0042434c */
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}


/* ELF VA 0x003249c0 | FUN_004249c0 */

bool FUN_004249c0(uint param_1)

{
  long lVar1;
  long lVar2;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  lVar2 = FUN_004a9ec4();
  if (param_1 < 10 && lVar2 != 0) {
                    /* catch() { ... } // from try @ 00424a9c with catch @ 00424a14 */
    local_40 = 0;
    local_48 = 0;
    FUN_00423df0(lVar2,0,param_1,0,0,&local_48,&local_48,&local_48);
    (&DAT_009566dc)[param_1] = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return param_1 < 10 && lVar2 != 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00324a60 | FUN_00424a60 */

undefined8 * FUN_00424a60(void)

{
  int iVar1;
  
                    /* try { // try from 00424a9c to 00524aeb has its CatchHandler @ 00424a14 */
  if (((DAT_00956b38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956b38), iVar1 != 0)) {
    FUN_0042cf28();
    if (DAT_009574ed != '\0') {
                    /* catch() { ... } // from try @ 00424a8c with catch @ 00424ac0 */
      DAT_009574ed = '\0';
      DAT_009574e8 = DAT_009574e8 ^ 0x23;
      DAT_009574c0 = DAT_009574c0 ^ 0x79e9a5d7e9ffe523;
      DAT_009574c8 = DAT_009574c8 ^ 0x79e9a5d7e9ffe523;
      DAT_009574e9 = DAT_009574e9 ^ 0xe5;
      DAT_009574ea = ~DAT_009574ea;
      DAT_009574d0 = DAT_009574d0 ^ 0x79e9a5d7e9ffe523;
      DAT_009574d8 = DAT_009574d8 ^ 0x79e9a5d7e9ffe523;
      DAT_009574e0 = DAT_009574e0 ^ 0x79e9a5d7e9ffe523;
      DAT_009574eb = DAT_009574eb ^ 0xe9;
      DAT_009574ec = DAT_009574ec ^ 0xd7;
    }
    DAT_00956b30 = &DAT_009574c0;
    FUN_00850a04(&DAT_00956b38);
    return DAT_00956b30;
  }
                    /* try { // try from 00424a8c to 00524a9b has its CatchHandler @ 00424ac0 */
  return DAT_00956b30;
}


/* ELF VA 0x00324b88 | FUN_00424b88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00424b88(void)

{
  int iVar1;
  
  if (((DAT_00956b50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956b50), iVar1 != 0)) {
    FUN_0042d194();
    if (DAT_00957880 != '\0') {
      DAT_00957880 = '\0';
      _DAT_00957830 = _DAT_00957830 ^ 0x9f97fbe36f2d0fbb;
      uRam0000000000957838 = uRam0000000000957838 ^ 0x9f97fbe36f2d0fbb;
      _DAT_00957840 = _DAT_00957840 ^ 0x9f97fbe36f2d0fbb;
      uRam0000000000957848 = uRam0000000000957848 ^ 0x9f97fbe36f2d0fbb;
      _DAT_00957850 = _DAT_00957850 ^ 0x9f97fbe36f2d0fbb;
      uRam0000000000957858 = uRam0000000000957858 ^ 0x9f97fbe36f2d0fbb;
      _DAT_00957860 = _DAT_00957860 ^ 0x9f97fbe36f2d0fbb;
      uRam0000000000957868 = uRam0000000000957868 ^ 0x9f97fbe36f2d0fbb;
      _DAT_00957870 = _DAT_00957870 ^ 0x9f97fbe36f2d0fbb;
      uRam0000000000957878 = uRam0000000000957878 ^ 0x9f97fbe36f2d0fbb;
    }
    DAT_00956b48 = &DAT_00957830;
    FUN_00850a04(&DAT_00956b50);
                    /* catch() { ... } // from try @ 00424cd0 with catch @ 00424c40 */
    return DAT_00956b48;
  }
  return DAT_00956b48;
}


/* ELF VA 0x00324c60 | FUN_00424c60 */

undefined1 FUN_00424c60(void)

{
  return DAT_009564c8;
}


/* ELF VA 0x00324c70 | FUN_00424c70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00424c70(void)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined *puVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  float *pfVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  char local_544 [4];
  undefined8 local_540;
  undefined *local_538;
  undefined *local_530;
  undefined *local_528;
  undefined8 local_520;
  undefined8 local_518;
  undefined8 local_510;
  undefined8 local_508;
  undefined1 auStack_500 [1160];
  long local_78;
  
  lVar2 = tpidr_el0;
  local_78 = *(long *)(lVar2 + 0x28);
  if (DAT_009564c8 == '\0') goto LAB_00425374;
  FUN_005a553c(auStack_500,0xff);
  lVar9 = FUN_007c6f60();
                    /* try { // try from 00424cc0 to 00524ccf has its CatchHandler @ 00424cf4 */
  uVar15 = NEON_fmov(0x41400000,4);
  local_540 = 0;
  local_538 = (undefined *)
              CONCAT44((float)((ulong)*(undefined8 *)(lVar9 + 0x18) >> 0x20) +
                       (float)((ulong)uVar15 >> 0x20),
                       (float)*(undefined8 *)(lVar9 + 0x18) + (float)uVar15);
                    /* try { // try from 00424cd0 to 00524d1f has its CatchHandler @ 00424c40 */
  uVar15 = *(undefined8 *)(lVar9 + 0x20);
  FUN_007cb1b4(&local_538,1,&local_540);
                    /* catch() { ... } // from try @ 00424cc0 with catch @ 00424cf4 */
  fVar16 = (float)uVar15;
  fVar14 = fVar16 * 0.42;
  fVar18 = 640.0;
  if (fVar14 <= 640.0) {
    fVar18 = fVar14;
  }
  fVar19 = 340.0;
  if (340.0 <= fVar14) {
    fVar19 = fVar18;
  }
  uVar17 = NEON_fmov(0xc1c00000,4);
  fVar16 = fVar16 + (float)uVar17;
  fVar18 = (float)((ulong)uVar15 >> 0x20) + (float)((ulong)uVar17 >> 0x20);
  uVar11 = CONCAT44(-(uint)(680.0 < fVar18),-(uint)(fVar19 < fVar16));
  local_538 = (undefined *)
              (CONCAT44(0x442a0000,fVar19) ^
              (CONCAT44(0x442a0000,fVar19) ^ CONCAT44(fVar18,fVar16)) & ~uVar11);
  FUN_007c1ecc(&local_538,1);
  if (((DAT_00956b80 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956b80), iVar8 != 0)) {
    FUN_0042d88c();
    FUN_0042da68(&DAT_0095739e);
    DAT_00956b78 = &DAT_0095739e;
    FUN_00850a04(&DAT_00956b80);
  }
  FUN_007c1f04(DAT_00956b78,0,0xf);
  FUN_007cb2e4(0x3f800000);
  FUN_005adf58();
  local_544[0] = '\0';
  if (((DAT_00956b98 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956b98), iVar8 != 0)) {
    FUN_0042dad4();
    FUN_003074e0(&DAT_00957220);
    DAT_00956b90 = &DAT_00957220;
    FUN_00850a04(&DAT_00956b98);
  }
  uVar10 = FUN_005a7900(DAT_00956b90,1,local_544,0);
  fVar18 = (float)uVar11;
  if ((uVar10 & 1) != 0) {
    DAT_009564c8 = '\0';
  }
  if (local_544[0] != '\0') {
    DAT_009564c8 = '\0';
    DAT_0096ea8c = 5;
    DAT_0096ea84 = 1;
  }
  if ((DAT_00956bb0 & 1) == 0) {
    iVar8 = FUN_008508d4(&DAT_00956bb0);
    fVar18 = (float)uVar11;
    if (iVar8 != 0) {
      FUN_0042dbb8();
      if (DAT_00957521 != '\0') {
        DAT_00957521 = '\0';
        uVar11 = _DAT_009574f0 ^ 0x435bd9b765c9f50d;
        uRam00000000009574f8 = uRam00000000009574f8 ^ 0x435bd9b765c9f50d;
        _DAT_00957500 = _DAT_00957500 ^ 0x435bd9b765c9f50d;
        uRam0000000000957508 = uRam0000000000957508 ^ 0x435bd9b765c9f50d;
        _DAT_00957510 = _DAT_00957510 ^ 0x435bd9b765c9f50d;
        uRam0000000000957518 = uRam0000000000957518 ^ 0x435bd9b765c9f50d;
        DAT_00957520 = DAT_00957520 ^ 0xd;
        _DAT_009574f0 = uVar11;
      }
      fVar18 = (float)uVar11;
      DAT_00956ba8 = &DAT_009574f0;
      FUN_00850a04(&DAT_00956bb0);
    }
  }
                    /* catch() { ... } // from try @ 00424e58 with catch @ 00424e00 */
  FUN_007f6928(DAT_00956ba8,DAT_009564cc,DAT_009564d0,DAT_009564d4);
  fVar14 = (float)FUN_00563ea8();
  if (((DAT_00956bc8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956bc8), iVar8 != 0)) {
    FUN_0042de50();
    FUN_0042e010(&DAT_00957336);
    DAT_00956bc0 = &DAT_00957336;
    FUN_00850a04(&DAT_00956bc8);
  }
  puVar7 = DAT_00956bc0;
  FUN_007c8878();
  lVar9 = FUN_007b568c();
  fVar18 = (fVar18 - fVar14) - *(float *)(lVar9 + 0x50);
                    /* try { // try from 00424e4c to 00524e57 has its CatchHandler @ 00424e84 */
  if (fVar18 <= 1.0) {
    fVar18 = 1.0;
  }
  local_538 = (undefined *)((ulong)(uint)fVar18 << 0x20);
                    /* try { // try from 00424e58 to 00524e9b has its CatchHandler @ 00424e00 */
  FUN_007c8038(puVar7,&local_538,0,0);
                    /* catch() { ... } // from try @ 00425564 with catch @ 004254d4 */
  if (((DAT_00956be0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956be0), iVar8 != 0)) {
    FUN_0042e04c();
    DAT_00956bd8 = FUN_0042e12c(&DAT_009571a1);
    FUN_00850a04(&DAT_00956be0);
  }
                    /* catch() { ... } // from try @ 00424e4c with catch @ 00424e84 */
  FUN_005a5954(DAT_00956bd8,&DAT_001713cd);
  if (((DAT_00956bf8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956bf8), iVar8 != 0)) {
    FUN_0042e20c();
    FUN_0042e3e0(&DAT_00957368);
    DAT_00956bf0 = &DAT_00957368;
    FUN_00850a04(&DAT_00956bf8);
  }
  local_538 = DAT_00956bf0;
  if (((DAT_00956c10 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956c10), iVar8 != 0)) {
    FUN_0042e438();
                    /* try { // try from 00425554 to 00525563 has its CatchHandler @ 00425588 */
    FUN_0042e5e8(&DAT_009572a4);
    DAT_00956c08 = &DAT_009572a4;
                    /* try { // try from 00425564 to 005255b3 has its CatchHandler @ 004254d4 */
    FUN_00850a04(&DAT_00956c10);
  }
  local_530 = DAT_00956c08;
  if (((DAT_00956c28 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956c28), iVar8 != 0)) {
    FUN_0042e644();
                    /* catch() { ... } // from try @ 00425554 with catch @ 00425588 */
    FUN_0042e838(&DAT_009573ba);
    DAT_00956c20 = &DAT_009573ba;
    FUN_00850a04(&DAT_00956c28);
  }
  local_528 = DAT_00956c20;
  if (((DAT_00956c40 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956c40), iVar8 != 0)) {
    FUN_0042e8a8();
    DAT_00956c38 = FUN_0042e988(&DAT_009571b3);
    FUN_00850a04(&DAT_00956c40);
  }
  local_520 = DAT_00956c38;
  if (((DAT_00956c58 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956c58), iVar8 != 0)) {
    FUN_0042ea64();
    DAT_00956c50 = FUN_0042e988(&DAT_009571c5);
    FUN_00850a04(&DAT_00956c58);
  }
  local_518 = DAT_00956c50;
  if (((DAT_00956c70 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956c70), iVar8 != 0)) {
    FUN_0042eb44();
    DAT_00956c68 = FUN_0042e988(&DAT_009571d7);
    FUN_00850a04(&DAT_00956c70);
  }
  local_510 = DAT_00956c68;
  if (((DAT_00956c88 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956c88), iVar8 != 0)) {
    FUN_0042ec24();
    DAT_00956c80 = FUN_0042eca0(&DAT_00957180);
    FUN_00850a04(&DAT_00956c88);
  }
  local_508 = DAT_00956c80;
  local_540 = CONCAT44(local_540._4_4_,DAT_009566e8);
  if (((DAT_00956ca0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956ca0), iVar8 != 0)) {
    FUN_0042ed1c();
    DAT_00956c98 = FUN_0042edfc(&DAT_009571e9);
    FUN_00850a04(&DAT_00956ca0);
  }
  uVar11 = FUN_007f987c(DAT_00956c98,&local_540,&local_538,7,0xffffffff);
  if ((uVar11 & 1) != 0) {
    DAT_009566e8 = (int)local_540;
  }
  if (((DAT_00956cb8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956cb8), iVar8 != 0)) {
    FUN_0042eed8();
    FUN_0042f0ac(&DAT_00957383);
    DAT_00956cb0 = &DAT_00957383;
    FUN_00850a04(&DAT_00956cb8);
  }
  FUN_005a5954(DAT_00956cb0,&DAT_00175b06);
                    /* catch() { ... } // from try @ 0042577c with catch @ 004256ec */
  if (((DAT_00956cd0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956cd0), iVar8 != 0)) {
    FUN_0042f108();
    DAT_00956cc8 = FUN_0042f1e8(&DAT_009571fb);
    FUN_00850a04(&DAT_00956cd0);
  }
  uVar15 = DAT_00956cc8;
  if (((DAT_00956ce8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956ce8), iVar8 != 0)) {
    FUN_0042f2c4(uVar15);
    DAT_00956ce0 = FUN_003bc7a4(&DAT_00956800);
    FUN_00850a04(&DAT_00956ce8);
  }
  FUN_0080230c(0x3c23d70a,0x3f800000,uVar15,&DAT_00883528,DAT_00956ce0,0x80);
  pfVar13 = &DAT_009564d8;
  if (DAT_009566e8 - 1U < 6) {
    pfVar13 = *(float **)(&DAT_00876dc8 + (ulong)(DAT_009566e8 - 1U) * 8);
  }
  FUN_007f85f4();
                    /* try { // try from 0042576c to 0052577b has its CatchHandler @ 004257a0 */
  if (((DAT_00956d00 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956d00), iVar8 != 0)) {
    FUN_0042f34c();
                    /* try { // try from 0042577c to 005257cb has its CatchHandler @ 004256ec */
    FUN_0042f504(&DAT_009572d3);
    DAT_00956cf8 = &DAT_009572d3;
    FUN_00850a04(&DAT_00956d00);
                    /* catch() { ... } // from try @ 0042576c with catch @ 004257a0 */
  }
  FUN_007f65c4((double)*pfVar13,DAT_00956cf8);
  fVar18 = DAT_00883528 * 10.0;
  if (2 < DAT_009566e8 - 3U) {
    fVar18 = DAT_00883528;
  }
  fVar16 = (float)FUN_007c8878();
  lVar9 = FUN_007b568c();
  fVar19 = *(float *)(lVar9 + 0x4c);
  FUN_007caf40(1);
  if (((DAT_00956d18 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956d18), iVar8 != 0)) {
    FUN_0042f574();
    DAT_00956d10 = FUN_0042f60c(&DAT_00957150);
    FUN_00850a04(&DAT_00956d18);
  }
  fVar16 = (fVar16 - fVar19) * 0.5;
  uVar11 = FUN_0056402c(fVar16,fVar14,DAT_00956d10,0);
  uVar10 = uVar11 & 0xffffffff;
  if ((uVar11 & 1) != 0) {
    *pfVar13 = *pfVar13 - fVar18;
  }
  FUN_007cd9d4(0,0xbf800000);
  if (((DAT_00956d30 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956d30), iVar8 != 0)) {
    FUN_0042f680();
    DAT_00956d28 = FUN_0042f710(&DAT_00957100);
    FUN_00850a04(&DAT_00956d30);
  }
  uVar11 = FUN_0056402c(fVar16,fVar14,DAT_00956d28,0);
  if ((uVar11 & 1) != 0) {
    uVar10 = 1;
    *pfVar13 = fVar18 + *pfVar13;
  }
  FUN_007cafe8();
  if ((uVar10 & 1) != 0) {
    DAT_009564f4 = DAT_009564f0;
    DAT_009564f8 = DAT_009564f0;
    uVar15 = FUN_004a9ec4();
    lVar9 = FUN_004236d4(uVar15,DAT_009564d4);
    if (lVar9 != 0) {
      uVar15 = CONCAT44(DAT_009564dc,DAT_009564d8);
      *(float *)(lVar9 + 0x14) = DAT_009564e0;
      *(undefined8 *)(lVar9 + 0xc) = uVar15;
      uVar15 = CONCAT44(DAT_009564e8,DAT_009564e4);
      *(float *)(lVar9 + 0x20) = DAT_009564ec;
      uVar11 = (ulong)DAT_009564d4;
      *(undefined8 *)(lVar9 + 0x18) = uVar15;
      lVar1 = uVar11 * 0x30;
      uVar5 = CONCAT44(DAT_009564f4,DAT_009564f0);
      uVar17 = CONCAT44(DAT_009564d8,DAT_009564d4);
      uVar15 = CONCAT44(DAT_009564d0,DAT_009564cc);
      uVar4 = CONCAT44(DAT_009564e8,DAT_009564e4);
      uVar3 = CONCAT44(DAT_009564e0,DAT_009564dc);
      *(float *)(lVar9 + 0x2c) = DAT_009564f8;
      *(undefined8 *)(lVar9 + 0x24) = uVar5;
      uVar6 = CONCAT44(DAT_009564f8,DAT_009564f4);
      uVar5 = CONCAT44(DAT_009564f0,DAT_009564ec);
      *(undefined8 *)(lVar1 + 0x956504) = uVar17;
      *(undefined8 *)(&DAT_009564fc + lVar1) = uVar15;
      *(undefined8 *)(lVar1 + 0x956514) = uVar4;
      *(undefined8 *)(&DAT_0095650c + lVar1) = uVar3;
      *(undefined8 *)(lVar1 + 0x956524) = uVar6;
      *(undefined8 *)(&DAT_0095651c + lVar1) = uVar5;
      (&DAT_009566dc)[uVar11] = 1;
    }
  }
  FUN_007f85f4();
  if (((DAT_00956d48 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956d48), iVar8 != 0)) {
    FUN_0042f764();
    FUN_0042f970(&DAT_009573d9);
    DAT_00956d40 = &DAT_009573d9;
    FUN_00850a04(&DAT_00956d48);
  }
  FUN_007f6928((double)DAT_009564d8,(double)DAT_009564dc,(double)DAT_009564e0,DAT_00956d40);
  if (((DAT_00956d60 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956d60), iVar8 != 0)) {
    FUN_0042f9ac();
    FUN_0042fbb8(&DAT_009573fb);
    DAT_00956d58 = &DAT_009573fb;
    FUN_00850a04(&DAT_00956d60);
  }
  FUN_007f6928((double)DAT_009564e4,(double)DAT_009564e8,(double)DAT_009564ec,DAT_00956d58);
  if (((DAT_00956d78 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956d78), iVar8 != 0)) {
    FUN_0042fbf0();
                    /* catch() { ... } // from try @ 00425904 with catch @ 004258ac */
    FUN_0042fd98(&DAT_00957249);
    DAT_00956d70 = &DAT_00957249;
    FUN_00850a04(&DAT_00956d78);
  }
  FUN_007f6928((double)DAT_009564f0,DAT_00956d70);
  if (DAT_00956850 != 0) {
    FUN_005a58f4(DAT_00956850,0);
  }
  FUN_007c8b14();
  if (((DAT_00956d90 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956d90), iVar8 != 0)) {
    FUN_0042fde8();
                    /* try { // try from 004258f8 to 00525903 has its CatchHandler @ 00425930 */
    FUN_0042ffa8(&DAT_0095734f);
    DAT_00956d88 = &DAT_0095734f;
                    /* try { // try from 00425904 to 00525947 has its CatchHandler @ 004258ac */
    FUN_00850a04(&DAT_00956d90);
  }
  uVar11 = FUN_0056402c(0xbf800000,fVar14,DAT_00956d88,0);
  if ((uVar11 & 1) != 0) {
    DAT_009564f4 = DAT_009564f0;
    DAT_009564f8 = DAT_009564f0;
    uVar15 = FUN_004a9ec4();
    lVar9 = FUN_004236d4(uVar15,DAT_009564d4);
    if (lVar9 == 0) {
      plVar12 = (long *)&DAT_00956db8;
      if (((DAT_00956dc0 & 1) == 0) && (iVar8 = FUN_008508d4(), iVar8 != 0)) {
        FUN_00430298();
        if (DAT_009577d7 != '\0') {
                    /* catch() { ... } // from try @ 004258f8 with catch @ 00425930 */
                    /* catch() { ... } // from try @ 004259a0 with catch @ 00425948 */
          _DAT_00957790 = _DAT_00957790 ^ 0x615f430ddf05a52f;
          uRam0000000000957798 = uRam0000000000957798 ^ 0x615f430ddf05a52f;
          _DAT_009577a0 = _DAT_009577a0 ^ 0x615f430ddf05a52f;
          uRam00000000009577a8 = uRam00000000009577a8 ^ 0x615f430ddf05a52f;
          _DAT_009577b0 = _DAT_009577b0 ^ 0x615f430ddf05a52f;
          uRam00000000009577b8 = uRam00000000009577b8 ^ 0x615f430ddf05a52f;
          _DAT_009577c0 = _DAT_009577c0 ^ 0x615f430ddf05a52f;
          uRam00000000009577c8 = uRam00000000009577c8 ^ 0x615f430ddf05a52f;
          DAT_009577d4 = DAT_009577d4 ^ 0xd;
          DAT_009577d7 = '\0';
          DAT_009577d5 = DAT_009577d5 ^ 0x43;
          DAT_009577d0 = DAT_009577d0 ^ 0xdf05a52f;
                    /* try { // try from 00425994 to 0052599f has its CatchHandler @ 004259cc */
          DAT_009577d6 = DAT_009577d6 ^ 0x5f;
                    /* try { // try from 004259a0 to 005259e3 has its CatchHandler @ 00425948 */
        }
        DAT_00956db8 = &DAT_00957790;
        plVar12 = (long *)&DAT_00956db8;
        goto LAB_004259b8;
      }
    }
    else {
      uVar15 = CONCAT44(DAT_009564dc,DAT_009564d8);
      *(float *)(lVar9 + 0x14) = DAT_009564e0;
      *(undefined8 *)(lVar9 + 0xc) = uVar15;
      uVar15 = CONCAT44(DAT_009564e8,DAT_009564e4);
      *(float *)(lVar9 + 0x20) = DAT_009564ec;
      uVar11 = (ulong)DAT_009564d4;
      *(undefined8 *)(lVar9 + 0x18) = uVar15;
      lVar1 = uVar11 * 0x30;
      uVar5 = CONCAT44(DAT_009564f4,DAT_009564f0);
      uVar17 = CONCAT44(DAT_009564d8,DAT_009564d4);
      uVar15 = CONCAT44(DAT_009564d0,DAT_009564cc);
      uVar4 = CONCAT44(DAT_009564e8,DAT_009564e4);
      uVar3 = CONCAT44(DAT_009564e0,DAT_009564dc);
      *(float *)(lVar9 + 0x2c) = DAT_009564f8;
      *(undefined8 *)(lVar9 + 0x24) = uVar5;
      uVar6 = CONCAT44(DAT_009564f8,DAT_009564f4);
      uVar5 = CONCAT44(DAT_009564f0,DAT_009564ec);
      plVar12 = (long *)&DAT_00956da0;
      *(undefined8 *)(lVar1 + 0x956504) = uVar17;
      *(undefined8 *)(&DAT_009564fc + lVar1) = uVar15;
      *(undefined8 *)(lVar1 + 0x956514) = uVar4;
      *(undefined8 *)(&DAT_0095650c + lVar1) = uVar3;
      (&DAT_009566dc)[uVar11] = 1;
      *(undefined8 *)(lVar1 + 0x956524) = uVar6;
      *(undefined8 *)(&DAT_0095651c + lVar1) = uVar5;
      if (((DAT_00956da8 & 1) == 0) && (iVar8 = FUN_008508d4(), iVar8 != 0)) {
        FUN_0042ffe4();
        FUN_00430220(&DAT_00957467);
        DAT_00956da0 = &DAT_00957467;
LAB_004259b8:
        FUN_00850a04(plVar12 + 1);
      }
    }
    DAT_00956850 = *plVar12;
  }
  FUN_007c6f78();
  FUN_005a587c(auStack_500);
LAB_00425374:
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00325bd4 | FUN_00425bd4 */

void FUN_00425bd4(long param_1)

{
  long lVar1;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_1 != 0) {
                    /* try { // try from 00425c04 to 00525c0f has its CatchHandler @ 00425c3c */
                    /* try { // try from 00425c10 to 00525c53 has its CatchHandler @ 00425bb8 */
    local_40 = 0;
    local_48 = 0;
    FUN_00423df0(param_1,0,0,0,0,&local_48,&local_48,&local_48);
                    /* catch() { ... } // from try @ 00425c04 with catch @ 00425c3c */
                    /* catch() { ... } // from try @ 00425cac with catch @ 00425c54 */
    DAT_009566dc = 0;
    local_40 = 0;
    local_48 = 0;
    FUN_00423df0(param_1,0,1,0,0,&local_48,&local_48,&local_48);
    DAT_009566dd = 0;
    local_40 = 0;
    local_48 = 0;
    FUN_00423df0(param_1,0,2,0,0,&local_48,&local_48,&local_48);
                    /* try { // try from 00425ca0 to 00525cab has its CatchHandler @ 00425cd8 */
                    /* try { // try from 00425cac to 00525cef has its CatchHandler @ 00425c54 */
    DAT_009566de = 0;
    local_40 = 0;
    local_48 = 0;
    FUN_00423df0(param_1,0,3,0,0,&local_48,&local_48,&local_48);
                    /* catch() { ... } // from try @ 00425ca0 with catch @ 00425cd8 */
    DAT_009566df = 0;
    local_40 = 0;
    local_48 = 0;
    FUN_00423df0(param_1,0,4,0,0,&local_48,&local_48,&local_48);
    DAT_009566e0 = 0;
    local_40 = 0;
    local_48 = 0;
    FUN_00423df0(param_1,0,5,0,0,&local_48,&local_48,&local_48);
    DAT_009566e1 = 0;
    local_40 = 0;
    local_48 = 0;
    FUN_00423df0(param_1,0,6,0,0,&local_48,&local_48,&local_48);
    DAT_009566e2 = 0;
    local_40 = 0;
    local_48 = 0;
    FUN_00423df0(param_1,0,7,0,0,&local_48,&local_48,&local_48);
    DAT_009566e3 = 0;
    local_40 = 0;
    local_48 = 0;
    FUN_00423df0(param_1,0,8,0,0,&local_48,&local_48,&local_48);
    DAT_009566e4 = 0;
    local_40 = 0;
    local_48 = 0;
    FUN_00423df0(param_1,0,9,0,0,&local_48,&local_48,&local_48);
    DAT_009566e5 = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00325e1c | FUN_00425e1c */

void FUN_00425e1c(void)

{
  long *plVar1;
  size_t sVar2;
  size_t sVar3;
  char cVar4;
  byte bVar5;
  long lVar6;
  bool bVar7;
  bool bVar8;
  int iVar9;
  void *__ptr;
  ulong uVar10;
  char *pcVar11;
  undefined8 uVar12;
  char *pcVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  char *pcVar16;
  byte *pbVar17;
  ulong uVar18;
  ulong uVar19;
  byte *pbVar20;
  byte *pbVar21;
  ulong uVar22;
  long *plVar23;
  long *plVar24;
  long *plVar25;
  byte *pbVar26;
  undefined1 auVar27 [16];
  undefined4 uVar28;
  undefined4 uVar29;
  undefined8 local_360;
  undefined8 local_358;
  undefined8 local_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 local_330;
  uint uStack_328;
  undefined4 uStack_324;
  undefined4 local_320;
  undefined4 uStack_31c;
  undefined4 local_318;
  undefined8 local_314;
  undefined8 uStack_30c;
  undefined4 local_304;
  char *local_300;
  long local_2f8;
  undefined8 local_2f0;
  undefined8 local_2e8;
  char *local_2e0;
  long *local_2d8;
  long local_2d0;
  long local_2c8;
  ulong local_2c0;
  size_t sStack_2b8;
  byte *local_2b0;
  void *pvStack_2a8;
  void *local_2a0;
  undefined8 uStack_298;
  char *local_288;
  long local_280;
  undefined8 local_278;
  undefined8 local_270;
  char *local_268;
  long *local_260;
  long local_258;
  long local_250;
  char local_248 [8];
  long local_240;
  undefined4 local_238;
  undefined4 local_234;
  uint local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined8 local_220;
  undefined2 local_218;
  undefined **local_210 [2];
  undefined1 auStack_200 [120];
  long local_188;
  undefined **appuStack_158 [19];
  undefined1 auStack_bc [60];
  long local_80;
  
  pbVar26 = DAT_009566f0;
  lVar6 = tpidr_el0;
  local_80 = *(long *)(lVar6 + 0x28);
  DAT_00956724 = 1;
  for (pbVar17 = DAT_009566f8; pbVar17 != pbVar26; pbVar17 = pbVar17 + -0x30) {
    __ptr = *(void **)(pbVar17 + -0x18);
    if (__ptr != (void *)0x0) {
      *(void **)(pbVar17 + -0x10) = __ptr;
      free(__ptr);
    }
    if ((pbVar17[-0x30] & 1) != 0) {
      free(*(void **)(pbVar17 + -0x20));
    }
  }
  DAT_009566f8 = pbVar26;
  if ((DAT_00956708 & 1) == 0) {
    DAT_00956708 = 0;
  }
  else {
    *DAT_00956718 = 0;
    DAT_00956710 = 0;
  }
  DAT_0088352c = 0xffffffff;
  DAT_00956720 = 0;
  if (((DAT_00956dd8 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00956dd8), iVar9 != 0)) {
    FUN_004305e0();
    if (DAT_00957660 != '\0') {
                    /* try { // try from 00426dc0 to 00526dc7 has its CatchHandler @ 0042763c */
                    /* try { // try from 00426dc8 to 00526ed7 has its CatchHandler @ 00426b08 */
      DAT_00957660 = '\0';
      DAT_00957628 = DAT_00957628 ^ 0x29255fff9fd50b51;
      DAT_00957630 = DAT_00957630 ^ 0x29255fff9fd50b51;
      DAT_00957638 = DAT_00957638 ^ 0x29255fff9fd50b51;
      DAT_00957640 = DAT_00957640 ^ 0x29255fff9fd50b51;
      DAT_00957648 = DAT_00957648 ^ 0x29255fff9fd50b51;
      DAT_00957650 = DAT_00957650 ^ 0x29255fff9fd50b51;
      DAT_00957658 = DAT_00957658 ^ 0x29255fff9fd50b51;
    }
    DAT_00956dd0 = &DAT_00957628;
    FUN_00850a04(&DAT_00956dd8);
  }
  FUN_00427074(auStack_bc,0x3c,0x3c,DAT_00956dd0);
  FUN_00362f74(local_210,auStack_bc,8);
  if (local_188 != 0) {
    local_248[0] = '\0';
    local_240 = 0;
    FUN_00363090(local_210,local_248);
    if (local_248[0] == '\x01') {
      if (((DAT_00956e08 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00956e08), iVar9 != 0)) {
        FUN_00430bf0();
        DAT_00956e00 = FUN_00430c78(&DAT_009570d0);
        FUN_00850a04(&DAT_00956e08);
      }
      uVar12 = DAT_00956e00;
      if (local_248[0] == '\x01') {
        plVar23 = (long *)(local_240 + 8);
        plVar25 = (long *)*plVar23;
        plVar24 = plVar23;
        if (plVar25 != (long *)0x0) {
          do {
            uVar10 = FUN_008260e8(plVar25 + 4,uVar12);
            plVar1 = plVar25;
            if ((uVar10 & 0x80000000) != 0) {
              plVar1 = plVar24;
              plVar25 = plVar25 + 1;
            }
            plVar25 = (long *)*plVar25;
            plVar24 = plVar1;
          } while (plVar25 != (long *)0x0);
          if ((plVar1 != plVar23) && (iVar9 = FUN_008260e8(plVar1 + 4,uVar12), iVar9 < 1)) {
            plVar23 = plVar1;
          }
        }
        if ((plVar23 != (long *)(local_240 + 8)) &&
           (pcVar11 = (char *)FUN_0036404c(local_248,"auto_apply"), *pcVar11 == '\x04')) {
          uVar12 = FUN_0036404c(local_248,"auto_apply");
          local_2c0 = local_2c0 & 0xffffffffffffff00;
          FUN_00430ce0(uVar12,&local_2c0);
          DAT_00956720 = (undefined1)local_2c0;
        }
      }
      if (((DAT_00956e20 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00956e20), iVar9 != 0)) {
        FUN_00430e98();
        DAT_00956e18 = FUN_00430f20(&DAT_00956808);
        FUN_00850a04(&DAT_00956e20);
      }
      uVar12 = DAT_00956e18;
      if (local_248[0] == '\x01') {
        plVar23 = (long *)(local_240 + 8);
        plVar25 = (long *)*plVar23;
        plVar24 = plVar23;
        if (plVar25 != (long *)0x0) {
          do {
            uVar10 = FUN_008260e8(plVar25 + 4,uVar12);
            plVar1 = plVar25;
            if ((uVar10 & 0x80000000) != 0) {
              plVar1 = plVar24;
              plVar25 = plVar25 + 1;
            }
            plVar25 = (long *)*plVar25;
            plVar24 = plVar1;
          } while (plVar25 != (long *)0x0);
          if ((plVar1 != plVar23) && (iVar9 = FUN_008260e8(plVar1 + 4,uVar12), iVar9 < 1)) {
            plVar23 = plVar1;
          }
        }
        if ((plVar23 != (long *)(local_240 + 8)) &&
           (pcVar11 = (char *)FUN_0036404c(local_248,&DAT_0016fe32), *pcVar11 == '\x02')) {
          local_288 = (char *)FUN_0036404c(local_248,&DAT_0016fe32);
          local_260 = (long *)0x0;
          local_258 = 0;
          local_250 = -0x8000000000000000;
          cVar4 = *local_288;
          if (cVar4 == '\0') {
            local_250 = 1;
          }
          else if (cVar4 == '\x02') {
            local_258 = **(long **)(local_288 + 8);
          }
          else if (cVar4 == '\x01') {
            local_260 = (long *)**(long **)(local_288 + 8);
          }
          else {
            local_250 = 0;
          }
          local_280 = 0;
          local_278 = 0;
          local_270 = 0x8000000000000000;
          if (*local_288 == '\x02') {
            local_278 = *(undefined8 *)(*(long *)(local_288 + 8) + 8);
          }
          else if (*local_288 == '\x01') {
            local_280 = *(long *)(local_288 + 8) + 8;
          }
          else {
            local_270 = 1;
          }
          auVar27 = NEON_fmov(0x3f800000,4);
          local_268 = local_288;
          while (uVar10 = FUN_003725ac(&local_268,&local_288), (uVar10 & 1) == 0) {
            pcVar11 = (char *)FUN_003633bc(&local_268);
            if ((ulong)(((long)DAT_009566f8 - (long)DAT_009566f0 >> 4) * -0x5555555555555555) <
                DAT_00883530 && *pcVar11 == '\x01') {
              if (((DAT_00956e38 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00956e38), iVar9 != 0)) {
                FUN_00430f70();
                DAT_00956e30 = FUN_00430ff8(&DAT_00956810);
                    /* try { // try from 00426b08 to 00526ca3 has its CatchHandler @ 00426b08
                       catch() { ... } // from try @ 00426b08 with catch @ 00426b08
                       catch() { ... } // from try @ 00426cac with catch @ 00426b08
                       catch() { ... } // from try @ 00426dc8 with catch @ 00426b08
                       catch() { ... } // from try @ 00426ee0 with catch @ 00426b08
                       catch() { ... } // from try @ 00427014 with catch @ 00426b08
                       catch() { ... } // from try @ 00427148 with catch @ 00426b08
                       catch() { ... } // from try @ 0042733c with catch @ 00426b08
                       catch() { ... } // from try @ 004274fc with catch @ 00426b08 */
                FUN_00850a04(&DAT_00956e38);
              }
              uVar12 = DAT_00956e30;
              if (*pcVar11 == '\x01') {
                plVar23 = (long *)(*(long *)(pcVar11 + 8) + 8);
                plVar25 = (long *)*plVar23;
                plVar24 = plVar23;
                if (plVar25 != (long *)0x0) {
                  do {
                    uVar10 = FUN_008260e8(plVar25 + 4,uVar12);
                    plVar1 = plVar25;
                    if ((uVar10 & 0x80000000) != 0) {
                      plVar1 = plVar24;
                      plVar25 = plVar25 + 1;
                    }
                    plVar25 = (long *)*plVar25;
                    plVar24 = plVar1;
                  } while (plVar25 != (long *)0x0);
                  if ((plVar1 != plVar23) && (iVar9 = FUN_008260e8(plVar1 + 4,uVar12), iVar9 < 1)) {
                    plVar23 = plVar1;
                  }
                }
                if ((plVar23 != (long *)(*(long *)(pcVar11 + 8) + 8)) &&
                   (pcVar13 = (char *)FUN_0036404c(pcVar11,&DAT_00174ba9), *pcVar13 == '\x03')) {
                  if (((DAT_00956e50 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00956e50), iVar9 != 0)
                     ) {
                    FUN_00431048();
                    DAT_00956e48 = FUN_004310d8(&DAT_00957110);
                    FUN_00850a04(&DAT_00956e50);
                  }
                  uVar12 = DAT_00956e48;
                  if (*pcVar11 == '\x01') {
                    plVar23 = (long *)(*(long *)(pcVar11 + 8) + 8);
                    plVar25 = (long *)*plVar23;
                    plVar24 = plVar23;
                    if (plVar25 != (long *)0x0) {
                      do {
                        uVar10 = FUN_008260e8(plVar25 + 4,uVar12);
                        plVar1 = plVar25;
                        if ((uVar10 & 0x80000000) != 0) {
                          plVar1 = plVar24;
                          plVar25 = plVar25 + 1;
                        }
                        plVar25 = (long *)*plVar25;
                        plVar24 = plVar1;
                      } while (plVar25 != (long *)0x0);
                    /* try { // try from 004262e8 to 005263b7 has its CatchHandler @ 004262e8
                       catch() { ... } // from try @ 004262e8 with catch @ 004262e8
                       catch() { ... } // from try @ 004263d0 with catch @ 004262e8
                       catch() { ... } // from try @ 00426514 with catch @ 004262e8 */
                      if ((plVar1 != plVar23) &&
                         (iVar9 = FUN_008260e8(plVar1 + 4,uVar12), iVar9 < 1)) {
                        plVar23 = plVar1;
                      }
                    }
                    if ((plVar23 != (long *)(*(long *)(pcVar11 + 8) + 8)) &&
                       (pcVar13 = (char *)FUN_0036404c(pcVar11,"accessories"), *pcVar13 == '\x02'))
                    {
                      pvStack_2a8 = (void *)0x0;
                      local_2b0 = (void *)0x0;
                      uStack_298 = 0;
                      local_2a0 = (void *)0x0;
                      sStack_2b8 = 0;
                      local_2c0 = 0;
                      uVar12 = FUN_0036404c(pcVar11,&DAT_00174ba9);
                      local_330 = 0;
                      uStack_328 = 0;
                      uStack_324 = 0;
                      local_320 = 0;
                      uStack_31c = 0;
                      FUN_003657f0(uVar12,&local_330);
                      if ((local_2c0 & 1) != 0) {
                        free(local_2b0);
                      }
                      pbVar17 = DAT_009566f8;
                      sStack_2b8 = CONCAT44(uStack_324,uStack_328);
                      local_2c0 = local_330;
                      sVar2 = local_330 >> 1 & 0x7f;
                      if ((local_330 & 1) != 0) {
                        sVar2 = sStack_2b8;
                      }
                      local_2b0 = (byte *)CONCAT44(uStack_31c,local_320);
                      if (0xffffffffffffffe7 < sVar2 - 0x19) {
                        if (DAT_009566f0 != DAT_009566f8) {
                          pbVar26 = DAT_009566f0;
                          pbVar20 = (byte *)((ulong)&local_2c0 | 1);
                          if ((local_330 & 1) != 0) {
                            pbVar20 = local_2b0;
                          }
                          do {
                            bVar5 = *pbVar26;
                            sVar3 = (ulong)(bVar5 >> 1);
                            if ((bVar5 & 1) != 0) {
                              sVar3 = *(size_t *)(pbVar26 + 8);
                            }
                            if (sVar3 == sVar2) {
                              if ((bVar5 & 1) == 0) {
                                if (bVar5 < 2) goto LAB_00426474;
                                uVar10 = 0;
                                while (pbVar26[uVar10 + 1] == pbVar20[uVar10]) {
                                  uVar10 = uVar10 + 1;
                                  if (bVar5 >> 1 == uVar10) goto LAB_00426474;
                                }
                              }
                              else {
                                iVar9 = memcmp(*(void **)(pbVar26 + 0x10),pbVar20,
                                               *(size_t *)(pbVar26 + 8));
                                if (iVar9 == 0) goto LAB_00426474;
                              }
                            }
                            pbVar26 = pbVar26 + 0x30;
                    /* try { // try from 004263d0 to 00526503 has its CatchHandler @ 004262e8 */
                          } while (pbVar26 != pbVar17);
                        }
                        pcVar11 = (char *)FUN_0036404c(pcVar11,"accessories");
                        cVar4 = *pcVar11;
                        if (cVar4 == '\0') {
                          bVar7 = true;
                          local_2d8 = (long *)0x0;
                          local_2d0 = 0;
                          local_2c8 = 1;
                        }
                        else if (cVar4 == '\x01') {
                          plVar25 = *(long **)(pcVar11 + 8);
                          uVar10 = plVar25[2];
LAB_0042646c:
                          if (10 < uVar10) goto LAB_00426474;
                    /* try { // try from 00426504 to 00526513 has its CatchHandler @ 004265a8 */
                          if (cVar4 == '\x01') {
                            local_2d0 = 0;
                            local_2c8 = -0x8000000000000000;
                            bVar7 = plVar25[2] == 0;
                    /* catch() { ... } // from try @ 00426504 with catch @ 004265a8 */
                            local_2d8 = (long *)**(long **)(pcVar11 + 8);
                          }
                          else {
                            if (cVar4 != '\x02') goto LAB_0042654c;
                    /* try { // try from 00426514 to 00526623 has its CatchHandler @ 004262e8 */
                            local_2d8 = (long *)0x0;
                            local_2c8 = -0x8000000000000000;
                            bVar7 = *plVar25 == plVar25[1];
                            local_2d0 = **(long **)(pcVar11 + 8);
                          }
                        }
                        else {
                          if (cVar4 == '\x02') {
                            plVar25 = *(long **)(pcVar11 + 8);
                            uVar10 = plVar25[1] - *plVar25 >> 4;
                            goto LAB_0042646c;
                          }
LAB_0042654c:
                          bVar7 = false;
                          local_2d8 = (long *)0x0;
                          local_2d0 = 0;
                          local_2c8 = 0;
                        }
                        local_218 = 0;
                        local_220 = 0;
                        local_2f8 = 0;
                        local_2f0 = 0;
                    /* catch() { ... } // from try @ 004263b8 with catch @ 004265cc */
                        local_2e8 = 0x8000000000000000;
                        local_300 = pcVar11;
                        local_2e0 = pcVar11;
                        if (*pcVar11 == '\x02') {
                          local_2f0 = *(undefined8 *)(*(long *)(pcVar11 + 8) + 8);
                        }
                        else if (*pcVar11 == '\x01') {
                          local_2f8 = *(long *)(pcVar11 + 8) + 8;
                        }
                        else {
                          local_2e8 = 1;
                        }
                        while (uVar10 = FUN_003725ac(&local_2e0,&local_300), (uVar10 & 1) == 0) {
                    /* catch() { ... } // from try @ 004266ac with catch @ 00426624 */
                          pcVar11 = (char *)FUN_003633bc(&local_2e0);
                          local_330 = 0;
                          uStack_328 = 0;
                          uStack_31c = auVar27._8_4_;
                          local_318 = auVar27._12_4_;
                          uStack_324 = auVar27._0_4_;
                          local_320 = auVar27._4_4_;
                          local_304 = 0x3f800000;
                          local_314 = auVar27._0_8_;
                          uStack_30c = auVar27._8_8_;
                          if (*pcVar11 != '\x01') goto LAB_00426474;
                          local_338 = FUN_00427228();
                          uVar10 = FUN_0039d9d8(pcVar11,&local_338);
                          if ((uVar10 & 1) == 0) goto LAB_00426474;
                          local_340 = FUN_004272c4();
                          uVar10 = FUN_0039d9d8(pcVar11,&local_340);
                          if ((uVar10 & 1) == 0) goto LAB_00426474;
                          local_348 = FUN_00427360();
                          uVar10 = FUN_0039d9d8(pcVar11,&local_348);
                          if ((uVar10 & 1) == 0) goto LAB_00426474;
                    /* try { // try from 0042669c to 005266ab has its CatchHandler @ 004266d0 */
                          local_350 = FUN_004273fc();
                    /* try { // try from 004266ac to 005266fb has its CatchHandler @ 00426624 */
                          uVar10 = FUN_0039d9d8(pcVar11,&local_350);
                          if ((uVar10 & 1) == 0) goto LAB_00426474;
                          local_358 = FUN_00427498();
                          uVar10 = FUN_0039d9d8(pcVar11,&local_358);
                          if ((uVar10 & 1) == 0) goto LAB_00426474;
                          local_360 = FUN_00427534();
                    /* catch() { ... } // from try @ 0042669c with catch @ 004266d0 */
                          uVar10 = FUN_0039d9d8(pcVar11,&local_360);
                          if ((uVar10 & 1) == 0) goto LAB_00426474;
                          uVar12 = FUN_0036404c(pcVar11,"model_id");
                          uVar14 = FUN_0036404c(pcVar11,"bone_id");
                          uVar15 = FUN_0036404c(pcVar11,&DAT_00175f5a);
                          local_238 = 0;
                          FUN_00431630(uVar12,&local_238);
                          local_234 = 0;
                          local_330 = CONCAT44(local_330._4_4_,local_238);
                          FUN_00431630(uVar14,&local_234);
                          local_230 = 0;
                          local_330 = CONCAT44(local_234,(int)local_330);
                          FUN_00431630(uVar15,&local_230);
                          uStack_328 = local_230;
                          if (((9 < local_230) || ((int)local_330 == 0)) ||
                             (*(char *)((long)&local_220 + (ulong)local_230) != '\0'))
                          goto LAB_00426474;
                          pcVar13 = (char *)FUN_0036404c(pcVar11,"offset");
                          pcVar16 = (char *)FUN_0036404c(pcVar11,"rotation");
                          pcVar11 = (char *)FUN_0036404c(pcVar11,"scale");
                          if (((*pcVar13 != '\x02') ||
                              ((*(long **)(pcVar13 + 8))[1] - **(long **)(pcVar13 + 8) != 0x30)) ||
                             ((pbVar17 = (byte *)FUN_004275d0(pcVar13,0), 2 < *pbVar17 - 5 ||
                              ((pbVar17 = (byte *)FUN_004275d0(pcVar13,1), 2 < *pbVar17 - 5 ||
                               (pbVar17 = (byte *)FUN_004275d0(pcVar13,2), 2 < *pbVar17 - 5))))))
                          goto LAB_00426474;
                          uVar12 = FUN_004275d0(pcVar13,0);
                          local_22c = 0;
                          FUN_003da338(uVar12,&local_22c);
                          uVar28 = local_22c;
                    /* try { // try from 00426850 to 005268ff has its CatchHandler @ 00426850
                       catch() { ... } // from try @ 00426850 with catch @ 00426850
                       catch() { ... } // from try @ 00426944 with catch @ 00426850
                       catch() { ... } // from try @ 004269f8 with catch @ 00426850 */
                          uVar12 = FUN_004275d0(pcVar13,1);
                          local_228 = 0;
                          FUN_003da338(uVar12,&local_228);
                          uVar29 = local_228;
                          uVar12 = FUN_004275d0(pcVar13,2);
                          local_224 = 0;
                          FUN_003da338(uVar12,&local_224);
                          uStack_31c = local_224;
                          uStack_324 = uVar28;
                          local_320 = uVar29;
                    /* try { // try from 00426900 to 00526943 has its CatchHandler @ 00426ab0 */
                          if ((*pcVar16 != '\x02') ||
                             (((((*(long **)(pcVar16 + 8))[1] - **(long **)(pcVar16 + 8) != 0x30 ||
                                (pbVar17 = (byte *)FUN_004275d0(pcVar16,0), 2 < *pbVar17 - 5)) ||
                               (pbVar17 = (byte *)FUN_004275d0(pcVar16,1), 2 < *pbVar17 - 5)) ||
                              (pbVar17 = (byte *)FUN_004275d0(pcVar16,2), 2 < *pbVar17 - 5))))
                          goto LAB_00426474;
                          uVar12 = FUN_004275d0(pcVar16,0);
                          local_22c = 0;
                          FUN_003da338(uVar12,&local_22c);
                          uVar28 = local_22c;
                          uVar12 = FUN_004275d0(pcVar16,1);
                          local_228 = 0;
                          FUN_003da338(uVar12,&local_228);
                          uVar29 = local_228;
                    /* try { // try from 00426944 to 005269e7 has its CatchHandler @ 00426850 */
                          uVar12 = FUN_004275d0(pcVar16,2);
                          local_224 = 0;
                          FUN_003da338(uVar12,&local_224);
                          local_318 = uVar28;
                          local_314 = CONCAT44(local_224,uVar29);
                          if (((*pcVar11 != '\x02') ||
                              ((*(long **)(pcVar11 + 8))[1] - **(long **)(pcVar11 + 8) != 0x30)) ||
                             ((pbVar17 = (byte *)FUN_004275d0(pcVar11,0), 2 < *pbVar17 - 5 ||
                              ((pbVar17 = (byte *)FUN_004275d0(pcVar11,1), 2 < *pbVar17 - 5 ||
                               (pbVar17 = (byte *)FUN_004275d0(pcVar11,2), 2 < *pbVar17 - 5))))))
                          goto LAB_00426474;
                          uVar12 = FUN_004275d0(pcVar11,0);
                          local_22c = 0;
                    /* try { // try from 004269e8 to 005269f7 has its CatchHandler @ 00426a8c */
                          FUN_003da338(uVar12,&local_22c);
                          uVar28 = local_22c;
                    /* try { // try from 004269f8 to 00526b07 has its CatchHandler @ 00426850 */
                          uVar12 = FUN_004275d0(pcVar11,1);
                          local_228 = 0;
                          FUN_003da338(uVar12,&local_228);
                          uVar29 = local_228;
                          uVar12 = FUN_004275d0(pcVar11,2);
                          local_224 = 0;
                          FUN_003da338(uVar12,&local_224);
                          local_304 = local_224;
                          uStack_30c = CONCAT44(uVar29,uVar28);
                          if (bVar7) goto LAB_00426474;
                          *(undefined1 *)((long)&local_220 + (ulong)uStack_328) = 1;
                          FUN_00423b60(&pvStack_2a8,&local_330);
                          if (*local_2e0 == '\x02') {
                            local_2d0 = local_2d0 + 0x10;
                    /* catch() { ... } // from try @ 00426900 with catch @ 00426ab0 */
                          }
                          else if (*local_2e0 == '\x01') {
                            plVar25 = local_2d8;
                            plVar23 = (long *)local_2d8[1];
                            if ((long *)local_2d8[1] == (long *)0x0) {
                              do {
                                local_2d8 = (long *)plVar25[2];
                    /* catch() { ... } // from try @ 004269e8 with catch @ 00426a8c */
                                bVar8 = (long *)*local_2d8 != plVar25;
                                plVar25 = local_2d8;
                              } while (bVar8);
                            }
                            else {
                              do {
                                local_2d8 = plVar23;
                                plVar23 = (long *)*local_2d8;
                              } while ((long *)*local_2d8 != (long *)0x0);
                            }
                          }
                          else {
                            local_2c8 = local_2c8 + 1;
                          }
                        }
                        if (!bVar7) {
                          FUN_00427798(&DAT_009566f0,&local_2c0);
                        }
                      }
LAB_00426474:
                      if (pvStack_2a8 != (void *)0x0) {
                        local_2a0 = pvStack_2a8;
                        free(pvStack_2a8);
                      }
                      if ((local_2c0 & 1) != 0) {
                        free(local_2b0);
                      }
                    }
                  }
                }
              }
            }
            if (*local_268 == '\x02') {
              local_258 = local_258 + 0x10;
            }
            else if (*local_268 == '\x01') {
              plVar25 = local_260;
              plVar23 = (long *)local_260[1];
              if ((long *)local_260[1] == (long *)0x0) {
                do {
                  local_260 = (long *)plVar25[2];
                  bVar7 = (long *)*local_260 != plVar25;
                  plVar25 = local_260;
                } while (bVar7);
              }
              else {
                do {
                  local_260 = plVar23;
                  plVar23 = (long *)*local_260;
                } while ((long *)*local_260 != (long *)0x0);
              }
            }
            else {
              local_250 = local_250 + 1;
            }
          }
          if (((DAT_00956f00 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00956f00), iVar9 != 0)) {
            FUN_00431794();
            DAT_00956ef8 = FUN_0043181c(&DAT_009570e0);
            FUN_00850a04(&DAT_00956f00);
          }
          uVar12 = DAT_00956ef8;
          if (local_248[0] == '\x01') {
            plVar23 = (long *)(local_240 + 8);
            plVar25 = (long *)*plVar23;
            plVar24 = plVar23;
            if (plVar25 != (long *)0x0) {
              do {
                uVar10 = FUN_008260e8(plVar25 + 4,uVar12);
                plVar1 = plVar25;
                if ((uVar10 & 0x80000000) != 0) {
                  plVar1 = plVar24;
                  plVar25 = plVar25 + 1;
                }
                plVar25 = (long *)*plVar25;
                plVar24 = plVar1;
              } while (plVar25 != (long *)0x0);
              if ((plVar1 != plVar23) && (iVar9 = FUN_008260e8(plVar1 + 4,uVar12), iVar9 < 1)) {
                plVar23 = plVar1;
              }
            }
            if ((plVar23 != (long *)(local_240 + 8)) &&
               (pcVar11 = (char *)FUN_0036404c(local_248,"active_set"), *pcVar11 == '\x03')) {
              FUN_0036404c(local_248,"active_set");
              FUN_0039d840(&local_2c0);
              pbVar17 = DAT_009566f0;
              uVar10 = local_2c0 & 0xff;
              if ((long)DAT_009566f8 - (long)DAT_009566f0 != 0) {
                uVar18 = ((long)DAT_009566f8 - (long)DAT_009566f0 >> 4) * -0x5555555555555555;
                uVar22 = 0;
                pbVar26 = (byte *)((ulong)&local_2c0 | 1);
                sVar2 = local_2c0 >> 1 & 0x7f;
                if ((local_2c0 & 1) != 0) {
                  pbVar26 = local_2b0;
                  sVar2 = sStack_2b8;
                }
                if (uVar18 < 2) {
                  uVar18 = 1;
                }
                do {
                    /* try { // try from 00426ca4 to 00526cab has its CatchHandler @ 0042765c */
                  pbVar20 = pbVar17 + uVar22 * 0x30;
                  bVar5 = *pbVar20;
                    /* try { // try from 00426cac to 00526dbf has its CatchHandler @ 00426b08 */
                  uVar19 = (ulong)(bVar5 >> 1);
                  sVar3 = uVar19;
                  if ((bVar5 & 1) != 0) {
                    sVar3 = *(size_t *)(pbVar20 + 8);
                  }
                  if (sVar3 == sVar2) {
                    if ((bVar5 & 1) == 0) {
                      pbVar21 = pbVar26;
                      if (bVar5 < 2) {
LAB_00426cf8:
                        FUN_00826250(&DAT_00956708,&local_2c0);
                        uVar10 = local_2c0 & 0xff;
                        DAT_0088352c = (undefined4)uVar22;
                        break;
                      }
                      while (pbVar20 = pbVar20 + 1, *pbVar20 == *pbVar21) {
                        uVar19 = uVar19 - 1;
                        pbVar21 = pbVar21 + 1;
                        if (uVar19 == 0) goto LAB_00426cf8;
                      }
                    }
                    else {
                      iVar9 = memcmp(*(void **)(pbVar20 + 0x10),pbVar26,*(size_t *)(pbVar20 + 8));
                      if (iVar9 == 0) goto LAB_00426cf8;
                    }
                  }
                  uVar22 = uVar22 + 1;
                } while (uVar22 != uVar18);
              }
              if ((uVar10 & 1) != 0) {
                free(local_2b0);
              }
            }
          }
        }
      }
    }
    FUN_00366678(&local_240,local_248[0]);
  }
  local_210[0] = &PTR_FUN_00879c00;
  appuStack_158[0] = &PTR_FUN_00879c28;
  FUN_0082b42c(auStack_200);
  FUN_00829bcc(local_210,&PTR_DAT_00879c40);
  thunk_FUN_00829674(appuStack_158);
  if (*(long *)(lVar6 + 0x28) == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00327074 | FUN_00427074 */

void FUN_00427074(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  long lVar2;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_6;
  uStack_88 = param_7;
  local_80 = param_8;
  uStack_78 = param_9;
  local_70 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,param_3,param_5,&local_70,param_8,param_9,param_1);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00327120 | FUN_00427120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00427120(void)

{
  int iVar1;
  
  if (((DAT_00956df0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956df0), iVar1 != 0)) {
    FUN_004308b0();
    if (DAT_00957786 != '\0') {
      DAT_00957786 = '\0';
      _DAT_00957740 = _DAT_00957740 ^ 0x876d81b989997bdd;
      uRam0000000000957748 = uRam0000000000957748 ^ 0x876d81b989997bdd;
      _DAT_00957750 = _DAT_00957750 ^ 0x876d81b989997bdd;
      uRam0000000000957758 = uRam0000000000957758 ^ 0x876d81b989997bdd;
      DAT_00957784 = DAT_00957784 ^ 0xb9;
      DAT_00957785 = DAT_00957785 ^ 0x81;
      _DAT_00957760 = _DAT_00957760 ^ 0x876d81b989997bdd;
      uRam0000000000957768 = uRam0000000000957768 ^ 0x876d81b989997bdd;
      _DAT_00957770 = _DAT_00957770 ^ 0x876d81b989997bdd;
      uRam0000000000957778 = uRam0000000000957778 ^ 0x876d81b989997bdd;
      DAT_00957780 = DAT_00957780 ^ 0x89997bdd;
    }
    DAT_00956de8 = &DAT_00957740;
    FUN_00850a04(&DAT_00956df0);
    return DAT_00956de8;
  }
                    /* try { // try from 00427140 to 00527147 has its CatchHandler @ 004275a4 */
                    /* try { // try from 00427148 to 0052732f has its CatchHandler @ 00426b08 */
  return DAT_00956de8;
}


/* ELF VA 0x00327228 | FUN_00427228 */

undefined8 FUN_00427228(void)

{
  int iVar1;
  
  if (((DAT_00956e68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956e68), iVar1 != 0)) {
    FUN_0043112c();
    DAT_00956e60 = FUN_004311b0(&DAT_00957060);
    FUN_00850a04(&DAT_00956e68);
    return DAT_00956e60;
  }
  return DAT_00956e60;
}


/* ELF VA 0x003272c4 | FUN_004272c4 */

undefined8 FUN_004272c4(void)

{
  int iVar1;
  
  if (((DAT_00956e80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956e80), iVar1 != 0)) {
    FUN_004311f4();
    DAT_00956e78 = FUN_00431278(&DAT_00957020);
    FUN_00850a04(&DAT_00956e80);
                    /* try { // try from 00427330 to 0052733b has its CatchHandler @ 00427580 */
                    /* try { // try from 0042733c to 0052737f has its CatchHandler @ 00426b08 */
    return DAT_00956e78;
  }
  return DAT_00956e78;
}


/* ELF VA 0x00327360 | FUN_00427360 */

undefined8 FUN_00427360(void)

{
  int iVar1;
  
  if (((DAT_00956e98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956e98), iVar1 != 0)) {
    FUN_004312ac();
                    /* try { // try from 004273b4 to 005273bb has its CatchHandler @ 0042765c */
    DAT_00956e90 = FUN_00431334(&DAT_00956818);
    FUN_00850a04(&DAT_00956e98);
                    /* try { // try from 004273d0 to 005273db has its CatchHandler @ 00427548 */
    return DAT_00956e90;
  }
                    /* try { // try from 00427380 to 0052738b has its CatchHandler @ 00427564 */
  return DAT_00956e90;
}


/* ELF VA 0x003273fc | FUN_004273fc */

undefined8 FUN_004273fc(void)

{
  int iVar1;
  
                    /* try { // try from 00427404 to 0052740b has its CatchHandler @ 0042763c */
  if (((DAT_00956eb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956eb0), iVar1 != 0)) {
    FUN_00431384();
    DAT_00956ea8 = FUN_00431404(&DAT_00956eb8);
                    /* try { // try from 00427454 to 0052745b has its CatchHandler @ 0042761c */
    FUN_00850a04(&DAT_00956eb0);
                    /* try { // try from 00427470 to 0052747b has its CatchHandler @ 00427510 */
    return DAT_00956ea8;
  }
                    /* try { // try from 00427420 to 0052742b has its CatchHandler @ 0042752c */
  return DAT_00956ea8;
}


/* ELF VA 0x00327498 | FUN_00427498 */

undefined8 FUN_00427498(void)

{
  int iVar1;
  
                    /* try { // try from 004274a4 to 005274ab has its CatchHandler @ 004275fc */
  if (((DAT_00956ed0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956ed0), iVar1 != 0)) {
    FUN_00431474();
    DAT_00956ec8 = FUN_004314f8(&DAT_00957070);
                    /* try { // try from 004274f4 to 005274fb has its CatchHandler @ 004275a4 */
                    /* catch() { ... } // from try @ 004274c0 with catch @ 004274fc
                       try { // try from 004274fc to 00527683 has its CatchHandler @ 00426b08 */
    FUN_00850a04(&DAT_00956ed0);
                    /* catch() { ... } // from try @ 00427470 with catch @ 00427510 */
    return DAT_00956ec8;
  }
                    /* try { // try from 004274c0 to 005274cb has its CatchHandler @ 004274fc */
  return DAT_00956ec8;
}


/* ELF VA 0x00327534 | FUN_00427534 */

undefined8 FUN_00427534(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004273d0 with catch @ 00427548 */
  if (((DAT_00956ee8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956ee8), iVar1 != 0)) {
    FUN_00431540();
                    /* catch() { ... } // from try @ 00427330 with catch @ 00427580 */
    DAT_00956ee0 = FUN_004315d0(&DAT_00956840);
    FUN_00850a04(&DAT_00956ee8);
                    /* catch() { ... } // from try @ 00427140 with catch @ 004275a4
                       catch() { ... } // from try @ 004274f4 with catch @ 004275a4 */
    return DAT_00956ee0;
  }
                    /* catch() { ... } // from try @ 00427380 with catch @ 00427564 */
  return DAT_00956ee0;
}


/* ELF VA 0x003275d0 | FUN_004275d0 */

long FUN_004275d0(char *param_1,ulong param_2)

{
  ulong uVar1;
  undefined1 *puVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  undefined1 *puVar8;
  undefined8 local_68;
  undefined1 auStack_60 [24];
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
                    /* catch() { ... } // from try @ 0042700c with catch @ 004275fc
                       catch() { ... } // from try @ 004274a4 with catch @ 004275fc */
  if (*param_1 == '\0') {
    *param_1 = '\x02';
    plVar5 = (long *)FUN_0086ab34(0x18);
                    /* catch() { ... } // from try @ 00426ed8 with catch @ 0042761c
                       catch() { ... } // from try @ 00427454 with catch @ 0042761c */
    lVar7 = 0;
    plVar5[1] = 0;
    plVar5[2] = 0;
    *plVar5 = 0;
    *(long **)(param_1 + 8) = plVar5;
    puVar8 = (undefined1 *)plVar5[1];
                    /* catch() { ... } // from try @ 00426dc0 with catch @ 0042763c
                       catch() { ... } // from try @ 00427404 with catch @ 0042763c */
    puVar2 = puVar8;
  }
  else {
    if (*param_1 != '\x02') {
      uVar6 = FUN_0086ac5c(0x20);
      local_68 = FUN_00365b9c(param_1);
                    /* try { // try from 004276fc to 0052770b has its CatchHandler @ 00427730 */
      FUN_003739ac(auStack_60,"cannot use operator[] with a numeric argument with ",&local_68);
                    /* try { // try from 0042770c to 0052775b has its CatchHandler @ 00427684 */
      FUN_0036edf8(uVar6,0x131,auStack_60,param_1);
      if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 004276fc with catch @ 00427730 */
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
      }
      goto LAB_00427794;
    }
    plVar5 = *(long **)(param_1 + 8);
    lVar7 = *plVar5;
    puVar8 = (undefined1 *)plVar5[1];
    puVar2 = puVar8 + -lVar7;
  }
  uVar4 = (long)puVar2 >> 4;
  if (uVar4 <= param_2) {
    uVar1 = param_2 + 1;
    if (uVar1 < uVar4 || uVar1 - uVar4 == 0) {
      if (uVar1 < uVar4) {
        puVar2 = (undefined1 *)(lVar7 + uVar1 * 0x10);
                    /* catch() { ... } // from try @ 0042770c with catch @ 00427684 */
        while (puVar8 != puVar2) {
          FUN_00366678(puVar8 + -8,puVar8[-0x10]);
          puVar8 = puVar8 + -0x10;
        }
        plVar5[1] = (long)puVar2;
      }
    }
    else {
      FUN_004323d4(plVar5,uVar1 - uVar4);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return **(long **)(param_1 + 8) + param_2 * 0x10;
  }
LAB_00427794:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00327798 | FUN_00427798 */

void FUN_00427798(long param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = *(undefined8 **)(param_1 + 8);
  if (puVar1 < *(undefined8 **)(param_1 + 0x10)) {
    uVar3 = param_2[1];
    uVar2 = *param_2;
    puVar1[2] = param_2[2];
    puVar1[1] = uVar3;
    *puVar1 = uVar2;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    uVar2 = param_2[3];
    puVar1[4] = param_2[4];
    puVar1[3] = uVar2;
    puVar1[5] = param_2[5];
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    *(undefined8 **)(param_1 + 8) = puVar1 + 6;
    return;
  }
  uVar2 = FUN_00432544(param_1);
  *(undefined8 *)(param_1 + 8) = uVar2;
  return;
}


/* ELF VA 0x00327824 | FUN_00427824 */

void FUN_00427824(byte *param_1)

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


/* ELF VA 0x00327874 | FUN_00427874 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00427874(void)

{
  double dVar1;
  undefined1 uVar2;
  long lVar3;
  void *pvVar4;
  byte *pbVar5;
  char *pcVar6;
  bool bVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  ulong *puVar11;
  size_t sVar12;
  uint *puVar13;
  ulong uVar14;
  undefined8 uVar15;
  byte *pbVar16;
  uint *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined1 local_400;
  undefined7 uStack_3ff;
  double dStack_3f8;
  undefined1 local_3f0 [8];
  undefined8 local_3e8;
  undefined8 local_3e0;
  ulong local_3d8;
  undefined8 local_3d0;
  undefined8 *local_3c8;
  undefined1 local_3c0 [8];
  undefined8 local_3b8;
  undefined **local_3b0;
  undefined1 auStack_3a8 [8];
  undefined8 local_3a0;
  undefined1 local_398 [8];
  int aiStack_390 [2];
  undefined8 local_388;
  undefined1 local_380 [8];
  undefined1 auStack_378 [8];
  undefined8 local_370;
  undefined1 local_368 [8];
  undefined1 auStack_360 [8];
  undefined8 local_358;
  undefined1 local_350 [8];
  undefined1 auStack_348 [8];
  undefined8 local_340;
  undefined1 local_338 [8];
  long local_330;
  undefined8 local_328;
  undefined **appuStack_300 [19];
  ulong local_268;
  double local_260;
  undefined8 local_258;
  ulong local_250;
  double local_248;
  undefined8 local_240;
  ulong local_238;
  double local_230;
  undefined8 local_228;
  ulong local_220;
  ulong *local_218;
  undefined8 local_210;
  undefined1 local_208 [8];
  undefined1 auStack_200 [8];
  undefined8 local_1f8;
  ulong local_1f0;
  double local_1e8;
  void *local_1e0;
  ulong local_1d8;
  double dStack_1d0;
  undefined8 local_1c8;
  ulong local_1c0;
  double local_1b8;
  undefined8 local_1b0;
  ulong local_1a8;
  ulong *local_1a0;
  undefined8 local_198;
  undefined1 local_190 [8];
  undefined1 auStack_188 [8];
  undefined8 local_180;
  ulong local_178;
  double local_170;
  undefined8 local_168;
  ulong local_160;
  undefined8 *local_158;
  undefined8 local_150;
  ulong local_148;
  double local_140;
  undefined8 local_138;
  ulong local_130;
  ulong *local_128;
  undefined8 uStack_120;
  undefined1 local_118 [8];
  undefined1 auStack_110 [8];
  undefined8 local_108;
  ulong local_100;
  ulong *local_f8;
  undefined8 local_f0;
  ulong local_e8;
  ulong local_e0;
  undefined8 uStack_d8;
  ulong local_d0;
  ulong *local_c8;
  undefined8 local_c0;
  ulong local_b8;
  ulong local_b0;
  undefined8 uStack_a8;
  ulong local_a0;
  ulong *local_98;
  undefined8 local_90;
  ulong local_88;
  ulong local_80;
  undefined8 uStack_78;
  long local_70;
  
  lVar3 = tpidr_el0;
  local_70 = *(long *)(lVar3 + 0x28);
  if (DAT_00956724 == '\0') {
    FUN_00425e1c();
  }
  local_3c0[0] = 0;
  local_3b8 = 0;
  local_3c8 = (undefined8 *)0x0;
  local_3d0 = 3;
  puVar9 = (undefined8 *)FUN_0086ab34(0x18);
  uVar15 = DAT_00956718;
  if (((byte)DAT_00956708 & 1) == 0) {
    uVar18 = CONCAT71(ram0x00956709,(byte)DAT_00956708);
    puVar9[1] = DAT_00956710;
    *puVar9 = uVar18;
    puVar9[2] = uVar15;
  }
  else {
    FUN_002f188c(puVar9,DAT_00956718,DAT_00956710);
  }
  local_3c8 = puVar9;
  puVar10 = (undefined1 *)FUN_0036404c(local_3c0,"active_set");
  uVar2 = *puVar10;
  puVar9 = *(undefined8 **)(puVar10 + 8);
  *puVar10 = (undefined1)local_3d0;
  local_3d0 = CONCAT71(local_3d0._1_7_,uVar2);
  *(undefined8 **)(puVar10 + 8) = local_3c8;
  local_3c8 = puVar9;
  FUN_00366678(&local_3c8);
  local_3d8 = (ulong)DAT_00956720;
  local_3e0._0_1_ = 4;
  local_3e0._1_7_ = 0;
  puVar10 = (undefined1 *)FUN_0036404c(local_3c0,"auto_apply");
  uVar2 = *puVar10;
  uVar14 = *(ulong *)(puVar10 + 8);
  *puVar10 = (undefined1)local_3e0;
  local_3e0 = CONCAT71(local_3e0._1_7_,uVar2);
  *(ulong *)(puVar10 + 8) = local_3d8;
  local_3d8 = uVar14;
  FUN_00366678(&local_3d8);
  FUN_003733d0(local_3f0,0,0,0,2);
  puVar10 = (undefined1 *)FUN_0036404c(local_3c0,&DAT_0016fe32);
  uVar2 = *puVar10;
  uVar15 = *(undefined8 *)(puVar10 + 8);
  *puVar10 = local_3f0[0];
  *(undefined8 *)(puVar10 + 8) = local_3e8;
  local_3f0[0] = uVar2;
  local_3e8 = uVar15;
  FUN_00366678(&local_3e8);
  pbVar5 = DAT_009566f8;
  if (DAT_009566f0 != DAT_009566f8) {
    pbVar16 = DAT_009566f0;
    do {
      FUN_003733d0(&local_400,0,0,0,2);
      puVar13 = *(uint **)(pbVar16 + 0x20);
      for (puVar17 = *(uint **)(pbVar16 + 0x18); puVar17 != puVar13; puVar17 = puVar17 + 0xc) {
                    /* try { // try from 00428230 to 00528287 has its CatchHandler @ 004281a4 */
        if (((DAT_00956f18 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956f18), iVar8 != 0)) {
          FUN_00431880();
          DAT_00956f10 = (char *)FUN_00431904(&DAT_00957080);
          FUN_00850a04(&DAT_00956f18);
                    /* catch() { ... } // from try @ 00428220 with catch @ 0042825c */
        }
        pcVar6 = DAT_00956f10;
        local_a0 = 0;
        local_98 = (ulong *)0x0;
        FUN_00366678(&local_98,0);
        local_a0 = CONCAT71(local_a0._1_7_,3);
        puVar11 = (ulong *)FUN_0086ab34(0x18);
        sVar12 = strlen(pcVar6);
        if (0xffffffffffffffef < sVar12) {
          if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(puVar11);
          }
          goto LAB_00428d84;
        }
        if (sVar12 < 0x17) {
          puVar10 = (undefined1 *)((long)puVar11 + 1);
          *(char *)puVar11 = (char)((int)sVar12 << 1);
          if (sVar12 != 0) goto LAB_00427b00;
        }
        else {
          uVar14 = (sVar12 | 0xf) + 1;
          puVar10 = (undefined1 *)FUN_0086ab34(uVar14);
          puVar11[1] = sVar12;
          puVar11[2] = (ulong)puVar10;
          *puVar11 = uVar14 | 1;
LAB_00427b00:
          memmove(puVar10,pcVar6,sVar12);
        }
        puVar10[sVar12] = 0;
        local_90 = 0;
        local_80 = (ulong)*puVar17;
        local_88 = 6;
        uStack_78 = 0;
        local_98 = puVar11;
        FUN_003733d0(&local_3b0,&local_a0,2,1,2);
        local_3a0 = 0;
        if (((DAT_00956f30 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956f30), iVar8 != 0)) {
          FUN_0043194c();
          DAT_00956f28 = (char *)FUN_004319d0(&DAT_00957030);
          FUN_00850a04(&DAT_00956f30);
        }
        pcVar6 = DAT_00956f28;
        local_d0 = 0;
        local_c8 = (ulong *)0x0;
        FUN_00366678(&local_c8,0);
        local_d0 = CONCAT71(local_d0._1_7_,3);
        puVar11 = (ulong *)FUN_0086ab34(0x18);
        sVar12 = strlen(pcVar6);
        if (0xffffffffffffffef < sVar12) {
          if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(puVar11);
          }
          goto LAB_00428d84;
        }
        if (sVar12 < 0x17) {
          puVar10 = (undefined1 *)((long)puVar11 + 1);
          *(char *)puVar11 = (char)((int)sVar12 << 1);
          if (sVar12 != 0) goto LAB_00427be0;
        }
        else {
          uVar14 = (sVar12 | 0xf) + 1;
          puVar10 = (undefined1 *)FUN_0086ab34(uVar14);
          puVar11[1] = sVar12;
          puVar11[2] = (ulong)puVar10;
          *puVar11 = uVar14 | 1;
LAB_00427be0:
          memmove(puVar10,pcVar6,sVar12);
        }
        puVar10[sVar12] = 0;
        local_c0 = 0;
        local_b0 = (ulong)puVar17[1];
        local_b8 = 6;
        uStack_a8 = 0;
        local_c8 = puVar11;
        FUN_003733d0(local_398,&local_d0,2,1,2);
        local_388 = 0;
        if (((DAT_00956f48 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956f48), iVar8 != 0)) {
          FUN_00431a04();
          DAT_00956f40 = (char *)FUN_00431a8c(&DAT_00956820);
          FUN_00850a04(&DAT_00956f48);
        }
        pcVar6 = DAT_00956f40;
        local_100 = 0;
        local_f8 = (ulong *)0x0;
        FUN_00366678(&local_f8,0);
        local_100 = CONCAT71(local_100._1_7_,3);
        puVar11 = (ulong *)FUN_0086ab34(0x18);
        sVar12 = strlen(pcVar6);
        if (0xffffffffffffffef < sVar12) {
                    /* try { // try from 0042870c to 0052871b has its CatchHandler @ 00428748 */
                    /* try { // try from 0042871c to 00528773 has its CatchHandler @ 0042868c */
          if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(puVar11);
          }
          goto LAB_00428d84;
        }
        if (sVar12 < 0x17) {
          puVar10 = (undefined1 *)((long)puVar11 + 1);
          *(char *)puVar11 = (char)((int)sVar12 << 1);
          if (sVar12 != 0) goto LAB_00427cc0;
        }
        else {
          uVar14 = (sVar12 | 0xf) + 1;
          puVar10 = (undefined1 *)FUN_0086ab34(uVar14);
          puVar11[1] = sVar12;
          puVar11[2] = (ulong)puVar10;
          *puVar11 = uVar14 | 1;
LAB_00427cc0:
          memmove(puVar10,pcVar6,sVar12);
        }
        puVar10[sVar12] = 0;
        local_f0 = 0;
        local_e0 = (ulong)puVar17[2];
        local_e8 = 6;
        uStack_d8 = 0;
        local_f8 = puVar11;
        FUN_003733d0(local_380,&local_100,2,1,2);
        local_370 = 0;
        if (((DAT_00956f60 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956f60), iVar8 != 0)) {
          FUN_00431adc();
          DAT_00956f58 = (char *)FUN_00431b5c(&DAT_00956f68);
          FUN_00850a04(&DAT_00956f60);
        }
        pcVar6 = DAT_00956f58;
        local_130 = 0;
        local_128 = (ulong *)0x0;
        FUN_00366678(&local_128,0);
        local_130 = CONCAT71(local_130._1_7_,3);
        puVar11 = (ulong *)FUN_0086ab34(0x18);
        sVar12 = strlen(pcVar6);
        if (0xffffffffffffffef < sVar12) {
          if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(puVar11);
          }
          goto LAB_00428d84;
        }
        if (sVar12 < 0x17) {
          puVar10 = (undefined1 *)((long)puVar11 + 1);
          *(char *)puVar11 = (char)((int)sVar12 << 1);
          if (sVar12 != 0) goto LAB_00427da0;
        }
        else {
          uVar14 = (sVar12 | 0xf) + 1;
          puVar10 = (undefined1 *)FUN_0086ab34(uVar14);
          puVar11[1] = sVar12;
          puVar11[2] = (ulong)puVar10;
          *puVar11 = uVar14 | 1;
LAB_00427da0:
          memmove(puVar10,pcVar6,sVar12);
        }
        puVar10[sVar12] = 0;
        uStack_120 = 0;
        local_178 = 7;
        local_170 = (double)(float)puVar17[3];
        local_168 = 0;
        local_160 = 7;
        local_158 = (undefined8 *)(double)(float)puVar17[4];
        local_150 = 0;
                    /* catch() { ... } // from try @ 00427e84 with catch @ 00427df4 */
        local_148 = 7;
        local_138 = 0;
        local_140 = (double)(float)puVar17[5];
        local_128 = puVar11;
        FUN_003733d0(local_118,&local_178,3,1,2);
        local_108 = 0;
        FUN_003733d0(local_368,&local_130,2,1,2);
        local_358 = 0;
        if (((DAT_00956f80 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956f80), iVar8 != 0)) {
          FUN_00431bc8();
          DAT_00956f78 = (char *)FUN_00431c4c(&DAT_00957090);
          FUN_00850a04(&DAT_00956f80);
        }
        pcVar6 = DAT_00956f78;
        local_1a0 = (ulong *)0x0;
        local_1a8 = 0;
        FUN_00366678(&local_1a0,0);
                    /* try { // try from 00427e74 to 00527e83 has its CatchHandler @ 00427ea8 */
        local_1a8 = CONCAT71(local_1a8._1_7_,3);
        puVar11 = (ulong *)FUN_0086ab34(0x18);
                    /* try { // try from 00427e84 to 00527ed3 has its CatchHandler @ 00427df4 */
        sVar12 = strlen(pcVar6);
        if (0xffffffffffffffef < sVar12) {
                    /* catch() { ... } // from try @ 0042870c with catch @ 00428748 */
          if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(puVar11);
          }
          goto LAB_00428d84;
        }
        if (sVar12 < 0x17) {
                    /* catch() { ... } // from try @ 00427e74 with catch @ 00427ea8 */
          puVar10 = (undefined1 *)((long)puVar11 + 1);
          *(char *)puVar11 = (char)((int)sVar12 << 1);
          if (sVar12 != 0) goto LAB_00427ed4;
        }
        else {
          uVar14 = (sVar12 | 0xf) + 1;
          puVar10 = (undefined1 *)FUN_0086ab34(uVar14);
          puVar11[1] = sVar12;
          puVar11[2] = (ulong)puVar10;
          *puVar11 = uVar14 | 1;
LAB_00427ed4:
          memmove(puVar10,pcVar6,sVar12);
        }
        puVar10[sVar12] = 0;
        local_198 = 0;
        local_1f0 = 7;
        local_1e8 = (double)(float)puVar17[6];
        local_1e0 = (void *)0x0;
        local_1d8 = 7;
        dStack_1d0 = (double)(float)puVar17[7];
        local_1c8 = 0;
        local_1c0 = 7;
        local_1b0 = 0;
        local_1b8 = (double)(float)puVar17[8];
        local_1a0 = puVar11;
        FUN_003733d0(local_190,&local_1f0,3,1,2);
        local_180 = 0;
        FUN_003733d0(local_350,&local_1a8,2,1,2);
        local_340 = 0;
        if (((DAT_00956f98 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956f98), iVar8 != 0)) {
          FUN_00431c94();
          DAT_00956f90 = (char *)FUN_00431d24(&DAT_00956848);
          FUN_00850a04(&DAT_00956f98);
        }
        pcVar6 = DAT_00956f90;
        local_218 = (ulong *)0x0;
        local_220 = 0;
        FUN_00366678(&local_218,0);
        local_220 = CONCAT71(local_220._1_7_,3);
        puVar11 = (ulong *)FUN_0086ab34(0x18);
        sVar12 = strlen(pcVar6);
        if (0xffffffffffffffef < sVar12) {
          if (*(long *)(lVar3 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(puVar11);
          }
          goto LAB_00428d84;
        }
        if (sVar12 < 0x17) {
          puVar10 = (undefined1 *)((long)puVar11 + 1);
          *(char *)puVar11 = (char)((int)sVar12 << 1);
          if (sVar12 != 0) goto LAB_00428008;
        }
        else {
          uVar14 = (sVar12 | 0xf) + 1;
          puVar10 = (undefined1 *)FUN_0086ab34(uVar14);
          puVar11[1] = sVar12;
          puVar11[2] = (ulong)puVar10;
          *puVar11 = uVar14 | 1;
LAB_00428008:
          memmove(puVar10,pcVar6,sVar12);
        }
        puVar10[sVar12] = 0;
        local_210 = 0;
        local_268 = 7;
        local_258 = 0;
        local_260 = (double)(float)puVar17[9];
        local_250 = 7;
        local_248 = (double)(float)puVar17[10];
        local_240 = 0;
        local_238 = 7;
        local_228 = 0;
        local_230 = (double)(float)puVar17[0xb];
        local_218 = puVar11;
        FUN_003733d0(local_208,&local_268,3,1,2);
        local_1f8 = 0;
        FUN_003733d0(local_338,&local_220,2,1,2);
        local_328 = 0;
        FUN_003cee38(&local_400,&local_3b0,6);
        FUN_00366678(&local_330,local_338[0]);
        FUN_00366678(auStack_348,local_350[0]);
        FUN_00366678(auStack_360,local_368[0]);
        FUN_00366678(auStack_378,local_380[0]);
        FUN_00366678(aiStack_390,local_398[0]);
        FUN_00366678(auStack_3a8,(ulong)local_3b0 & 0xff);
        FUN_00366678(auStack_200,local_208[0]);
        FUN_00366678(&local_218,local_220 & 0xff);
        FUN_00366678(&local_230,local_238 & 0xff);
        FUN_00366678(&local_248,local_250 & 0xff);
        FUN_00366678(&local_260,local_268 & 0xff);
        FUN_00366678(auStack_188,local_190[0]);
        FUN_00366678(&local_1a0,local_1a8 & 0xff);
        FUN_00366678(&local_1b8,local_1c0 & 0xff);
        FUN_00366678(&dStack_1d0,local_1d8 & 0xff);
        FUN_00366678(&local_1e8,local_1f0 & 0xff);
        FUN_00366678(auStack_110,local_118[0]);
        FUN_00366678(&local_128,local_130 & 0xff);
                    /* catch() { ... } // from try @ 00428230 with catch @ 004281a4 */
        FUN_00366678(&local_140,local_148 & 0xff);
        FUN_00366678(&local_158,local_160 & 0xff);
        FUN_00366678(&local_170,local_178 & 0xff);
        FUN_00366678(&local_e0,local_e8 & 0xff);
        FUN_00366678(&local_f8,local_100 & 0xff);
        FUN_00366678(&local_b0,local_b8 & 0xff);
        FUN_00366678(&local_c8,local_d0 & 0xff);
        FUN_00366678(&local_80,local_88 & 0xff);
        FUN_00366678(&local_98,local_a0 & 0xff);
                    /* try { // try from 00428220 to 0052822f has its CatchHandler @ 0042825c */
      }
      uVar15 = FUN_0036404c(local_3c0,&DAT_0016fe32);
      if (((DAT_00956fb0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956fb0), iVar8 != 0)) {
        FUN_00431d84();
        DAT_00956fa8 = FUN_00431e0c(&DAT_00956828);
        FUN_00850a04(&DAT_00956fb0);
      }
      local_170 = 0.0;
      local_178 = 0;
      local_268 = DAT_00956fa8;
      FUN_0039b178(&local_178,&local_268);
      local_158 = (undefined8 *)0x0;
      local_168 = 0;
      local_160 = 3;
      puVar9 = (undefined8 *)FUN_0086ab34(0x18);
      if ((*pbVar16 & 1) == 0) {
        uVar19 = *(undefined8 *)(pbVar16 + 8);
        uVar18 = *(undefined8 *)pbVar16;
        puVar9[2] = *(undefined8 *)(pbVar16 + 0x10);
        puVar9[1] = uVar19;
        *puVar9 = uVar18;
      }
      else {
        FUN_002f188c(puVar9,*(undefined8 *)(pbVar16 + 0x10),*(undefined8 *)(pbVar16 + 8));
      }
                    /* catch() { ... } // from try @ 00428490 with catch @ 00428404 */
      local_150 = 0;
      local_158 = puVar9;
      FUN_003733d0(&local_3b0,&local_178,2,1,2);
      local_3a0 = 0;
      if (((DAT_00956fc8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956fc8), iVar8 != 0)) {
        FUN_00431e5c();
        DAT_00956fc0 = FUN_00431eec(&DAT_00957120);
        FUN_00850a04(&DAT_00956fc8);
      }
      local_1e8 = 0.0;
      local_1f0 = 0;
      local_a0 = DAT_00956fc0;
      FUN_0039b178(&local_1f0,&local_a0);
      dStack_1d0 = dStack_3f8;
      local_1d8 = CONCAT71(uStack_3ff,local_400);
      local_400 = 0;
      dStack_3f8 = 0.0;
      local_1e0 = (void *)0x0;
      local_1c8 = 0;
                    /* try { // try from 00428480 to 0052848f has its CatchHandler @ 004284bc */
      FUN_003733d0(local_398,&local_1f0,2,1,2);
      local_388 = 0;
                    /* try { // try from 00428490 to 005284e7 has its CatchHandler @ 00428404 */
      FUN_003cee38(uVar15,&local_3b0,2);
      FUN_00366678(aiStack_390,local_398[0]);
      FUN_00366678(auStack_3a8,(ulong)local_3b0 & 0xff);
                    /* catch() { ... } // from try @ 00428480 with catch @ 004284bc */
      FUN_00366678(&dStack_1d0,local_1d8 & 0xff);
      FUN_00366678(&local_1e8,local_1f0 & 0xff);
      FUN_00366678(&local_158,local_160 & 0xff);
      FUN_00366678(&local_170,local_178 & 0xff);
      FUN_00366678(&dStack_3f8,local_400);
      pbVar16 = pbVar16 + 0x30;
    } while (pbVar16 != pbVar5);
  }
  if (((DAT_00956fe0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956fe0), iVar8 != 0)) {
    FUN_00431f40();
    if (DAT_009576a0 != '\0') {
      DAT_009576a0 = '\0';
      DAT_00957668 = DAT_00957668 ^ 0xd53b918f67e17d33;
      DAT_00957670 = DAT_00957670 ^ 0xd53b918f67e17d33;
      DAT_00957678 = DAT_00957678 ^ 0xd53b918f67e17d33;
      DAT_00957680 = DAT_00957680 ^ 0xd53b918f67e17d33;
      DAT_00957688 = DAT_00957688 ^ 0xd53b918f67e17d33;
      DAT_00957690 = DAT_00957690 ^ 0xd53b918f67e17d33;
      DAT_00957698 = DAT_00957698 ^ 0xd53b918f67e17d33;
    }
    DAT_00956fd8 = &DAT_00957668;
    FUN_00850a04(&DAT_00956fe0);
  }
  FUN_00427074(&local_178,0x3c,0x3c,DAT_00956fd8);
  FUN_00364308(&local_3b0,&local_178,0x20);
  if (local_330 == 0) {
    bVar7 = false;
  }
  else {
    FUN_00364420(&local_1f0,local_3c0,4,0x20,0,0);
    dVar1 = (double)(local_1f0 >> 1 & 0x7f);
    pvVar4 = (void *)((ulong)&local_1f0 | 1);
    if ((local_1f0 & 1) != 0) {
      dVar1 = local_1e8;
      pvVar4 = local_1e0;
    }
    FUN_0032c178(&local_3b0,pvVar4,dVar1);
    if ((local_1f0 & 1) != 0) {
      free(local_1e0);
    }
    bVar7 = *(int *)((long)aiStack_390 + (long)local_3b0[-3]) == 0;
  }
  local_3b0 = &PTR_FUN_00879cd8;
  appuStack_300[0] = &PTR_FUN_00879d00;
  FUN_0082b42c(auStack_3a8);
  FUN_0082a868(&local_3b0,&PTR_PTR_00879d18);
  thunk_FUN_00829674(appuStack_300);
                    /* catch() { ... } // from try @ 0042871c with catch @ 0042868c */
  FUN_00366678(&local_3b8,local_3c0[0]);
  if (*(long *)(lVar3 + 0x28) == local_70) {
    return bVar7;
  }
LAB_00428d84:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00328e7c | FUN_00428e7c */

undefined8 * FUN_00428e7c(void)

{
  if (DAT_00956724 != '\0') {
    return &DAT_009566f0;
  }
  FUN_00425e1c();
                    /* try { // try from 00428eb4 to 00528eb7 has its CatchHandler @ 00428ef0 */
                    /* try { // try from 00428eb8 to 00528f07 has its CatchHandler @ 00428e6c */
  return &DAT_009566f0;
}


/* ELF VA 0x00328ebc | FUN_00428ebc */

undefined4 FUN_00428ebc(void)

{
  if (DAT_00956724 != '\0') {
    return DAT_0088352c;
  }
  FUN_00425e1c();
                    /* catch() { ... } // from try @ 00428eb4 with catch @ 00428ef0 */
  return DAT_0088352c;
}


/* ELF VA 0x00328efc | FUN_00428efc */

undefined8 FUN_00428efc(uint param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
                    /* catch() { ... } // from try @ 00428f54 with catch @ 00428f08 */
  uVar3 = (ulong)param_1;
  if (DAT_00956724 == '\0') {
    FUN_00425e1c();
    uVar1 = FUN_003092bc();
  }
  else {
    uVar1 = FUN_003092bc();
  }
                    /* try { // try from 00428f50 to 00528f53 has its CatchHandler @ 00428f8c */
                    /* try { // try from 00428f54 to 00528fa3 has its CatchHandler @ 00428f08 */
  if (((-1 < (int)param_1) && ((uVar1 & 1) != 0)) &&
     (uVar1 = (DAT_009566f8 - DAT_009566f0 >> 4) * -0x5555555555555555,
     uVar3 <= uVar1 && uVar1 - uVar3 != 0)) {
    DAT_0088352c = param_1;
    FUN_00826250(&DAT_00956708,DAT_009566f0 + uVar3 * 0x30);
                    /* catch() { ... } // from try @ 00428f50 with catch @ 00428f8c */
    uVar2 = FUN_00427874();
    return uVar2;
  }
  return 0;
}


/* ELF VA 0x00328fa4 | FUN_00428fa4 */

uint FUN_00428fa4(void)

{
  size_t sVar1;
  size_t sVar2;
  undefined8 uVar3;
  byte bVar4;
  long lVar5;
  undefined2 uVar6;
  ulong *puVar7;
  char *__src;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  void *pvVar11;
  void *__dest;
  undefined8 *puVar12;
  ulong *puVar13;
  long lVar14;
  undefined8 *puVar15;
  byte local_e0 [8];
  ulong local_d8;
  void *local_d0;
  void *local_c8;
  void *local_c0;
  void *pvStack_b8;
  ulong local_b0;
  size_t sStack_a8;
  void *local_a0;
  void *pvStack_98;
  void *local_90;
  void *pvStack_88;
  undefined6 local_78;
  undefined2 uStack_72;
  undefined6 uStack_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (DAT_00956724 == '\0') {
                    /* try { // try from 00428fec to 00528fef has its CatchHandler @ 00429028 */
    FUN_00425e1c();
                    /* try { // try from 00428ff0 to 0052903f has its CatchHandler @ 00428fa4 */
    uVar10 = FUN_003092bc();
  }
  else {
    uVar10 = FUN_003092bc();
  }
  if (((uVar10 & 1) != 0) &&
     ((ulong)(((long)DAT_009566f8 - (long)DAT_009566f0 >> 4) * -0x5555555555555555) < DAT_00883530))
  {
                    /* catch() { ... } // from try @ 00428fec with catch @ 00429028 */
    lVar14 = 1;
                    /* catch() { ... } // from try @ 0042908c with catch @ 00429040 */
    puVar15 = (undefined8 *)((ulong)&local_b0 | 2);
    pvStack_98 = (void *)0x0;
    local_a0 = (void *)0x0;
    pvStack_88 = (void *)0x0;
    local_90 = (void *)0x0;
    sStack_a8 = 0;
    local_b0 = 0;
joined_r0x00429064:
    if (((DAT_00956ff8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00956ff8), iVar8 != 0)) {
      FUN_00432210();
      DAT_00956ff0 = (char *)FUN_00432294(&DAT_009570a0);
      FUN_00850a04(&DAT_00956ff8);
                    /* try { // try from 0042925c to 0052925f has its CatchHandler @ 00429298 */
    }
    __src = DAT_00956ff0;
    pvVar11 = (void *)strlen(DAT_00956ff0);
    if ((void *)0xffffffffffffffef < pvVar11) {
      if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_c8);
      }
      goto LAB_0042948c;
    }
                    /* try { // try from 00429088 to 0052908b has its CatchHandler @ 004290c4 */
    if (pvVar11 < (void *)0x17) {
                    /* try { // try from 0042908c to 005290db has its CatchHandler @ 00429040 */
      local_c8 = (void *)CONCAT71(local_c8._1_7_,(char)((int)pvVar11 << 1));
      __dest = (void *)((ulong)&local_c8 | 1);
      if (pvVar11 != (void *)0x0) goto LAB_004290c0;
    }
    else {
      uVar10 = ((ulong)pvVar11 | 0xf) + 1;
      __dest = (void *)FUN_0086ab34(uVar10);
      local_c8 = (void *)(uVar10 | 1);
      local_c0 = pvVar11;
      pvStack_b8 = __dest;
LAB_004290c0:
                    /* catch() { ... } // from try @ 00429088 with catch @ 004290c4 */
      memmove(__dest,__src,(size_t)pvVar11);
    }
    *(undefined1 *)((long)__dest + (long)pvVar11) = 0;
                    /* catch() { ... } // from try @ 00429128 with catch @ 004290dc */
    FUN_0082756c(local_e0,lVar14);
    uVar10 = (ulong)(local_e0[0] >> 1);
    pvVar11 = (void *)((ulong)local_e0 | 1);
    if ((local_e0[0] & 1) != 0) {
      uVar10 = local_d8;
      pvVar11 = local_d0;
    }
    puVar12 = (undefined8 *)FUN_0081b7f0(&local_c8,pvVar11,uVar10);
    uVar3 = puVar12[1];
    pvVar11 = (void *)puVar12[2];
    uVar6 = *(undefined2 *)puVar12;
    puVar12[1] = 0;
    puVar12[2] = 0;
    *puVar12 = 0;
    local_78 = (undefined6)*(undefined8 *)((long)puVar12 + 2);
    uStack_72 = (undefined2)uVar3;
    uStack_70 = (undefined6)((ulong)uVar3 >> 0x10);
                    /* try { // try from 00429124 to 00529127 has its CatchHandler @ 00429160 */
    if ((local_b0 & 1) != 0) {
                    /* try { // try from 00429128 to 00529177 has its CatchHandler @ 004290dc */
      free(local_a0);
    }
    local_b0 = CONCAT62(local_b0._2_6_,uVar6);
    *puVar15 = CONCAT26(uStack_72,local_78);
    *(ulong *)((long)puVar15 + 6) = CONCAT62(uStack_70,uStack_72);
    local_a0 = pvVar11;
    if ((local_e0[0] & 1) != 0) {
      free(local_d0);
    }
                    /* catch() { ... } // from try @ 004291c4 with catch @ 00429178 */
    if (((ulong)local_c8 & 1) == 0) {
                    /* catch() { ... } // from try @ 00429124 with catch @ 00429160 */
      if (DAT_009566f0 == DAT_009566f8) goto LAB_0042929c;
    }
    else {
      free(pvStack_b8);
      if (DAT_009566f0 == DAT_009566f8) goto LAB_0042929c;
    }
    puVar7 = DAT_009566f8;
    puVar13 = DAT_009566f0;
    pvVar11 = (void *)((ulong)&local_b0 | 1);
    sVar1 = local_b0 >> 1 & 0x7f;
    if ((local_b0 & 1) != 0) {
      pvVar11 = local_a0;
      sVar1 = sStack_a8;
    }
    do {
      bVar4 = (byte)*puVar13;
      sVar2 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        sVar2 = puVar13[1];
      }
      if (sVar2 == sVar1) {
        if ((bVar4 & 1) == 0) {
          if (bVar4 < 2) goto LAB_00429214;
          uVar10 = 0;
                    /* catch() { ... } // from try @ 004291c0 with catch @ 004291fc */
          while (*(byte *)((long)puVar13 + uVar10 + 1) == *(byte *)((long)pvVar11 + uVar10)) {
            uVar10 = uVar10 + 1;
            if (bVar4 >> 1 == uVar10) goto LAB_00429214;
          }
        }
        else {
          iVar8 = memcmp((void *)puVar13[2],pvVar11,puVar13[1]);
          if (iVar8 == 0) goto LAB_00429214;
        }
      }
      puVar13 = puVar13 + 6;
                    /* try { // try from 004291c0 to 005291c3 has its CatchHandler @ 004291fc */
                    /* try { // try from 004291c4 to 00529213 has its CatchHandler @ 00429178 */
      if (puVar13 == puVar7) goto LAB_0042929c;
    } while( true );
  }
                    /* try { // try from 00429260 to 005292af has its CatchHandler @ 00429214 */
  uVar9 = 0;
LAB_00429264:
  if (*(long *)(lVar5 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 0042925c with catch @ 00429298 */
    return uVar9 & 1;
  }
LAB_0042948c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00429214:
                    /* catch() { ... } // from try @ 00429260 with catch @ 00429214 */
  lVar14 = lVar14 + 1;
  goto joined_r0x00429064;
LAB_0042929c:
  FUN_00423988(&local_c8);
  if (pvStack_98 != (void *)0x0) {
    local_90 = pvStack_98;
                    /* catch() { ... } // from try @ 004292fc with catch @ 004292b0 */
    free(pvStack_98);
  }
  pvStack_88 = pvStack_b8;
  local_90 = local_c0;
  pvStack_98 = local_c8;
  if (local_c8 == local_c0) {
    uVar9 = 0;
  }
  else {
    if (DAT_009566f8 < DAT_00956700) {
      DAT_009566f8[4] = 0;
      DAT_009566f8[5] = 0;
      puVar13 = DAT_009566f8 + 6;
                    /* try { // try from 004292f8 to 005292fb has its CatchHandler @ 00429334 */
      DAT_009566f8[1] = sStack_a8;
      *DAT_009566f8 = local_b0;
                    /* try { // try from 004292fc to 0052934b has its CatchHandler @ 004292b0 */
      DAT_009566f8[2] = (ulong)local_a0;
      DAT_009566f8[3] = 0;
      sStack_a8 = 0;
      local_a0 = (void *)0x0;
      local_b0 = 0;
      DAT_009566f8[4] = (ulong)local_c0;
      DAT_009566f8[3] = (ulong)local_c8;
      pvStack_98 = (void *)0x0;
      local_90 = (void *)0x0;
      DAT_009566f8[5] = (ulong)pvStack_b8;
      pvStack_88 = (void *)0x0;
    }
    else {
                    /* catch() { ... } // from try @ 004292f8 with catch @ 00429334 */
      puVar13 = (ulong *)FUN_00432544(&DAT_009566f0,&local_b0);
    }
                    /* catch() { ... } // from try @ 00429398 with catch @ 0042934c */
    DAT_0088352c = (int)((ulong)((long)puVar13 - (long)DAT_009566f0) >> 4) * -0x55555555 + -1;
    DAT_009566f8 = puVar13;
    FUN_00826250(&DAT_00956708,DAT_009566f0 + (long)DAT_0088352c * 6);
    uVar9 = FUN_00427874();
  }
  if (pvStack_98 != (void *)0x0) {
    local_90 = pvStack_98;
    free(pvStack_98);
  }
                    /* try { // try from 00429394 to 00529397 has its CatchHandler @ 004293d0 */
                    /* try { // try from 00429398 to 005293e7 has its CatchHandler @ 0042934c */
  if ((local_b0 & 1) != 0) {
    free(local_a0);
  }
  goto LAB_00429264;
}


/* ELF VA 0x00329490 | FUN_00429490 */

uint FUN_00429490(void)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  void *__ptr;
  long lVar5;
  undefined8 *puVar6;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (DAT_00956724 == '\0') {
                    /* try { // try from 004294d0 to 0052951f has its CatchHandler @ 00429484 */
    FUN_00425e1c();
    uVar4 = FUN_003092bc();
  }
  else {
    uVar4 = FUN_003092bc();
  }
  uVar3 = 0;
  if ((uVar4 & 1) != 0) {
    uVar3 = 0;
    if (-1 < (int)DAT_0088352c) {
                    /* catch() { ... } // from try @ 004294cc with catch @ 00429508 */
      uVar4 = (DAT_009566f8 - DAT_009566f0 >> 4) * -0x5555555555555555;
      if (uVar4 < DAT_0088352c || uVar4 - DAT_0088352c == 0) {
        uVar3 = 0;
      }
      else {
        FUN_00423988(&local_50);
        lVar2 = DAT_009566f0;
        uVar3 = DAT_0088352c;
                    /* catch() { ... } // from try @ 0042956c with catch @ 00429520 */
        if (local_50 == pvStack_48) {
          uVar3 = 0;
        }
        else {
          lVar5 = DAT_009566f0 + (long)(int)DAT_0088352c * 0x30;
          puVar6 = (undefined8 *)(lVar5 + 0x18);
          __ptr = (void *)*puVar6;
                    /* try { // try from 00429568 to 0052956b has its CatchHandler @ 004295a4 */
          if (__ptr != (void *)0x0) {
                    /* try { // try from 0042956c to 005295bb has its CatchHandler @ 00429520 */
            *(void **)(DAT_009566f0 + (long)(int)DAT_0088352c * 0x30 + 0x20) = __ptr;
            free(__ptr);
            *puVar6 = 0;
            *(undefined8 *)(lVar5 + 0x20) = 0;
            *(undefined8 *)(lVar5 + 0x28) = 0;
          }
          *(void **)(lVar5 + 0x20) = pvStack_48;
          *puVar6 = local_50;
          *(undefined8 *)(lVar2 + (long)(int)uVar3 * 0x30 + 0x28) = local_40;
          local_50 = (void *)0x0;
          pvStack_48 = (void *)0x0;
                    /* catch() { ... } // from try @ 00429568 with catch @ 004295a4 */
          local_40 = 0;
          uVar3 = FUN_00427874();
        }
        if (local_50 != (void *)0x0) {
          pvStack_48 = local_50;
                    /* catch() { ... } // from try @ 00429650 with catch @ 004295bc */
          free(local_50);
        }
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00329620 | FUN_00429620 */

undefined8 FUN_00429620(void)

{
  byte *pbVar1;
  size_t sVar2;
  size_t sVar3;
  byte bVar4;
  byte *pbVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  void *pvVar9;
  byte *pbVar10;
  ulong uVar11;
  undefined8 uVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined8 uVar15;
  
                    /* try { // try from 00429640 to 0052964f has its CatchHandler @ 00429674 */
  if (DAT_00956724 == '\0') {
    FUN_00425e1c();
    uVar8 = FUN_003092bc();
    pbVar14 = DAT_009566f0;
    pbVar5 = DAT_009566f8;
  }
  else {
    uVar8 = FUN_003092bc();
    pbVar14 = DAT_009566f0;
    pbVar5 = DAT_009566f8;
  }
                    /* catch() { ... } // from try @ 00429640 with catch @ 00429674 */
  if ((((uVar8 & 1) == 0) || (uVar8 = (ulong)DAT_0088352c, (int)DAT_0088352c < 0)) ||
     (uVar11 = ((long)pbVar5 - (long)pbVar14 >> 4) * -0x5555555555555555,
     uVar11 < uVar8 || uVar11 - uVar8 == 0)) {
    DAT_009566f0 = pbVar14;
    DAT_009566f8 = pbVar5;
    return 0;
  }
  pbVar13 = pbVar14 + (ulong)DAT_0088352c * 0x30;
  bVar4 = *pbVar13;
  uVar11 = (ulong)(bVar4 >> 1);
  sVar2 = uVar11;
  if ((bVar4 & 1) != 0) {
    sVar2 = *(size_t *)(pbVar13 + 8);
  }
  sVar3 = (ulong)((byte)DAT_00956708 >> 1);
  if ((DAT_00956708 & 1) != 0) {
    sVar3 = DAT_00956710;
  }
  DAT_009566f0 = pbVar14;
  DAT_009566f8 = pbVar5;
  if (sVar2 == sVar3) {
    pbVar10 = (byte *)((long)&DAT_00956708 + 1);
    if ((DAT_00956708 & 1) != 0) {
      pbVar10 = DAT_00956718;
    }
    if ((bVar4 & 1) == 0) {
      pbVar1 = pbVar13;
      if (bVar4 < 2) {
        bVar6 = true;
      }
      else {
        do {
          uVar11 = uVar11 - 1;
          bVar6 = pbVar1[1] == *pbVar10;
          if (!bVar6) break;
          pbVar10 = pbVar10 + 1;
          pbVar1 = pbVar1 + 1;
        } while (uVar11 != 0);
      }
    }
    else {
      iVar7 = memcmp(*(void **)(pbVar13 + 0x10),pbVar10,*(size_t *)(pbVar13 + 8));
      bVar6 = iVar7 == 0;
    }
  }
  else {
    bVar6 = false;
  }
  pbVar10 = pbVar5;
  if (pbVar13 + 0x30 != pbVar5) {
    pbVar14 = pbVar14 + uVar8 * 0x30 + 0x20;
    do {
      if ((pbVar14[-0x20] & 1) != 0) {
        free(*(void **)(pbVar14 + -0x10));
      }
      uVar12 = *(undefined8 *)(pbVar14 + 0x10);
      pvVar9 = *(void **)(pbVar14 + -8);
      pbVar14[0x10] = 0;
      pbVar14[0x11] = 0;
      *(undefined8 *)(pbVar14 + -0x18) = *(undefined8 *)(pbVar14 + 0x18);
      *(undefined8 *)(pbVar14 + -0x20) = uVar12;
                    /* catch() { ... } // from try @ 00429830 with catch @ 004297a4 */
      *(undefined8 *)(pbVar14 + -0x10) = *(undefined8 *)(pbVar14 + 0x20);
      if (pvVar9 != (void *)0x0) {
        *(void **)pbVar14 = pvVar9;
        free(pvVar9);
        pbVar14[0] = 0;
        pbVar14[1] = 0;
        pbVar14[2] = 0;
        pbVar14[3] = 0;
        pbVar14[4] = 0;
        pbVar14[5] = 0;
        pbVar14[6] = 0;
        pbVar14[7] = 0;
        pbVar14[8] = 0;
        pbVar14[9] = 0;
        pbVar14[10] = 0;
        pbVar14[0xb] = 0;
        pbVar14[0xc] = 0;
        pbVar14[0xd] = 0;
        pbVar14[0xe] = 0;
        pbVar14[0xf] = 0;
      }
      uVar15 = *(undefined8 *)(pbVar14 + 0x30);
      uVar12 = *(undefined8 *)(pbVar14 + 0x38);
      pbVar1 = pbVar14 + 0x40;
      pbVar13 = pbVar13 + 0x30;
      pbVar14[0x30] = 0;
      pbVar14[0x31] = 0;
      pbVar14[0x32] = 0;
      pbVar14[0x33] = 0;
      pbVar14[0x34] = 0;
      pbVar14[0x35] = 0;
      pbVar14[0x36] = 0;
      pbVar14[0x37] = 0;
      pbVar14[0x38] = 0;
      pbVar14[0x39] = 0;
      pbVar14[0x3a] = 0;
      pbVar14[0x3b] = 0;
      pbVar14[0x3c] = 0;
      pbVar14[0x3d] = 0;
      pbVar14[0x3e] = 0;
      pbVar14[0x3f] = 0;
      *(undefined8 *)pbVar14 = uVar15;
      *(undefined8 *)(pbVar14 + -8) = *(undefined8 *)(pbVar14 + 0x28);
      *(undefined8 *)(pbVar14 + 8) = uVar12;
      pbVar14[0x28] = 0;
      pbVar14[0x29] = 0;
      pbVar14[0x2a] = 0;
      pbVar14[0x2b] = 0;
      pbVar14[0x2c] = 0;
      pbVar14[0x2d] = 0;
      pbVar14[0x2e] = 0;
      pbVar14[0x2f] = 0;
      pbVar10 = DAT_009566f8;
      pbVar14 = pbVar14 + 0x30;
    } while (pbVar1 != pbVar5);
  }
  for (; pbVar10 != pbVar13; pbVar10 = pbVar10 + -0x30) {
    pvVar9 = *(void **)(pbVar10 + -0x18);
    if (pvVar9 != (void *)0x0) {
      *(void **)(pbVar10 + -0x10) = pvVar9;
      free(pvVar9);
    }
    if ((pbVar10[-0x30] & 1) != 0) {
      free(*(void **)(pbVar10 + -0x20));
    }
  }
  DAT_009566f8 = pbVar13;
  if (DAT_009566f0 == pbVar13) {
    DAT_0088352c = 0xffffffff;
                    /* catch() { ... } // from try @ 00429820 with catch @ 0042985c */
    if ((DAT_00956708 & 1) == 0) {
      DAT_00956708 = 0;
    }
    else {
      *DAT_00956718 = 0;
      DAT_00956710 = 0;
    }
  }
  else {
    iVar7 = (int)((ulong)((long)pbVar13 - (long)DAT_009566f0) >> 4) * -0x55555555;
                    /* try { // try from 00429820 to 0052982f has its CatchHandler @ 0042985c */
    if (iVar7 <= (int)DAT_0088352c) {
      DAT_0088352c = iVar7 - 1;
    }
                    /* try { // try from 00429830 to 00529887 has its CatchHandler @ 004297a4 */
    if (bVar6) {
      FUN_00826250(&DAT_00956708,DAT_009566f0 + (long)(int)DAT_0088352c * 0x30);
    }
  }
  uVar12 = FUN_00427874();
  return uVar12;
}


/* ELF VA 0x003298c4 | FUN_004298c4 */

void FUN_004298c4(byte *param_1)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  int *piVar9;
  undefined8 local_48;
  undefined2 local_40;
  long local_38;
  
  lVar5 = tpidr_el0;
  local_38 = *(long *)(lVar5 + 0x28);
  uVar6 = FUN_003092bc();
  if ((uVar6 & 1) != 0) {
    uVar6 = (ulong)(*param_1 >> 1);
    if ((*param_1 & 1) != 0) {
      uVar6 = *(ulong *)(param_1 + 8);
    }
    if (uVar6 != 0) {
      piVar9 = *(int **)(param_1 + 0x18);
      piVar2 = *(int **)(param_1 + 0x20);
      if ((piVar9 != piVar2) &&
         ((ulong)(((long)piVar2 - (long)piVar9 >> 4) * -0x5555555555555555) < 0xb)) {
        local_40 = 0;
        local_48 = 0;
        do {
          if (((*piVar9 == 0) || (uVar4 = piVar9[2], 9 < uVar4)) ||
             (*(char *)((long)&local_48 + (ulong)uVar4) != '\0')) goto LAB_00429934;
          piVar9 = piVar9 + 0xc;
          *(undefined1 *)((long)&local_48 + (ulong)uVar4) = 1;
        } while (piVar9 != piVar2);
        lVar8 = FUN_004a9ec4();
        uVar7 = 0;
        if (lVar8 != 0) {
          FUN_00425bd4();
          lVar3 = *(long *)(param_1 + 0x20);
          for (lVar1 = *(long *)(param_1 + 0x18); lVar1 != lVar3; lVar1 = lVar1 + 0x30) {
            uVar6 = FUN_00423ca8(lVar8,lVar1);
            if ((uVar6 & 1) == 0) {
              FUN_00425bd4(lVar8);
              goto LAB_00429934;
            }
          }
          uVar7 = 1;
        }
        goto LAB_00429938;
      }
    }
  }
LAB_00429934:
  uVar7 = 0;
LAB_00429938:
  if (*(long *)(lVar5 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}


/* ELF VA 0x003299ec | FUN_004299ec */

undefined8 FUN_004299ec(void)

{
  ulong uVar1;
  undefined8 uVar2;
  
  if (DAT_00956724 == '\0') {
    FUN_00425e1c();
    uVar1 = FUN_003092bc();
  }
  else {
    uVar1 = FUN_003092bc();
  }
  if ((((uVar1 & 1) != 0) && (-1 < (int)DAT_0088352c)) &&
     (uVar1 = (DAT_009566f8 - DAT_009566f0 >> 4) * -0x5555555555555555,
     DAT_0088352c <= uVar1 && uVar1 - DAT_0088352c != 0)) {
    FUN_00826250(&DAT_00956708,DAT_009566f0 + (ulong)DAT_0088352c * 0x30);
    uVar1 = FUN_004298c4(DAT_009566f0 + (long)(int)DAT_0088352c * 0x30);
    if ((uVar1 & 1) != 0) {
                    /* try { // try from 00429a90 to 00529a9f has its CatchHandler @ 00429ac4 */
      uVar2 = FUN_00427874();
      return uVar2;
    }
  }
                    /* try { // try from 00429aa0 to 00529aef has its CatchHandler @ 00429a10 */
  return 0;
}


/* ELF VA 0x00329aa8 | FUN_00429aa8 */

undefined1 FUN_00429aa8(void)

{
  if (DAT_00956724 != '\0') {
    return DAT_00956720;
  }
  FUN_00425e1c();
  return DAT_00956720;
}


/* ELF VA 0x00329ae8 | FUN_00429ae8 */

undefined8 FUN_00429ae8(byte param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  ulong uVar3;
  
  if (DAT_00956724 == '\0') {
    FUN_00425e1c();
    uVar1 = FUN_003092bc();
  }
  else {
    uVar1 = FUN_003092bc();
  }
  if ((uVar1 & 1) == 0) {
    return 0;
  }
  uVar1 = (ulong)DAT_0088352c;
  if ((param_1 & 1) == 0) {
    if ((int)DAT_0088352c < 0) goto LAB_00429bac;
  }
  else {
    if ((int)DAT_0088352c < 0) {
      return 0;
    }
    uVar3 = (DAT_009566f8 - DAT_009566f0 >> 4) * -0x5555555555555555;
    if (uVar3 < uVar1 || uVar3 - uVar1 == 0) {
      return 0;
    }
  }
  uVar3 = (DAT_009566f8 - DAT_009566f0 >> 4) * -0x5555555555555555;
  if (uVar1 <= uVar3 && uVar3 - uVar1 != 0) {
    FUN_00826250(&DAT_00956708,DAT_009566f0 + uVar1 * 0x30);
  }
LAB_00429bac:
  DAT_00956720 = param_1 & 1;
  uVar2 = FUN_00427874();
  return uVar2;
}


/* ELF VA 0x00329bc8 | FUN_00429bc8 */

void FUN_00429bc8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xd17d139fb442057a;
  local_40 = 0xd07f133fd0234821;
  local_30 = 0x654d054c;
                    /* catch() { ... } // from try @ 00429c98 with catch @ 00429c0c */
  if (((DAT_00956868 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956868), iVar2 != 0)) {
    FUN_00429cac(&DAT_00957234,&local_40);
    __cxa_atexit(FUN_00429d5c,&DAT_00957234,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956868);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00329cac | FUN_00429cac */

void FUN_00429cac(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 00429c88 with catch @ 00429cc4 */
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


/* ELF VA 0x00329d5c | FUN_00429d5c */

void FUN_00429d5c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00329d6c | FUN_00429d6c */

void FUN_00429d6c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x1cdc31f65f3d5f1;
    *param_1 = *param_1 ^ 0x1cdc31f65f3d5f1;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x65f3d5f1;
  }
  return;
}


/* ELF VA 0x00329db0 | FUN_00429db0 */

void FUN_00429db0(void)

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
  uStack_38 = 0x1c7dcfd8236b21;
  local_40 = 0xb31d74cfdb234a21;
  uStack_31 = 0x86;
  uStack_30 = 0xcd79cfdd236821;
  if (((DAT_00956880 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956880), iVar2 != 0)) {
    FUN_00429e90(&DAT_009572bb,&local_40);
    __cxa_atexit(FUN_00429f58,&DAT_009572bb,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00429ee8 with catch @ 00429e58 */
    FUN_00850a04(&DAT_00956880);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00329e90 | FUN_00429e90 */

void FUN_00429e90(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x17] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 00429ed8 to 00529ee7 has its CatchHandler @ 00429f0c */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 00429ee8 to 00529f37 has its CatchHandler @ 00429e58 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 00429ed8 with catch @ 00429f0c */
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


/* ELF VA 0x00329f58 | FUN_00429f58 */

void FUN_00429f58(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00329f68 | FUN_00429f68 */

void FUN_00429f68(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x1f;
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0xcd;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xc3;
    param_1[1] = param_1[1] ^ 0x1cdc31f65f3d5f1;
    *param_1 = *param_1 ^ 0x1cdc31f65f3d5f1;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x65f3d5f1;
  }
  return;
}


/* ELF VA 0x00329fd4 | FUN_00429fd4 */

void FUN_00429fd4(void)

{
  int iVar1;
  
  if (((DAT_00956898 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956898), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0042a0ac with catch @ 0042a018 */
    DAT_00957130 = 0x7903602de9df545f;
    DAT_00957138 = 0xe7df755f;
    DAT_0095713c = 0x1fd;
    __cxa_atexit(FUN_0042a0b4,&DAT_00957130,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956898);
    return;
  }
  return;
}


/* ELF VA 0x0032a064 | FUN_0042a064 */

void FUN_0042a064(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
                    /* try { // try from 0042a09c to 0052a0ab has its CatchHandler @ 0042a0d0 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xfd;
    *param_1 = *param_1 ^ 0xc7d3dbfd570fc78f;
                    /* try { // try from 0042a0ac to 0052a0fb has its CatchHandler @ 0042a018 */
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x570fc78f;
  }
  return;
}


/* ELF VA 0x0032a0b4 | FUN_0042a0b4 */

void FUN_0042a0b4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0032a0c4 | FUN_0042a0c4 */

void FUN_0042a0c4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined7 uStack_38;
  undefined4 local_31;
  long local_28;
  
                    /* catch() { ... } // from try @ 0042a09c with catch @ 0042a0d0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x16660b4f872f485e;
  local_50 = 0x7703692de2df5c5f;
  uStack_38 = 0x3582cd7dee700;
  uStack_40 = 0x165c0a40878a160f;
  local_31 = 0xf775f7d;
  if (((DAT_009568b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009568b0), iVar2 != 0)) {
    FUN_0042a1a8(&DAT_0095741d,&local_50);
    __cxa_atexit(FUN_0042a2d0,&DAT_0095741d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009568b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032a1a8 | FUN_0042a1a8 */

void FUN_0042a1a8(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0042a290 with catch @ 0042a200 */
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
                    /* try { // try from 0042a280 to 0052a28f has its CatchHandler @ 0042a2b4 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 0042a290 to 0052a2df has its CatchHandler @ 0042a200 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 0042a280 with catch @ 0042a2b4 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  return;
}


/* ELF VA 0x0032a2d0 | FUN_0042a2d0 */

void FUN_0042a2d0(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0032a2e4 | FUN_0042a2e4 */

void FUN_0042a2e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x8f;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 199;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0xf;
    param_1[1] = param_1[1] ^ 0xc7d3dbfd570fc78f;
    *param_1 = *param_1 ^ 0xc7d3dbfd570fc78f;
    param_1[3] = param_1[3] ^ 0xc7d3dbfd570fc78f;
    param_1[2] = param_1[2] ^ 0xc7d3dbfd570fc78f;
  }
  return;
}


/* ELF VA 0x0032a334 | FUN_0042a334 */

void FUN_0042a334(void)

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
  uStack_48 = 0x21d7b5170af29b23;
  local_50 = 0x43b5d5e705f2b423;
  uStack_38 = 0xe6a5acfa7c;
  uStack_40 = 0x20d8b5b254a3fa46;
  local_33 = 0x72b4e5;
  uStack_30 = 0x3735f39123;
  if (((DAT_009568c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009568c8), iVar2 != 0)) {
    FUN_0042a414(&DAT_00957441,&local_50);
    __cxa_atexit(FUN_0042a54c,&DAT_00957441,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009568c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032a414 | FUN_0042a414 */

void FUN_0042a414(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0042a478 to 0052a487 has its CatchHandler @ 0042a4ac */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 0042a488 to 0052a4d7 has its CatchHandler @ 0042a3f8 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 0042a478 with catch @ 0042a4ac */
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


/* ELF VA 0x0032a54c | FUN_0042a54c */

void FUN_0042a54c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0032a560 | FUN_0042a560 */

void FUN_0042a560(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x37;
    param_1[1] = param_1[1] ^ 0xf165653785232bf3;
    *param_1 = *param_1 ^ 0xf165653785232bf3;
    param_1[3] = param_1[3] ^ 0xf165653785232bf3;
    param_1[2] = param_1[2] ^ 0xf165653785232bf3;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x85232bf3;
  }
  return;
}


/* ELF VA 0x0032a5b8 | FUN_0042a5b8 */

void FUN_0042a5b8(void)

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
  uStack_38 = 0xb58d5503a422;
  local_40 = 0x41b5d7e730f3b023;
  uStack_32 = 0x20dd;
  uStack_30 = 0x65bb54a1fa72;
  if (((DAT_009568e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009568e0), iVar2 != 0)) {
    FUN_0042a698(&DAT_0095725f,&local_40);
    __cxa_atexit(FUN_0042a758,&DAT_0095725f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009568e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0042a6ac with catch @ 0042a620 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032a698 | FUN_0042a698 */

void FUN_0042a698(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0042a69c to 0052a6ab has its CatchHandler @ 0042a6d8 */
  param_1[0x16] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0042a6ac to 0052a703 has its CatchHandler @ 0042a620 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 0042a69c with catch @ 0042a6d8 */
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


/* ELF VA 0x0032a758 | FUN_0042a758 */

void FUN_0042a758(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x0032a768 | FUN_0042a768 */

void FUN_0042a768(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x37;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x65;
    param_1[1] = param_1[1] ^ 0xf165653785232bf3;
    *param_1 = *param_1 ^ 0xf165653785232bf3;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x85232bf3;
  }
  return;
}


/* ELF VA 0x0032a7cc | FUN_0042a7cc */

void FUN_0042a7cc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1f9ff98fac8029c9;
  local_40 = 0x7df5997fa38006c9;
  local_30 = 0xcfa9f82df2d048a1;
  if (((DAT_009568f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009568f8), iVar2 != 0)) {
    FUN_0042a8ac(&DAT_009572eb,&local_40);
                    /* catch() { ... } // from try @ 0042a8f0 with catch @ 0042a860 */
    __cxa_atexit(FUN_0042a97c,&DAT_009572eb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009568f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032a8ac | FUN_0042a8ac */

void FUN_0042a8ac(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 0042a8e0 to 0052a8ef has its CatchHandler @ 0042a914 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0042a8f0 to 0052a93f has its CatchHandler @ 0042a860 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 0042a8e0 with catch @ 0042a914 */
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


/* ELF VA 0x0032a97c | FUN_0042a97c */

void FUN_0042a97c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0032a98c | FUN_0042a98c */

void FUN_0042a98c(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xcf2529af23519919;
    *param_1 = *param_1 ^ 0xcf2529af23519919;
    param_1[2] = param_1[2] ^ 0xcf2529af23519919;
  }
  return;
}


/* ELF VA 0x0032a9c8 | FUN_0042a9c8 */

void FUN_0042a9c8(void)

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
  uStack_38 = 0xf91ef3712cc9;
  local_40 = 0x71f59b7f968102c9;
  uStack_32 = 0x1f90;
  uStack_30 = 0x2911f3d148ad;
  if (((DAT_00956910 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956910), iVar2 != 0)) {
    FUN_0042aaa8(&DAT_00957276,&local_40);
                    /* catch() { ... } // from try @ 0042aaec with catch @ 0042aa5c */
    __cxa_atexit(FUN_0042ab68,&DAT_00957276,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956910);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032aaa8 | FUN_0042aaa8 */

void FUN_0042aaa8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x16] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 0042aadc to 0052aaeb has its CatchHandler @ 0042ab10 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0042aaec to 0052ab3b has its CatchHandler @ 0042aa5c */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 0042aadc with catch @ 0042ab10 */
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


/* ELF VA 0x0032ab68 | FUN_0042ab68 */

void FUN_0042ab68(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x0032ab78 | FUN_0042ab78 */

void FUN_0042ab78(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xaf;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x29;
    param_1[1] = param_1[1] ^ 0xcf2529af23519919;
    *param_1 = *param_1 ^ 0xcf2529af23519919;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x23519919;
  }
  return;
}


/* ELF VA 0x0032abdc | FUN_0042abdc */

void FUN_0042abdc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5a67b5728adad35;
  local_40 = 0x67c71ba71dac8c35;
  local_30 = 0xd5a97bf74cc9c350;
                    /* catch() { ... } // from try @ 0042ace4 with catch @ 0042ac58 */
  if (((DAT_00956928 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956928), iVar2 != 0)) {
    FUN_003889c4(&DAT_00957304,&local_40);
    __cxa_atexit(FUN_00388a94,&DAT_00957304,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956928);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032acbc | FUN_0042acbc */

void FUN_0042acbc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined6 uStack_38;
  undefined2 uStack_32;
  undefined6 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 0042acd4 to 0052ace3 has its CatchHandler @ 0042ad10 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7af64c5d9c34;
                    /* try { // try from 0042ace4 to 0052ad3b has its CatchHandler @ 0042ac58 */
  local_40 = 0x65c719a728ad8835;
  uStack_32 = 0x595;
  uStack_30 = 0xabc74dc2c35b;
  if (((DAT_00956940 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956940), iVar2 != 0)) {
    FUN_0042ad9c(&DAT_0095728d,&local_40);
    __cxa_atexit(FUN_0042ae5c,&DAT_0095728d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956940);
  }
                    /* catch() { ... } // from try @ 0042acd4 with catch @ 0042ad10 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032ad9c | FUN_0042ad9c */

void FUN_0042ad9c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0032ae5c | FUN_0042ae5c */

void FUN_0042ae5c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x0032ae6c | FUN_0042ae6c */

void FUN_0042ae6c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xab;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x77;
    param_1[1] = param_1[1] ^ 0xd517ab779d7d13e5;
    *param_1 = *param_1 ^ 0xd517ab779d7d13e5;
                    /* catch() { ... } // from try @ 0042af54 with catch @ 0042aec4 */
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x9d7d13e5;
  }
  return;
}


/* ELF VA 0x0032aecc | FUN_0042aecc */

void FUN_0042aecc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xdaca37a6ac219f;
  local_40 = 0x638babc7a9ac0e9f;
  local_30 = 0xd1ebcba8f9c341cd;
                    /* try { // try from 0042af44 to 0052af53 has its CatchHandler @ 0042af78 */
  if (((DAT_00956958 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956958), iVar2 != 0)) {
                    /* try { // try from 0042af54 to 0052afa3 has its CatchHandler @ 0042aec4 */
    FUN_0042afac(&DAT_0095731d,&local_40);
    __cxa_atexit(FUN_0042b07c,&DAT_0095731d,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0042af44 with catch @ 0042af78 */
    FUN_00850a04(&DAT_00956958);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032afac | FUN_0042afac */

void FUN_0042afac(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0032b07c | FUN_0042b07c */

void FUN_0042b07c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0032b08c | FUN_0042b08c */

void FUN_0042b08c(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xd15b1b17297d914f;
    *param_1 = *param_1 ^ 0xd15b1b17297d914f;
    param_1[2] = param_1[2] ^ 0xd15b1b17297d914f;
  }
  return;
}


/* ELF VA 0x0032b0c8 | FUN_0042b0c8 */

void FUN_0042b0c8(void)

{
  int iVar1;
  
  if (((DAT_00956978 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956978), iVar1 != 0)) {
    DAT_00956970 = 0x15b94c69cad399f;
    __cxa_atexit(FUN_0042b1a8,&DAT_00956970,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956978);
    return;
  }
                    /* catch() { ... } // from try @ 0042b17c with catch @ 0042b0f0 */
  return;
}


/* ELF VA 0x0032b148 | FUN_0042b148 */

void FUN_0042b148(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
                    /* try { // try from 0042b16c to 0052b17b has its CatchHandler @ 0042b1a8 */
    *(undefined1 *)((long)param_1 + 7) = 0;
                    /* try { // try from 0042b17c to 0052b1d3 has its CatchHandler @ 0042b0f0 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x17;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x1b;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x5b;
    *param_1 = *param_1 ^ 0x297d914f;
  }
  return;
}


/* ELF VA 0x0032b1a8 | FUN_0042b1a8 */

void FUN_0042b1a8(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0032b1b8 | FUN_0042b1b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042b1b8(void)

{
  int iVar1;
  
  if (((DAT_00956990 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956990), iVar1 != 0)) {
    uRam0000000000957168 = 0x1adaf1249dabc74;
    _DAT_00957160 = 0x8b7c98137edb9a75;
    __cxa_atexit(FUN_002f6a14,&DAT_00957160,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956990);
    return;
  }
  return;
}


/* ELF VA 0x0032b234 | FUN_0042b234 */

void FUN_0042b234(void)

{
  int iVar1;
  
  if (((DAT_009569a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009569a8), iVar1 != 0)) {
    DAT_00956836 = 1;
    DAT_00956830 = 0x8ea45ff7;
    DAT_00956834 = 0x7d89;
    __cxa_atexit(FUN_0042b314,&DAT_00956830,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009569a8);
    return;
  }
  return;
}


/* ELF VA 0x0032b2c4 | FUN_0042b2c4 */

void FUN_0042b2c4(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb1;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x7d;
    *param_1 = *param_1 ^ 0xbd9327c7;
  }
  return;
}


/* ELF VA 0x0032b314 | FUN_0042b314 */

void FUN_0042b314(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0032b324 | FUN_0042b324 */

void FUN_0042b324(void)

{
  int iVar1;
  
  if (((DAT_009569c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009569c0), iVar1 != 0)) {
    DAT_009570ba = 1;
    DAT_009570b0 = 0x4dfb710fafc3e901;
    DAT_009570b8 = 0x9101;
    __cxa_atexit(FUN_00411f98,&DAT_009570b0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0042b438 with catch @ 0042b3a8 */
    FUN_00850a04(&DAT_009569c0);
    return;
  }
  return;
}


/* ELF VA 0x0032b3b0 | FUN_0042b3b0 */

void FUN_0042b3b0(void)

{
  int iVar1;
  
  if (((DAT_009569d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009569d8), iVar1 != 0)) {
    DAT_00957048 = 0x103;
    DAT_00957040 = 0x1d8143d1bea31133;
    __cxa_atexit(FUN_0038c180,&DAT_00957040,&PTR_LOOP_008764b0);
                    /* try { // try from 0042b428 to 0052b437 has its CatchHandler @ 0042b45c */
    FUN_00850a04(&DAT_009569d8);
    return;
  }
  return;
}


/* ELF VA 0x0032b434 | FUN_0042b434 */

void FUN_0042b434(void)

{
  int iVar1;
  
                    /* try { // try from 0042b438 to 0052b487 has its CatchHandler @ 0042b3a8 */
  if (((DAT_009569f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009569f0), iVar1 != 0)) {
    DAT_0095683e = 1;
    DAT_00956838 = 0x5e641fd7;
    DAT_0095683c = 0x4d19;
    __cxa_atexit(FUN_0035b04c,&DAT_00956838,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009569f0);
    return;
  }
                    /* catch() { ... } // from try @ 0042b428 with catch @ 0042b45c */
  return;
}


/* ELF VA 0x0032b4c4 | FUN_0042b4c4 */

void FUN_0042b4c4(void)

{
  int iVar1;
  
  if (((DAT_00956a08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956a08), iVar1 != 0)) {
    DAT_00957140 = 0x4b3c362725aaf536;
    DAT_00957148 = 0x25a2e77c;
    DAT_0095714c = 0x153;
    __cxa_atexit(FUN_0042b5a8,&DAT_00957140,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956a08);
    return;
  }
  return;
}


/* ELF VA 0x0032b554 | FUN_0042b554 */

void FUN_0042b554(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x53;
    *param_1 = *param_1 ^ 0x235f575351cb8319;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x51cb8319;
  }
  return;
}


/* ELF VA 0x0032b5a8 | FUN_0042b5a8 */

void FUN_0042b5a8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0032b5b8 | FUN_0042b5b8 */

void FUN_0042b5b8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* catch() { ... } // from try @ 0042b648 with catch @ 0042b5bc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5378661bb174bbd6;
  local_40 = 0x3b6e224fb17ca99c;
  if (((DAT_00956a20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956a20), iVar2 != 0)) {
                    /* try { // try from 0042b638 to 0052b647 has its CatchHandler @ 0042b674 */
    FUN_0042b6b8(&DAT_00957190,&local_40);
                    /* try { // try from 0042b648 to 0052b69f has its CatchHandler @ 0042b5bc */
    __cxa_atexit(FUN_0042b748,&DAT_00957190,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956a20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032b690 | FUN_0042b690 */

void FUN_0042b690(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x530d433bc51ddfb3;
    *param_1 = *param_1 ^ 0x530d433bc51ddfb3;
  }
  return;
}


/* ELF VA 0x0032b6b8 | FUN_0042b6b8 */

void FUN_0042b6b8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0032b748 | FUN_0042b748 */

void FUN_0042b748(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0032b754 | FUN_0042b754 */

void FUN_0042b754(void)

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
  uStack_58 = 0x3d36315f363b403d;
  local_60 = 0xc2d0bbbcbbada796;
  uStack_48 = 0xe37af325d5e315b;
  uStack_50 = 0x6f5c5f315d5f31cd;
  uStack_38 = 0xafbfad693053;
  local_40 = 0x6fc7035e0f3a6a3c;
  uStack_32 = 0xb37;
  uStack_30 = 0x8fa1b4cb5f3d;
  if (((DAT_00956a38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956a38), iVar2 != 0)) {
    FUN_0042b83c(&DAT_00957530,&local_60);
                    /* catch() { ... } // from try @ 0042b88c with catch @ 0042b7fc */
    __cxa_atexit(FUN_0042b9fc,&DAT_00957530,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956a38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032b83c | FUN_0042b83c */

void FUN_0042b83c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x36] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0042b87c to 0052b88b has its CatchHandler @ 0042b8b0 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 0042b88c to 0052b8db has its CatchHandler @ 0042b7fc */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 0042b87c with catch @ 0042b8b0 */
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
  return;
}


/* ELF VA 0x0032b9fc | FUN_0042b9fc */

void FUN_0042b9fc(undefined8 *param_1)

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


/* ELF VA 0x0032ba14 | FUN_0042ba14 */

void FUN_0042ba14(void)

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
  
                    /* catch() { ... } // from try @ 0042bab4 with catch @ 0042ba28 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x49ef14aee3d4b35b;
  local_50 = 0xdcbd47ca8db9d8ab;
  uStack_38 = 0x46cab2b8e2aa;
  uStack_40 = 0xdcbd44ca89b9d3ab;
  local_32 = 0xd9bd;
  uStack_30 = 0xc53583b9e3aa;
  uStack_68 = 0xb9e614a9e349f1ab;
  local_70 = 0x145af128052f2500;
  uStack_58 = 0xe8bce5a7e3d7b3c6;
  uStack_60 = 0xb9d015abe3e9b2ca;
  if (((DAT_00956a50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956a50), iVar2 != 0)) {
                    /* try { // try from 0042baa4 to 0052bab3 has its CatchHandler @ 0042bae0 */
    FUN_0042bafc(&DAT_009576f0,&local_70);
                    /* try { // try from 0042bab4 to 0052bb0b has its CatchHandler @ 0042ba28 */
    __cxa_atexit(FUN_0042bd3c,&DAT_009576f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956a50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032bafc | FUN_0042bafc */

void FUN_0042bafc(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0042bd40 with catch @ 0042bcb0 */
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
                    /* try { // try from 0042bd30 to 0052bd3f has its CatchHandler @ 0042bd6c */
  param_1[0x45] = param_2[0x45];
  return;
}


/* ELF VA 0x0032bd3c | FUN_0042bd3c */

void FUN_0042bd3c(undefined8 *param_1)

{
                    /* try { // try from 0042bd40 to 0052bd97 has its CatchHandler @ 0042bcb0 */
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


/* ELF VA 0x0032bd54 | FUN_0042bd54 */

void FUN_0042bd54(void)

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
                    /* catch() { ... } // from try @ 0042bd30 with catch @ 0042bd6c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xd76d948bd8984daf;
  local_60 = 0x14fb6d1d1f0f9304;
  uStack_48 = 0x49879e8bdb986caf;
  uStack_50 = 0xea6c9c8bd5986eaf;
  uStack_38 = 0xe86c707b2d20b11a;
  local_40 = 0x1de4a2f2d28a350;
  local_30 = 0x69e0a98ae7996eaf;
  if (((DAT_00956a68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956a68), iVar2 != 0)) {
    FUN_0042be3c(&DAT_009575e8,&local_60);
    __cxa_atexit(FUN_0042c00c,&DAT_009575e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956a68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032be3c | FUN_0042be3c */

void FUN_0042be3c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0042bfb8 with catch @ 0042bf2c */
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
                    /* try { // try from 0042bfa8 to 0052bfb7 has its CatchHandler @ 0042bfe4 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* try { // try from 0042bfb8 to 0052c00f has its CatchHandler @ 0042bf2c */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* catch() { ... } // from try @ 0042bfa8 with catch @ 0042bfe4 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  return;
}


/* ELF VA 0x0032c00c | FUN_0042c00c */

void FUN_0042c00c(undefined8 *param_1)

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


/* ELF VA 0x0032c024 | FUN_0042c024 */

void FUN_0042c024(void)

{
  int iVar1;
  
  if (((DAT_00956a80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956a80), iVar1 != 0)) {
    DAT_009570fc = 1;
    DAT_009570f0 = 0x97e98715d467bf2;
    DAT_009570f8 = 0x29416bb2;
    __cxa_atexit(FUN_0042c0f8,&DAT_009570f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956a80);
    return;
  }
  return;
}


/* ELF VA 0x0032c0b4 | FUN_0042c0b4 */

void FUN_0042c0b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x611df90529270ddd;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x29270ddd;
  }
  return;
}


/* ELF VA 0x0032c0f8 | FUN_0042c0f8 */

void FUN_0042c0f8(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0032c108 | FUN_0042c108 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042c108(void)

{
  int iVar1;
  
  if (((DAT_00956a98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956a98), iVar1 != 0)) {
    uRam0000000000957178 = 0x1d132c615550d44;
    _DAT_00957170 = 0x37b2269741521d04;
    __cxa_atexit(FUN_002f9d88,&DAT_00957170,&PTR_LOOP_008764b0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0042c26c with catch @ 0042c178
                       catch(type#1 @ 00000000) { ... } // from try @ 0042c2e8 with catch @ 0042c178
                       catch(type#1 @ 00000000) { ... } // from try @ 0042c308 with catch @ 0042c178
                        */
    FUN_00850a04(&DAT_00956a98);
    return;
  }
  return;
}


/* ELF VA 0x0032c184 | FUN_0042c184 */

void FUN_0042c184(void)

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
                    /* try { // try from 0042c1b0 to 0052c1bb has its CatchHandler @ 0042c2cc */
  uStack_58 = 0x6ad3341af7b1470b;
  local_60 = 0xa233858d0b51e7a0;
  uStack_48 = 10;
  uStack_50 = 0x6fd3361accb0560a;
  uStack_3f = 0xdbf1be655a9cda07;
  local_47 = 0xfb765489c4157;
  uStack_40 = 0x6b;
                    /* try { // try from 0042c1f4 to 0052c213 has its CatchHandler @ 0042c2ac */
  if (((DAT_00956ab0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956ab0), iVar2 != 0)) {
    FUN_0042c264(&DAT_0095748f,&local_60);
    __cxa_atexit(FUN_0042c3bc,&DAT_0095748f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956ab0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0042c1e4 to 0052c1f3 has its CatchHandler @ 0042c2bc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032c264 | FUN_0042c264 */

void FUN_0042c264(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 0042c26c to 0052c2df has its CatchHandler @ 0042c178 */
  param_1[0x29] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0042c264 with catch @ 0042c2a8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0042c1f4 with catch @ 0042c2ac
                        */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0042c1e4 with catch @ 0042c2bc
                       catch(type#1 @ 00000000) { ... } // from try @ 0042c240 with catch @ 0042c2bc
                        */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0042c1b0 with catch @ 0042c2cc
                        */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0042c2e0 to 0052c2e7 has its CatchHandler @ 0042c300 */
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0042c2e8 to 0052c303 has its CatchHandler @ 0042c178 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0042c2e0 with catch @ 0042c300
                        */
                    /* try { // try from 0042c304 to 0052c307 has its CatchHandler @ 0042c320 */
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 0042c308 to 0052c323 has its CatchHandler @ 0042c178 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0042c304 with catch @ 0042c320
                        */
                    /* try { // try from 0042c324 to 0052c417 has its CatchHandler @ 0042c324
                       catch() { ... } // from try @ 0042c324 with catch @ 0042c324
                       catch() { ... } // from try @ 0042c424 with catch @ 0042c324 */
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


/* ELF VA 0x0032c3bc | FUN_0042c3bc */

void FUN_0042c3bc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0032c3d0 | FUN_0042c3d0 */

void FUN_0042c3d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xdb;
    param_1[1] = param_1[1] ^ 0xdf03b5cb4d61d7db;
    *param_1 = *param_1 ^ 0xdf03b5cb4d61d7db;
    param_1[3] = param_1[3] ^ 0xdf03b5cb4d61d7db;
    param_1[2] = param_1[2] ^ 0xdf03b5cb4d61d7db;
                    /* try { // try from 0042c418 to 0052c423 has its CatchHandler @ 0042c4d8 */
    param_1[4] = param_1[4] ^ 0xdf03b5cb4d61d7db;
  }
  return;
}


/* ELF VA 0x0032c420 | FUN_0042c420 */

void FUN_0042c420(void)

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
  
                    /* try { // try from 0042c424 to 0052c507 has its CatchHandler @ 0042c324 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xb78a008140257455;
  local_70 = 0x1a3ee592c3b3affe;
  uStack_58 = 0xb6b60181cf4b3938;
  uStack_60 = 0xb7bc011a25453931;
  uStack_48 = 0x3805;
  local_50 = 0xb6bc0113254b3905;
  uStack_3e = 0xe9abe5d86f714e25;
  uStack_46 = 0x47bc01232479;
  uStack_40 = 0x6854;
  if (((DAT_00956ac8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956ac8), iVar2 != 0)) {
    FUN_0042c508(&DAT_009576a8,&local_70);
    __cxa_atexit(FUN_0042c6e8,&DAT_009576a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956ac8);
                    /* catch() { ... } // from try @ 0042c418 with catch @ 0042c4d8 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032c508 | FUN_0042c508 */

void FUN_0042c508(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0042c680 to 0052c6d7 has its CatchHandler @ 0042c680
                       catch() { ... } // from try @ 0042c680 with catch @ 0042c680
                       catch() { ... } // from try @ 0042c778 with catch @ 0042c680 */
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
                    /* try { // try from 0042c6d8 to 0052c6e3 has its CatchHandler @ 0042c7f0 */
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  return;
}


/* ELF VA 0x0032c6e8 | FUN_0042c6e8 */

void FUN_0042c6e8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x32) = 0;
  *(undefined8 *)((long)param_1 + 0x2a) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 0042c6fc to 0052c707 has its CatchHandler @ 0042c7d8 */
  return;
}


/* ELF VA 0x0032c700 | FUN_0042c700 */

void FUN_0042c700(void)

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
                    /* try { // try from 0042c730 to 0052c73f has its CatchHandler @ 0042c7b4 */
  uStack_58 = 0x65e1f865eea4c501;
  local_60 = 0xa67701f329331baa;
  uStack_48 = 0xfb0bf265eda4e401;
  uStack_50 = 0x58e0f065e3a4e601;
  uStack_38 = 0xb096ee4f133bbe;
  local_40 = 0xb35226c11b142bfe;
  uStack_31 = 0xb;
  uStack_30 = 0x311a37becb8d6a;
                    /* try { // try from 0042c778 to 0052c807 has its CatchHandler @ 0042c680 */
  if (((DAT_00956ae0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956ae0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0042c768 with catch @ 0042c790 */
    FUN_0042c7e8(&DAT_009575b0,&local_60);
    __cxa_atexit(FUN_0042c9b0,&DAT_009575b0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0042c730 with catch @ 0042c7b4 */
    FUN_00850a04(&DAT_00956ae0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0042c768 to 0052c777 has its CatchHandler @ 0042c790 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032c7e8 | FUN_0042c7e8 */

void FUN_0042c7e8(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0042c6d8 with catch @ 0042c7f0 */
  param_1[0x37] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0042c808 to 0052c857 has its CatchHandler @ 0042c808
                       catch() { ... } // from try @ 0042c808 with catch @ 0042c808
                       catch() { ... } // from try @ 0042c89c with catch @ 0042c808 */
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
                    /* try { // try from 0042c858 to 0052c863 has its CatchHandler @ 0042c8d8 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 0042c890 to 0052c89b has its CatchHandler @ 0042c8b4 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0042c89c to 0052c8ef has its CatchHandler @ 0042c808 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 0042c890 with catch @ 0042c8b4 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 0042c858 with catch @ 0042c8d8 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 0042c8f0 to 0052c9c3 has its CatchHandler @ 0042c8f0
                       catch() { ... } // from try @ 0042c8f0 with catch @ 0042c8f0
                       catch() { ... } // from try @ 0042c9e0 with catch @ 0042c8f0
                       catch() { ... } // from try @ 0042caac with catch @ 0042c8f0 */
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


/* ELF VA 0x0032c9b0 | FUN_0042c9b0 */

void FUN_0042c9b0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 0042c9c4 to 0052c9df has its CatchHandler @ 0042cac0 */
  return;
}


/* ELF VA 0x0032c9c8 | FUN_0042c9c8 */

void FUN_0042c9c8(void)

{
  int iVar1;
  
                    /* try { // try from 0042c9e0 to 0052ca03 has its CatchHandler @ 0042c8f0 */
                    /* try { // try from 0042ca04 to 0052ca13 has its CatchHandler @ 0042cac8 */
  if (((DAT_00956af8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00956af8), iVar1 != 0)) {
    DAT_00957058 = 0x1c7;
    DAT_00957050 = 0x2b345cab33ba05e8;
    __cxa_atexit(FUN_0042ca80,&DAT_00957050,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956af8);
    return;
  }
  return;
}


/* ELF VA 0x0032ca4c | FUN_0042ca4c */

void FUN_0042ca4c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
                    /* try { // try from 0042ca6c to 0052ca6f has its CatchHandler @ 0042caac */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 199;
    *param_1 = *param_1 ^ 0x43573ddf47db73c7;
  }
  return;
}


/* ELF VA 0x0032ca80 | FUN_0042ca80 */

void FUN_0042ca80(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0032ca90 | FUN_0042ca90 */

void FUN_0042ca90(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 0042caa4 to 0052caab has its CatchHandler @ 0042cac0 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0042ca6c with catch @ 0042caac
                       try { // try from 0042caac to 0052cb03 has its CatchHandler @ 0042c8f0 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0042c9c4 with catch @ 0042cac0
                       catch() { ... } // from try @ 0042caa4 with catch @ 0042cac0 */
  uStack_38 = 0x10e1d2a4e1066e43;
  local_40 = 0x5da2c6f5b5123d4c;
  local_30 = 0x4b16;
                    /* catch() { ... } // from try @ 0042ca04 with catch @ 0042cac8 */
                    /* try { // try from 0042cb04 to 0052cbdf has its CatchHandler @ 0042cb04
                       catch() { ... } // from try @ 0042cb04 with catch @ 0042cb04
                       catch() { ... } // from try @ 0042cbfc with catch @ 0042cb04
                       catch() { ... } // from try @ 0042ccdc with catch @ 0042cb04 */
  if (((DAT_00956b10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956b10), iVar2 != 0)) {
    FUN_0042cb70(&DAT_0095720d,&local_40);
    __cxa_atexit(FUN_0042cc10,&DAT_0095720d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956b10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032cb70 | FUN_0042cb70 */

void FUN_0042cb70(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0042cbe0 to 0052cbfb has its CatchHandler @ 0042ccf0 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 0042cbfc to 0052cc1f has its CatchHandler @ 0042cb04 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x0032cc10 | FUN_0042cc10 */

void FUN_0042cc10(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0032cc20 | FUN_0042cc20 */

void FUN_0042cc20(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
                    /* try { // try from 0042cc40 to 0052cc53 has its CatchHandler @ 0042ccf4 */
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 99;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x4b;
    param_1[1] = param_1[1] ^ 0x35c1a781c1734b63;
    *param_1 = *param_1 ^ 0x35c1a781c1734b63;
  }
  return;
}


/* ELF VA 0x0032cc68 | FUN_0042cc68 */

void FUN_0042cc68(void)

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
                    /* try { // try from 0042cc9c to 0052cc9f has its CatchHandler @ 0042ccdc */
  uStack_58 = 0x99c45d2fe4039061;
  local_60 = 0x6622d7cc699577ca;
  uStack_48 = 0xaac5c3428f66e107;
  uStack_50 = 0xcbae33418f67e191;
  uStack_38 = 0xc3cf7f51e00f;
  local_40 = 0xcb356f2edd02ba60;
  uStack_32 = 0xafc5;
  uStack_30 = 0xe3d166f38f61;
                    /* catch() { ... } // from try @ 0042cc9c with catch @ 0042ccdc
                       try { // try from 0042ccdc to 0052cd37 has its CatchHandler @ 0042cb04 */
  if (((DAT_00956b28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956b28), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0042cbe0 with catch @ 0042ccf0
                       catch() { ... } // from try @ 0042ccd4 with catch @ 0042ccf0 */
                    /* catch() { ... } // from try @ 0042cc40 with catch @ 0042ccf4 */
                    /* catch() { ... } // from try @ 0042cc20 with catch @ 0042ccfc */
    FUN_0042cd50(&DAT_00957570,&local_60);
    __cxa_atexit(FUN_0042cf10,&DAT_00957570,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956b28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0042ccd4 to 0052ccdb has its CatchHandler @ 0042ccf0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032cd50 | FUN_0042cd50 */

void FUN_0042cd50(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x36] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0042cd7c to 0052cd87 has its CatchHandler @ 0042cdfc */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 0042cdb4 to 0052cdbf has its CatchHandler @ 0042cdd8 */
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0042cdc0 to 0052ce13 has its CatchHandler @ 0042cd38 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 0042cdb4 with catch @ 0042cdd8 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 0042cd7c with catch @ 0042cdfc */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0042ce14 to 0052ced7 has its CatchHandler @ 0042ce14
                       catch() { ... } // from try @ 0042ce14 with catch @ 0042ce14
                       catch() { ... } // from try @ 0042cef4 with catch @ 0042ce14
                       catch() { ... } // from try @ 0042cfc0 with catch @ 0042ce14 */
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
                    /* try { // try from 0042ced8 to 0052cef3 has its CatchHandler @ 0042cfd4 */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* try { // try from 0042cef4 to 0052cf17 has its CatchHandler @ 0042ce14 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  return;
}


/* ELF VA 0x0032cf10 | FUN_0042cf10 */

void FUN_0042cf10(undefined8 *param_1)

{
                    /* try { // try from 0042cf18 to 0052cf27 has its CatchHandler @ 0042cfdc */
  *(undefined8 *)((long)param_1 + 0x2e) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0032cf28 | FUN_0042cf28 */

void FUN_0042cf28(void)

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
  uStack_58 = 0xcc392406532f75f3;
  local_60 = 0x4d99591afcfd558;
  uStack_48 = 0x6339df65f2;
  uStack_50 = 0xc9392606682e64f2;
  uStack_3b = 0xd7c7423596a95275;
  local_43 = 0xa95775;
  uStack_40 = 0x65394f3592;
  if (((DAT_00956b40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956b40), iVar2 != 0)) {
    FUN_0042d008(&DAT_009574c0,&local_60);
                    /* try { // try from 0042cfb8 to 0052cfbf has its CatchHandler @ 0042cfd4 */
                    /* catch() { ... } // from try @ 0042cf80 with catch @ 0042cfc0
                       try { // try from 0042cfc0 to 0052d017 has its CatchHandler @ 0042ce14 */
    __cxa_atexit(FUN_0042d180,&DAT_009574c0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0042ced8 with catch @ 0042cfd4
                       catch() { ... } // from try @ 0042cfb8 with catch @ 0042cfd4 */
    FUN_00850a04(&DAT_00956b40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0042cf80 to 0052cf8f has its CatchHandler @ 0042cfc0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032d008 | FUN_0042d008 */

void FUN_0042d008(undefined1 *param_1,undefined1 *param_2)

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
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0042d078 to 0052d0df has its CatchHandler @ 0042d078
                       catch() { ... } // from try @ 0042d078 with catch @ 0042d078
                       catch() { ... } // from try @ 0042d0e8 with catch @ 0042d078 */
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
                    /* try { // try from 0042d0e0 to 0052d0e7 has its CatchHandler @ 0042d100 */
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 0042d0e8 to 0052d117 has its CatchHandler @ 0042d078 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 0042d0e0 with catch @ 0042d100 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 0042d1a0 with catch @ 0042d118 */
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


/* ELF VA 0x0032d180 | FUN_0042d180 */

void FUN_0042d180(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 0042d190 to 0052d19f has its CatchHandler @ 0042d1c4 */
  return;
}


/* ELF VA 0x0032d194 | FUN_0042d194 */

void FUN_0042d194(void)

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
  
                    /* try { // try from 0042d1a0 to 0052d1ef has its CatchHandler @ 0042d118 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0042d190 with catch @ 0042d1c4 */
  uStack_58 = 0x1e464133dffd2f03;
  local_60 = 0x4f2c2b5bbf0d8d6a;
  uStack_48 = 0x4f2a2bc3effcbf6b;
  uStack_50 = 0x1c467a32eefcba6b;
  uStack_38 = 0x9fb94633dffdbb6b;
  local_40 = 0x28474533eefc2f0e;
  uStack_78 = 0x1d464533d4fdae6b;
  local_80 = 0xe2a0cfd0596b49c0;
  uStack_68 = 0x10464633dffdb86b;
  uStack_70 = 0xbf222b55bfaede9b;
  if (((DAT_00956b58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956b58), iVar2 != 0)) {
    FUN_0042d280(&DAT_00957830,&local_80);
    __cxa_atexit(FUN_0042d510,&DAT_00957830,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956b58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032d280 | FUN_0042d280 */

void FUN_0042d280(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x50] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 0042d33c with catch @ 0042d2b4 */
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
                    /* try { // try from 0042d32c to 0052d33b has its CatchHandler @ 0042d360 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 0042d33c to 0052d38b has its CatchHandler @ 0042d2b4 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 0042d32c with catch @ 0042d360 */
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
                    /* catch() { ... } // from try @ 0042d4d8 with catch @ 0042d450 */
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
                    /* try { // try from 0042d4c8 to 0052d4d7 has its CatchHandler @ 0042d4fc */
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
                    /* try { // try from 0042d4d8 to 0052d527 has its CatchHandler @ 0042d450 */
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
                    /* catch() { ... } // from try @ 0042d4c8 with catch @ 0042d4fc */
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  return;
}


/* ELF VA 0x0032d510 | FUN_0042d510 */

void FUN_0042d510(undefined8 *param_1)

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


/* ELF VA 0x0032d528 | FUN_0042d528 */

void FUN_0042d528(void)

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
  uStack_58 = 0x45f10191f9517243;
  local_60 = 0x9942de3531e05f4c;
  uStack_48 = 0x4b38;
  uStack_50 = 0xd17c3390fe519cb3;
  uStack_3e = 0x293e73f00191fe51;
  local_46 = 0xaa01e2242bee;
  uStack_40 = 0xa8b2;
  uStack_78 = 0x4ff10091c450b1b3;
  local_80 = 0x8c67f90703c76f18;
  uStack_68 = 0xd11b0a91c75090b3;
  uStack_70 = 0x72f00891c95092b3;
  if (((DAT_00956b70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956b70), iVar2 != 0)) {
    FUN_0042d614(&DAT_009577e0,&local_80);
    __cxa_atexit(FUN_0042d874,&DAT_009577e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956b70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032d614 | FUN_0042d614 */

void FUN_0042d614(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0042d664 to 0052d673 has its CatchHandler @ 0042d698 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 0042d674 to 0052d6c3 has its CatchHandler @ 0042d5ec */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 0042d664 with catch @ 0042d698 */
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
                    /* catch() { ... } // from try @ 0042d8d0 with catch @ 0042d840 */
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  return;
}


/* ELF VA 0x0032d874 | FUN_0042d874 */

void FUN_0042d874(undefined8 *param_1)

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


/* ELF VA 0x0032d88c | FUN_0042d88c */

void FUN_0042d88c(void)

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
  uStack_48 = 0x54381f;
                    /* try { // try from 0042d8c0 to 0052d8cf has its CatchHandler @ 0042d8f4 */
  local_50 = 0x68421c5c4f163650;
  uStack_3d = 0x35671c7d5e0b5014;
  uStack_45 = 0x7a440a565a;
  uStack_40 = 0x4c671c;
                    /* try { // try from 0042d8d0 to 0052d91f has its CatchHandler @ 0042d840 */
  if (((DAT_00956b88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956b88), iVar2 != 0)) {
    FUN_0042d96c(&DAT_0095739e,&local_50);
    __cxa_atexit(FUN_0042da54,&DAT_0095739e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956b88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0042d8c0 with catch @ 0042d8f4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032d96c | FUN_0042d96c */

void FUN_0042d96c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0042daa4 with catch @ 0042da14 */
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


/* ELF VA 0x0032da54 | FUN_0042da54 */

void FUN_0042da54(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0032da68 | FUN_0042da68 */

void FUN_0042da68(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
                    /* try { // try from 0042da94 to 0052daa3 has its CatchHandler @ 0042dac8 */
                    /* try { // try from 0042daa4 to 0052daf3 has its CatchHandler @ 0042da14 */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x73;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x15;
    param_1[1] = param_1[1] ^ 0x9376f3539351573;
    *param_1 = *param_1 ^ 0x9376f3539351573;
    param_1[2] = param_1[2] ^ 0x9376f3539351573;
                    /* catch() { ... } // from try @ 0042da94 with catch @ 0042dac8 */
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x35;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x0032dad4 | FUN_0042dad4 */

void FUN_0042dad4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x6b0ac44e1cd6e6;
  local_40 = 0xe6b08c4751dc7e7;
  uStack_31 = 0xcdd7e60b;
  if (((DAT_00956ba0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956ba0), iVar2 != 0)) {
    FUN_00307428(&DAT_00957220,&local_40);
    __cxa_atexit(FUN_003074d0,&DAT_00957220,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956ba0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032dbb8 | FUN_0042dbb8 */

void FUN_0042dbb8(void)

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
  uStack_58 = 0x367ef98de9184edd;
  local_60 = 0xf68b6d67db1969dd;
  uStack_48 = 0x667be33bb44b248c;
  uStack_50 = 0x92e5092db5e9d52d;
  uStack_38 = 0x367ef98de7184bdd;
  local_40 = 0xf88b786745e9d578;
  local_30 = 0xd;
  if (((DAT_00956bb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00956bb8), iVar2 != 0)) {
    FUN_0042dca0(&DAT_009574f0,&local_60);
    __cxa_atexit(FUN_0042de38,&DAT_009574f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00956bb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0032dca0 | FUN_0042dca0 */

void FUN_0042dca0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x31] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0042dd74 with catch @ 0042dce4 */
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
                    /* try { // try from 0042dd64 to 0052dd73 has its CatchHandler @ 0042dd98 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 0042dd74 to 0052ddc3 has its CatchHandler @ 0042dce4 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 0042dd64 with catch @ 0042dd98 */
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
  return;
}


/* ELF VA 0x0032de38 | FUN_0042de38 */

void FUN_0042de38(undefined8 *param_1)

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

