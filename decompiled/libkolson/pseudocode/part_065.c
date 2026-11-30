/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x005685a0 | FUN_006685a0 */

void FUN_006685a0(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 00668588 with catch @ 006685ac */
  return;
}


/* ELF VA 0x005685b0 | FUN_006685b0 */

void FUN_006685b0(void)

{
  int iVar1;
  
  if (((DAT_00981808 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981808), iVar1 != 0)) {
    DAT_0098146e = 1;
    DAT_00981468 = 0xdc2f627f;
    DAT_0098146c = 0x733c;
    __cxa_atexit(FUN_006685a0,&DAT_00981468,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981808);
    return;
  }
                    /* catch() { ... } // from try @ 00668658 with catch @ 006685dc */
  return;
}


/* ELF VA 0x00568640 | FUN_00668640 */

void FUN_00668640(void)

{
  int iVar1;
  
                    /* try { // try from 00668650 to 00768657 has its CatchHandler @ 00668674 */
                    /* try { // try from 00668658 to 0076869f has its CatchHandler @ 006685dc */
                    /* catch() { ... } // from try @ 00668650 with catch @ 00668674 */
  if (((DAT_00981820 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981820), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0066871c with catch @ 006686a0 */
    DAT_00981476 = 1;
    DAT_00981470 = 0xdc2f627f;
    DAT_00981474 = 0x733c;
    __cxa_atexit(FUN_006685a0,&DAT_00981470,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981820);
    return;
  }
  return;
}


/* ELF VA 0x005686d0 | FUN_006686d0 */

void FUN_006686d0(void)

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
  uStack_58 = 0xf13b8d49e85bf021;
  local_60 = 0xa2cabf48d45af121;
  uStack_48 = 0x9fcb8e49eb5bcd20;
  uStack_50 = 0xacca1d1684309f45;
  uStack_38 = 0x21abed1b84369f44;
  local_40 = 0xf1a3ed2285319fd1;
  uStack_78 = 0xf03bb248e55bc820;
  local_80 = 0xaecabd48eb5bfc21;
                    /* try { // try from 00668714 to 0076871b has its CatchHandler @ 00668738 */
  uStack_68 = 0x95cb8849e85b6f41;
  uStack_70 = 0xf1a6ed2c85379f70;
                    /* try { // try from 0066871c to 00768763 has its CatchHandler @ 006686a0 */
  if (((DAT_00981838 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981838), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 006687e0 with catch @ 00668764 */
    FUN_006687b8(&DAT_00981f30,&local_80);
    __cxa_atexit(FUN_00668a48,&DAT_00981f30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981838);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00668714 with catch @ 00668738 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005687b8 | FUN_006687b8 */

void FUN_006687b8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x50] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 006687d8 to 007687df has its CatchHandler @ 006687fc */
  param_1[2] = param_2[2];
                    /* try { // try from 006687e0 to 00768827 has its CatchHandler @ 00668764 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 006687d8 with catch @ 006687fc */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 006688a4 with catch @ 00668828 */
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
                    /* try { // try from 0066889c to 007688a3 has its CatchHandler @ 006688c0 */
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 006688a4 to 007688eb has its CatchHandler @ 00668828 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 0066889c with catch @ 006688c0 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 0066896c with catch @ 006688ec */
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
                    /* try { // try from 00668960 to 0076896b has its CatchHandler @ 00668984 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* try { // try from 0066896c to 007689b3 has its CatchHandler @ 006688ec */
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
                    /* catch() { ... } // from try @ 00668960 with catch @ 00668984 */
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
                    /* catch() { ... } // from try @ 006689f0 with catch @ 006689b4
                       catch() { ... } // from try @ 00668a28 with catch @ 006689b4 */
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
                    /* try { // try from 006689e8 to 007689ef has its CatchHandler @ 00668a28 */
  param_1[0x44] = param_2[0x44];
                    /* try { // try from 006689f0 to 00768a1f has its CatchHandler @ 006689b4 */
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
                    /* try { // try from 00668a20 to 00768a27 has its CatchHandler @ 00668a28 */
  param_1[0x4b] = param_2[0x4b];
                    /* catch() { ... } // from try @ 006689e8 with catch @ 00668a28
                       catch() { ... } // from try @ 00668a20 with catch @ 00668a28
                       try { // try from 00668a28 to 00768a47 has its CatchHandler @ 006689b4 */
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  return;
}


/* ELF VA 0x00568a48 | FUN_00668a48 */

void FUN_00668a48(undefined8 *param_1)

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


/* ELF VA 0x00568a60 | FUN_00668a60 */

void FUN_00668a60(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00668af8 with catch @ 00668a64 */
  if (((DAT_00981850 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981850), iVar1 != 0)) {
    DAT_009819b0 = 0xb5933d7060a8da44;
    DAT_009819b8 = 0x1c5d657;
    __cxa_atexit(FUN_00668b40,&DAT_009819b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981850);
    return;
  }
  return;
}


/* ELF VA 0x00568ae8 | FUN_00668ae8 */

void FUN_00668ae8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* try { // try from 00668af8 to 00768b4f has its CatchHandler @ 00668a64 */
    *(undefined1 *)((long)param_1 + 0xb) = 0;
                    /* catch() { ... } // from try @ 00668ae8 with catch @ 00668b24 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x27;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xb5;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xc5;
    *param_1 = *param_1 ^ 0xd7bd531f0dc5b527;
  }
  return;
}


/* ELF VA 0x00568b40 | FUN_00668b40 */

void FUN_00668b40(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00568b50 | FUN_00668b50 */

long * FUN_00668b50(undefined8 param_1,long param_2,ulong param_3)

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
  if ((param_3 & 1) != 0) {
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
      local_50 = local_50 & 0xffffffffffff0000;
      FUN_0082a454(__ptr,&local_50,2);
      FUN_0082a648(__ptr,0,0);
      *(bool *)(__ptr + 0x2c) = (char)local_50 != 'P' || local_50._1_1_ != 'K';
    }
    if (__ptr[0x2b] != 0) goto LAB_00668cb8;
    *__ptr = (long)&PTR_FUN_00879c00;
    __ptr[0x17] = (long)&PTR_FUN_00879c28;
    FUN_0082b42c(__ptr + 2);
                    /* catch() { ... } // from try @ 00668d30 with catch @ 00668c9c */
    FUN_00829bcc(__ptr,&PTR_DAT_00879c40);
    thunk_FUN_00829674(__ptr + 0x17);
    free(__ptr);
  }
  __ptr = (long *)0x0;
LAB_00668cb8:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return __ptr;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00568d3c | FUN_00668d3c */

void FUN_00668d3c(undefined8 param_1,long param_2,byte *param_3,undefined8 param_4)

{
  byte *pbVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  
                    /* catch() { ... } // from try @ 00668d20 with catch @ 00668d5c */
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


/* ELF VA 0x00568de0 | FUN_00668de0 */

undefined8 FUN_00668de0(undefined8 param_1,long param_2)

{
  return *(undefined8 *)(param_2 + 0x150);
}


/* ELF VA 0x00568dec | FUN_00668dec */

undefined8 FUN_00668dec(undefined8 param_1,long *param_2,ulong param_3,int param_4)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  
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
      return 0;
    }
    return 0xffffffffffffffff;
  }
  return 0xffffffffffffffff;
}


/* ELF VA 0x00568ed8 | FUN_00668ed8 */

undefined8 FUN_00668ed8(undefined8 param_1,undefined8 *param_2)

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


/* ELF VA 0x00568f48 | FUN_00668f48 */

uint FUN_00668f48(undefined8 param_1,long *param_2)

{
  return *(uint *)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x20) & 1;
}


/* ELF VA 0x00568f64 | FUN_00668f64 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00668f64(void)

{
  int iVar1;
  
  if (((DAT_00981860 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981860), iVar1 != 0)) {
    FUN_006694cc();
    if (DAT_00981d44 != '\0') {
      DAT_00981d44 = '\0';
      _DAT_00981d10 = _DAT_00981d10 ^ 0xad63ed3d7549b775;
      uRam0000000000981d18 = uRam0000000000981d18 ^ 0xad63ed3d7549b775;
      _DAT_00981d20 = _DAT_00981d20 ^ 0xad63ed3d7549b775;
      uRam0000000000981d28 = uRam0000000000981d28 ^ 0xad63ed3d7549b775;
      _DAT_00981d30 = _DAT_00981d30 ^ 0xad63ed3d7549b775;
      uRam0000000000981d38 = uRam0000000000981d38 ^ 0xad63ed3d7549b775;
      DAT_00981d40 = DAT_00981d40 ^ 0x7549b775;
    }
    DAT_00981858 = &DAT_00981d10;
    FUN_00850a04(&DAT_00981860);
    return DAT_00981858;
  }
  return DAT_00981858;
}


/* ELF VA 0x0056904c | FUN_0066904c */

undefined8 * FUN_0066904c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 006690e8 with catch @ 00669054 */
  if (((DAT_00981878 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981878), iVar1 != 0)) {
    FUN_00669780();
    if (DAT_00981f25 != '\0') {
      DAT_00981ed8 = DAT_00981ed8 ^ 0xf5578f1333032df5;
      DAT_00981ee0 = DAT_00981ee0 ^ 0xf5578f1333032df5;
      DAT_00981f00 = DAT_00981f00 ^ 0xf5578f1333032df5;
                    /* try { // try from 006690d8 to 007690e7 has its CatchHandler @ 00669114 */
      DAT_00981f20 = DAT_00981f20 ^ 0xf5;
      DAT_00981ee8 = DAT_00981ee8 ^ 0xf5578f1333032df5;
      DAT_00981ef0 = DAT_00981ef0 ^ 0xf5578f1333032df5;
                    /* try { // try from 006690e8 to 0076913f has its CatchHandler @ 00669054 */
      DAT_00981ef8 = DAT_00981ef8 ^ 0xf5578f1333032df5;
      DAT_00981f21 = DAT_00981f21 ^ 0x2d;
                    /* catch() { ... } // from try @ 006690d8 with catch @ 00669114 */
      DAT_00981f22 = DAT_00981f22 ^ 3;
      DAT_00981f08 = DAT_00981f08 ^ 0xf5578f1333032df5;
      DAT_00981f10 = DAT_00981f10 ^ 0xf5578f1333032df5;
      DAT_00981f18 = DAT_00981f18 ^ 0xf5578f1333032df5;
      DAT_00981f23 = DAT_00981f23 ^ 0x33;
      DAT_00981f25 = '\0';
      DAT_00981f24 = DAT_00981f24 ^ 0x13;
    }
    DAT_00981870 = &DAT_00981ed8;
    FUN_00850a04(&DAT_00981878);
    return DAT_00981870;
  }
  return DAT_00981870;
}


/* ELF VA 0x00569190 | FUN_00669190 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00669190(void)

{
  int iVar1;
  
  if (((DAT_00981890 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981890), iVar1 != 0)) {
    FUN_00669af8();
    if (DAT_00981ed2 != '\0') {
      DAT_00981ed2 = '\0';
      _DAT_00981e90 = _DAT_00981e90 ^ 0x6bdffbd1bffb17b5;
      uRam0000000000981e98 = uRam0000000000981e98 ^ 0x6bdffbd1bffb17b5;
      _DAT_00981ea0 = _DAT_00981ea0 ^ 0x6bdffbd1bffb17b5;
      uRam0000000000981ea8 = uRam0000000000981ea8 ^ 0x6bdffbd1bffb17b5;
      DAT_00981ed0 = DAT_00981ed0 ^ 0xb5;
      DAT_00981ed1 = DAT_00981ed1 ^ 0x17;
      _DAT_00981eb0 = _DAT_00981eb0 ^ 0x6bdffbd1bffb17b5;
      uRam0000000000981eb8 = uRam0000000000981eb8 ^ 0x6bdffbd1bffb17b5;
                    /* catch() { ... } // from try @ 006692c8 with catch @ 00669234 */
      _DAT_00981ec0 = _DAT_00981ec0 ^ 0x6bdffbd1bffb17b5;
      uRam0000000000981ec8 = uRam0000000000981ec8 ^ 0x6bdffbd1bffb17b5;
    }
    DAT_00981888 = &DAT_00981e90;
    FUN_00850a04(&DAT_00981890);
    return DAT_00981888;
  }
  return DAT_00981888;
}


/* ELF VA 0x0056928c | FUN_0066928c */

undefined * FUN_0066928c(void)

{
  int iVar1;
  
                    /* try { // try from 006692c8 to 0076931f has its CatchHandler @ 00669234 */
  if (((DAT_009818a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009818a8), iVar1 != 0)) {
    FUN_00669e1c();
    FUN_0066a014(&DAT_00981ad5);
    DAT_009818a0 = &DAT_00981ad5;
                    /* catch() { ... } // from try @ 006692b8 with catch @ 006692f4 */
    FUN_00850a04(&DAT_009818a8);
    return DAT_009818a0;
  }
                    /* try { // try from 006692b8 to 007692c7 has its CatchHandler @ 006692f4 */
  return DAT_009818a0;
}


/* ELF VA 0x00569328 | FUN_00669328 */

undefined8 * FUN_00669328(void)

{
  int iVar1;
  
  if (((DAT_009818c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009818c0), iVar1 != 0)) {
    FUN_0066a040();
    if (DAT_00981c3b != '\0') {
      DAT_00981c3b = '\0';
      DAT_00981c10 = DAT_00981c10 ^ 0x75eb2f5947b10f6b;
      DAT_00981c18 = DAT_00981c18 ^ 0x75eb2f5947b10f6b;
      DAT_00981c38 = DAT_00981c38 ^ 0x6b;
      DAT_00981c20 = DAT_00981c20 ^ 0x75eb2f5947b10f6b;
      DAT_00981c28 = DAT_00981c28 ^ 0x75eb2f5947b10f6b;
      DAT_00981c39 = DAT_00981c39 ^ 0xf;
      DAT_00981c30 = DAT_00981c30 ^ 0x75eb2f5947b10f6b;
      DAT_00981c3a = DAT_00981c3a ^ 0xb1;
    }
    DAT_009818b8 = &DAT_00981c10;
    FUN_00850a04(&DAT_009818c0);
    return DAT_009818b8;
  }
  return DAT_009818b8;
}


/* ELF VA 0x00569430 | FUN_00669430 */

undefined * FUN_00669430(void)

{
  int iVar1;
  
  if (((DAT_009818d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009818d8), iVar1 != 0)) {
    FUN_0066a29c();
                    /* catch() { ... } // from try @ 00669514 with catch @ 0066947c */
    FUN_0066a4e0(&DAT_00981bbd);
    DAT_009818d0 = &DAT_00981bbd;
    FUN_00850a04(&DAT_009818d8);
    return DAT_009818d0;
  }
  return DAT_009818d0;
}


/* ELF VA 0x005694cc | FUN_006694cc */

void FUN_006694cc(void)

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
                    /* try { // try from 00669504 to 00769513 has its CatchHandler @ 00669540 */
  uStack_58 = 0x7cd63d8da5cb66cd;
  local_60 = 0x7de43c1dc0990aa5;
  uStack_48 = 0x19b353edf09836a4;
  uStack_50 = 0x15b3cdb2a4c866f7;
  uStack_38 = 0x7ddb3db8a4c966c5;
  local_40 = 0x7d4354edfe980aa5;
  local_30 = 0x75698dc7;
                    /* try { // try from 00669514 to 0076956b has its CatchHandler @ 0066947c */
  if (((DAT_00981868 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981868), iVar2 != 0)) {
    FUN_006695b8(&DAT_00981d10,&local_60);
    __cxa_atexit(FUN_00669768,&DAT_00981d10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981868);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00669504 with catch @ 00669540 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005695b8 | FUN_006695b8 */

void FUN_006695b8(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0066978c with catch @ 006696f8 */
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


/* ELF VA 0x00569768 | FUN_00669768 */

void FUN_00669768(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 0066977c to 0076978b has its CatchHandler @ 006697b8 */
  return;
}


/* ELF VA 0x00569780 | FUN_00669780 */

void FUN_00669780(void)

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
  
                    /* try { // try from 0066978c to 007697e3 has its CatchHandler @ 006696f8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0066977c with catch @ 006697b8 */
  uStack_58 = 0x24ef5f3380d39325;
  local_60 = 0x4e873fc3b1d29d25;
  uStack_48 = 0xa0e3bdfd48;
  uStack_50 = 0x25e35fade386fc74;
  uStack_3b = 0x1383d39f254d870a;
  local_43 = 0xd5e95f;
  uStack_40 = 0xc2b3d29d25;
  uStack_78 = 0x257733c38dd39725;
  local_80 = 0x7d8637c388d3ac24;
  uStack_68 = 0x4f87afaae3bdfd7d;
  uStack_70 = 0x24db5ea8e3bdfd44;
  if (((DAT_00981880 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981880), iVar2 != 0)) {
    FUN_00669868(&DAT_00981ed8,&local_80);
    __cxa_atexit(FUN_00669ae0,&DAT_00981ed8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981880);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00569868 | FUN_00669868 */

void FUN_00669868(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4d] = 1;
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
                    /* catch() { ... } // from try @ 00669ad0 with catch @ 00669a48 */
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
                    /* try { // try from 00669ac0 to 00769acf has its CatchHandler @ 00669af4 */
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
                    /* try { // try from 00669ad0 to 00769b1f has its CatchHandler @ 00669a48 */
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  return;
}


/* ELF VA 0x00569ae0 | FUN_00669ae0 */

void FUN_00669ae0(undefined8 *param_1)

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
                    /* catch() { ... } // from try @ 00669ac0 with catch @ 00669af4 */
  return;
}


/* ELF VA 0x00569af8 | FUN_00669af8 */

void FUN_00669af8(void)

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
  uStack_68 = 0xfa0e4f01092ba265;
  local_70 = 0xeb0e4901012ba865;
  uStack_58 = 0xbb612b6a6f4bc737;
  uStack_60 = 0xba6f2b6b6fdbaa65;
  local_30 = 0x1705;
  uStack_48 = 0xd50f46010b2ba965;
  local_50 = 0xee0e7a00072b3706;
  uStack_38 = 0xbb6d2b696f7ec635;
  uStack_40 = 0xba6f2bf1012ba465;
  if (((DAT_00981898 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981898), iVar2 != 0)) {
    FUN_00669be4(&DAT_00981e90,&local_70);
    __cxa_atexit(FUN_00669e04,&DAT_00981e90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981898);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00569be4 | FUN_00669be4 */

void FUN_00669be4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00669d34 with catch @ 00669ca4 */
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
                    /* try { // try from 00669d24 to 00769d33 has its CatchHandler @ 00669d58 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 00669d34 to 00769d83 has its CatchHandler @ 00669ca4 */
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* catch() { ... } // from try @ 00669d24 with catch @ 00669d58 */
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


/* ELF VA 0x00569e04 | FUN_00669e04 */

void FUN_00669e04(undefined8 *param_1)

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


/* ELF VA 0x00569e1c | FUN_00669e1c */

void FUN_00669e1c(void)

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
  uStack_48 = 0x921acd67e2717b32;
  local_50 = 0xa81bcf67ea714633;
  uStack_38 = 0x1deb473b8e202a5b;
  uStack_40 = 0xcd74ad078f162bc3;
  if (((DAT_009818b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009818b0), iVar2 != 0)) {
    FUN_00669ef4(&DAT_00981ad5,&local_50);
    __cxa_atexit(FUN_0066a004,&DAT_00981ad5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009818b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00569ef4 | FUN_00669ef4 */

void FUN_00669ef4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x20] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 00669f98 with catch @ 00669f08 */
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
                    /* try { // try from 00669f88 to 00769f97 has its CatchHandler @ 00669fbc */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 00669f98 to 00769fe7 has its CatchHandler @ 00669f08 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 00669f88 with catch @ 00669fbc */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 0066a078 with catch @ 00669fe8 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  return;
}


/* ELF VA 0x0056a004 | FUN_0066a004 */

void FUN_0066a004(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0056a014 | FUN_0066a014 */

void FUN_0066a014(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x1dcb7db75fa1fbe3;
    *param_1 = *param_1 ^ 0x1dcb7db75fa1fbe3;
    param_1[3] = param_1[3] ^ 0x1dcb7db75fa1fbe3;
    param_1[2] = param_1[2] ^ 0x1dcb7db75fa1fbe3;
  }
  return;
}


/* ELF VA 0x0056a040 | FUN_0066a040 */

void FUN_0066a040(void)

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
                    /* try { // try from 0066a068 to 0076a077 has its CatchHandler @ 0066a09c */
                    /* try { // try from 0066a078 to 0076a0c7 has its CatchHandler @ 00669fe8 */
  uStack_58 = 0xa560fed9960bdfe9;
  local_60 = 0xa455ff79f261b2bb;
  uStack_48 = 0x3edeea;
  uStack_50 = 0xa469feec9701dfd9;
  uStack_3d = 0xb12f51f93aae88ff;
  local_45 = 0xc53b988967;
  uStack_40 = 0x61b0bb;
  if (((DAT_009818c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009818c8), iVar2 != 0)) {
    FUN_0066a120(&DAT_00981c10,&local_60);
    __cxa_atexit(FUN_0066a288,&DAT_00981c10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009818c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0066a068 with catch @ 0066a09c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0056a120 | FUN_0066a120 */

void FUN_0066a120(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0066a2e4 with catch @ 0066a254 */
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  return;
}


/* ELF VA 0x0056a288 | FUN_0066a288 */

void FUN_0066a288(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0056a29c | FUN_0066a29c */

void FUN_0066a29c(void)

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
  uStack_48 = 0x32c9d7a3bf51e483;
  local_50 = 0x7c8d1a3b751ee83;
  uStack_38 = 0x5698b2cbd93e81e3;
  uStack_40 = 0x57aeb353b951ec83;
  local_30 = 0x873959305bc27edf;
                    /* try { // try from 0066a2d4 to 0076a2e3 has its CatchHandler @ 0066a308 */
                    /* catch() { ... } // from try @ 0066a2d4 with catch @ 0066a308 */
  if (((DAT_009818e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009818e0), iVar2 != 0)) {
    FUN_0066a37c(&DAT_00981bbd,&local_50);
    __cxa_atexit(FUN_0066a4cc,&DAT_00981bbd,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009818e0);
  }
                    /* try { // try from 0066a2e4 to 0076a333 has its CatchHandler @ 0066a254 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0056a37c | FUN_0066a37c */

void FUN_0066a37c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0056a4cc | FUN_0066a4cc */

void FUN_0066a4cc(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0056a4e0 | FUN_0066a4e0 */

void FUN_0066a4e0(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0x8719637309815153;
    *param_1 = *param_1 ^ 0x8719637309815153;
    param_1[3] = param_1[3] ^ 0x8719637309815153;
    param_1[2] = param_1[2] ^ 0x8719637309815153;
    param_1[4] = param_1[4] ^ 0x8719637309815153;
  }
  return;
}


/* ELF VA 0x0056a520 | FUN_0066a520 */

void FUN_0066a520(void)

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
  uStack_58 = 0xcc54bd655dbdc299;
  local_60 = 0xdd54bb6555bdc899;
  uStack_48 = 0xd9013bd3a7cc;
  uStack_50 = 0x8c04d80d3b4dca99;
  uStack_3a = 0x99550bdce99ed55;
  local_42 = 0x8c38;
  uStack_40 = 0x8d64cbd4a7c2;
  if (((DAT_009818f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009818f8), iVar2 != 0)) {
    FUN_0066a600(&DAT_00981ca0,&local_60);
    __cxa_atexit(FUN_0066a780,&DAT_00981ca0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009818f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0056a600 | FUN_0066a600 */

void FUN_0066a600(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0066a66c to 0076a67b has its CatchHandler @ 0066a6a0 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0066a67c to 0076a6cb has its CatchHandler @ 0066a5e4 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 0066a66c with catch @ 0066a6a0 */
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


/* ELF VA 0x0056a780 | FUN_0066a780 */

void FUN_0066a780(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0056a794 | FUN_0066a794 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0066a794(void)

{
  int iVar1;
  
  if (((DAT_00981910 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981910), iVar1 != 0)) {
    _DAT_0098140c = 0x16d5773;
    __cxa_atexit(FUN_0066a814,&DAT_0098140c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981910);
    return;
  }
  return;
}


/* ELF VA 0x0056a814 | FUN_0066a814 */

void FUN_0066a814(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0056a824 | FUN_0066a824 */

void FUN_0066a824(void)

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
  uStack_68 = 0x3d0bbdcc2b894f8b;
  local_70 = 0x5667d4ab4be11b7a;
  uStack_58 = 0x6d66d2abdbbe4e2a;
  uStack_60 = 0x3c0cbdc32b8c4f1e;
  uStack_48 = 0x4f1f;
  local_50 = 0x3d09bdc42b11277b;
  uStack_3e = 0x9f8bd702bdc12b83;
  uStack_46 = 0x3d35bcc52b82;
  uStack_40 = 0x4f15;
  if (((DAT_00981928 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981928), iVar2 != 0)) {
    FUN_0066a90c(&DAT_00981e48,&local_70);
    __cxa_atexit(FUN_0066aaec,&DAT_00981e48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981928);
  }
                    /* catch() { ... } // from try @ 0066a904 with catch @ 0066a87c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0056a90c | FUN_0066a90c */

void FUN_0066a90c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 0066a8f4 with catch @ 0066a928 */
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
                    /* catch() { ... } // from try @ 0066aaa8 with catch @ 0066aa18 */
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
                    /* try { // try from 0066aa98 to 0076aaa7 has its CatchHandler @ 0066aacc */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 0066aaa8 to 0076aaf7 has its CatchHandler @ 0066aa18 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
                    /* catch() { ... } // from try @ 0066aa98 with catch @ 0066aacc */
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  return;
}


/* ELF VA 0x0056aaec | FUN_0066aaec */

void FUN_0066aaec(undefined8 *param_1)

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


/* ELF VA 0x0056ab04 | FUN_0066ab04 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0066ab04(void)

{
  int iVar1;
  
  if (((DAT_00981940 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981940), iVar1 != 0)) {
    _DAT_00981410 = 0x1d55d57;
    __cxa_atexit(FUN_0066ab84,&DAT_00981410,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981940);
    return;
  }
  return;
}


/* ELF VA 0x0056ab84 | FUN_0066ab84 */

void FUN_0066ab84(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0056ab94 | FUN_0066ab94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0066ab94(void)

{
  int iVar1;
  
  if (((DAT_00981958 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00981958), iVar1 != 0)) {
    _DAT_00981414 = 0x1951303;
    __cxa_atexit(FUN_003bdc1c,&DAT_00981414,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981958);
    return;
  }
  return;
}


/* ELF VA 0x0056ac14 | FUN_0066ac14 */

void FUN_0066ac14(void)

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
  uStack_58 = 0x6d8c0dcb831881e7;
  local_60 = 0x3fec6f3bbd1980e7;
  uStack_48 = 0x198be7;
  uStack_50 = 0x928d0d51d377ef8c;
  uStack_3d = 0xc91f0d32ec653bbe;
  local_45 = 0xbed653bb1;
  uStack_40 = 0x198ae7;
                    /* catch() { ... } // from try @ 0066ad18 with catch @ 0066ac84 */
  if (((DAT_00981970 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981970), iVar2 != 0)) {
    FUN_0066acf4(&DAT_00981c40,&local_60);
    __cxa_atexit(FUN_0066ae5c,&DAT_00981c40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981970);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0056acf4 | FUN_0066acf4 */

void FUN_0066acf4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2b] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0066ad08 to 0076ad17 has its CatchHandler @ 0066ad3c */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0066ad18 to 0076ad67 has its CatchHandler @ 0066ac84 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0066ad08 with catch @ 0066ad3c */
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


/* ELF VA 0x0056ae5c | FUN_0066ae5c */

void FUN_0066ae5c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 0066aefc with catch @ 0066ae6c */
  return;
}


/* ELF VA 0x0056ae70 | FUN_0066ae70 */

void FUN_0066ae70(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x8f90d3848f1c3f64;
  local_40 = 0x90c9c6868e5f3077;
  local_30 = 0x5139;
                    /* try { // try from 0066aeec to 0076aefb has its CatchHandler @ 0066af20 */
  if (((DAT_00981988 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00981988), iVar2 != 0)) {
                    /* try { // try from 0066aefc to 0076af4b has its CatchHandler @ 0066ae6c */
    FUN_0066af50(&DAT_009819ce,&local_40);
    __cxa_atexit(FUN_0066aff0,&DAT_009819ce,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00981988);
                    /* catch() { ... } // from try @ 0066aeec with catch @ 0066af20 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0056af50 | FUN_0066af50 */

void FUN_0066af50(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0056aff0 | FUN_0066aff0 */

void FUN_0066aff0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0056b000 | FUN_0066b000 */

void FUN_0066b000(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xb;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x51;
    param_1[1] = param_1[1] ^ 0xf9bda7ebe731510b;
    *param_1 = *param_1 ^ 0xf9bda7ebe731510b;
  }
  return;
}


/* ELF VA 0x0056b048 | FUN_0066b048 */

undefined1  [16] FUN_0066b048(undefined8 *param_1,undefined8 *param_2,byte *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  
  puVar1 = param_1;
  for (; param_1 != param_2; param_1 = param_1 + 10) {
    if ((*param_3 & 1) != 0) {
      free(*(void **)(param_3 + 0x10));
    }
    uVar5 = param_1[1];
    uVar3 = *param_1;
    *(undefined8 *)(param_3 + 0x10) = param_1[2];
    *(undefined8 *)(param_3 + 8) = uVar5;
    *(undefined8 *)param_3 = uVar3;
    *(undefined2 *)param_1 = 0;
    if ((param_3[0x18] & 1) != 0) {
      free(*(void **)(param_3 + 0x28));
    }
    uVar5 = param_1[4];
    uVar3 = param_1[3];
    *(undefined8 *)(param_3 + 0x28) = param_1[5];
    *(undefined8 *)(param_3 + 0x20) = uVar5;
    *(undefined8 *)(param_3 + 0x18) = uVar3;
    uVar3 = param_1[6];
    *(undefined2 *)(param_1 + 3) = 0;
    param_3[0x38] = *(byte *)(param_1 + 7);
    *(undefined8 *)(param_3 + 0x30) = uVar3;
    uVar5 = param_1[9];
    uVar3 = param_1[8];
    param_1[8] = 0;
    param_1[9] = 0;
    plVar4 = *(long **)(param_3 + 0x48);
    *(undefined8 *)(param_3 + 0x48) = uVar5;
    *(undefined8 *)(param_3 + 0x40) = uVar3;
    if ((plVar4 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar2 == 0)
       ) {
                    /* catch() { ... } // from try @ 0066b194 with catch @ 0066b104 */
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_00825464(plVar4);
    }
    param_3 = param_3 + 0x50;
    puVar1 = param_2;
  }
  auVar6._8_8_ = param_3;
  auVar6._0_8_ = puVar1;
  return auVar6;
}


/* ELF VA 0x0056b13c | FUN_0066b13c */

void FUN_0066b13c(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0066b13c(param_1,*param_2);
    FUN_0066b13c(param_1,param_2[1]);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
                    /* try { // try from 0066b184 to 0076b193 has its CatchHandler @ 0066b1b8 */
    free(param_2);
    return;
  }
                    /* try { // try from 0066b194 to 0076b1e3 has its CatchHandler @ 0066b104 */
  return;
}


/* ELF VA 0x0056b198 | FUN_0066b198 */

long * FUN_0066b198(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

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
  
                    /* catch() { ... } // from try @ 0066b184 with catch @ 0066b1b8 */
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
          goto joined_r0x0066b340;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_0066b298;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_0066b298:
  plVar9 = (long *)FUN_0086ab34(0x40);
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
  *plVar9 = 0;
  plVar9[1] = 0;
  plVar9[2] = (long)plVar12;
  *plVar13 = (long)plVar9;
  plVar12 = plVar9;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    plVar12 = (long *)*plVar13;
  }
                    /* catch() { ... } // from try @ 0066b388 with catch @ 0066b300 */
  uVar6 = FUN_003232f4(param_1[1],plVar12);
  uVar7 = 1;
  param_1[2] = param_1[2] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x0066b340:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x0056b394 | FUN_0066b394 */

void FUN_0066b394(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
                    /* catch() { ... } // from try @ 0066b378 with catch @ 0066b3ac */
    if ((*(char *)(param_1 + 2) != '\0') && ((*(byte *)((long)__ptr + 0x20) & 1) != 0)) {
      free(*(void **)((long)__ptr + 0x30));
                    /* catch() { ... } // from try @ 0066b460 with catch @ 0066b3d8 */
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x0056b3f0 | FUN_0066b3f0 */

void FUN_0066b3f0(long *param_1,ulong param_2,char *param_3)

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
  plVar6 = (long *)param_1[4];
  if (plVar6 == (long *)0x0) {
    local_d7 = (char)param_1[0x1a];
                    /* try { // try from 0066b450 to 0076b45f has its CatchHandler @ 0066b484 */
    local_d8 = '\0';
                    /* try { // try from 0066b460 to 0076b4af has its CatchHandler @ 0066b3d8 */
    pvStack_f0 = (void *)0x0;
    local_f8 = (void *)0x0;
    uStack_e0 = 0;
    local_e8 = 0;
    local_100 = param_3;
    FUN_0066ef74(param_1,&local_100);
    if ((param_2 & 1) != 0) {
      iVar5 = FUN_0066bce0(param_1 + 7);
                    /* catch() { ... } // from try @ 0066b450 with catch @ 0066b484 */
      *(int *)(param_1 + 6) = iVar5;
      if (iVar5 != 0xf) {
        pbVar1 = (byte *)param_1[0xf];
        pbVar2 = (byte *)param_1[0x10];
        local_170 = 0;
        uStack_168 = 0;
        local_160 = (void *)0x0;
        for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
          if (*pbVar1 < 0x20) {
            local_150 = local_150 & 0xffffff00;
            local_158 = (undefined **)0x0;
            FUN_0066fe48(&local_158,*pbVar1,9);
            FUN_00826470(&local_170,&local_158);
          }
          else {
            FUN_0081bba8(&local_170);
          }
        }
        lStack_188 = param_1[0xd];
        local_190 = param_1[0xc];
        local_180 = param_1[0xe];
        local_1c0 = 10;
        local_1bf = 0x756c6176;
        local_1bb = 0x65;
        FUN_0066eb44(local_1a8,param_1,0xf,&local_1c0);
        FUN_0036ab9c(&local_158,0x65,&local_190,local_1a8,0);
        local_d8 = '\x01';
        if (local_d7 != '\0') {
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
          goto LAB_0066bad4;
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
      local_110 = (long *)(**(code **)(*plVar6 + 0x10))();
    }
    FUN_00369980(&local_100,param_3,local_130,(char)param_1[0x1a]);
    if (local_110 == local_130) {
      lVar8 = 4;
      plVar6 = local_130;
LAB_0066b628:
      (**(code **)(*plVar6 + lVar8 * 8))();
    }
    else if (local_110 != (long *)0x0) {
      lVar8 = 5;
      plVar6 = local_110;
      goto LAB_0066b628;
    }
    FUN_0066dbac(param_1,&local_100);
    if ((param_2 & 1) != 0) {
      iVar5 = FUN_0066bce0(param_1 + 7);
                    /* catch() { ... } // from try @ 0066b6e0 with catch @ 0066b650 */
      *(int *)(param_1 + 6) = iVar5;
      if (iVar5 != 0xf) {
        pbVar1 = (byte *)param_1[0xf];
        pbVar2 = (byte *)param_1[0x10];
        local_170 = 0;
        uStack_168 = 0;
        local_160 = (void *)0x0;
        for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
          if (*pbVar1 < 0x20) {
            local_150 = local_150 & 0xffffff00;
            local_158 = (undefined **)0x0;
            FUN_0066fe48(&local_158,*pbVar1,9);
            FUN_00826470(&local_170,&local_158);
          }
          else {
            FUN_0081bba8(&local_170);
          }
        }
        lStack_188 = param_1[0xd];
        local_190 = param_1[0xc];
        local_180 = param_1[0xe];
        local_1c0 = 10;
        local_1bf = 0x756c6176;
        local_1bb = 0x65;
        FUN_0066eb44(local_1a8,param_1,0xf,&local_1c0);
        FUN_0036ab9c(&local_158,0x65,&local_190,local_1a8,0);
        local_a8 = '\x01';
                    /* try { // try from 0066b6d0 to 0076b6df has its CatchHandler @ 0066b704 */
        if (local_70 != '\0') {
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
          goto LAB_0066bad4;
        }
        local_158 = &PTR_FUN_00876570;
                    /* try { // try from 0066b6e0 to 0076b72f has its CatchHandler @ 0066b650 */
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
LAB_0066bad4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0056bad8 | FUN_0066bad8 */

void FUN_0066bad8(long *param_1)

{
  void *__ptr;
  long lVar1;
  long *plVar2;
  
  if ((*(byte *)(param_1 + 0x12) & 1) != 0) {
    free((void *)param_1[0x14]);
  }
  __ptr = (void *)param_1[0xf];
  if (__ptr != (void *)0x0) {
    param_1[0x10] = (long)__ptr;
                    /* catch() { ... } // from try @ 0066bab0 with catch @ 0066bb08 */
    free(__ptr);
  }
  plVar2 = (long *)param_1[4];
  if (plVar2 == param_1) {
    lVar1 = 4;
  }
  else {
    if (plVar2 == (long *)0x0) {
      return;
    }
    lVar1 = 5;
    param_1 = plVar2;
  }
                    /* WARNING: Could not recover jumptable at 0x0066bb44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + lVar1 * 8))(param_1);
  return;
}


/* ELF VA 0x0056bb58 | FUN_0066bb58 */

void FUN_0066bb58(long param_1,undefined8 *param_2,long *param_3,byte param_4,byte param_5)

{
  undefined4 uVar1;
  undefined8 uVar2;
  lconv *plVar3;
  long *plVar4;
  ulong uVar5;
  undefined8 uVar6;
  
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
                    /* try { // try from 0066bbd8 to 0076bc2f has its CatchHandler @ 0066bbd8
                       catch() { ... } // from try @ 0066bbd8 with catch @ 0066bbd8
                       catch() { ... } // from try @ 0066bd5c with catch @ 0066bbd8
                       catch() { ... } // from try @ 0066be0c with catch @ 0066bbd8
                       catch() { ... } // from try @ 0066c07c with catch @ 0066bbd8 */
  *(undefined8 *)(param_1 + 0x50) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x40) = uVar6;
  *(undefined8 *)(param_1 + 0x38) = uVar2;
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined1 **)(param_1 + 0xa8) = &DAT_0016f83a;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  plVar3 = localeconv();
  if ((byte *)plVar3->decimal_point == (byte *)0x0) {
    uVar5 = 0x2e;
  }
  else {
    uVar5 = (ulong)(byte)*plVar3->decimal_point;
  }
  *(ulong *)(param_1 + 200) = uVar5;
  *(byte *)(param_1 + 0xd0) = param_4 & 1;
  uVar1 = FUN_0066bce0(param_1 + 0x38);
                    /* try { // try from 0066bc30 to 0076bc3b has its CatchHandler @ 0066c198 */
  *(undefined4 *)(param_1 + 0x30) = uVar1;
                    /* try { // try from 0066bc3c to 0076bc4b has its CatchHandler @ 0066c17c */
  return;
}


/* ELF VA 0x0056bc90 | FUN_0066bc90 */

void FUN_0066bc90(long param_1)

{
  void *__ptr;
  
  if ((*(byte *)(param_1 + 0x58) & 1) != 0) {
    free(*(void **)(param_1 + 0x68));
  }
  __ptr = *(void **)(param_1 + 0x40);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x48) = __ptr;
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x0056bce0 | FUN_0066bce0 */

undefined8 FUN_0066bce0(long param_1)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  char *pcVar5;
  long *plVar6;
  
  if (*(long *)(param_1 + 0x28) == 0) {
    lVar2 = FUN_0066d784(param_1);
    if (lVar2 == 0xef) {
      lVar2 = FUN_0066d784(param_1);
      if ((lVar2 != 0xbb) || (lVar2 = FUN_0066d784(param_1), lVar2 != 0xbf)) {
        pcVar5 = "invalid BOM; must be 0xEF 0xBB 0xBF if given";
LAB_0066bd34:
        *(char **)(param_1 + 0x70) = pcVar5;
        goto LAB_0066bdb0;
      }
    }
    else {
      plVar6 = (long *)(param_1 + 0x30);
      lVar2 = *plVar6;
      *(undefined1 *)(param_1 + 0x20) = 1;
                    /* try { // try from 0066bd54 to 0076bd5b has its CatchHandler @ 0066c15c */
      *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -1;
      if (lVar2 == 0) {
                    /* try { // try from 0066bd5c to 0076bd9f has its CatchHandler @ 0066bbd8 */
        plVar6 = (long *)(param_1 + 0x38);
        lVar2 = *plVar6;
        if (lVar2 != 0) goto LAB_0066bd68;
      }
      else {
LAB_0066bd68:
        *plVar6 = lVar2 + -1;
      }
      if (*(long *)(param_1 + 0x18) != -1) {
        *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + -1;
      }
    }
  }
  do {
    FUN_0066bfd0(param_1);
                    /* try { // try from 0066bda0 to 0076bda7 has its CatchHandler @ 0066c0c8 */
    if ((*(char *)(param_1 + 0x10) == '\0') || (*(long *)(param_1 + 0x18) != 0x2f)) {
      uVar4 = 8;
      switch(*(long *)(param_1 + 0x18)) {
      case 0x22:
                    /* try { // try from 0066bf38 to 0076bf3b has its CatchHandler @ 0066c098 */
        uVar4 = FUN_0066c354(param_1);
        return uVar4;
      case 0x2c:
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
                    /* try { // try from 0066be04 to 0076be0b has its CatchHandler @ 0066c0b8 */
        uVar4 = FUN_0066d15c(param_1);
        return uVar4;
      case 0x3a:
        return 0xc;
      case 0x5b:
        goto code_r0x0066bdb8;
      case 0x5d:
        return 10;
      case 0x66:
        cVar1 = FUN_0066d784(param_1);
                    /* try { // try from 0066be48 to 0076be4f has its CatchHandler @ 0066c0b4 */
                    /* try { // try from 0066be6c to 0076be77 has its CatchHandler @ 0066c0ec */
        if (((cVar1 == 'a') && (cVar1 = FUN_0066d784(param_1), cVar1 == 'l')) &&
           ((cVar1 = FUN_0066d784(param_1), cVar1 == 's' &&
            (cVar1 = FUN_0066d784(param_1), cVar1 == 'e')))) {
                    /* try { // try from 0066be78 to 0076be87 has its CatchHandler @ 0066c0d8 */
          return 2;
        }
        break;
      case 0x6e:
        cVar1 = FUN_0066d784(param_1);
        if (((cVar1 == 'u') && (cVar1 = FUN_0066d784(param_1), cVar1 == 'l')) &&
           (cVar1 = FUN_0066d784(param_1), cVar1 == 'l')) {
          return 3;
        }
        break;
      case 0x74:
        cVar1 = FUN_0066d784(param_1);
        if (((cVar1 == 'r') && (cVar1 = FUN_0066d784(param_1), cVar1 == 'u')) &&
           (cVar1 = FUN_0066d784(param_1), cVar1 == 'e')) {
          return 1;
        }
        break;
      case 0x7b:
        return 9;
      case 0x7d:
        return 0xb;
      case -1:
      case 0:
                    /* try { // try from 0066be0c to 0076be47 has its CatchHandler @ 0066bbd8 */
        return 0xf;
      }
      pcVar5 = "invalid literal";
                    /* try { // try from 0066bfcc to 0076bfd3 has its CatchHandler @ 0066c15c */
      goto LAB_0066bd34;
    }
    uVar3 = FUN_0066c23c(param_1);
  } while ((uVar3 & 1) != 0);
LAB_0066bdb0:
  uVar4 = 0xe;
code_r0x0066bdb8:
  return uVar4;
}


/* ELF VA 0x0056bfd0 | FUN_0066bfd0 */

void FUN_0066bfd0(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  undefined1 *__ptr;
  undefined1 *puVar13;
  undefined1 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  do {
    while( true ) {
      param_1[6] = param_1[6] + 1;
      param_1[5] = param_1[5] + 1;
      if ((char)param_1[4] == '\0') {
        pbVar1 = (byte *)*param_1;
        if (pbVar1 == (byte *)param_1[1]) {
          param_1[3] = -1;
          return;
        }
        uVar15 = (ulong)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
        param_1[3] = uVar15;
      }
      else {
        uVar15 = param_1[3];
        *(undefined1 *)(param_1 + 4) = 0;
      }
      if (uVar15 == 0xffffffffffffffff) {
        return;
      }
      __ptr = (undefined1 *)param_1[9];
      uVar2 = (undefined1)uVar15;
      if (__ptr < (undefined1 *)param_1[10]) break;
                    /* catch() { ... } // from try @ 0066bf38 with catch @ 0066c098 */
      puVar13 = (undefined1 *)param_1[8];
      puVar14 = __ptr + -(long)puVar13;
      puVar7 = puVar14 + 1;
      if ((long)puVar7 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_002e1774(param_1 + 8);
      }
      uVar15 = param_1[10] - (long)puVar13;
      puVar9 = (undefined1 *)(uVar15 * 2);
                    /* catch() { ... } // from try @ 0066be48 with catch @ 0066c0b4 */
      if (puVar9 < puVar7 || (long)puVar9 - (long)puVar7 == 0) {
        puVar9 = puVar7;
      }
                    /* catch() { ... } // from try @ 0066be04 with catch @ 0066c0b8
                       catch() { ... } // from try @ 0066c074 with catch @ 0066c0b8 */
      if (0x3ffffffffffffffe < uVar15) {
        puVar9 = (undefined1 *)0x7fffffffffffffff;
      }
      if (puVar9 == (undefined1 *)0x0) {
        puVar5 = (undefined1 *)0x0;
        *puVar14 = uVar2;
        puVar7 = puVar14;
                    /* catch() { ... } // from try @ 0066be6c with catch @ 0066c0ec */
      }
      else {
                    /* catch() { ... } // from try @ 0066bda0 with catch @ 0066c0c8 */
        puVar5 = (undefined1 *)FUN_0086ab34(puVar9);
        puVar7 = puVar5 + (long)puVar14;
                    /* catch() { ... } // from try @ 0066be78 with catch @ 0066c0d8 */
        *puVar7 = uVar2;
      }
      puVar4 = puVar7 + 1;
      if (__ptr != puVar13) {
        if ((puVar14 < (undefined1 *)0x8) || ((ulong)((long)puVar13 - (long)puVar5) < 0x20)) {
LAB_0066c1a8:
          do {
            puVar7 = puVar7 + -1;
            __ptr = __ptr + -1;
            *puVar7 = *__ptr;
          } while (__ptr != puVar13);
        }
        else if (puVar14 < (undefined1 *)0x20) {
          puVar8 = (undefined1 *)0x0;
LAB_0066c15c:
                    /* catch() { ... } // from try @ 0066bd54 with catch @ 0066c15c
                       catch() { ... } // from try @ 0066bfcc with catch @ 0066c15c */
          puVar12 = (undefined8 *)(__ptr + -(long)puVar8);
          puVar11 = (undefined1 *)((ulong)puVar14 & 0xfffffffffffffff8);
          __ptr = __ptr + -(long)puVar11;
          puVar7 = puVar7 + -(long)puVar11;
          puVar10 = (undefined8 *)(puVar5 + ((long)puVar12 - (long)puVar13));
          lVar6 = (long)puVar8 - (long)puVar11;
                    /* catch() { ... } // from try @ 0066bc3c with catch @ 0066c17c */
          do {
            puVar12 = puVar12 + -1;
            puVar10 = puVar10 + -1;
            lVar6 = lVar6 + 8;
            *puVar10 = *puVar12;
          } while (lVar6 != 0);
          if (puVar14 != puVar11) goto LAB_0066c1a8;
        }
        else {
          puVar8 = (undefined1 *)((ulong)puVar14 & 0xffffffffffffffe0);
          puVar12 = (undefined8 *)(__ptr + -0x10);
          puVar10 = (undefined8 *)(puVar5 + (long)puVar14 + -0x10);
          puVar11 = puVar8;
          do {
            puVar3 = puVar12 + -1;
            uVar18 = puVar12[-2];
            uVar17 = puVar12[1];
            uVar16 = *puVar12;
            puVar11 = puVar11 + -0x20;
            puVar12 = puVar12 + -4;
            puVar10[-1] = *puVar3;
            puVar10[-2] = uVar18;
            puVar10[1] = uVar17;
            *puVar10 = uVar16;
            puVar10 = puVar10 + -4;
          } while (puVar11 != (undefined1 *)0x0);
                    /* catch() { ... } // from try @ 0066bc70 with catch @ 0066c14c */
          if (puVar14 != puVar8) {
            if (((ulong)puVar14 & 0x18) == 0) {
              puVar7 = puVar7 + -(long)puVar8;
              __ptr = __ptr + -(long)puVar8;
              goto LAB_0066c1a8;
            }
            goto LAB_0066c15c;
          }
        }
        __ptr = (undefined1 *)param_1[8];
        puVar7 = puVar5;
      }
      param_1[8] = (long)puVar7;
      param_1[9] = (long)puVar4;
      param_1[10] = (long)(puVar5 + (long)puVar9);
      if (__ptr != (undefined1 *)0x0) {
        free(__ptr);
      }
      lVar6 = param_1[3];
      param_1[9] = (long)puVar4;
      if (0xc < lVar6) goto LAB_0066c1ec;
LAB_0066c078:
                    /* catch() { ... } // from try @ 0066bfe4 with catch @ 0066c07c
                       try { // try from 0066c07c to 0076c1bf has its CatchHandler @ 0066bbd8 */
      if (lVar6 != 9) {
        if (lVar6 != 10) {
          return;
        }
        param_1[6] = 0;
        param_1[7] = param_1[7] + 1;
      }
    }
    *__ptr = uVar2;
    lVar6 = param_1[3];
    param_1[9] = (long)(__ptr + 1);
                    /* try { // try from 0066c074 to 0076c07b has its CatchHandler @ 0066c0b8 */
    if (lVar6 < 0xd) goto LAB_0066c078;
LAB_0066c1ec:
                    /* catch() { ... } // from try @ 0066c288 with catch @ 0066c1f0 */
    if ((lVar6 != 0xd) && (lVar6 != 0x20)) {
      return;
    }
  } while( true );
}


/* ELF VA 0x0056c23c | FUN_0066c23c */

undefined8 FUN_0066c23c(long param_1)

{
  long lVar1;
  char *pcVar2;
  long *plVar3;
  
  lVar1 = FUN_0066d784();
  if (lVar1 == 0x2a) {
                    /* catch() { ... } // from try @ 0066c278 with catch @ 0066c2ac */
    do {
      while (lVar1 = FUN_0066d784(param_1), lVar1 == 0x2a) {
        lVar1 = FUN_0066d784(param_1);
        if (lVar1 == 0x2f) {
          return 1;
        }
        lVar1 = *(long *)(param_1 + 0x30);
        *(undefined1 *)(param_1 + 0x20) = 1;
        *(long *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + -1;
        plVar3 = (long *)(param_1 + 0x30);
        if ((lVar1 != 0) ||
           (lVar1 = *(long *)(param_1 + 0x38), plVar3 = (long *)(param_1 + 0x38), lVar1 != 0)) {
          *plVar3 = lVar1 + -1;
        }
        if (*(long *)(param_1 + 0x18) != -1) {
          *(long *)(param_1 + 0x48) = *(long *)(param_1 + 0x48) + -1;
        }
      }
    } while (1 < lVar1 + 1U);
    pcVar2 = "invalid comment; missing closing \'*/\'";
  }
  else {
    if (lVar1 == 0x2f) {
      do {
        do {
          lVar1 = FUN_0066d784(param_1);
                    /* try { // try from 0066c278 to 0076c287 has its CatchHandler @ 0066c2ac */
        } while (0xe < lVar1 + 1U);
      } while ((0x4803U >> (ulong)((uint)(lVar1 + 1U) & 0x1f) & 1) == 0);
                    /* try { // try from 0066c288 to 0076c2d7 has its CatchHandler @ 0066c1f0 */
      return 1;
    }
    pcVar2 = "invalid comment; expecting \'/\' or \'*\' after \'/\'";
  }
  *(char **)(param_1 + 0x70) = pcVar2;
  return 0;
}


/* ELF VA 0x0056c354 | FUN_0066c354 */

undefined8 FUN_0066c354(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  ulong uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  undefined1 *puVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  undefined8 *puVar15;
  byte *pbVar16;
  ulong *puVar17;
  undefined1 *puVar18;
  undefined1 *puVar19;
  undefined1 *puVar20;
  ulong uVar21;
  undefined1 *puVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  
  pbVar16 = (byte *)(param_1 + 0xb);
  if ((*pbVar16 & 1) == 0) {
    *(undefined2 *)(param_1 + 0xb) = 0;
  }
  else {
    *(undefined1 *)param_1[0xd] = 0;
    param_1[0xc] = 0;
  }
  puVar17 = (ulong *)(param_1 + 8);
  puVar18 = (undefined1 *)*puVar17;
  lVar11 = param_1[3];
  param_1[9] = (long)puVar18;
  if (puVar18 < (undefined1 *)param_1[10]) {
    puVar19 = puVar18 + 1;
    *puVar18 = (char)lVar11;
  }
  else {
    uVar7 = param_1[10] - (long)puVar18;
    uVar21 = uVar7 * 2;
    if (uVar21 < 2) {
      uVar21 = 1;
    }
    if (0x3ffffffffffffffe < uVar7) {
      uVar21 = 0x7fffffffffffffff;
    }
    puVar8 = (undefined1 *)FUN_0086ab34(uVar21);
    puVar19 = puVar8 + 1;
    *puVar8 = (char)lVar11;
    param_1[8] = (long)puVar8;
    param_1[9] = (long)puVar19;
    param_1[10] = (long)(puVar8 + uVar21);
    if (puVar18 != (undefined1 *)0x0) {
      free(puVar18);
    }
  }
  param_1[9] = (long)puVar19;
LAB_0066c45c:
  param_1[6] = param_1[6] + 1;
  param_1[5] = param_1[5] + 1;
  if ((char)param_1[4] == '\0') {
    pbVar1 = (byte *)*param_1;
    if (pbVar1 == (byte *)param_1[1]) {
      param_1[3] = -1;
code_r0x0066cf34:
      pcVar9 = "invalid string: missing closing quote";
code_r0x0066cf04:
      param_1[0xe] = (long)pcVar9;
                    /* try { // try from 0066cf08 to 0076cf57 has its CatchHandler @ 0066ce70 */
                    /* catch() { ... } // from try @ 0066cef8 with catch @ 0066cf2c */
      return 0xe;
    }
    uVar21 = (ulong)*pbVar1;
    *param_1 = (long)(pbVar1 + 1);
    param_1[3] = uVar21;
  }
  else {
    uVar21 = param_1[3];
    *(undefined1 *)(param_1 + 4) = 0;
  }
  if (uVar21 == 0xffffffffffffffff) goto code_r0x0066cf34;
                    /* catch() { ... } // from try @ 0066c540 with catch @ 0066c4a8 */
  puVar18 = (undefined1 *)param_1[9];
  uVar2 = (undefined1)uVar21;
  if (puVar18 < (undefined1 *)param_1[10]) {
    puVar20 = puVar18 + 1;
    *puVar18 = uVar2;
  }
  else {
    puVar19 = (undefined1 *)*puVar17;
    puVar22 = puVar18 + -(long)puVar19;
    puVar8 = puVar22 + 1;
    if ((long)puVar8 < 0) goto LAB_0066d12c;
    uVar21 = param_1[10] - (long)puVar19;
    puVar12 = (undefined1 *)(uVar21 * 2);
    if (puVar12 < puVar8 || (long)puVar12 - (long)puVar8 == 0) {
      puVar12 = puVar8;
    }
    if (0x3ffffffffffffffe < uVar21) {
      puVar12 = (undefined1 *)0x7fffffffffffffff;
    }
    if (puVar12 == (undefined1 *)0x0) {
      puVar6 = (undefined1 *)0x0;
      *puVar22 = uVar2;
      puVar8 = puVar22;
    }
    else {
      puVar6 = (undefined1 *)FUN_0086ab34(puVar12);
      puVar8 = puVar6 + (long)puVar22;
      *puVar8 = uVar2;
    }
    puVar20 = puVar8 + 1;
    if (puVar18 != puVar19) {
                    /* try { // try from 0066c530 to 0076c53f has its CatchHandler @ 0066c564 */
      if ((puVar22 < (undefined1 *)0x8) || ((ulong)((long)puVar19 - (long)puVar6) < 0x20)) {
LAB_0066c5d8:
        do {
          puVar8 = puVar8 + -1;
          puVar18 = puVar18 + -1;
          *puVar8 = *puVar18;
        } while (puVar18 != puVar19);
      }
      else {
                    /* try { // try from 0066c540 to 0076c58f has its CatchHandler @ 0066c4a8 */
        if (puVar22 < (undefined1 *)0x20) {
          puVar10 = (undefined1 *)0x0;
LAB_0066c58c:
          puVar15 = (undefined8 *)(puVar18 + -(long)puVar10);
          puVar14 = (undefined1 *)((ulong)puVar22 & 0xfffffffffffffff8);
          puVar18 = puVar18 + -(long)puVar14;
          puVar8 = puVar8 + -(long)puVar14;
          puVar13 = (undefined8 *)(puVar6 + ((long)puVar15 - (long)puVar19));
          lVar11 = (long)puVar10 - (long)puVar14;
          do {
            puVar15 = puVar15 + -1;
            puVar13 = puVar13 + -1;
            lVar11 = lVar11 + 8;
            *puVar13 = *puVar15;
          } while (lVar11 != 0);
          if (puVar22 != puVar14) goto LAB_0066c5d8;
        }
        else {
          puVar10 = (undefined1 *)((ulong)puVar22 & 0xffffffffffffffe0);
          puVar15 = (undefined8 *)(puVar18 + -0x10);
          puVar13 = (undefined8 *)(puVar6 + (long)puVar22 + -0x10);
          puVar14 = puVar10;
          do {
            puVar3 = puVar15 + -1;
            uVar25 = puVar15[-2];
                    /* catch() { ... } // from try @ 0066c530 with catch @ 0066c564 */
            uVar24 = puVar15[1];
            uVar23 = *puVar15;
            puVar14 = puVar14 + -0x20;
            puVar15 = puVar15 + -4;
            puVar13[-1] = *puVar3;
            puVar13[-2] = uVar25;
            puVar13[1] = uVar24;
            *puVar13 = uVar23;
            puVar13 = puVar13 + -4;
          } while (puVar14 != (undefined1 *)0x0);
          if (puVar22 != puVar10) {
            if (((ulong)puVar22 & 0x18) == 0) {
              puVar8 = puVar8 + -(long)puVar10;
              puVar18 = puVar18 + -(long)puVar10;
              goto LAB_0066c5d8;
            }
            goto LAB_0066c58c;
          }
        }
      }
      puVar18 = (undefined1 *)*puVar17;
      puVar8 = puVar6;
    }
    param_1[8] = (long)puVar8;
    param_1[9] = (long)puVar20;
    param_1[10] = (long)(puVar6 + (long)puVar12);
    if (puVar18 != (undefined1 *)0x0) {
      free(puVar18);
    }
  }
  uVar21 = param_1[3];
  param_1[9] = (long)puVar20;
  if (uVar21 == 10) {
    param_1[6] = 0;
    param_1[7] = param_1[7] + 1;
    pcVar9 = "invalid string: control character U+000A (LF) must be escaped to \\u000A or \\n";
    goto code_r0x0066cf04;
  }
  pcVar9 = "invalid string: control character U+0001 (SOH) must be escaped to \\u0001";
  switch(uVar21) {
  case 0:
    pcVar9 = "invalid string: control character U+0000 (NUL) must be escaped to \\u0000";
  case 1:
    goto code_r0x0066cf04;
  case 2:
    pcVar9 = "invalid string: control character U+0002 (STX) must be escaped to \\u0002";
    goto code_r0x0066cf04;
  case 3:
    pcVar9 = "invalid string: control character U+0003 (ETX) must be escaped to \\u0003";
    goto code_r0x0066cf04;
  case 4:
    pcVar9 = "invalid string: control character U+0004 (EOT) must be escaped to \\u0004";
    goto code_r0x0066cf04;
  case 5:
    pcVar9 = "invalid string: control character U+0005 (ENQ) must be escaped to \\u0005";
    goto code_r0x0066cf04;
  case 6:
    pcVar9 = "invalid string: control character U+0006 (ACK) must be escaped to \\u0006";
    goto code_r0x0066cf04;
  case 7:
    pcVar9 = "invalid string: control character U+0007 (BEL) must be escaped to \\u0007";
    goto code_r0x0066cf04;
  case 8:
    pcVar9 = "invalid string: control character U+0008 (BS) must be escaped to \\u0008 or \\b";
    goto code_r0x0066cf04;
  case 9:
    pcVar9 = "invalid string: control character U+0009 (HT) must be escaped to \\u0009 or \\t";
    goto code_r0x0066cf04;
  case 0xb:
    pcVar9 = "invalid string: control character U+000B (VT) must be escaped to \\u000B";
    goto code_r0x0066cf04;
  case 0xc:
    pcVar9 = "invalid string: control character U+000C (FF) must be escaped to \\u000C or \\f";
    goto code_r0x0066cf04;
  case 0xd:
    pcVar9 = "invalid string: control character U+000D (CR) must be escaped to \\u000D or \\r";
    goto code_r0x0066cf04;
  case 0xe:
    pcVar9 = "invalid string: control character U+000E (SO) must be escaped to \\u000E";
    goto code_r0x0066cf04;
  case 0xf:
    pcVar9 = "invalid string: control character U+000F (SI) must be escaped to \\u000F";
    goto code_r0x0066cf04;
  case 0x10:
    pcVar9 = "invalid string: control character U+0010 (DLE) must be escaped to \\u0010";
    goto code_r0x0066cf04;
  case 0x11:
    pcVar9 = "invalid string: control character U+0011 (DC1) must be escaped to \\u0011";
    goto code_r0x0066cf04;
  case 0x12:
    pcVar9 = "invalid string: control character U+0012 (DC2) must be escaped to \\u0012";
    goto code_r0x0066cf04;
  case 0x13:
    pcVar9 = "invalid string: control character U+0013 (DC3) must be escaped to \\u0013";
    goto code_r0x0066cf04;
  case 0x14:
    pcVar9 = "invalid string: control character U+0014 (DC4) must be escaped to \\u0014";
    goto code_r0x0066cf04;
  case 0x15:
    pcVar9 = "invalid string: control character U+0015 (NAK) must be escaped to \\u0015";
    goto code_r0x0066cf04;
  case 0x16:
    pcVar9 = "invalid string: control character U+0016 (SYN) must be escaped to \\u0016";
    goto code_r0x0066cf04;
  case 0x17:
    pcVar9 = "invalid string: control character U+0017 (ETB) must be escaped to \\u0017";
    goto code_r0x0066cf04;
  case 0x18:
    pcVar9 = "invalid string: control character U+0018 (CAN) must be escaped to \\u0018";
    goto code_r0x0066cf04;
  case 0x19:
    pcVar9 = "invalid string: control character U+0019 (EM) must be escaped to \\u0019";
    goto code_r0x0066cf04;
  case 0x1a:
    pcVar9 = "invalid string: control character U+001A (SUB) must be escaped to \\u001A";
    goto code_r0x0066cf04;
  case 0x1b:
    pcVar9 = "invalid string: control character U+001B (ESC) must be escaped to \\u001B";
    goto code_r0x0066cf04;
  case 0x1c:
    pcVar9 = "invalid string: control character U+001C (FS) must be escaped to \\u001C";
    goto code_r0x0066cf04;
  case 0x1d:
    pcVar9 = "invalid string: control character U+001D (GS) must be escaped to \\u001D";
    goto code_r0x0066cf04;
  case 0x1e:
    pcVar9 = "invalid string: control character U+001E (RS) must be escaped to \\u001E";
    goto code_r0x0066cf04;
  case 0x1f:
    pcVar9 = "invalid string: control character U+001F (US) must be escaped to \\u001F";
    goto code_r0x0066cf04;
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
    goto code_r0x0066c450;
  case 0x22:
    return 4;
  case 0x5c:
    lVar11 = FUN_0066d784(param_1);
    pcVar9 = "invalid string: forbidden character after backslash";
    if (lVar11 < 0x66) {
      if (lVar11 < 0x5c) {
        if (lVar11 == 0x22) {
          uVar21 = 0x22;
        }
        else {
                    /* try { // try from 0066cb54 to 0076cc03 has its CatchHandler @ 0066cb54
                       catch() { ... } // from try @ 0066cb54 with catch @ 0066cb54
                       catch() { ... } // from try @ 0066cc20 with catch @ 0066cb54
                       catch() { ... } // from try @ 0066cda8 with catch @ 0066cb54 */
          if (lVar11 != 0x2f) goto code_r0x0066cf04;
          uVar21 = 0x2f;
        }
      }
      else if (lVar11 == 0x5c) {
        uVar21 = 0x5c;
      }
      else {
        if (lVar11 != 0x62) goto code_r0x0066cf04;
        uVar21 = 8;
      }
    }
    else if (lVar11 < 0x72) {
      if (lVar11 == 0x66) {
        uVar21 = 0xc;
      }
      else {
        if (lVar11 != 0x6e) goto code_r0x0066cf04;
        uVar21 = 10;
      }
    }
    else if (lVar11 == 0x72) {
      uVar21 = 0xd;
    }
    else {
      if (lVar11 == 0x74) {
        uVar21 = 9;
        goto code_r0x0066c450;
      }
      if (lVar11 != 0x75) goto code_r0x0066cf04;
      uVar4 = FUN_0066d9b8(param_1);
      if (uVar4 == 0xffffffff) {
LAB_0066d134:
        pcVar9 = "invalid string: \'\\u\' must be followed by 4 hex digits";
        goto code_r0x0066cf04;
      }
      uVar21 = (ulong)uVar4;
      if ((uVar4 & 0xfffffc00) == 0xd800) {
        lVar11 = FUN_0066d784(param_1);
        if ((lVar11 == 0x5c) && (lVar11 = FUN_0066d784(param_1), lVar11 == 0x75)) {
          uVar5 = FUN_0066d9b8(param_1);
          if (uVar5 == 0xffffffff) goto LAB_0066d134;
          if (uVar5 >> 10 == 0x37) {
            uVar21 = (ulong)(uVar5 + uVar4 * 0x400 + 0xfca02400);
            goto LAB_0066caac;
          }
        }
        pcVar9 = "invalid string: surrogate U+D800..U+DBFF must be followed by U+DC00..U+DFFF";
        goto code_r0x0066cf04;
      }
      if ((uVar4 & 0xfffffc00) == 0xdc00) {
        pcVar9 = "invalid string: surrogate U+DC00..U+DFFF must follow U+D800..U+DBFF";
        goto code_r0x0066cf04;
      }
      if (0x7f < (int)uVar4) {
        if (uVar4 < 0x800) {
          FUN_0081bba8(pbVar16,uVar4 >> 6 | 0xffffffc0);
          uVar21 = (ulong)(uVar4 & 0x3f | 0xffffff80);
        }
        else {
                    /* catch() { ... } // from try @ 0066cf08 with catch @ 0066ce70 */
          if (uVar4 >> 0x10 == 0) {
            FUN_0081bba8(pbVar16,uVar4 >> 0xc | 0xffffffe0);
          }
          else {
LAB_0066caac:
            FUN_0081bba8(pbVar16,(uint)(uVar21 >> 0x12) | 0xfffffff0);
            uVar4 = (uint)uVar21;
            FUN_0081bba8(pbVar16,uVar4 >> 0xc & 0x3f | 0xffffff80);
          }
          FUN_0081bba8(pbVar16,uVar4 >> 6 & 0x3f | 0xffffff80);
          uVar21 = (ulong)(uVar4 & 0x3f | 0xffffff80);
        }
      }
    }
code_r0x0066c450:
    FUN_0081bba8(pbVar16,uVar21 & 0xffffffff);
    goto LAB_0066c45c;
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
    FUN_0081bba8(pbVar16,uVar21 & 0xffffffff);
    param_1[6] = param_1[6] + 1;
    param_1[5] = param_1[5] + 1;
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)*param_1;
      if (pbVar1 == (byte *)param_1[1]) {
        param_1[3] = -1;
        break;
      }
      uVar21 = (ulong)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
      param_1[3] = uVar21;
    }
    else {
      uVar21 = param_1[3];
      *(undefined1 *)(param_1 + 4) = 0;
    }
    if (uVar21 == 0xffffffffffffffff) break;
    puVar18 = (undefined1 *)param_1[9];
    uVar2 = (undefined1)uVar21;
    if (puVar18 < (undefined1 *)param_1[10]) {
      puVar8 = puVar18 + 1;
      *puVar18 = uVar2;
    }
    else {
      puVar19 = (undefined1 *)*puVar17;
      puVar22 = puVar18 + -(long)puVar19;
      puVar8 = puVar22 + 1;
      if ((long)puVar8 < 0) goto LAB_0066d12c;
      uVar21 = param_1[10] - (long)puVar19;
      puVar12 = (undefined1 *)(uVar21 * 2);
      if (puVar12 < puVar8 || (long)puVar12 - (long)puVar8 == 0) {
        puVar12 = puVar8;
      }
      if (0x3ffffffffffffffe < uVar21) {
        puVar12 = (undefined1 *)0x7fffffffffffffff;
      }
      if (puVar12 == (undefined1 *)0x0) {
        puVar20 = (undefined1 *)0x0;
        *puVar22 = uVar2;
        puVar6 = puVar22;
                    /* catch() { ... } // from try @ 0066c7d8 with catch @ 0066c748 */
      }
      else {
        puVar20 = (undefined1 *)FUN_0086ab34(puVar12);
        puVar6 = puVar20 + (long)puVar22;
        *puVar6 = uVar2;
      }
      puVar8 = puVar6 + 1;
      if (puVar18 != puVar19) {
        if ((puVar22 < (undefined1 *)0x8) || ((ulong)((long)puVar19 - (long)puVar20) < 0x20)) {
LAB_0066cb6c:
          do {
            puVar6 = puVar6 + -1;
            puVar18 = puVar18 + -1;
            *puVar6 = *puVar18;
          } while (puVar18 != puVar19);
        }
        else if (puVar22 < (undefined1 *)0x20) {
          puVar10 = (undefined1 *)0x0;
LAB_0066c8ac:
          puVar15 = (undefined8 *)(puVar18 + -(long)puVar10);
          puVar14 = (undefined1 *)((ulong)puVar22 & 0xfffffffffffffff8);
          puVar18 = puVar18 + -(long)puVar14;
          puVar6 = puVar6 + -(long)puVar14;
          puVar13 = (undefined8 *)(puVar20 + ((long)puVar15 - (long)puVar19));
          lVar11 = (long)puVar10 - (long)puVar14;
          do {
            puVar15 = puVar15 + -1;
            puVar13 = puVar13 + -1;
            lVar11 = lVar11 + 8;
            *puVar13 = *puVar15;
          } while (lVar11 != 0);
          if (puVar22 != puVar14) goto LAB_0066cb6c;
        }
        else {
          puVar10 = (undefined1 *)((ulong)puVar22 & 0xffffffffffffffe0);
          puVar15 = (undefined8 *)(puVar18 + -0x10);
          puVar13 = (undefined8 *)(puVar20 + (long)puVar22 + -0x10);
          puVar14 = puVar10;
          do {
            puVar3 = puVar15 + -1;
            uVar25 = puVar15[-2];
            uVar24 = puVar15[1];
            uVar23 = *puVar15;
            puVar14 = puVar14 + -0x20;
            puVar15 = puVar15 + -4;
            puVar13[-1] = *puVar3;
            puVar13[-2] = uVar25;
            puVar13[1] = uVar24;
            *puVar13 = uVar23;
            puVar13 = puVar13 + -4;
          } while (puVar14 != (undefined1 *)0x0);
          if (puVar22 != puVar10) {
            if (((ulong)puVar22 & 0x18) == 0) {
              puVar6 = puVar6 + -(long)puVar10;
              puVar18 = puVar18 + -(long)puVar10;
              goto LAB_0066cb6c;
            }
            goto LAB_0066c8ac;
          }
        }
        puVar18 = (undefined1 *)*puVar17;
        puVar6 = puVar20;
      }
      param_1[8] = (long)puVar6;
      param_1[9] = (long)puVar8;
      param_1[10] = (long)(puVar20 + (long)puVar12);
      if (puVar18 != (undefined1 *)0x0) {
        free(puVar18);
      }
    }
    uVar21 = param_1[3];
    param_1[9] = (long)puVar8;
joined_r0x0066cdec:
    if (uVar21 == 10) {
LAB_0066cee8:
      param_1[6] = 0;
      param_1[7] = param_1[7] + 1;
      break;
    }
    goto joined_r0x0066c9f8;
  case 0xe0:
    FUN_0081bba8(pbVar16,0xe0);
    FUN_0066d784(param_1);
    uVar21 = param_1[3] - 0xc0;
    goto joined_r0x0066cb0c;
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
    FUN_0081bba8(pbVar16,uVar21 & 0xffffffff);
    param_1[6] = param_1[6] + 1;
    param_1[5] = param_1[5] + 1;
    if ((char)param_1[4] == '\0') {
      pbVar1 = (byte *)*param_1;
      if (pbVar1 == (byte *)param_1[1]) {
        param_1[3] = -1;
        break;
      }
      uVar21 = (ulong)*pbVar1;
      *param_1 = (long)(pbVar1 + 1);
      param_1[3] = uVar21;
    }
    else {
      uVar21 = param_1[3];
      *(undefined1 *)(param_1 + 4) = 0;
    }
    if (uVar21 != 0xffffffffffffffff) {
      puVar18 = (undefined1 *)param_1[9];
      uVar2 = (undefined1)uVar21;
      if (puVar18 < (undefined1 *)param_1[10]) {
        puVar20 = puVar18 + 1;
        *puVar18 = uVar2;
      }
      else {
        puVar19 = (undefined1 *)*puVar17;
        puVar22 = puVar18 + -(long)puVar19;
        puVar8 = puVar22 + 1;
        if ((long)puVar8 < 0) goto LAB_0066d12c;
        uVar21 = param_1[10] - (long)puVar19;
                    /* try { // try from 0066c7c8 to 0076c7d7 has its CatchHandler @ 0066c7fc */
        puVar12 = (undefined1 *)(uVar21 * 2);
        if (puVar12 < puVar8 || (long)puVar12 - (long)puVar8 == 0) {
          puVar12 = puVar8;
        }
                    /* try { // try from 0066c7d8 to 0076c827 has its CatchHandler @ 0066c748 */
        if (0x3ffffffffffffffe < uVar21) {
          puVar12 = (undefined1 *)0x7fffffffffffffff;
        }
        if (puVar12 == (undefined1 *)0x0) {
          puVar6 = (undefined1 *)0x0;
          *puVar22 = uVar2;
          puVar8 = puVar22;
        }
        else {
          puVar6 = (undefined1 *)FUN_0086ab34(puVar12);
          puVar8 = puVar6 + (long)puVar22;
                    /* catch() { ... } // from try @ 0066c7c8 with catch @ 0066c7fc */
          *puVar8 = uVar2;
        }
        puVar20 = puVar8 + 1;
        if (puVar18 != puVar19) {
          if ((puVar22 < (undefined1 *)0x8) || ((ulong)((long)puVar19 - (long)puVar6) < 0x20)) {
LAB_0066cbdc:
            do {
              puVar8 = puVar8 + -1;
              puVar18 = puVar18 + -1;
              *puVar8 = *puVar18;
            } while (puVar18 != puVar19);
          }
          else if (puVar22 < (undefined1 *)0x20) {
            puVar10 = (undefined1 *)0x0;
LAB_0066c928:
            puVar15 = (undefined8 *)(puVar18 + -(long)puVar10);
            puVar14 = (undefined1 *)((ulong)puVar22 & 0xfffffffffffffff8);
            puVar18 = puVar18 + -(long)puVar14;
            puVar8 = puVar8 + -(long)puVar14;
            puVar13 = (undefined8 *)(puVar6 + ((long)puVar15 - (long)puVar19));
            lVar11 = (long)puVar10 - (long)puVar14;
            do {
              puVar15 = puVar15 + -1;
              puVar13 = puVar13 + -1;
              lVar11 = lVar11 + 8;
              *puVar13 = *puVar15;
            } while (lVar11 != 0);
            if (puVar22 != puVar14) goto LAB_0066cbdc;
          }
          else {
            puVar10 = (undefined1 *)((ulong)puVar22 & 0xffffffffffffffe0);
            puVar15 = (undefined8 *)(puVar18 + -0x10);
            puVar13 = (undefined8 *)(puVar6 + (long)puVar22 + -0x10);
            puVar14 = puVar10;
            do {
              puVar3 = puVar15 + -1;
              uVar25 = puVar15[-2];
              uVar24 = puVar15[1];
              uVar23 = *puVar15;
              puVar14 = puVar14 + -0x20;
              puVar15 = puVar15 + -4;
              puVar13[-1] = *puVar3;
              puVar13[-2] = uVar25;
              puVar13[1] = uVar24;
              *puVar13 = uVar23;
              puVar13 = puVar13 + -4;
            } while (puVar14 != (undefined1 *)0x0);
            if (puVar22 != puVar10) {
              if (((ulong)puVar22 & 0x18) == 0) {
                puVar8 = puVar8 + -(long)puVar10;
                puVar18 = puVar18 + -(long)puVar10;
                goto LAB_0066cbdc;
              }
              goto LAB_0066c928;
            }
          }
          puVar18 = (undefined1 *)*puVar17;
          puVar8 = puVar6;
        }
        param_1[8] = (long)puVar8;
        param_1[9] = (long)puVar20;
        param_1[10] = (long)(puVar6 + (long)puVar12);
        if (puVar18 != (undefined1 *)0x0) {
                    /* try { // try from 0066cc04 to 0076cc1f has its CatchHandler @ 0066cdc4 */
          free(puVar18);
        }
      }
      param_1[9] = (long)puVar20;
      if (param_1[3] == 10) goto LAB_0066cee8;
                    /* try { // try from 0066cc20 to 0076cc57 has its CatchHandler @ 0066cb54 */
      if (0xffffffffffffffbf < param_1[3] - 0xc0U) {
        FUN_0081bba8(pbVar16);
        param_1[6] = param_1[6] + 1;
        param_1[5] = param_1[5] + 1;
        if ((char)param_1[4] == '\0') {
          pbVar1 = (byte *)*param_1;
                    /* try { // try from 0066cc64 to 0076cc73 has its CatchHandler @ 0066cdd4 */
          if (pbVar1 == (byte *)param_1[1]) {
            param_1[3] = -1;
            break;
          }
          uVar21 = (ulong)*pbVar1;
          *param_1 = (long)(pbVar1 + 1);
          param_1[3] = uVar21;
        }
        else {
          uVar21 = param_1[3];
          *(undefined1 *)(param_1 + 4) = 0;
                    /* try { // try from 0066cc58 to 0076cc63 has its CatchHandler @ 0066cde8 */
        }
        if (uVar21 != 0xffffffffffffffff) {
          puVar18 = (undefined1 *)param_1[9];
          uVar2 = (undefined1)uVar21;
          if (puVar18 < (undefined1 *)param_1[10]) {
            puVar20 = puVar18 + 1;
            *puVar18 = uVar2;
          }
          else {
            puVar19 = (undefined1 *)*puVar17;
            puVar22 = puVar18 + -(long)puVar19;
            puVar8 = puVar22 + 1;
            if ((long)puVar8 < 0) {
LAB_0066d12c:
                    /* WARNING: Subroutine does not return */
              FUN_002e1774(puVar17);
            }
            uVar21 = param_1[10] - (long)puVar19;
            puVar12 = (undefined1 *)(uVar21 * 2);
            if (puVar12 < puVar8 || (long)puVar12 - (long)puVar8 == 0) {
              puVar12 = puVar8;
            }
            if (0x3ffffffffffffffe < uVar21) {
              puVar12 = (undefined1 *)0x7fffffffffffffff;
            }
            if (puVar12 == (undefined1 *)0x0) {
              puVar6 = (undefined1 *)0x0;
              *puVar22 = uVar2;
              puVar8 = puVar22;
            }
            else {
              puVar6 = (undefined1 *)FUN_0086ab34(puVar12);
              puVar8 = puVar6 + (long)puVar22;
              *puVar8 = uVar2;
            }
            puVar20 = puVar8 + 1;
            if (puVar18 != puVar19) {
                    /* try { // try from 0066cd08 to 0076cd0b has its CatchHandler @ 0066cda8 */
              if ((puVar22 < (undefined1 *)0x8) || ((ulong)((long)puVar19 - (long)puVar6) < 0x20)) {
LAB_0066cdb0:
                do {
                  puVar8 = puVar8 + -1;
                  puVar18 = puVar18 + -1;
                  *puVar8 = *puVar18;
                } while (puVar18 != puVar19);
              }
              else if (puVar22 < (undefined1 *)0x20) {
                puVar10 = (undefined1 *)0x0;
LAB_0066cd64:
                puVar15 = (undefined8 *)(puVar18 + -(long)puVar10);
                puVar14 = (undefined1 *)((ulong)puVar22 & 0xfffffffffffffff8);
                puVar18 = puVar18 + -(long)puVar14;
                puVar8 = puVar8 + -(long)puVar14;
                puVar13 = (undefined8 *)(puVar6 + ((long)puVar15 - (long)puVar19));
                lVar11 = (long)puVar10 - (long)puVar14;
                do {
                  puVar15 = puVar15 + -1;
                  puVar13 = puVar13 + -1;
                  lVar11 = lVar11 + 8;
                  *puVar13 = *puVar15;
                } while (lVar11 != 0);
                if (puVar22 != puVar14) goto LAB_0066cdb0;
              }
              else {
                puVar10 = (undefined1 *)((ulong)puVar22 & 0xffffffffffffffe0);
                puVar15 = (undefined8 *)(puVar18 + -0x10);
                puVar13 = (undefined8 *)(puVar6 + (long)puVar22 + -0x10);
                puVar14 = puVar10;
                do {
                  puVar3 = puVar15 + -1;
                  uVar25 = puVar15[-2];
                  uVar24 = puVar15[1];
                  uVar23 = *puVar15;
                  puVar14 = puVar14 + -0x20;
                  puVar15 = puVar15 + -4;
                  puVar13[-1] = *puVar3;
                  puVar13[-2] = uVar25;
                  puVar13[1] = uVar24;
                  *puVar13 = uVar23;
                  puVar13 = puVar13 + -4;
                } while (puVar14 != (undefined1 *)0x0);
                if (puVar22 != puVar10) {
                  if (((ulong)puVar22 & 0x18) == 0) {
                    puVar8 = puVar8 + -(long)puVar10;
                    /* catch() { ... } // from try @ 0066cd08 with catch @ 0066cda8
                       try { // try from 0066cda8 to 0076ce3f has its CatchHandler @ 0066cb54 */
                    puVar18 = puVar18 + -(long)puVar10;
                    goto LAB_0066cdb0;
                  }
                  goto LAB_0066cd64;
                }
              }
              puVar18 = (undefined1 *)*puVar17;
                    /* catch() { ... } // from try @ 0066cc04 with catch @ 0066cdc4
                       catch() { ... } // from try @ 0066cda0 with catch @ 0066cdc4 */
              puVar8 = puVar6;
            }
            param_1[8] = (long)puVar8;
            param_1[9] = (long)puVar20;
            param_1[10] = (long)(puVar6 + (long)puVar12);
                    /* catch() { ... } // from try @ 0066cc64 with catch @ 0066cdd4 */
            if (puVar18 != (undefined1 *)0x0) {
              free(puVar18);
            }
          }
          uVar21 = param_1[3];
          param_1[9] = (long)puVar20;
                    /* catch() { ... } // from try @ 0066cc58 with catch @ 0066cde8 */
          goto joined_r0x0066cdec;
        }
      }
    }
    break;
  case 0xed:
    FUN_0081bba8(pbVar16,0xed);
    FUN_0066d784(param_1);
    uVar21 = param_1[3] - 0xa0;
joined_r0x0066cb0c:
    if (0xffffffffffffffdf < uVar21) {
LAB_0066c9dc:
      FUN_0081bba8(pbVar16);
      FUN_0066d784(param_1);
      uVar21 = param_1[3];
joined_r0x0066c9f8:
      if (0xffffffffffffffbf < uVar21 - 0xc0) goto code_r0x0066c450;
    }
    break;
  case 0xf0:
    FUN_0081bba8(pbVar16,0xf0);
    FUN_0066d784(param_1);
    if (param_1[3] - 0xc0U < 0xffffffffffffffd0) break;
LAB_0066c9bc:
    FUN_0081bba8(pbVar16);
    FUN_0066d784(param_1);
    if (param_1[3] - 0xc0U < 0xffffffffffffffc0) break;
    goto LAB_0066c9dc;
  case 0xf1:
  case 0xf2:
  case 0xf3:
    FUN_0081bba8(pbVar16,uVar21 & 0xffffffff);
    FUN_0066d784(param_1);
    if (0xffffffffffffffbf < param_1[3] - 0xc0U) goto LAB_0066c9bc;
    break;
  case 0xf4:
    FUN_0081bba8(pbVar16,0xf4);
    FUN_0066d784(param_1);
    if (0xffffffffffffffef < param_1[3] - 0x90U) goto LAB_0066c9bc;
    break;
  case 0xffffffffffffffff:
    goto code_r0x0066cf34;
  }
                    /* try { // try from 0066cef8 to 0076cf07 has its CatchHandler @ 0066cf2c */
  pcVar9 = "invalid string: ill-formed UTF-8 byte";
  goto code_r0x0066cf04;
}


/* ELF VA 0x0056d15c | FUN_0066d15c */

void FUN_0066d15c(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  int *piVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulong uVar10;
  ulong uVar11;
  undefined1 *puVar12;
  char *pcVar13;
  long *plVar14;
  undefined1 *puVar15;
  long lVar16;
  undefined1 *puVar17;
  undefined8 *puVar18;
  undefined1 *puVar19;
  undefined8 *puVar20;
  byte *pbVar21;
  ulong *puVar22;
  int iVar23;
  undefined1 *puVar24;
  undefined1 *puVar25;
  undefined1 *puVar26;
  undefined1 *puVar27;
  double dVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  char *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  pbVar21 = (byte *)(param_1 + 0xb);
  if ((*pbVar21 & 1) == 0) {
    *(undefined2 *)(param_1 + 0xb) = 0;
  }
  else {
    *(undefined1 *)param_1[0xd] = 0;
    param_1[0xc] = 0;
  }
  puVar22 = (ulong *)(param_1 + 8);
  puVar24 = (undefined1 *)*puVar22;
  lVar16 = param_1[3];
  param_1[9] = (long)puVar24;
  if (puVar24 < (undefined1 *)param_1[10]) {
    puVar25 = puVar24 + 1;
    *puVar24 = (char)lVar16;
  }
  else {
    uVar11 = param_1[10] - (long)puVar24;
    uVar10 = uVar11 * 2;
    if (uVar10 < 2) {
      uVar10 = 1;
    }
    if (0x3ffffffffffffffe < uVar11) {
      uVar10 = 0x7fffffffffffffff;
    }
    puVar12 = (undefined1 *)FUN_0086ab34(uVar10);
    puVar25 = puVar12 + 1;
    *puVar12 = (char)lVar16;
    param_1[8] = (long)puVar12;
    param_1[9] = (long)puVar25;
    param_1[10] = (long)(puVar12 + uVar10);
    if (puVar24 != (undefined1 *)0x0) {
      free(puVar24);
    }
  }
  uVar10 = param_1[3];
  iVar23 = 5;
  param_1[9] = (long)puVar25;
  if (uVar10 - 0x31 < 9) {
    iVar23 = 5;
LAB_0066d23c:
    uVar5 = FUN_0081bba8(pbVar21,uVar10);
    param_1[6] = param_1[6] + 1;
    param_1[5] = param_1[5] + 1;
    if ((char)param_1[4] == '\0') goto LAB_0066d288;
LAB_0066d274:
    uVar10 = param_1[3];
    *(undefined1 *)(param_1 + 4) = 0;
                    /* catch() { ... } // from try @ 0066d5e0 with catch @ 0066d27c */
    if (uVar10 != 0xffffffffffffffff) {
      do {
        puVar24 = (undefined1 *)param_1[9];
        uVar2 = (undefined1)uVar10;
        if (puVar24 < (undefined1 *)param_1[10]) {
          puVar26 = puVar24 + 1;
          *puVar24 = uVar2;
        }
        else {
          puVar25 = (undefined1 *)*puVar22;
          puVar27 = puVar24 + -(long)puVar25;
          puVar12 = puVar27 + 1;
          if ((long)puVar12 < 0) {
            if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
              FUN_002e1774(puVar22);
            }
            goto LAB_0066d77c;
          }
          uVar10 = param_1[10] - (long)puVar25;
          puVar17 = (undefined1 *)(uVar10 * 2);
          if (puVar17 < puVar12 || (long)puVar17 - (long)puVar12 == 0) {
            puVar17 = puVar12;
          }
          if (0x3ffffffffffffffe < uVar10) {
            puVar17 = (undefined1 *)0x7fffffffffffffff;
          }
          if (puVar17 == (undefined1 *)0x0) {
                    /* try { // try from 0066d310 to 0076d313 has its CatchHandler @ 0066d728 */
            puVar6 = (undefined1 *)0x0;
            *puVar27 = uVar2;
            puVar12 = puVar27;
          }
          else {
            puVar6 = (undefined1 *)FUN_0086ab34(puVar17);
            puVar12 = puVar6 + (long)puVar27;
            *puVar12 = uVar2;
          }
          puVar26 = puVar12 + 1;
          if (puVar24 != puVar25) {
            if ((puVar27 < (undefined1 *)0x8) || ((ulong)((long)puVar25 - (long)puVar6) < 0x20)) {
LAB_0066d3d4:
              do {
                puVar12 = puVar12 + -1;
                puVar24 = puVar24 + -1;
                *puVar12 = *puVar24;
              } while (puVar24 != puVar25);
            }
            else if (puVar27 < (undefined1 *)0x20) {
              puVar15 = (undefined1 *)0x0;
                    /* try { // try from 0066d348 to 0076d34b has its CatchHandler @ 0066d710 */
LAB_0066d388:
              puVar20 = (undefined8 *)(puVar24 + -(long)puVar15);
              puVar19 = (undefined1 *)((ulong)puVar27 & 0xfffffffffffffff8);
              puVar24 = puVar24 + -(long)puVar19;
              puVar12 = puVar12 + -(long)puVar19;
              puVar18 = (undefined8 *)(puVar6 + ((long)puVar20 - (long)puVar25));
              lVar16 = (long)puVar15 - (long)puVar19;
              do {
                puVar20 = puVar20 + -1;
                puVar18 = puVar18 + -1;
                lVar16 = lVar16 + 8;
                *puVar18 = *puVar20;
                    /* try { // try from 0066d3b8 to 0076d3bb has its CatchHandler @ 0066d6e0 */
              } while (lVar16 != 0);
              if (puVar27 != puVar19) goto LAB_0066d3d4;
            }
            else {
              puVar15 = (undefined1 *)((ulong)puVar27 & 0xffffffffffffffe0);
              puVar20 = (undefined8 *)(puVar24 + -0x10);
              puVar18 = (undefined8 *)(puVar6 + (long)puVar27 + -0x10);
              puVar19 = puVar15;
              do {
                puVar4 = puVar20 + -1;
                uVar30 = puVar20[-2];
                uVar29 = puVar20[1];
                uVar5 = *puVar20;
                puVar19 = puVar19 + -0x20;
                puVar20 = puVar20 + -4;
                puVar18[-1] = *puVar4;
                puVar18[-2] = uVar30;
                puVar18[1] = uVar29;
                *puVar18 = uVar5;
                puVar18 = puVar18 + -4;
              } while (puVar19 != (undefined1 *)0x0);
              if (puVar27 != puVar15) {
                    /* try { // try from 0066d380 to 0076d383 has its CatchHandler @ 0066d6f8 */
                if (((ulong)puVar27 & 0x18) == 0) {
                  puVar12 = puVar12 + -(long)puVar15;
                  puVar24 = puVar24 + -(long)puVar15;
                  goto LAB_0066d3d4;
                }
                goto LAB_0066d388;
              }
            }
            puVar24 = (undefined1 *)*puVar22;
            puVar12 = puVar6;
          }
          param_1[8] = (long)puVar12;
          param_1[9] = (long)puVar26;
                    /* try { // try from 0066d3f0 to 0076d3f3 has its CatchHandler @ 0066d6c8 */
          param_1[10] = (long)(puVar6 + (long)puVar17);
          if (puVar24 != (undefined1 *)0x0) {
            free(puVar24);
          }
        }
        lVar16 = param_1[3];
        param_1[9] = (long)puVar26;
        if (9 < lVar16 - 0x30U) {
          if (lVar16 < 0x45) {
                    /* try { // try from 0066d464 to 0076d46f has its CatchHandler @ 0066d698 */
            if (lVar16 == 10) {
              param_1[6] = 0;
              param_1[7] = param_1[7] + 1;
              break;
            }
            if (lVar16 == 0x2e) goto LAB_0066d478;
          }
          else {
                    /* try { // try from 0066d4d0 to 0076d4db has its CatchHandler @ 0066d668 */
            if ((lVar16 == 0x45) || (lVar16 == 0x65)) goto LAB_0066d578;
          }
          break;
        }
        uVar5 = FUN_0081bba8(pbVar21);
                    /* try { // try from 0066d428 to 0076d42b has its CatchHandler @ 0066d6b0 */
        param_1[6] = param_1[6] + 1;
        param_1[5] = param_1[5] + 1;
        if ((char)param_1[4] != '\0') goto LAB_0066d274;
LAB_0066d288:
        pbVar1 = (byte *)*param_1;
        if (pbVar1 == (byte *)param_1[1]) {
          param_1[3] = -1;
          break;
        }
        uVar10 = (ulong)*pbVar1;
        *param_1 = (long)(pbVar1 + 1);
        param_1[3] = uVar10;
        if (uVar10 == 0xffffffffffffffff) break;
      } while( true );
    }
  }
  else {
    if (uVar10 != 0x30) {
      if (uVar10 == 0x2d) {
                    /* try { // try from 0066d4fc to 0076d4ff has its CatchHandler @ 0066d650 */
        FUN_0081bba8(pbVar21);
      }
      lVar16 = FUN_0066d784(param_1);
      if (8 < lVar16 - 0x31U) {
        if (lVar16 == 0x30) {
          uVar10 = (ulong)*(byte *)(param_1 + 3);
          iVar23 = 6;
          goto LAB_0066d54c;
        }
        pcVar13 = "invalid number; expected digit after \'-\'";
        goto LAB_0066d724;
      }
      uVar10 = param_1[3];
      iVar23 = 6;
      goto LAB_0066d23c;
    }
LAB_0066d54c:
    FUN_0081bba8(pbVar21,uVar10);
    lVar16 = FUN_0066d784(param_1);
    if (lVar16 == 0x2e) {
LAB_0066d478:
      FUN_0081bba8(pbVar21,(char)param_1[0x12]);
      lVar16 = FUN_0066d784(param_1);
                    /* try { // try from 0066d494 to 0076d497 has its CatchHandler @ 0066d680 */
      if (9 < lVar16 - 0x30U) {
                    /* try { // try from 0066d534 to 0076d537 has its CatchHandler @ 0066d638 */
        pcVar13 = "invalid number; expected digit after \'.\'";
        goto LAB_0066d724;
      }
      do {
        FUN_0081bba8(pbVar21,(char)param_1[3]);
        lVar16 = FUN_0066d784(param_1);
      } while (lVar16 - 0x30U < 10);
      if ((lVar16 == 0x65) || (lVar16 == 0x45)) goto LAB_0066d574;
LAB_0066d5d4:
      iVar23 = 7;
    }
    else {
                    /* try { // try from 0066d56c to 0076d56f has its CatchHandler @ 0066d620 */
      if ((lVar16 == 0x65) || (lVar16 == 0x45)) {
LAB_0066d574:
        lVar16 = param_1[3];
LAB_0066d578:
        FUN_0081bba8(pbVar21,lVar16);
        lVar16 = FUN_0066d784(param_1);
        if (9 < lVar16 - 0x30U) {
                    /* catch() { ... } // from try @ 0066d3f0 with catch @ 0066d6c8 */
          if ((lVar16 == 0x2d) || (lVar16 == 0x2b)) {
                    /* catch() { ... } // from try @ 0066d3b8 with catch @ 0066d6e0 */
            FUN_0081bba8(pbVar21,(char)param_1[3]);
            lVar16 = FUN_0066d784(param_1);
            if (lVar16 - 0x30U < 10) goto LAB_0066d594;
                    /* catch() { ... } // from try @ 0066d380 with catch @ 0066d6f8 */
            pcVar13 = "invalid number; expected digit after exponent sign";
          }
          else {
                    /* catch() { ... } // from try @ 0066d348 with catch @ 0066d710 */
            pcVar13 = "invalid number; expected \'+\', \'-\', or digit after exponent";
          }
LAB_0066d724:
          param_1[0xe] = (long)pcVar13;
                    /* catch() { ... } // from try @ 0066d310 with catch @ 0066d728 */
          uVar5 = 0xe;
          goto LAB_0066d72c;
        }
LAB_0066d594:
        FUN_0081bba8(pbVar21,(char)param_1[3]);
        lVar16 = FUN_0066d784(param_1);
                    /* try { // try from 0066d5b0 to 0076d5bb has its CatchHandler @ 0066d608 */
        while (lVar16 - 0x30U < 10) {
          FUN_0081bba8(pbVar21,(char)param_1[3]);
          lVar16 = FUN_0066d784(param_1);
                    /* try { // try from 0066d5d0 to 0076d5df has its CatchHandler @ 0066d740 */
        }
        goto LAB_0066d5d4;
      }
    }
  }
  plVar14 = param_1 + 6;
                    /* try { // try from 0066d5e0 to 0076d757 has its CatchHandler @ 0066d27c */
  lVar16 = *plVar14;
  *(undefined1 *)(param_1 + 4) = 1;
  param_1[5] = param_1[5] + -1;
  if (lVar16 == 0) {
    plVar14 = param_1 + 7;
    lVar16 = *plVar14;
    if (lVar16 != 0) goto LAB_0066d604;
  }
  else {
LAB_0066d604:
                    /* catch() { ... } // from try @ 0066d5b0 with catch @ 0066d608 */
    *plVar14 = lVar16 + -1;
  }
  if (param_1[3] != -1) {
                    /* catch() { ... } // from try @ 0066d56c with catch @ 0066d620 */
    param_1[9] = param_1[9] + -1;
  }
  local_70 = (char *)0x0;
  piVar7 = (int *)__errno();
  *piVar7 = 0;
                    /* catch() { ... } // from try @ 0066d534 with catch @ 0066d638 */
  if (iVar23 == 6) {
                    /* catch() { ... } // from try @ 0066d494 with catch @ 0066d680 */
    pcVar13 = (char *)((long)param_1 + 0x59);
    if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
      pcVar13 = (char *)param_1[0xd];
    }
    lVar9 = strtoll(pcVar13,&local_70,10);
                    /* catch() { ... } // from try @ 0066d464 with catch @ 0066d698 */
    if (*piVar7 == 0) {
      param_1[0xf] = lVar9;
      uVar5 = 6;
      goto LAB_0066d72c;
    }
  }
  else if (iVar23 == 5) {
                    /* catch() { ... } // from try @ 0066d4fc with catch @ 0066d650 */
    pcVar13 = (char *)((long)param_1 + 0x59);
    if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
      pcVar13 = (char *)param_1[0xd];
    }
    uVar8 = strtoull(pcVar13,&local_70,10);
                    /* catch() { ... } // from try @ 0066d4d0 with catch @ 0066d668 */
    if (*piVar7 == 0) {
      param_1[0x10] = uVar8;
      uVar5 = 5;
      goto LAB_0066d72c;
    }
  }
                    /* catch() { ... } // from try @ 0066d428 with catch @ 0066d6b0 */
  pcVar13 = (char *)((long)param_1 + 0x59);
  if ((*(byte *)(param_1 + 0xb) & 1) != 0) {
    pcVar13 = (char *)param_1[0xd];
  }
  dVar28 = strtod(pcVar13,&local_70);
  uVar5 = 7;
  param_1[0x11] = (long)dVar28;
LAB_0066d72c:
  if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 0066d5d0 with catch @ 0066d740 */
                    /* try { // try from 0066d758 to 0076e3a3 has its CatchHandler @ 0066d758
                       catch() { ... } // from try @ 0066d758 with catch @ 0066d758
                       catch() { ... } // from try @ 0066e480 with catch @ 0066d758
                       catch() { ... } // from try @ 0066e794 with catch @ 0066d758
                       catch() { ... } // from try @ 0066e9ec with catch @ 0066d758
                       catch() { ... } // from try @ 006700d4 with catch @ 0066d758 */
    return;
  }
LAB_0066d77c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x0056d784 | FUN_0066d784 */

long FUN_0066d784(long *param_1)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined1 *puVar12;
  undefined1 *__ptr;
  undefined1 *puVar13;
  undefined1 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  param_1[6] = param_1[6] + 1;
  param_1[5] = param_1[5] + 1;
  if ((char)param_1[4] == '\0') {
    pbVar1 = (byte *)*param_1;
    if (pbVar1 == (byte *)param_1[1]) {
      param_1[3] = -1;
      return -1;
    }
    uVar15 = (ulong)*pbVar1;
    *param_1 = (long)(pbVar1 + 1);
    param_1[3] = uVar15;
  }
  else {
    uVar15 = param_1[3];
    *(undefined1 *)(param_1 + 4) = 0;
  }
  if (uVar15 == 0xffffffffffffffff) {
    return -1;
  }
  __ptr = (undefined1 *)param_1[9];
  uVar2 = (undefined1)uVar15;
  if (__ptr < (undefined1 *)param_1[10]) {
    puVar12 = __ptr + 1;
    *__ptr = uVar2;
    goto LAB_0066d964;
  }
  puVar13 = (undefined1 *)param_1[8];
  puVar14 = __ptr + -(long)puVar13;
  puVar12 = puVar14 + 1;
  if ((long)puVar12 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1774(param_1 + 8);
  }
  uVar15 = param_1[10] - (long)puVar13;
  puVar7 = (undefined1 *)(uVar15 * 2);
  if (puVar7 < puVar12 || (long)puVar7 - (long)puVar12 == 0) {
    puVar7 = puVar12;
  }
  if (0x3ffffffffffffffe < uVar15) {
    puVar7 = (undefined1 *)0x7fffffffffffffff;
  }
  if (puVar7 == (undefined1 *)0x0) {
    lVar4 = 0;
    puVar12 = puVar14 + 1;
    *puVar14 = uVar2;
    puVar7 = (undefined1 *)0x0;
    puVar5 = (undefined1 *)0x0;
    puVar6 = puVar14;
    if (__ptr == puVar13) goto LAB_0066d8a4;
LAB_0066d83c:
    if ((puVar14 < (undefined1 *)0x8) || ((ulong)((long)puVar13 - lVar4) < 0x20)) {
LAB_0066d93c:
      do {
        puVar6 = puVar6 + -1;
        __ptr = __ptr + -1;
        *puVar6 = *__ptr;
      } while (__ptr != puVar13);
    }
    else if (puVar14 < (undefined1 *)0x20) {
      puVar8 = (undefined1 *)0x0;
LAB_0066d8f4:
      puVar7 = (undefined1 *)((ulong)puVar14 & 0xfffffffffffffff8);
      puVar11 = (undefined8 *)(__ptr + (-8 - (long)puVar8));
      __ptr = __ptr + -(long)puVar7;
      puVar6 = puVar6 + -(long)puVar7;
      lVar9 = (long)puVar8 - (long)puVar7;
      puVar10 = (undefined8 *)((long)puVar11 + (lVar4 - (long)puVar13));
      do {
        lVar9 = lVar9 + 8;
        *puVar10 = *puVar11;
        puVar11 = puVar11 + -1;
        puVar10 = puVar10 + -1;
      } while (lVar9 != 0);
      if (puVar14 != puVar7) goto LAB_0066d93c;
    }
    else {
      puVar10 = (undefined8 *)(__ptr + -0x10);
      puVar8 = (undefined1 *)((ulong)puVar14 & 0xffffffffffffffe0);
      puVar11 = (undefined8 *)((long)puVar10 + (lVar4 - (long)puVar13));
      puVar7 = puVar8;
      do {
        puVar3 = puVar10 + -1;
        uVar18 = puVar10[-2];
        uVar17 = puVar10[1];
        uVar16 = *puVar10;
        puVar7 = puVar7 + -0x20;
        puVar10 = puVar10 + -4;
        puVar11[-1] = *puVar3;
        puVar11[-2] = uVar18;
        puVar11[1] = uVar17;
        *puVar11 = uVar16;
        puVar11 = puVar11 + -4;
      } while (puVar7 != (undefined1 *)0x0);
      if (puVar14 != puVar8) {
        if (((ulong)puVar14 & 0x18) == 0) {
          puVar6 = puVar6 + -(long)puVar8;
          __ptr = __ptr + -(long)puVar8;
          goto LAB_0066d93c;
        }
        goto LAB_0066d8f4;
      }
    }
    __ptr = (undefined1 *)param_1[8];
    param_1[8] = lVar4;
    param_1[9] = (long)puVar12;
    param_1[10] = (long)puVar5;
  }
  else {
    lVar4 = FUN_0086ab34(puVar7);
    puVar6 = puVar14 + lVar4;
    puVar7 = puVar7 + lVar4;
    puVar12 = puVar6 + 1;
    *puVar6 = uVar2;
    puVar5 = puVar7;
    if (__ptr != puVar13) goto LAB_0066d83c;
LAB_0066d8a4:
    param_1[8] = (long)puVar6;
    param_1[9] = (long)puVar12;
    param_1[10] = (long)puVar7;
  }
  if (__ptr != (undefined1 *)0x0) {
    free(__ptr);
  }
LAB_0066d964:
  param_1[9] = (long)puVar12;
  if (param_1[3] == 10) {
    param_1[6] = 0;
    param_1[7] = param_1[7] + 1;
    return 10;
  }
  return param_1[3];
}


/* ELF VA 0x0056d9b8 | FUN_0066d9b8 */

/* WARNING: Type propagation algorithm not settling */

int FUN_0066d9b8(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  int iVar6;
  long lVar7;
  int iVar8;
  
  FUN_0066d784();
  lVar3 = *(long *)(param_1 + 0x18);
  if (lVar3 - 0x30U < 10) {
    iVar4 = -0x30;
    FUN_0066d784(param_1);
    lVar5 = *(long *)(param_1 + 0x18);
  }
  else if (lVar3 - 0x41U < 6) {
    iVar4 = -0x37;
    FUN_0066d784(param_1);
    lVar5 = *(long *)(param_1 + 0x18);
  }
  else {
    if (5 < lVar3 - 0x61U) {
      return -1;
    }
    iVar4 = -0x57;
    FUN_0066d784(param_1);
    lVar5 = *(long *)(param_1 + 0x18);
  }
  if (lVar5 - 0x30U < 10) {
    iVar6 = -0x30;
    FUN_0066d784(param_1);
    lVar7 = *(long *)(param_1 + 0x18);
  }
  else if (lVar5 - 0x41U < 6) {
    iVar6 = -0x37;
    FUN_0066d784(param_1);
    lVar7 = *(long *)(param_1 + 0x18);
  }
  else {
    if (5 < lVar5 - 0x61U) {
      return -1;
    }
    iVar6 = -0x57;
    FUN_0066d784(param_1);
    lVar7 = *(long *)(param_1 + 0x18);
  }
  if (lVar7 - 0x30U < 10) {
    iVar8 = -0x30;
    FUN_0066d784(param_1);
    lVar1 = *(long *)(param_1 + 0x18);
  }
  else if (lVar7 - 0x41U < 6) {
    iVar8 = -0x37;
    FUN_0066d784(param_1);
    lVar1 = *(long *)(param_1 + 0x18);
  }
  else {
    if (5 < lVar7 - 0x61U) {
      return -1;
    }
    iVar8 = -0x57;
    FUN_0066d784(param_1);
    lVar1 = *(long *)(param_1 + 0x18);
  }
  if (lVar1 - 0x30U < 10) {
    iVar2 = -0x30;
  }
  else if (lVar1 - 0x41U < 6) {
    iVar2 = -0x37;
  }
  else {
    if (5 < lVar1 - 0x61U) {
      return -1;
    }
    iVar2 = -0x57;
  }
  return iVar2 + (int)lVar1 +
         (iVar4 + (int)lVar3) * 0x1000 + (iVar6 + (int)lVar5) * 0x100 + (iVar8 + (int)lVar7) * 0x10;
}


/* ELF VA 0x0056dbac | FUN_0066dbac */

/* WARNING: Type propagation algorithm not settling */

uint FUN_0066dbac(long param_1,long param_2)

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
LAB_0066dbf0:
  iVar6 = *(int *)(param_1 + 0x30);
  if (iVar6 < 6) {
    if (iVar6 < 3) {
      if (iVar6 == 1) {
        local_70 = (undefined **)CONCAT71(local_70._1_7_,1);
        FUN_0036fa48(param_2,&local_70,0);
        goto LAB_0066dd78;
      }
      if (iVar6 == 2) {
        local_70 = (undefined **)((ulong)local_70._1_7_ << 8);
        FUN_0036fa48(param_2,&local_70,0);
        goto LAB_0066dd78;
      }
LAB_0066e228:
      pbVar2 = *(byte **)(param_1 + 0x78);
      pbVar3 = *(byte **)(param_1 + 0x80);
      local_a0 = 0;
      uStack_98 = 0;
      local_90 = (void *)0x0;
      for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
        if (*pbVar2 < 0x20) {
          local_68 = local_68 & 0xffffff00;
          local_70 = (undefined **)0x0;
          FUN_0066fe48(&local_70,*pbVar2,9);
          FUN_00826470(&local_a0,&local_70);
        }
        else {
          FUN_0081bba8(&local_a0);
        }
      }
      uStack_b8 = *(undefined8 *)(param_1 + 0x68);
      local_c0 = *(ulong *)(param_1 + 0x60);
      local_b0 = *(void **)(param_1 + 0x70);
      local_f0 = 10;
      local_ef = 0x756c6176;
      local_eb = 0x65;
      FUN_0066eb44(local_d8,param_1,0x10,&local_f0);
      FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
      *(undefined1 *)(param_2 + 0x58) = 1;
      if (*(char *)(param_2 + 0x90) != '\0') {
LAB_0066e7f0:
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
        goto LAB_0066ea60;
      }
LAB_0066e2a4:
      local_70 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_60);
      FUN_00850e00(&local_70);
      if ((local_d8[0] & 1) != 0) {
        free(local_c8);
      }
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
      if ((local_a0 & 1) != 0) {
        free(local_90);
      }
LAB_0066e2e4:
      uVar8 = 0;
      goto LAB_0066df6c;
    }
    if (iVar6 == 3) {
      local_70 = (undefined **)0x0;
      FUN_0036fc9c(param_2,&local_70,0);
    }
    else if (iVar6 == 4) {
      FUN_00370138(param_2,param_1 + 0x90,0);
    }
    else {
      if (iVar6 != 5) goto LAB_0066e228;
      local_70 = *(undefined ***)(param_1 + 0xb8);
      FUN_003703f0(param_2,&local_70,0);
    }
  }
  else {
    if (7 < iVar6) {
      if (iVar6 < 9) {
        uVar9 = FUN_0036ccd4(param_2,0xffffffffffffffff);
        if ((uVar9 & 1) == 0) goto LAB_0066e2e4;
        iVar6 = FUN_0066bce0(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 10) {
          uVar9 = FUN_0036d0d0(param_2);
          goto LAB_0066dd14;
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
            goto LAB_0066defc;
          }
          if (*(long *)(lVar4 + 0x28) != local_48) goto LAB_0066ea60;
          FUN_0036c3a0(&local_88);
LAB_0066e7d8:
          if (*(long *)(lVar4 + 0x28) != local_48) goto LAB_0066ea60;
          FUN_0036c3a0(&local_88);
          goto LAB_0066e7f0;
        }
LAB_0066defc:
        uVar9 = local_80 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_88 + uVar9) =
             *(ulong *)((long)local_88 + uVar9) | 1L << (local_80 & 0x3f);
        local_80 = local_80 + 1;
        goto LAB_0066dbf0;
      }
      if (iVar6 == 9) {
        uVar9 = FUN_0036c3b8(param_2,0xffffffffffffffff);
        if ((uVar9 & 1) == 0) goto LAB_0066e2e4;
        iVar6 = FUN_0066bce0(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 0xb) {
          uVar9 = FUN_0036c7b0(param_2);
LAB_0066dd14:
          if ((uVar9 & 1) != 0) goto LAB_0066dd78;
          goto LAB_0066e2e4;
        }
        if (iVar6 != 4) {
          uVar9 = *(ulong *)(param_1 + 0x60);
          FUN_0066ea64(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x68);
          local_c0 = *(ulong *)(param_1 + 0x60);
          local_b0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_f0,"object key");
                    /* try { // try from 0066e67c to 0076e6b7 has its CatchHandler @ 00670600 */
          FUN_0066eb44(local_d8,param_1,4,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
LAB_0066e544:
          local_70 = &PTR_FUN_00876570;
          FUN_00850f64(auStack_60);
          FUN_00850e00(&local_70);
          bVar5 = local_d8[0] & 1;
          local_d8[0] = local_f0;
          if (bVar5 != 0) {
            free(local_c8);
            local_d8[0] = local_f0;
          }
joined_r0x0066e634:
          if ((local_d8[0] & 1) != 0) {
            free(local_e0);
          }
          if ((local_a0 & 1) != 0) {
            free(local_90);
          }
LAB_0066df6c:
          if (local_88 != (void *)0x0) {
            free(local_88);
          }
          if (*(long *)(lVar4 + 0x28) == local_48) {
            return uVar8 & 1;
          }
LAB_0066ea60:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        uVar9 = FUN_0036ca6c(param_2,param_1 + 0x90);
        if ((uVar9 & 1) == 0) goto LAB_0066e2e4;
        iVar6 = FUN_0066bce0(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 != 0xc) {
          uVar9 = *(ulong *)(param_1 + 0x60);
          FUN_0066ea64(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x68);
          local_c0 = *(ulong *)(param_1 + 0x60);
          local_b0 = *(void **)(param_1 + 0x70);
                    /* try { // try from 0066e6e8 to 0076e6ef has its CatchHandler @ 006705fc */
          FUN_002c318c(&local_f0,"object separator");
          FUN_0066eb44(local_d8,param_1,0xc,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_0066e544;
        }
        if (local_80 == local_78 * 0x40) {
          if ((long)(local_80 + 1) < 0) goto LAB_0066e7d8;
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
        uVar7 = FUN_0066bce0(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x30) = uVar7;
        goto LAB_0066dbf0;
      }
      if (iVar6 != 0xe) {
        if (iVar6 != 0xf) goto LAB_0066e228;
        puVar11 = (ulong *)(param_1 + 0x60);
        if (*puVar11 != 1) {
          pbVar2 = *(byte **)(param_1 + 0x78);
          pbVar3 = *(byte **)(param_1 + 0x80);
          local_a0 = 0;
          uStack_98 = 0;
          local_90 = (void *)0x0;
          for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
            if (*pbVar2 < 0x20) {
              local_68 = local_68 & 0xffffff00;
              local_70 = (undefined **)0x0;
              FUN_0066fe48(&local_70,*pbVar2,9);
              FUN_00826470(&local_a0,&local_70);
            }
            else {
              FUN_0081bba8(&local_a0);
            }
          }
          uStack_b8 = *(undefined8 *)(param_1 + 0x68);
          local_c0 = *puVar11;
          local_b0 = *(void **)(param_1 + 0x70);
          local_f0 = 10;
          local_ef = 0x756c6176;
          local_eb = 0x65;
          FUN_0066eb44(local_d8,param_1,0x10,&local_f0);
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
            goto LAB_0066ea60;
          }
          goto LAB_0066e2a4;
        }
        FUN_0066ea64(&local_a0,param_1 + 0x38);
        uStack_b8 = *(undefined8 *)(param_1 + 0x68);
        local_c0 = *puVar11;
        local_b0 = *(void **)(param_1 + 0x70);
        FUN_002c318c(local_d8,
                     "attempting to parse an empty input; check that your input string or stream contains the expected JSON"
                    );
        FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
                    /* try { // try from 0066e790 to 0076e793 has its CatchHandler @ 006705f0 */
        uVar8 = FUN_0036aa44(param_2,1,&local_a0,&local_70);
                    /* try { // try from 0066e794 to 0076e8df has its CatchHandler @ 0066d758 */
        local_70 = &PTR_FUN_00876570;
        FUN_00850f64(auStack_60);
        FUN_00850e00(&local_70);
        local_e0 = local_c8;
        goto joined_r0x0066e634;
      }
      pbVar2 = *(byte **)(param_1 + 0x78);
      pbVar3 = *(byte **)(param_1 + 0x80);
      local_a0 = 0;
      uStack_98 = 0;
      local_90 = (void *)0x0;
      for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
        if (*pbVar2 < 0x20) {
          local_68 = local_68 & 0xffffff00;
          local_70 = (undefined **)0x0;
          FUN_0066fe48(&local_70,*pbVar2,9);
          FUN_00826470(&local_a0,&local_70);
        }
        else {
          FUN_0081bba8(&local_a0);
        }
      }
      uStack_b8 = *(undefined8 *)(param_1 + 0x68);
      local_c0 = *(ulong *)(param_1 + 0x60);
      local_b0 = *(void **)(param_1 + 0x70);
      local_f0 = 10;
      local_ef = 0x756c6176;
      local_eb = 0x65;
      FUN_0066eb44(local_d8,param_1,0,&local_f0);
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
        goto LAB_0066ea60;
      }
      goto LAB_0066e2a4;
    }
    if (iVar6 != 6) {
      if (iVar6 != 7) goto LAB_0066e228;
      dVar13 = ABS((double)*(undefined ***)(param_1 + 0xc0));
      if ((dVar13 < INFINITY) || (dVar13 != INFINITY)) {
        local_70 = *(undefined ***)(param_1 + 0xc0);
        FUN_0036f7f0(param_2,&local_70,0);
        goto LAB_0066dd78;
      }
      uVar12 = *(undefined8 *)(param_1 + 0x60);
      FUN_0066ea64(&local_a0,param_1 + 0x38);
      FUN_0066ea64(local_d8,param_1 + 0x38);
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
      goto joined_r0x0066e634;
    }
    local_70 = *(undefined ***)(param_1 + 0xb0);
    FUN_0036fee8(param_2,&local_70,0);
  }
LAB_0066dd78:
  if (local_80 != 0) {
    do {
      if ((*(ulong *)((long)local_88 + (local_80 - 1 >> 3 & 0x1ffffffffffffff8)) >>
           (local_80 - 1 & 0x3f) & 1) == 0) {
        iVar6 = FUN_0066bce0(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 0xd) {
          iVar6 = FUN_0066bce0(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar6;
          if (iVar6 != 4) {
            uVar9 = *(ulong *)(param_1 + 0x60);
                    /* try { // try from 0066e458 to 0076e473 has its CatchHandler @ 006705f8 */
            FUN_0066ea64(&local_a0,param_1 + 0x38);
            uStack_b8 = *(undefined8 *)(param_1 + 0x68);
            local_c0 = *(ulong *)(param_1 + 0x60);
            local_b0 = *(void **)(param_1 + 0x70);
                    /* try { // try from 0066e478 to 0076e47f has its CatchHandler @ 00670618 */
                    /* try { // try from 0066e480 to 0076e67b has its CatchHandler @ 0066d758 */
            FUN_002c318c(&local_f0,"object key");
            FUN_0066eb44(local_d8,param_1,4,&local_f0);
            FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
            uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
            goto LAB_0066e544;
          }
          uVar9 = FUN_0036ca6c(param_2,param_1 + 0x90);
          if ((uVar9 & 1) == 0) goto LAB_0066e2e4;
          iVar6 = FUN_0066bce0(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar6;
          if (iVar6 == 0xc) {
            uVar7 = FUN_0066bce0(param_1 + 0x38);
            *(undefined4 *)(param_1 + 0x30) = uVar7;
            goto LAB_0066dbf0;
          }
          uVar9 = *(ulong *)(param_1 + 0x60);
          FUN_0066ea64(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x68);
          local_c0 = *(ulong *)(param_1 + 0x60);
          local_b0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_f0,"object separator");
          FUN_0066eb44(local_d8,param_1,0xc,&local_f0);
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_0066e544;
        }
        if (iVar6 != 0xb) {
          uVar9 = *(ulong *)(param_1 + 0x60);
          FUN_0066ea64(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x68);
          local_c0 = *(ulong *)(param_1 + 0x60);
          local_b0 = *(void **)(param_1 + 0x70);
                    /* try { // try from 0066e3f8 to 0076e407 has its CatchHandler @ 006705f4 */
          FUN_002c318c(&local_f0,"object");
          FUN_0066eb44(local_d8,param_1,0xb,&local_f0);
                    /* try { // try from 0066e420 to 0076e43f has its CatchHandler @ 00670618 */
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_0066e544;
        }
        uVar9 = FUN_0036c7b0(param_2);
      }
      else {
        iVar6 = FUN_0066bce0(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar6;
        if (iVar6 == 0xd) goto LAB_0066de00;
        if (iVar6 != 10) {
          uVar9 = *(ulong *)(param_1 + 0x60);
          FUN_0066ea64(&local_a0,param_1 + 0x38);
          uStack_b8 = *(undefined8 *)(param_1 + 0x68);
          local_c0 = *(ulong *)(param_1 + 0x60);
          local_b0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_f0,"array");
          FUN_0066eb44(local_d8,param_1,10,&local_f0);
                    /* try { // try from 0066e3a4 to 0076e3df has its CatchHandler @ 00670618 */
          FUN_0036ab9c(&local_70,0x65,&local_c0,local_d8,0);
          uVar8 = FUN_0036aa44(param_2,uVar9,&local_a0,&local_70);
          goto LAB_0066e544;
        }
        uVar9 = FUN_0036d0d0(param_2);
      }
      if ((uVar9 & 1) == 0) goto LAB_0066e2e4;
      local_80 = local_80 - 1;
      if (local_80 == 0) break;
    } while( true );
  }
  uVar8 = 1;
  goto LAB_0066df6c;
LAB_0066de00:
  uVar7 = FUN_0066bce0(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x30) = uVar7;
  goto LAB_0066dbf0;
}


/* ELF VA 0x0056ea64 | FUN_0066ea64 */

void FUN_0066ea64(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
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
  pbVar1 = *(byte **)(param_2 + 0x40);
  pbVar2 = *(byte **)(param_2 + 0x48);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  for (; pbVar1 != pbVar2; pbVar1 = pbVar1 + 1) {
    bVar3 = *pbVar1;
    if (bVar3 < 0x20) {
      local_40 = 0;
      local_48 = 0;
                    /* try { // try from 0066eaf8 to 0076eaff has its CatchHandler @ 006705f0 */
      FUN_0066fe48(&local_48,bVar3,9,param_5,bVar3);
      FUN_00826470(param_1,&local_48);
                    /* try { // try from 0066eb0c to 0076eb53 has its CatchHandler @ 006705fc */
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


/* ELF VA 0x0056eb44 | FUN_0066eb44 */

void FUN_0066eb44(undefined1 *param_1,long param_2,uint param_3,byte *param_4)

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
                    /* try { // try from 0066ebc4 to 0076ebc7 has its CatchHandler @ 00670578 */
    lVar8 = __strlen_chk("while parsing ",0xf);
    uVar1 = (ulong)(*param_4 >> 1);
    if ((*param_4 & 1) != 0) {
      uVar1 = *(ulong *)(param_4 + 8);
    }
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
                    /* try { // try from 0066ec70 to 0076ec73 has its CatchHandler @ 00670528 */
  FUN_00826470(param_1,&DAT_0017644e);
  uVar4 = *(uint *)(param_2 + 0x30);
  if (uVar4 == 0xe) {
    uStack_78 = *(undefined8 *)(param_2 + 0xa8);
    pbVar2 = *(byte **)(param_2 + 0x78);
    pbVar3 = *(byte **)(param_2 + 0x80);
    local_90 = 0;
    uStack_88 = 0;
    local_80 = (void *)0x0;
    for (; pbVar2 != pbVar3; pbVar2 = pbVar2 + 1) {
                    /* try { // try from 0066ed1c to 0076ed1f has its CatchHandler @ 006704f8 */
      if (*pbVar2 < 0x20) {
        local_50 = 0;
        local_58 = 0;
        FUN_0066fe48(&local_58,*pbVar2,9);
        FUN_00826470(&local_90,&local_58);
      }
      else {
        FUN_0081bba8(&local_90);
      }
    }
    uVar1 = (ulong)local_58 >> 8;
    local_58 = CONCAT71((int7)uVar1,0x27);
                    /* try { // try from 0066eca4 to 0076ecaf has its CatchHandler @ 00670518 */
    FUN_00370ad8(&local_70,&uStack_78,"; last read: \'",&local_90,&local_58);
    uVar1 = local_70 >> 1 & 0x7f;
    pvVar7 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar1 = local_68;
      pvVar7 = local_60;
    }
    FUN_0081b7f0(param_1,pvVar7,uVar1);
                    /* try { // try from 0066ece8 to 0076ecf3 has its CatchHandler @ 00670508 */
    pvVar7 = local_80;
    uVar1 = local_90;
    if ((local_70 & 1) != 0) {
      free(local_60);
      pvVar7 = local_80;
      uVar1 = local_90;
    }
  }
  else {
                    /* try { // try from 0066ed50 to 0076ed5b has its CatchHandler @ 006704e8 */
    if (uVar4 < 0x11) {
      pcVar11 = &DAT_0019d1ec + *(int *)(&DAT_0019d1ec + (ulong)uVar4 * 4);
    }
    else {
      pcVar11 = "unknown token";
    }
    local_70 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
    lVar8 = __strlen_chk("unexpected ",0xc);
                    /* try { // try from 0066ed94 to 0076ed9f has its CatchHandler @ 006704d8 */
    lVar9 = __strlen_chk(pcVar11,0x17);
    FUN_0081bfd4(&local_70,lVar9 + lVar8);
    FUN_00826470(&local_70,"unexpected ");
                    /* try { // try from 0066edc8 to 0076edcb has its CatchHandler @ 006704c8 */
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
                    /* try { // try from 0066ee00 to 0076ee0b has its CatchHandler @ 006704b8 */
  if (param_3 != 0) {
    if (param_3 < 0x11) {
      pcVar11 = &UNK_0019d230 + *(int *)(&DAT_0019d22c + (long)(int)param_3 * 4);
    }
    else {
      pcVar11 = "unknown token";
    }
    local_70 = 0;
    local_68 = 0;
    local_60 = (void *)0x0;
    lVar8 = __strlen_chk("; expected ",0xc);
                    /* try { // try from 0066ee44 to 0076ee4f has its CatchHandler @ 006704a8 */
    lVar9 = __strlen_chk(pcVar11,0x17);
    FUN_0081bfd4(&local_70,lVar9 + lVar8);
    FUN_00826470(&local_70,"; expected ");
                    /* try { // try from 0066ee78 to 0076ee7b has its CatchHandler @ 00670498 */
    FUN_00826470(&local_70,pcVar11);
    uVar1 = local_70 >> 1 & 0x7f;
    pvVar7 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      uVar1 = local_68;
      pvVar7 = local_60;
    }
    FUN_0081b7f0(param_1,pvVar7,uVar1);
                    /* try { // try from 0066eeac to 0076eeb7 has its CatchHandler @ 00670488 */
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  if (*(long *)(lVar6 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 0066eedc to 0076eedf has its CatchHandler @ 00670478 */
  return;
}


/* ELF VA 0x0056ef74 | FUN_0066ef74 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_0066ef74(long param_1,long param_2)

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
  ppuVar1 = (undefined **)(param_1 + 0x90);
  local_98 = (void *)0x0;
  local_90 = 0;
  local_88 = 0;
LAB_0066efc8:
  iVar7 = *(int *)(param_1 + 0x30);
  if (iVar7 < 6) {
    if (iVar7 < 3) {
      if (iVar7 == 1) {
        local_80 = (undefined **)CONCAT71(local_80._1_7_,1);
        FUN_003717c8(param_2,&local_80);
        goto LAB_0066f1a4;
      }
      if (iVar7 == 2) {
        local_80 = (undefined **)((ulong)local_80._1_7_ << 8);
        FUN_003717c8(param_2,&local_80);
        goto LAB_0066f1a4;
      }
LAB_0066f60c:
      pbVar3 = *(byte **)(param_1 + 0x78);
      pbVar4 = *(byte **)(param_1 + 0x80);
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      for (; pbVar3 != pbVar4; pbVar3 = pbVar3 + 1) {
                    /* try { // try from 0066f6e4 to 0076f6ef has its CatchHandler @ 006702fc */
        if (*pbVar3 < 0x20) {
          local_78 = local_78 & 0xffffff00;
          local_80 = (undefined **)0x0;
          FUN_0066fe48(&local_80,*pbVar3,9);
          FUN_00826470(&local_b0,&local_80);
        }
        else {
          FUN_0081bba8(&local_b0);
        }
      }
      uStack_c8 = *(undefined8 *)(param_1 + 0x68);
      local_d0 = *(ulong *)(param_1 + 0x60);
      local_c0 = *(void **)(param_1 + 0x70);
      local_100 = 10;
                    /* try { // try from 0066f638 to 0076f643 has its CatchHandler @ 0067032c */
      local_ff = 0x756c6176;
      local_fb = 0x65;
      FUN_0066eb44(local_e8,param_1,0x10,&local_100);
      FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
                    /* try { // try from 0066f67c to 0076f687 has its CatchHandler @ 0067031c */
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
LAB_0066fbd4:
        puVar11 = (undefined8 *)FUN_0086ac5c(0x28);
        *puVar11 = &PTR_FUN_00876570;
                    /* try { // try from 0066fbec to 0076fbf7 has its CatchHandler @ 006701dc */
        *(uint *)(puVar11 + 1) = local_78;
        FUN_00825834(puVar11 + 2,auStack_70);
        *puVar11 = &PTR_FUN_00876670;
        puVar11[4] = local_60;
                    /* try { // try from 0066fc1c to 0076fc1f has its CatchHandler @ 006701cc */
        if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(puVar11,&PTR_PTR_00876648,FUN_0036b254);
        }
        goto LAB_0066fe44;
      }
LAB_0066f688:
      local_80 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_70);
      FUN_00850e00(&local_80);
      if ((local_e8[0] & 1) != 0) {
        free(local_d8);
      }
      if ((local_100 & 1) != 0) {
                    /* try { // try from 0066f728 to 0076f733 has its CatchHandler @ 006702ec */
        free(local_f0);
      }
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
LAB_0066f6c8:
      uVar9 = 0;
      goto LAB_0066f34c;
    }
    if (iVar7 == 3) {
      local_80 = (undefined **)0x0;
      FUN_00371a28(param_2,&local_80);
    }
    else if (iVar7 == 4) {
                    /* try { // try from 0066f170 to 0076f173 has its CatchHandler @ 00670428 */
      FUN_00371eb8(param_2,ppuVar1);
    }
    else {
      if (iVar7 != 5) goto LAB_0066f60c;
      local_80 = *(undefined ***)(param_1 + 0xb8);
                    /* try { // try from 0066eff8 to 0076effb has its CatchHandler @ 00670448 */
      FUN_0037234c(param_2,&local_80);
    }
  }
  else {
    if (7 < iVar7) {
      if (iVar7 < 9) {
        uVar13 = FUN_00370ed4(param_2,0xffffffffffffffff);
        if ((uVar13 & 1) == 0) goto LAB_0066f6c8;
        iVar7 = FUN_0066bce0(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 10) goto LAB_0066f148;
        if (local_90 == local_88 * 0x40) {
                    /* try { // try from 0066f2a8 to 0076f2ab has its CatchHandler @ 00670404 */
          if (-1 < (long)(local_90 + 1)) {
            if (local_90 < 0x3fffffffffffffff) {
              uVar13 = local_88 * 0x80;
              uVar2 = (local_90 & 0x3fffffffffffffc0) + 0x40;
                    /* try { // try from 0066f2c4 to 0076f2c7 has its CatchHandler @ 00670400 */
              if (uVar13 < uVar2 || uVar13 - uVar2 == 0) {
                uVar13 = uVar2;
              }
            }
            else {
              uVar13 = 0x7fffffffffffffff;
            }
            FUN_0036c290(&local_98,uVar13);
            goto LAB_0066f2dc;
          }
          if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_0066fe44;
                    /* try { // try from 0066fbb8 to 0076fbc3 has its CatchHandler @ 006701ec */
          FUN_0036c3a0(&local_98);
LAB_0066fbbc:
          if (*(long *)(lVar5 + 0x28) != local_58) goto LAB_0066fe44;
          FUN_0036c3a0(&local_98);
          goto LAB_0066fbd4;
        }
LAB_0066f2dc:
                    /* try { // try from 0066f2dc to 0076f2df has its CatchHandler @ 006703fc */
        uVar13 = local_90 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_98 + uVar13) =
             *(ulong *)((long)local_98 + uVar13) | 1L << (local_90 & 0x3f);
        local_90 = local_90 + 1;
        goto LAB_0066efc8;
      }
      if (iVar7 == 9) {
        uVar13 = FUN_00370bc8(param_2,0xffffffffffffffff);
        if ((uVar13 & 1) == 0) goto LAB_0066f6c8;
        iVar7 = FUN_0066bce0(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 0xb) {
LAB_0066f148:
          *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -8;
          goto LAB_0066f1a4;
        }
        if (iVar7 != 4) {
          uVar13 = *(ulong *)(param_1 + 0x60);
          FUN_0066ea64(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x68);
          local_d0 = *(ulong *)(param_1 + 0x60);
          local_c0 = *(void **)(param_1 + 0x70);
                    /* try { // try from 0066fa50 to 0076fa5b has its CatchHandler @ 0067024c */
          FUN_002c318c(&local_100,"object key");
          FUN_0066eb44(local_e8,param_1,4,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
                    /* try { // try from 0066fa84 to 0076fa8f has its CatchHandler @ 0067023c */
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
LAB_0066f928:
          local_80 = &PTR_FUN_00876570;
                    /* try { // try from 0066f93c to 0076f93f has its CatchHandler @ 0067027c */
          FUN_00850f64(auStack_70);
          FUN_00850e00(&local_80);
          bVar6 = local_e8[0] & 1;
          local_e8[0] = local_100;
          if (bVar6 != 0) {
            free(local_d8);
            local_e8[0] = local_100;
          }
joined_r0x0066fa18:
          if ((local_e8[0] & 1) != 0) {
            free(local_f0);
          }
          if ((local_b0 & 1) != 0) {
            free(local_a0);
          }
LAB_0066f34c:
          if (local_98 != (void *)0x0) {
            free(local_98);
          }
                    /* try { // try from 0066f360 to 0076f363 has its CatchHandler @ 006703ec */
          if (*(long *)(lVar5 + 0x28) == local_58) {
            return uVar9 & 1;
          }
LAB_0066fe44:
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        local_80 = ppuVar1;
                    /* try { // try from 0066f06c to 0076f06f has its CatchHandler @ 00670438 */
        lVar10 = FUN_0036f4f4(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x10) + -8) + 8),ppuVar1
                              ,&DAT_0017b004,&local_80,&local_b0);
        *(long *)(param_2 + 0x20) = lVar10 + 0x38;
        iVar7 = FUN_0066bce0(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 != 0xc) {
          uVar13 = *(ulong *)(param_1 + 0x60);
          FUN_0066ea64(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x68);
          local_d0 = *(ulong *)(param_1 + 0x60);
                    /* try { // try from 0066fab8 to 0076fac3 has its CatchHandler @ 0067022c */
          local_c0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_100,"object separator");
          FUN_0066eb44(local_e8,param_1,0xc,&local_100);
                    /* try { // try from 0066fae8 to 0076faeb has its CatchHandler @ 0067021c */
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_0066f928;
        }
        if (local_90 == local_88 * 0x40) {
          if ((long)(local_90 + 1) < 0) goto LAB_0066fbbc;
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
          FUN_0036c290(&local_98,uVar13);
        }
        uVar13 = local_90 >> 3 & 0x1ffffffffffffff8;
        *(ulong *)((long)local_98 + uVar13) =
             *(ulong *)((long)local_98 + uVar13) & (1L << (local_90 & 0x3f) ^ 0xffffffffffffffffU);
        local_90 = local_90 + 1;
        uVar8 = FUN_0066bce0(param_1 + 0x38);
        *(undefined4 *)(param_1 + 0x30) = uVar8;
        goto LAB_0066efc8;
      }
                    /* try { // try from 0066f390 to 0076f39f has its CatchHandler @ 00670568 */
      if (iVar7 != 0xe) {
        if (iVar7 != 0xf) goto LAB_0066f60c;
        puVar12 = (ulong *)(param_1 + 0x60);
        if (*puVar12 != 1) {
          pbVar3 = *(byte **)(param_1 + 0x78);
          pbVar4 = *(byte **)(param_1 + 0x80);
          local_b0 = 0;
          uStack_a8 = 0;
          local_a0 = (void *)0x0;
          for (; pbVar3 != pbVar4; pbVar3 = pbVar3 + 1) {
                    /* try { // try from 0066f4a8 to 0076f4b3 has its CatchHandler @ 0067039c */
            if (*pbVar3 < 0x20) {
              local_78 = local_78 & 0xffffff00;
              local_80 = (undefined **)0x0;
              FUN_0066fe48(&local_80,*pbVar3,9);
              FUN_00826470(&local_b0,&local_80);
            }
            else {
              FUN_0081bba8(&local_b0);
            }
          }
                    /* try { // try from 0066f3c4 to 0076f3c7 has its CatchHandler @ 006703dc */
          uStack_c8 = *(undefined8 *)(param_1 + 0x68);
          local_d0 = *puVar12;
          local_c0 = *(void **)(param_1 + 0x70);
          local_100 = 10;
          local_ff = 0x756c6176;
          local_fb = 0x65;
                    /* try { // try from 0066f3f8 to 0076f403 has its CatchHandler @ 006703cc */
          FUN_0066eb44(local_e8,param_1,0x10,&local_100);
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          *(undefined1 *)(param_2 + 0x28) = 1;
          if (*(char *)(param_2 + 0x29) != '\0') {
            puVar11 = (undefined8 *)FUN_0086ac5c(0x28);
                    /* try { // try from 0066f43c to 0076f447 has its CatchHandler @ 006703bc */
            *puVar11 = &PTR_FUN_00876570;
            *(uint *)(puVar11 + 1) = local_78;
            FUN_00825834(puVar11 + 2,auStack_70);
            *puVar11 = &PTR_FUN_00876670;
            puVar11[4] = local_60;
                    /* try { // try from 0066f474 to 0076f477 has its CatchHandler @ 006703ac */
            if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(puVar11,&PTR_PTR_00876648,FUN_0036b254);
            }
            goto LAB_0066fe44;
          }
          goto LAB_0066f688;
        }
                    /* try { // try from 0066fb1c to 0076fb27 has its CatchHandler @ 0067020c */
        FUN_0066ea64(&local_b0,param_1 + 0x38);
        uStack_c8 = *(undefined8 *)(param_1 + 0x68);
        local_d0 = *puVar12;
        local_c0 = *(void **)(param_1 + 0x70);
        FUN_002c318c(local_e8,
                     "attempting to parse an empty input; check that your input string or stream contains the expected JSON"
                    );
                    /* try { // try from 0066fb4c to 0076fb5b has its CatchHandler @ 00670558 */
        FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
        uVar9 = FUN_0036c234(param_2,1,&local_b0,&local_80);
                    /* try { // try from 0066fb84 to 0076fb8f has its CatchHandler @ 006701fc */
        local_80 = &PTR_FUN_00876570;
        FUN_00850f64(auStack_70);
        FUN_00850e00(&local_80);
        local_f0 = local_d8;
        goto joined_r0x0066fa18;
      }
                    /* try { // try from 0066f4dc to 0076f4e7 has its CatchHandler @ 0067038c */
      pbVar3 = *(byte **)(param_1 + 0x78);
      pbVar4 = *(byte **)(param_1 + 0x80);
      local_b0 = 0;
      uStack_a8 = 0;
      local_a0 = (void *)0x0;
      for (; pbVar3 != pbVar4; pbVar3 = pbVar3 + 1) {
        if (*pbVar3 < 0x20) {
          local_78 = local_78 & 0xffffff00;
          local_80 = (undefined **)0x0;
          FUN_0066fe48(&local_80,*pbVar3,9);
                    /* try { // try from 0066f604 to 0076f607 has its CatchHandler @ 0067033c */
          FUN_00826470(&local_b0,&local_80);
        }
        else {
          FUN_0081bba8(&local_b0);
        }
                    /* try { // try from 0066f5d0 to 0076f5db has its CatchHandler @ 0067034c */
      }
      uStack_c8 = *(undefined8 *)(param_1 + 0x68);
      local_d0 = *(ulong *)(param_1 + 0x60);
      local_c0 = *(void **)(param_1 + 0x70);
      local_100 = 10;
      local_ff = 0x756c6176;
      local_fb = 0x65;
                    /* try { // try from 0066f520 to 0076f52b has its CatchHandler @ 0067037c */
      FUN_0066eb44(local_e8,param_1,0,&local_100);
      FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
      *(undefined1 *)(param_2 + 0x28) = 1;
      if (*(char *)(param_2 + 0x29) != '\0') {
                    /* try { // try from 0066f558 to 0076f563 has its CatchHandler @ 0067036c */
        puVar11 = (undefined8 *)FUN_0086ac5c(0x28);
        *puVar11 = &PTR_FUN_00876570;
        *(uint *)(puVar11 + 1) = local_78;
        FUN_00825834(puVar11 + 2,auStack_70);
                    /* try { // try from 0066f58c to 0076f597 has its CatchHandler @ 0067035c */
        *puVar11 = &PTR_FUN_00876670;
        puVar11[4] = local_60;
        if (*(long *)(lVar5 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_0086ad7c(puVar11,&PTR_PTR_00876648,FUN_0036b254);
        }
        goto LAB_0066fe44;
      }
      goto LAB_0066f688;
    }
    if (iVar7 != 6) {
      if (iVar7 != 7) goto LAB_0066f60c;
      dVar15 = ABS((double)*(undefined ***)(param_1 + 0xc0));
      if ((dVar15 < INFINITY) || (dVar15 != INFINITY)) {
        local_80 = *(undefined ***)(param_1 + 0xc0);
        FUN_00371564(param_2,&local_80);
        goto LAB_0066f1a4;
      }
      uVar14 = *(undefined8 *)(param_1 + 0x60);
      FUN_0066ea64(&local_b0,param_1 + 0x38);
      FUN_0066ea64(local_e8,param_1 + 0x38);
      local_100 = 0x27;
      FUN_0036d4b8(&local_d0,"number overflow parsing \'",local_e8,&local_100);
      FUN_0036d2c4(&local_80,0x196,&local_d0,0);
      uVar9 = FUN_003711e0(param_2,uVar14,&local_b0,&local_80);
                    /* try { // try from 0066f9e8 to 0076f9f3 has its CatchHandler @ 0067026c */
      local_80 = &PTR_FUN_00876570;
      FUN_00850f64(auStack_70);
      FUN_00850e00(&local_80);
      local_f0 = local_d8;
      if ((local_d0 & 1) != 0) {
        free(local_c0);
        local_f0 = local_d8;
      }
      goto joined_r0x0066fa18;
    }
    local_80 = *(undefined ***)(param_1 + 0xb0);
    FUN_00371c58(param_2,&local_80);
  }
LAB_0066f1a4:
  if (local_90 != 0) {
    do {
      if ((*(ulong *)((long)local_98 + (local_90 - 1 >> 3 & 0x1ffffffffffffff8)) >>
           (local_90 - 1 & 0x3f) & 1) == 0) {
        iVar7 = FUN_0066bce0(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 0xd) {
          iVar7 = FUN_0066bce0(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar7;
          if (iVar7 != 4) {
            uVar13 = *(ulong *)(param_1 + 0x60);
            FUN_0066ea64(&local_b0,param_1 + 0x38);
            uStack_c8 = *(undefined8 *)(param_1 + 0x68);
            local_d0 = *(ulong *)(param_1 + 0x60);
            local_c0 = *(void **)(param_1 + 0x70);
            FUN_002c318c(&local_100,"object key");
            FUN_0066eb44(local_e8,param_1,4,&local_100);
            FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
            uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
            goto LAB_0066f928;
          }
          local_80 = ppuVar1;
          lVar10 = FUN_0036f4f4(*(undefined8 *)(*(long *)(*(long *)(param_2 + 0x10) + -8) + 8),
                                ppuVar1,&DAT_0017b004,&local_80,&local_b0);
          *(long *)(param_2 + 0x20) = lVar10 + 0x38;
          iVar7 = FUN_0066bce0(param_1 + 0x38);
          *(int *)(param_1 + 0x30) = iVar7;
          if (iVar7 == 0xc) {
                    /* try { // try from 0066f28c to 0076f28f has its CatchHandler @ 00670408 */
            uVar8 = FUN_0066bce0(param_1 + 0x38);
            *(undefined4 *)(param_1 + 0x30) = uVar8;
            goto LAB_0066efc8;
          }
          uVar13 = *(ulong *)(param_1 + 0x60);
          FUN_0066ea64(&local_b0,param_1 + 0x38);
                    /* try { // try from 0066f8c4 to 0076f8c7 has its CatchHandler @ 0067029c */
          uStack_c8 = *(undefined8 *)(param_1 + 0x68);
          local_d0 = *(ulong *)(param_1 + 0x60);
          local_c0 = *(void **)(param_1 + 0x70);
          FUN_002c318c(&local_100,"object separator");
          FUN_0066eb44(local_e8,param_1,0xc,&local_100);
                    /* try { // try from 0066f908 to 0076f913 has its CatchHandler @ 0067028c */
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_0066f928;
        }
        if (iVar7 != 0xb) {
          uVar13 = *(ulong *)(param_1 + 0x60);
          FUN_0066ea64(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x68);
          local_d0 = *(ulong *)(param_1 + 0x60);
          local_c0 = *(void **)(param_1 + 0x70);
                    /* try { // try from 0066f7d8 to 0076f7e3 has its CatchHandler @ 006702bc */
          FUN_002c318c(&local_100,"object");
          FUN_0066eb44(local_e8,param_1,0xb,&local_100);
                    /* try { // try from 0066f80c to 0076f80f has its CatchHandler @ 006702ac */
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_0066f928;
        }
      }
      else {
        iVar7 = FUN_0066bce0(param_1 + 0x38);
        *(int *)(param_1 + 0x30) = iVar7;
        if (iVar7 == 0xd) goto LAB_0066f224;
                    /* try { // try from 0066f1e0 to 0076f1e3 has its CatchHandler @ 00670418 */
        if (iVar7 != 10) {
          uVar13 = *(ulong *)(param_1 + 0x60);
          FUN_0066ea64(&local_b0,param_1 + 0x38);
          uStack_c8 = *(undefined8 *)(param_1 + 0x68);
          local_d0 = *(ulong *)(param_1 + 0x60);
          local_c0 = *(void **)(param_1 + 0x70);
                    /* try { // try from 0066f75c to 0076f75f has its CatchHandler @ 006702dc */
          FUN_002c318c(&local_100,"array");
          FUN_0066eb44(local_e8,param_1,10,&local_100);
                    /* try { // try from 0066f794 to 0076f79f has its CatchHandler @ 006702cc */
          FUN_0036ab9c(&local_80,0x65,&local_d0,local_e8,0);
          uVar9 = FUN_0036c234(param_2,uVar13,&local_b0,&local_80);
          goto LAB_0066f928;
        }
      }
      local_90 = local_90 - 1;
      *(long *)(param_2 + 0x10) = *(long *)(param_2 + 0x10) + -8;
      if (local_90 == 0) break;
    } while( true );
  }
  uVar9 = 1;
  goto LAB_0066f34c;
LAB_0066f224:
  uVar8 = FUN_0066bce0(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x30) = uVar8;
  goto LAB_0066efc8;
}


/* ELF VA 0x0056fe48 | FUN_0066fe48 */

void FUN_0066fe48(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  
                    /* try { // try from 0066fe6c to 0076fe6f has its CatchHandler @ 0067015c */
  lVar1 = tpidr_el0;
  lVar2 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
                    /* try { // try from 0066fea4 to 0076fea7 has its CatchHandler @ 0067014c */
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_6;
  uStack_88 = param_7;
  local_80 = param_8;
  uStack_78 = param_9;
  local_70 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,9,"<U+%.4X>",&local_70,param_8,param_9,param_1);
  if (*(long *)(lVar1 + 0x28) == lVar2) {
                    /* try { // try from 0066fedc to 0076fedf has its CatchHandler @ 0067013c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0056fef4 | FUN_0066fef4 */

void FUN_0066fef4(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
                    /* try { // try from 0066ff10 to 0076ff1b has its CatchHandler @ 0067012c */
  FUN_0066fef4(param_1,*param_2);
  FUN_0066fef4(param_1,param_2[1]);
  if ((*(byte *)(param_2 + 7) & 1) == 0) {
    bVar1 = *(byte *)(param_2 + 4);
  }
  else {
                    /* try { // try from 0066ff54 to 0076ff5f has its CatchHandler @ 0067011c */
    free((void *)param_2[9]);
    bVar1 = *(byte *)(param_2 + 4);
  }
  if ((bVar1 & 1) == 0) {
    free(param_2);
    return;
  }
  free((void *)param_2[6]);
  free(param_2);
  return;
}


/* ELF VA 0x0056ff7c | FUN_0066ff7c */

long * FUN_0066ff7c(long *param_1,byte *param_2,undefined8 param_3,undefined8 *param_4)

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
  
                    /* try { // try from 0066ff8c to 0076ff8f has its CatchHandler @ 00670108 */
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
                    /* try { // try from 00670064 to 00770073 has its CatchHandler @ 00670548 */
        if (uVar5 != 0) {
          bVar2 = (int)uVar5 < 0;
        }
        if (!bVar2) {
                    /* catch() { ... } // from try @ 0066ff54 with catch @ 0067011c */
          uVar7 = 0;
          lVar11 = *(long *)(lVar11 + 0x28);
          plVar9 = plVar12;
          goto joined_r0x0067012c;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_0067007c;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_0067007c:
  plVar9 = (long *)FUN_0086ab34(0x58);
  pbVar10 = (byte *)*param_4;
                    /* try { // try from 00670098 to 007700a7 has its CatchHandler @ 00670538 */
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
  *(undefined1 *)(plVar9 + 10) = 0;
  plVar9[9] = 0;
  *plVar9 = 0;
  plVar9[1] = 0;
  plVar9[2] = (long)plVar12;
                    /* try { // try from 006700d0 to 007700d3 has its CatchHandler @ 006700f8 */
  *plVar13 = (long)plVar9;
                    /* try { // try from 006700d4 to 0077063f has its CatchHandler @ 0066d758 */
  plVar12 = plVar9;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    plVar12 = (long *)*plVar13;
  }
  uVar6 = FUN_003232f4(param_1[1],plVar12);
                    /* catch() { ... } // from try @ 006700d0 with catch @ 006700f8 */
  uVar7 = 1;
  param_1[2] = param_1[2] + 1;
                    /* catch() { ... } // from try @ 0066ff8c with catch @ 00670108 */
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x0067012c:
                    /* catch() { ... } // from try @ 0066ff10 with catch @ 0067012c */
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0066fdd0 with catch @ 0067017c */
    __stack_chk_fail(uVar6,uVar7);
  }
                    /* catch() { ... } // from try @ 0066fedc with catch @ 0067013c */
                    /* catch() { ... } // from try @ 0066fea4 with catch @ 0067014c */
  return plVar9;
}


/* ELF VA 0x00570180 | FUN_00670180 */

void FUN_00670180(undefined8 *param_1)

{
  void *__ptr;
  
                    /* catch() { ... } // from try @ 0066fd8c with catch @ 0067018c */
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
                    /* catch() { ... } // from try @ 0066fcb8 with catch @ 0067019c */
    if (*(char *)(param_1 + 2) != '\0') {
      if ((*(byte *)((long)__ptr + 0x38) & 1) != 0) {
                    /* catch() { ... } // from try @ 0066fc84 with catch @ 006701ac */
        free(*(void **)((long)__ptr + 0x48));
      }
      if ((*(byte *)((long)__ptr + 0x20) & 1) != 0) {
                    /* catch() { ... } // from try @ 0066fc50 with catch @ 006701bc */
        free(*(void **)((long)__ptr + 0x30));
      }
    }
                    /* catch() { ... } // from try @ 0066fc1c with catch @ 006701cc */
    free(__ptr);
    return;
  }
                    /* catch() { ... } // from try @ 0066fbec with catch @ 006701dc */
  return;
}


/* ELF VA 0x005701e8 | FUN_006701e8 */

long * FUN_006701e8(long param_1,byte *param_2)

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
  
                    /* catch() { ... } // from try @ 0066fbb8 with catch @ 006701ec */
                    /* catch() { ... } // from try @ 0066fb84 with catch @ 006701fc */
  plVar6 = (long *)(param_1 + 8);
  plVar8 = (long *)*plVar6;
  if (plVar8 != (long *)0x0) {
                    /* catch() { ... } // from try @ 0066fb1c with catch @ 0067020c */
    uVar2 = *(ulong *)(param_2 + 8);
    __s2 = *(byte **)(param_2 + 0x10);
                    /* catch() { ... } // from try @ 0066fae8 with catch @ 0067021c */
    plVar7 = plVar6;
    if ((*param_2 & 1) == 0) {
      __s2 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
    do {
                    /* catch() { ... } // from try @ 0066fa84 with catch @ 0067023c */
      while (bVar3 = *(byte *)(plVar8 + 4), (bVar3 & 1) == 0) {
                    /* catch() { ... } // from try @ 0066f9e8 with catch @ 0067026c */
        uVar10 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) == 0) goto LAB_00670274;
LAB_00670248:
                    /* catch() { ... } // from try @ 0066fa50 with catch @ 0067024c */
        sVar1 = uVar2;
        if (uVar10 <= uVar2) {
          sVar1 = uVar10;
        }
        iVar5 = memcmp((void *)plVar8[6],__s2,sVar1);
                    /* catch() { ... } // from try @ 0066fa1c with catch @ 0067025c */
        if (iVar5 != 0) goto LAB_00670260;
LAB_0067028c:
                    /* catch() { ... } // from try @ 0066f908 with catch @ 0067028c */
        if (uVar10 < uVar2) goto LAB_0067022c;
LAB_00670298:
                    /* catch() { ... } // from try @ 0066f8c4 with catch @ 0067029c */
        plVar9 = (long *)*plVar8;
        plVar7 = plVar8;
        plVar8 = plVar9;
        if (plVar9 == (long *)0x0) goto LAB_006702a4;
      }
      uVar10 = plVar8[5];
      if ((bVar3 & 1) != 0) goto LAB_00670248;
LAB_00670274:
      sVar1 = uVar2;
                    /* catch() { ... } // from try @ 0066f93c with catch @ 0067027c */
      if (uVar10 <= uVar2) {
        sVar1 = uVar10;
      }
      iVar5 = memcmp((void *)((long)plVar8 + 0x21),__s2,sVar1);
      if (iVar5 == 0) goto LAB_0067028c;
LAB_00670260:
      if (-1 < iVar5) goto LAB_00670298;
LAB_0067022c:
                    /* catch() { ... } // from try @ 0066fab8 with catch @ 0067022c */
      plVar8 = (long *)plVar8[1];
    } while (plVar8 != (long *)0x0);
LAB_006702a4:
    if (plVar7 != plVar6) {
                    /* catch() { ... } // from try @ 0066f80c with catch @ 006702ac */
                    /* catch() { ... } // from try @ 0066f7d8 with catch @ 006702bc */
      uVar10 = (ulong)(*(byte *)(plVar7 + 4) >> 1);
      __s2_00 = (void *)((long)plVar7 + 0x21);
      if ((*(byte *)(plVar7 + 4) & 1) != 0) {
        uVar10 = plVar7[5];
        __s2_00 = (void *)plVar7[6];
      }
                    /* catch() { ... } // from try @ 0066f794 with catch @ 006702cc */
      sVar1 = uVar10;
      if (uVar2 <= uVar10) {
        sVar1 = uVar2;
      }
      iVar5 = memcmp(__s2,__s2_00,sVar1);
                    /* catch() { ... } // from try @ 0066f75c with catch @ 006702dc */
      bVar4 = uVar2 < uVar10;
      if (iVar5 != 0) {
        bVar4 = iVar5 < 0;
      }
                    /* catch() { ... } // from try @ 0066f728 with catch @ 006702ec */
      if (!bVar4) {
        plVar6 = plVar7;
      }
    }
  }
                    /* catch() { ... } // from try @ 0066f6e4 with catch @ 006702fc */
                    /* catch() { ... } // from try @ 0066f6b0 with catch @ 0067030c */
  return plVar6;
}


/* ELF VA 0x00570310 | FUN_00670310 */

undefined4 FUN_00670310(long param_1,ulong *param_2)

{
  void *__s1;
  ulong uVar1;
  size_t __n;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  void *__s2;
  int iVar5;
  undefined4 uVar6;
  long *plVar7;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  byte local_88 [8];
  ulong local_80;
  void *local_78;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
                    /* catch() { ... } // from try @ 0066f67c with catch @ 0067031c */
                    /* catch() { ... } // from try @ 0066f638 with catch @ 0067032c */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 0066f604 with catch @ 0067033c */
  if ((*param_2 & 1) == 0) {
    uStack_98 = param_2[1];
    local_a0 = *param_2;
                    /* catch() { ... } // from try @ 0066f5d0 with catch @ 0067034c */
    local_90 = (void *)param_2[2];
  }
  else {
                    /* catch() { ... } // from try @ 0066f58c with catch @ 0067035c */
    FUN_002f188c(&local_a0,param_2[2],param_2[1]);
  }
                    /* catch() { ... } // from try @ 0066f558 with catch @ 0067036c */
  local_60 = local_90;
  uStack_68 = uStack_98;
  local_70 = local_a0;
  local_a0 = 0;
  uStack_98 = 0;
  local_90 = (void *)0x0;
                    /* catch() { ... } // from try @ 0066f520 with catch @ 0067037c */
                    /* catch() { ... } // from try @ 0066f4dc with catch @ 0067038c */
  FUN_007274b0(local_88,&local_70,0);
  if ((local_70 & 1) != 0) {
                    /* catch() { ... } // from try @ 0066f4a8 with catch @ 0067039c */
    free(local_60);
  }
  plVar7 = *(long **)(param_1 + 8);
                    /* catch() { ... } // from try @ 0066f474 with catch @ 006703ac */
  if (plVar7 != (long *)0x0) {
                    /* catch() { ... } // from try @ 0066f43c with catch @ 006703bc */
    uVar4 = (ulong)(local_88[0] >> 1);
    __s1 = (void *)((ulong)local_88 | 1);
    if ((local_88[0] & 1) != 0) {
      uVar4 = local_80;
      __s1 = local_78;
    }
    do {
                    /* catch() { ... } // from try @ 0066f3c4 with catch @ 006703dc */
                    /* catch() { ... } // from try @ 0066f360 with catch @ 006703ec */
      uVar1 = (ulong)(*(byte *)(plVar7 + 4) >> 1);
      __s2 = (void *)((long)plVar7 + 0x21);
      if ((*(byte *)(plVar7 + 4) & 1) != 0) {
        uVar1 = plVar7[5];
        __s2 = (void *)plVar7[6];
      }
                    /* catch() { ... } // from try @ 0066f2dc with catch @ 006703fc */
      __n = uVar1;
                    /* catch() { ... } // from try @ 0066f2c4 with catch @ 00670400 */
      if (uVar4 <= uVar1) {
        __n = uVar4;
      }
                    /* catch() { ... } // from try @ 0066f2a8 with catch @ 00670404 */
                    /* catch() { ... } // from try @ 0066f28c with catch @ 00670408 */
      iVar5 = memcmp(__s1,__s2,__n);
      bVar3 = uVar4 < uVar1;
                    /* catch() { ... } // from try @ 0066f1e0 with catch @ 00670418 */
      if (iVar5 != 0) {
        bVar3 = iVar5 < 0;
      }
      if (!bVar3) {
                    /* catch() { ... } // from try @ 0066f170 with catch @ 00670428 */
        iVar5 = memcmp(__s2,__s1,__n);
                    /* catch() { ... } // from try @ 0066f06c with catch @ 00670438 */
        bVar3 = uVar1 < uVar4;
        if (iVar5 != 0) {
          bVar3 = iVar5 < 0;
        }
                    /* catch() { ... } // from try @ 0066eff8 with catch @ 00670448 */
        if (!bVar3) {
          uVar6 = 1;
          goto joined_r0x006704c4;
        }
        plVar7 = plVar7 + 1;
      }
      plVar7 = (long *)*plVar7;
    } while (plVar7 != (long *)0x0);
  }
                    /* catch() { ... } // from try @ 0066ef48 with catch @ 00670458 */
  uVar6 = 0;
joined_r0x006704c4:
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
                    /* catch() { ... } // from try @ 0066ef14 with catch @ 00670468 */
  if ((local_a0 & 1) == 0) {
                    /* catch() { ... } // from try @ 0066eedc with catch @ 00670478 */
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0066ee44 with catch @ 006704a8 */
                    /* catch() { ... } // from try @ 0066ee00 with catch @ 006704b8 */
      return uVar6;
    }
  }
  else {
                    /* catch() { ... } // from try @ 0066eeac with catch @ 00670488 */
    free(local_90);
                    /* catch() { ... } // from try @ 0066ee78 with catch @ 00670498 */
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return uVar6;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00570524 | FUN_00670524 */

void FUN_00670524(long param_1)

{
                    /* catch() { ... } // from try @ 0066ec70 with catch @ 00670528 */
  if ((*(byte *)(param_1 + 0x30) & 1) == 0) {
    return;
  }
                    /* catch() { ... } // from try @ 00670098 with catch @ 00670538 */
  free(*(void **)(param_1 + 0x40));
  return;
}


/* ELF VA 0x0057053c | FUN_0067053c */

void FUN_0067053c(long param_1)

{
  FUN_006733d4(*(undefined8 *)(param_1 + 8));
  return;
}


/* ELF VA 0x00570548 | FUN_00670548 */

void FUN_00670548(long param_1)

{
  long lVar1;
  long *plVar2;
  long lVar3;
  
                    /* catch() { ... } // from try @ 0066fb4c with catch @ 00670558 */
  lVar3 = 0x308;
  do {
    plVar2 = *(long **)(param_1 + lVar3);
                    /* catch() { ... } // from try @ 0066ebc4 with catch @ 00670578 */
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
                    /* catch() { ... } // from try @ 0066e9d8 with catch @ 0067058c */
                    /* catch() { ... } // from try @ 0066e93c with catch @ 00670590 */
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_00825464(plVar2);
    }
                    /* catch() { ... } // from try @ 0066f390 with catch @ 00670568 */
    lVar3 = lVar3 + -0x10;
  } while (lVar3 != -8);
  return;
}


/* ELF VA 0x005705bc | FUN_006705bc */

byte FUN_006705bc(void)

{
                    /* catch() { ... } // from try @ 0066e8f4 with catch @ 006705c8 */
  return DAT_00981ff4 & 1;
}


/* ELF VA 0x005705d4 | FUN_006705d4 */

undefined8 FUN_006705d4(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 local_60;
  long *plStack_58;
  undefined8 local_50;
  long *plStack_48;
  long local_38;
  
                    /* catch() { ... } // from try @ 0066e8e0 with catch @ 006705d8 */
  lVar2 = tpidr_el0;
                    /* catch() { ... } // from try @ 0066e790 with catch @ 006705f0
                       catch() { ... } // from try @ 0066eaf8 with catch @ 006705f0 */
                    /* catch() { ... } // from try @ 0066e3f8 with catch @ 006705f4 */
                    /* catch() { ... } // from try @ 0066e458 with catch @ 006705f8 */
                    /* catch() { ... } // from try @ 0066e6e8 with catch @ 006705fc
                       catch() { ... } // from try @ 0066eb0c with catch @ 006705fc */
  local_38 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 0066e67c with catch @ 00670600 */
  FUN_00828ec4(&DAT_0098220c);
  plStack_48 = (long *)param_1[1];
  local_50 = *param_1;
  *param_1 = 0;
  param_1[1] = 0;
  local_60 = *param_2;
  plVar1 = (long *)param_2[1];
                    /* catch() { ... } // from try @ 0066e3a4 with catch @ 00670618
                       catch() { ... } // from try @ 0066e420 with catch @ 00670618
                       catch() { ... } // from try @ 0066e478 with catch @ 00670618 */
  *param_2 = 0;
  param_2[1] = 0;
  plStack_58 = plVar1;
  uVar3 = FUN_00670704(&local_50,&local_60);
                    /* catch() { ... } // from try @ 0067068c with catch @ 00670640 */
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_00825464(plVar1);
  }
  plVar1 = plStack_48;
  if ((plStack_48 != (long *)0x0) &&
     (lVar4 = FUN_0086d350(0xffffffffffffffff,plStack_48 + 1), lVar4 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
                    /* try { // try from 00670688 to 0077068b has its CatchHandler @ 0067073c */
                    /* try { // try from 0067068c to 00770753 has its CatchHandler @ 00670640 */
    FUN_00825464(plVar1);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    FUN_00828ef0(&DAT_0098220c);
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00570704 | FUN_00670704 */

/* WARNING: Removing unreachable block (ram,0x00670eec) */
/* WARNING: Removing unreachable block (ram,0x00670efc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00670704(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  bool bVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  char *pcVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long *plVar17;
  long *plVar18;
  undefined8 *puVar19;
  long lVar20;
  undefined8 *puVar21;
  ulong uVar22;
  long *plVar23;
  undefined8 *puVar24;
  
  lVar2 = tpidr_el0;
  lVar10 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 00670688 with catch @ 0067073c */
  if ((*param_1 == 0) || ((DAT_00981ff4 & 1) != 0)) {
    if ((DAT_00982360 != 0) && ((DAT_00982360 != 3 && (DAT_00981ff0 != '\x01')))) {
      lVar20 = *param_1;
      plVar4 = (long *)FUN_0086ab34(0x78);
      plVar17 = plVar4 + 3;
      plVar4[1] = 0;
      plVar4[2] = 0;
      *plVar4 = (long)&DAT_00878370;
      if (lVar20 == 0) {
        plVar4[8] = 0;
        plVar4[9] = 0;
        plVar4[7] = (long)(plVar4 + 8);
        plVar4[0xe] = 0;
        plVar4[4] = 0;
        *plVar17 = 0;
        plVar4[6] = 0;
        plVar4[5] = 0;
        plVar4[4] = (long)(plVar4 + 5);
        plVar4[0xb] = 0;
        plVar4[10] = 0;
        plVar4[0xd] = 0;
        plVar4[0xc] = 0;
      }
      else {
                    /* catch() { ... } // from try @ 006707f0 with catch @ 006707a4 */
        FUN_006726bc(plVar17,lVar20);
      }
      FUN_00672b9c(plVar4 + 4,plVar4[7],plVar4 + 8);
                    /* try { // try from 006707ec to 007707ef has its CatchHandler @ 00670828 */
      plVar4[0xd] = 0;
      plVar4[0xe] = 0;
                    /* try { // try from 006707f0 to 0077083f has its CatchHandler @ 006707a4 */
      plVar11 = (long *)*param_2;
      if ((plVar11 != (long *)0x0) && (plVar17 != plVar11)) {
        FUN_00672b9c(plVar4 + 4,plVar11[1],plVar11 + 2);
        plVar11 = (long *)*param_2;
        if (plVar17 != plVar11) {
                    /* catch() { ... } // from try @ 006707ec with catch @ 00670828 */
          FUN_00672f4c(plVar4 + 10,plVar11[7],plVar11[8],plVar11[8] - plVar11[7] >> 2);
        }
      }
      if (DAT_00982170 != (long *)0x0) {
        plVar11 = DAT_00982170 + 2;
        plVar23 = (long *)DAT_00982170[1];
        if ((long *)DAT_00982170[1] == plVar11) {
          plVar23 = (long *)DAT_00982170[4];
          plVar11 = DAT_00982170 + 5;
          if (plVar23 != plVar11) {
LAB_006709e4:
            do {
              uVar22 = plVar23[4];
              plVar9 = plVar4 + 8;
              plVar12 = (long *)*plVar9;
              while (plVar18 = plVar9, plVar12 != (long *)0x0) {
                while (plVar9 = plVar12, (ulong)plVar9[4] <= uVar22) {
                  if (uVar22 <= (ulong)plVar9[4]) {
                    lVar20 = plVar23[5];
                    lVar6 = plVar23[6];
                    plVar12 = plVar9;
                    goto joined_r0x00670b04;
                  }
                  plVar12 = (long *)plVar9[1];
                  if ((long *)plVar9[1] == (long *)0x0) {
                    plVar18 = plVar9 + 1;
                    goto LAB_00670a30;
                  }
                }
                plVar12 = (long *)*plVar9;
              }
LAB_00670a30:
              plVar12 = (long *)FUN_0086ab34(0x38);
              plVar12[5] = 0;
              plVar12[6] = 0;
              *plVar12 = 0;
              plVar12[1] = 0;
              plVar12[2] = (long)plVar9;
              *plVar18 = (long)plVar12;
              plVar13 = (long *)plVar4[7];
              plVar12[4] = uVar22;
              plVar9 = plVar12;
              if (*plVar13 != 0) {
                plVar4[7] = *plVar13;
                plVar9 = (long *)*plVar18;
              }
              FUN_003232f4(plVar4[8],plVar9);
              plVar4[9] = plVar4[9] + 1;
              lVar20 = plVar23[5];
              lVar6 = plVar23[6];
joined_r0x00670b04:
              if (lVar6 != 0) {
                FUN_0086d320(1,lVar6 + 8);
              }
              plVar9 = (long *)plVar12[6];
              plVar12[5] = lVar20;
              plVar12[6] = lVar6;
              if ((plVar9 == (long *)0x0) ||
                 (lVar20 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar20 != 0)) {
                plVar9 = (long *)plVar23[1];
                plVar12 = plVar23;
                if ((long *)plVar23[1] == (long *)0x0) goto LAB_00670ae4;
LAB_00670ab4:
                do {
                  plVar23 = plVar9;
                  plVar9 = (long *)*plVar23;
                } while ((long *)*plVar23 != (long *)0x0);
              }
              else {
                (**(code **)(*plVar9 + 0x10))(plVar9);
                FUN_00825464(plVar9);
                plVar9 = (long *)plVar23[1];
                plVar12 = plVar23;
                if ((long *)plVar23[1] != (long *)0x0) goto LAB_00670ab4;
LAB_00670ae4:
                do {
                  plVar23 = (long *)plVar12[2];
                  bVar3 = (long *)*plVar23 != plVar12;
                  plVar12 = plVar23;
                } while (bVar3);
              }
            } while (plVar23 != plVar11);
          }
        }
        else {
          do {
            uVar22 = plVar23[4];
            plVar9 = plVar4 + 5;
            plVar12 = (long *)*plVar9;
            while (plVar18 = plVar9, plVar12 != (long *)0x0) {
              while (plVar9 = plVar12, (ulong)plVar9[4] <= uVar22) {
                if (uVar22 <= (ulong)plVar9[4]) {
                  lVar20 = plVar23[5];
                  lVar6 = plVar23[6];
                  plVar12 = plVar9;
                  goto joined_r0x006709b8;
                }
                plVar12 = (long *)plVar9[1];
                if ((long *)plVar9[1] == (long *)0x0) {
                  plVar18 = plVar9 + 1;
                  goto LAB_006708e4;
                }
              }
              plVar12 = (long *)*plVar9;
            }
LAB_006708e4:
            plVar12 = (long *)FUN_0086ab34(0x38);
            plVar12[5] = 0;
            plVar12[6] = 0;
                    /* try { // try from 006708f8 to 00770907 has its CatchHandler @ 00670934 */
            *plVar12 = 0;
            plVar12[1] = 0;
            plVar12[2] = (long)plVar9;
            *plVar18 = (long)plVar12;
            plVar13 = (long *)plVar4[4];
                    /* try { // try from 00670908 to 0077094b has its CatchHandler @ 006708b0 */
            plVar12[4] = uVar22;
            plVar9 = plVar12;
            if (*plVar13 != 0) {
              plVar4[4] = *plVar13;
              plVar9 = (long *)*plVar18;
            }
            FUN_003232f4(plVar4[5],plVar9);
            plVar4[6] = plVar4[6] + 1;
            lVar20 = plVar23[5];
            lVar6 = plVar23[6];
                    /* catch() { ... } // from try @ 006708f8 with catch @ 00670934 */
joined_r0x006709b8:
            if (lVar6 != 0) {
              FUN_0086d320(1,lVar6 + 8);
            }
            plVar9 = (long *)plVar12[6];
            plVar12[5] = lVar20;
            plVar12[6] = lVar6;
                    /* catch() { ... } // from try @ 006709a4 with catch @ 0067094c */
            if ((plVar9 == (long *)0x0) ||
               (lVar20 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar20 != 0)) {
              plVar9 = (long *)plVar23[1];
              if ((long *)plVar23[1] == (long *)0x0) goto LAB_00670998;
LAB_00670968:
              do {
                plVar12 = plVar9;
                plVar9 = (long *)*plVar12;
              } while ((long *)*plVar12 != (long *)0x0);
            }
            else {
              (**(code **)(*plVar9 + 0x10))(plVar9);
              FUN_00825464(plVar9);
                    /* try { // try from 00670994 to 007709a3 has its CatchHandler @ 006709d0 */
              plVar9 = (long *)plVar23[1];
              if ((long *)plVar23[1] != (long *)0x0) goto LAB_00670968;
LAB_00670998:
              do {
                plVar12 = (long *)plVar23[2];
                bVar3 = (long *)*plVar12 != plVar23;
                plVar23 = plVar12;
                    /* try { // try from 006709a4 to 007709e7 has its CatchHandler @ 0067094c */
              } while (bVar3);
            }
            plVar23 = plVar12;
          } while (plVar12 != plVar11);
          plVar23 = (long *)DAT_00982170[4];
          plVar11 = DAT_00982170 + 5;
                    /* catch() { ... } // from try @ 00670994 with catch @ 006709d0 */
          if (plVar23 != plVar11) goto LAB_006709e4;
        }
        if (plVar17 != DAT_00982170) {
          FUN_00672f4c(plVar4 + 10,DAT_00982170[7],DAT_00982170[8],
                       DAT_00982170[8] - DAT_00982170[7] >> 2);
        }
        lVar20 = DAT_00982170[10];
        plVar4[0xe] = DAT_00982170[0xb];
        plVar4[0xd] = lVar20;
      }
      plVar11 = DAT_00982198;
      if (plVar4[6] == 0) {
                    /* catch() { ... } // from try @ 00670bc0 with catch @ 00670b68 */
        DAT_00982190 = (long *)0x0;
        DAT_00982198 = (long *)0x0;
        if (plVar11 != (long *)0x0) goto LAB_00670b7c;
LAB_00670b8c:
        pcVar14 = (char *)*param_1;
      }
      else {
        if (plVar4 != (long *)0x0) {
          FUN_0086d320(1,plVar4 + 1);
        }
        bVar3 = DAT_00982198 == (long *)0x0;
        plVar11 = DAT_00982198;
        DAT_00982190 = plVar17;
        DAT_00982198 = plVar4;
        if (bVar3) goto LAB_00670b8c;
LAB_00670b7c:
        lVar20 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1);
        if (lVar20 != 0) goto LAB_00670b8c;
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_00825464(plVar11);
        pcVar14 = (char *)*param_1;
      }
      if ((pcVar14 != (char *)0x0) && (*pcVar14 != '\0')) {
        puVar5 = (undefined8 *)FUN_0086ab34(0x78);
        puVar1 = puVar5 + 3;
        puVar5[1] = 0;
        puVar5[2] = 0;
                    /* try { // try from 00670bb4 to 00770bbf has its CatchHandler @ 00670bec */
        *puVar5 = &DAT_00878370;
                    /* try { // try from 00670bc0 to 00770c03 has its CatchHandler @ 00670b68 */
        FUN_006726bc(puVar1,plVar17);
        puVar15 = (undefined8 *)*param_1;
        puVar19 = (undefined8 *)puVar15[1];
        if ((undefined8 *)puVar15[1] == puVar15 + 2) {
          puVar21 = (undefined8 *)puVar15[4];
          puVar19 = puVar15 + 5;
          if (puVar21 != puVar19) {
LAB_00670d54:
            do {
              uVar22 = puVar21[4];
              puVar15 = puVar5 + 8;
              puVar16 = (undefined8 *)*puVar15;
              while (puVar24 = puVar15, puVar16 != (undefined8 *)0x0) {
                    /* try { // try from 00670d88 to 00770d93 has its CatchHandler @ 00670dc0 */
                while (puVar15 = puVar16, (ulong)puVar15[4] <= uVar22) {
                  if (uVar22 <= (ulong)puVar15[4]) {
                    uVar7 = puVar21[5];
                    lVar20 = puVar21[6];
                    puVar16 = puVar15;
                    goto joined_r0x00670e74;
                  }
                    /* try { // try from 00670d94 to 00770dd7 has its CatchHandler @ 00670d3c */
                  puVar16 = (undefined8 *)puVar15[1];
                  if ((undefined8 *)puVar15[1] == (undefined8 *)0x0) {
                    puVar24 = puVar15 + 1;
                    goto LAB_00670da0;
                  }
                }
                puVar16 = (undefined8 *)*puVar15;
              }
LAB_00670da0:
              puVar16 = (undefined8 *)FUN_0086ab34(0x38);
              puVar16[5] = 0;
              puVar16[6] = 0;
              *puVar16 = 0;
              puVar16[1] = 0;
              puVar16[2] = puVar15;
              *puVar24 = puVar16;
                    /* catch() { ... } // from try @ 00670d88 with catch @ 00670dc0 */
              plVar17 = (long *)puVar5[7];
              puVar16[4] = uVar22;
              puVar15 = puVar16;
              if (*plVar17 != 0) {
                puVar5[7] = *plVar17;
                puVar15 = (undefined8 *)*puVar24;
              }
                    /* catch() { ... } // from try @ 00670e24 with catch @ 00670dd8 */
              FUN_003232f4(puVar5[8],puVar15);
              puVar5[9] = puVar5[9] + 1;
              uVar7 = puVar21[5];
              lVar20 = puVar21[6];
joined_r0x00670e74:
                    /* try { // try from 00670e74 to 0077148f has its CatchHandler @ 00670e74
                       catch() { ... } // from try @ 00670e74 with catch @ 00670e74
                       catch() { ... } // from try @ 00671a90 with catch @ 00670e74 */
              if (lVar20 != 0) {
                FUN_0086d320(1,lVar20 + 8);
              }
              plVar17 = (long *)puVar16[6];
              puVar16[5] = uVar7;
              puVar16[6] = lVar20;
              if ((plVar17 == (long *)0x0) ||
                 (lVar20 = FUN_0086d350(0xffffffffffffffff,plVar17 + 1), lVar20 != 0)) {
                    /* try { // try from 00670e20 to 00770e23 has its CatchHandler @ 00670e5c */
                puVar15 = (undefined8 *)puVar21[1];
                puVar16 = puVar21;
                if ((undefined8 *)puVar21[1] == (undefined8 *)0x0) goto LAB_00670e54;
LAB_00670e24:
                do {
                    /* try { // try from 00670e24 to 00770e73 has its CatchHandler @ 00670dd8 */
                  puVar21 = puVar15;
                  puVar15 = (undefined8 *)*puVar21;
                } while ((undefined8 *)*puVar21 != (undefined8 *)0x0);
              }
              else {
                (**(code **)(*plVar17 + 0x10))(plVar17);
                FUN_00825464(plVar17);
                puVar15 = (undefined8 *)puVar21[1];
                puVar16 = puVar21;
                if ((undefined8 *)puVar21[1] != (undefined8 *)0x0) goto LAB_00670e24;
LAB_00670e54:
                do {
                  puVar21 = (undefined8 *)puVar16[2];
                    /* catch() { ... } // from try @ 00670e20 with catch @ 00670e5c */
                  bVar3 = (undefined8 *)*puVar21 != puVar16;
                  puVar16 = puVar21;
                } while (bVar3);
              }
            } while (puVar21 != puVar19);
            puVar15 = (undefined8 *)*param_1;
          }
        }
        else {
          do {
            uVar22 = puVar19[4];
            puVar21 = puVar5 + 5;
            puVar16 = (undefined8 *)*puVar21;
            while (puVar24 = puVar21, puVar16 != (undefined8 *)0x0) {
              while (puVar21 = puVar16, (ulong)puVar21[4] <= uVar22) {
                if (uVar22 <= (ulong)puVar21[4]) {
                    /* catch() { ... } // from try @ 00670cec with catch @ 00670d24 */
                  uVar7 = puVar19[5];
                  lVar20 = puVar19[6];
                  puVar16 = puVar21;
                  goto joined_r0x00670d28;
                }
                puVar16 = (undefined8 *)puVar21[1];
                if ((undefined8 *)puVar21[1] == (undefined8 *)0x0) {
                    /* try { // try from 00670c50 to 00770c5b has its CatchHandler @ 00670c88 */
                  puVar24 = puVar21 + 1;
                  goto LAB_00670c54;
                }
              }
              puVar16 = (undefined8 *)*puVar21;
            }
LAB_00670c54:
            puVar16 = (undefined8 *)FUN_0086ab34(0x38);
                    /* try { // try from 00670c5c to 00770c9f has its CatchHandler @ 00670c04 */
            puVar16[5] = 0;
            puVar16[6] = 0;
            *puVar16 = 0;
            puVar16[1] = 0;
            puVar16[2] = puVar21;
            *puVar24 = puVar16;
            plVar17 = (long *)puVar5[4];
            puVar16[4] = uVar22;
            puVar21 = puVar16;
            if (*plVar17 != 0) {
              puVar5[4] = *plVar17;
                    /* catch() { ... } // from try @ 00670c50 with catch @ 00670c88 */
              puVar21 = (undefined8 *)*puVar24;
            }
            FUN_003232f4(puVar5[5],puVar21);
            puVar5[6] = puVar5[6] + 1;
                    /* catch() { ... } // from try @ 00670cf8 with catch @ 00670ca0 */
            uVar7 = puVar19[5];
            lVar20 = puVar19[6];
joined_r0x00670d28:
            if (lVar20 != 0) {
              FUN_0086d320(1,lVar20 + 8);
            }
            plVar17 = (long *)puVar16[6];
            puVar16[5] = uVar7;
            puVar16[6] = lVar20;
            if ((plVar17 == (long *)0x0) ||
               (lVar20 = FUN_0086d350(0xffffffffffffffff,plVar17 + 1), lVar20 != 0)) {
              puVar21 = (undefined8 *)puVar19[1];
              if ((undefined8 *)puVar19[1] == (undefined8 *)0x0) goto LAB_00670d08;
LAB_00670cd8:
              do {
                puVar16 = puVar21;
                puVar21 = (undefined8 *)*puVar16;
              } while ((undefined8 *)*puVar16 != (undefined8 *)0x0);
            }
            else {
                    /* try { // try from 00670cec to 00770cf7 has its CatchHandler @ 00670d24 */
              (**(code **)(*plVar17 + 0x10))(plVar17);
                    /* try { // try from 00670cf8 to 00770d3b has its CatchHandler @ 00670ca0 */
              FUN_00825464(plVar17);
              puVar21 = (undefined8 *)puVar19[1];
              if ((undefined8 *)puVar19[1] != (undefined8 *)0x0) goto LAB_00670cd8;
LAB_00670d08:
              do {
                puVar16 = (undefined8 *)puVar19[2];
                bVar3 = (undefined8 *)*puVar16 != puVar19;
                puVar19 = puVar16;
              } while (bVar3);
            }
            puVar19 = puVar16;
                    /* catch() { ... } // from try @ 00670c5c with catch @ 00670c04 */
          } while (puVar16 != puVar15 + 2);
          puVar15 = (undefined8 *)*param_1;
          puVar21 = (undefined8 *)puVar15[4];
          puVar19 = puVar15 + 5;
                    /* catch() { ... } // from try @ 00670d94 with catch @ 00670d3c */
          if (puVar21 != puVar19) goto LAB_00670d54;
        }
        if (puVar1 != puVar15) {
          FUN_00672f4c(puVar5 + 10,puVar15[7],puVar15[8],(long)(puVar15[8] - puVar15[7]) >> 2);
        }
        plVar17 = (long *)param_1[1];
        puVar5[0xd] = puVar5[6];
        *param_1 = (long)puVar1;
        param_1[1] = (long)puVar5;
        if ((plVar17 != (long *)0x0) &&
           (lVar20 = FUN_0086d350(0xffffffffffffffff,plVar17 + 1), lVar20 == 0)) {
          (**(code **)(*plVar17 + 0x10))(plVar17);
          FUN_00825464(plVar17);
        }
        pcVar14 = (char *)*param_1;
      }
      plVar11 = (long *)param_1[1];
      *param_1 = 0;
      param_1[1] = 0;
      plVar17 = DAT_00982188;
      DAT_00982180 = pcVar14;
      if ((DAT_00982188 != (long *)0x0) &&
         (plVar23 = DAT_00982188 + 1, DAT_00982188 = plVar11,
         lVar20 = FUN_0086d350(0xffffffffffffffff,plVar23), plVar11 = DAT_00982188, lVar20 == 0)) {
        (**(code **)(*plVar17 + 0x10))(plVar17);
        FUN_00825464(plVar17);
        plVar11 = DAT_00982188;
      }
      DAT_00982188 = plVar11;
      _DAT_00981ff0 = 0;
      DAT_00982360 = 0;
      DAT_00982358 = DAT_00982358 + 1;
      if ((DAT_00982388 & 1) == 0) {
        DAT_00982388 = 0;
      }
      else {
        *DAT_00982398 = 0;
        DAT_00982390 = 0;
      }
      uRam0000000000982380 = 0;
      _DAT_00982378 = 0;
      if (DAT_00982180 != (char *)0x0) {
        uRam0000000000982380 = *(undefined8 *)(DAT_00982180 + 0x58);
        _DAT_00982378 = *(undefined8 *)(DAT_00982180 + 0x50);
      }
      DAT_00982370 = 0;
      DAT_00982368 = 0;
      DAT_00982000 = FUN_00823060();
      lVar20 = DAT_00982358;
      if (((DAT_00982180 == (char *)0x0) && (DAT_00982190 == (long *)0x0)) &&
         (DAT_00982170 == (long *)0x0)) {
        DAT_00982360 = 1;
      }
      if ((plVar4 != (long *)0x0) &&
         (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar4 + 1), lVar6 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_00825464(plVar4);
      }
      if (*(long *)(lVar2 + 0x28) == lVar10) {
        return lVar20;
      }
      goto LAB_0067118c;
    }
    uVar7 = FUN_0086ac5c(0x10);
    uVar8 = FUN_00671e20();
    FUN_008257ac(uVar7,uVar8);
  }
  else {
    uVar7 = FUN_0086ac5c(0x10);
    uVar8 = FUN_00671cd8();
    FUN_008257ac(uVar7,uVar8);
  }
  if (*(long *)(lVar2 + 0x28) == lVar10) {
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar7,&PTR_PTR_0087b328,FUN_00850f64);
  }
LAB_0067118c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00571190 | FUN_00671190 */

undefined8 FUN_00671190(void)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  undefined8 local_88;
  undefined8 uStack_80;
  long *local_78;
  long *local_70;
  long *local_68;
  long *plStack_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_00828ec4(&DAT_0098220c);
  plVar6 = DAT_00982170;
  if (DAT_00982170 == (long *)0x0) {
    local_78 = (long *)0x0;
    local_70 = (long *)0x0;
  }
  else {
    plVar2 = (long *)FUN_0086ab34(0x78);
    *plVar2 = (long)&DAT_00878370;
    plVar2[1] = 0;
    plVar2[2] = 0;
    plVar2[6] = 0;
    plVar2[5] = 0;
    plVar5 = plVar2 + 3;
    plVar2[4] = 0;
    *plVar5 = 0;
    plVar2[4] = (long)(plVar2 + 5);
    plVar2[8] = 0;
    plVar2[7] = (long)(plVar2 + 8);
    plVar2[9] = 0;
    plVar2[0xb] = 0;
    plVar2[10] = 0;
    plVar2[0xd] = 0;
    plVar2[0xc] = 0;
    plVar2[0xe] = 0;
    local_68 = plVar5;
    plStack_60 = plVar2;
    if (plVar2 != plVar6) {
      FUN_00672b9c(plVar2 + 4,plVar6[4],plVar6 + 5);
      plVar6 = DAT_00982170;
    }
    local_78 = plVar5;
    local_70 = plVar2;
    if ((plVar5 != plVar6) &&
       (FUN_00672b9c(plVar2 + 7,plVar6[4],plVar6 + 5), plVar5 != DAT_00982170)) {
      FUN_00672f4c(plVar2 + 10,DAT_00982170[7],DAT_00982170[8],
                   DAT_00982170[8] - DAT_00982170[7] >> 2);
    }
  }
  local_88 = 0;
  uStack_80 = 0;
  uVar3 = FUN_00670704(&local_78,&local_88);
  plVar6 = local_70;
  if ((local_70 != (long *)0x0) &&
     (lVar4 = FUN_0086d350(0xffffffffffffffff,local_70 + 1), lVar4 == 0)) {
    (**(code **)(*plVar6 + 0x10))(plVar6);
    FUN_00825464(plVar6);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00828ef0(&DAT_0098220c);
  return uVar3;
}


/* ELF VA 0x00571368 | FUN_00671368 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00671368(undefined8 *param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *__src;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  byte bVar8;
  int iVar9;
  long lVar10;
  size_t __n;
  void *__dest;
  ulong local_70;
  size_t local_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_00828ec4(&DAT_0098220c);
  if ((((DAT_00982360 == 0) || (DAT_00982360 == 3)) || (DAT_00981ff0 == '\x01')) &&
     (lVar10 = FUN_00823060(), 30000000000 < lVar10 - DAT_00982000)) {
    if (((DAT_00982070 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00982070), iVar9 != 0)) {
      FUN_00673300();
                    /* try { // try from 00671528 to 0077152f has its CatchHandler @ 00671c04 */
      if (DAT_00982573 != '\0') {
                    /* try { // try from 00671538 to 0077153f has its CatchHandler @ 00671b84 */
                    /* try { // try from 00671548 to 0077154f has its CatchHandler @ 00671b80 */
                    /* try { // try from 00671558 to 0077155f has its CatchHandler @ 00671b7c */
        DAT_009824f8 = DAT_009824f8 ^ 0xbd3dddeb03c93f37;
        DAT_00982500 = DAT_00982500 ^ 0xbd3dddeb03c93f37;
        DAT_00982508 = DAT_00982508 ^ 0xbd3dddeb03c93f37;
        DAT_00982510 = DAT_00982510 ^ 0xbd3dddeb03c93f37;
        DAT_00982570 = DAT_00982570 ^ 0x37;
        DAT_00982520 = DAT_00982520 ^ 0xbd3dddeb03c93f37;
        DAT_00982571 = DAT_00982571 ^ 0x3f;
        DAT_00982518 = DAT_00982518 ^ 0xbd3dddeb03c93f37;
                    /* try { // try from 00671588 to 00771593 has its CatchHandler @ 00671c64 */
        DAT_00982572 = DAT_00982572 ^ 0xc9;
        DAT_00982530 = DAT_00982530 ^ 0xbd3dddeb03c93f37;
        DAT_00982528 = DAT_00982528 ^ 0xbd3dddeb03c93f37;
        DAT_00982573 = '\0';
        DAT_00982538 = DAT_00982538 ^ 0xbd3dddeb03c93f37;
                    /* try { // try from 006715b8 to 007715c3 has its CatchHandler @ 00671c54 */
        DAT_00982540 = DAT_00982540 ^ 0xbd3dddeb03c93f37;
        DAT_00982548 = DAT_00982548 ^ 0xbd3dddeb03c93f37;
        DAT_00982550 = DAT_00982550 ^ 0xbd3dddeb03c93f37;
        DAT_00982558 = DAT_00982558 ^ 0xbd3dddeb03c93f37;
        DAT_00982560 = DAT_00982560 ^ 0xbd3dddeb03c93f37;
        DAT_00982568 = DAT_00982568 ^ 0xbd3dddeb03c93f37;
                    /* try { // try from 006715e8 to 007715ef has its CatchHandler @ 00671bf4 */
      }
      DAT_00982068 = (char *)&DAT_009824f8;
      FUN_00850a04(&DAT_00982070);
    }
    __src = DAT_00982068;
    __n = strlen(DAT_00982068);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0067161c to 00771623 has its CatchHandler @ 00671be4 */
        FUN_002e4b14(&local_70);
      }
      goto LAB_00671664;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_70 | 1);
      local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_00671458;
    }
    else {
      uVar1 = (__n | 0xf) + 1;
      __dest = (void *)FUN_0086ab34(uVar1);
      local_70 = uVar1 | 1;
      local_68 = __n;
      local_60 = __dest;
LAB_00671458:
      memmove(__dest,__src,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    FUN_00671668(&local_70);
    if ((local_70 & 1) != 0) {
      free(local_60);
    }
  }
  bVar8 = (byte)DAT_00982388;
  uVar7 = _DAT_00982378;
  uVar6 = DAT_00982370;
  uVar5 = DAT_00982368;
  uVar4 = DAT_00982358;
  uVar3 = CONCAT44(uRam0000000000982364,DAT_00982360);
                    /* try { // try from 00671490 to 00771497 has its CatchHandler @ 00671c24 */
  param_1[5] = uRam0000000000982380;
  param_1[4] = uVar7;
  param_1[1] = uVar3;
  *param_1 = uVar4;
  param_1[3] = uVar6;
  param_1[2] = uVar5;
  uVar3 = DAT_00982398;
  if ((bVar8 & 1) == 0) {
    uVar4 = CONCAT71(ram0x00982389,(byte)DAT_00982388);
    param_1[7] = DAT_00982390;
    param_1[6] = uVar4;
    param_1[8] = uVar3;
  }
  else {
                    /* try { // try from 006714c4 to 007714cb has its CatchHandler @ 00671c14 */
    FUN_002f188c(param_1 + 6,DAT_00982398,DAT_00982390);
  }
  *(undefined1 *)(param_1 + 9) = DAT_009823a0;
  FUN_00828ef0(&DAT_0098220c);
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 006714f8 to 00771503 has its CatchHandler @ 00671c74 */
    return;
  }
LAB_00671664:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00571668 | FUN_00671668 */

void FUN_00671668(byte *param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  byte *pbVar4;
  
                    /* try { // try from 00671684 to 0077168b has its CatchHandler @ 00671bc4 */
  FUN_00826250(&DAT_00982388,param_1);
  DAT_00982360 = 5;
  if (((DAT_00982040 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982040), iVar2 != 0)) {
    FUN_00673084();
                    /* try { // try from 006716fc to 00771707 has its CatchHandler @ 00671bb4 */
    FUN_00673228(&DAT_009821a0);
    DAT_00982038 = &DAT_009821a0;
    FUN_00850a04(&DAT_00982040);
  }
  puVar1 = DAT_00982038;
  if (((DAT_00982058 & 1) == 0) && (uVar3 = FUN_008508d4(&DAT_00982058), (int)uVar3 != 0)) {
    FUN_0067326c(uVar3,puVar1);
                    /* try { // try from 00671734 to 0077173f has its CatchHandler @ 00671c34 */
    if (DAT_00981ffb != '\0') {
      DAT_00981ffb = '\0';
      DAT_00981ff8 = DAT_00981ff8 ^ 0x31;
      DAT_00981ff9 = DAT_00981ff9 ^ 0x43;
      DAT_00981ffa = DAT_00981ffa ^ 0x3b;
                    /* try { // try from 00671778 to 00771783 has its CatchHandler @ 00671bb0 */
    }
    DAT_00982050 = &DAT_00981ff8;
    FUN_00850a04(&DAT_00982058);
  }
                    /* try { // try from 006716b8 to 007716c3 has its CatchHandler @ 00671c44 */
  pbVar4 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    pbVar4 = param_1 + 1;
  }
  __android_log_print(6,puVar1,DAT_00982050,pbVar4);
  return;
}


/* ELF VA 0x005717a8 | FUN_006717a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006717a8(long param_1)

{
                    /* try { // try from 006717b0 to 007717b7 has its CatchHandler @ 00671ba0 */
  FUN_00828ec4(&DAT_0098220c);
  if (DAT_00982358 == param_1) {
    if (DAT_00982360 == 1) {
      _DAT_00981ff0 = CONCAT11(DAT_00981ff1,1);
      DAT_00982000 = FUN_00823060();
                    /* try { // try from 006717f8 to 00771803 has its CatchHandler @ 00671b9c */
      if (((DAT_00982180 == 0) && (DAT_00982170 == 0)) && (DAT_00982190 == 0)) {
        DAT_00982360 = 2;
        _DAT_00981ff0 = 0x100;
      }
    }
  }
                    /* try { // try from 00671830 to 00771837 has its CatchHandler @ 00671b8c */
  FUN_00828ef0(&DAT_0098220c);
  return;
}


/* ELF VA 0x0057183c | FUN_0067183c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067183c(long param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  FUN_00828ec4(&DAT_0098220c);
  if (DAT_00982358 == param_1) {
                    /* try { // try from 00671878 to 00771883 has its CatchHandler @ 00671b88 */
    if ((DAT_00982388 & 1) == 0) {
      DAT_00982388 = 0;
    }
    else {
      *DAT_00982398 = 0;
      DAT_00982390 = 0;
    }
    DAT_00981ff2 = 1;
    DAT_00982000 = FUN_00823060();
    plVar2 = DAT_00982198;
    lVar3 = DAT_00982190;
    plVar1 = DAT_00982178;
    lVar4 = DAT_00982170;
                    /* try { // try from 006718b0 to 007718bb has its CatchHandler @ 00671b6c */
    DAT_00981ff3 = 0;
    if (((DAT_00981ff1 & 1) == 0) && ((DAT_00982170 != 0 || (DAT_00982190 == 0)))) {
      if (DAT_00982178 != (long *)0x0) {
        FUN_0086d320(1,DAT_00982178 + 1);
      }
      plVar2 = DAT_00982188;
      DAT_00982180 = lVar4;
      DAT_00982188 = plVar1;
                    /* try { // try from 006719ac to 007719b7 has its CatchHandler @ 00671b5c */
      if ((plVar2 != (long *)0x0) &&
         (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar4 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_00825464(plVar2);
      }
      plVar1 = DAT_00982198;
      DAT_00982190 = 0;
      DAT_00982198 = (long *)0x0;
                    /* try { // try from 006719f0 to 007719fb has its CatchHandler @ 00671b20 */
      if ((plVar1 != (long *)0x0) &&
         (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar1 + 1), lVar4 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_00825464(plVar1);
      }
      DAT_00981ff0 = 0;
                    /* try { // try from 00671a28 to 00771a33 has its CatchHandler @ 00671b4c */
      DAT_00982360 = 4;
      if (DAT_00982170 == 0) {
        _DAT_00982378 = 0;
        uRam0000000000982380 = 0;
      }
      else {
        uRam0000000000982380 = *(undefined8 *)(DAT_00982170 + 0x58);
        _DAT_00982378 = *(undefined8 *)(DAT_00982170 + 0x50);
      }
    }
    else {
      if (DAT_00982198 != (long *)0x0) {
        FUN_0086d320(1,DAT_00982198 + 1);
      }
      plVar1 = DAT_00982188;
                    /* try { // try from 006718f4 to 007718ff has its CatchHandler @ 00671b38 */
      DAT_00982180 = lVar3;
      DAT_00982188 = plVar2;
      if ((plVar1 != (long *)0x0) &&
         (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar1 + 1), lVar4 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_00825464(plVar1);
      }
                    /* try { // try from 0067192c to 00771933 has its CatchHandler @ 00671b28 */
      plVar1 = DAT_00982198;
      DAT_00982190 = 0;
      DAT_00982198 = (long *)0x0;
      if ((plVar1 != (long *)0x0) &&
         (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar1 + 1), lVar4 == 0)) {
        (**(code **)(*plVar1 + 0x10))(plVar1);
        FUN_00825464(plVar1);
      }
                    /* try { // try from 00671974 to 0077197f has its CatchHandler @ 00671b24 */
      DAT_00981ff0 = 1;
      DAT_00982360 = 3;
    }
  }
                    /* try { // try from 00671a58 to 00771a63 has its CatchHandler @ 00671b3c */
  FUN_00828ef0(&DAT_0098220c);
  return;
}


/* ELF VA 0x00571a64 | FUN_00671a64 */

undefined8 * FUN_00671a64(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long *plVar3;
  
  uVar1 = *param_2;
  lVar2 = param_2[1];
  if (lVar2 != 0) {
                    /* try { // try from 00671a88 to 00771a8f has its CatchHandler @ 00671b10 */
    FUN_0086d320(1,lVar2 + 8);
  }
                    /* try { // try from 00671a90 to 00771c9f has its CatchHandler @ 00670e74 */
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


/* ELF VA 0x00571af4 | FUN_00671af4 */

void FUN_00671af4(long param_1)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  
                    /* catch() { ... } // from try @ 00671a88 with catch @ 00671b10 */
  FUN_00828ec4(&DAT_0098220c);
  plVar2 = DAT_00982198;
                    /* catch() { ... } // from try @ 006719f0 with catch @ 00671b20 */
                    /* catch() { ... } // from try @ 00671974 with catch @ 00671b24 */
                    /* catch() { ... } // from try @ 0067192c with catch @ 00671b28 */
  if (DAT_00982358 == param_1) {
                    /* catch() { ... } // from try @ 006718f4 with catch @ 00671b38 */
                    /* catch() { ... } // from try @ 00671a58 with catch @ 00671b3c */
    if ((DAT_00982360 == 4) || (DAT_00982360 == 2)) {
                    /* catch() { ... } // from try @ 00671a28 with catch @ 00671b4c */
      DAT_00982190 = 0;
      DAT_00982198 = (long *)0x0;
                    /* catch() { ... } // from try @ 006719ac with catch @ 00671b5c */
      if ((plVar2 != (long *)0x0) &&
         (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar4 == 0)) {
                    /* catch() { ... } // from try @ 006718b0 with catch @ 00671b6c */
        (**(code **)(*plVar2 + 0x10))(plVar2);
                    /* catch() { ... } // from try @ 00671558 with catch @ 00671b7c */
        FUN_00825464(plVar2);
      }
                    /* catch() { ... } // from try @ 00671548 with catch @ 00671b80 */
      plVar2 = DAT_00982178;
      uVar1 = DAT_00982170;
                    /* catch() { ... } // from try @ 00671538 with catch @ 00671b84 */
                    /* catch() { ... } // from try @ 00671878 with catch @ 00671b88 */
                    /* catch() { ... } // from try @ 00671830 with catch @ 00671b8c */
      if (DAT_00982178 != (long *)0x0) {
        FUN_0086d320(1,DAT_00982178 + 1);
      }
                    /* catch() { ... } // from try @ 006717f8 with catch @ 00671b9c */
      plVar3 = DAT_00982188;
                    /* catch() { ... } // from try @ 006717b0 with catch @ 00671ba0 */
      DAT_00982180 = uVar1;
      DAT_00982188 = plVar2;
                    /* catch() { ... } // from try @ 00671778 with catch @ 00671bb0 */
                    /* catch() { ... } // from try @ 006716fc with catch @ 00671bb4 */
      if ((plVar3 != (long *)0x0) &&
         (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar4 == 0)) {
                    /* catch() { ... } // from try @ 00671684 with catch @ 00671bc4 */
        (**(code **)(*plVar3 + 0x10))(plVar3);
                    /* catch() { ... } // from try @ 00671650 with catch @ 00671bd4 */
        FUN_00825464(plVar3);
      }
      DAT_00981ff3 = 0;
    }
  }
                    /* catch() { ... } // from try @ 0067161c with catch @ 00671be4 */
                    /* catch() { ... } // from try @ 006715e8 with catch @ 00671bf4 */
  FUN_00828ef0(&DAT_0098220c);
  return;
}


/* ELF VA 0x00571bfc | FUN_00671bfc */

void FUN_00671bfc(void)

{
  long lVar1;
  undefined1 uStack_39;
  undefined1 **local_38;
  undefined1 *local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00671528 with catch @ 00671c04 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 006714c4 with catch @ 00671c14 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00671490 with catch @ 00671c24 */
  if (DAT_00981fe8 != -1) {
    local_30 = &uStack_39;
                    /* catch() { ... } // from try @ 00671734 with catch @ 00671c34 */
    local_38 = &local_30;
                    /* catch() { ... } // from try @ 006716b8 with catch @ 00671c44 */
    FUN_00822e90(&DAT_00981fe8,&local_38,FUN_006734b8);
  }
                    /* catch() { ... } // from try @ 006715b8 with catch @ 00671c54 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00671588 with catch @ 00671c64 */
                    /* catch() { ... } // from try @ 006714f8 with catch @ 00671c74 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00571c7c | FUN_00671c7c */

void FUN_00671c7c(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 8);
                    /* catch() { ... } // from try @ 00671cec with catch @ 00671ca0 */
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x00571cd8 | FUN_00671cd8 */

undefined8 * FUN_00671cd8(void)

{
  int iVar1;
  
                    /* try { // try from 00671ce8 to 00771ceb has its CatchHandler @ 00671d50 */
                    /* try { // try from 00671cec to 00771d67 has its CatchHandler @ 00671ca0 */
  if (((DAT_00982010 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982010), iVar1 != 0)) {
    FUN_00671fb0();
    if (DAT_009822b6 != '\0') {
                    /* catch() { ... } // from try @ 00671ce8 with catch @ 00671d50 */
      DAT_009822b6 = '\0';
      DAT_00982278 = DAT_00982278 ^ 0x511ff1c9e9b99147;
      DAT_00982280 = DAT_00982280 ^ 0x511ff1c9e9b99147;
      DAT_009822b0 = DAT_009822b0 ^ 0x47;
                    /* catch() { ... } // from try @ 00671db4 with catch @ 00671d68 */
      DAT_009822b1 = DAT_009822b1 ^ 0x91;
      DAT_00982298 = DAT_00982298 ^ 0x511ff1c9e9b99147;
      DAT_009822a0 = DAT_009822a0 ^ 0x511ff1c9e9b99147;
      DAT_009822b2 = DAT_009822b2 ^ 0xb9;
      DAT_00982288 = DAT_00982288 ^ 0x511ff1c9e9b99147;
      DAT_009822b3 = DAT_009822b3 ^ 0xe9;
                    /* try { // try from 00671db0 to 00771db3 has its CatchHandler @ 00671e54 */
      DAT_00982290 = DAT_00982290 ^ 0x511ff1c9e9b99147;
                    /* try { // try from 00671db4 to 00771e6b has its CatchHandler @ 00671d68 */
      DAT_009822a8 = DAT_009822a8 ^ 0x511ff1c9e9b99147;
      DAT_009822b4 = DAT_009822b4 ^ 0xc9;
      DAT_009822b5 = DAT_009822b5 ^ 0xf1;
    }
    DAT_00982008 = &DAT_00982278;
    FUN_00850a04(&DAT_00982010);
    return DAT_00982008;
  }
  return DAT_00982008;
}


/* ELF VA 0x00571e20 | FUN_00671e20 */

undefined8 * FUN_00671e20(void)

{
  int iVar1;
  
  if (((DAT_00982028 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982028), iVar1 != 0)) {
    FUN_006722b0();
                    /* catch() { ... } // from try @ 00671eb8 with catch @ 00671e6c */
    if (DAT_00982354 != '\0') {
      DAT_00982308 = DAT_00982308 ^ 0xc3477997bde72fdf;
      DAT_00982310 = DAT_00982310 ^ 0xc3477997bde72fdf;
      DAT_00982330 = DAT_00982330 ^ 0xc3477997bde72fdf;
      DAT_00982350 = DAT_00982350 ^ 0xdf;
                    /* try { // try from 00671eb4 to 00771eb7 has its CatchHandler @ 00671f54 */
      DAT_00982318 = DAT_00982318 ^ 0xc3477997bde72fdf;
                    /* try { // try from 00671eb8 to 00771f6b has its CatchHandler @ 00671e6c */
      DAT_00982320 = DAT_00982320 ^ 0xc3477997bde72fdf;
      DAT_00982328 = DAT_00982328 ^ 0xc3477997bde72fdf;
      DAT_00982351 = DAT_00982351 ^ 0x2f;
      DAT_00982352 = DAT_00982352 ^ 0xe7;
      DAT_00982338 = DAT_00982338 ^ 0xc3477997bde72fdf;
      DAT_00982340 = DAT_00982340 ^ 0xc3477997bde72fdf;
      DAT_00982348 = DAT_00982348 ^ 0xc3477997bde72fdf;
      DAT_00982354 = '\0';
      DAT_00982353 = DAT_00982353 ^ 0xbd;
    }
    DAT_00982020 = &DAT_00982308;
    FUN_00850a04(&DAT_00982028);
    return DAT_00982020;
  }
                    /* catch() { ... } // from try @ 00671db0 with catch @ 00671e54 */
  return DAT_00982020;
}


/* ELF VA 0x00571f54 | FUN_00671f54 */

void FUN_00671f54(long param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = *(long **)(param_1 + 8);
                    /* catch() { ... } // from try @ 00671ff4 with catch @ 00671f6c */
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x00571fb0 | FUN_00671fb0 */

void FUN_00671fb0(void)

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
                    /* try { // try from 00671fe4 to 00771ff3 has its CatchHandler @ 00672018 */
  uStack_68 = 0x813f7e1859691696;
  local_70 = 0xdece711857690297;
  uStack_58 = 0xe1cf4019c90941fa;
  uStack_60 = 0x81aa2175390941f0;
  uStack_48 = 0x217c39044167;
  local_50 = 0xe3cf4f1953692c97;
                    /* try { // try from 00671ff4 to 00772043 has its CatchHandler @ 00671f6c */
  uStack_3a = 0xf179390441f8819c;
  uStack_42 = 0x81ab;
  uStack_40 = 0x204b383840f9;
  if (((DAT_00982018 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982018), iVar2 != 0)) {
    FUN_00672098(&DAT_00982278,&local_70);
    __cxa_atexit(FUN_00672298,&DAT_00982278,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982018);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00671fe4 with catch @ 00672018 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00572098 | FUN_00672098 */

void FUN_00672098(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00672220 with catch @ 00672190 */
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
                    /* try { // try from 00672210 to 0077221f has its CatchHandler @ 00672244 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* try { // try from 00672220 to 0077226f has its CatchHandler @ 00672190 */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
                    /* catch() { ... } // from try @ 00672210 with catch @ 00672244 */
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


/* ELF VA 0x00572298 | FUN_00672298 */

void FUN_00672298(undefined8 *param_1)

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


/* ELF VA 0x005722b0 | FUN_006722b0 */

void FUN_006722b0(void)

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
  uStack_58 = 0x12f2a9b70f37910f;
  local_60 = 0x7997fa460f37980f;
  uStack_48 = 0x6d50ffff;
  uStack_50 = 0x7697c4479d76fe56;
  uStack_3c = 0xbd57ff6213f2a91f;
  local_44 = 0x13f5a927;
  uStack_40 = 0x6c67fe6a;
  uStack_78 = 0x4a96fa460937a40e;
  local_80 = 0x7797cc473d36b00f;
  uStack_68 = 0xe3f7a92a6d52ff63;
  uStack_70 = 0x13c6a8b732369f0f;
  if (((DAT_00982030 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982030), iVar2 != 0)) {
    FUN_00672398(&DAT_00982308,&local_80);
    __cxa_atexit(FUN_00672608,&DAT_00982308,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982030);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00572398 | FUN_00672398 */

void FUN_00672398(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4c] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 00672450 with catch @ 006723c0 */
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
                    /* try { // try from 00672440 to 0077244f has its CatchHandler @ 0067247c */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 00672450 to 007724a7 has its CatchHandler @ 006723c0 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 00672440 with catch @ 0067247c */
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


/* ELF VA 0x00572608 | FUN_00672608 */

void FUN_00672608(undefined8 *param_1)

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


/* ELF VA 0x00572620 | FUN_00672620 */

void FUN_00672620(undefined8 *param_1)

{
  *param_1 = &DAT_00878370;
  FUN_0082545c();
  return;
}


/* ELF VA 0x00572634 | FUN_00672634 */

void FUN_00672634(undefined8 *param_1)

{
  *param_1 = &DAT_00878370;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0057266c | FUN_0067266c */

void FUN_0067266c(long param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x50);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x58) = __ptr;
    free(__ptr);
  }
  FUN_00672af4(param_1 + 0x38,*(undefined8 *)(param_1 + 0x40));
  FUN_00672af4(param_1 + 0x20,*(undefined8 *)(param_1 + 0x28));
  return;
}


/* ELF VA 0x005726b4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x005726bc | FUN_006726bc */

void FUN_006726bc(undefined1 *param_1,undefined1 *param_2)

{
  void *__src;
  undefined1 uVar1;
  size_t __n;
  void *__dest;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
                    /* try { // try from 006726c4 to 00772713 has its CatchHandler @ 00672634 */
  uVar1 = *param_2;
                    /* catch() { ... } // from try @ 006726b4 with catch @ 006726e8 */
  puVar5 = (undefined8 *)(param_1 + 0x10);
  *puVar5 = 0;
  puVar3 = (undefined8 *)(param_1 + 8);
  *puVar3 = puVar5;
  *(undefined8 *)(param_1 + 0x18) = 0;
  uVar2 = *(undefined8 *)(param_2 + 8);
  *param_1 = uVar1;
  FUN_006727fc(puVar3,uVar2,param_2 + 0x10);
                    /* catch() { ... } // from try @ 006727a4 with catch @ 00672714 */
  puVar6 = (undefined8 *)(param_1 + 0x28);
  *puVar6 = 0;
  puVar4 = (undefined8 *)(param_1 + 0x20);
  *puVar4 = puVar6;
  *(undefined8 *)(param_1 + 0x30) = 0;
  FUN_006727fc(puVar4,*(undefined8 *)(param_2 + 0x20),param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  __src = *(void **)(param_2 + 0x38);
  __n = *(long *)(param_2 + 0x40) - (long)__src;
  if (__n != 0) {
    if ((long)__n < 0) {
      uVar2 = FUN_00672b84(param_1 + 0x38);
                    /* try { // try from 006727a4 to 007727f3 has its CatchHandler @ 00672714 */
      FUN_00672af4(puVar4,*puVar6);
      FUN_00672af4(puVar3,*puVar5);
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar2);
    }
    __dest = (void *)FUN_0086ab34(__n);
    *(void **)(param_1 + 0x38) = __dest;
    *(void **)(param_1 + 0x40) = __dest;
    *(size_t *)(param_1 + 0x48) = (long)__dest + __n;
    memcpy(__dest,__src,__n);
    *(size_t *)(param_1 + 0x40) = (long)__dest + __n;
  }
  uVar2 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_1 + 0x50) = uVar2;
                    /* try { // try from 00672794 to 007727a3 has its CatchHandler @ 006727c8 */
  return;
}


/* ELF VA 0x005727fc | FUN_006727fc */

void FUN_006727fc(long *param_1,long *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  bool bVar3;
  long *plVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined1 auStack_58 [8];
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  do {
    while( true ) {
      if (param_2 == param_3) {
        if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      plVar4 = (long *)FUN_00672940(param_1,param_1 + 1,&local_50,auStack_58,param_2 + 4);
      if (*plVar4 != 0) break;
      puVar5 = (undefined8 *)FUN_0086ab34(0x38);
      lVar1 = param_2[5];
      lVar6 = param_2[6];
      puVar5[4] = param_2[4];
      puVar5[5] = lVar1;
      puVar5[6] = lVar6;
      if (lVar6 != 0) {
        FUN_0086d320(1,lVar6 + 8);
      }
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = local_50;
      *plVar4 = (long)puVar5;
      if (*(long *)*param_1 != 0) {
        *param_1 = *(long *)*param_1;
        puVar5 = (undefined8 *)*plVar4;
      }
      FUN_003232f4(param_1[1],puVar5);
      param_1[2] = param_1[2] + 1;
      plVar4 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) goto LAB_006728f8;
LAB_006728e8:
      do {
        param_2 = plVar4;
        plVar4 = (long *)*param_2;
      } while ((long *)*param_2 != (long *)0x0);
    }
    plVar4 = (long *)param_2[1];
    if ((long *)param_2[1] != (long *)0x0) goto LAB_006728e8;
LAB_006728f8:
    do {
      plVar4 = (long *)param_2[2];
      bVar3 = (long *)*plVar4 != param_2;
      param_2 = plVar4;
    } while (bVar3);
  } while( true );
}


/* ELF VA 0x00572940 | FUN_00672940 */

long * FUN_00672940(undefined8 *param_1,long *param_2,long *param_3,long *param_4,ulong *param_5)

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
                    /* catch() { ... } // from try @ 00672ab8 with catch @ 00672aec */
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
                    /* try { // try from 00672ab8 to 00772ac7 has its CatchHandler @ 00672aec */
        while (plVar5 = plVar7, uVar4 < (ulong)plVar5[4]) {
          plVar3 = plVar5;
          plVar7 = (long *)*plVar5;
          if ((long *)*plVar5 == (long *)0x0) goto LAB_00672adc;
        }
                    /* try { // try from 00672ac8 to 00772b17 has its CatchHandler @ 00672a40 */
        if (uVar4 <= (ulong)plVar5[4]) break;
        plVar3 = plVar5 + 1;
        plVar7 = (long *)*plVar3;
      } while ((long *)*plVar3 != (long *)0x0);
LAB_00672adc:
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
          if ((long *)*plVar5 == (long *)0x0) goto LAB_00672a34;
        }
        if (uVar4 <= (ulong)plVar5[4]) break;
        plVar3 = plVar5 + 1;
        plVar7 = (long *)*plVar3;
      } while ((long *)*plVar3 != (long *)0x0);
LAB_00672a34:
      *param_3 = (long)plVar5;
      return plVar3;
    }
  }
  if (plVar5 == (long *)0x0) {
                    /* catch() { ... } // from try @ 00672ac8 with catch @ 00672a40 */
    *param_3 = (long)param_2;
    return param_2;
  }
  *param_3 = (long)plVar7;
  return plVar7 + 1;
}


/* ELF VA 0x00572af4 | FUN_00672af4 */

void FUN_00672af4(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_00672af4(param_1,*param_2);
  FUN_00672af4(param_1,param_2[1]);
  plVar2 = (long *)param_2[6];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    free(param_2);
    return;
  }
  free(param_2);
  return;
}


/* ELF VA 0x00572b84 | FUN_00672b84 */

void FUN_00672b84(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00572b9c | FUN_00672b9c */

void FUN_00672b9c(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  bool bVar2;
  long lVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  undefined8 *puVar7;
  long *plVar8;
  long *plVar9;
  long *plVar10;
  undefined8 *puVar11;
  
  if (param_1[2] != 0) {
    puVar7 = (undefined8 *)*param_1;
    plVar9 = param_1 + 1;
    *param_1 = (long)plVar9;
    *(undefined8 *)(*plVar9 + 0x10) = 0;
    param_1[2] = 0;
    *plVar9 = 0;
    puVar4 = (undefined8 *)puVar7[1];
    if (puVar4 != (undefined8 *)0x0) {
      puVar7 = puVar4;
    }
    if (puVar7 == (undefined8 *)0x0) {
      puVar4 = (undefined8 *)0x0;
    }
    else {
      puVar11 = (undefined8 *)puVar7[2];
      if (puVar11 != (undefined8 *)0x0) {
        puVar4 = (undefined8 *)*puVar11;
        if (puVar4 == puVar7) {
          puVar4 = (undefined8 *)puVar11[1];
          *puVar11 = 0;
          while (puVar4 != (undefined8 *)0x0) {
            do {
              puVar11 = puVar4;
              puVar4 = (undefined8 *)*puVar11;
            } while ((undefined8 *)*puVar11 != (undefined8 *)0x0);
            puVar4 = (undefined8 *)puVar11[1];
          }
        }
        else {
          puVar11[1] = 0;
          while (puVar4 != (undefined8 *)0x0) {
            do {
              puVar11 = puVar4;
              puVar4 = (undefined8 *)*puVar11;
            } while ((undefined8 *)*puVar11 != (undefined8 *)0x0);
            puVar4 = (undefined8 *)puVar11[1];
          }
        }
      }
      do {
        puVar4 = puVar11;
        if (param_2 == param_3) break;
        lVar3 = param_2[5];
        lVar6 = param_2[6];
        puVar7[4] = param_2[4];
        if (lVar6 != 0) {
          FUN_0086d320(1,lVar6 + 8);
        }
        plVar10 = (long *)puVar7[6];
        puVar7[5] = lVar3;
        puVar7[6] = lVar6;
        if ((plVar10 == (long *)0x0) ||
           (lVar3 = FUN_0086d350(0xffffffffffffffff,plVar10 + 1), lVar3 != 0)) {
          plVar10 = (long *)*plVar9;
        }
        else {
          (**(code **)(*plVar10 + 0x10))(plVar10);
          FUN_00825464(plVar10);
          plVar10 = (long *)*plVar9;
        }
        plVar5 = plVar9;
        plVar8 = plVar9;
        if (plVar10 != (long *)0x0) {
          do {
            while (plVar5 = plVar10, (ulong)plVar5[4] <= (ulong)puVar7[4]) {
              plVar10 = (long *)plVar5[1];
              if ((long *)plVar5[1] == (long *)0x0) {
                plVar8 = plVar5 + 1;
                goto LAB_00672d18;
              }
            }
            plVar8 = plVar5;
            plVar10 = (long *)*plVar5;
          } while ((long *)*plVar5 != (long *)0x0);
        }
LAB_00672d18:
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = plVar5;
        *plVar8 = (long)puVar7;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar7 = (undefined8 *)*plVar8;
        }
        FUN_003232f4(param_1[1],puVar7);
        param_1[2] = param_1[2] + 1;
        if (puVar11 == (undefined8 *)0x0) {
          puVar4 = (undefined8 *)0x0;
        }
        else {
          puVar4 = (undefined8 *)puVar11[2];
          if (puVar4 != (undefined8 *)0x0) {
            puVar7 = (undefined8 *)*puVar4;
            if (puVar7 == puVar11) {
              puVar7 = (undefined8 *)puVar4[1];
              *puVar4 = 0;
              while (puVar7 != (undefined8 *)0x0) {
                do {
                  puVar4 = puVar7;
                    /* catch() { ... } // from try @ 00672e6c with catch @ 00672de0 */
                  puVar7 = (undefined8 *)*puVar4;
                } while ((undefined8 *)*puVar4 != (undefined8 *)0x0);
                puVar7 = (undefined8 *)puVar4[1];
              }
            }
            else {
              puVar4[1] = 0;
              while (puVar7 != (undefined8 *)0x0) {
                do {
                  puVar4 = puVar7;
                  puVar7 = (undefined8 *)*puVar4;
                } while ((undefined8 *)*puVar4 != (undefined8 *)0x0);
                puVar7 = (undefined8 *)puVar4[1];
              }
            }
          }
        }
        plVar10 = (long *)param_2[1];
        plVar5 = param_2;
        if ((long *)param_2[1] == (long *)0x0) {
          do {
            param_2 = (long *)plVar5[2];
            bVar2 = (long *)*param_2 != plVar5;
            plVar5 = param_2;
          } while (bVar2);
        }
        else {
          do {
            param_2 = plVar10;
            plVar10 = (long *)*param_2;
          } while ((long *)*param_2 != (long *)0x0);
        }
        bVar2 = puVar11 != (undefined8 *)0x0;
        puVar7 = puVar11;
        puVar11 = puVar4;
      } while (bVar2);
      FUN_00672af4(param_1,puVar7);
      if (puVar4 == (undefined8 *)0x0) goto LAB_00672e24;
      puVar7 = (undefined8 *)puVar4[2];
      while (puVar11 = puVar7, puVar11 != (undefined8 *)0x0) {
        puVar4 = puVar11;
        puVar7 = (undefined8 *)puVar11[2];
      }
    }
    FUN_00672af4(param_1,puVar4);
  }
LAB_00672e24:
  if (param_2 != param_3) {
    do {
      puVar7 = (undefined8 *)FUN_0086ab34(0x38);
      uVar1 = param_2[4];
      lVar3 = param_2[5];
      lVar6 = param_2[6];
      puVar7[4] = uVar1;
      puVar7[5] = lVar3;
      puVar7[6] = lVar6;
                    /* try { // try from 00672e5c to 00772e6b has its CatchHandler @ 00672e98 */
      if (lVar6 != 0) {
        FUN_0086d320(1,lVar6 + 8);
      }
                    /* try { // try from 00672e6c to 00772ec3 has its CatchHandler @ 00672de0 */
      plVar10 = (long *)param_1[1];
      plVar9 = param_1 + 1;
      while (plVar10 != (long *)0x0) {
        while (plVar5 = plVar10, (ulong)plVar5[4] <= uVar1) {
          plVar10 = (long *)plVar5[1];
          if ((long *)plVar5[1] == (long *)0x0) {
            plVar9 = plVar5 + 1;
            *puVar7 = 0;
            puVar7[1] = 0;
            puVar7[2] = plVar5;
            *plVar9 = (long)puVar7;
            lVar3 = *(long *)*param_1;
            goto joined_r0x00672f24;
          }
        }
        plVar9 = plVar5;
        plVar10 = (long *)*plVar5;
      }
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = plVar9;
      *plVar9 = (long)puVar7;
      lVar3 = *(long *)*param_1;
joined_r0x00672f24:
      if (lVar3 != 0) {
        *param_1 = lVar3;
                    /* catch() { ... } // from try @ 00672e5c with catch @ 00672e98 */
        puVar7 = (undefined8 *)*plVar9;
      }
      FUN_003232f4(param_1[1],puVar7);
      plVar9 = (long *)param_2[1];
      param_1[2] = param_1[2] + 1;
      plVar10 = param_2;
      if (plVar9 == (long *)0x0) {
        do {
          param_2 = (long *)plVar10[2];
          bVar2 = (long *)*param_2 != plVar10;
          plVar10 = param_2;
        } while (bVar2);
      }
      else {
        do {
          param_2 = plVar9;
          plVar9 = (long *)*param_2;
        } while ((long *)*param_2 != (long *)0x0);
      }
    } while (param_2 != param_3);
  }
  return;
}


/* ELF VA 0x00572f4c | FUN_00672f4c */

void FUN_00672f4c(undefined8 *param_1,void *param_2,long param_3,ulong param_4)

{
  void *__src;
  ulong uVar1;
  long lVar2;
  int iVar3;
  size_t sVar4;
  ulong uVar5;
  void *__dest;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  long lStack_68;
  undefined1 *puStack_60;
  code *pcStack_58;
  long lStack_50;
  undefined8 *puStack_48;
  
  uVar5 = param_1[2];
  __dest = (void *)*param_1;
  if (param_4 <= (ulong)((long)(uVar5 - (long)__dest) >> 2)) {
    sVar4 = (long)param_1[1] - (long)__dest;
    __src = param_2;
    if (((ulong)((long)sVar4 >> 2) < param_4) &&
       (__src = (void *)((long)param_2 + sVar4), (void *)param_1[1] != __dest)) {
      memmove(__dest,param_2,sVar4);
      __dest = (void *)param_1[1];
    }
    sVar4 = param_3 - (long)__src;
    if (sVar4 != 0) {
      memmove(__dest,__src,sVar4);
    }
LAB_0067305c:
    param_1[1] = (long)__dest + sVar4;
    return;
  }
  if (__dest != (void *)0x0) {
    param_1[1] = __dest;
    free(__dest);
    uVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (param_4 >> 0x3e == 0) {
    uVar1 = (long)uVar5 >> 1;
    if ((ulong)((long)uVar5 >> 1) <= param_4) {
      uVar1 = param_4;
    }
    if (0x7ffffffffffffffb < uVar5) {
      uVar1 = 0x3fffffffffffffff;
    }
    if (uVar1 >> 0x3e == 0) {
      __dest = (void *)FUN_0086ab34(uVar1 * 4);
      sVar4 = param_3 - (long)param_2;
      *param_1 = __dest;
      param_1[1] = __dest;
      param_1[2] = (void *)((long)__dest + uVar1 * 4);
      if (sVar4 != 0) {
        memcpy(__dest,param_2,sVar4);
      }
      goto LAB_0067305c;
    }
  }
                    /* catch() { ... } // from try @ 00673110 with catch @ 00673080 */
  FUN_00672b84(param_1);
  pcStack_58 = FUN_00673084;
  lVar2 = tpidr_el0;
  lStack_68 = *(long *)(lVar2 + 0x28);
  uStack_78 = 0x94288cf242690c73;
  uStack_80 = 0x92369dee5a770c7a;
  uStack_70 = 0x9740a75;
  puStack_60 = &stack0xffffffffffffffc0;
  lStack_50 = param_3;
  puStack_48 = param_1;
  if (((DAT_00982048 & 1) == 0) &&
     (puStack_60 = &stack0xffffffffffffffc0, iVar3 = FUN_008508d4(&DAT_00982048), iVar3 != 0)) {
    FUN_00673168(&DAT_009821a0,&uStack_80);
    __cxa_atexit(FUN_00673218,&DAT_009821a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982048);
  }
  if (*(long *)(lVar2 + 0x28) != lStack_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x00573084 | FUN_00673084 */

void FUN_00673084(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x94288cf242690c73;
  local_40 = 0x92369dee5a770c7a;
  local_30 = 0x9740a75;
                    /* try { // try from 00673100 to 0077310f has its CatchHandler @ 00673134 */
  if (((DAT_00982048 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982048), iVar2 != 0)) {
                    /* try { // try from 00673110 to 0077315f has its CatchHandler @ 00673080 */
    FUN_00673168(&DAT_009821a0,&local_40);
    __cxa_atexit(FUN_00673218,&DAT_009821a0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00673100 with catch @ 00673134 */
    FUN_00850a04(&DAT_00982048);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00573168 | FUN_00673168 */

void FUN_00673168(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 006731d8 to 007731e7 has its CatchHandler @ 0067320c */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 006731e8 to 00773237 has its CatchHandler @ 00673160 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 006731d8 with catch @ 0067320c */
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x00573218 | FUN_00673218 */

void FUN_00673218(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00573228 | FUN_00673228 */

void FUN_00673228(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
                    /* catch() { ... } // from try @ 006732c8 with catch @ 00673238 */
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0xc169d3a1093b4331;
    *param_1 = *param_1 ^ 0xc169d3a1093b4331;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x93b4331;
  }
  return;
}


/* ELF VA 0x0057326c | FUN_0067326c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067326c(void)

{
  int iVar1;
  
  if (((DAT_00982060 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982060), iVar1 != 0)) {
                    /* try { // try from 006732b8 to 007732c7 has its CatchHandler @ 006732ec */
                    /* try { // try from 006732c8 to 00773317 has its CatchHandler @ 00673238 */
    _DAT_00981ff8 = 0x13b3014;
    __cxa_atexit(FUN_006732f0,&DAT_00981ff8,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 006732b8 with catch @ 006732ec */
    FUN_00850a04(&DAT_00982060);
    return;
  }
  return;
}


/* ELF VA 0x005732f0 | FUN_006732f0 */

void FUN_006732f0(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00573300 | FUN_00673300 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00673300(void)

{
  int iVar1;
  
  if (((DAT_00982078 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982078), iVar1 != 0)) {
    DAT_00982540 = 0x8ed5d3abc191f0c;
    DAT_00982538 = 0x36ec6f3bbd19bde6;
    DAT_00982550 = 0x6d1d643bbb19b6e6;
    DAT_00982548 = 0x3eec693b88188be7;
    DAT_00982560._0_3_ = 0x181fb7;
    DAT_00982558 = 0x6c830d5ad342ee85;
    ram0x0098256b = 0xc982e72cec603bb3;
    DAT_00982560._3_5_ = 0x38ec633b82;
    DAT_00982568._0_3_ = 0x19bfe6;
    DAT_00982500 = 0x3eec6d3b23f387e7;
    DAT_009824f8 = 0x7ed5e3ab119a8e7;
    DAT_00982510 = 0x6d1d663bb91987e7;
    DAT_00982508 = 0x3bec633bbb198be7;
    DAT_00982573 = 1;
    DAT_00982520 = 0x8ed5f3abe1981e7;
    DAT_00982518 = 0x7edfd53d372ef8f;
    DAT_00982530 = 0x3ed6e3b237cef8a;
    DAT_00982528 = 0x6d1d5f3a821885e7;
    __cxa_atexit(FUN_006733b4,&DAT_009824f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982078);
    return;
  }
  return;
}


/* ELF VA 0x005733b4 | FUN_006733b4 */

void FUN_006733b4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x73) = 0;
  *(undefined8 *)((long)param_1 + 0x6b) = 0;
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


/* ELF VA 0x005733d4 | FUN_006733d4 */

void FUN_006733d4(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  FUN_006733d4(*param_1);
  FUN_006733d4(param_1[1]);
  plVar2 = (long *)param_1[6];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
                    /* catch() { ... } // from try @ 006734e0 with catch @ 0067344c */
    free(param_1);
    return;
  }
  free(param_1);
  return;
}


/* ELF VA 0x0057345c | FUN_0067345c */

void FUN_0067345c(long *param_1)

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


/* ELF VA 0x005734b8 | FUN_006734b8 */

void FUN_006734b8(void)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 *puVar4;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_38;
  
                    /* try { // try from 006734d0 to 007734df has its CatchHandler @ 00673504 */
  uVar3 = FUN_006424dc();
  if ((uVar3 & 1) != 0) {
                    /* try { // try from 006734e0 to 0077352f has its CatchHandler @ 0067344c */
                    /* catch() { ... } // from try @ 006734d0 with catch @ 00673504 */
    local_60 = 0xaf8d74;
    uStack_58 = 0xaf9770;
    local_70 = 0xaecb00;
    uStack_68 = 0xaf9204;
    local_80 = 0xaec470;
    uStack_78 = 0xaec6c8;
    local_88 = 0xaec5e0;
    local_98 = 0x1910884;
    uStack_90 = 0x191065c;
    local_38 = 0xaf9328;
    local_a8 = 0x1910bf8;
    uStack_a0 = 0x19108e0;
    local_b0 = 0x18f47e8;
    local_c0 = 0x18f51e8;
    uStack_b8 = 0x18f4e58;
    local_c8 = 0x18f8fe0;
    uVar3 = FUN_006425ac(DAT_0095fff0 + 0xaf9328,8);
    if (((uVar3 & 1) == 0) || (*(undefined1 **)(DAT_0095fff0 + 0xaf9328) != &DAT_f9000bf5a9bd7bfd))
    {
      puVar4 = &local_38;
    }
    else {
      uVar3 = FUN_006425ac(DAT_0095fff0 + 0xaf9770,8);
      if (((uVar3 & 1) == 0) || (*(undefined1 **)(DAT_0095fff0 + 0xaf9770) != &DAT_f9000bf5a9bd7bfd)
         ) {
        puVar4 = &uStack_58;
      }
      else {
        uVar3 = FUN_006425ac(DAT_0095fff0 + 0xaf8d74,8);
        if (((uVar3 & 1) == 0) || (*(long *)(DAT_0095fff0 + 0xaf8d74) != -0x6ee67ef70fff4058)) {
          puVar4 = &local_60;
        }
        else {
          uVar3 = FUN_006425ac(DAT_0095fff0 + 0xaf9204,8);
          if (((uVar3 & 1) == 0) || (*(long *)(DAT_0095fff0 + 0xaf9204) != -0x6ee67ef72fff4058)) {
            puVar4 = &uStack_68;
          }
          else {
            uVar3 = FUN_006425ac(DAT_0095fff0 + 0xaecb00,8);
                    /* catch() { ... } // from try @ 006736cc with catch @ 00673640 */
            if (((uVar3 & 1) == 0) || (*(long *)(DAT_0095fff0 + 0xaecb00) != -0x29a0fc3fd6fbfbfe)) {
              puVar4 = &local_70;
            }
            else {
              uVar3 = FUN_006425ac(DAT_0095fff0 + 0xaec6c8,8);
              if (((uVar3 & 1) == 0) || (*(long *)(DAT_0095fff0 + 0xaec6c8) != -0x56feb00b56418403))
              {
                puVar4 = &uStack_78;
              }
              else {
                uVar3 = FUN_006425ac(DAT_0095fff0 + 0xaec470,8);
                if (((uVar3 & 1) == 0) ||
                   (*(long *)(DAT_0095fff0 + 0xaec470) != -0x56feb00b56418403)) {
                  puVar4 = &local_80;
                }
                else {
                    /* try { // try from 006736bc to 007736cb has its CatchHandler @ 006736f8 */
                  uVar3 = FUN_006425ac(DAT_0095fff0 + 0xaec5e0,8);
                    /* try { // try from 006736cc to 00773723 has its CatchHandler @ 00673640 */
                  if (((uVar3 & 1) == 0) ||
                     (*(long *)(DAT_0095fff0 + 0xaec5e0) != -0x56feb00b56418403)) {
                    puVar4 = &local_88;
                  }
                  else {
                    uVar3 = FUN_006425ac(DAT_0095fff0 + 0x191065c,8);
                    /* catch() { ... } // from try @ 006736bc with catch @ 006736f8 */
                    if (((uVar3 & 1) == 0) ||
                       (*(long *)(DAT_0095fff0 + 0x191065c) != -0x56fe84022efefc01)) {
                      puVar4 = &uStack_90;
                    }
                    else {
                      uVar3 = FUN_006425ac(DAT_0095fff0 + 0x1910884,8);
                      if (((uVar3 & 1) == 0) ||
                         (*(long *)(DAT_0095fff0 + 0x1910884) != -0x6efffc0256408403)) {
                        puVar4 = &local_98;
                      }
                      else {
                        uVar3 = FUN_006425ac(DAT_0095fff0 + 0x19108e0,8);
                        if (((uVar3 & 1) == 0) ||
                           (*(long *)(DAT_0095fff0 + 0x19108e0) != -0x6efffc0256408403)) {
                          puVar4 = &uStack_a0;
                        }
                        else {
                          uVar3 = FUN_006425ac(DAT_0095fff0 + 0x1910bf8,8);
                          if (((uVar3 & 1) == 0) ||
                             (*(long *)(DAT_0095fff0 + 0x1910bf8) != -0x56fe84022efebc01)) {
                            puVar4 = &local_a8;
                          }
                          else {
                            uVar3 = FUN_006425ac(DAT_0095fff0 + 0x18f47e8,8);
                            if (((uVar3 & 1) == 0) ||
                               (*(long *)(DAT_0095fff0 + 0x18f47e8) != -0x56fc84022efdbc01)) {
                              puVar4 = &local_b0;
                            }
                            else {
                              uVar3 = FUN_006425ac(DAT_0095fff0 + 0x18f4e58,8);
                              if (((uVar3 & 1) == 0) ||
                                 (*(long *)(DAT_0095fff0 + 0x18f4e58) != -0x56fe84022efe3c01)) {
                                puVar4 = &uStack_b8;
                              }
                              else {
                                uVar3 = FUN_006425ac(DAT_0095fff0 + 0x18f51e8,8);
                                if (((uVar3 & 1) == 0) ||
                                   (*(long *)(DAT_0095fff0 + 0x18f51e8) != 0x140000012a1f03e5)) {
                                  puVar4 = &local_c0;
                                }
                                else {
                                  uVar3 = FUN_006425ac(DAT_0095fff0 + 0x18f8fe0,8);
                                  if (((uVar3 & 1) != 0) &&
                                     (*(long *)(DAT_0095fff0 + 0x18f8fe0) == -0x56fe84022efefc01)) {
                    /* catch() { ... } // from try @ 0067393c with catch @ 006738a8 */
                                    FUN_00484a10(DAT_0095fff0 + 0xaf9328,FUN_00673b4c,&DAT_00982080)
                                    ;
                                    FUN_00484a10(DAT_0095fff0 + 0xaf9770,FUN_00673e30,&DAT_00982088)
                                    ;
                                    FUN_00484a10(DAT_0095fff0 + 0xaf8d74,FUN_00674de4,&DAT_00982090)
                                    ;
                                    FUN_00484a10(DAT_0095fff0 + 0xaf9204,FUN_00674f2c,&DAT_00982098)
                                    ;
                    /* try { // try from 0067392c to 0077393b has its CatchHandler @ 00673968 */
                                    FUN_00484a10(DAT_0095fff0 + 0xaec6c8,FUN_0067507c,&DAT_009820a0)
                                    ;
                    /* try { // try from 0067393c to 00773993 has its CatchHandler @ 006738a8 */
                                    FUN_00484a10(DAT_0095fff0 + 0xaec470,FUN_006750dc,&DAT_009820a8)
                                    ;
                                    FUN_00484a10(DAT_0095fff0 + 0xaec5e0,FUN_00675144,&DAT_009820b0)
                                    ;
                    /* catch() { ... } // from try @ 0067392c with catch @ 00673968 */
                                    FUN_00484a10(DAT_0095fff0 + 0x191065c,FUN_006751ac,&DAT_009820b8
                                                );
                                    if (DAT_00982080 == 0) {
                                      DAT_00981ff4 = 0;
                                      return;
                                    }
                                    if (DAT_00982088 == 0) {
                                      DAT_00981ff4 = 0;
                                      return;
                                    }
                                    if (DAT_00982090 == 0) {
                                      DAT_00981ff4 = 0;
                                      return;
                                    }
                                    if (DAT_00982098 == 0) {
                                      DAT_00981ff4 = 0;
                                      return;
                                    }
                                    if (DAT_009820a0 == 0) {
                                      DAT_00981ff4 = 0;
                                      return;
                                    }
                                    if (DAT_009820a8 == 0) {
                                      DAT_00981ff4 = 0;
                                      return;
                                    }
                                    if (DAT_009820b0 == 0) {
                                      DAT_00981ff4 = 0;
                                      return;
                                    }
                                    DAT_00981ff4 = DAT_009820b8 != 0;
                                    return;
                                  }
                                  puVar4 = &local_c8;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    if (((DAT_009820c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009820c8), iVar2 != 0)) {
      FUN_00675768();
      FUN_0067590c(&DAT_009821b5);
      DAT_009820c0 = &DAT_009821b5;
      FUN_00850a04(&DAT_009820c8);
    }
    puVar1 = DAT_009820c0;
    if (((DAT_009820e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009820e0), iVar2 != 0)) {
      FUN_00675950();
      FUN_00675b64(&DAT_009821e8);
      DAT_009820d8 = &DAT_009821e8;
      FUN_00850a04(&DAT_009820e0);
    }
    __android_log_print(6,puVar1,DAT_009820d8,*puVar4);
  }
  return;
}


/* ELF VA 0x00573b4c | FUN_00673b4c */

uint FUN_00673b4c(undefined8 param_1,uint param_2,undefined4 param_3,uint param_4)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  ulong local_70;
  long *local_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar8 = (ulong)param_2;
                    /* catch() { ... } // from try @ 00673c24 with catch @ 00673b94 */
  FUN_00828ec4(&DAT_0098220c);
  uVar2 = (*DAT_00982080)(param_1,uVar8,param_3,param_4);
  if (((((uVar2 & 1) == 0) || (0x30 < param_2)) || ((DAT_00981ff4 & 1) == 0)) ||
     (uVar3 = FUN_006424dc(), (uVar3 & 1) == 0)) goto LAB_00673d34;
  plVar10 = (long *)(&DAT_00982580)[uVar8 * 2];
  (&DAT_00982578)[uVar8 * 2] = 0;
  (&DAT_00982580)[uVar8 * 2] = 0;
  if ((plVar10 != (long *)0x0) && (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar10 + 1), lVar4 == 0)
     ) {
                    /* try { // try from 00673c14 to 00773c23 has its CatchHandler @ 00673c48 */
    (**(code **)(*plVar10 + 0x10))(plVar10);
    FUN_00825464(plVar10);
  }
                    /* try { // try from 00673c24 to 00773c73 has its CatchHandler @ 00673b94 */
  FUN_00675bb0(&local_70,param_4 & 0xff,param_3);
  uVar3 = local_70;
  if (local_70 != 0) {
    if (DAT_009821d8 == (undefined8 *)0x0) {
LAB_00673c80:
      puVar6 = &DAT_009821d8;
    }
    else {
                    /* catch() { ... } // from try @ 00673c14 with catch @ 00673c48 */
      puVar5 = &DAT_009821d8;
      puVar7 = DAT_009821d8;
      do {
        puVar6 = puVar7;
        if ((ulong)puVar7[4] < local_70) {
          puVar6 = puVar5;
          puVar7 = puVar7 + 1;
        }
        puVar7 = (undefined8 *)*puVar7;
        puVar5 = puVar6;
      } while (puVar7 != (undefined8 *)0x0);
      if (((undefined8 **)puVar6 == &DAT_009821d8) || (local_70 < (ulong)puVar6[4]))
      goto LAB_00673c80;
    }
    (*(code *)(DAT_0095fff0 + 0xaecb00))
              (DAT_0095fff0 + (ulong)(param_2 * 0x50 + 0x22ed608),*(undefined4 *)(puVar6 + 7),
               *(undefined4 *)(local_70 + 0x20));
    plVar10 = local_68;
    plVar9 = (long *)(&DAT_00982580)[uVar8 * 2];
    local_70 = 0;
    local_68 = (long *)0x0;
    (&DAT_00982578)[uVar8 * 2] = uVar3;
    (&DAT_00982580)[uVar8 * 2] = plVar10;
    if ((plVar9 != (long *)0x0) && (lVar4 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      FUN_00825464(plVar9);
    }
  }
  plVar10 = local_68;
  if ((local_68 != (long *)0x0) &&
     (lVar4 = FUN_0086d350(0xffffffffffffffff,local_68 + 1), lVar4 == 0)) {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    FUN_00825464(plVar10);
  }
LAB_00673d34:
  FUN_00828ef0(&DAT_0098220c);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 00673dfc with catch @ 00673d6c */
  return uVar2 & 1;
}


/* ELF VA 0x00573e30 | FUN_00673e30 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00673e30(undefined8 param_1)

{
  long lVar1;
  char *pcVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *******pppppppuVar7;
  undefined8 ******ppppppuVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  size_t sVar11;
  undefined8 *puVar12;
  undefined8 *******pppppppuVar13;
  undefined8 *puVar14;
  undefined8 *******pppppppuVar15;
  ulong uVar16;
  ulong uVar17;
  long *plVar18;
  void *pvVar19;
  undefined8 ******ppppppuVar20;
  undefined8 ******ppppppuVar21;
  undefined8 *puVar22;
  ulong local_a8;
  size_t local_a0;
  void *local_98;
  int local_8c;
  undefined8 *******local_88;
  undefined8 *******local_80;
  undefined8 *******local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  FUN_00828ec4(&DAT_0098220c);
  (*DAT_00982088)(param_1);
  if ((((DAT_00981ff4 & 1) != 0) && (uVar5 = FUN_006424dc(), (uVar5 & 1) != 0)) &&
     ((DAT_00982170 != 0 || (((DAT_00982180 != 0 || (DAT_00982190 != 0)) || (DAT_009821e0 != 0))))))
  {
    lVar6 = (*(code *)(DAT_0095fff0 + 0x1910884))();
    if (lVar6 == 0) {
      DAT_009823a0 = DAT_00982170 != 0;
    }
    else if ((DAT_009820f0 == 0) || (lVar6 == DAT_009820f0)) {
      if (DAT_009820f0 == 0) {
        DAT_009823a0 = DAT_00982170 != 0;
        DAT_009820f0 = lVar6;
      }
      if ((DAT_00981ff5 & 1) == 0) {
        lVar6 = DAT_00982170;
        if (DAT_00982180 != 0) {
          lVar6 = DAT_00982180;
        }
        if ((lVar6 != 0) &&
           ((ulong)*(uint *)(DAT_0095fff0 + 0x22ef654) !=
            *(long *)(lVar6 + 0x40) - *(long *)(lVar6 + 0x38) >> 2)) {
          uVar10 = FUN_00675d4c();
          FUN_002c318c(&local_80,uVar10);
          FUN_00671668(&local_80);
          goto LAB_00674104;
        }
        DAT_00981ff5 = 1;
      }
      if ((DAT_00981ff3 & 1) == 0) {
        local_78 = (undefined8 *******)0x0;
        local_70 = (void *)0x0;
        DAT_00981ff3 = 1;
        local_80 = &local_78;
                    /* catch() { ... } // from try @ 00674084 with catch @ 00673fec */
        FUN_006765ac(&local_80,&DAT_00982170);
        FUN_006765ac(&local_80,&DAT_00982180);
        FUN_006765ac(&local_80,&DAT_00982190);
        lVar6 = 0;
        do {
          ppppppuVar21 = *(undefined8 *******)((long)&DAT_00982578 + lVar6);
          pppppppuVar7 = &local_78;
          pppppppuVar15 = local_78;
          if (ppppppuVar21 != (undefined8 ******)0x0) {
            while (pppppppuVar13 = pppppppuVar7, pppppppuVar15 != (undefined8 *******)0x0) {
                    /* try { // try from 00674074 to 00774083 has its CatchHandler @ 006740b0 */
              while (pppppppuVar7 = pppppppuVar15, pppppppuVar7[4] <= ppppppuVar21) {
                    /* try { // try from 00674084 to 007740db has its CatchHandler @ 00673fec */
                if (ppppppuVar21 <= pppppppuVar7[4]) goto LAB_00674038;
                pppppppuVar15 = (undefined8 *******)pppppppuVar7[1];
                if ((undefined8 *******)pppppppuVar7[1] == (undefined8 *******)0x0) {
                  pppppppuVar13 = pppppppuVar7 + 1;
                  goto LAB_00674094;
                }
              }
              pppppppuVar15 = (undefined8 *******)*pppppppuVar7;
            }
LAB_00674094:
            ppppppuVar8 = (undefined8 ******)FUN_0086ab34(0x28);
            ppppppuVar8[4] = ppppppuVar21;
            *ppppppuVar8 = (undefined8 *****)0x0;
            ppppppuVar8[1] = (undefined8 *****)0x0;
            ppppppuVar8[2] = pppppppuVar7;
            *pppppppuVar13 = ppppppuVar8;
                    /* catch() { ... } // from try @ 00674074 with catch @ 006740b0 */
            if ((undefined8 *******)*local_80 != (undefined8 *******)0x0) {
              ppppppuVar8 = *pppppppuVar13;
              local_80 = (undefined8 *******)*local_80;
            }
            FUN_003232f4(local_78,ppppppuVar8);
            local_70 = (void *)((long)local_70 + 1);
          }
LAB_00674038:
          lVar6 = lVar6 + 0x10;
        } while (lVar6 != 0x310);
        puVar14 = DAT_009821d0;
        if ((undefined8 **)DAT_009821d0 != &DAT_009821d8) {
          do {
            if (local_78 != (undefined8 *******)0x0) {
              pppppppuVar7 = local_78;
LAB_00674184:
              if ((undefined8 ******)puVar14[4] < pppppppuVar7[4]) goto LAB_0067417c;
              if (pppppppuVar7[4] < (undefined8 ******)puVar14[4]) {
                pppppppuVar7 = pppppppuVar7 + 1;
                goto LAB_0067417c;
              }
              puVar9 = (undefined8 *)puVar14[1];
              if ((undefined8 *)puVar14[1] == (undefined8 *)0x0) {
                do {
                  puVar22 = (undefined8 *)puVar14[2];
                  bVar3 = (undefined8 *)*puVar22 != puVar14;
                  puVar14 = puVar22;
                } while (bVar3);
              }
              else {
                do {
                  puVar22 = puVar9;
                  puVar9 = (undefined8 *)*puVar22;
                } while ((undefined8 *)*puVar22 != (undefined8 *)0x0);
              }
              goto LAB_0067415c;
            }
LAB_006741c8:
            if (*(int *)(puVar14 + 7) == 0) {
LAB_00674238:
              puVar9 = (undefined8 *)puVar14[1];
              puVar12 = puVar14;
              if ((undefined8 *)puVar14[1] == (undefined8 *)0x0) {
                do {
                  puVar22 = (undefined8 *)puVar12[2];
                  bVar3 = (undefined8 *)*puVar22 != puVar12;
                  puVar12 = puVar22;
                } while (bVar3);
              }
              else {
                do {
                  puVar22 = puVar9;
                  puVar9 = (undefined8 *)*puVar22;
                } while ((undefined8 *)*puVar22 != (undefined8 *)0x0);
              }
              if (DAT_009821d0 == puVar14) {
                DAT_009821d0 = puVar22;
              }
              DAT_009821e0 = DAT_009821e0 + -1;
              FUN_0036f124(DAT_009821d8,puVar14);
              plVar18 = (long *)puVar14[6];
              if ((plVar18 != (long *)0x0) &&
                 (lVar6 = FUN_0086d350(0xffffffffffffffff,plVar18 + 1), lVar6 == 0)) {
                (**(code **)(*plVar18 + 0x10))(plVar18);
                FUN_00825464(plVar18);
              }
              free(puVar14);
            }
            else {
              (*(code *)(DAT_0095fff0 + 0x18f8fe0))();
              (*(code *)(DAT_0095fff0 + 0x18f4e58))(1,puVar14 + 7);
              iVar4 = (*(code *)(DAT_0095fff0 + 0x18f8fe0))();
              if (iVar4 == 0) goto LAB_00674238;
              DAT_00981ff3 = 0;
              puVar9 = (undefined8 *)puVar14[1];
              if ((undefined8 *)puVar14[1] == (undefined8 *)0x0) {
                do {
                  puVar22 = (undefined8 *)puVar14[2];
                  bVar3 = (undefined8 *)*puVar22 != puVar14;
                  puVar14 = puVar22;
                } while (bVar3);
              }
              else {
                do {
                  puVar22 = puVar9;
                  puVar9 = (undefined8 *)*puVar22;
                } while ((undefined8 *)*puVar22 != (undefined8 *)0x0);
              }
            }
LAB_0067415c:
            puVar14 = puVar22;
          } while ((undefined8 **)puVar22 != &DAT_009821d8);
        }
        FUN_006767c4(&local_80,local_78);
      }
                    /* catch() { ... } // from try @ 00674778 with catch @ 006747ac */
      if ((((DAT_009823a0 != '\0') || (DAT_00982360 == 0)) || (DAT_00982360 == 3)) ||
         (DAT_00981ff0 == '\x01')) {
        local_88 = &local_80;
        local_78 = (undefined8 *******)0x0;
        local_70 = (void *)0x0;
        local_80 = &local_78;
        FUN_00675e64(&local_88,&DAT_00982170);
        if (DAT_00982360 != 5) {
          FUN_00675e64(&local_88,&DAT_00982180);
          FUN_00675e64(&local_88,&DAT_00982190);
        }
        DAT_00982368 = (void *)0x0;
        DAT_00982370 = local_70;
        pvVar19 = (void *)0x0;
        if ((undefined8 ********)local_80 != &local_78) {
          uVar5 = 0;
          uVar16 = 0;
          pppppppuVar7 = local_80;
          do {
            ppppppuVar21 = pppppppuVar7[4];
            for (puVar14 = DAT_009821d8; puVar14 != (undefined8 *)0x0;
                puVar14 = (undefined8 *)*puVar14) {
              if ((undefined8 ******)puVar14[4] <= ppppppuVar21) {
                if (ppppppuVar21 <= (undefined8 ******)puVar14[4]) goto LAB_0067455c;
                puVar14 = puVar14 + 1;
              }
            }
            if (uVar5 < 2) {
              ppppppuVar8 = pppppppuVar7[5];
              uVar17 = (long)ppppppuVar8[2] - (long)ppppppuVar8[1];
              if ((uVar5 != 0) && ((uVar16 >> 0x15 != 0 || (0x200000 - uVar16 < uVar17)))) {
                uVar5 = 1;
                goto LAB_00674574;
              }
              if (ppppppuVar8[2] != ppppppuVar8[1]) {
                local_8c = 0;
                (*(code *)(DAT_0095fff0 + 0x18f8fe0))();
                    /* catch() { ... } // from try @ 0067448c with catch @ 00674404 */
                (*(code *)(DAT_0095fff0 + 0x18f47e8))(1,&local_8c);
                iVar4 = (*(code *)(DAT_0095fff0 + 0x18f8fe0))();
                if ((iVar4 == 0) && (local_8c != 0)) {
                  (*(code *)(DAT_0095fff0 + 0x18f51e8))
                            (local_8c,0x1101,pppppppuVar7[5][1],uVar17 & 0xffffffff,
                             *(undefined4 *)(pppppppuVar7[5] + 4));
                  iVar4 = (*(code *)(DAT_0095fff0 + 0x18f8fe0))();
                  if (iVar4 == 0) {
                    ppppppuVar21 = pppppppuVar7[5];
                    ppppppuVar8 = pppppppuVar7[6];
                    if (ppppppuVar8 != (undefined8 ******)0x0) {
                      FUN_0086d320(1,ppppppuVar8 + 1);
                    }
                    iVar4 = local_8c;
                    /* try { // try from 0067447c to 0077448b has its CatchHandler @ 006744b0 */
                    ppppppuVar20 = pppppppuVar7[4];
                    puVar14 = &DAT_009821d8;
                    puVar9 = DAT_009821d8;
                    while (puVar22 = puVar14, puVar9 != (undefined8 *)0x0) {
                      while (puVar22 = puVar9, (undefined8 ******)puVar22[4] <= ppppppuVar20) {
                    /* catch() { ... } // from try @ 0067447c with catch @ 006744b0 */
                        if (ppppppuVar20 <= (undefined8 ******)puVar22[4]) {
                    /* try { // try from 006746a0 to 007746af has its CatchHandler @ 006746d4 */
                    /* try { // try from 006746b0 to 007746ff has its CatchHandler @ 00674628 */
                          if ((ppppppuVar8 != (undefined8 ******)0x0) &&
                             (lVar6 = FUN_0086d350(0xffffffffffffffff,ppppppuVar8 + 1), lVar6 == 0))
                          {
                            (*(code *)(*ppppppuVar8)[2])(ppppppuVar8);
                    /* catch() { ... } // from try @ 006746a0 with catch @ 006746d4 */
                            FUN_00825464(ppppppuVar8);
                          }
                          goto LAB_00674538;
                        }
                        puVar9 = (undefined8 *)puVar22[1];
                        if ((undefined8 *)puVar22[1] == (undefined8 *)0x0) {
                          puVar14 = puVar22 + 1;
                          goto LAB_006744c0;
                        }
                      }
                      puVar14 = puVar22;
                      puVar9 = (undefined8 *)*puVar22;
                    }
LAB_006744c0:
                    puVar9 = (undefined8 *)FUN_0086ab34(0x40);
                    puVar9[4] = ppppppuVar20;
                    puVar9[5] = ppppppuVar21;
                    puVar9[6] = ppppppuVar8;
                    *(int *)(puVar9 + 7) = iVar4;
                    *puVar9 = 0;
                    puVar9[1] = 0;
                    puVar9[2] = puVar22;
                    *puVar14 = puVar9;
                    if ((undefined8 *)*DAT_009821d0 != (undefined8 *)0x0) {
                      puVar9 = (undefined8 *)*puVar14;
                      DAT_009821d0 = (undefined8 *)*DAT_009821d0;
                    }
                    FUN_003232f4(DAT_009821d8,puVar9);
                    DAT_009821e0 = DAT_009821e0 + 1;
LAB_00674538:
                    uVar5 = uVar5 + 1;
                    uVar16 = uVar17 + uVar16;
                    pvVar19 = DAT_00982368;
LAB_0067455c:
                    pppppppuVar15 = (undefined8 *******)pppppppuVar7[1];
                    DAT_00982368 = pvVar19;
                    goto joined_r0x00674564;
                  }
                  (*(code *)(DAT_0095fff0 + 0x18f4e58))(1,&local_8c);
                    /* try { // try from 00674b58 to 00774b67 has its CatchHandler @ 00674b8c */
                  if (((DAT_00982148 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00982148), iVar4 != 0)
                     ) {
                    FUN_00676b30();
                    /* try { // try from 00674b68 to 00774bb7 has its CatchHandler @ 00674ad8 */
                    if (DAT_00982273 != '\0') {
                      DAT_00982273 = '\0';
                    /* catch() { ... } // from try @ 00674b58 with catch @ 00674b8c */
                      DAT_00982272 = DAT_00982272 ^ 0x79;
                      _DAT_00982240 = _DAT_00982240 ^ 0x8db795733d7987fd;
                      uRam0000000000982248 = uRam0000000000982248 ^ 0x8db795733d7987fd;
                      _DAT_00982250 = _DAT_00982250 ^ 0x8db795733d7987fd;
                      uRam0000000000982258 = uRam0000000000982258 ^ 0x8db795733d7987fd;
                      DAT_00982270 = DAT_00982270 ^ 0xfd;
                      DAT_00982271 = DAT_00982271 ^ 0x87;
                    /* catch() { ... } // from try @ 00674c48 with catch @ 00674bb8 */
                      _DAT_00982260 = _DAT_00982260 ^ 0x8db795733d7987fd;
                      uRam0000000000982268 = uRam0000000000982268 ^ 0x8db795733d7987fd;
                    }
                    DAT_00982140 = &DAT_00982240;
                    FUN_00850a04(&DAT_00982148);
                  }
                  pcVar2 = DAT_00982140;
                  sVar11 = strlen(DAT_00982140);
                  if (0xffffffffffffffef < sVar11) {
                    if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                      FUN_002e4b14(&local_a8);
                    }
                    goto LAB_00674de0;
                  }
                  if (sVar11 < 0x17) {
                    /* catch() { ... } // from try @ 0067492c with catch @ 0067489c */
                    pvVar19 = (void *)((ulong)&local_a8 | 1);
                    local_a8 = CONCAT71(local_a8._1_7_,(char)((int)sVar11 << 1));
                    if (sVar11 != 0) goto LAB_00674924;
                  }
                  else {
                    uVar5 = (sVar11 | 0xf) + 1;
                    pvVar19 = (void *)FUN_0086ab34(uVar5);
                    local_a8 = uVar5 | 1;
                    /* try { // try from 0067491c to 0077492b has its CatchHandler @ 00674950 */
                    local_a0 = sVar11;
                    local_98 = pvVar19;
LAB_00674924:
                    /* try { // try from 0067492c to 0077497b has its CatchHandler @ 0067489c */
                    memmove(pvVar19,pcVar2,sVar11);
                  }
                  *(undefined1 *)((long)pvVar19 + sVar11) = 0;
                  FUN_00671668(&local_a8);
                }
                else {
                  if (local_8c != 0) {
                    (*(code *)(DAT_0095fff0 + 0x18f4e58))(1,&local_8c);
                  }
                  if (((DAT_00982130 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00982130), iVar4 != 0)
                     ) {
                    FUN_00676814();
                    if (DAT_00982301 != '\0') {
                    /* catch() { ... } // from try @ 00674b68 with catch @ 00674ad8 */
                      DAT_00982301 = '\0';
                      _DAT_009822c0 = _DAT_009822c0 ^ 0xcd49476d59cbbb6b;
                      uRam00000000009822c8 = uRam00000000009822c8 ^ 0xcd49476d59cbbb6b;
                      _DAT_009822d0 = _DAT_009822d0 ^ 0xcd49476d59cbbb6b;
                      uRam00000000009822d8 = uRam00000000009822d8 ^ 0xcd49476d59cbbb6b;
                      DAT_00982300 = DAT_00982300 ^ 0x6b;
                      _DAT_009822e0 = _DAT_009822e0 ^ 0xcd49476d59cbbb6b;
                      uRam00000000009822e8 = uRam00000000009822e8 ^ 0xcd49476d59cbbb6b;
                      _DAT_009822f0 = _DAT_009822f0 ^ 0xcd49476d59cbbb6b;
                      uRam00000000009822f8 = uRam00000000009822f8 ^ 0xcd49476d59cbbb6b;
                    }
                    DAT_00982128 = &DAT_009822c0;
                    FUN_00850a04(&DAT_00982130);
                  }
                  pcVar2 = DAT_00982128;
                  sVar11 = strlen(DAT_00982128);
                  if (0xffffffffffffffef < sVar11) {
                    if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
                      FUN_002e4b14(&local_a8);
                    }
                    goto LAB_00674de0;
                  }
                  if (sVar11 < 0x17) {
                    pvVar19 = (void *)((ulong)&local_a8 | 1);
                    local_a8 = CONCAT71(local_a8._1_7_,(char)((int)sVar11 << 1));
                    if (sVar11 != 0) goto LAB_006748d0;
                  }
                  else {
                    uVar5 = (sVar11 | 0xf) + 1;
                    pvVar19 = (void *)FUN_0086ab34(uVar5);
                    local_a8 = uVar5 | 1;
                    local_a0 = sVar11;
                    local_98 = pvVar19;
LAB_006748d0:
                    memmove(pvVar19,pcVar2,sVar11);
                  }
                  *(undefined1 *)((long)pvVar19 + sVar11) = 0;
                  FUN_00671668(&local_a8);
                }
                if ((local_a8 & 1) != 0) {
                  free(local_98);
                }
                goto LAB_00674950;
              }
              ppppppuVar20 = pppppppuVar7[6];
              if (ppppppuVar20 != (undefined8 ******)0x0) {
                FUN_0086d320(1,ppppppuVar20 + 1);
                ppppppuVar21 = pppppppuVar7[4];
              }
              puVar14 = DAT_009821d8;
              if (DAT_009821d8 == (undefined8 *)0x0) {
                puVar9 = &DAT_009821d8;
                puVar22 = puVar9;
              }
              else {
                do {
                  while (puVar9 = puVar14, ppppppuVar21 < (undefined8 ******)puVar9[4]) {
                    puVar14 = (undefined8 *)*puVar9;
                    puVar22 = puVar9;
                    if ((undefined8 *)*puVar9 == (undefined8 *)0x0) goto LAB_006745ec;
                  }
                  if (ppppppuVar21 <= (undefined8 ******)puVar9[4]) {
                    if ((ppppppuVar20 != (undefined8 ******)0x0) &&
                       (lVar6 = FUN_0086d350(0xffffffffffffffff,ppppppuVar20 + 1), lVar6 == 0)) {
                    /* catch() { ... } // from try @ 00674788 with catch @ 00674700 */
                      (*(code *)(*ppppppuVar20)[2])(ppppppuVar20);
                      FUN_00825464(ppppppuVar20);
                    }
                    goto LAB_00674650;
                  }
                  puVar14 = (undefined8 *)puVar9[1];
                } while ((undefined8 *)puVar9[1] != (undefined8 *)0x0);
                puVar22 = puVar9 + 1;
              }
LAB_006745ec:
              puVar14 = (undefined8 *)FUN_0086ab34(0x40);
              puVar14[4] = ppppppuVar21;
              puVar14[5] = ppppppuVar8;
              puVar14[6] = ppppppuVar20;
              *(undefined4 *)(puVar14 + 7) = 0;
              *puVar14 = 0;
              puVar14[1] = 0;
              puVar14[2] = puVar9;
              *puVar22 = puVar14;
              if ((undefined8 *)*DAT_009821d0 != (undefined8 *)0x0) {
                puVar14 = (undefined8 *)*puVar22;
                DAT_009821d0 = (undefined8 *)*DAT_009821d0;
              }
                    /* catch() { ... } // from try @ 006746b0 with catch @ 00674628 */
              FUN_003232f4(DAT_009821d8,puVar14);
              DAT_009821e0 = DAT_009821e0 + 1;
LAB_00674650:
              uVar5 = uVar5 + 1;
              pppppppuVar15 = (undefined8 *******)pppppppuVar7[1];
joined_r0x00674564:
              pvVar19 = (void *)((long)DAT_00982368 + 1);
              DAT_00982368 = pvVar19;
              if (pppppppuVar15 != (undefined8 *******)0x0) goto LAB_0067457c;
LAB_00674678:
              do {
                pppppppuVar13 = (undefined8 *******)pppppppuVar7[2];
                bVar3 = (undefined8 *******)*pppppppuVar13 != pppppppuVar7;
                pppppppuVar7 = pppppppuVar13;
              } while (bVar3);
            }
            else {
LAB_00674574:
              pppppppuVar15 = (undefined8 *******)pppppppuVar7[1];
              if ((undefined8 *******)pppppppuVar7[1] == (undefined8 *******)0x0) goto LAB_00674678;
LAB_0067457c:
              do {
                pppppppuVar13 = pppppppuVar15;
                pppppppuVar15 = (undefined8 *******)*pppppppuVar13;
              } while ((undefined8 *******)*pppppppuVar13 != (undefined8 *******)0x0);
            }
            pppppppuVar7 = pppppppuVar13;
          } while ((undefined8 ********)pppppppuVar13 != &local_78);
        }
        if ((pvVar19 == DAT_00982370) && (DAT_009823a0 = '\0', DAT_00982360 != 5)) {
          if (DAT_00981ff0 == '\x01') {
            FUN_00671a64(&DAT_00982170,&DAT_00982180);
                    /* try { // try from 00674778 to 00774787 has its CatchHandler @ 006747ac */
            _DAT_00981ff0 = 0x100;
            DAT_00982360 = 4;
                    /* try { // try from 00674788 to 007747d7 has its CatchHandler @ 00674700 */
            if (DAT_00981ff2 == '\0') {
              DAT_00982360 = 2;
            }
            if (DAT_00982170 == 0) {
              _DAT_00982378 = 0;
              uRam0000000000982380 = 0;
            }
            else {
              uRam0000000000982380 = *(undefined8 *)(DAT_00982170 + 0x58);
              _DAT_00982378 = *(undefined8 *)(DAT_00982170 + 0x50);
            }
          }
          else if (DAT_00982360 == 0) {
            DAT_00982360 = 1;
          }
        }
LAB_00674950:
                    /* catch() { ... } // from try @ 0067491c with catch @ 00674950 */
        FUN_00676ddc(&local_80,local_78);
      }
    }
    else {
      if (((DAT_00982100 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00982100), iVar4 != 0)) {
        FUN_00676138();
        if (DAT_00982475 != '\0') {
          DAT_00982408 = DAT_00982408 ^ 0x3d39cd1783f57d85;
          DAT_00982410 = DAT_00982410 ^ 0x3d39cd1783f57d85;
          DAT_00982470 = DAT_00982470 ^ 0x85;
          DAT_00982418 = DAT_00982418 ^ 0x3d39cd1783f57d85;
          DAT_00982420 = DAT_00982420 ^ 0x3d39cd1783f57d85;
          DAT_00982430 = DAT_00982430 ^ 0x3d39cd1783f57d85;
          DAT_00982428 = DAT_00982428 ^ 0x3d39cd1783f57d85;
          DAT_00982471 = DAT_00982471 ^ 0x7d;
          DAT_00982440 = DAT_00982440 ^ 0x3d39cd1783f57d85;
          DAT_00982438 = DAT_00982438 ^ 0x3d39cd1783f57d85;
          DAT_00982472 = DAT_00982472 ^ 0xf5;
          DAT_00982473 = DAT_00982473 ^ 0x83;
          DAT_00982448 = DAT_00982448 ^ 0x3d39cd1783f57d85;
          DAT_00982450 = DAT_00982450 ^ 0x3d39cd1783f57d85;
          DAT_00982475 = '\0';
          DAT_00982474 = DAT_00982474 ^ 0x17;
          DAT_00982458 = DAT_00982458 ^ 0x3d39cd1783f57d85;
          DAT_00982460 = DAT_00982460 ^ 0x3d39cd1783f57d85;
          DAT_00982468 = DAT_00982468 ^ 0x3d39cd1783f57d85;
        }
        DAT_009820f8 = (char *)&DAT_00982408;
        FUN_00850a04(&DAT_00982100);
      }
      pcVar2 = DAT_009820f8;
      pppppppuVar7 = (undefined8 *******)strlen(DAT_009820f8);
      if ((undefined8 *******)0xffffffffffffffef < pppppppuVar7) {
        if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_80);
        }
        goto LAB_00674de0;
      }
      if (pppppppuVar7 < (undefined8 *******)0x17) {
        pvVar19 = (void *)((ulong)&local_80 | 1);
        local_80 = (undefined8 *******)CONCAT71(local_80._1_7_,(char)((int)pppppppuVar7 << 1));
        if (pppppppuVar7 != (undefined8 *******)0x0) goto LAB_006740e8;
      }
      else {
        uVar5 = ((ulong)pppppppuVar7 | 0xf) + 1;
        pvVar19 = (void *)FUN_0086ab34(uVar5);
        local_80 = (undefined8 *******)(uVar5 | 1);
        local_78 = pppppppuVar7;
        local_70 = pvVar19;
LAB_006740e8:
        memmove(pvVar19,pcVar2,(size_t)pppppppuVar7);
      }
      *(undefined1 *)((long)pvVar19 + (long)pppppppuVar7) = 0;
      FUN_00671668(&local_80);
LAB_00674104:
      if (((ulong)local_80 & 1) != 0) {
        free(local_70);
      }
    }
  }
  FUN_00828ef0(&DAT_0098220c);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_00674de0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0067417c:
  pppppppuVar7 = (undefined8 *******)*pppppppuVar7;
  if (pppppppuVar7 == (undefined8 *******)0x0) goto LAB_006741c8;
  goto LAB_00674184;
}


/* ELF VA 0x00574de4 | FUN_00674de4 */

undefined4 FUN_00674de4(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  long lVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  long local_68;
  long *local_60;
  long local_58;
  
                    /* try { // try from 00674df0 to 00774dff has its CatchHandler @ 00674e24 */
                    /* try { // try from 00674e00 to 00774e4f has its CatchHandler @ 00674d78 */
  lVar1 = tpidr_el0;
  uVar2 = 0x981ff4;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00674df0 with catch @ 00674e24 */
  FUN_00828ec4(&DAT_0098220c);
  if (((DAT_00981ff4 & 1) != 0) && (uVar3 = FUN_006424dc(), (uVar3 & 1) != 0)) {
    FUN_00675bb0(&local_68,param_2,param_3);
    if (local_68 != 0) {
      uVar2 = *(undefined4 *)(local_68 + 0x20);
    }
    if ((local_60 != (long *)0x0) &&
       (lVar4 = FUN_0086d350(0xffffffffffffffff,local_60 + 1), lVar4 == 0)) {
      (**(code **)(*local_60 + 0x10))(local_60);
      FUN_00825464(local_60);
    }
    if (local_68 != 0) goto LAB_00674e9c;
  }
  uVar2 = (*DAT_00982090)(param_1,param_2,param_3);
LAB_00674e9c:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00828ef0(&DAT_0098220c);
  return uVar2;
}


/* ELF VA 0x00574f2c | FUN_00674f2c */

ulong FUN_00674f2c(undefined8 param_1,undefined4 param_2,undefined4 param_3)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  undefined1 *puVar4;
  long local_68;
  long *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  puVar4 = &DAT_00981ff4;
  local_58 = *(long *)(lVar1 + 0x28);
  FUN_00828ec4(&DAT_0098220c);
  if (((DAT_00981ff4 & 1) != 0) && (uVar2 = FUN_006424dc(), (uVar2 & 1) != 0)) {
    FUN_00675bb0(&local_68,param_2,param_3);
    if (local_68 != 0) {
                    /* catch() { ... } // from try @ 00675030 with catch @ 00674f9c */
      puVar4 = (undefined1 *)((ulong)(*(long *)(local_68 + 0x10) - *(long *)(local_68 + 8)) >> 1);
    }
    if ((local_60 != (long *)0x0) &&
       (lVar3 = FUN_0086d350(0xffffffffffffffff,local_60 + 1), lVar3 == 0)) {
                    /* try { // try from 00675030 to 0077507f has its CatchHandler @ 00674f9c */
      (**(code **)(*local_60 + 0x10))(local_60);
      FUN_00825464(local_60);
    }
    if (local_68 != 0) goto LAB_00674fec;
  }
  uVar2 = (*DAT_00982098)(param_1,param_2,param_3);
  puVar4 = (undefined1 *)(uVar2 & 0xffffffff);
LAB_00674fec:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00828ef0(&DAT_0098220c);
                    /* try { // try from 00675020 to 0077502f has its CatchHandler @ 00675054 */
  return (ulong)puVar4 & 0xffffffff;
}


/* ELF VA 0x0057507c | FUN_0067507c */

void FUN_0067507c(undefined8 param_1)

{
  FUN_00828ec4(&DAT_0098220c);
  (*DAT_009820a0)(param_1);
  FUN_00828ef0(&DAT_0098220c);
  return;
}


/* ELF VA 0x005750dc | FUN_006750dc */

void FUN_006750dc(undefined8 param_1)

{
  FUN_00828ec4(&DAT_0098220c);
  (*DAT_009820a8)(param_1);
  FUN_00676e6c(param_1);
  FUN_00828ef0(&DAT_0098220c);
  return;
}


/* ELF VA 0x00575144 | FUN_00675144 */

void FUN_00675144(undefined8 param_1)

{
  FUN_00828ec4(&DAT_0098220c);
  (*DAT_009820b0)(param_1);
  FUN_00676e6c(param_1);
  FUN_00828ef0(&DAT_0098220c);
  return;
}


/* ELF VA 0x005751ac | FUN_006751ac */

void FUN_006751ac(long param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  char *__src;
  undefined8 *puVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  size_t __n;
  undefined8 *puVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *__ptr;
  void *__dest;
  undefined8 uVar14;
  undefined8 uVar15;
  ulong local_380;
  size_t sStack_378;
  void *local_370;
  long local_70;
  
  lVar2 = tpidr_el0;
  local_70 = *(long *)(lVar2 + 0x28);
  FUN_00828ec4(&DAT_0098220c);
  if ((param_1 != 0) && (DAT_009820f0 == param_1)) {
    lVar8 = (*(code *)(DAT_0095fff0 + 0x19108e0))();
    cVar6 = (*(code *)(DAT_0095fff0 + 0x1910bf8))(param_1);
    if (cVar6 != '\0') {
      lVar10 = 0;
      lVar12 = 0x22ed608;
      do {
        lVar3 = DAT_0095fff0;
        if (*(long *)((long)&DAT_00982578 + lVar10) != 0) {
          (*DAT_009820a0)(lVar12 + DAT_0095fff0);
          FUN_00676e6c(lVar12 + lVar3);
        }
        lVar10 = lVar10 + 0x10;
        lVar12 = lVar12 + 0x50;
      } while (lVar10 != 0x310);
      __ptr = DAT_009821d0;
      if (DAT_009821d0 != &DAT_009821d8) {
        do {
          if (*(int *)(__ptr + 7) == 0) {
LAB_00675348:
                    /* try { // try from 00675350 to 007753a7 has its CatchHandler @ 006752c4 */
            puVar4 = (undefined8 *)__ptr[1];
            puVar9 = __ptr;
            if ((undefined8 *)__ptr[1] == (undefined8 *)0x0) {
              do {
                puVar13 = (undefined8 *)puVar9[2];
                bVar5 = (undefined8 *)*puVar13 != puVar9;
                puVar9 = puVar13;
              } while (bVar5);
            }
            else {
              do {
                puVar13 = puVar4;
                puVar4 = (undefined8 *)*puVar13;
              } while ((undefined8 *)*puVar13 != (undefined8 *)0x0);
            }
                    /* catch() { ... } // from try @ 00675340 with catch @ 0067537c */
            if (DAT_009821d0 == __ptr) {
              DAT_009821d0 = puVar13;
            }
            DAT_009821e0 = DAT_009821e0 + -1;
            FUN_0036f124(DAT_009821d8,__ptr);
            plVar11 = (long *)__ptr[6];
            if ((plVar11 != (long *)0x0) &&
               (lVar10 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1), lVar10 == 0)) {
              (**(code **)(*plVar11 + 0x10))(plVar11);
              FUN_00825464(plVar11);
            }
            free(__ptr);
          }
          else {
            (*(code *)(DAT_0095fff0 + 0x18f8fe0))();
            (*(code *)(DAT_0095fff0 + 0x18f4e58))(1,__ptr + 7);
            iVar7 = (*(code *)(DAT_0095fff0 + 0x18f8fe0))();
            if (iVar7 == 0) goto LAB_00675348;
            puVar4 = (undefined8 *)__ptr[1];
            if ((undefined8 *)__ptr[1] == (undefined8 *)0x0) {
              do {
                puVar13 = (undefined8 *)__ptr[2];
                bVar5 = (undefined8 *)*puVar13 != __ptr;
                __ptr = puVar13;
                    /* try { // try from 00675340 to 0077534f has its CatchHandler @ 0067537c */
              } while (bVar5);
            }
            else {
              do {
                puVar13 = puVar4;
                puVar4 = (undefined8 *)*puVar13;
              } while ((undefined8 *)*puVar13 != (undefined8 *)0x0);
            }
          }
          __ptr = puVar13;
        } while (puVar13 != &DAT_009821d8);
      }
      lVar12 = DAT_009821e0;
      lVar10 = 0;
      if (lVar8 != param_1) {
        lVar10 = lVar8;
      }
      (*(code *)(DAT_0095fff0 + 0x1910bf8))(lVar10);
      if (lVar12 == 0) {
        FUN_006733d4(DAT_009821d8);
        DAT_009821d0 = &DAT_009821d8;
        DAT_009821e0 = 0;
        DAT_009821d8 = 0;
        memset(&local_380,0,0x310);
        lVar8 = 0;
        do {
          uVar15 = *(undefined8 *)((long)&sStack_378 + lVar8);
          uVar14 = *(undefined8 *)((long)&local_380 + lVar8);
          plVar11 = *(long **)((long)&DAT_00982580 + lVar8);
          *(undefined8 *)((long)&local_380 + lVar8) = 0;
          *(undefined8 *)((long)&sStack_378 + lVar8) = 0;
          *(undefined8 *)((long)&DAT_00982580 + lVar8) = uVar15;
          *(undefined8 *)((long)&DAT_00982578 + lVar8) = uVar14;
          if ((plVar11 != (long *)0x0) &&
             (lVar10 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1), lVar10 == 0)) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            FUN_00825464(plVar11);
          }
          lVar8 = lVar8 + 0x10;
        } while (lVar8 != 0x310);
        lVar8 = 0x308;
        do {
          plVar11 = *(long **)((long)&local_380 + lVar8);
          if ((plVar11 != (long *)0x0) &&
             (lVar10 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1), lVar10 == 0)) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            FUN_00825464(plVar11);
          }
          lVar8 = lVar8 + -0x10;
        } while (lVar8 != -8);
        DAT_009820f0 = 0;
        DAT_00981ff5 = 0;
        DAT_009823a0 = DAT_00982170 != 0;
        if (DAT_00982360 == 1) {
          DAT_00982360 = 0;
        }
        DAT_00981ff3 = 0;
        DAT_00982368 = 0;
        DAT_00982000 = FUN_00823060();
        goto LAB_006755d4;
      }
    }
    DAT_009823a0 = 1;
    if (((DAT_00982160 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00982160), iVar7 != 0)) {
      FUN_00676f90();
      if (DAT_009824f0 != '\0') {
        DAT_009824f0 = '\0';
        DAT_00982478 = DAT_00982478 ^ 0x298b4d93cf65775b;
        DAT_00982480 = DAT_00982480 ^ 0x298b4d93cf65775b;
        DAT_00982488 = DAT_00982488 ^ 0x298b4d93cf65775b;
        DAT_00982490 = DAT_00982490 ^ 0x298b4d93cf65775b;
        DAT_009824a0 = DAT_009824a0 ^ 0x298b4d93cf65775b;
        DAT_00982498 = DAT_00982498 ^ 0x298b4d93cf65775b;
        DAT_009824b0 = DAT_009824b0 ^ 0x298b4d93cf65775b;
        DAT_009824a8 = DAT_009824a8 ^ 0x298b4d93cf65775b;
        DAT_009824b8 = DAT_009824b8 ^ 0x298b4d93cf65775b;
        DAT_009824c0 = DAT_009824c0 ^ 0x298b4d93cf65775b;
        DAT_009824c8 = DAT_009824c8 ^ 0x298b4d93cf65775b;
        DAT_009824d0 = DAT_009824d0 ^ 0x298b4d93cf65775b;
                    /* catch() { ... } // from try @ 00675740 with catch @ 006756b4 */
        DAT_009824d8 = DAT_009824d8 ^ 0x298b4d93cf65775b;
        DAT_009824e0 = DAT_009824e0 ^ 0x298b4d93cf65775b;
        DAT_009824e8 = DAT_009824e8 ^ 0x298b4d93cf65775b;
      }
      DAT_00982158 = (char *)&DAT_00982478;
      FUN_00850a04(&DAT_00982160);
    }
    __src = DAT_00982158;
    __n = strlen(DAT_00982158);
    if (0xffffffffffffffef < __n) {
      if (*(long *)(lVar2 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_380);
      }
      goto LAB_00675764;
    }
    if (__n < 0x17) {
      __dest = (void *)((ulong)&local_380 | 1);
      local_380 = CONCAT71(local_380._1_7_,(char)((int)__n << 1));
      if (__n != 0) goto LAB_00675470;
    }
    else {
      uVar1 = (__n | 0xf) + 1;
      __dest = (void *)FUN_0086ab34(uVar1);
      local_380 = uVar1 | 1;
      sStack_378 = __n;
      local_370 = __dest;
LAB_00675470:
      memmove(__dest,__src,__n);
    }
    *(undefined1 *)((long)__dest + __n) = 0;
    FUN_00671668(&local_380);
    if ((local_380 & 1) != 0) {
      free(local_370);
    }
  }
LAB_006755d4:
  (*DAT_009820b8)(param_1);
  FUN_00828ef0(&DAT_0098220c);
  if (*(long *)(lVar2 + 0x28) == local_70) {
    return;
  }
LAB_00675764:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00575768 | FUN_00675768 */

void FUN_00675768(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00675730 with catch @ 0067576c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x72ecf82ea4753433;
  local_40 = 0x74f2e932bc6b343a;
  local_30 = 0xef683235;
  if (((DAT_009820d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009820d0), iVar2 != 0)) {
    FUN_0067584c(&DAT_009821b5,&local_40);
    __cxa_atexit(FUN_006758fc,&DAT_009821b5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009820d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0057584c | FUN_0067584c */

void FUN_0067584c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x005758fc | FUN_006758fc */

void FUN_006758fc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0057590c | FUN_0067590c */

void FUN_0067590c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x27ada77def277b71;
    *param_1 = *param_1 ^ 0x27ada77def277b71;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xef277b71;
  }
  return;
}


/* ELF VA 0x00575950 | FUN_00675950 */

void FUN_00675950(void)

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
  uStack_48 = 0x55d8d31c81401202;
  local_50 = 0x7f9e938bd752e32;
  uStack_38 = 0x5d8887098e071312;
  uStack_40 = 0x53ccca0e864a5b14;
  local_30 = 0x7b09;
  if (((DAT_009820e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009820e8), iVar2 != 0)) {
    FUN_00675a30(&DAT_009821e8,&local_50);
    __cxa_atexit(FUN_00675b50,&DAT_009821e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009820e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00575a30 | FUN_00675a30 */

void FUN_00675a30(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00575b50 | FUN_00675b50 */

void FUN_00675b50(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00575b64 | FUN_00675b64 */

void FUN_00675b64(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x71;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x7b;
    param_1[1] = param_1[1] ^ 0x27ada77def277b71;
    *param_1 = *param_1 ^ 0x27ada77def277b71;
    param_1[3] = param_1[3] ^ 0x27ada77def277b71;
    param_1[2] = param_1[2] ^ 0x27ada77def277b71;
  }
  return;
}


/* ELF VA 0x00575bb0 | FUN_00675bb0 */

void FUN_00675bb0(ulong *param_1,uint param_2,uint param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  
  if ((DAT_00982170 == 0) || (DAT_009820f0 == 0)) goto LAB_00675d00;
  lVar3 = (*(code *)(DAT_0095fff0 + 0x1910884))();
                    /* catch() { ... } // from try @ 00675ca8 with catch @ 00675c18 */
  if ((lVar3 != DAT_009820f0) || (DAT_009823a0 != '\0')) goto LAB_00675d00;
  uVar6 = 0xffffffffffffffff;
  if ((param_2 < 0xd4) && (DAT_00982170 != 0)) {
    lVar3 = DAT_0095fff0 + (ulong)param_2 * 0x10;
    if ((*(char *)(lVar3 + 0x22ef660) == '\x02') && (*(long *)(lVar3 + 0x22ef668) != 0)) {
      uVar2 = *(uint *)(lVar3 + 0x22ef664);
      if (((ulong)uVar2 <
           (ulong)(*(long *)(DAT_00982170 + 0x40) - *(long *)(DAT_00982170 + 0x38) >> 2)) &&
         (param_3 < *(uint *)(*(long *)(DAT_00982170 + 0x38) + (ulong)uVar2 * 4))) {
        uVar6 = CONCAT44(uVar2,param_3);
        goto LAB_00675c8c;
      }
    }
    uVar6 = 0xffffffffffffffff;
  }
LAB_00675c8c:
  plVar4 = (long *)(DAT_00982170 + 0x10);
  plVar8 = (long *)*plVar4;
  plVar7 = plVar4;
  if (plVar8 != (long *)0x0) {
    do {
                    /* try { // try from 00675c98 to 00775ca7 has its CatchHandler @ 00675ccc */
      plVar1 = plVar8;
      if ((ulong)plVar8[4] < uVar6) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
                    /* try { // try from 00675ca8 to 00775cf7 has its CatchHandler @ 00675c18 */
      plVar8 = (long *)*plVar8;
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
                    /* catch() { ... } // from try @ 00675c98 with catch @ 00675ccc */
    if (((plVar1 != plVar4) && ((ulong)plVar1[4] <= uVar6)) && (DAT_009821d8 != (long *)0x0)) {
      uVar6 = plVar1[5];
      plVar8 = DAT_009821d8;
      do {
        if ((ulong)plVar8[4] <= uVar6) {
          if (uVar6 <= (ulong)plVar8[4]) {
            uVar5 = plVar1[6];
            *param_1 = uVar6;
            param_1[1] = uVar5;
            if (uVar5 != 0) {
              FUN_0086d320(1,uVar5 + 8);
            }
            return;
          }
          plVar8 = plVar8 + 1;
        }
        plVar8 = (long *)*plVar8;
      } while (plVar8 != (long *)0x0);
    }
  }
LAB_00675d00:
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x00575d4c | FUN_00675d4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00675d4c(void)

{
  int iVar1;
  
  if (((DAT_00982118 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982118), iVar1 != 0)) {
    FUN_006761f4();
    if (DAT_00982403 != '\0') {
      DAT_00982403 = '\0';
      _DAT_009823b0 = _DAT_009823b0 ^ 0x43573ddf47db73c7;
      uRam00000000009823b8 = uRam00000000009823b8 ^ 0x43573ddf47db73c7;
      _DAT_009823c0 = _DAT_009823c0 ^ 0x43573ddf47db73c7;
      uRam00000000009823c8 = uRam00000000009823c8 ^ 0x43573ddf47db73c7;
      DAT_00982400 = DAT_00982400 ^ 199;
      DAT_00982401 = DAT_00982401 ^ 0x73;
      DAT_00982402 = DAT_00982402 ^ 0xdb;
      _DAT_009823d0 = _DAT_009823d0 ^ 0x43573ddf47db73c7;
      uRam00000000009823d8 = uRam00000000009823d8 ^ 0x43573ddf47db73c7;
      _DAT_009823e0 = _DAT_009823e0 ^ 0x43573ddf47db73c7;
      uRam00000000009823e8 = uRam00000000009823e8 ^ 0x43573ddf47db73c7;
      _DAT_009823f0 = _DAT_009823f0 ^ 0x43573ddf47db73c7;
      uRam00000000009823f8 = uRam00000000009823f8 ^ 0x43573ddf47db73c7;
    }
    DAT_00982110 = &DAT_009823b0;
    FUN_00850a04(&DAT_00982118);
    return DAT_00982110;
  }
  return DAT_00982110;
}


/* ELF VA 0x00575e64 | FUN_00675e64 */

void FUN_00675e64(undefined8 *param_1,long *param_2)

{
  bool bVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  long lVar10;
  
  lVar4 = *param_2;
  if (lVar4 != 0) {
                    /* catch() { ... } // from try @ 00675f04 with catch @ 00675e74 */
    plVar7 = *(long **)(lVar4 + 8);
    if (plVar7 != (long *)(lVar4 + 0x10)) {
      do {
        plVar6 = (long *)*param_1;
        uVar8 = plVar7[5];
        plVar5 = (long *)plVar6[1];
        plVar3 = plVar6 + 1;
        while (plVar9 = plVar3, plVar5 != (long *)0x0) {
          while (plVar2 = plVar5, plVar3 = plVar2, (ulong)plVar2[4] <= uVar8) {
                    /* try { // try from 00675ef4 to 00775f03 has its CatchHandler @ 00675f28 */
            if (uVar8 <= (ulong)plVar2[4]) goto LAB_00675f58;
            plVar5 = (long *)plVar2[1];
            if ((long *)plVar2[1] == (long *)0x0) {
              plVar9 = plVar2 + 1;
              goto LAB_00675f04;
            }
          }
          plVar5 = (long *)*plVar2;
        }
LAB_00675f04:
                    /* try { // try from 00675f04 to 00775f53 has its CatchHandler @ 00675e74 */
        plVar2 = (long *)FUN_0086ab34(0x38);
        plVar2[5] = 0;
        plVar2[6] = 0;
        plVar2[4] = uVar8;
        *plVar2 = 0;
        plVar2[1] = 0;
        plVar2[2] = (long)plVar3;
                    /* catch() { ... } // from try @ 00675ef4 with catch @ 00675f28 */
        *plVar9 = (long)plVar2;
        plVar3 = plVar2;
        if (*(long *)*plVar6 != 0) {
          *plVar6 = *(long *)*plVar6;
          plVar3 = (long *)*plVar9;
        }
        FUN_003232f4(plVar6[1],plVar3);
        uVar8 = plVar7[5];
        plVar6[2] = plVar6[2] + 1;
LAB_00675f58:
        lVar10 = plVar7[6];
        if (lVar10 != 0) {
          FUN_0086d320(1,lVar10 + 8);
        }
        plVar3 = (long *)plVar2[6];
        plVar2[5] = uVar8;
        plVar2[6] = lVar10;
        if ((plVar3 == (long *)0x0) ||
           (lVar10 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar10 != 0)) {
          plVar3 = (long *)plVar7[1];
          if ((long *)plVar7[1] == (long *)0x0) goto LAB_00675fc0;
LAB_00675f90:
          do {
            plVar5 = plVar3;
            plVar3 = (long *)*plVar5;
          } while ((long *)*plVar5 != (long *)0x0);
        }
        else {
          (**(code **)(*plVar3 + 0x10))(plVar3);
          FUN_00825464(plVar3);
          plVar3 = (long *)plVar7[1];
          if ((long *)plVar7[1] != (long *)0x0) goto LAB_00675f90;
LAB_00675fc0:
          do {
            plVar5 = (long *)plVar7[2];
            bVar1 = (long *)*plVar5 != plVar7;
            plVar7 = plVar5;
          } while (bVar1);
        }
        plVar7 = plVar5;
      } while (plVar5 != (long *)(lVar4 + 0x10));
      lVar4 = *param_2;
    }
    plVar7 = *(long **)(lVar4 + 0x20);
    while (plVar7 != (long *)(lVar4 + 0x28)) {
      plVar6 = (long *)*param_1;
      uVar8 = plVar7[5];
      plVar5 = (long *)plVar6[1];
      plVar3 = plVar6 + 1;
      while (plVar9 = plVar3, plVar5 != (long *)0x0) {
        while (plVar2 = plVar5, plVar3 = plVar2, (ulong)plVar2[4] <= uVar8) {
          if (uVar8 <= (ulong)plVar2[4]) goto LAB_006760b8;
          plVar5 = (long *)plVar2[1];
          if ((long *)plVar2[1] == (long *)0x0) {
            plVar9 = plVar2 + 1;
            goto LAB_00676064;
          }
        }
        plVar5 = (long *)*plVar2;
      }
LAB_00676064:
      plVar2 = (long *)FUN_0086ab34(0x38);
      plVar2[5] = 0;
      plVar2[6] = 0;
      plVar2[4] = uVar8;
      *plVar2 = 0;
      plVar2[1] = 0;
      plVar2[2] = (long)plVar3;
      *plVar9 = (long)plVar2;
      plVar3 = plVar2;
      if (*(long *)*plVar6 != 0) {
        *plVar6 = *(long *)*plVar6;
        plVar3 = (long *)*plVar9;
      }
      FUN_003232f4(plVar6[1],plVar3);
                    /* try { // try from 006760ac to 007760bb has its CatchHandler @ 006760e8 */
      uVar8 = plVar7[5];
      plVar6[2] = plVar6[2] + 1;
LAB_006760b8:
      lVar10 = plVar7[6];
                    /* try { // try from 006760bc to 00776113 has its CatchHandler @ 00676030 */
      if (lVar10 != 0) {
        FUN_0086d320(1,lVar10 + 8);
      }
      plVar3 = (long *)plVar2[6];
      plVar2[5] = uVar8;
      plVar2[6] = lVar10;
      if ((plVar3 == (long *)0x0) ||
         (lVar10 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar10 != 0)) {
                    /* catch() { ... } // from try @ 006760ac with catch @ 006760e8 */
        plVar3 = (long *)plVar7[1];
        if ((long *)plVar7[1] == (long *)0x0) goto LAB_00676120;
LAB_006760f0:
        do {
          plVar7 = plVar3;
          plVar3 = (long *)*plVar7;
        } while (plVar3 != (long *)0x0);
      }
      else {
        (**(code **)(*plVar3 + 0x10))(plVar3);
        FUN_00825464(plVar3);
        plVar3 = (long *)plVar7[1];
        if ((long *)plVar7[1] != (long *)0x0) goto LAB_006760f0;
LAB_00676120:
        do {
          plVar3 = (long *)plVar7[2];
          bVar1 = (long *)*plVar3 != plVar7;
          plVar7 = plVar3;
        } while (bVar1);
      }
    }
  }
  return;
}


/* ELF VA 0x00576138 | FUN_00676138 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00676138(void)

{
  int iVar1;
  
  if (((DAT_00982108 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982108), iVar1 != 0)) {
    DAT_00982475 = 1;
    DAT_00982450 = 0xed8c1d9f5275ac30;
    DAT_00982448 = 0xed8b1da75342ada5;
    DAT_00982460._0_5_ = 0xc73625fd54;
    DAT_00982458 = 0x82e9ed98524dad38;
    ram0x0098246d = 0x173d25ce5588e944;
    DAT_00982460._5_3_ = 0xb6e879;
    DAT_00982468._0_5_ = 0xc60024c955;
    DAT_00982410 = 0xbee87dc7a3cfc555;
    DAT_00982408 = 0x87e94ec63125ea55;
    DAT_00982420 = 0x88e94fc63e25c355;
    DAT_00982418 = 0x87e973c73b25c955;
    DAT_00982430 = 0xed8c1dab5342ad3d;
    DAT_00982428 = 0xed194fc60224c755;
    DAT_00982440 = 0x8ae978c732255d0a;
    DAT_00982438 = 0xecb81cac534dad38;
    __cxa_atexit(FUN_006761d8,&DAT_00982408,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982108);
    return;
  }
  return;
}


/* ELF VA 0x005761d8 | FUN_006761d8 */

void FUN_006761d8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x65) = 0;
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


/* ELF VA 0x005761f4 | FUN_006761f4 */

void FUN_006761f4(void)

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
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x93d6ecfff20bce17;
  local_60 = 0x63e5ed619761a37a;
  uStack_48 = 0x63d5ec51966ba373;
  uStack_50 = 0x93e7ed609769a379;
  uStack_38 = 0x2353aa35fb2789;
  local_40 = 0x6056f8a04fbf216;
  uStack_31 = 0xdb16aa2a;
  uStack_78 = 0xf387bf0e67e1cb17;
  local_80 = 0xf987be0ef50be417;
  uStack_68 = 0x93e7ed6e97fbf816;
  uStack_70 = 0xc586850ffc0bc217;
  if (((DAT_00982120 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982120), iVar2 != 0)) {
    FUN_006762e8(&DAT_009823b0,&local_80);
    __cxa_atexit(FUN_00676590,&DAT_009823b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982120);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005762e8 | FUN_006762e8 */

void FUN_006762e8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x53] = 1;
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
                    /* try { // try from 00676360 to 0077636f has its CatchHandler @ 00676394 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 00676370 to 007763bf has its CatchHandler @ 006762e8 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 00676360 with catch @ 00676394 */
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
  return;
}


/* ELF VA 0x00576590 | FUN_00676590 */

void FUN_00676590(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x4f) = 0;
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


/* ELF VA 0x005765ac | FUN_006765ac */

void FUN_006765ac(long *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  undefined8 *puVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  
  lVar5 = *param_2;
  if (lVar5 != 0) {
    plVar7 = *(long **)(lVar5 + 8);
    if (plVar7 != (long *)(lVar5 + 0x10)) {
      plVar1 = param_1 + 1;
      do {
        uVar8 = plVar7[5];
        plVar2 = (long *)*plVar1;
        plVar6 = plVar1;
        plVar9 = plVar1;
        if ((long *)*plVar1 != (long *)0x0) {
          do {
            while (plVar6 = plVar2, uVar8 < (ulong)plVar6[4]) {
              plVar2 = (long *)*plVar6;
              plVar9 = plVar6;
              if ((long *)*plVar6 == (long *)0x0) goto LAB_00676648;
            }
            if (uVar8 <= (ulong)plVar6[4]) goto LAB_00676690;
            plVar2 = (long *)plVar6[1];
          } while ((long *)plVar6[1] != (long *)0x0);
          plVar9 = plVar6 + 1;
        }
LAB_00676648:
        puVar4 = (undefined8 *)FUN_0086ab34(0x28);
        puVar4[4] = uVar8;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = plVar6;
        *plVar9 = (long)puVar4;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar4 = (undefined8 *)*plVar9;
        }
        FUN_003232f4(param_1[1],puVar4);
        param_1[2] = param_1[2] + 1;
LAB_00676690:
        plVar2 = (long *)plVar7[1];
        plVar6 = plVar7;
        if ((long *)plVar7[1] == (long *)0x0) {
          do {
            plVar7 = (long *)plVar6[2];
            bVar3 = (long *)*plVar7 != plVar6;
            plVar6 = plVar7;
          } while (bVar3);
        }
        else {
          do {
            plVar7 = plVar2;
            plVar2 = (long *)*plVar7;
          } while ((long *)*plVar7 != (long *)0x0);
        }
      } while (plVar7 != (long *)(lVar5 + 0x10));
      lVar5 = *param_2;
    }
    plVar7 = *(long **)(lVar5 + 0x20);
    if (plVar7 != (long *)(lVar5 + 0x28)) {
      plVar1 = param_1 + 1;
      do {
                    /* catch() { ... } // from try @ 0067677c with catch @ 006766ec */
        uVar8 = plVar7[5];
        plVar2 = (long *)*plVar1;
        plVar6 = plVar1;
        plVar9 = plVar1;
        if ((long *)*plVar1 != (long *)0x0) {
          do {
            while (plVar6 = plVar2, uVar8 < (ulong)plVar6[4]) {
              plVar2 = (long *)*plVar6;
              plVar9 = plVar6;
              if ((long *)*plVar6 == (long *)0x0) goto LAB_00676730;
            }
            if (uVar8 <= (ulong)plVar6[4]) goto LAB_00676778;
            plVar2 = (long *)plVar6[1];
          } while ((long *)plVar6[1] != (long *)0x0);
          plVar9 = plVar6 + 1;
        }
LAB_00676730:
        puVar4 = (undefined8 *)FUN_0086ab34(0x28);
        puVar4[4] = uVar8;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = plVar6;
        *plVar9 = (long)puVar4;
        if (*(long *)*param_1 != 0) {
          *param_1 = *(long *)*param_1;
          puVar4 = (undefined8 *)*plVar9;
        }
        FUN_003232f4(param_1[1],puVar4);
                    /* try { // try from 0067676c to 0077677b has its CatchHandler @ 006767a0 */
        param_1[2] = param_1[2] + 1;
LAB_00676778:
                    /* try { // try from 0067677c to 007767cb has its CatchHandler @ 006766ec */
        plVar2 = (long *)plVar7[1];
        plVar6 = plVar7;
        if ((long *)plVar7[1] == (long *)0x0) {
          do {
            plVar7 = (long *)plVar6[2];
            bVar3 = (long *)*plVar7 != plVar6;
            plVar6 = plVar7;
                    /* catch() { ... } // from try @ 0067676c with catch @ 006767a0 */
          } while (bVar3);
        }
        else {
          do {
            plVar7 = plVar2;
            plVar2 = (long *)*plVar7;
          } while ((long *)*plVar7 != (long *)0x0);
        }
      } while (plVar7 != (long *)(lVar5 + 0x28));
    }
  }
  return;
}


/* ELF VA 0x005767c4 | FUN_006767c4 */

void FUN_006767c4(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_006767c4(param_1,*param_2);
    FUN_006767c4(param_1,param_2[1]);
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x00576814 | FUN_00676814 */

void FUN_00676814(void)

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
  uStack_68 = 0x7899fabd79f103bb;
  local_70 = 0x7799c4bceb1b2cbb;
  uStack_58 = 0xedc596ec88756bd0;
  uStack_60 = 0x1df997d989486a4b;
  local_30 = 0x6b;
  uStack_48 = 0x8269cbbcdb1a0bbb;
  local_50 = 0x7999f0bde71b3aba;
  uStack_38 = 0x4d98f2bddd1a38ba;
  uStack_40 = 0x7c996a2118a5de1b;
  if (((DAT_00982138 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982138), iVar2 != 0)) {
    FUN_00676900(&DAT_009822c0,&local_70);
    __cxa_atexit(FUN_00676b18,&DAT_009822c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982138);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00576900 | FUN_00676900 */

void FUN_00676900(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00576b18 | FUN_00676b18 */

void FUN_00676b18(undefined8 *param_1)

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


/* ELF VA 0x00576b30 | FUN_00676b30 */

void FUN_00676b30(void)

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
  uStack_58 = 0xe3d2e53c1d433f2d;
  local_60 = 0x376716a28fa9102d;
  uStack_48 = 0x5d0a45cdedc25747;
  uStack_50 = 0x5d3544cded59cbbc;
  uStack_38 = 0x6711a2bea8362d;
  local_40 = 0xa0fad6231dc25745;
  uStack_31 = 0x79072c38;
  if (((DAT_00982150 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982150), iVar2 != 0)) {
    FUN_00676c1c(&DAT_00982240,&local_60);
    __cxa_atexit(FUN_00676dc4,&DAT_00982240,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982150);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00576c1c | FUN_00676c1c */

void FUN_00676c1c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00576dc4 | FUN_00676dc4 */

void FUN_00676dc4(undefined8 *param_1)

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


/* ELF VA 0x00576ddc | FUN_00676ddc */

void FUN_00676ddc(undefined8 param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  FUN_00676ddc(param_1,*param_2);
  FUN_00676ddc(param_1,param_2[1]);
  plVar2 = (long *)param_2[6];
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    free(param_2);
    return;
  }
  free(param_2);
  return;
}


/* ELF VA 0x00576e6c | FUN_00676e6c */

void FUN_00676e6c(ulong param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long *plVar7;
  
  uVar4 = param_1 - (DAT_0095fff0 + 0x22ed608U);
  if ((DAT_0095fff0 + 0x22ed608U <= param_1 && param_1 < DAT_0095fff0 + 0x22ee558U) &&
     (uVar3 = uVar4 / 0x50, -1 < (int)uVar3 && uVar4 % 0x50 == 0)) {
    uVar3 = uVar3 & 0x7fffffff;
    uVar4 = (&DAT_00982578)[uVar3 * 2];
    if (uVar4 != 0) {
                    /* catch() { ... } // from try @ 00676f78 with catch @ 00676ee8 */
      if (DAT_009821d8 != (undefined8 *)0x0) {
        puVar5 = &DAT_009821d8;
        puVar6 = DAT_009821d8;
        do {
          puVar1 = puVar6;
          if ((ulong)puVar6[4] < uVar4) {
            puVar1 = puVar5;
            puVar6 = puVar6 + 1;
          }
          puVar6 = (undefined8 *)*puVar6;
          puVar5 = puVar1;
        } while (puVar6 != (undefined8 *)0x0);
        if ((((undefined8 **)puVar1 != &DAT_009821d8) && ((ulong)puVar1[4] <= uVar4)) &&
           (*(int *)(param_1 + 0x24) == *(int *)(puVar1 + 7))) {
          *(undefined4 *)(param_1 + 0x24) = 0;
        }
      }
      plVar7 = (long *)(&DAT_00982580)[uVar3 * 2];
      (&DAT_00982578)[uVar3 * 2] = 0;
      (&DAT_00982580)[uVar3 * 2] = 0;
      if ((plVar7 != (long *)0x0) &&
         (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar7 + 1), lVar2 == 0)) {
                    /* try { // try from 00676f68 to 00776f77 has its CatchHandler @ 00676f9c */
        (**(code **)(*plVar7 + 0x10))(plVar7);
        FUN_00825464(plVar7);
      }
                    /* try { // try from 00676f78 to 00776fc7 has its CatchHandler @ 00676ee8 */
      DAT_00981ff3 = 0;
    }
  }
  return;
}


/* ELF VA 0x00576f90 | FUN_00676f90 */

void FUN_00676f90(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00676f68 with catch @ 00676f9c */
  if (((DAT_00982168 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982168), iVar1 != 0)) {
    DAT_009824f0 = 1;
    DAT_009824e0 = 0xf93e9d111ed8a7e5;
    DAT_009824d8 = 0xf9319d2d1fdda7ef;
    DAT_009824c0 = 0x995bc5424fb4c28b;
    DAT_009824b8 = 0x9b5bfd4378b557d0;
    DAT_009824d0 = 0xf9089c231f45c98b;
    DAT_009824c8 = 0x9a5bf34373b5c28b;
    DAT_009824e8 = 0x293b9d111ee4a6e1;
    DAT_00982480 = 0x9c5bf043ef5fcf8b;
    DAT_00982478 = 0x935bce427db5e08b;
    DAT_00982490 = 0x9079c121edba7e0;
    DAT_00982488 = 0xf93b9d271fe6a67b;
    DAT_009824a0 = 0x915bf94371b5c68b;
    DAT_00982498 = 0x975bff434eb4c98b;
    DAT_009824b0 = 0xf80b9c261fe1a6d8;
    DAT_009824a8 = 0xf83a9db343b4f58a;
    __cxa_atexit(FUN_00677038,&DAT_00982478,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982168);
    return;
  }
  return;
}


/* ELF VA 0x00577038 | FUN_00677038 */

void FUN_00677038(undefined8 *param_1)

{
  param_1[0xe] = 0;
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


/* ELF VA 0x00577058 | _INIT_61 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_61(void)

{
  FUN_00828ddc(&DAT_0098220c);
  __cxa_atexit(FUN_00828ea4,&DAT_0098220c,&PTR_LOOP_008764b0);
  DAT_00982358 = 0;
  DAT_00982360 = 1;
  DAT_00982370 = 0;
  DAT_00982368 = 0;
  uRam0000000000982380 = 0;
  _DAT_00982378 = 0;
  DAT_00982390._0_1_ = 0;
  _DAT_00982388 = 0;
  ram0x00982399 = 0;
  DAT_00982390._1_7_ = 0;
  DAT_00982398._0_1_ = 0;
  __cxa_atexit(FUN_00670524,&DAT_00982358,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005f5f44,&DAT_00982170,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005f5f44,&DAT_00982180,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_005f5f44,&DAT_00982190,&PTR_LOOP_008764b0);
  DAT_009821d8 = 0;
  DAT_009821d0 = &DAT_009821d8;
  DAT_009821e0 = 0;
  __cxa_atexit(FUN_0067053c,&DAT_009821d0,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_00670548,&DAT_00982578,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x00577148 | FUN_00677148 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00677148(undefined8 *param_1,byte *param_2,long param_3)

{
  long *plVar1;
  long *****ppppplVar2;
  long *****ppppplVar3;
  long *****__n;
  byte *pbVar4;
  ulong *puVar5;
  char cVar6;
  undefined1 uVar7;
  long lVar8;
  long *****__s2;
  void *pvVar9;
  char *pcVar10;
  bool bVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  ulong uVar16;
  ulong *puVar17;
  byte *pbVar18;
  void *pvVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  undefined8 *puVar22;
  long extraout_x1;
  char *pcVar23;
  ulong *puVar24;
  undefined8 *puVar25;
  long lVar26;
  long *******ppppppplVar27;
  byte *pbVar28;
  long *******ppppppplVar29;
  byte *pbVar30;
  long *plVar31;
  long *******ppppppplVar32;
  undefined8 *puVar33;
  long *plVar34;
  undefined8 *puVar35;
  long *plVar36;
  long *local_250;
  long *plStack_248;
  void *local_240;
  long local_238;
  long *local_230;
  long *plStack_228;
  long local_218;
  undefined8 *local_210;
  undefined8 *puStack_208;
  char *local_200;
  char *pcStack_1f8;
  void *local_1f0;
  long *local_1e8;
  long local_1e0;
  long lStack_1d8;
  long *local_1d0;
  long local_1c8;
  long local_1c0;
  void *local_1b8;
  void *pvStack_1b0;
  undefined8 local_1a8;
  char **local_1a0;
  char *local_198;
  void *local_190;
  undefined8 local_188;
  ulong local_170;
  ulong uStack_168;
  void *local_160;
  ulong local_150;
  ulong uStack_148;
  void *local_140;
  long *******local_138;
  long *******local_130;
  long local_128;
  ulong local_120;
  ulong uStack_118;
  void *local_110;
  byte local_108 [16];
  void *local_f8;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  long local_a8;
  long local_a0 [4];
  long *local_80;
  long local_70;
  
  lVar8 = tpidr_el0;
  local_70 = *(long *)(lVar8 + 0x28);
  if ((DAT_00982998 & 1) == 0) goto LAB_00678330;
LAB_00677194:
  if (((DAT_009829a0 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_009829a0), iVar14 != 0)) {
    DAT_00983280 = 0;
    DAT_00983278 = 0;
    DAT_00983270 = &DAT_00983278;
    __cxa_atexit(FUN_003225b8,&DAT_00983270,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009829a0);
  }
  puVar17 = *(ulong **)(param_3 + 8);
  puVar5 = *(ulong **)(param_3 + 0x10);
  local_b0 = 0;
  local_a8 = 0;
  local_b8 = &local_b0;
  if (puVar17 != puVar5) {
    do {
      if ((*puVar17 & 1) == 0) {
        local_c0 = (void *)puVar17[2];
        uStack_c8 = puVar17[1];
        local_d0 = *puVar17;
      }
      else {
        FUN_002f188c(&local_d0,puVar17[2],puVar17[1]);
      }
      FUN_00678a4c(&local_200,&local_d0,1);
      if ((local_d0 & 1) != 0) {
        free(local_c0);
      }
      pcVar23 = (char *)((ulong)local_200 >> 1 & 0x7f);
      if (((ulong)local_200 & 1) != 0) {
        pcVar23 = pcStack_1f8;
      }
      if (pcVar23 != (char *)0x0) {
        local_1a0 = &local_200;
        lVar15 = FUN_0066b198(&local_b8,&local_200,&DAT_0017b004,&local_1a0,local_108);
        if (*(long *)(lVar15 + 0x38) != 0) {
          if ((*puVar17 & 1) == 0) {
            local_e0 = (void *)puVar17[2];
            uStack_e8 = puVar17[1];
            local_f0 = *puVar17;
          }
          else {
            FUN_002f188c(&local_f0,puVar17[2],puVar17[1]);
          }
          FUN_007274b0(&local_1a0,&local_f0,0);
          uVar12 = FUN_00678f04(&local_1a0);
          puVar24 = *(ulong **)(lVar15 + 0x38);
          if ((*puVar24 & 1) == 0) {
            local_110 = (void *)puVar24[2];
            uStack_118 = puVar24[1];
            local_120 = *puVar24;
          }
          else {
                    /* catch() { ... } // from try @ 0067735c with catch @ 006772cc */
            FUN_002f188c(&local_120,puVar24[2],puVar24[1]);
          }
          FUN_007274b0(local_108,&local_120,0);
          uVar13 = FUN_00678f04(local_108);
          if ((local_108[0] & 1) != 0) {
            free(local_f8);
          }
          if ((local_120 & 1) != 0) {
            free(local_110);
                    /* try { // try from 0067734c to 0077735b has its CatchHandler @ 00677380 */
          }
          if (((ulong)local_1a0 & 1) != 0) {
            free(local_190);
                    /* try { // try from 0067735c to 007773ab has its CatchHandler @ 006772cc */
          }
          if ((local_f0 & 1) != 0) {
            free(local_e0);
          }
          if (uVar12 <= uVar13) goto LAB_00677320;
        }
        *(ulong **)(lVar15 + 0x38) = puVar17;
      }
LAB_00677320:
      if (((ulong)local_200 & 1) != 0) {
        free(local_1f0);
      }
      puVar17 = puVar17 + 10;
    } while (puVar17 != puVar5);
  }
  uVar16 = *(ulong *)(param_2 + 8);
  pbVar18 = *(byte **)(param_2 + 0x10);
                    /* catch() { ... } // from try @ 0067734c with catch @ 00677380 */
  local_200 = (char *)0x0;
  pcStack_1f8 = (char *)0x0;
  local_1f0 = (void *)0x0;
  if ((*param_2 & 1) == 0) {
    pbVar18 = param_2 + 1;
    uVar16 = (ulong)(*param_2 >> 1);
  }
  FUN_00414fb0(&local_200,pbVar18,pbVar18 + uVar16);
  if (((DAT_00982a60 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00982a60), iVar14 != 0)) {
    FUN_0067e8cc();
    FUN_0067eaec(&DAT_00983392);
    DAT_00982a58 = &DAT_00983392;
    FUN_00850a04(&DAT_00982a60);
  }
  local_198 = (char *)0x0;
  local_190 = (void *)0x0;
  local_1a0 = (char **)0x0;
  pcVar23 = DAT_00982a58 + -1;
  do {
    pcVar23 = pcVar23 + 1;
  } while (*pcVar23 != '\0');
  FUN_00414fb0(&local_1a0);
  FUN_00633124(local_108,&local_200,&local_1a0);
  if (((ulong)local_1a0 & 1) != 0) {
    free(local_190);
  }
  if (((ulong)local_200 & 1) != 0) {
    free(local_1f0);
  }
  FUN_00850688(&local_200,local_108,0);
  if ((byte)local_200 != '\x01') goto LAB_00677774;
  FUN_00679444(&local_138,local_108,0x200000,0);
  local_80 = (long *)0x0;
  FUN_006622f0(&local_250,&local_138,local_a0,1,0);
  if (local_80 == local_a0) {
    lVar15 = 4;
    plVar34 = local_a0;
LAB_0067747c:
    (**(code **)(*plVar34 + lVar15 * 8))();
  }
  else if (local_80 != (long *)0x0) {
    lVar15 = 5;
    plVar34 = local_80;
    goto LAB_0067747c;
  }
  if (((DAT_00982ac0 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00982ac0), iVar14 != 0)) {
    FUN_0067f928();
    DAT_00982ab8 = FUN_0067f9b8(&DAT_00982970);
    FUN_00850a04(&DAT_00982ac0);
  }
  uVar21 = DAT_00982ab8;
  if ((char)local_250 != '\x01') goto LAB_00677754;
  plVar31 = plStack_248 + 1;
  plVar34 = (long *)*plVar31;
  plVar36 = plVar31;
  if (plVar34 != (long *)0x0) {
    do {
      uVar16 = FUN_008260e8(plVar34 + 4,uVar21);
      plVar1 = plVar34;
      if ((uVar16 & 0x80000000) != 0) {
        plVar1 = plVar36;
        plVar34 = plVar34 + 1;
      }
      plVar34 = (long *)*plVar34;
      plVar36 = plVar1;
    } while (plVar34 != (long *)0x0);
    if ((plVar1 != plVar31) && (iVar14 = FUN_008260e8(plVar1 + 4,uVar21), iVar14 < 1)) {
      plVar31 = plVar1;
    }
  }
  if (plVar31 == plStack_248 + 1) goto LAB_00677754;
  if ((DAT_00982ad8 & 1) == 0) goto LAB_00678470;
LAB_0067751c:
  local_1a0 = DAT_00982ad0;
  local_200 = (char *)FUN_00532604(&local_250,&local_1a0);
  pcStack_1f8 = (char *)0x0;
  local_1f0 = (void *)0x0;
  local_1e8 = (long *)0x8000000000000000;
  cVar6 = *local_200;
  if (cVar6 == '\0') {
    local_1e8 = (long *)0x1;
  }
  else if (cVar6 == '\x02') {
    local_1f0 = (void *)**(long **)(local_200 + 8);
  }
  else if (cVar6 == '\x01') {
    pcStack_1f8 = (char *)**(long **)(local_200 + 8);
  }
  else {
    local_1e8 = (long *)0x0;
  }
  while( true ) {
    if (((DAT_00982af0 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00982af0), iVar14 != 0)) {
      FUN_0067faa8();
                    /* catch() { ... } // from try @ 006776fc with catch @ 00677738 */
      DAT_00982ae8 = (undefined8 *)FUN_0067f9b8(&DAT_00982980);
      FUN_00850a04(&DAT_00982af0);
    }
    local_210 = DAT_00982ae8;
    local_1a0 = (char **)FUN_00532604(&local_250,&local_210);
    local_198 = (char *)0x0;
    local_190 = (void *)0x0;
    local_188 = 0x8000000000000000;
    if (*(char *)local_1a0 == '\x02') {
      local_190 = *(void **)(local_1a0[1] + 8);
    }
    else if (*(char *)local_1a0 == '\x01') {
      local_198 = local_1a0[1] + 8;
    }
    else {
      local_188 = 1;
    }
    uVar16 = FUN_003725ac(&local_200,&local_1a0);
    if ((uVar16 & 1) != 0) break;
    puVar17 = (ulong *)FUN_0052198c(&local_200);
    if ((*puVar17 & 1) == 0) {
      local_140 = (void *)puVar17[2];
      uStack_148 = puVar17[1];
      local_150 = *puVar17;
    }
    else {
      FUN_002f188c(&local_150,puVar17[2],puVar17[1]);
    }
    FUN_00678a4c(&local_1a0,&local_150,1);
    if ((local_150 & 1) != 0) {
                    /* catch() { ... } // from try @ 0067770c with catch @ 00677680 */
      free(local_140);
    }
    pcVar23 = (char *)(ulong)((byte)local_1a0 >> 1);
    if (((ulong)local_1a0 & 1) != 0) {
      pcVar23 = local_198;
    }
    if (pcVar23 != (char *)0x0) {
      FUN_003a9e80(&DAT_00983270,&local_1a0,&local_1a0);
    }
    if (((byte)local_1a0 & 1) != 0) {
      free(local_190);
    }
    if (*local_200 == '\x02') {
      local_1f0 = (void *)((long)local_1f0 + 0x10);
    }
    else if (*local_200 == '\x01') {
      pcVar23 = pcStack_1f8;
      pcVar10 = *(char **)(pcStack_1f8 + 8);
      if (*(char **)(pcStack_1f8 + 8) == (char *)0x0) {
        do {
          pcStack_1f8 = *(char **)(pcVar23 + 0x10);
                    /* try { // try from 006776fc to 0077770b has its CatchHandler @ 00677738 */
          bVar11 = *(char **)pcStack_1f8 != pcVar23;
          pcVar23 = pcStack_1f8;
        } while (bVar11);
      }
      else {
        do {
          pcStack_1f8 = pcVar10;
          pcVar10 = *(char **)pcStack_1f8;
        } while (*(char **)pcStack_1f8 != (char *)0x0);
      }
    }
    else {
      local_1e8 = (long *)((long)local_1e8 + 1);
    }
  }
LAB_00677754:
  FUN_00366678(&plStack_248,(ulong)local_250 & 0xff);
  if (local_138 != (long *******)0x0) {
    local_130 = local_138;
    free(local_138);
  }
LAB_00677774:
  local_130 = (long *******)0x0;
  local_128 = 0;
  puVar20 = DAT_00983270;
  local_138 = (long *******)&local_130;
  if (DAT_00983270 != &DAT_00983278) {
    do {
      FUN_00322d64(&local_138,&local_130,puVar20 + 4,puVar20 + 4);
      puVar22 = (undefined8 *)puVar20[1];
      if ((undefined8 *)puVar20[1] == (undefined8 *)0x0) {
        do {
          puVar25 = (undefined8 *)puVar20[2];
          bVar11 = (undefined8 *)*puVar25 != puVar20;
          puVar20 = puVar25;
        } while (bVar11);
      }
      else {
        do {
          puVar25 = puVar22;
          puVar22 = (undefined8 *)*puVar25;
        } while ((undefined8 *)*puVar25 != (undefined8 *)0x0);
      }
      puVar20 = puVar25;
    } while (puVar25 != &DAT_00983278);
  }
  puVar20 = local_b8;
  if (*(char *)(param_3 + 0xd0) == '\0') {
    while (puVar20 != &local_b0) {
      FUN_003a9e80(&local_138,puVar20 + 4,puVar20 + 4);
      puVar22 = (undefined8 *)puVar20[1];
      puVar25 = puVar20;
      if ((undefined8 *)puVar20[1] == (undefined8 *)0x0) {
        do {
          puVar20 = (undefined8 *)puVar25[2];
          bVar11 = (undefined8 *)*puVar20 != puVar25;
          puVar25 = puVar20;
        } while (bVar11);
      }
      else {
        do {
          puVar20 = puVar22;
          puVar22 = (undefined8 *)*puVar20;
        } while ((undefined8 *)*puVar20 != (undefined8 *)0x0);
      }
    }
  }
  else {
    FUN_003234a8(&local_138,local_130);
    puVar17 = *(ulong **)(param_3 + 0xf0);
    puVar5 = *(ulong **)(param_3 + 0xf8);
    local_130 = (long *******)0x0;
    local_128 = 0;
    local_138 = (long *******)&local_130;
    for (; ppppppplVar32 = local_130, puVar20 = local_b8, puVar17 != puVar5; puVar17 = puVar17 + 3)
    {
      if ((*puVar17 & 1) == 0) {
        local_160 = (void *)puVar17[2];
        uStack_168 = puVar17[1];
        local_170 = *puVar17;
      }
      else {
        FUN_002f188c(&local_170,puVar17[2],puVar17[1]);
      }
      FUN_00678a4c(&local_200,&local_170,1);
      if ((local_170 & 1) != 0) {
        free(local_160);
      }
      pcVar23 = (char *)(ulong)((byte)local_200 >> 1);
      if (((ulong)local_200 & 1) != 0) {
        pcVar23 = pcStack_1f8;
      }
      if (pcVar23 != (char *)0x0) {
        FUN_003a9e80(&local_138,&local_200,&local_200);
      }
      if (((byte)local_200 & 1) != 0) {
        free(local_1f0);
      }
    }
    while (local_130 = ppppppplVar32, puVar20 != &local_b0) {
      if (ppppppplVar32 == (long *******)0x0) {
LAB_006779b4:
        puVar22 = (undefined8 *)puVar20[1];
        puVar25 = puVar20;
        if ((undefined8 *)puVar20[1] == (undefined8 *)0x0) {
          do {
            puVar33 = (undefined8 *)puVar25[2];
            bVar11 = (undefined8 *)*puVar33 != puVar25;
            puVar25 = puVar33;
          } while (bVar11);
        }
        else {
          do {
            puVar33 = puVar22;
            puVar22 = (undefined8 *)*puVar33;
          } while ((undefined8 *)*puVar33 != (undefined8 *)0x0);
        }
        if (local_b8 == puVar20) {
          local_b8 = puVar33;
        }
        local_a8 = local_a8 + -1;
        FUN_0036f124(local_b0,puVar20);
        if ((*(byte *)(puVar20 + 4) & 1) != 0) {
          free((void *)puVar20[6]);
        }
        free(puVar20);
        ppppppplVar32 = local_130;
        puVar20 = puVar33;
      }
      else {
        pvVar19 = (void *)((long)puVar20 + 0x21);
        ppppplVar2 = (long *****)(ulong)(*(byte *)(puVar20 + 4) >> 1);
        if ((*(byte *)(puVar20 + 4) & 1) != 0) {
          pvVar19 = (void *)puVar20[6];
          ppppplVar2 = (long *****)puVar20[5];
        }
LAB_0067790c:
        ppppplVar3 = (long *****)(ulong)(*(byte *)(ppppppplVar32 + 4) >> 1);
        __s2 = (long *****)((long)ppppppplVar32 + 0x21);
        if ((*(byte *)(ppppppplVar32 + 4) & 1) != 0) {
          ppppplVar3 = (long *****)ppppppplVar32[5];
          __s2 = (long *****)ppppppplVar32[6];
        }
        __n = ppppplVar3;
        if (ppppplVar2 <= ppppplVar3) {
          __n = ppppplVar2;
        }
        iVar14 = memcmp(pvVar19,__s2,(size_t)__n);
        bVar11 = ppppplVar2 < ppppplVar3;
        if (iVar14 != 0) {
          bVar11 = iVar14 < 0;
        }
        if (bVar11) {
LAB_00677904:
          ppppppplVar32 = (long *******)*ppppppplVar32;
          if (ppppppplVar32 == (long *******)0x0) goto LAB_006779b4;
          goto LAB_0067790c;
        }
        iVar14 = memcmp(__s2,pvVar19,(size_t)__n);
        bVar11 = ppppplVar3 < ppppplVar2;
        if (iVar14 != 0) {
          bVar11 = iVar14 < 0;
        }
        if (bVar11) {
          ppppppplVar32 = ppppppplVar32 + 1;
          goto LAB_00677904;
        }
        puVar22 = (undefined8 *)puVar20[1];
        puVar25 = puVar20;
        ppppppplVar32 = local_130;
        if ((undefined8 *)puVar20[1] == (undefined8 *)0x0) {
          do {
            puVar20 = (undefined8 *)puVar25[2];
            bVar11 = (undefined8 *)*puVar20 != puVar25;
            puVar25 = puVar20;
          } while (bVar11);
        }
        else {
          do {
            puVar20 = puVar22;
            puVar22 = (undefined8 *)*puVar20;
          } while ((undefined8 *)*puVar20 != (undefined8 *)0x0);
        }
      }
    }
  }
  if (local_a8 == 0 && local_128 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    goto LAB_006782a4;
  }
  uVar16 = FUN_006705bc();
  if ((uVar16 & 1) == 0) {
    uVar21 = FUN_0067997c();
    FUN_002c318c(&local_200,uVar21);
    if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_006789d0;
    FUN_00679844(&local_200);
LAB_00678470:
    iVar14 = FUN_008508d4(&DAT_00982ad8);
    if (iVar14 != 0) {
      FUN_0067fa18();
      DAT_00982ad0 = (char **)FUN_0067f9b8(&DAT_00982978);
      FUN_00850a04(&DAT_00982ad8);
    }
    goto LAB_0067751c;
  }
  FUN_00679a80(&local_1a0);
  puVar20 = local_b8;
  if (DAT_00982990 == (byte *)0x0) {
    FUN_0067a008(&local_200,param_2);
    pbVar18 = (byte *)FUN_0086ab34(0x60);
    uVar21 = local_1a8;
    pvVar9 = pvStack_1b0;
    pvVar19 = local_1f0;
    pcVar10 = pcStack_1f8;
    pcVar23 = local_200;
    pcStack_1f8 = (char *)0x0;
    local_1f0 = (void *)0x0;
    local_200 = (char *)0x0;
                    /* catch() { ... } // from try @ 00677b60 with catch @ 00677ad4 */
    *(void **)(pbVar18 + 0x10) = pvVar19;
    *(long **)(pbVar18 + 0x18) = local_1e8;
    *(char **)(pbVar18 + 8) = pcVar10;
    *(char **)pbVar18 = pcVar23;
    pbVar28 = pbVar18 + 0x20;
    *(long *)pbVar28 = local_1e0;
    *(long *)(pbVar18 + 0x28) = lStack_1d8;
    if (lStack_1d8 == 0) {
      *(byte **)(pbVar18 + 0x18) = pbVar28;
    }
    else {
      local_1e8 = &local_1e0;
      *(byte **)(local_1e0 + 0x10) = pbVar28;
      local_1e0 = 0;
      lStack_1d8 = 0;
    }
    pbVar28 = pbVar18 + 0x38;
    *(long *)pbVar28 = local_1c8;
    *(long **)(pbVar18 + 0x30) = local_1d0;
    *(long *)(pbVar18 + 0x40) = local_1c0;
    if (local_1c0 == 0) {
      *(byte **)(pbVar18 + 0x30) = pbVar28;
    }
    else {
      local_1d0 = &local_1c8;
      *(byte **)(local_1c8 + 0x10) = pbVar28;
      local_1c8 = 0;
      local_1c0 = 0;
    }
    pbVar28 = DAT_00982990;
    pvStack_1b0 = (void *)0x0;
    local_1a8 = 0;
                    /* try { // try from 00677b50 to 00777b5f has its CatchHandler @ 00677b8c */
    *(void **)(pbVar18 + 0x50) = pvVar9;
    *(void **)(pbVar18 + 0x48) = local_1b8;
    *(undefined8 *)(pbVar18 + 0x58) = uVar21;
    local_1b8 = (void *)0x0;
                    /* try { // try from 00677b60 to 00777bb7 has its CatchHandler @ 00677ad4 */
    if (DAT_00982990 != (byte *)0x0) {
      pvVar19 = *(void **)(DAT_00982990 + 0x48);
      if (pvVar19 != (void *)0x0) {
        pbVar30 = DAT_00982990 + 0x50;
        DAT_00982990 = pbVar18;
        *(void **)pbVar30 = pvVar19;
        free(pvVar19);
        pbVar18 = DAT_00982990;
      }
      DAT_00982990 = pbVar18;
      FUN_006870b4(pbVar28 + 0x30,*(undefined8 *)(pbVar28 + 0x38));
      FUN_00656acc(pbVar28 + 0x18,*(undefined8 *)(pbVar28 + 0x20));
                    /* catch() { ... } // from try @ 00677b50 with catch @ 00677b8c */
      if ((*pbVar28 & 1) != 0) {
        free(*(void **)(pbVar28 + 0x10));
      }
      free(pbVar28);
      pbVar18 = DAT_00982990;
      if (local_1b8 != (void *)0x0) {
        pvStack_1b0 = local_1b8;
        free(local_1b8);
        pbVar18 = DAT_00982990;
      }
    }
    DAT_00982990 = pbVar18;
    FUN_006870b4(&local_1d0,local_1c8);
    FUN_00656acc(&local_1e8,local_1e0);
    puVar20 = local_b8;
    if (((ulong)local_200 & 1) != 0) {
      free(local_1f0);
      puVar20 = local_b8;
    }
  }
  while (puVar20 != &local_b0) {
    FUN_003a9e80(&DAT_00983270,puVar20 + 4,puVar20 + 4);
    puVar22 = (undefined8 *)puVar20[1];
    puVar25 = puVar20;
    if ((undefined8 *)puVar20[1] == (undefined8 *)0x0) {
      do {
        puVar20 = (undefined8 *)puVar25[2];
        bVar11 = (undefined8 *)*puVar20 != puVar25;
        puVar25 = puVar20;
      } while (bVar11);
    }
    else {
      do {
        puVar20 = puVar22;
        puVar22 = (undefined8 *)*puVar20;
      } while ((undefined8 *)*puVar20 != (undefined8 *)0x0);
    }
  }
  puVar20 = (undefined8 *)FUN_0086ab34(0x78);
  *puVar20 = &DAT_00878370;
  pbVar18 = DAT_00982990;
  puVar20[1] = 0;
  puVar20[2] = 0;
  puVar20[9] = 0;
  puVar20[6] = 0;
  puVar20[5] = 0;
  puVar22 = puVar20 + 3;
  puVar20[4] = 0;
  *puVar22 = 0;
  puVar20[4] = puVar20 + 5;
  puVar20[8] = 0;
  puVar20[7] = puVar20 + 8;
  pbVar28 = (byte *)(puVar20 + 10);
  puVar20[0xb] = 0;
  pbVar28[0] = 0;
  pbVar28[1] = 0;
  pbVar28[2] = 0;
  pbVar28[3] = 0;
  pbVar28[4] = 0;
  pbVar28[5] = 0;
  pbVar28[6] = 0;
  pbVar28[7] = 0;
  uVar7 = *(undefined1 *)(param_3 + 0xd0);
  puVar20[0xd] = 0;
  puVar20[0xc] = 0;
  puVar20[0xe] = 0;
  *(undefined1 *)puVar22 = uVar7;
  local_210 = puVar22;
  puStack_208 = puVar20;
  if (pbVar28 != pbVar18 + 0x48) {
    FUN_00672f4c(pbVar28,*(long *)(pbVar18 + 0x48),*(long *)(pbVar18 + 0x50),
                 *(long *)(pbVar18 + 0x50) - *(long *)(pbVar18 + 0x48) >> 2);
    pbVar18 = DAT_00982990;
  }
  FUN_0067cc54(&local_218,pbVar18);
  ppppppplVar32 = local_138;
  if ((long ********)local_138 != &local_130) {
    do {
      param_2 = (byte *)FUN_0068b684(DAT_00982990 + 0x18,ppppppplVar32 + 4);
      puVar20 = (undefined8 *)FUN_006701e8(&local_b8,ppppppplVar32 + 4);
      if (DAT_00982990 + 0x20 == param_2) {
        if (&local_b0 == puVar20) {
LAB_00678220:
          ppppppplVar29 = (long *******)ppppppplVar32[1];
          goto joined_r0x00678254;
        }
        local_210[0xb] = local_210[0xb] + 1;
        ppppppplVar29 = (long *******)ppppppplVar32[1];
        if ((long *******)ppppppplVar32[1] != (long *******)0x0) goto LAB_00678228;
LAB_00678258:
        do {
          ppppppplVar27 = (long *******)ppppppplVar32[2];
          bVar11 = (long *******)*ppppppplVar27 != ppppppplVar32;
          ppppppplVar32 = ppppppplVar27;
        } while (bVar11);
      }
      else {
        pbVar28 = DAT_00982990 + 0x38;
        pbVar18 = *(byte **)pbVar28;
        if (pbVar18 == (byte *)0x0) goto LAB_00678304;
        pbVar30 = pbVar28;
        do {
                    /* catch() { ... } // from try @ 00677dd4 with catch @ 00677d44 */
          pbVar4 = pbVar18;
          if (*(ulong *)(pbVar18 + 0x20) < *(ulong *)(param_2 + 0x38)) {
            pbVar4 = pbVar30;
            pbVar18 = pbVar18 + 8;
          }
          pbVar18 = *(byte **)pbVar18;
          pbVar30 = pbVar4;
        } while (pbVar18 != (byte *)0x0);
        if (pbVar4 == pbVar28) goto LAB_00678304;
        pbVar18 = pbVar28;
        if (*(ulong *)(pbVar4 + 0x20) <= *(ulong *)(param_2 + 0x38)) {
          pbVar18 = pbVar4;
        }
        if (pbVar28 == pbVar18) goto LAB_00678304;
        local_230 = (long *)0x0;
        plStack_228 = (long *)0x0;
        local_238 = 0;
        FUN_0067cf44(&local_200,&local_218,pbVar18 + 0x28,0x800000,&local_238,1);
        pcVar23 = local_200;
        if (local_200 == pcStack_1f8) {
          plStack_228 = (long *)FUN_0086ab34(0x40);
          *plStack_228 = (long)&PTR_FUN_008783e8;
          plStack_228[1] = 0;
          plStack_228[2] = 0;
          plStack_228[7] = 0;
          plStack_228[6] = 0;
          plStack_228[5] = 0;
          local_230 = plStack_228 + 3;
          plStack_228[4] = 0;
          *local_230 = 0;
          *(undefined4 *)(plStack_228 + 7) = 32000;
          pcVar10 = pcStack_1f8;
        }
        else {
                    /* try { // try from 00677dc4 to 00777dd3 has its CatchHandler @ 00677df8 */
          FUN_0067d298(&local_250,&local_200);
                    /* try { // try from 00677dd4 to 00777e23 has its CatchHandler @ 00677d44 */
          local_230 = local_250;
          plStack_228 = plStack_248;
          pcVar23 = local_200;
          pcVar10 = pcStack_1f8;
        }
        pcStack_1f8 = pcVar23;
        if (pcStack_1f8 != (char *)0x0) {
          free(pcStack_1f8);
          pcVar10 = pcStack_1f8;
        }
        pcStack_1f8 = pcVar10;
                    /* catch() { ... } // from try @ 00677dc4 with catch @ 00677df8 */
        FUN_0086d350(-local_238,&DAT_00982888);
        puVar33 = local_210;
        uVar16 = *(ulong *)(param_2 + 0x38);
        puVar22 = local_210 + 5;
        puVar25 = (undefined8 *)*puVar22;
        while (puVar35 = puVar22, puVar25 != (undefined8 *)0x0) {
          while (puVar22 = puVar25, (ulong)puVar22[4] <= uVar16) {
            plVar34 = local_230;
            plVar31 = plStack_228;
            if (uVar16 <= (ulong)puVar22[4]) goto joined_r0x0067814c;
            puVar25 = (undefined8 *)puVar22[1];
            if ((undefined8 *)puVar22[1] == (undefined8 *)0x0) {
              puVar35 = puVar22 + 1;
              goto LAB_00677e48;
            }
          }
          puVar25 = (undefined8 *)*puVar22;
        }
LAB_00677e48:
        puVar25 = (undefined8 *)FUN_0086ab34(0x38);
        puVar25[5] = 0;
        puVar25[6] = 0;
        puVar25[4] = uVar16;
        *puVar25 = 0;
        puVar25[1] = 0;
        puVar25[2] = puVar22;
        *puVar35 = puVar25;
        puVar22 = puVar25;
        if (*(long *)puVar33[4] != 0) {
          puVar33[4] = *(long *)puVar33[4];
          puVar22 = (undefined8 *)*puVar35;
        }
        FUN_003232f4(puVar33[5],puVar22);
        puVar33[6] = puVar33[6] + 1;
        puVar22 = puVar25;
        plVar34 = local_230;
        plVar31 = plStack_228;
joined_r0x0067814c:
        local_230 = plVar34;
        plStack_228 = plVar31;
        if (plVar31 != (long *)0x0) {
          FUN_0086d320(1,plVar31 + 1);
        }
        plVar36 = (long *)puVar22[6];
        puVar22[5] = plVar34;
        puVar22[6] = plVar31;
        if ((plVar36 == (long *)0x0) ||
           (lVar15 = FUN_0086d350(0xffffffffffffffff,plVar36 + 1), lVar15 != 0)) {
          if (&local_b0 == puVar20) goto LAB_00678058;
LAB_00677ed0:
          lVar26 = puVar20[7];
          local_240 = (void *)0x0;
          local_238 = 0;
          local_250 = (long *)0x0;
          plStack_248 = (long *)0x0;
          uVar16 = (ulong)(*(byte *)(lVar26 + 0x18) >> 1);
          lVar15 = lVar26 + 0x19;
          if ((*(byte *)(lVar26 + 0x18) & 1) != 0) {
            uVar16 = *(ulong *)(lVar26 + 0x20);
            lVar15 = *(long *)(lVar26 + 0x28);
          }
          FUN_00414fb0(&local_250,lVar15,lVar15 + uVar16);
          FUN_00679444(&local_200,&local_250,0x800000,&local_238);
          if (((ulong)local_250 & 1) != 0) {
            free(local_240);
          }
          FUN_0067d298(&local_250,&local_200);
          puVar25 = local_210;
          uVar16 = *(ulong *)(param_2 + 0x38);
          puVar20 = local_210 + 2;
          puVar22 = (undefined8 *)*puVar20;
          while (puVar33 = puVar20, puVar22 != (undefined8 *)0x0) {
            while (puVar20 = puVar22, (ulong)puVar20[4] <= uVar16) {
              if (uVar16 <= (ulong)puVar20[4]) goto LAB_00678158;
              puVar22 = (undefined8 *)puVar20[1];
              if ((undefined8 *)puVar20[1] == (undefined8 *)0x0) {
                puVar33 = puVar20 + 1;
                goto LAB_00677f80;
              }
            }
            puVar22 = (undefined8 *)*puVar20;
          }
LAB_00677f80:
          puVar22 = (undefined8 *)FUN_0086ab34(0x38);
          puVar22[5] = 0;
          puVar22[6] = 0;
          puVar22[4] = uVar16;
          *puVar22 = 0;
          puVar22[1] = 0;
          puVar22[2] = puVar20;
          *puVar33 = puVar22;
          puVar20 = puVar22;
          if (*(long *)puVar25[1] != 0) {
            puVar25[1] = *(long *)puVar25[1];
            puVar20 = (undefined8 *)*puVar33;
          }
          FUN_003232f4(puVar25[2],puVar20);
          puVar25[3] = puVar25[3] + 1;
          puVar20 = puVar22;
LAB_00678158:
          plVar31 = plStack_248;
          plVar34 = local_250;
          plVar36 = (long *)puVar20[6];
          local_250 = (long *)0x0;
          plStack_248 = (long *)0x0;
          puVar20[6] = plVar31;
          puVar20[5] = plVar34;
          plVar34 = plStack_248;
          if ((plVar36 != (long *)0x0) &&
             (lVar15 = FUN_0086d350(0xffffffffffffffff,plVar36 + 1), plVar34 = plStack_248,
             lVar15 == 0)) {
            (**(code **)(*plVar36 + 0x10))(plVar36);
            FUN_00825464(plVar36);
            plVar34 = plStack_248;
          }
          plStack_248 = plVar34;
          if ((plVar34 != (long *)0x0) &&
             (lVar15 = FUN_0086d350(0xffffffffffffffff,plVar34 + 1), lVar15 == 0)) {
            (**(code **)(*plVar34 + 0x10))(plVar34);
            FUN_00825464(plVar34);
          }
          local_210[10] = local_210[10] + 1;
          if (local_200 != (char *)0x0) {
            free(local_200);
          }
          FUN_0086d350(-local_238,&DAT_00982888);
        }
        else {
          (**(code **)(*plVar36 + 0x10))(plVar36);
          FUN_00825464(plVar36);
          if (&local_b0 != puVar20) goto LAB_00677ed0;
LAB_00678058:
          puVar25 = local_210;
          uVar16 = *(ulong *)(param_2 + 0x38);
          puVar20 = local_210 + 2;
          puVar22 = (undefined8 *)*puVar20;
          while (puVar33 = puVar20, puVar22 != (undefined8 *)0x0) {
            while (puVar20 = puVar22, (ulong)puVar20[4] <= uVar16) {
              plVar34 = local_230;
              plVar31 = plStack_228;
              if (uVar16 <= (ulong)puVar20[4]) goto joined_r0x00678280;
              puVar22 = (undefined8 *)puVar20[1];
              if ((undefined8 *)puVar20[1] == (undefined8 *)0x0) {
                puVar33 = puVar20 + 1;
                goto LAB_006780a4;
              }
            }
            puVar22 = (undefined8 *)*puVar20;
                    /* try { // try from 0067807c to 007780d3 has its CatchHandler @ 00677ff0 */
          }
LAB_006780a4:
                    /* catch() { ... } // from try @ 0067806c with catch @ 006780a8 */
          puVar22 = (undefined8 *)FUN_0086ab34(0x38);
          puVar22[5] = 0;
          puVar22[6] = 0;
          puVar22[4] = uVar16;
          *puVar22 = 0;
          puVar22[1] = 0;
          puVar22[2] = puVar20;
          *puVar33 = puVar22;
          puVar20 = puVar22;
          if (*(long *)puVar25[1] != 0) {
            puVar25[1] = *(long *)puVar25[1];
            puVar20 = (undefined8 *)*puVar33;
          }
          FUN_003232f4(puVar25[2],puVar20);
          puVar25[3] = puVar25[3] + 1;
          puVar20 = puVar22;
          plVar34 = local_230;
          plVar31 = plStack_228;
joined_r0x00678280:
          local_230 = plVar34;
          plStack_228 = plVar31;
          if (plVar31 != (long *)0x0) {
            FUN_0086d320(1,plVar31 + 1);
          }
          plVar36 = (long *)puVar20[6];
          puVar20[5] = plVar34;
          puVar20[6] = plVar31;
          if ((plVar36 != (long *)0x0) &&
             (lVar15 = FUN_0086d350(0xffffffffffffffff,plVar36 + 1), lVar15 == 0)) {
            (**(code **)(*plVar36 + 0x10))(plVar36);
            FUN_00825464(plVar36);
          }
        }
        plVar34 = plStack_228;
        if ((plStack_228 == (long *)0x0) ||
           (lVar15 = FUN_0086d350(0xffffffffffffffff,plStack_228 + 1), lVar15 != 0))
        goto LAB_00678220;
        (**(code **)(*plVar34 + 0x10))(plVar34);
        FUN_00825464(plVar34);
        ppppppplVar29 = (long *******)ppppppplVar32[1];
joined_r0x00678254:
        if (ppppppplVar29 == (long *******)0x0) goto LAB_00678258;
LAB_00678228:
        do {
          ppppppplVar27 = ppppppplVar29;
          ppppppplVar29 = (long *******)*ppppppplVar27;
        } while ((long *******)*ppppppplVar27 != (long *******)0x0);
      }
      ppppppplVar32 = ppppppplVar27;
      if ((long ********)ppppppplVar27 == &local_130) {
        *param_1 = local_210;
        param_1[1] = puStack_208;
        goto joined_r0x0067829c;
      }
    } while( true );
  }
  *param_1 = puVar22;
  param_1[1] = puVar20;
joined_r0x0067829c:
  puStack_208 = (undefined8 *)0x0;
  local_210 = (undefined8 *)0x0;
  if (local_218 != 0) {
    puStack_208 = (undefined8 *)0x0;
    local_210 = (undefined8 *)0x0;
    FUN_0081e158();
  }
LAB_006782a4:
  FUN_003234a8(&local_138,local_130);
  if ((local_108[0] & 1) != 0) {
    free(local_f8);
  }
  FUN_0066b13c(&local_b8,local_b0);
  if (*(long *)(lVar8 + 0x28) == local_70) {
    return;
  }
LAB_006789d0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_00678304:
  uVar21 = FUN_0067ce28();
  FUN_0081c2fc(&local_200,uVar21,ppppppplVar32 + 4);
  if (*(long *)(lVar8 + 0x28) != local_70) goto LAB_006789d0;
  FUN_00679844(&local_200);
  param_3 = extraout_x1;
LAB_00678330:
  iVar14 = FUN_008508d4(&DAT_00982998);
  if (iVar14 != 0) {
    __cxa_atexit(FUN_006789d4,&DAT_00982990,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982998);
  }
  goto LAB_00677194;
}


/* ELF VA 0x005789d4 | FUN_006789d4 */

void FUN_006789d4(undefined8 *param_1)

{
  void *__ptr;
  byte *__ptr_00;
  
                    /* catch() { ... } // from try @ 006789a8 with catch @ 006789dc */
  __ptr_00 = (byte *)*param_1;
  *param_1 = 0;
  if (__ptr_00 != (byte *)0x0) {
    __ptr = *(void **)(__ptr_00 + 0x48);
    if (__ptr != (void *)0x0) {
      *(void **)(__ptr_00 + 0x50) = __ptr;
      free(__ptr);
    }
    FUN_006870b4(__ptr_00 + 0x30,*(undefined8 *)(__ptr_00 + 0x38));
    FUN_00656acc(__ptr_00 + 0x18,*(undefined8 *)(__ptr_00 + 0x20));
    if ((*__ptr_00 & 1) != 0) {
      free(*(void **)(__ptr_00 + 0x10));
    }
    free(__ptr_00);
    return;
  }
  return;
}


/* ELF VA 0x00578a4c | FUN_00678a4c */

void FUN_00678a4c(ulong *param_1,ulong *param_2,ulong param_3)

{
  ulong uVar1;
  byte *__s1;
  long lVar2;
  char *__src;
  void *__ptr;
  int iVar3;
  size_t sVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  void *pvVar9;
  ulong uVar10;
  byte local_a8 [16];
  void *local_98;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  ulong local_70;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uStack_88 = param_2[1];
  local_90 = *param_2;
  local_80 = (void *)param_2[2];
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  FUN_007274b0(&local_70,&local_90,0);
  if ((*param_2 & 1) != 0) {
    free((void *)param_2[2]);
  }
  uVar8 = local_70;
  local_70 = local_70 & 0xffffffffffff0000;
  param_2[1] = uStack_68;
  *param_2 = uVar8;
  param_2[2] = (ulong)local_60;
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((param_3 & 1) == 0) {
LAB_00678be8:
    iVar3 = FUN_00678f04(param_2);
    if (iVar3 != 0) {
      uVar5 = FUN_00825de4(param_2,0x2e,0xffffffffffffffff);
      FUN_00825f70(param_2,uVar5,0xffffffffffffffff);
      lVar6 = FUN_00825c04(param_2,0x2f,0);
      if ((lVar6 != -1) && (lVar7 = FUN_00825c04(param_2,0x2f,lVar6 + 1), lVar7 == -1)) {
        if (((DAT_009829c8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009829c8), iVar3 != 0)) {
          FUN_0067e47c();
          DAT_009829c0 = FUN_0067e50c(&DAT_00982968);
          FUN_00850a04(&DAT_009829c8);
        }
        iVar3 = FUN_00826168(param_2,0,5,DAT_009829c0);
        if (iVar3 == 0) {
          if (((DAT_009829e0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009829e0), iVar3 != 0)) {
            FUN_0067e56c();
            DAT_009829d8 = FUN_0067e5ec(&DAT_009829e8);
            FUN_00850a04(&DAT_009829e0);
          }
          iVar3 = FUN_00826168(param_2,lVar6 + 1,6,DAT_009829d8);
          if (iVar3 == 0) {
            FUN_00446460(&local_70,param_2,5,lVar6 + -5);
            uVar8 = FUN_0067e22c(&local_70);
            if ((uVar8 & 1) == 0) {
              *param_1 = 0;
              param_1[1] = 0;
              param_1[2] = 0;
            }
            else {
              FUN_00446460(local_a8,param_2,lVar6 + 7,0xffffffffffffffff);
              uVar8 = FUN_0067e22c(local_a8);
              if ((uVar8 & 1) == 0) {
                *param_1 = 0;
                param_1[1] = 0;
                param_1[2] = 0;
              }
              else if ((*param_2 & 1) == 0) {
                uVar10 = *param_2;
                uVar8 = param_2[2];
                param_1[1] = param_2[1];
                *param_1 = uVar10;
                    /* catch() { ... } // from try @ 00678dcc with catch @ 00678d3c */
                param_1[2] = uVar8;
              }
              else {
                FUN_002f188c(param_1,param_2[2],param_2[1]);
              }
              if ((local_a8[0] & 1) != 0) {
                free(local_98);
              }
            }
            if ((local_70 & 1) != 0) {
              free(local_60);
            }
            goto LAB_00678ca8;
          }
        }
      }
    }
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    if (((DAT_009829b0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009829b0), iVar3 != 0)) {
      FUN_0067e384();
      DAT_009829a8 = (char *)FUN_0067e400(&DAT_00983180);
                    /* try { // try from 00678dbc to 00778dcb has its CatchHandler @ 00678df0 */
      FUN_00850a04(&DAT_009829b0);
    }
    __src = DAT_009829a8;
    sVar4 = strlen(DAT_009829a8);
    if (0xffffffffffffffef < sVar4) {
                    /* try { // try from 00678dcc to 00778e1b has its CatchHandler @ 00678d3c */
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_70);
      }
      goto LAB_00678f00;
    }
    if (sVar4 < 0x17) {
      pvVar9 = (void *)((ulong)&local_70 | 1);
      local_70 = CONCAT71(local_70._1_7_,(char)((int)sVar4 << 1));
      if (sVar4 != 0) goto LAB_00678b4c;
    }
    else {
      pvVar9 = (void *)FUN_0086ab34((sVar4 | 0xf) + 1);
      local_70 = (sVar4 | 0xf) + 2;
      uStack_68 = sVar4;
      local_60 = pvVar9;
LAB_00678b4c:
      memmove(pvVar9,__src,sVar4);
    }
    __ptr = local_60;
    uVar10 = local_70;
    *(undefined1 *)((long)pvVar9 + sVar4) = 0;
    uVar8 = local_70 >> 1 & 0x7f;
    if ((local_70 & 1) != 0) {
      uVar8 = uStack_68;
    }
    if (uVar8 == 0xffffffffffffffff) {
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00678dbc with catch @ 00678df0 */
        FUN_002e4a70(param_2);
      }
      goto LAB_00678f00;
    }
    pvVar9 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      pvVar9 = local_60;
    }
    uVar1 = param_2[1];
    __s1 = (byte *)param_2[2];
    if (((byte)*param_2 & 1) == 0) {
      __s1 = (byte *)((long)param_2 + 1);
      uVar1 = (ulong)(byte)((byte)*param_2 >> 1);
    }
    sVar4 = uVar1;
    if (uVar8 <= uVar1) {
      sVar4 = uVar8;
    }
    iVar3 = memcmp(__s1,pvVar9,sVar4);
    if (uVar1 < uVar8 || iVar3 != 0) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    else {
      FUN_00825f70(param_2,0,uVar8);
    }
    if ((uVar10 & 1) != 0) {
      free(__ptr);
    }
    if (uVar1 >= uVar8 && iVar3 == 0) goto LAB_00678be8;
  }
LAB_00678ca8:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_00678f00:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00578f04 | FUN_00678f04 */

undefined1 FUN_00678f04(byte *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  byte bVar4;
  long lVar5;
  char *pcVar6;
  undefined1 uVar7;
  int iVar8;
  size_t sVar9;
  byte *pbVar10;
  void *pvVar11;
  ulong local_90;
  ulong local_88;
  void *local_80;
  ulong local_78;
  ulong local_70;
  void *local_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  if (((DAT_00982a18 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00982a18), iVar8 != 0)) {
    FUN_0067e6e4();
    DAT_00982a10 = (char *)FUN_0067e76c(&DAT_00982950);
    FUN_00850a04(&DAT_00982a18);
  }
  pcVar6 = DAT_00982a10;
  sVar9 = strlen(DAT_00982a10);
  if (0xffffffffffffffef < sVar9) {
    if (*(long *)(lVar5 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_60);
    }
    goto LAB_00679440;
  }
  if (sVar9 < 0x17) {
    pvVar11 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)((int)sVar9 << 1));
    if (sVar9 != 0) goto LAB_00678f98;
  }
  else {
    pvVar11 = (void *)FUN_0086ab34((sVar9 | 0xf) + 1);
    local_60 = (sVar9 | 0xf) + 2;
    local_58 = sVar9;
    local_50 = pvVar11;
LAB_00678f98:
    memmove(pvVar11,pcVar6,sVar9);
  }
  uVar2 = local_60;
  *(undefined1 *)((long)pvVar11 + sVar9) = 0;
  bVar4 = *param_1;
  uVar1 = (ulong)(bVar4 >> 1);
  if ((bVar4 & 1) != 0) {
    uVar1 = *(ulong *)(param_1 + 8);
  }
  uVar3 = local_60 >> 1 & 0x7f;
  if ((local_60 & 1) != 0) {
    uVar3 = local_58;
  }
  if (uVar1 < uVar3) {
LAB_00679010:
    if (((DAT_00982a30 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00982a30), iVar8 != 0)) {
      FUN_0067e7bc();
      DAT_00982a28 = (char *)FUN_0067e76c(&DAT_00982958);
      FUN_00850a04(&DAT_00982a30);
    }
    pcVar6 = DAT_00982a28;
    sVar9 = strlen(DAT_00982a28);
    if (0xffffffffffffffef < sVar9) {
      if (*(long *)(lVar5 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_78);
      }
      goto LAB_00679440;
    }
    if (sVar9 < 0x17) {
      pvVar11 = (void *)((ulong)&local_78 | 1);
      local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar9 << 1));
      if (sVar9 != 0) goto LAB_0067907c;
    }
    else {
      uVar1 = (sVar9 | 0xf) + 1;
      pvVar11 = (void *)FUN_0086ab34(uVar1);
      local_78 = uVar1 | 1;
      local_70 = sVar9;
      local_68 = pvVar11;
LAB_0067907c:
      memmove(pvVar11,pcVar6,sVar9);
    }
    uVar3 = local_78;
    *(undefined1 *)((long)pvVar11 + sVar9) = 0;
    bVar4 = *param_1;
    uVar1 = (ulong)(bVar4 >> 1);
    if ((bVar4 & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 8);
    }
    uVar2 = local_78 >> 1 & 0x7f;
    if ((local_78 & 1) != 0) {
      uVar2 = local_70;
    }
    if (uVar1 < uVar2) {
LAB_006790f4:
                    /* catch() { ... } // from try @ 00679188 with catch @ 006790f8 */
      if (((DAT_00982a48 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00982a48), iVar8 != 0)) {
        FUN_0067e844();
        DAT_00982a40 = (char *)FUN_0067e76c(&DAT_00982960);
        FUN_00850a04(&DAT_00982a48);
      }
      pcVar6 = DAT_00982a40;
      sVar9 = strlen(DAT_00982a40);
      if (0xffffffffffffffef < sVar9) {
        if (*(long *)(lVar5 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_90);
        }
        goto LAB_00679440;
      }
      if (sVar9 < 0x17) {
        pvVar11 = (void *)((ulong)&local_90 | 1);
        local_90 = CONCAT71(local_90._1_7_,(char)((int)sVar9 << 1));
        if (sVar9 != 0) goto LAB_00679160;
      }
      else {
        uVar1 = (sVar9 | 0xf) + 1;
        pvVar11 = (void *)FUN_0086ab34(uVar1);
        local_90 = uVar1 | 1;
        local_88 = sVar9;
        local_80 = pvVar11;
LAB_00679160:
        memmove(pvVar11,pcVar6,sVar9);
      }
      uVar2 = local_90;
      *(undefined1 *)((long)pvVar11 + sVar9) = 0;
      uVar7 = false;
                    /* try { // try from 00679178 to 00779187 has its CatchHandler @ 006791ac */
      bVar4 = *param_1;
                    /* try { // try from 00679188 to 007791d7 has its CatchHandler @ 006790f8 */
      uVar1 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        uVar1 = *(ulong *)(param_1 + 8);
      }
      uVar3 = local_90 >> 1 & 0x7f;
      if ((local_90 & 1) != 0) {
        uVar3 = local_88;
      }
      if (uVar3 <= uVar1) {
                    /* catch() { ... } // from try @ 00679178 with catch @ 006791ac */
        if (uVar3 == 0xffffffffffffffff) {
          if (*(long *)(lVar5 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4a70(param_1);
          }
          goto LAB_00679440;
        }
        pbVar10 = *(byte **)(param_1 + 0x10);
        pvVar11 = (void *)((ulong)&local_90 | 1);
        if ((local_90 & 1) != 0) {
          pvVar11 = local_80;
        }
        if ((bVar4 & 1) == 0) {
          pbVar10 = param_1 + 1;
        }
        iVar8 = memcmp(pbVar10 + (uVar1 - uVar3),pvVar11,uVar3);
        uVar7 = iVar8 == 0;
      }
      uVar3 = local_78;
      if ((uVar2 & 1) != 0) {
        free(local_80);
        uVar3 = local_78;
      }
    }
    else {
      if (uVar2 == 0xffffffffffffffff) {
        if (*(long *)(lVar5 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4a70(param_1);
        }
        goto LAB_00679440;
      }
      pbVar10 = *(byte **)(param_1 + 0x10);
      pvVar11 = (void *)((ulong)&local_78 | 1);
      if ((local_78 & 1) != 0) {
        pvVar11 = local_68;
      }
      if ((bVar4 & 1) == 0) {
        pbVar10 = param_1 + 1;
      }
      iVar8 = memcmp(pbVar10 + (uVar1 - uVar2),pvVar11,uVar2);
      if (iVar8 != 0) goto LAB_006790f4;
      uVar7 = 2;
    }
    uVar2 = local_60;
    if ((uVar3 & 1) != 0) {
      free(local_68);
      uVar2 = local_60;
    }
  }
  else {
    if (uVar3 == 0xffffffffffffffff) {
      if (*(long *)(lVar5 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4a70(param_1);
      }
      goto LAB_00679440;
    }
    pbVar10 = *(byte **)(param_1 + 0x10);
    pvVar11 = (void *)((ulong)&local_60 | 1);
    if ((local_60 & 1) != 0) {
      pvVar11 = local_50;
    }
    if ((bVar4 & 1) == 0) {
      pbVar10 = param_1 + 1;
    }
    iVar8 = memcmp(pbVar10 + (uVar1 - uVar3),pvVar11,uVar3);
    if (iVar8 != 0) goto LAB_00679010;
    uVar7 = 3;
  }
  if ((uVar2 & 1) != 0) {
    free(local_50);
  }
  if (*(long *)(lVar5 + 0x28) == local_48) {
    return uVar7;
  }
LAB_00679440:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00579444 | FUN_00679444 */

void FUN_00679444(undefined8 *param_1,byte *param_2,long param_3,void *param_4)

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
                    /* catch() { ... } // from try @ 00679518 with catch @ 00679490 */
  FUN_008506b4(&local_1b0,param_2,0);
  if ((char)local_1b0 == '\x03') {
    param_1 = (undefined8 *)FUN_0067eb40();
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
    if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_00679840;
    FUN_00679844(&local_1b0);
LAB_00679694:
    FUN_002f188c(&local_1f0,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
LAB_006796a0:
    puVar4 = (undefined8 *)FUN_00825c74(&local_1f0,0,param_1);
    local_1c0 = puVar4[2];
    uStack_1c8 = puVar4[1];
    local_1d0 = *puVar4;
    puVar4[1] = 0;
    puVar4[2] = 0;
    *puVar4 = 0;
    if (*(long *)(lVar1 + 0x28) != local_58) goto LAB_00679840;
    FUN_00679844(&local_1d0);
LAB_006796e0:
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
      param_1 = (undefined8 *)FUN_0067ebdc();
      if ((*param_2 & 1) != 0) goto LAB_00679694;
      uStack_1e8 = *(undefined8 *)(param_2 + 8);
      local_1f0 = *(undefined8 *)param_2;
      local_1e0 = *(undefined8 *)(param_2 + 0x10);
      goto LAB_006796a0;
    }
    if (param_4 != (void *)0x0) {
      FUN_0067ece0(param_4,__n);
    }
    *param_1 = 0;
    param_1[1] = 0;
                    /* try { // try from 00679508 to 00779517 has its CatchHandler @ 0067953c */
    param_1[2] = 0;
    param_4 = (void *)FUN_0086ab34(__n);
                    /* try { // try from 00679518 to 00779567 has its CatchHandler @ 00679490 */
    *param_1 = param_4;
    param_1[2] = (long)param_4 + (long)__n;
    memset(param_4,0,(size_t)__n);
    param_1[1] = (long)param_4 + (long)__n;
                    /* catch() { ... } // from try @ 00679508 with catch @ 0067953c */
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
      goto LAB_00679840;
    }
    pppuVar3 = (undefined ***)FUN_0067ee2c();
    if ((*param_2 & 1) != 0) goto LAB_006796e0;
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
    uVar5 = FUN_00679844(&local_1d0);
    param_1[1] = param_4;
    free(param_4);
    FUN_0031e5c4(&local_1b0);
                    /* catch() { ... } // from try @ 006798bc with catch @ 00679830 */
    if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar5);
    }
  }
LAB_00679840:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00579844 | FUN_00679844 */

void FUN_00679844(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_0086ac5c(0x10);
  if (((DAT_00982b08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982b08), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 006798ac with catch @ 006798e8 */
    FUN_0067fb38();
    FUN_0067fd0c(&DAT_009832a0);
    DAT_00982b00 = &DAT_009832a0;
    FUN_00850a04(&DAT_00982b08);
  }
  FUN_0081c2fc(auStack_50,DAT_00982b00,param_1);
  FUN_00825718(uVar3,auStack_50);
                    /* try { // try from 006798ac to 007798bb has its CatchHandler @ 006798e8 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 006798bc to 00779913 has its CatchHandler @ 00679830 */
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar3,&PTR_PTR_0087b328,FUN_00850f64);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0057997c | FUN_0067997c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0067997c(void)

{
  int iVar1;
  
  if (((DAT_00982b20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982b20), iVar1 != 0)) {
    FUN_0067fd64();
    if (DAT_00983b92 != '\0') {
      DAT_00983b92 = '\0';
      _DAT_00983b40 = _DAT_00983b40 ^ 0x18bbb0f7187a9df;
      uRam0000000000983b48 = uRam0000000000983b48 ^ 0x18bbb0f7187a9df;
      _DAT_00983b50 = _DAT_00983b50 ^ 0x18bbb0f7187a9df;
      uRam0000000000983b58 = uRam0000000000983b58 ^ 0x18bbb0f7187a9df;
      DAT_00983b90 = DAT_00983b90 ^ 0xdf;
      DAT_00983b91 = DAT_00983b91 ^ 0xa9;
      _DAT_00983b60 = _DAT_00983b60 ^ 0x18bbb0f7187a9df;
      uRam0000000000983b68 = uRam0000000000983b68 ^ 0x18bbb0f7187a9df;
      _DAT_00983b70 = _DAT_00983b70 ^ 0x18bbb0f7187a9df;
      uRam0000000000983b78 = uRam0000000000983b78 ^ 0x18bbb0f7187a9df;
      uRam0000000000983b88 = uRam0000000000983b88 ^ 0x18bbb0f7187a9df;
      _DAT_00983b80 = _DAT_00983b80 ^ 0x18bbb0f7187a9df;
    }
    DAT_00982b18 = &DAT_00983b40;
    FUN_00850a04(&DAT_00982b20);
    return DAT_00982b18;
  }
  return DAT_00982b18;
}


/* ELF VA 0x00579a80 | FUN_00679a80 */

void FUN_00679a80(long *param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ushort uVar7;
  undefined1 auStack_88 [24];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  if ((DAT_00982b38 & 1) == 0) goto LAB_00679c38;
  do {
    lVar3 = dlopen(DAT_00982b30,6);
    if (lVar3 == 0) {
      puVar5 = (undefined8 *)FUN_0086ac5c(0x10);
      uVar6 = FUN_00680114();
      FUN_008257ac(puVar5,uVar6);
LAB_00679e28:
      *puVar5 = &PTR_FUN_008783c0;
      if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(puVar5,&PTR_PTR_008780d8,FUN_00850f64);
      }
LAB_0067a004:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
                    /* catch() { ... } // from try @ 00679d30 with catch @ 00679ca0 */
    if (((DAT_00982b68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982b68), iVar2 != 0)) {
      FUN_00680874();
      FUN_005a1c2c(&DAT_00983240);
      DAT_00982b60 = &DAT_00983240;
      FUN_00850a04(&DAT_00982b68);
    }
    lVar4 = dlsym(lVar3,DAT_00982b60);
    *param_1 = lVar4;
    if (((DAT_00982b80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982b80), iVar2 != 0)) {
      FUN_00680954();
      FUN_00680af8(&DAT_00983200);
      DAT_00982b78 = &DAT_00983200;
      FUN_00850a04(&DAT_00982b80);
    }
    lVar4 = dlsym(lVar3,DAT_00982b78);
    param_1[1] = lVar4;
    if (((DAT_00982b98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982b98), iVar2 != 0)) {
                    /* try { // try from 00679d20 to 00779d2f has its CatchHandler @ 00679d54 */
      FUN_00680b3c();
      FUN_00680ce0(&DAT_00983215);
                    /* try { // try from 00679d30 to 00779d7f has its CatchHandler @ 00679ca0 */
      DAT_00982b90 = &DAT_00983215;
      FUN_00850a04(&DAT_00982b98);
    }
    lVar4 = dlsym(lVar3,DAT_00982b90);
    param_1[2] = lVar4;
    if (((DAT_00982bb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982bb0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00679d20 with catch @ 00679d54 */
      FUN_00680d24();
      DAT_00982ba8 = FUN_00680dfc(&DAT_009831a0);
      FUN_00850a04(&DAT_00982bb0);
    }
    lVar4 = dlsym(lVar3,DAT_00982ba8);
    param_1[3] = lVar4;
    if (((DAT_00982bc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982bc8), iVar2 != 0)) {
      FUN_00680ec0();
      FUN_00681050(&DAT_009831b1);
      DAT_00982bc0 = &DAT_009831b1;
      FUN_00850a04(&DAT_00982bc8);
    }
    lVar4 = dlsym(lVar3,DAT_00982bc0);
    param_1[4] = lVar4;
    if (((DAT_00982be0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982be0), iVar2 != 0)) {
      FUN_00681090();
      DAT_00982bd8 = FUN_0068110c(&DAT_00983190);
      FUN_00850a04(&DAT_00982be0);
    }
    lVar4 = dlsym(lVar3,DAT_00982bd8);
    param_1[5] = lVar4;
    dlclose(lVar3);
    uVar7 = NEON_umaxv(CONCAT26(-(ushort)(param_1[3] == 0),
                                CONCAT24(-(ushort)(param_1[2] == 0),
                                         CONCAT22(-(ushort)(param_1[1] == 0),
                                                  -(ushort)(*param_1 == 0)))),2);
    if ((((uVar7 & 1) == 0) && (param_1[4] != 0)) && ((code *)param_1[5] != (code *)0x0)) {
      iVar2 = (*(code *)param_1[5])();
      if (iVar2 != -1) {
        if (*(long *)(lVar1 + 0x28) == local_38) {
          return;
        }
        goto LAB_0067a004;
      }
      iVar2 = (*(code *)param_1[4])();
      if (iVar2 == 8) {
        puVar5 = (undefined8 *)FUN_0086ac5c(0x10);
        uVar6 = FUN_0068024c();
        FUN_008257ac(puVar5,uVar6);
        goto LAB_00679e28;
      }
      uVar6 = FUN_00680334();
      FUN_00826f38(auStack_88,iVar2);
      puVar5 = (undefined8 *)FUN_00825c74(auStack_88,0,uVar6);
      local_60 = puVar5[2];
      uStack_68 = puVar5[1];
      local_70 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      uVar6 = FUN_0068044c();
      puVar5 = (undefined8 *)FUN_00826470(&local_70,uVar6);
      local_40 = puVar5[2];
      uStack_48 = puVar5[1];
      local_50 = *puVar5;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *puVar5 = 0;
      if (*(long *)(lVar1 + 0x28) == local_38) {
        uVar6 = FUN_00679844(&local_50);
        FUN_00850aac(&DAT_00982be0);
                    /* try { // try from 00679fec to 00779ffb has its CatchHandler @ 0067a020 */
        if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* try { // try from 00679ffc to 0077a04b has its CatchHandler @ 00679f6c */
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar6);
        }
      }
      goto LAB_0067a004;
    }
    if (*(long *)(lVar1 + 0x28) != local_38) goto LAB_0067a004;
    uVar6 = FUN_006801b0();
    FUN_002c318c(&local_50,uVar6);
    FUN_00679844(&local_50);
LAB_00679c38:
    iVar2 = FUN_008508d4(&DAT_00982b38);
    if (iVar2 != 0) {
      FUN_006804e8();
      DAT_00982b30 = FUN_00680570(&DAT_00983158);
      FUN_00850a04(&DAT_00982b38);
    }
  } while( true );
}


/* ELF VA 0x0057a008 | FUN_0067a008 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0067a008(ulong *param_1,uint *param_2)

{
  int iVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  byte bVar6;
  long lVar7;
  uint *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  ushort uVar11;
  uint uVar12;
  bool bVar13;
  int iVar14;
  size_t sVar15;
  long lVar16;
  size_t __n;
  undefined8 uVar17;
  undefined8 *******pppppppuVar18;
  ulong *puVar19;
  undefined8 ******ppppppuVar20;
  undefined8 *******pppppppuVar21;
  ulong *puVar22;
  undefined8 *puVar23;
  long *plVar24;
  ulong *puVar25;
  ulong extraout_x1;
  char *pcVar26;
  ulong *puVar27;
  ulong uVar28;
  uint *puVar29;
  uint *puVar30;
  ulong *puVar31;
  ulong uVar32;
  ulong uVar33;
  ulong uVar34;
  void *pvVar35;
  ulong uVar36;
  uint *puVar37;
  ulong uVar38;
  ulong *puVar39;
  uint *puVar40;
  uint *puVar41;
  undefined8 ******ppppppuVar42;
  uint *puVar43;
  uint uVar44;
  uint *puVar45;
  undefined1 *__dest;
  long lVar46;
  uint *puVar47;
  ulong __n_00;
  void *pvVar48;
  void *unaff_x26;
  ulong uVar49;
  undefined8 *******pppppppuVar50;
  undefined8 uVar51;
  undefined8 uVar52;
  long lVar53;
  long lVar54;
  long lVar55;
  long lVar56;
  long lVar57;
  long lVar58;
  ulong local_7a0;
  ulong local_798;
  ulong local_780;
  void *local_778;
  ulong local_740;
  undefined8 uStack_738;
  void *local_730;
  ulong local_728;
  size_t local_720;
  void *local_718;
  ulong local_710;
  ulong uStack_708;
  void *local_700;
  undefined8 uStack_6f8;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  ulong local_6d0;
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 local_690;
  undefined1 auStack_680 [24];
  undefined1 auStack_668 [24];
  undefined1 auStack_650 [24];
  undefined1 auStack_638 [24];
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined1 auStack_608 [24];
  long local_5f0;
  long lStack_5e8;
  long local_5e0;
  ulong local_5d8;
  undefined8 uStack_5d0;
  ulong local_5c0;
  ulong uStack_5b8;
  void *local_5b0;
  byte local_5a8 [8];
  undefined8 uStack_5a0;
  void *local_598;
  undefined8 *******local_590;
  undefined8 *******pppppppuStack_588;
  void *local_580;
  ulong local_570;
  ulong uStack_568;
  void *local_560;
  uint *local_558;
  uint *local_550;
  ulong local_540;
  ulong uStack_538;
  void *local_530;
  uint *local_520;
  uint *local_518;
  uint *local_510;
  uint *local_508;
  uint *local_500;
  void *local_4f0;
  void *local_4e8;
  void *local_4d8;
  void *local_4d0;
  byte local_4c0 [16];
  void *local_4b0;
  byte local_4a8 [16];
  void *local_498;
  byte local_490 [16];
  void *local_480;
  ulong local_478;
  size_t sStack_470;
  void *local_468;
  long local_70;
  
                    /* catch() { ... } // from try @ 00679fec with catch @ 0067a020 */
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  lVar46 = *(long *)(param_2 + 4);
  sStack_470 = 0;
  bVar13 = ((byte)*param_2 & 1) == 0;
  local_478 = 0;
  if (bVar13) {
    lVar46 = (long)param_2 + 1;
  }
  local_468 = (void *)0x0;
  uVar32 = (ulong)(byte)((byte)*param_2 >> 1);
  if (!bVar13) {
    uVar32 = *(ulong *)(param_2 + 2);
  }
  FUN_00414fb0(&local_478,lVar46,lVar46 + uVar32);
  puVar41 = param_2;
  if ((DAT_00982c58 & 1) == 0) goto LAB_0067bef8;
  while( true ) {
    uStack_708 = 0;
    local_700 = (void *)0x0;
    local_710 = 0;
    pcVar26 = (char *)(DAT_00982c50 + -1);
    do {
      pcVar26 = pcVar26 + 1;
    } while (*pcVar26 != '\0');
    FUN_00414fb0(&local_710);
    FUN_00633124(local_490,&local_478,&local_710);
    if ((local_710 & 1) != 0) {
      free(local_700);
    }
    if ((local_478 & 1) != 0) {
      free(local_468);
    }
    sStack_470 = 0;
    bVar13 = ((byte)*puVar41 & 1) != 0;
    local_478 = 0;
    lVar46 = (long)puVar41 + 1;
    if (bVar13) {
      lVar46 = *(long *)(puVar41 + 4);
    }
    local_468 = (void *)0x0;
    uVar32 = (ulong)(byte)((byte)*puVar41 >> 1);
    if (bVar13) {
      uVar32 = *(ulong *)(puVar41 + 2);
    }
    FUN_00414fb0(&local_478,lVar46,lVar46 + uVar32);
    if (((DAT_00982c70 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00982c70), iVar14 != 0)) {
      FUN_00682df8();
      FUN_00683020(&DAT_00983424);
      DAT_00982c68 = &DAT_00983424;
      FUN_00850a04(&DAT_00982c70);
    }
    uStack_708 = 0;
    local_700 = (void *)0x0;
    local_710 = 0;
    pcVar26 = DAT_00982c68 + -1;
    do {
      pcVar26 = pcVar26 + 1;
    } while (*pcVar26 != '\0');
    FUN_00414fb0(&local_710);
                    /* catch() { ... } // from try @ 0067a1d4 with catch @ 0067a144 */
    FUN_00633124(local_4a8,&local_478,&local_710);
    if ((local_710 & 1) != 0) {
      free(local_700);
    }
    if ((local_478 & 1) != 0) {
      free(local_468);
    }
    if (((DAT_00982c88 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00982c88), iVar14 != 0)) {
                    /* catch() { ... } // from try @ 0067c02c with catch @ 0067bf88 */
      FUN_00683068();
      DAT_00982c80 = FUN_006830f0(&DAT_00983168);
      FUN_00850a04(&DAT_00982c88);
    }
    local_468 = (void *)0x0;
    local_478 = 0;
    sStack_470 = 0;
    pcVar26 = (char *)(DAT_00982c80 + -1);
    do {
      pcVar26 = pcVar26 + 1;
    } while (*pcVar26 != '\0');
                    /* try { // try from 0067a1c4 to 0077a1d3 has its CatchHandler @ 0067a1f8 */
    FUN_00414fb0(&local_478);
                    /* try { // try from 0067a1d4 to 0077a223 has its CatchHandler @ 0067a144 */
    FUN_00633124(local_4c0,local_490,&local_478);
    if ((local_478 & 1) != 0) {
      free(local_468);
    }
    *param_1 = 0;
    param_1[1] = 0;
    puVar25 = param_1 + 4;
    *puVar25 = 0;
    puVar31 = param_1 + 3;
                    /* catch() { ... } // from try @ 0067a1c4 with catch @ 0067a1f8 */
    *puVar31 = (ulong)puVar25;
    puVar27 = param_1 + 7;
    *puVar27 = 0;
    param_1[2] = 0;
    param_1[8] = 0;
    puVar19 = param_1 + 9;
    *puVar19 = 0;
    param_1[5] = 0;
    param_1[6] = (ulong)puVar27;
    param_1[10] = 0;
    param_1[0xb] = 0;
    if (((DAT_00982ca0 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00982ca0), iVar14 != 0)) {
      FUN_00683158();
      FUN_006832f4(&DAT_009831c4);
      DAT_00982c98 = &DAT_009831c4;
      FUN_00850a04(&DAT_00982ca0);
    }
    pcVar26 = DAT_00982c98;
    sVar15 = strlen(DAT_00982c98);
    if (0xffffffffffffffef < sVar15) break;
    if (sVar15 < 0x17) {
      pvVar48 = (void *)((ulong)&local_478 | 1);
      local_478 = CONCAT71(local_478._1_7_,(char)((int)sVar15 << 1));
      if (sVar15 != 0) goto LAB_0067a29c;
    }
    else {
      unaff_x26 = (void *)((sVar15 | 0xf) + 1);
      pvVar48 = (void *)FUN_0086ab34(unaff_x26);
      local_478 = (ulong)unaff_x26 | 1;
      sStack_470 = sVar15;
      local_468 = pvVar48;
LAB_0067a29c:
      memmove(pvVar48,pcVar26,sVar15);
    }
    *(undefined1 *)((long)pvVar48 + sVar15) = 0;
    FUN_00681ae0(&local_4d8,local_490,local_4c0,&local_478);
    if ((local_478 & 1) != 0) {
      free(local_468);
    }
    if (((DAT_00982cb8 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00982cb8), iVar14 != 0)) {
                    /* try { // try from 0067c01c to 0077c02b has its CatchHandler @ 0067c058 */
      FUN_00683348();
                    /* try { // try from 0067c02c to 0077c083 has its CatchHandler @ 0067bf88 */
      FUN_006834e4(&DAT_009831d8);
      DAT_00982cb0 = &DAT_009831d8;
      FUN_00850a04(&DAT_00982cb8);
    }
    pcVar26 = DAT_00982cb0;
    sVar15 = strlen(DAT_00982cb0);
    if (0xffffffffffffffef < sVar15) {
                    /* catch() { ... } // from try @ 0067c01c with catch @ 0067c058 */
      if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_478);
      }
      goto LAB_0067cbe8;
    }
    if (sVar15 < 0x17) {
      pvVar48 = (void *)((ulong)&local_478 | 1);
      local_478 = CONCAT71(local_478._1_7_,(char)((int)sVar15 << 1));
      if (sVar15 != 0) goto LAB_0067a344;
    }
    else {
      unaff_x26 = (void *)((sVar15 | 0xf) + 1);
      pvVar48 = (void *)FUN_0086ab34(unaff_x26);
      local_478 = (ulong)unaff_x26 | 1;
      sStack_470 = sVar15;
      local_468 = pvVar48;
LAB_0067a344:
      memmove(pvVar48,pcVar26,sVar15);
    }
    *(undefined1 *)((long)pvVar48 + sVar15) = 0;
    FUN_00681ae0(&local_4f0,local_490,local_4c0,&local_478);
    if ((local_478 & 1) != 0) {
      free(local_468);
    }
    if (((DAT_00982cd0 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00982cd0), iVar14 != 0)) {
      FUN_0068353c();
      FUN_006836d8(&DAT_009831ec);
      DAT_00982cc8 = &DAT_009831ec;
      FUN_00850a04(&DAT_00982cd0);
    }
    pcVar26 = DAT_00982cc8;
    sVar15 = strlen(DAT_00982cc8);
    if (0xffffffffffffffef < sVar15) {
      if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_478);
      }
      goto LAB_0067cbe8;
    }
    if (sVar15 < 0x17) {
      pvVar48 = (void *)((ulong)&local_478 | 1);
      local_478 = CONCAT71(local_478._1_7_,(char)((int)sVar15 << 1));
      if (sVar15 != 0) goto LAB_0067a3ec;
    }
    else {
      unaff_x26 = (void *)((sVar15 | 0xf) + 1);
      pvVar48 = (void *)FUN_0086ab34(unaff_x26);
      local_478 = (ulong)unaff_x26 | 1;
      sStack_470 = sVar15;
      local_468 = pvVar48;
LAB_0067a3ec:
      memmove(pvVar48,pcVar26,sVar15);
    }
    *(undefined1 *)((long)pvVar48 + sVar15) = 0;
    FUN_00681ae0(&local_508,local_490,local_4c0,&local_478);
    if ((local_478 & 1) != 0) {
      free(local_468);
    }
    param_2 = puVar41;
    if (local_4d8 == local_4d0) {
LAB_0067be74:
      uVar17 = FUN_00681cf4();
      FUN_002c318c(&local_478,uVar17);
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
      FUN_00679844(&local_478);
LAB_0067bea0:
      uVar17 = FUN_00681e38();
      FUN_002c318c(&local_478,uVar17);
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
      FUN_00679844(&local_478);
    }
    else {
      uVar32 = (long)local_4d0 - (long)local_4d8;
      if ((uVar32 % 0x34 != 0) || ((long)local_4e8 - (long)local_4f0 != (uVar32 / 0x34) * 4))
      goto LAB_0067be74;
      local_518 = (uint *)0x0;
      local_520 = (uint *)0x0;
      local_510 = (uint *)0x0;
      if (uVar32 < 0x34) {
        puVar43 = (uint *)0x0;
        uVar49 = 0xffffffffffffffff;
      }
      else {
        uVar32 = 0;
        uVar33 = 0;
        __dest = (undefined1 *)((ulong)&local_710 | 1);
        uVar34 = 0xffffffffffffffff;
        do {
          pcVar26 = (char *)((long)local_4d8 + uVar32 * 0x34);
          if (*pcVar26 == '\0') {
            local_710 = (ulong)local_710._1_7_ << 8;
            *__dest = 0;
LAB_0067a9cc:
            uStack_538 = uStack_708;
            local_540 = local_710;
            local_530 = local_700;
          }
          else {
            if (pcVar26[1] == '\0') {
              sVar15 = 1;
LAB_0067a9a8:
              local_710 = CONCAT71(local_710._1_7_,(char)((int)sVar15 << 1));
              memmove(__dest,pcVar26,sVar15);
              __dest[sVar15] = 0;
            }
            else {
              if (pcVar26[2] == '\0') {
                sVar15 = 2;
                goto LAB_0067a9a8;
              }
              if (pcVar26[3] == '\0') {
                sVar15 = 3;
                goto LAB_0067a9a8;
              }
              if (pcVar26[4] == '\0') {
                sVar15 = 4;
                goto LAB_0067a9a8;
              }
              if (pcVar26[5] == '\0') {
                sVar15 = 5;
                goto LAB_0067a9a8;
              }
              if (pcVar26[6] == '\0') {
                sVar15 = 6;
                goto LAB_0067a9a8;
              }
              if (pcVar26[7] == '\0') {
                sVar15 = 7;
                goto LAB_0067a9a8;
              }
              if (pcVar26[8] == '\0') {
                sVar15 = 8;
                goto LAB_0067a9a8;
              }
              if (pcVar26[9] == '\0') {
                sVar15 = 9;
                goto LAB_0067a9a8;
              }
              if (pcVar26[10] == '\0') {
                sVar15 = 10;
                goto LAB_0067a9a8;
              }
              if (pcVar26[0xb] == '\0') {
                sVar15 = 0xb;
                goto LAB_0067a9a8;
              }
              if (pcVar26[0xc] == '\0') {
                sVar15 = 0xc;
                goto LAB_0067a9a8;
              }
              if (pcVar26[0xd] == '\0') {
                sVar15 = 0xd;
                goto LAB_0067a9a8;
              }
              if (pcVar26[0xe] == '\0') {
                sVar15 = 0xe;
                goto LAB_0067a9a8;
              }
              if (pcVar26[0xf] == '\0') {
                sVar15 = 0xf;
                goto LAB_0067a9a8;
              }
              if (pcVar26[0x10] == '\0') {
                sVar15 = 0x10;
                goto LAB_0067a9a8;
              }
              if (pcVar26[0x11] == '\0') {
                sVar15 = 0x11;
                goto LAB_0067a9a8;
              }
              if (pcVar26[0x12] == '\0') {
                sVar15 = 0x12;
                goto LAB_0067a9a8;
              }
              if (pcVar26[0x13] == '\0') {
                sVar15 = 0x13;
                goto LAB_0067a9a8;
              }
              if (pcVar26[0x14] == '\0') {
                sVar15 = 0x14;
                goto LAB_0067a9a8;
              }
              if (pcVar26[0x15] == '\0') {
                sVar15 = 0x15;
                goto LAB_0067a9a8;
              }
              if (pcVar26[0x16] == '\0') {
                sVar15 = 0x16;
                goto LAB_0067a9a8;
              }
              if (pcVar26[0x17] == '\0') {
                uVar49 = 0x17;
                    /* catch() { ... } // from try @ 0067ac00 with catch @ 0067ac24 */
              }
              else if (pcVar26[0x18] == '\0') {
                uVar49 = 0x18;
              }
              else if (pcVar26[0x19] == '\0') {
                uVar49 = 0x19;
              }
              else if (pcVar26[0x1a] == '\0') {
                uVar49 = 0x1a;
              }
              else if (pcVar26[0x1b] == '\0') {
                    /* catch() { ... } // from try @ 0067acd4 with catch @ 0067ac54 */
                uVar49 = 0x1b;
              }
              else if (pcVar26[0x1c] == '\0') {
                uVar49 = 0x1c;
              }
              else if (pcVar26[0x1d] == '\0') {
                uVar49 = 0x1d;
              }
              else if (pcVar26[0x1e] == '\0') {
                uVar49 = 0x1e;
              }
              else if (pcVar26[0x1f] == '\0') {
                uVar49 = 0x1f;
              }
              else if (pcVar26[0x20] == '\0') {
                uVar49 = 0x20;
              }
              else if (pcVar26[0x21] == '\0') {
                uVar49 = 0x21;
              }
              else if (pcVar26[0x22] == '\0') {
                    /* try { // try from 0067acc8 to 0077acd3 has its CatchHandler @ 0067acec */
                uVar49 = 0x22;
              }
              else if (pcVar26[0x23] == '\0') {
                uVar49 = 0x23;
                    /* try { // try from 0067acd4 to 0077ad1b has its CatchHandler @ 0067ac54 */
              }
              else if (pcVar26[0x24] == '\0') {
                uVar49 = 0x24;
              }
              else if (pcVar26[0x25] == '\0') {
                uVar49 = 0x25;
              }
              else if (pcVar26[0x26] == '\0') {
                uVar49 = 0x26;
                    /* catch() { ... } // from try @ 0067acc8 with catch @ 0067acec */
              }
              else if (pcVar26[0x27] == '\0') {
                uVar49 = 0x27;
              }
              else if (pcVar26[0x28] == '\0') {
                uVar49 = 0x28;
              }
              else if (pcVar26[0x29] == '\0') {
                uVar49 = 0x29;
              }
              else if (pcVar26[0x2a] == '\0') {
                uVar49 = 0x2a;
              }
              else if (pcVar26[0x2b] == '\0') {
                uVar49 = 0x2b;
              }
              else if (pcVar26[0x2c] == '\0') {
                uVar49 = 0x2c;
                    /* catch() { ... } // from try @ 0067ad98 with catch @ 0067ad1c */
              }
              else if (pcVar26[0x2d] == '\0') {
                uVar49 = 0x2d;
              }
              else if (pcVar26[0x2e] == '\0') {
                uVar49 = 0x2e;
              }
              else if (pcVar26[0x2f] == '\0') {
                uVar49 = 0x2f;
              }
              else if (pcVar26[0x30] == '\0') {
                uVar49 = 0x30;
              }
              else if (pcVar26[0x31] == '\0') {
                uVar49 = 0x31;
              }
              else if (pcVar26[0x32] == '\0') {
                uVar49 = 0x32;
              }
              else if (pcVar26[0x33] == '\0') {
                uVar49 = 0x33;
              }
              else {
                uVar49 = 0x34;
              }
              uVar28 = (uVar49 | 0xf) + 1;
              pvVar48 = (void *)FUN_0086ab34(uVar28,pcVar26);
              local_710 = uVar28 | 1;
              uStack_708 = uVar49;
              local_700 = pvVar48;
              memmove(pvVar48,pcVar26,uVar49);
              *(undefined1 *)((long)pvVar48 + uVar49) = 0;
                    /* try { // try from 0067ad90 to 0077ad97 has its CatchHandler @ 0067adb4 */
            }
            if ((local_710 & 1) == 0) goto LAB_0067a9cc;
            FUN_002f188c(&local_540,local_700,uStack_708);
          }
          FUN_007274b0(&local_478,&local_540,0);
          if (((DAT_00982d00 & 1) == 0) && (iVar14 = FUN_008508d4(&DAT_00982d00), iVar14 != 0)) {
            FUN_006839a8();
            DAT_00982cf8 = (char *)FUN_003b7dc8(&DAT_00983138);
            FUN_00850a04(&DAT_00982d00);
          }
          pcVar26 = DAT_00982cf8;
          __n = strlen(DAT_00982cf8);
          uVar49 = local_478;
          sVar15 = local_478 >> 1 & 0x7f;
          if ((local_478 & 1) != 0) {
            sVar15 = sStack_470;
          }
          if (__n == sVar15) {
            if (__n == 0xffffffffffffffff) {
              if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_002e4a70(&local_478);
              }
              goto LAB_0067cbe8;
            }
            pvVar48 = (void *)((ulong)&local_478 | 1);
            if ((local_478 & 1) != 0) {
              pvVar48 = local_468;
            }
            iVar14 = memcmp(pvVar48,pcVar26,__n);
            bVar13 = iVar14 == 0;
          }
          else {
            bVar13 = false;
          }
          if ((uVar49 & 1) != 0) {
            free(local_468);
          }
          if ((local_540 & 1) != 0) {
            free(local_530);
          }
          param_2 = local_518;
          puVar37 = local_520;
          uVar49 = uVar32;
          if (!bVar13) {
            uVar49 = uVar34;
          }
          if (((ulong)((long)local_4e8 - (long)local_4f0) < uVar33) ||
             (((long)local_4e8 - (long)local_4f0) - uVar33 < 4)) {
            uVar17 = FUN_00683a2c();
            FUN_002c318c(&local_478,uVar17);
            if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
            FUN_00679844(&local_478);
            goto LAB_0067bdf0;
          }
                    /* catch() { ... } // from try @ 0067ab44 with catch @ 0067aac4 */
          uVar44 = CONCAT13(*(undefined1 *)((long)local_4f0 + (uVar33 | 3)),
                            CONCAT12(*(undefined1 *)((long)local_4f0 + (uVar33 | 2)),
                                     CONCAT11(*(undefined1 *)((long)local_4f0 + (uVar33 | 1)),
                                              *(undefined1 *)((long)local_4f0 + uVar33))));
          unaff_x26 = (void *)(ulong)uVar44;
          if (local_518 < local_510) {
            param_2 = local_518 + 1;
            *local_518 = uVar44;
            puVar43 = param_2;
          }
          else {
            lVar46 = (long)local_518 - (long)local_520;
            lVar16 = lVar46 >> 2;
            uVar34 = lVar16 + 1;
            if (uVar34 >> 0x3e != 0) {
                    /* catch() { ... } // from try @ 0067be04 with catch @ 0067be40 */
              if (*(long *)(lVar7 + 0x28) == local_70) {
                FUN_00672b84(&local_520);
LAB_0067be5c:
                if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e1818();
                }
              }
              goto LAB_0067cbe8;
            }
            uVar28 = (long)local_510 - (long)local_520 >> 1;
            if (uVar28 <= uVar34) {
              uVar28 = uVar34;
            }
            if (0x7ffffffffffffffb < (ulong)((long)local_510 - (long)local_520)) {
              uVar28 = 0x3fffffffffffffff;
            }
            if (uVar28 == 0) {
              lVar53 = 0;
                    /* catch() { ... } // from try @ 0067ab38 with catch @ 0067ab5c */
              local_520 = (uint *)(lVar16 * 4);
              *local_520 = uVar44;
            }
            else {
              if (uVar28 >> 0x3e != 0) goto LAB_0067be5c;
              lVar53 = FUN_0086ab34(uVar28 << 2);
              local_520 = (uint *)(lVar53 + lVar16 * 4);
                    /* try { // try from 0067ab38 to 0077ab43 has its CatchHandler @ 0067ab5c */
              *local_520 = uVar44;
            }
            puVar43 = local_520 + 1;
            if ((long)param_2 - (long)puVar37 != 0) {
                    /* try { // try from 0067ab44 to 0077ab8b has its CatchHandler @ 0067aac4 */
              uVar34 = ((long)param_2 - (long)puVar37) - 4;
                    /* catch() { ... } // from try @ 0067ac0c with catch @ 0067ab8c */
              if ((0x1b < uVar34) && (0x1f < (ulong)((long)param_2 + (-lVar46 - lVar53)))) {
                puVar45 = param_2 + -4;
                uVar34 = (uVar34 >> 2) + 1;
                uVar38 = uVar34 & 0x7ffffffffffffff8;
                param_2 = param_2 + -uVar38;
                puVar47 = local_520 + -uVar38;
                local_520 = local_520 + -4;
                uVar36 = uVar38;
                do {
                  puVar30 = puVar45 + -2;
                  uVar52 = *(undefined8 *)(puVar45 + -4);
                  uVar51 = *(undefined8 *)(puVar45 + 2);
                  uVar17 = *(undefined8 *)puVar45;
                  uVar36 = uVar36 - 8;
                  puVar45 = puVar45 + -8;
                  *(undefined8 *)(local_520 + -2) = *(undefined8 *)puVar30;
                  *(undefined8 *)(local_520 + -4) = uVar52;
                  *(undefined8 *)(local_520 + 2) = uVar51;
                  *(undefined8 *)local_520 = uVar17;
                  local_520 = local_520 + -8;
                } while (uVar36 != 0);
                local_520 = puVar47;
                if (uVar34 == uVar38) goto LAB_0067abf0;
              }
              do {
                param_2 = param_2 + -1;
                local_520 = local_520 + -1;
                *local_520 = *param_2;
              } while (param_2 != puVar37);
            }
LAB_0067abf0:
            local_510 = (uint *)(lVar53 + uVar28 * 4);
            if (puVar37 != (uint *)0x0) {
                    /* try { // try from 0067ac00 to 0077ac0b has its CatchHandler @ 0067ac24 */
              free(puVar37);
            }
          }
                    /* try { // try from 0067ac0c to 0077ac53 has its CatchHandler @ 0067ab8c */
          local_518 = puVar43;
          if ((local_710 & 1) != 0) {
            free(local_700);
          }
          uVar32 = uVar32 + 1;
          uVar33 = uVar33 + 4;
          uVar34 = uVar49;
        } while (uVar32 < (ulong)((long)local_4d0 - (long)local_4d8) / 0x34);
      }
      if ((ulong)((long)local_500 - (long)local_508) < 4) {
        uVar17 = FUN_00683a2c();
        FUN_002c318c(&local_478,uVar17);
        if (*(long *)(lVar7 + 0x28) == local_70) {
          FUN_00679844(&local_478);
          goto LAB_0067c0e8;
        }
        goto LAB_0067cbe8;
      }
      unaff_x26 = (void *)(ulong)*local_508;
      if (((((long)unaff_x26 - 0x10000U < 0xffffffffffff0001) || (uVar49 == 0xffffffffffffffff)) ||
          (local_520 == puVar43)) || (*local_520 != 0)) goto LAB_0067bea0;
      pvVar48 = (void *)0x0;
      uVar32 = 4;
      do {
        while( true ) {
          uVar33 = uVar32;
                    /* catch() { ... } // from try @ 0067a594 with catch @ 0067a504 */
          if ((ulong)((long)local_500 - (long)local_508) < uVar33 ||
              ((long)local_500 - (long)local_508) - uVar33 < 4) goto LAB_0067bb28;
          uVar44 = CONCAT13(*(undefined1 *)((long)local_508 + (uVar33 | 3)),
                            CONCAT12(*(undefined1 *)((long)local_508 + (uVar33 | 2)),
                                     CONCAT11(*(undefined1 *)((long)local_508 + (uVar33 | 1)),
                                              *(undefined1 *)((long)local_508 + uVar33))));
          if (uVar44 >> 0x10 != 0) goto LAB_0067bb54;
          puVar37 = (uint *)param_1[10];
          if (puVar37 < (uint *)param_1[0xb]) break;
          puVar45 = (uint *)*puVar19;
          lVar46 = (long)puVar37 - (long)puVar45 >> 2;
          uVar32 = lVar46 + 1;
          if (uVar32 >> 0x3e != 0) goto LAB_0067bdf0;
          uVar28 = (long)param_1[0xb] - (long)puVar45;
          uVar34 = (long)uVar28 >> 1;
          if (uVar34 <= uVar32) {
            uVar34 = uVar32;
          }
                    /* try { // try from 0067a584 to 0077a593 has its CatchHandler @ 0067a5b8 */
          if (0x7ffffffffffffffb < uVar28) {
            uVar34 = 0x3fffffffffffffff;
          }
          if (uVar34 == 0) {
            lVar16 = 0;
            puVar30 = (uint *)(lVar46 * 4);
            *puVar30 = uVar44;
          }
          else {
                    /* try { // try from 0067a594 to 0077a5e3 has its CatchHandler @ 0067a504 */
            if (uVar34 >> 0x3e != 0) goto LAB_0067be0c;
            lVar16 = FUN_0086ab34(uVar34 << 2);
            puVar30 = (uint *)(lVar16 + lVar46 * 4);
            *puVar30 = uVar44;
          }
          puVar47 = puVar30 + 1;
          if ((long)puVar37 - (long)puVar45 != 0) {
                    /* catch() { ... } // from try @ 0067a584 with catch @ 0067a5b8 */
            uVar32 = ((long)puVar37 - (long)puVar45) - 4;
            if ((0x1b < uVar32) &&
               (0x1f < (ulong)((long)puVar37 + (-((long)puVar37 - (long)puVar45) - lVar16)))) {
              puVar40 = puVar37 + -4;
              uVar32 = (uVar32 >> 2) + 1;
              uVar36 = uVar32 & 0x7ffffffffffffff8;
              puVar37 = puVar37 + -uVar36;
              puVar29 = puVar30 + -uVar36;
              puVar30 = puVar30 + -4;
              uVar28 = uVar36;
              do {
                puVar8 = puVar40 + -2;
                uVar52 = *(undefined8 *)(puVar40 + -4);
                uVar51 = *(undefined8 *)(puVar40 + 2);
                uVar17 = *(undefined8 *)puVar40;
                uVar28 = uVar28 - 8;
                puVar40 = puVar40 + -8;
                *(undefined8 *)(puVar30 + -2) = *(undefined8 *)puVar8;
                *(undefined8 *)(puVar30 + -4) = uVar52;
                *(undefined8 *)(puVar30 + 2) = uVar51;
                *(undefined8 *)puVar30 = uVar17;
                puVar30 = puVar30 + -8;
              } while (uVar28 != 0);
              puVar30 = puVar29;
              if (uVar32 == uVar36) goto LAB_0067a664;
            }
            do {
              puVar37 = puVar37 + -1;
              puVar30 = puVar30 + -1;
              *puVar30 = *puVar37;
            } while (puVar37 != puVar45);
          }
LAB_0067a664:
          param_1[9] = (ulong)puVar30;
          param_1[10] = (ulong)puVar47;
          param_1[0xb] = lVar16 + uVar34 * 4;
          if (puVar45 != (uint *)0x0) {
            free(puVar45);
          }
          pvVar48 = (void *)((long)pvVar48 + 1);
          param_1[10] = (ulong)puVar47;
          uVar32 = uVar33 + 4;
          if (pvVar48 == unaff_x26) goto LAB_0067a694;
        }
        puVar47 = puVar37 + 1;
        *puVar37 = uVar44;
        pvVar48 = (void *)((long)pvVar48 + 1);
        param_1[10] = (ulong)puVar47;
        uVar32 = uVar33 + 4;
      } while (pvVar48 != unaff_x26);
LAB_0067a694:
      param_2 = (uint *)(uVar33 + 4);
      puVar37 = (uint *)*puVar19;
      local_778 = unaff_x26;
      if (puVar37 == puVar47) {
                    /* try { // try from 0067ad98 to 0077addf has its CatchHandler @ 0067ad1c */
        uVar32 = 0;
LAB_0067ae1c:
        if (param_2 + uVar32 * 2 == (uint *)((long)local_500 - (long)local_508)) {
          if ((long)puVar43 - (long)local_520 == 0) goto LAB_0067ae88;
          if (unaff_x26 <= (void *)(ulong)*local_520) goto LAB_0067bb80;
          uVar32 = (long)puVar43 - (long)local_520 >> 2;
          if (uVar32 < 2) goto LAB_0067ae88;
          lVar46 = uVar32 - 1;
          puVar37 = local_520;
          goto LAB_0067ae64;
        }
      }
      else {
        uVar32 = (long)puVar47 + (-4 - (long)puVar37);
        if (uVar32 < 0x1c) {
          uVar32 = 0;
          puVar45 = puVar37;
LAB_0067ae04:
          do {
            puVar37 = puVar45 + 1;
            uVar32 = uVar32 + *puVar45;
            puVar45 = puVar37;
          } while (puVar37 != puVar47);
        }
        else {
          lVar46 = 0;
          lVar16 = 0;
          lVar53 = 0;
          lVar54 = 0;
          lVar55 = 0;
          lVar56 = 0;
          lVar57 = 0;
          lVar58 = 0;
                    /* catch() { ... } // from try @ 0067ad90 with catch @ 0067adb4 */
          uVar33 = (uVar32 >> 2) + 1;
          uVar34 = uVar33 & 0x7ffffffffffffff8;
          puVar45 = puVar37 + uVar34;
          puVar39 = (ulong *)(puVar37 + 4);
          uVar32 = uVar34;
          do {
            puVar22 = puVar39 + -2;
            puVar9 = puVar39 + -1;
            puVar10 = puVar39 + 1;
            uVar28 = *puVar39;
            uVar32 = uVar32 - 8;
            puVar39 = puVar39 + 4;
            lVar53 = lVar53 + (*puVar9 & 0xffffffff);
            lVar54 = lVar54 + (*puVar9 >> 0x20);
            lVar46 = lVar46 + (*puVar22 & 0xffffffff);
            lVar16 = lVar16 + (*puVar22 >> 0x20);
            lVar57 = lVar57 + (*puVar10 & 0xffffffff);
            lVar58 = lVar58 + (*puVar10 >> 0x20);
                    /* try { // try from 0067ade0 to 0077b037 has its CatchHandler @ 0067ade0
                       catch() { ... } // from try @ 0067ade0 with catch @ 0067ade0
                       catch() { ... } // from try @ 0067b0c4 with catch @ 0067ade0 */
            lVar55 = lVar55 + (uVar28 & 0xffffffff);
            lVar56 = lVar56 + (uVar28 >> 0x20);
          } while (uVar32 != 0);
          uVar32 = lVar55 + lVar46 + lVar57 + lVar53 + lVar56 + lVar16 + lVar58 + lVar54;
          if (uVar33 != uVar34) goto LAB_0067ae04;
        }
        if (uVar32 < 0x30d41) goto LAB_0067ae1c;
      }
    }
    uVar17 = FUN_00681f70();
    FUN_002c318c(&local_478,uVar17);
    if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
    FUN_00679844(&local_478);
LAB_0067bef8:
    iVar14 = FUN_008508d4(&DAT_00982c58);
    puVar41 = param_2;
    if (iVar14 != 0) {
      FUN_00682d0c();
      DAT_00982c50 = FUN_00682d9c(&DAT_00982988);
      FUN_00850a04(&DAT_00982c58);
    }
  }
  if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(&local_478);
  }
LAB_0067cbe8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0067bdf0:
  if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* try { // try from 0067be04 to 0077be13 has its CatchHandler @ 0067be40 */
    FUN_00672b84(puVar19);
LAB_0067be0c:
                    /* try { // try from 0067be14 to 0077be6b has its CatchHandler @ 0067bd80 */
    if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_002e1818();
    }
  }
  goto LAB_0067cbe8;
  while (lVar46 = lVar46 + -1, puVar37 = puVar37 + 1, lVar46 != 0) {
LAB_0067ae64:
    pvVar48 = (void *)(ulong)puVar37[1];
    if ((unaff_x26 <= pvVar48) || (pvVar48 <= (void *)(ulong)*puVar37)) goto LAB_0067bb80;
  }
LAB_0067ae88:
  if ((DAT_00982d90 & 1) == 0) {
LAB_0067c0e8:
    iVar14 = FUN_008508d4(&DAT_00982d90);
    if (iVar14 != 0) {
      FUN_00684810();
      FUN_006849c0(&DAT_00983257);
      DAT_00982d88 = &DAT_00983257;
      FUN_00850a04(&DAT_00982d90);
      unaff_x26 = local_778;
    }
  }
  pcVar26 = DAT_00982d88;
  sVar15 = strlen(DAT_00982d88);
  if (0xffffffffffffffef < sVar15) {
    if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_478);
    }
    goto LAB_0067cbe8;
  }
  if (sVar15 < 0x17) {
    pvVar48 = (void *)((ulong)&local_478 | 1);
    local_478 = CONCAT71(local_478._1_7_,(char)((int)sVar15 << 1));
    if (sVar15 != 0) goto LAB_0067aefc;
  }
  else {
    uVar32 = (sVar15 | 0xf) + 1;
    pvVar48 = (void *)FUN_0086ab34(uVar32);
    local_478 = uVar32 | 1;
    unaff_x26 = local_778;
    sStack_470 = sVar15;
    local_468 = pvVar48;
LAB_0067aefc:
    memmove(pvVar48,pcVar26,sVar15);
  }
  *(undefined1 *)((long)pvVar48 + sVar15) = 0;
  FUN_00681ae0(&local_558,local_490,local_4c0,&local_478);
  if ((local_478 & 1) != 0) {
    free(local_468);
  }
  pvVar48 = (void *)(ulong)local_520[uVar49];
  if (uVar49 + 1 < (ulong)((long)local_518 - (long)local_520 >> 2)) {
    unaff_x26 = (void *)(ulong)local_520[uVar49 + 1];
  }
  if (pvVar48 < unaff_x26) {
    uVar33 = (long)unaff_x26 - (long)pvVar48;
    if (uVar33 < 8) {
      uVar32 = 0;
      pvVar35 = pvVar48;
    }
    else {
      lVar46 = 0;
      lVar16 = 0;
      lVar53 = 0;
      lVar54 = 0;
      lVar55 = 0;
      lVar56 = 0;
      lVar57 = 0;
      lVar58 = 0;
      uVar34 = uVar33 & 0xfffffffffffffff8;
      pvVar35 = (void *)(uVar34 + (long)pvVar48);
      puVar39 = (ulong *)(*puVar19 + (long)pvVar48 * 4 + 0x10);
      uVar32 = uVar34;
      do {
        puVar22 = puVar39 + -2;
        puVar9 = puVar39 + -1;
        puVar10 = puVar39 + 1;
        uVar49 = *puVar39;
        uVar32 = uVar32 - 8;
        puVar39 = puVar39 + 4;
        lVar53 = lVar53 + (*puVar9 & 0xffffffff);
        lVar54 = lVar54 + (*puVar9 >> 0x20);
        lVar46 = lVar46 + (*puVar22 & 0xffffffff);
        lVar16 = lVar16 + (*puVar22 >> 0x20);
        lVar57 = lVar57 + (*puVar10 & 0xffffffff);
        lVar58 = lVar58 + (*puVar10 >> 0x20);
        lVar55 = lVar55 + (uVar49 & 0xffffffff);
        lVar56 = lVar56 + (uVar49 >> 0x20);
      } while (uVar32 != 0);
      uVar32 = lVar55 + lVar46 + lVar57 + lVar53 + lVar56 + lVar16 + lVar58 + lVar54;
      if (uVar33 == uVar34) goto LAB_0067affc;
    }
    lVar46 = (long)unaff_x26 - (long)pvVar35;
    puVar37 = (uint *)(*puVar19 + (long)pvVar35 * 4);
    do {
      lVar46 = lVar46 + -1;
      uVar32 = uVar32 + *puVar37;
      puVar37 = puVar37 + 1;
    } while (lVar46 != 0);
  }
  else {
    uVar32 = 0;
  }
LAB_0067affc:
  if ((ulong)((long)local_550 - (long)local_558) < 4) {
    uVar17 = FUN_00683a2c();
    FUN_002c318c(&local_478,uVar17);
    if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
    FUN_00679844(&local_478);
LAB_0067c170:
    uVar17 = FUN_006821dc();
    FUN_002c318c(&local_478,uVar17);
    if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
    FUN_00679844(&local_478);
  }
  else {
    if (uVar32 != *local_558) goto LAB_0067c170;
    local_798 = uVar32;
    local_778 = unaff_x26;
    if ((DAT_00982dc0 & 1) != 0) goto LAB_0067b034;
  }
  iVar14 = FUN_008508d4(&DAT_00982dc0);
  if (iVar14 != 0) {
    FUN_00684cf4();
    FUN_00684ec8(&DAT_009832bb);
    DAT_00982db8 = &DAT_009832bb;
    FUN_00850a04(&DAT_00982dc0);
    uVar32 = local_798;
    unaff_x26 = local_778;
  }
LAB_0067b034:
                    /* try { // try from 0067b038 to 0077b03f has its CatchHandler @ 0067b110 */
  uStack_708 = 0;
  local_700 = (void *)0x0;
  local_710 = 0;
  pcVar26 = DAT_00982db8 + -1;
  do {
    pcVar26 = pcVar26 + 1;
  } while (*pcVar26 != '\0');
  FUN_00414fb0(&local_710);
  FUN_00633124(&local_478,local_490,&local_710);
  local_7a0 = FUN_0085023c(&local_478,0);
  if ((local_478 & 1) != 0) goto LAB_0067b3d8;
  if ((local_710 & 1) != 0) goto LAB_0067b3e8;
LAB_0067b088:
  if (uVar32 != 0) {
LAB_0067b08c:
                    /* try { // try from 0067b08c to 0077b097 has its CatchHandler @ 0067b120 */
    uVar33 = 0;
    uVar44 = 0;
    uVar34 = 4;
    do {
      puVar37 = local_558;
                    /* try { // try from 0067b0c4 to 0077b14b has its CatchHandler @ 0067ade0 */
      if (pvVar48 < unaff_x26) {
        uVar49 = *puVar19;
        if (uVar44 == *(uint *)(uVar49 + (long)pvVar48 * 4)) {
          pvVar35 = (void *)((long)pvVar48 + 1);
          bVar13 = pvVar35 < unaff_x26;
          if (pvVar35 == unaff_x26) {
            uVar44 = 0;
            uVar28 = (long)local_550 - (long)local_558;
                    /* catch() { ... } // from try @ 0067b0bc with catch @ 0067b100 */
            uVar49 = uVar28 - uVar34;
            pvVar48 = unaff_x26;
          }
          else {
            if (*(int *)(uVar49 + (long)pvVar35 * 4) == 0) {
                    /* catch() { ... } // from try @ 0067b1e4 with catch @ 0067b14c */
              pvVar48 = (void *)((long)pvVar48 + 2);
              do {
                pvVar35 = pvVar48;
                if (unaff_x26 == pvVar35) {
                  bVar13 = false;
                  uVar28 = (long)local_550 - (long)local_558;
                  uVar49 = uVar28 - uVar34;
                  pvVar48 = unaff_x26;
                  goto joined_r0x0067b3a8;
                }
                pvVar48 = (void *)((long)pvVar35 + 1);
              } while (*(int *)(uVar49 + (long)pvVar35 * 4) == 0);
              bVar13 = pvVar35 < unaff_x26;
            }
            pvVar48 = (void *)((ulong)pvVar35 & 0xffffffff);
            uVar28 = (long)local_550 - (long)local_558;
            uVar49 = uVar28 - uVar34;
joined_r0x0067b3a8:
            uVar44 = 0;
          }
        }
        else {
          bVar13 = true;
          uVar28 = (long)local_550 - (long)local_558;
          uVar49 = uVar28 - uVar34;
        }
      }
      else {
        bVar13 = false;
                    /* catch() { ... } // from try @ 0067b038 with catch @ 0067b110 */
        uVar28 = (long)local_550 - (long)local_558;
        uVar49 = uVar28 - uVar34;
                    /* catch() { ... } // from try @ 0067b08c with catch @ 0067b120 */
      }
      if ((uVar28 < uVar34) || (uVar49 < 4)) goto LAB_0067b3ac;
      uVar49 = uVar34 + 4;
      if ((uVar28 < uVar49) || (uVar28 - uVar49 < 4)) goto LAB_0067bbac;
      if (uVar28 <= uVar34 + 8) goto LAB_0067bd7c;
      uVar36 = uVar34 + 9;
      if ((uVar28 < uVar36) || (uVar28 - uVar36 < 2)) goto LAB_0067bbd8;
      uVar38 = uVar34 + 0xb;
      if (uVar28 < uVar38) goto LAB_0067bad0;
                    /* try { // try from 0067b1d4 to 0077b1e3 has its CatchHandler @ 0067b210 */
      uVar11 = CONCAT11(*(undefined1 *)((long)local_558 + uVar34 + 10),
                        *(char *)((long)local_558 + uVar36));
      __n_00 = (ulong)uVar11;
                    /* try { // try from 0067b1e4 to 0077b23b has its CatchHandler @ 0067b14c */
      if ((0x400 < uVar11) || (uVar28 - uVar38 <= __n_00 - 1)) goto LAB_0067bad0;
      uVar5 = *(undefined1 *)((long)local_558 + uVar49);
      local_780 = (ulong)*(uint *)((long)local_558 + uVar34);
      bVar6 = *(byte *)((long)local_558 + uVar34 + 8);
                    /* catch() { ... } // from try @ 0067b1d4 with catch @ 0067b210 */
      uVar2 = *(undefined1 *)((long)local_558 + uVar34 + 5);
      uVar3 = *(undefined1 *)((long)local_558 + uVar34 + 6);
      uVar4 = *(undefined1 *)((long)local_558 + uVar34 + 7);
      if (uVar11 < 0x17) {
        local_710 = CONCAT71(local_710._1_7_,*(char *)((long)local_558 + uVar36) << 1);
        unaff_x26 = (void *)((ulong)&local_710 | 1);
                    /* catch() { ... } // from try @ 0067b2d0 with catch @ 0067b23c */
      }
      else {
        uVar32 = (__n_00 | 0xf) + 1;
        unaff_x26 = (void *)FUN_0086ab34(uVar32);
        local_710 = uVar32 | 1;
        uVar32 = local_798;
        uStack_708 = __n_00;
        local_700 = unaff_x26;
      }
      memmove(unaff_x26,(void *)((long)puVar37 + uVar38),__n_00);
      *(undefined1 *)((long)unaff_x26 + __n_00) = 0;
      lVar46 = FUN_00825c04(&local_710,0,0);
      if (lVar46 != -1) goto LAB_0067bd50;
      if ((local_710 & 1) == 0) {
        uStack_568 = uStack_708;
        local_570 = local_710;
        local_560 = local_700;
      }
      else {
        FUN_002f188c(&local_570,local_700,uStack_708);
      }
                    /* try { // try from 0067b2c0 to 0077b2cf has its CatchHandler @ 0067b2fc */
      FUN_00678a4c(&local_478,&local_570,0);
                    /* try { // try from 0067b2d0 to 0077b327 has its CatchHandler @ 0067b23c */
      if ((local_570 & 1) != 0) {
        free(local_560);
      }
      if (!bVar13) goto LAB_0067bafc;
      sVar15 = local_478 >> 1 & 0x7f;
      if ((local_478 & 1) != 0) {
        sVar15 = sStack_470;
      }
                    /* catch() { ... } // from try @ 0067b2c0 with catch @ 0067b2fc */
      if ((1 < bVar6) || (sVar15 == 0)) goto LAB_0067bafc;
      uVar12 = CONCAT13(uVar4,CONCAT12(uVar3,CONCAT11(uVar2,uVar5)));
      unaff_x26 = (void *)(ulong)uVar12;
      if ((uVar12 != 0) && (local_7a0 < (long)unaff_x26 + local_780)) goto LAB_0067bc04;
      local_590 = (undefined8 *******)((ulong)uVar44 | (long)pvVar48 << 0x20);
      FUN_00685d00(puVar31,&local_478,&local_478,&local_590);
      if ((extraout_x1 & 1) == 0) goto LAB_0067bd24;
      if ((local_478 & 1) != 0) {
        free(local_468);
      }
      if ((local_710 & 1) != 0) {
        free(local_700);
      }
      uVar33 = uVar33 + 1;
      uVar34 = uVar38 + __n_00;
      uVar44 = uVar44 + 1;
      unaff_x26 = local_778;
                    /* try { // try from 0067b0bc to 0077b0c3 has its CatchHandler @ 0067b100 */
      if (uVar33 == uVar32) goto LAB_0067b3f8;
    } while( true );
  }
LAB_0067b3f4:
  uVar34 = 4;
LAB_0067b3f8:
  if (uVar34 == (long)local_550 - (long)local_558) {
    if ((DAT_00982ec8 & 1) == 0) goto LAB_0067c20c;
  }
  else {
    uVar17 = FUN_00682888();
    FUN_002c318c(&local_478,uVar17);
    if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
    FUN_00679844(&local_478);
LAB_0067c20c:
    iVar14 = FUN_008508d4(&DAT_00982ec8);
    if (iVar14 != 0) {
      FUN_0068648c();
      FUN_00686660(&DAT_009832d6);
      DAT_00982ec0 = &DAT_009832d6;
      FUN_00850a04(&DAT_00982ec8);
    }
  }
  pcVar26 = DAT_00982ec0;
  pppppppuVar18 = (undefined8 *******)strlen(DAT_00982ec0);
  if ((undefined8 *******)0xffffffffffffffef < pppppppuVar18) {
    if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_590);
    }
    goto LAB_0067cbe8;
  }
  if (pppppppuVar18 < (undefined8 *******)0x17) {
    pvVar48 = (void *)((ulong)&local_590 | 1);
    local_590 = (undefined8 *******)CONCAT71(local_590._1_7_,(char)((int)pppppppuVar18 << 1));
    if (pppppppuVar18 != (undefined8 *******)0x0) goto LAB_0067b47c;
  }
  else {
    uVar32 = ((ulong)pppppppuVar18 | 0xf) + 1;
    pvVar48 = (void *)FUN_0086ab34(uVar32);
    local_590 = (undefined8 *******)(uVar32 | 1);
    pppppppuStack_588 = pppppppuVar18;
    local_580 = pvVar48;
LAB_0067b47c:
    memmove(pvVar48,pcVar26,(size_t)pppppppuVar18);
  }
  *(undefined1 *)((long)pvVar48 + (long)pppppppuVar18) = 0;
  FUN_00779270(&local_710,puVar41,&local_590);
  sStack_470 = 0;
  bVar13 = (local_710 & 1) != 0;
  local_478 = 0;
  pvVar48 = (void *)((ulong)&local_710 | 1);
  if (bVar13) {
    pvVar48 = local_700;
  }
  local_468 = (void *)0x0;
  uVar32 = local_710 >> 1 & 0x7f;
  if (bVar13) {
    uVar32 = uStack_708;
  }
  FUN_00414fb0(&local_478,pvVar48,(long)pvVar48 + uVar32);
  if ((*param_1 & 1) != 0) {
    free((void *)param_1[2]);
  }
  uVar32 = local_478;
  local_478 = local_478 & 0xffffffffffff0000;
  param_1[1] = sStack_470;
  *param_1 = uVar32;
  param_1[2] = (ulong)local_468;
  if ((local_710 & 1) != 0) {
    free(local_700);
    if (((ulong)local_590 & 1) == 0) goto LAB_0067b518;
LAB_0067b9f8:
    free(local_580);
    uVar32 = (ulong)(byte)((byte)*param_1 >> 1);
    if (((byte)*param_1 & 1) != 0) {
      uVar32 = param_1[1];
    }
    if (uVar32 != 0) goto LAB_0067b530;
LAB_0067ba18:
    uVar17 = FUN_00682924();
    FUN_002c318c(&local_478,uVar17);
    if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
    FUN_00679844(&local_478);
LAB_0067ba44:
    free(local_4b0);
joined_r0x0067ba50:
    if ((local_4a8[0] & 1) != 0) {
      free(local_498);
    }
    if ((local_490[0] & 1) == 0) {
      if (*(long *)(lVar7 + 0x28) == local_70) {
        return;
      }
    }
    else {
      free(local_480);
      if (*(long *)(lVar7 + 0x28) == local_70) {
        return;
      }
    }
    goto LAB_0067cbe8;
  }
  if (((ulong)local_590 & 1) != 0) goto LAB_0067b9f8;
LAB_0067b518:
  uVar32 = (ulong)(byte)((byte)*param_1 >> 1);
  if (((byte)*param_1 & 1) != 0) {
    uVar32 = param_1[1];
  }
  if (uVar32 == 0) goto LAB_0067ba18;
LAB_0067b530:
  FUN_0067cc54(&local_5f0,param_1);
  lVar46 = local_5f0;
  local_5d8 = 0;
  uStack_5d0 = 0;
  iVar14 = FUN_0081e270(local_5f0,&local_5d8);
  if ((iVar14 == 0) && (local_5d8 < 0x30d41)) {
    iVar14 = FUN_0081ee7c(lVar46);
    local_580 = (void *)0x0;
    pppppppuStack_588 = (undefined8 *******)0x0;
    local_590 = &pppppppuStack_588;
    if (local_5d8 != 0) {
      uVar32 = 0;
      unaff_x26 = (void *)((ulong)&local_728 | 1);
      while( true ) {
        local_690 = 0;
        uStack_708 = 0;
        local_710 = 0;
        uStack_6f8 = 0;
        local_700 = (void *)0x0;
        uStack_6e8 = 0;
        local_6f0 = 0;
        uStack_6d8 = 0;
        uStack_6e0 = 0;
        uStack_6c8 = 0;
        local_6d0 = 0;
        uStack_6b8 = 0;
        uStack_6c0 = 0;
        uStack_6a8 = 0;
        local_6b0 = 0;
        uStack_698 = 0;
        uStack_6a0 = 0;
        memset(&local_478,0,0x401);
        if ((((iVar14 != 0) ||
             (iVar14 = FUN_0081e290(lVar46,&local_710,&local_478,0x401,0,0,0,0), iVar14 != 0)) ||
            (0x400 < local_6d0)) || (uVar33 = __strlen_chk(&local_478,0x401), uVar33 != local_6d0))
        break;
        sVar15 = strlen((char *)&local_478);
        if (0xffffffffffffffef < sVar15) goto LAB_0067bda8;
        if (sVar15 < 0x17) {
          local_728 = CONCAT71(local_728._1_7_,(char)((int)sVar15 << 1));
          pvVar48 = unaff_x26;
          if (sVar15 != 0) goto LAB_0067b670;
        }
        else {
          uVar33 = (sVar15 | 0xf) + 1;
          pvVar48 = (void *)FUN_0086ab34(uVar33);
          local_728 = uVar33 | 1;
          local_720 = sVar15;
          local_718 = pvVar48;
LAB_0067b670:
          memcpy(pvVar48,&local_478,sVar15);
        }
        *(undefined1 *)((long)pvVar48 + sVar15) = 0;
        FUN_007274b0(local_5a8,&local_728,0);
        if ((local_728 & 1) != 0) {
          free(local_718);
        }
        if ((local_5a8[0] & 1) == 0) {
          local_740 = (ulong)local_5a8[0];
          uStack_738 = uStack_5a0;
          local_730 = local_598;
        }
        else {
          FUN_002f188c(&local_740,local_598,uStack_5a0);
        }
        FUN_00678a4c(&local_5c0,&local_740,0);
        if ((local_740 & 1) != 0) {
          free(local_730);
        }
        puVar19 = (ulong *)FUN_0068b684(puVar31,&local_5c0);
        iVar14 = FUN_00678f04(local_5a8);
        if (puVar25 != puVar19) {
          ppppppuVar42 = (undefined8 ******)puVar19[7];
          pppppppuVar18 = &pppppppuStack_588;
          pppppppuVar21 = pppppppuStack_588;
          while (pppppppuVar50 = pppppppuVar18, pppppppuVar21 != (undefined8 *******)0x0) {
            while (pppppppuVar18 = pppppppuVar21, pppppppuVar18[4] <= ppppppuVar42) {
              if (ppppppuVar42 <= pppppppuVar18[4]) {
                iVar1 = *(int *)(pppppppuVar18 + 5);
                goto joined_r0x0067b7cc;
              }
              pppppppuVar21 = (undefined8 *******)pppppppuVar18[1];
              if ((undefined8 *******)pppppppuVar18[1] == (undefined8 *******)0x0) {
                pppppppuVar50 = pppppppuVar18 + 1;
                goto LAB_0067b764;
              }
            }
            pppppppuVar21 = (undefined8 *******)*pppppppuVar18;
          }
LAB_0067b764:
          ppppppuVar20 = (undefined8 ******)FUN_0086ab34(0x30);
          ppppppuVar20[4] = ppppppuVar42;
          *(undefined4 *)(ppppppuVar20 + 5) = 0;
          *ppppppuVar20 = (undefined8 *****)0x0;
          ppppppuVar20[1] = (undefined8 *****)0x0;
          ppppppuVar20[2] = pppppppuVar18;
          *pppppppuVar50 = ppppppuVar20;
          ppppppuVar42 = ppppppuVar20;
          if ((undefined8 *******)*local_590 != (undefined8 *******)0x0) {
            ppppppuVar42 = *pppppppuVar50;
            local_590 = (undefined8 *******)*local_590;
          }
          FUN_003232f4(pppppppuStack_588,ppppppuVar42);
          local_580 = (void *)((long)local_580 + 1);
          iVar1 = *(int *)(ppppppuVar20 + 5);
joined_r0x0067b7cc:
          if (iVar1 < iVar14) {
            ppppppuVar42 = (undefined8 ******)puVar19[7];
            pppppppuVar18 = &pppppppuStack_588;
            pppppppuVar21 = pppppppuStack_588;
            while (pppppppuVar50 = pppppppuVar18, pppppppuVar21 != (undefined8 *******)0x0) {
              while (pppppppuVar18 = pppppppuVar21, pppppppuVar18[4] <= ppppppuVar42) {
                if (ppppppuVar42 <= pppppppuVar18[4]) goto LAB_0067b870;
                pppppppuVar21 = (undefined8 *******)pppppppuVar18[1];
                if ((undefined8 *******)pppppppuVar18[1] == (undefined8 *******)0x0) {
                  pppppppuVar50 = pppppppuVar18 + 1;
                  goto LAB_0067b818;
                }
              }
              pppppppuVar21 = (undefined8 *******)*pppppppuVar18;
            }
LAB_0067b818:
            pppppppuVar21 = (undefined8 *******)FUN_0086ab34(0x30);
            pppppppuVar21[4] = ppppppuVar42;
                    /* catch() { ... } // from try @ 0067b8c4 with catch @ 0067b82c */
            *(undefined4 *)(pppppppuVar21 + 5) = 0;
            *pppppppuVar21 = (undefined8 ******)0x0;
            pppppppuVar21[1] = (undefined8 ******)0x0;
            pppppppuVar21[2] = pppppppuVar18;
            *pppppppuVar50 = pppppppuVar21;
            pppppppuVar18 = pppppppuVar21;
            if ((undefined8 *******)*local_590 != (undefined8 *******)0x0) {
              pppppppuVar18 = (undefined8 *******)*pppppppuVar50;
              local_590 = (undefined8 *******)*local_590;
            }
            FUN_003232f4(pppppppuStack_588,pppppppuVar18);
            ppppppuVar42 = (undefined8 ******)puVar19[7];
            local_580 = (void *)((long)local_580 + 1);
            pppppppuVar18 = pppppppuVar21;
LAB_0067b870:
            *(int *)(pppppppuVar18 + 5) = iVar14;
            puVar19 = puVar27;
            while (puVar22 = (ulong *)*puVar19, puVar39 = puVar19, (ulong *)*puVar19 != (ulong *)0x0
                  ) {
              while (puVar19 = puVar22, (undefined8 ******)puVar19[4] <= ppppppuVar42) {
                if (ppppppuVar42 <= (undefined8 ******)puVar19[4]) goto LAB_0067b900;
                puVar22 = (ulong *)puVar19[1];
                if ((ulong *)puVar19[1] == (ulong *)0x0) {
                  puVar39 = puVar19 + 1;
                  goto LAB_0067b8a8;
                }
              }
            }
LAB_0067b8a8:
            puVar22 = (ulong *)FUN_0086ab34(0x40);
            puVar22[4] = (ulong)ppppppuVar42;
            puVar22[5] = 0;
                    /* try { // try from 0067b8b4 to 0077b8c3 has its CatchHandler @ 0067b8f0 */
            puVar22[6] = 0;
            puVar22[7] = 0;
                    /* try { // try from 0067b8c4 to 0077b91b has its CatchHandler @ 0067b82c */
            *puVar22 = 0;
            puVar22[1] = 0;
            puVar22[2] = (ulong)puVar19;
            *puVar39 = (ulong)puVar22;
            puVar19 = puVar22;
            if (*(ulong *)param_1[6] != 0) {
              param_1[6] = *(ulong *)param_1[6];
              puVar19 = (ulong *)*puVar39;
            }
            FUN_003232f4(param_1[7],puVar19);
                    /* catch() { ... } // from try @ 0067b8b4 with catch @ 0067b8f0 */
            param_1[8] = param_1[8] + 1;
            puVar19 = puVar22;
LAB_0067b900:
            thunk_FUN_00826214(puVar19 + 5,&local_478);
          }
        }
        lVar46 = local_5f0;
        iVar14 = FUN_0081eee4(local_5f0);
        if ((local_5c0 & 1) != 0) {
          free(local_5b0);
        }
        if ((local_5a8[0] & 1) != 0) {
          free(local_598);
        }
        uVar32 = uVar32 + 1;
        if (local_5d8 <= uVar32) goto LAB_0067b94c;
      }
      uVar17 = FUN_00682ac4();
      FUN_002c318c(local_5a8,uVar17);
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
      FUN_00679844(local_5a8);
LAB_0067bad0:
      uVar17 = FUN_00684f20();
      FUN_002c318c(&local_478,uVar17);
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
      FUN_00679844(&local_478);
LAB_0067bafc:
      uVar17 = FUN_006822d8();
      FUN_0081c2fc(&local_590,uVar17,&local_710);
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
      FUN_00679844(&local_590);
LAB_0067bb28:
      uVar17 = FUN_00683a2c();
      FUN_002c318c(&local_478,uVar17);
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
      FUN_00679844(&local_478);
LAB_0067bb54:
      uVar17 = FUN_00681ed4();
      FUN_002c318c(&local_478,uVar17);
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
                    /* catch() { ... } // from try @ 0067bc0c with catch @ 0067bb78 */
      FUN_00679844(&local_478);
LAB_0067bb80:
      uVar17 = FUN_00682094();
      FUN_002c318c(&local_478,uVar17);
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
      FUN_00679844(&local_478);
LAB_0067bbac:
      uVar17 = FUN_00683a2c();
      FUN_002c318c(&local_478,uVar17);
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
      FUN_00679844(&local_478);
LAB_0067bbd8:
      uVar17 = FUN_00683a2c();
      FUN_002c318c(&local_478,uVar17);
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
                    /* try { // try from 0067bbfc to 0077bc0b has its CatchHandler @ 0067bc38 */
      FUN_00679844(&local_478);
LAB_0067bc04:
      uVar17 = FUN_006823a4();
                    /* try { // try from 0067bc0c to 0077bc63 has its CatchHandler @ 0067bb78 */
      FUN_0081c2fc(auStack_638,uVar17,&local_710);
      uVar17 = FUN_006824cc();
      puVar23 = (undefined8 *)FUN_00826470(auStack_638,uVar17);
      local_610 = puVar23[2];
      uStack_618 = puVar23[1];
      local_620 = *puVar23;
      puVar23[1] = 0;
      puVar23[2] = 0;
                    /* catch() { ... } // from try @ 0067bbfc with catch @ 0067bc38 */
      *puVar23 = 0;
      FUN_008274b0(auStack_650,local_780);
      FUN_002c3234(auStack_608,&local_620,auStack_650);
      uVar17 = FUN_00682574();
      plVar24 = (long *)FUN_00826470(auStack_608,uVar17);
      local_5e0 = plVar24[2];
      lStack_5e8 = plVar24[1];
      local_5f0 = *plVar24;
      plVar24[1] = 0;
      plVar24[2] = 0;
      *plVar24 = 0;
      FUN_008274b0(auStack_668,(ulong)unaff_x26 & 0xffffffff);
      FUN_002c3234(&local_5d8,&local_5f0,auStack_668);
      uVar17 = FUN_00682610();
      puVar25 = (ulong *)FUN_00826470(&local_5d8,uVar17);
      local_5b0 = (void *)puVar25[2];
      uStack_5b8 = puVar25[1];
      local_5c0 = *puVar25;
      puVar25[1] = 0;
      puVar25[2] = 0;
      *puVar25 = 0;
      FUN_0082756c(auStack_680,local_7a0);
      FUN_002c3234(local_5a8,&local_5c0,auStack_680);
      uVar17 = FUN_006826ac();
      puVar23 = (undefined8 *)FUN_00826470(local_5a8,uVar17);
      local_580 = (void *)puVar23[2];
      pppppppuStack_588 = (undefined8 *******)puVar23[1];
      local_590 = (undefined8 *******)*puVar23;
      puVar23[1] = 0;
      puVar23[2] = 0;
      *puVar23 = 0;
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
      FUN_00679844(&local_590);
LAB_0067bd24:
      uVar17 = FUN_00682748();
      FUN_0081c2fc(&local_590,uVar17,&local_710);
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
      FUN_00679844(&local_590);
LAB_0067bd50:
      uVar17 = FUN_00684fec();
      FUN_002c318c(&local_478,uVar17);
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
      FUN_00679844(&local_478);
LAB_0067bd7c:
      uVar17 = FUN_00683a2c();
                    /* catch() { ... } // from try @ 0067be14 with catch @ 0067bd80 */
      FUN_002c318c(&local_478,uVar17);
      if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
      FUN_00679844(&local_478);
LAB_0067bda8:
      if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_728);
      }
      goto LAB_0067cbe8;
    }
LAB_0067b94c:
    if (iVar14 == -100) {
      FUN_00687064(&local_590,pppppppuStack_588);
      if (lVar46 != 0) {
        FUN_0081e158(lVar46);
      }
      if (local_558 != (uint *)0x0) {
        local_550 = local_558;
        free(local_558);
      }
      if (local_520 != (uint *)0x0) {
        free(local_520);
      }
      if (local_508 != (uint *)0x0) {
        local_500 = local_508;
        free(local_508);
      }
      if (local_4f0 != (void *)0x0) {
        local_4e8 = local_4f0;
        free(local_4f0);
      }
      if (local_4d8 != (void *)0x0) {
        local_4d0 = local_4d8;
        free(local_4d8);
      }
      if ((local_4c0[0] & 1) != 0) goto LAB_0067ba44;
      goto joined_r0x0067ba50;
    }
  }
  else {
    uVar17 = FUN_00682a28();
    FUN_002c318c(&local_478,uVar17);
    if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
    FUN_00679844(&local_478);
  }
  uVar17 = FUN_00682c10();
  FUN_002c318c(&local_478,uVar17);
  if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
  uVar17 = FUN_00679844(&local_478);
                    /* catch() { ... } // from try @ 0067c35c with catch @ 0067c2c4 */
  FUN_00850aac(&DAT_00982ec8);
  if (local_558 == (uint *)0x0) {
    if (local_520 != (uint *)0x0) goto LAB_0067cb5c;
LAB_0067ca9c:
    if (local_508 != (uint *)0x0) goto LAB_0067cb6c;
LAB_0067caa4:
    if (local_4f0 != (void *)0x0) goto LAB_0067cb7c;
LAB_0067caac:
    if (local_4d8 != (void *)0x0) goto LAB_0067cb8c;
LAB_0067cab4:
    FUN_0067cbec(param_1);
  }
  else {
    local_550 = local_558;
    free(local_558);
    if (local_520 == (uint *)0x0) goto LAB_0067ca9c;
LAB_0067cb5c:
    local_518 = local_520;
    free(local_520);
    if (local_508 == (uint *)0x0) goto LAB_0067caa4;
LAB_0067cb6c:
    local_500 = local_508;
    free(local_508);
    if (local_4f0 == (void *)0x0) goto LAB_0067caac;
LAB_0067cb7c:
    local_4e8 = local_4f0;
    free(local_4f0);
    if (local_4d8 == (void *)0x0) goto LAB_0067cab4;
LAB_0067cb8c:
    local_4d0 = local_4d8;
    free(local_4d8);
    FUN_0067cbec(param_1);
  }
  if ((local_4c0[0] & 1) != 0) {
    free(local_4b0);
  }
  if ((local_4a8[0] & 1) != 0) {
    free(local_498);
  }
  if ((local_490[0] & 1) != 0) {
    free(local_480);
  }
  if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
    FUN_0086d5ac(uVar17);
  }
  goto LAB_0067cbe8;
LAB_0067b3ac:
  uVar17 = FUN_00683a2c();
  FUN_002c318c(&local_478,uVar17);
  if (*(long *)(lVar7 + 0x28) != local_70) goto LAB_0067cbe8;
  FUN_00679844(&local_478);
LAB_0067b3d8:
  free(local_468);
  if ((local_710 & 1) == 0) goto LAB_0067b088;
LAB_0067b3e8:
  free(local_700);
  if (uVar32 == 0) goto LAB_0067b3f4;
  goto LAB_0067b08c;
}


/* ELF VA 0x0057cbec | FUN_0067cbec */

void FUN_0067cbec(byte *param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x48);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x50) = __ptr;
    free(__ptr);
  }
  FUN_006870b4(param_1 + 0x30,*(undefined8 *)(param_1 + 0x38));
  FUN_00656acc(param_1 + 0x18,*(undefined8 *)(param_1 + 0x20));
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x0057cc54 | FUN_0067cc54 */

void FUN_0067cc54(long *param_1,ulong *param_2)

{
  void *pvVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  ulong *puVar5;
  ulong local_b0;
  ulong uStack_a8;
  void *local_a0;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  code *local_78;
  code *pcStack_70;
  undefined8 local_68;
  code *pcStack_60;
  code *local_58;
  code *pcStack_50;
  code *local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  *param_1 = 0;
  local_78 = FUN_00687110;
  pcStack_70 = FUN_006872fc;
  local_68 = 0;
  pcStack_60 = FUN_006873a0;
  local_58 = FUN_006873ac;
  uStack_40 = 0;
  pcStack_50 = FUN_00687498;
  local_48 = FUN_00687508;
  if ((*param_2 & 1) == 0) {
    uStack_88 = param_2[1];
    local_90 = *param_2;
    local_80 = (void *)param_2[2];
  }
  else {
    FUN_002f188c(&local_90,param_2[2],param_2[1]);
  }
  pvVar1 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar1 = local_80;
  }
  lVar3 = FUN_0081e0c0(pvVar1,&local_78);
  *param_1 = lVar3;
  if ((local_90 & 1) != 0) {
    free(local_80);
    lVar3 = *param_1;
  }
  if (lVar3 == 0) {
    uVar4 = FUN_00687524();
    if ((*param_2 & 1) == 0) {
      uStack_a8 = param_2[1];
      local_b0 = *param_2;
      local_a0 = (void *)param_2[2];
    }
    else {
      FUN_002f188c(&local_b0,param_2[2],param_2[1]);
    }
    puVar5 = (ulong *)FUN_00825c74(&local_b0,0,uVar4);
    local_80 = (void *)puVar5[2];
    uStack_88 = puVar5[1];
    local_90 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    if (*(long *)(lVar2 + 0x28) == local_38) {
      uVar4 = FUN_00679844(&local_90);
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      if ((local_b0 & 1) != 0) {
        free(local_a0);
      }
      if (*(long *)(lVar2 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar4);
      }
    }
  }
  else if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0057ce28 | FUN_0067ce28 */

undefined8 * FUN_0067ce28(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0067cec0 with catch @ 0067ce2c */
  if (((DAT_00982f58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982f58), iVar1 != 0)) {
    FUN_0068783c();
    if (DAT_00983833 != '\0') {
      DAT_00983833 = '\0';
      DAT_009837f8 = DAT_009837f8 ^ 0x99ddbbbd81853deb;
      DAT_00983800 = DAT_00983800 ^ 0x99ddbbbd81853deb;
      DAT_00983830 = DAT_00983830 ^ 0xeb;
                    /* try { // try from 0067ceb0 to 0077cebf has its CatchHandler @ 0067ceec */
      DAT_00983808 = DAT_00983808 ^ 0x99ddbbbd81853deb;
      DAT_00983810 = DAT_00983810 ^ 0x99ddbbbd81853deb;
                    /* try { // try from 0067cec0 to 0077cf17 has its CatchHandler @ 0067ce2c */
      DAT_00983831 = DAT_00983831 ^ 0x3d;
      DAT_00983818 = DAT_00983818 ^ 0x99ddbbbd81853deb;
      DAT_00983820 = DAT_00983820 ^ 0x99ddbbbd81853deb;
                    /* catch() { ... } // from try @ 0067ceb0 with catch @ 0067ceec */
      DAT_00983828 = DAT_00983828 ^ 0x99ddbbbd81853deb;
      DAT_00983832 = DAT_00983832 ^ 0x85;
    }
    DAT_00982f50 = &DAT_009837f8;
    FUN_00850a04(&DAT_00982f58);
    return DAT_00982f50;
  }
  return DAT_00982f50;
}


/* ELF VA 0x0057cf44 | FUN_0067cf44 */

void FUN_0067cf44(undefined8 *param_1,undefined8 *param_2,byte *param_3,ulong param_4,long param_5,
                 ulong param_6)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  void *__s;
  undefined8 uVar6;
  ulong uVar7;
  byte *pbVar8;
  long lVar9;
  ulong uVar10;
  undefined1 uStack_f9;
  undefined1 auStack_f8 [24];
  undefined8 local_e0;
  undefined8 uStack_d8;
  ulong local_d0;
  ulong uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulong uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  long lStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  pbVar8 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar8 = param_3 + 1;
  }
  iVar3 = FUN_0081ef94(*param_2,pbVar8,2);
  if (iVar3 == 0) {
    local_60 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_b8 = 0;
    uStack_c0 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    lStack_88 = 0;
    local_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    iVar3 = FUN_0081e290(*param_2,&local_e0,0,0,0,0,0,0);
    if (((iVar3 != 0) ||
        ((((uStack_a8 == 0 && ((param_6 & 1) == 0)) || (param_4 < uStack_a8)) ||
         ((lStack_88 != 0 || ((local_d0 & 1) != 0)))))) ||
       (((uStack_c8 & 0xfffffffffffffff7) != 0 || (iVar3 = FUN_0081f998(*param_2), iVar3 != 0)))) {
      uVar6 = FUN_00687bc0();
      FUN_0081c2fc(auStack_f8,uVar6,param_3);
      if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_0067d238;
      FUN_00679844(auStack_f8);
      goto LAB_0067d140;
    }
    if (param_5 != 0) {
      FUN_0067ece0(param_5,uStack_a8);
    }
    uVar1 = uStack_a8;
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    if (uStack_a8 == 0) {
      __s = (void *)0x0;
      lVar9 = 0;
LAB_0067d084:
      uVar10 = lVar9 - (long)__s;
      uVar1 = 0;
      do {
        uVar7 = uVar1;
        uVar1 = uVar10 - uVar7;
        if (uVar10 < uVar7 || uVar1 == 0) break;
        if (0xffff < uVar1) {
          uVar1 = 0x10000;
        }
        uVar4 = FUN_0081f9ac(*param_2,(long)__s + uVar7,uVar1);
        uVar1 = uVar7 + uVar4;
      } while (0 < (int)uVar4);
      iVar3 = FUN_0081f9ac(*param_2,&uStack_f9,1);
      iVar5 = FUN_0081e1d4(*param_2);
      if (((uVar10 == uVar7) && (iVar3 == 0)) && (iVar5 == 0)) {
        if (*(long *)(lVar2 + 0x28) == local_58) {
          return;
        }
        goto LAB_0067d238;
      }
      goto LAB_0067d168;
    }
    if (-1 < (long)uStack_a8) {
      __s = (void *)FUN_0086ab34(uStack_a8);
      lVar9 = (long)__s + uVar1;
      *param_1 = __s;
      param_1[2] = lVar9;
      memset(__s,0,uVar1);
      param_1[1] = lVar9;
      goto LAB_0067d084;
    }
  }
  else {
LAB_0067d140:
    if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_0067d238;
    uVar6 = FUN_00687b24();
    FUN_0081c2fc(&local_e0,uVar6,param_3);
    FUN_00679844(&local_e0);
LAB_0067d168:
    uVar6 = FUN_00687c5c();
    FUN_0081c2fc(auStack_f8,uVar6,param_3);
    if (*(long *)(lVar2 + 0x28) != local_58) goto LAB_0067d238;
    FUN_00679844(auStack_f8);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
    FUN_002e1774(param_1);
  }
LAB_0067d238:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0057d23c | FUN_0067d23c */

void FUN_0067d23c(long param_1)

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


/* ELF VA 0x0057d298 | FUN_0067d298 */

void FUN_0067d298(long *param_1,long *param_2)

{
  ulong uVar1;
  undefined2 *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  void *pvVar8;
  undefined1 (*pauVar9) [16];
  bool bVar10;
  short *psVar11;
  int iVar26;
  int iVar27;
  uint uVar28;
  ulong uVar29;
  undefined1 (*pauVar30) [16];
  ulong *puVar31;
  long lVar32;
  long lVar33;
  long *plVar34;
  undefined8 *puVar35;
  undefined8 uVar36;
  byte *pbVar37;
  undefined8 *puVar38;
  ulong uVar39;
  undefined2 *puVar40;
  short *psVar41;
  ulong uVar42;
  ulong uVar43;
  ulong uVar44;
  undefined2 *puVar45;
  undefined8 *puVar46;
  undefined8 *puVar47;
  ulong *puVar48;
  undefined2 *puVar49;
  short sVar50;
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  int local_416c;
  undefined1 auStack_4168 [24];
  undefined8 *local_4150;
  undefined8 *puStack_4148;
  ulong local_4140;
  undefined8 uStack_4138;
  void *local_4130;
  undefined8 local_4120;
  ulong uStack_4118;
  void *local_4110;
  undefined8 uStack_4108;
  undefined8 local_4100;
  ulong *local_40f0;
  undefined8 uStack_40e8;
  void *local_40e0;
  byte local_40d0;
  undefined7 uStack_40cf;
  code *local_40c8;
  code *local_40c0;
  code *local_40b8;
  code *local_40b0;
  ulong local_40a0;
  ulong uStack_4098;
  void *local_4090;
  undefined8 local_4080;
  undefined8 uStack_4078;
  undefined8 local_4070;
  short asStack_4068 [8184];
  long local_78;
  short *psVar12;
  short *psVar13;
  short *psVar14;
  short *psVar15;
  short *psVar16;
  short *psVar17;
  short *psVar18;
  short *psVar19;
  short *psVar20;
  short *psVar21;
  short *psVar22;
  short *psVar23;
  short *psVar24;
  short *psVar25;
  
                    /* try { // try from 0067d2a4 to 0077d2b3 has its CatchHandler @ 0067d2e0 */
                    /* try { // try from 0067d2b4 to 0077d30b has its CatchHandler @ 0067d21c */
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
                    /* catch() { ... } // from try @ 0067d2a4 with catch @ 0067d2e0 */
  if (((DAT_00982fb0 & 1) == 0) && (iVar26 = FUN_008508d4(&DAT_00982fb0), iVar26 != 0)) {
    DAT_00983298 = 0;
    DAT_00983290 = 0;
    DAT_00983288 = &DAT_00983290;
    __cxa_atexit(FUN_00688230,&DAT_00983288,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982fb0);
  }
  uVar29 = 0xcbf29ce484222325;
  for (pbVar37 = (byte *)*param_2; pbVar37 != (byte *)param_2[1]; pbVar37 = pbVar37 + 1) {
    uVar29 = (uVar29 ^ *pbVar37) * 0x100000001b3;
  }
  FUN_0082756c(&local_40d0,uVar29);
  if (((DAT_00982fc0 & 1) == 0) && (iVar26 = FUN_008508d4(&DAT_00982fc0), iVar26 != 0)) {
    FUN_00688eec();
    if (DAT_0098292a != '\0') {
      DAT_0098292a = '\0';
      DAT_00982928 = DAT_00982928 ^ 0x99;
      DAT_00982929 = DAT_00982929 ^ 0xbf;
    }
    DAT_00982fb8 = &DAT_00982928;
    FUN_00850a04(&DAT_00982fc0);
  }
  pauVar30 = (undefined1 (*) [16])FUN_00826470(&local_40d0,DAT_00982fb8);
  local_4070 = *(void **)pauVar30[1];
  puVar48 = &local_40a0;
  uStack_4078 = SUB168(*pauVar30,8);
  local_4080 = SUB168(*pauVar30,0);
  *(undefined8 *)(*pauVar30 + 8) = 0;
  *(undefined8 *)pauVar30[1] = 0;
  *(undefined8 *)*pauVar30 = 0;
  FUN_0082756c(&local_4120,param_2[1] - *param_2);
  uVar29 = local_4120 >> 1 & 0x7f;
  pvVar8 = (void *)((ulong)&local_4120 | 1);
  if ((local_4120 & 1) != 0) {
    uVar29 = uStack_4118;
    pvVar8 = local_4110;
  }
  puVar31 = (ulong *)FUN_0081b7f0(&local_4080,pvVar8,uVar29);
  local_4090 = (void *)puVar31[2];
  local_40a0 = *puVar31;
  uStack_4098 = puVar31[1];
  puVar31[1] = 0;
  puVar31[2] = 0;
  *puVar31 = 0;
  if ((local_4120 & 1) != 0) {
    free(local_4110);
  }
  if (((ulong)local_4080 & 1) != 0) {
    free(local_4070);
  }
  if ((local_40d0 & 1) != 0) {
    free(local_40c0);
  }
  local_4080 = &local_40a0;
  lVar32 = FUN_00688f7c(&DAT_00983288,&local_40a0,&DAT_0017b004,&local_4080,&local_40d0);
  lVar33 = *(long *)(lVar32 + 0x40);
  *param_1 = 0;
  param_1[1] = 0;
  if (lVar33 != 0) {
    plVar34 = (long *)FUN_008254bc();
    param_1[1] = (long)plVar34;
    if (plVar34 != (long *)0x0) {
                    /* catch() { ... } // from try @ 0067d4b0 with catch @ 0067d418 */
      lVar32 = *(long *)(lVar32 + 0x38);
      *param_1 = lVar32;
      if (lVar32 != 0) goto LAB_0067d990;
      lVar32 = FUN_0086d350(0xffffffffffffffff,plVar34 + 1);
      if (lVar32 == 0) {
        (**(code **)(*plVar34 + 0x10))(plVar34);
        FUN_00825464(plVar34);
      }
    }
  }
  puVar46 = DAT_00983288;
  puVar35 = DAT_00983288;
  if (DAT_00983288 != &DAT_00983290) {
    do {
      if ((puVar35[8] == 0) || (*(long *)(puVar35[8] + 8) == -1)) {
        puVar47 = (undefined8 *)puVar35[1];
        puVar38 = puVar35;
        if ((undefined8 *)puVar35[1] == (undefined8 *)0x0) {
          do {
            puVar46 = (undefined8 *)puVar38[2];
            bVar10 = (undefined8 *)*puVar46 != puVar38;
            puVar38 = puVar46;
          } while (bVar10);
        }
        else {
          do {
            puVar46 = puVar47;
            puVar47 = (undefined8 *)*puVar46;
          } while ((undefined8 *)*puVar46 != (undefined8 *)0x0);
        }
        if (DAT_00983288 == puVar35) {
          DAT_00983288 = puVar46;
        }
        DAT_00983298 = DAT_00983298 + -1;
        FUN_0036f124(DAT_00983290,puVar35);
        if (puVar35[8] != 0) {
          FUN_00825464();
        }
        if ((*(byte *)(puVar35 + 4) & 1) != 0) {
          free((void *)puVar35[6]);
        }
        free(puVar35);
      }
      else {
        puVar47 = (undefined8 *)puVar35[1];
        if ((undefined8 *)puVar35[1] == (undefined8 *)0x0) {
          do {
            puVar46 = (undefined8 *)puVar35[2];
                    /* try { // try from 0067d4b0 to 0077d507 has its CatchHandler @ 0067d418 */
            bVar10 = (undefined8 *)*puVar46 != puVar35;
            puVar35 = puVar46;
          } while (bVar10);
        }
        else {
          do {
            puVar46 = puVar47;
                    /* try { // try from 0067d4a0 to 0077d4af has its CatchHandler @ 0067d4dc */
            puVar47 = (undefined8 *)*puVar46;
          } while ((undefined8 *)*puVar46 != (undefined8 *)0x0);
        }
      }
      puVar35 = puVar46;
    } while (puVar46 != &DAT_00983290);
  }
  FUN_00679a80(&local_40d0);
  iVar26 = (*(code *)CONCAT71(uStack_40cf,local_40d0))(1,*param_2,0,param_2[1] - *param_2,0x200000);
  if (iVar26 == 0) {
    uVar29 = (*local_40b0)();
    puVar35 = (undefined8 *)(uVar29 & 0xffffffff);
    if ((int)uVar29 == 8) {
      puVar35 = (undefined8 *)FUN_0086ac5c(0x10);
      uVar36 = FUN_0068823c();
      FUN_008257ac(puVar35,uVar36);
      *puVar35 = &PTR_FUN_008783c0;
      if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* catch() { ... } // from try @ 0067dc84 with catch @ 0067dbf8 */
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(puVar35,&PTR_PTR_008780d8,FUN_00850f64);
      }
      goto LAB_0067e154;
    }
    goto LAB_0067dd2c;
  }
  local_4100 = 0;
  uStack_4118 = 0;
  local_4120 = 0;
  uStack_4108 = 0;
  local_4110 = (void *)0x0;
  iVar27 = (*local_40c8)(iVar26,&local_4120);
  local_416c = iVar26;
  if (iVar27 != 0) {
    if ((((0xfffffffd < local_4120._4_4_ - 3U) &&
         (uVar28 = (uint)local_4120, 0x7c < (uint)local_4120 >> 6)) && ((uint)local_4120 < 0xbb81))
       && ((uStack_4118 & 0x101) == 0)) {
      puVar35 = (undefined8 *)FUN_0086ab34(0x40);
      puVar35[1] = 0;
      puVar35[2] = 0;
      *puVar35 = &PTR_FUN_008783e8;
      puVar35[7] = 0;
      puVar47 = puVar35 + 3;
      puVar35[4] = 0;
      *puVar47 = 0;
      puVar35[6] = 0;
      puVar35[5] = 0;
      *(uint *)(puVar35 + 7) = uVar28;
      local_4150 = puVar47;
      puStack_4148 = puVar35;
      memset(&local_4080,0,0x4000);
LAB_0067d624:
      do {
        uVar28 = (*local_40c0)(iVar26,&local_4080,0x4000);
        puVar48 = (ulong *)(ulong)uVar28;
        if (uVar28 == 0xffffffff) goto LAB_0067d914;
        if (uVar28 == 0) {
LAB_0067da54:
          uVar36 = FUN_00688b50();
          FUN_002c318c(&local_40f0,uVar36);
          if (*(long *)(lVar5 + 0x28) != local_78) goto LAB_0067e154;
          FUN_00679844(&local_40f0);
          break;
        }
        if (0x4000 < uVar28) {
LAB_0067d9fc:
          uVar36 = FUN_00688c48();
                    /* try { // try from 0067da04 to 0077da13 has its CatchHandler @ 0067da38 */
          FUN_002c318c(&local_40f0,uVar36);
                    /* try { // try from 0067da14 to 0077da63 has its CatchHandler @ 0067d980 */
          if (*(long *)(lVar5 + 0x28) == local_78) {
            FUN_00679844(&local_40f0);
LAB_0067da28:
            uVar36 = FUN_00688ce4();
            FUN_002c318c(&local_40f0,uVar36);
                    /* catch() { ... } // from try @ 0067da04 with catch @ 0067da38 */
            if (*(long *)(lVar5 + 0x28) == local_78) {
              FUN_00679844(&local_40f0);
              goto LAB_0067da54;
            }
          }
          goto LAB_0067e154;
        }
        uVar3 = local_4120._4_4_ * 2;
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = uVar28 / uVar3;
        }
        uVar29 = (ulong)uVar4;
        if (uVar28 != uVar4 * uVar3) goto LAB_0067d9fc;
        lVar32 = puVar47[1];
        puVar46 = (undefined8 *)(puVar47[2] - lVar32);
        uVar39 = (long)puVar46 >> 1;
        uVar1 = uVar39 + uVar29;
        if (0x800000 < uVar1) goto LAB_0067da28;
        uVar42 = puVar47[3] - lVar32;
        if ((ulong)((long)uVar42 >> 1) < uVar1) {
          if (uVar42 <= uVar1) {
            uVar42 = uVar1;
          }
          if (uVar42 < 0x2001) {
            uVar42 = 0x2000;
          }
          if (0x7fffff < uVar42) {
            uVar42 = 0x800000;
          }
          FUN_0067ece0(puVar47,uVar42 << 2);
          puVar47 = local_4150;
          lVar32 = local_4150[3];
          puVar49 = (undefined2 *)local_4150[1];
          puVar40 = puVar49;
          if ((ulong)(lVar32 - (long)puVar49 >> 1) < uVar42) {
            puVar45 = (undefined2 *)local_4150[2];
            lVar32 = FUN_0086ab34(uVar42 << 1);
            lVar33 = (long)puVar45 - (long)puVar49;
            puVar2 = (undefined2 *)(lVar32 + lVar33);
            puVar40 = puVar2;
                    /* catch() { ... } // from try @ 0067d778 with catch @ 0067d6e4 */
            if (lVar33 != 0) {
              if ((0x1d < lVar33 - 2U) && (0x1f < (ulong)((long)puVar49 - lVar32))) {
                puVar38 = (undefined8 *)(puVar45 + -8);
                puVar46 = (undefined8 *)(lVar32 + lVar33 + -0x10);
                uVar39 = (lVar33 - 2U >> 1) + 1;
                uVar43 = uVar39 & 0xfffffffffffffff0;
                puVar45 = puVar45 + -uVar43;
                puVar40 = puVar2 + -uVar43;
                uVar44 = uVar43;
                do {
                  auVar53 = *(undefined1 (*) [16])(puVar38 + -2);
                  uVar36 = *puVar38;
                  uVar7 = puVar38[1];
                  uVar44 = uVar44 - 0x10;
                  puVar38 = puVar38 + -4;
                  puVar46[-1] = auVar53._8_8_;
                  puVar46[-2] = auVar53._0_8_;
                  puVar46[1] = uVar7;
                  *puVar46 = uVar36;
                  puVar46 = puVar46 + -4;
                } while (uVar44 != 0);
                if (uVar39 == uVar43) goto LAB_0067d770;
              }
              do {
                puVar45 = puVar45 + -1;
                puVar40 = puVar40 + -1;
                    /* try { // try from 0067d768 to 0077d777 has its CatchHandler @ 0067d7a4 */
                *puVar40 = *puVar45;
              } while (puVar45 != puVar49);
            }
LAB_0067d770:
            lVar32 = lVar32 + uVar42 * 2;
            puVar47[1] = puVar40;
            puVar47[2] = puVar2;
                    /* try { // try from 0067d778 to 0077d7cf has its CatchHandler @ 0067d6e4 */
            puVar47[3] = lVar32;
            if (puVar49 != (undefined2 *)0x0) {
              free(puVar49);
              lVar32 = puVar47[3];
              puVar40 = (undefined2 *)puVar47[1];
            }
          }
          FUN_0067ece0(puVar47,(lVar32 - (long)puVar40) * 2);
          lVar32 = puVar47[1];
                    /* catch() { ... } // from try @ 0067d768 with catch @ 0067d7a4 */
          puVar46 = (undefined8 *)(puVar47[2] - lVar32);
          uVar39 = (long)puVar46 >> 1;
        }
        if (uVar1 < uVar39 || uVar1 - uVar39 == 0) {
          if (uVar1 < uVar39) {
            puVar47[2] = lVar32 + uVar1 * 2;
          }
        }
        else {
          FUN_0068b18c(puVar47 + 1,uVar1 - uVar39);
        }
        if (uVar3 <= uVar28) {
          lVar32 = puVar47[1];
          uVar1 = uVar29;
          if (uVar29 < 2) {
            uVar1 = 1;
          }
          puVar40 = (undefined2 *)(lVar32 + (long)puVar46);
          if (local_4120._4_4_ == 1) {
            if (uVar4 < 0x10) {
              uVar42 = 0;
            }
            else if ((ulong)((long)puVar46 + (lVar32 - (long)&local_4080)) < 0x20) {
              uVar42 = 0;
            }
            else {
              uVar42 = uVar1 & 0x7ff0;
              puVar38 = (undefined8 *)((long)puVar46 + lVar32 + 0x10);
              uVar39 = uVar42;
              pauVar30 = (undefined1 (*) [16])&local_4070;
              do {
                uVar36 = *(undefined8 *)pauVar30[-1];
                pauVar9 = pauVar30 + -1;
                auVar53 = *pauVar30;
                uVar39 = uVar39 - 0x10;
                pauVar30 = pauVar30 + 2;
                puVar38[-1] = *(undefined8 *)(*pauVar9 + 8);
                puVar38[-2] = uVar36;
                puVar38[1] = auVar53._8_8_;
                *puVar38 = auVar53._0_8_;
                puVar38 = puVar38 + 4;
              } while (uVar39 != 0);
              if (uVar1 == uVar42) goto LAB_0067d624;
            }
            do {
              uVar1 = uVar42 + 1;
              puVar40[uVar42] = *(undefined2 *)((long)&local_4080 + uVar42 * 2);
              uVar42 = uVar1;
            } while (uVar1 < uVar29);
            goto LAB_0067d624;
          }
          if ((uVar4 < 8) ||
             ((puVar40 < (undefined2 *)((long)&local_4080 + uVar29 * 4) &&
              (&local_4080 < (undefined8 *)((long)puVar46 + uVar29 * 2 + lVar32))))) {
            uVar39 = 0;
          }
          else {
            uVar39 = uVar1 & 0x7ff8;
            psVar41 = (short *)&local_4080;
            uVar42 = uVar39;
            puVar49 = puVar40;
            do {
              sVar50 = *psVar41;
              psVar11 = psVar41 + 1;
              psVar12 = psVar41 + 2;
              psVar13 = psVar41 + 3;
              psVar14 = psVar41 + 4;
              psVar15 = psVar41 + 5;
              psVar16 = psVar41 + 6;
              psVar17 = psVar41 + 7;
              psVar18 = psVar41 + 8;
              psVar19 = psVar41 + 9;
              psVar20 = psVar41 + 10;
              psVar21 = psVar41 + 0xb;
              psVar22 = psVar41 + 0xc;
              psVar23 = psVar41 + 0xd;
              psVar24 = psVar41 + 0xe;
              psVar25 = psVar41 + 0xf;
              psVar41 = psVar41 + 0x10;
              uVar42 = uVar42 - 8;
              auVar51._0_4_ = (int)*psVar19 + (int)*psVar18;
              auVar51._4_4_ = (int)*psVar21 + (int)*psVar20;
              auVar51._8_4_ = (int)*psVar23 + (int)*psVar22;
              auVar51._12_4_ = (int)*psVar25 + (int)*psVar24;
              auVar52._0_4_ = auVar51._0_4_ >> 0x1f;
              auVar52._4_4_ = auVar51._4_4_ >> 0x1f;
              auVar52._8_4_ = auVar51._8_4_ >> 0x1f;
              auVar52._12_4_ = auVar51._12_4_ >> 0x1f;
              auVar51 = NEON_shadd(auVar51,auVar52,4);
              auVar53._4_4_ = (int)*psVar13 + (int)*psVar12;
              auVar53._0_4_ = (int)*psVar11 + (int)sVar50;
              auVar53._8_4_ = (int)*psVar15 + (int)*psVar14;
              auVar53._12_4_ = (int)*psVar17 + (int)*psVar16;
              auVar6._4_4_ = (uint)((int)*psVar13 + (int)*psVar12) >> 0x1f;
              auVar6._0_4_ = (uint)((int)*psVar11 + (int)sVar50) >> 0x1f;
              auVar6._8_4_ = (uint)((int)*psVar15 + (int)*psVar14) >> 0x1f;
              auVar6._12_4_ = (uint)((int)*psVar17 + (int)*psVar16) >> 0x1f;
              auVar53 = NEON_shadd(auVar53,auVar6,4);
              puVar49[4] = auVar51._0_2_;
              puVar49[5] = auVar51._4_2_;
              puVar49[6] = auVar51._8_2_;
              puVar49[7] = auVar51._12_2_;
              *puVar49 = auVar53._0_2_;
              puVar49[1] = auVar53._4_2_;
              puVar49[2] = auVar53._8_2_;
              puVar49[3] = auVar53._12_2_;
              puVar49 = puVar49 + 8;
            } while (uVar42 != 0);
            if (uVar1 == uVar39) goto LAB_0067d624;
          }
          psVar41 = (short *)((long)&local_4080 + uVar39 * 4 + 2);
          do {
            psVar17 = psVar41 + -1;
            sVar50 = *psVar41;
            psVar41 = psVar41 + 2;
            uVar28 = (int)sVar50 + (int)*psVar17;
            if ((int)uVar28 < 0 != SCARRY4((int)sVar50,(int)*psVar17)) {
              uVar28 = uVar28 + 1;
            }
            puVar40[uVar39] = (short)(uVar28 >> 1);
            uVar39 = uVar39 + 1;
          } while (uVar39 < uVar29);
        }
      } while( true );
    }
    uVar36 = FUN_00688784();
    FUN_002c318c(&local_4080,uVar36);
    if (*(long *)(lVar5 + 0x28) != local_78) goto LAB_0067e154;
    uVar29 = FUN_00679844(&local_4080);
    goto LAB_0067daac;
  }
  uVar29 = (*local_40b0)();
  puVar46 = (undefined8 *)(uVar29 & 0xffffffff);
  if ((int)uVar29 == 8) {
    puVar35 = (undefined8 *)FUN_0086ac5c(0x10);
    uVar36 = FUN_00688500();
    FUN_008257ac(puVar35,uVar36);
    *puVar35 = &PTR_FUN_008783c0;
    if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* try { // try from 0067dc74 to 0077dc83 has its CatchHandler @ 0067dcb0 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(puVar35,&PTR_PTR_008780d8,FUN_00850f64);
    }
    goto LAB_0067e154;
  }
LAB_0067ddac:
  uVar36 = FUN_006885e8();
  FUN_00826f38(&local_4140,(ulong)puVar46 & 0xffffffff);
  pauVar30 = (undefined1 (*) [16])FUN_00825c74(&local_4140,0,uVar36);
  local_40e0 = *(void **)pauVar30[1];
  uStack_40e8 = SUB168(*pauVar30,8);
  local_40f0 = SUB168(*pauVar30,0);
  *(undefined8 *)(*pauVar30 + 8) = 0;
  *(undefined8 *)pauVar30[1] = 0;
  *(undefined8 *)*pauVar30 = 0;
  uVar36 = FUN_006886ec();
  pauVar30 = (undefined1 (*) [16])FUN_00826470(&local_40f0,uVar36);
  local_4070 = *(void **)pauVar30[1];
  auVar53 = *pauVar30;
  puVar48[5] = auVar53._8_8_;
  puVar48[4] = auVar53._0_8_;
  *(undefined8 *)(*pauVar30 + 8) = 0;
  *(undefined8 *)pauVar30[1] = 0;
  *(undefined8 *)*pauVar30 = 0;
  if (*(long *)(lVar5 + 0x28) == local_78) {
    uVar36 = FUN_00679844(&local_4080);
    if (((ulong)local_4080 & 1) != 0) {
      free(local_4070);
    }
    if (((ulong)local_40f0 & 1) != 0) {
      free(local_40e0);
    }
    if ((local_4140 & 1) != 0) {
      free(local_4130);
    }
                    /* try { // try from 0067dfdc to 0077e033 has its CatchHandler @ 0067df44 */
    (*local_40b8)(local_416c);
    if ((local_40a0 & 1) != 0) {
      free(local_4090);
    }
    if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar36);
    }
  }
LAB_0067e154:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_0067d914:
  uVar29 = (*local_40b0)();
  if ((int)uVar29 == 0x2d) {
    if (puVar47[1] != puVar47[2]) {
      local_40f0 = &local_40a0;
      lVar32 = FUN_00688f7c(&DAT_00983288,&local_40a0,&DAT_0017b004,&local_40f0,&local_4140);
      FUN_0086d320(1,puVar35 + 2);
      lVar33 = *(long *)(lVar32 + 0x40);
      *(undefined8 **)(lVar32 + 0x38) = puVar47;
      *(undefined8 **)(lVar32 + 0x40) = puVar35;
      if (lVar33 != 0) {
        FUN_00825464();
      }
                    /* catch() { ... } // from try @ 0067da14 with catch @ 0067d980 */
      *param_1 = (long)puVar47;
      param_1[1] = (long)puVar35;
      (*local_40b8)(iVar26);
LAB_0067d990:
      if ((local_40a0 & 1) != 0) {
        free(local_4090);
      }
      if (*(long *)(lVar5 + 0x28) == local_78) {
        return;
      }
      goto LAB_0067e154;
    }
  }
  else {
LAB_0067daac:
    if ((int)uVar29 == 8) {
      puVar35 = (undefined8 *)FUN_0086ac5c(0x10);
      uVar36 = FUN_0068887c();
      FUN_008257ac(puVar35,uVar36);
      *puVar35 = &PTR_FUN_008783c0;
      if (*(long *)(lVar5 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(puVar35,&PTR_PTR_008780d8,FUN_00850f64);
      }
      goto LAB_0067e154;
    }
    puVar46 = (undefined8 *)(uVar29 & 0xffffffff);
    puVar35 = (undefined8 *)FUN_00688964();
                    /* try { // try from 0067dc84 to 0077dcdb has its CatchHandler @ 0067dbf8 */
    FUN_00826f38(auStack_4168,puVar46);
    pauVar30 = (undefined1 (*) [16])FUN_00825c74(auStack_4168,0,puVar35);
    local_4130 = *(void **)pauVar30[1];
    uStack_4138 = SUB168(*pauVar30,8);
                    /* catch() { ... } // from try @ 0067dc74 with catch @ 0067dcb0 */
    local_4140 = SUB168(*pauVar30,0);
    *(undefined8 *)(*pauVar30 + 8) = 0;
    *(undefined8 *)pauVar30[1] = 0;
    *(undefined8 *)*pauVar30 = 0;
    uVar36 = FUN_00688ab0();
    pauVar30 = (undefined1 (*) [16])FUN_00826470(&local_4140,uVar36);
    local_40e0 = *(void **)pauVar30[1];
    uStack_40e8 = SUB168(*pauVar30,8);
    local_40f0 = SUB168(*pauVar30,0);
    *(undefined8 *)(*pauVar30 + 8) = 0;
    *(undefined8 *)pauVar30[1] = 0;
    *(undefined8 *)*pauVar30 = 0;
    if (*(long *)(lVar5 + 0x28) != local_78) goto LAB_0067e154;
    FUN_00679844(&local_40f0);
  }
  uVar36 = FUN_00688de8();
  FUN_002c318c(&local_40f0,uVar36);
  if (*(long *)(lVar5 + 0x28) != local_78) goto LAB_0067e154;
  FUN_00679844(&local_40f0);
LAB_0067dd2c:
  uVar36 = FUN_00688324();
  FUN_00826f38(&local_40f0,(ulong)puVar35 & 0xffffffff);
  pauVar30 = (undefined1 (*) [16])FUN_00825c74(&local_40f0,0,uVar36);
  local_4110 = *(void **)pauVar30[1];
  uStack_4118 = SUB168(*pauVar30,8);
  local_4120 = SUB168(*pauVar30,0);
  *(undefined8 *)(*pauVar30 + 8) = 0;
  *(undefined8 *)pauVar30[1] = 0;
  *(undefined8 *)*pauVar30 = 0;
  uVar36 = FUN_00688464();
  pauVar30 = (undefined1 (*) [16])FUN_00826470(&local_4120,uVar36);
  local_4070 = *(void **)pauVar30[1];
  auVar53 = *pauVar30;
  puVar48[5] = auVar53._8_8_;
  puVar48[4] = auVar53._0_8_;
  *(undefined8 *)(*pauVar30 + 8) = 0;
  *(undefined8 *)pauVar30[1] = 0;
  *(undefined8 *)*pauVar30 = 0;
  if (*(long *)(lVar5 + 0x28) != local_78) goto LAB_0067e154;
  FUN_00679844(&local_4080);
  goto LAB_0067ddac;
}


/* ELF VA 0x0057e15c | FUN_0067e15c */

undefined1 * FUN_0067e15c(void)

{
  int iVar1;
  
  if (((DAT_00983128 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00983128), iVar1 != 0)) {
    FUN_0068b5f4();
    if (DAT_0098293f != '\0') {
      DAT_0098293f = '\0';
      DAT_0098293c = DAT_0098293c ^ 0x15;
      DAT_0098293d = DAT_0098293d ^ 0x97;
      DAT_0098293e = DAT_0098293e ^ 0x99;
    }
    DAT_00983120 = &DAT_0098293c;
    FUN_00850a04(&DAT_00983128);
                    /* catch() { ... } // from try @ 0067e28c with catch @ 0067e1f4 */
    return DAT_00983120;
  }
  return DAT_00983120;
}


/* ELF VA 0x0057e208 | FUN_0067e208 */

void FUN_0067e208(long param_1)

{
  if (param_1 != 0) {
    FUN_0081e158();
  }
  return;
}


/* ELF VA 0x0057e22c | FUN_0067e22c */

bool FUN_0067e22c(byte *param_1)

{
  byte *pbVar1;
  char *__s;
  int iVar2;
  size_t __n;
  void *pvVar3;
  ulong uVar4;
  byte *pbVar5;
  
  uVar4 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar4 = *(ulong *)(param_1 + 8);
  }
  if (uVar4 == 0) {
    return false;
  }
  if (((DAT_00982a00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982a00), iVar2 != 0)) {
    FUN_0067e65c();
    DAT_009829f8 = (char *)FUN_003851d8(&DAT_00983148);
    FUN_00850a04(&DAT_00982a00);
  }
  __s = DAT_009829f8;
  uVar4 = *(ulong *)(param_1 + 8);
  pbVar1 = *(byte **)(param_1 + 0x10);
                    /* try { // try from 0067e27c to 0077e28b has its CatchHandler @ 0067e2b8 */
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
    uVar4 = (ulong)(*param_1 >> 1);
  }
                    /* try { // try from 0067e28c to 0077e2e3 has its CatchHandler @ 0067e1f4 */
  __n = strlen(DAT_009829f8);
  if (uVar4 != 0) {
    pbVar5 = pbVar1;
    if (__n == 0) {
LAB_0067e2fc:
      return (long)pbVar5 - (long)pbVar1 == -1;
    }
    do {
      pvVar3 = memchr(__s,(uint)*pbVar5,__n);
      if (pvVar3 == (void *)0x0) goto LAB_0067e2fc;
                    /* catch() { ... } // from try @ 0067e27c with catch @ 0067e2b8 */
      uVar4 = uVar4 - 1;
      pbVar5 = pbVar5 + 1;
    } while (uVar4 != 0);
  }
  return true;
}


/* ELF VA 0x0057e384 | FUN_0067e384 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0067e384(void)

{
  int iVar1;
  
  if (((DAT_009829b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009829b8), iVar1 != 0)) {
    uRam0000000000983188 = 0x183d2c51d17f634;
    _DAT_00983180 = 0xaef194d31510f63d;
    __cxa_atexit(FUN_0067e46c,&DAT_00983180,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009829b8);
    return;
  }
  return;
}


/* ELF VA 0x0057e400 | FUN_0067e400 */

void FUN_0067e400(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xa9;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xfd;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x83;
    *param_1 = *param_1 ^ 0x8183fda96f799353;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x6f799353;
  }
  return;
}


/* ELF VA 0x0057e46c | FUN_0067e46c */

void FUN_0067e46c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0057e47c | FUN_0067e47c */

void FUN_0067e47c(void)

{
  int iVar1;
  
  if (((DAT_009829d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009829d0), iVar1 != 0)) {
    DAT_0098296e = 1;
    DAT_00982968 = 0xb441c43f;
    DAT_0098296c = 0xd3fa;
    __cxa_atexit(FUN_0067e55c,&DAT_00982968,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009829d0);
    return;
  }
  return;
}


/* ELF VA 0x0057e50c | FUN_0067e50c */

void FUN_0067e50c(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa5;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xd3;
    *param_1 = *param_1 ^ 0xdf2fa55d;
  }
  return;
}


/* ELF VA 0x0057e55c | FUN_0067e55c */

void FUN_0067e55c(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0057e56c | FUN_0067e56c */

void FUN_0067e56c(void)

{
  int iVar1;
  
                    /* try { // try from 0067e570 to 0077e5c7 has its CatchHandler @ 0067e570
                       catch() { ... } // from try @ 0067e570 with catch @ 0067e570
                       catch() { ... } // from try @ 0067e610 with catch @ 0067e570 */
  if (((DAT_009829f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009829f0), iVar1 != 0)) {
                    /* try { // try from 0067e5c8 to 0077e5cf has its CatchHandler @ 0067e64c */
    DAT_009829e8 = 0x1638cc1b15aca2e;
    __cxa_atexit(FUN_0067e64c,&DAT_009829e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009829f0);
    return;
  }
  return;
}


/* ELF VA 0x0057e5ec | FUN_0067e5ec */

void FUN_0067e5ec(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
                    /* try { // try from 0067e608 to 0077e60f has its CatchHandler @ 0067e628 */
                    /* try { // try from 0067e610 to 0077e65f has its CatchHandler @ 0067e570 */
    *(undefined1 *)((long)param_1 + 7) = 0;
                    /* catch() { ... } // from try @ 0067e608 with catch @ 0067e628 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa5;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xd3;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 99;
    *param_1 = *param_1 ^ 0xdf2fa55d;
  }
  return;
}


/* ELF VA 0x0057e64c | FUN_0067e64c */

void FUN_0067e64c(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0057e65c | FUN_0067e65c */

void FUN_0067e65c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0067e6c0 with catch @ 0067e660 */
  if (((DAT_00982a08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982a08), iVar1 != 0)) {
                    /* try { // try from 0067e6b8 to 0077e6bf has its CatchHandler @ 0067e710 */
                    /* try { // try from 0067e6c0 to 0077e72b has its CatchHandler @ 0067e660 */
    DAT_00983148 = 0x62e3f8a59c8d72d9;
    DAT_00983150 = 0x1bf7ad1;
    __cxa_atexit(FUN_0038522c,&DAT_00983148,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982a08);
    return;
  }
  return;
}


/* ELF VA 0x0057e6e4 | FUN_0067e6e4 */

void FUN_0067e6e4(void)

{
  int iVar1;
  
  if (((DAT_00982a20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982a20), iVar1 != 0)) {
    DAT_00982950 = 0xcae156a9;
    DAT_00982954 = 0x145;
    __cxa_atexit(FUN_0067e7ac,&DAT_00982950,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982a20);
    return;
  }
                    /* catch() { ... } // from try @ 0067e6b8 with catch @ 0067e710 */
  return;
}


/* ELF VA 0x0057e76c | FUN_0067e76c */

void FUN_0067e76c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x45;
    *param_1 = *param_1 ^ 0xf9913b87;
  }
  return;
}


/* ELF VA 0x0057e7ac | FUN_0067e7ac */

void FUN_0067e7ac(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0057e7bc | FUN_0067e7bc */

void FUN_0067e7bc(void)

{
  int iVar1;
  
  if (((DAT_00982a38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982a38), iVar1 != 0)) {
    DAT_00982958 = 0x8ff04ca9;
    DAT_0098295c = 0x145;
    __cxa_atexit(FUN_0067e7ac,&DAT_00982958,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982a38);
    return;
  }
  return;
}


/* ELF VA 0x0057e844 | FUN_0067e844 */

void FUN_0067e844(void)

{
  int iVar1;
  
  if (((DAT_00982a50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982a50), iVar1 != 0)) {
                    /* try { // try from 0067e8a8 to 0077e9bb has its CatchHandler @ 0067e8a8
                       catch() { ... } // from try @ 0067e8a8 with catch @ 0067e8a8
                       catch() { ... } // from try @ 0067e9c4 with catch @ 0067e8a8
                       catch() { ... } // from try @ 0067eeb8 with catch @ 0067e8a8 */
    DAT_00982960 = 0x9ef654a9;
    DAT_00982964 = 0x145;
    __cxa_atexit(FUN_0067e7ac,&DAT_00982960,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982a50);
    return;
  }
  return;
}


/* ELF VA 0x0057e8cc | FUN_0067e8cc */

void FUN_0067e8cc(void)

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
  uStack_48 = 0x1e639c662cf52a81;
  local_50 = 0x83ed67c21e92a80;
  uStack_38 = 0x7b9f7033e63190;
  uStack_40 = 0x5462d47635f22a90;
  local_31 = 0x872b8c08;
  if (((DAT_00982a68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982a68), iVar2 != 0)) {
    FUN_0067e9b0(&DAT_00983392,&local_50);
    __cxa_atexit(FUN_0067ead8,&DAT_00983392,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982a68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0057e9b0 | FUN_0067e9b0 */

void FUN_0067e9b0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x23] = 1;
                    /* try { // try from 0067e9bc to 0077e9c3 has its CatchHandler @ 0067ef94 */
  *param_1 = *param_2;
                    /* try { // try from 0067e9c4 to 0077ebd7 has its CatchHandler @ 0067e8a8 */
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


/* ELF VA 0x0057ead8 | FUN_0067ead8 */

void FUN_0067ead8(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0057eaec | FUN_0067eaec */

void FUN_0067eaec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xe3;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x45;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x87;
    param_1[1] = param_1[1] ^ 0x7b11b115478745e3;
    *param_1 = *param_1 ^ 0x7b11b115478745e3;
    param_1[3] = param_1[3] ^ 0x7b11b115478745e3;
    param_1[2] = param_1[2] ^ 0x7b11b115478745e3;
  }
  return;
}


/* ELF VA 0x0057eb40 | FUN_0067eb40 */

undefined * FUN_0067eb40(void)

{
  int iVar1;
  
  if (((DAT_00982a78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982a78), iVar1 != 0)) {
    FUN_0067eec8();
    FUN_0067f0f0(&DAT_009833da);
    DAT_00982a70 = &DAT_009833da;
    FUN_00850a04(&DAT_00982a78);
    return DAT_00982a70;
  }
  return DAT_00982a70;
}


/* ELF VA 0x0057ebdc | FUN_0067ebdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0067ebdc(void)

{
  int iVar1;
  
                    /* try { // try from 0067ec1c to 0077ec27 has its CatchHandler @ 0067ef60 */
  if (((DAT_00982a90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982a90), iVar1 != 0)) {
    FUN_0067f138();
    if (DAT_00983bf5 != '\0') {
      DAT_00983bf5 = '\0';
                    /* try { // try from 0067ec58 to 0077ec63 has its CatchHandler @ 0067ef50 */
      DAT_00983bf4 = DAT_00983bf4 ^ 0xdb;
      _DAT_00983ba0 = _DAT_00983ba0 ^ 0x3b7577db115f355b;
      uRam0000000000983ba8 = uRam0000000000983ba8 ^ 0x3b7577db115f355b;
      _DAT_00983bb0 = _DAT_00983bb0 ^ 0x3b7577db115f355b;
      uRam0000000000983bb8 = uRam0000000000983bb8 ^ 0x3b7577db115f355b;
      _DAT_00983bc0 = _DAT_00983bc0 ^ 0x3b7577db115f355b;
      uRam0000000000983bc8 = uRam0000000000983bc8 ^ 0x3b7577db115f355b;
      _DAT_00983bd0 = _DAT_00983bd0 ^ 0x3b7577db115f355b;
      uRam0000000000983bd8 = uRam0000000000983bd8 ^ 0x3b7577db115f355b;
      _DAT_00983be0 = _DAT_00983be0 ^ 0x3b7577db115f355b;
      uRam0000000000983be8 = uRam0000000000983be8 ^ 0x3b7577db115f355b;
                    /* try { // try from 0067ec90 to 0077ec97 has its CatchHandler @ 0067ef40 */
      DAT_00983bf0 = DAT_00983bf0 ^ 0x115f355b;
    }
    DAT_00982a88 = &DAT_00983ba0;
    FUN_00850a04(&DAT_00982a90);
    return DAT_00982a88;
  }
  return DAT_00982a88;
}


/* ELF VA 0x0057ece0 | FUN_0067ece0 */

void FUN_0067ece0(ulong *param_1,ulong param_2)

{
  long lVar1;
  ulong uVar2;
  bool bVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined1 uStack_59;
  long local_58;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 0067ed04 to 0077ed0b has its CatchHandler @ 0067ef30 */
  local_58 = *(long *)(lVar1 + 0x28);
  if (*param_1 < param_2) {
    uVar7 = param_2 - *param_1;
    if (0x4000000 < uVar7) {
LAB_0067ed78:
      uVar5 = FUN_0086ac5c(0x10);
      uVar6 = FUN_0067f500(&uStack_59);
      FUN_008257ac(uVar5,uVar6);
      if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_0086ad7c(uVar5,&PTR_PTR_0087b328,FUN_00850f64);
      }
      goto LAB_0067ee28;
    }
    uVar2 = DAT_00982888;
                    /* try { // try from 0067ed44 to 0077ed4b has its CatchHandler @ 0067ef20 */
    do {
      if (0x4000000 - uVar7 < uVar2) goto LAB_0067ed78;
      uVar4 = FUN_0086d1c0(uVar2,uVar2 + uVar7,&DAT_00982888);
      bVar3 = uVar4 != uVar2;
      uVar2 = uVar4;
    } while (bVar3);
  }
  else {
    FUN_0086d350(param_2 - *param_1,&DAT_00982888);
  }
  *param_1 = param_2;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_0067ee28:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0057ee2c | FUN_0067ee2c */

undefined * FUN_0067ee2c(void)

{
  int iVar1;
  
                    /* try { // try from 0067ee40 to 0077ee47 has its CatchHandler @ 0067ef00 */
  if (((DAT_00982aa8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982aa8), iVar1 != 0)) {
    FUN_0067f704();
                    /* try { // try from 0067ee78 to 0077ee7f has its CatchHandler @ 0067eef0 */
    FUN_0067f8fc(&DAT_0098334e);
    DAT_00982aa0 = &DAT_0098334e;
    FUN_00850a04(&DAT_00982aa8);
    return DAT_00982aa0;
  }
  return DAT_00982aa0;
}


/* ELF VA 0x0057eec8 | FUN_0067eec8 */

void FUN_0067eec8(void)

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
                    /* catch() { ... } // from try @ 0067eeb0 with catch @ 0067eee0 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0067ee78 with catch @ 0067eef0 */
  uStack_48 = 0x409f7d6c18ada103;
  local_50 = 0x4f9f4d6d1bad9e02;
  uStack_38 = 0x2df5210673f6ce52;
  uStack_40 = 0x2cce209d2cacaf03;
                    /* catch() { ... } // from try @ 0067ee40 with catch @ 0067ef00 */
  local_30 = 0xa35d2563;
                    /* catch() { ... } // from try @ 0067ee08 with catch @ 0067ef10 */
                    /* catch() { ... } // from try @ 0067ec90 with catch @ 0067ef40 */
  if (((DAT_00982a80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982a80), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0067ec58 with catch @ 0067ef50 */
    FUN_0067efac(&DAT_009833da,&local_50);
                    /* catch() { ... } // from try @ 0067ec1c with catch @ 0067ef60 */
                    /* catch() { ... } // from try @ 0067ecc8 with catch @ 0067ef70 */
    __cxa_atexit(FUN_0067f0dc,&DAT_009833da,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982a80);
  }
                    /* catch() { ... } // from try @ 0067ed44 with catch @ 0067ef20 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0067ed04 with catch @ 0067ef30 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0057efac | FUN_0067efac */

void FUN_0067efac(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x24] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0067efec to 0077f1e7 has its CatchHandler @ 0067efec
                       catch() { ... } // from try @ 0067efec with catch @ 0067efec
                       catch() { ... } // from try @ 0067f2b8 with catch @ 0067efec */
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


/* ELF VA 0x0057f0dc | FUN_0067f0dc */

void FUN_0067f0dc(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0057f0f0 | FUN_0067f0f0 */

void FUN_0067f0f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0xfd4ff1bda37d1fd3;
    *param_1 = *param_1 ^ 0xfd4ff1bda37d1fd3;
    param_1[3] = param_1[3] ^ 0xfd4ff1bda37d1fd3;
    param_1[2] = param_1[2] ^ 0xfd4ff1bda37d1fd3;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xa37d1fd3;
  }
  return;
}


/* ELF VA 0x0057f138 | FUN_0067f138 */

void FUN_0067f138(void)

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
  uStack_58 = 0x80a5f60a31e7e5e0;
  local_60 = 0xebcda7fba88fbe8a;
  uStack_48 = 0xebcba76ac17f898b;
  uStack_50 = 0x85a5cd0b998e8d8b;
  uStack_38 = 0xb958e15e2;
  local_40 = 0xebcba753c0d3e4e0;
  uStack_33 = 0x82a5c7;
  uStack_30 = 0xdb31658e8b;
  uStack_78 = 0x86a557f7a88f8b8b;
  local_80 = 0xb9a4f60a928e8a8b;
  uStack_68 = 0x86a5c80b928eb78a;
  uStack_70 = 0xbaa4c90ba58f808b;
  if (((DAT_00982a98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982a98), iVar2 != 0)) {
    FUN_0067f22c(&DAT_00983ba0,&local_80);
                    /* try { // try from 0067f1e8 to 0077f1f3 has its CatchHandler @ 0067f33c */
    __cxa_atexit(FUN_0067f4e4,&DAT_00983ba0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982a98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0057f22c | FUN_0067f22c */

void FUN_0067f22c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x55] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0067f254 to 0077f257 has its CatchHandler @ 0067f30c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 0067f284 to 0077f287 has its CatchHandler @ 0067f2f4 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0067f2b4 to 0077f2b7 has its CatchHandler @ 0067f2dc */
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 0067f2b8 to 0077f353 has its CatchHandler @ 0067efec */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 0067f2b4 with catch @ 0067f2dc */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* catch() { ... } // from try @ 0067f284 with catch @ 0067f2f4 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* catch() { ... } // from try @ 0067f254 with catch @ 0067f30c */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 0067f21c with catch @ 0067f324 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 0067f1e8 with catch @ 0067f33c */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 0067f354 to 0077f3b7 has its CatchHandler @ 0067f354
                       catch() { ... } // from try @ 0067f354 with catch @ 0067f354
                       catch() { ... } // from try @ 0067f3bc with catch @ 0067f354
                       catch() { ... } // from try @ 0067f62c with catch @ 0067f354 */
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
                    /* try { // try from 0067f3b8 to 0077f3bb has its CatchHandler @ 0067f664 */
                    /* try { // try from 0067f3bc to 0077f513 has its CatchHandler @ 0067f354 */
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
  return;
}


/* ELF VA 0x0057f4e4 | FUN_0067f4e4 */

void FUN_0067f4e4(undefined8 *param_1)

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


/* ELF VA 0x0057f500 | FUN_0067f500 */

void FUN_0067f500(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
                    /* try { // try from 0067f514 to 0077f51f has its CatchHandler @ 0067f6dc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_00982898 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_00982898);
    if (iVar2 != 0) {
      DAT_00982890 = (ulong *)FUN_0067f64c(&uStack_29);
                    /* try { // try from 0067f57c to 0077f587 has its CatchHandler @ 0067f6ac */
      if (*(char *)((long)DAT_00982890 + 0x73) != '\0') {
        *(undefined1 *)((long)DAT_00982890 + 0x73) = 0;
                    /* try { // try from 0067f5c0 to 0077f5cb has its CatchHandler @ 0067f694 */
        DAT_00982890[1] = DAT_00982890[1] ^ 0x7fd3adb181e15bed;
        *DAT_00982890 = *DAT_00982890 ^ 0x7fd3adb181e15bed;
        DAT_00982890[3] = DAT_00982890[3] ^ 0x7fd3adb181e15bed;
        DAT_00982890[2] = DAT_00982890[2] ^ 0x7fd3adb181e15bed;
        DAT_00982890[5] = DAT_00982890[5] ^ 0x7fd3adb181e15bed;
        DAT_00982890[4] = DAT_00982890[4] ^ 0x7fd3adb181e15bed;
        DAT_00982890[7] = DAT_00982890[7] ^ 0x7fd3adb181e15bed;
        DAT_00982890[6] = DAT_00982890[6] ^ 0x7fd3adb181e15bed;
        *(byte *)((long)DAT_00982890 + 0x72) = *(byte *)((long)DAT_00982890 + 0x72) ^ 0xe1;
        *(byte *)(DAT_00982890 + 0xe) = (byte)DAT_00982890[0xe] ^ 0xed;
                    /* try { // try from 0067f5f8 to 0077f5fb has its CatchHandler @ 0067f67c */
        DAT_00982890[9] = DAT_00982890[9] ^ 0x7fd3adb181e15bed;
        DAT_00982890[8] = DAT_00982890[8] ^ 0x7fd3adb181e15bed;
        DAT_00982890[0xb] = DAT_00982890[0xb] ^ 0x7fd3adb181e15bed;
        DAT_00982890[10] = DAT_00982890[10] ^ 0x7fd3adb181e15bed;
        DAT_00982890[0xd] = DAT_00982890[0xd] ^ 0x7fd3adb181e15bed;
        DAT_00982890[0xc] = DAT_00982890[0xc] ^ 0x7fd3adb181e15bed;
        *(byte *)((long)DAT_00982890 + 0x71) = *(byte *)((long)DAT_00982890 + 0x71) ^ 0x5b;
      }
      FUN_00850a04(&DAT_00982898);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0067f548 to 0077f54b has its CatchHandler @ 0067f6c4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_00982890);
}


/* ELF VA 0x0057f64c | FUN_0067f64c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0067f64c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0067f3b8 with catch @ 0067f664 */
                    /* catch() { ... } // from try @ 0067f5f8 with catch @ 0067f67c */
  if (((DAT_00982918 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982918), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0067f5c0 with catch @ 0067f694 */
    DAT_00982913 = 1;
                    /* catch() { ... } // from try @ 0067f57c with catch @ 0067f6ac */
                    /* catch() { ... } // from try @ 0067f548 with catch @ 0067f6c4 */
    uRam00000000009828e8 = 0xc2031d610330da3c;
    _DAT_009828e0 = 0xc1038d3d50608a58;
    uRam00000000009828f8 = 0xae637d3350608acd;
    _DAT_009828f0 = 0xc70317613331e53d;
    uRam0000000000982908 = 0x317610230e93d;
    DAT_0098290f = 0xe1e93dc1;
    _DAT_00982900 = 0xc8038d34506a8a6d;
    uRam00000000009828a8 = 0xff021261a1dbe33d;
    _DAT_009828a0 = 0xc5032e603331cc3d;
    uRam00000000009828b8 = 0xaf687d913c31ee3d;
    _DAT_009828b0 = 0xf70226603331ee3d;
                    /* catch() { ... } // from try @ 0067f514 with catch @ 0067f6dc */
    uRam00000000009828c8 = 0xaf6b7d2d51c16fdb;
    _DAT_009828c0 = 0x5f517c09515d8b55;
    uRam00000000009828d8 = 0xaf517c0951558b5b;
    _DAT_009828d0 = 0xaf6d7d0551c1607c;
    __cxa_atexit(FUN_00395600,&DAT_009828a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982918);
                    /* catch() { ... } // from try @ 0067f784 with catch @ 0067f6f4 */
    return &DAT_009828a0;
  }
  return &DAT_009828a0;
}


/* ELF VA 0x0057f704 | FUN_0067f704 */

void FUN_0067f704(void)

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
  uStack_48 = 0x84d7b7f13a9bbee3;
  local_50 = 0x8fd7b6f1329bb8e3;
  uStack_38 = 0x3127339457f3d58e;
  uStack_40 = 0xe1b2d9a356ccd413;
                    /* try { // try from 0067f774 to 0077f783 has its CatchHandler @ 0067f7a8 */
  if (((DAT_00982ab0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982ab0), iVar2 != 0)) {
                    /* try { // try from 0067f784 to 0077f7d3 has its CatchHandler @ 0067f6f4 */
    FUN_0067f7dc(&DAT_0098334e,&local_50);
    __cxa_atexit(FUN_0067f8ec,&DAT_0098334e,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0067f774 with catch @ 0067f7a8 */
    FUN_00850a04(&DAT_00982ab0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0057f7dc | FUN_0067f7dc */

void FUN_0067f7dc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0057f8ec | FUN_0067f8ec */

void FUN_0067f8ec(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0057f8fc | FUN_0067f8fc */

void FUN_0067f8fc(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x31070921874b0533;
    *param_1 = *param_1 ^ 0x31070921874b0533;
    param_1[3] = param_1[3] ^ 0x31070921874b0533;
    param_1[2] = param_1[2] ^ 0x31070921874b0533;
  }
  return;
}


/* ELF VA 0x0057f928 | FUN_0067f928 */

void FUN_0067f928(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0067f9e8 with catch @ 0067f958 */
  if (((DAT_00982ac8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982ac8), iVar1 != 0)) {
    DAT_00982976 = 1;
    DAT_00982970 = 0xf47da637;
    DAT_00982974 = 0x151e;
    __cxa_atexit(FUN_0067fa08,&DAT_00982970,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982ac8);
    return;
  }
  return;
}


/* ELF VA 0x0057f9b8 | FUN_0067f9b8 */

void FUN_0067f9b8(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* try { // try from 0067f9d8 to 0077f9e7 has its CatchHandler @ 0067fa0c */
    *(undefined1 *)((long)param_1 + 6) = 0;
                    /* try { // try from 0067f9e8 to 0077fa37 has its CatchHandler @ 0067f958 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x6d;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x15;
    *param_1 = *param_1 ^ 0x9111cf51;
  }
  return;
}


/* ELF VA 0x0057fa08 | FUN_0067fa08 */

void FUN_0067fa08(undefined4 *param_1)

{
                    /* catch() { ... } // from try @ 0067f9d8 with catch @ 0067fa0c */
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0057fa18 | FUN_0067fa18 */

void FUN_0067fa18(void)

{
  int iVar1;
  
  if (((DAT_00982ae0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982ae0), iVar1 != 0)) {
    DAT_0098297e = 1;
    DAT_00982978 = 0xf47da637;
    DAT_0098297c = 0x151e;
    __cxa_atexit(FUN_0067fa08,&DAT_00982978,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982ae0);
    return;
  }
  return;
}


/* ELF VA 0x0057faa8 | FUN_0067faa8 */

void FUN_0067faa8(void)

{
  int iVar1;
  
  if (((DAT_00982af8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982af8), iVar1 != 0)) {
    DAT_00982986 = 1;
    DAT_00982980 = 0xf47da637;
    DAT_00982984 = 0x151e;
    __cxa_atexit(FUN_0067fa08,&DAT_00982980,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982af8);
    return;
  }
  return;
}


/* ELF VA 0x0057fb38 | FUN_0067fb38 */

void FUN_0067fb38(void)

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
  uStack_48 = 0x5fe7;
  local_50 = 0x2dc9c208bfaf70e7;
  uStack_3e = 0xe717adab9167ddc5;
  uStack_46 = 0x47a99168dd5f;
  uStack_40 = 0x378a;
  if (((DAT_00982b10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982b10), iVar2 != 0)) {
    FUN_0067fc18(&DAT_009832a0,&local_50);
    __cxa_atexit(FUN_0067fcf8,&DAT_009832a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982b10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0057fc18 | FUN_0067fc18 */

void FUN_0067fc18(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0057fcf8 | FUN_0067fcf8 */

void FUN_0067fcf8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0057fd0c | FUN_0067fd0c */

void FUN_0067fd0c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x37;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xe7;
    param_1[1] = param_1[1] ^ 0x971941d90d7fe737;
    *param_1 = *param_1 ^ 0x971941d90d7fe737;
    param_1[2] = param_1[2] ^ 0x971941d90d7fe737;
  }
  return;
}


/* ELF VA 0x0057fd64 | FUN_0067fd64 */

void FUN_0067fd64(void)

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
  
                    /* catch() { ... } // from try @ 0067fe00 with catch @ 0067fd70 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xb15b06dfce572a0e;
  local_60 = 0x835a3adecf571d0f;
  uStack_48 = 0xb25b05dff356240e;
  uStack_50 = 0x21046ab4a13379ff;
  uStack_38 = 0xd1096ab2a1327967;
  local_40 = 0xd1306bb5a1a7170f;
  local_30 = 0xa96f;
  uStack_78 = 0xd1ab34dec1572e0e;
  local_80 = 0x8e5a3bdecf571a0f;
  uStack_68 = 0xb45b06df51377962;
  uStack_70 = 0xd13e6bb3a1377968;
  if (((DAT_00982b28 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982b28), iVar2 != 0)) {
                    /* try { // try from 0067fdf0 to 0077fdff has its CatchHandler @ 0067fe24 */
    FUN_0067fe58(&DAT_00983b40,&local_80);
                    /* try { // try from 0067fe00 to 0077fe4f has its CatchHandler @ 0067fd70 */
    __cxa_atexit(FUN_006800f8,&DAT_00983b40,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0067fdf0 with catch @ 0067fe24 */
    FUN_00850a04(&DAT_00982b28);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0057fe58 | FUN_0067fe58 */

void FUN_0067fe58(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0068002c with catch @ 0067ff9c */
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
                    /* try { // try from 0068001c to 0078002b has its CatchHandler @ 00680050 */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
                    /* try { // try from 0068002c to 0078007b has its CatchHandler @ 0067ff9c */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* catch() { ... } // from try @ 0068001c with catch @ 00680050 */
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


/* ELF VA 0x005800f8 | FUN_006800f8 */

void FUN_006800f8(undefined8 *param_1)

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


/* ELF VA 0x00580114 | FUN_00680114 */

undefined * FUN_00680114(void)

{
  int iVar1;
  
  if (((DAT_00982b50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982b50), iVar1 != 0)) {
    FUN_006805d8();
    FUN_00680800(&DAT_009833ff);
    DAT_00982b48 = &DAT_009833ff;
    FUN_00850a04(&DAT_00982b50);
    return DAT_00982b48;
  }
  return DAT_00982b48;
}


/* ELF VA 0x005801b0 | FUN_006801b0 */

undefined * FUN_006801b0(void)

{
  int iVar1;
  
  if (((DAT_00982bf8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982bf8), iVar1 != 0)) {
    FUN_00681190();
    FUN_006813dc(&DAT_00983498);
    DAT_00982bf0 = &DAT_00983498;
                    /* try { // try from 00680218 to 00780227 has its CatchHandler @ 0068024c */
    FUN_00850a04(&DAT_00982bf8);
                    /* try { // try from 00680228 to 00780277 has its CatchHandler @ 00680198 */
    return DAT_00982bf0;
  }
  return DAT_00982bf0;
}


/* ELF VA 0x0058024c | FUN_0068024c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0068024c(void)

{
  int iVar1;
  
  if (((DAT_00982c10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982c10), iVar1 != 0)) {
    FUN_0068142c();
    if (DAT_009839a4 != '\0') {
      DAT_009839a4 = '\0';
      _DAT_00983960 = _DAT_00983960 ^ 0xd1d9554bddf597c7;
      uRam0000000000983968 = uRam0000000000983968 ^ 0xd1d9554bddf597c7;
      _DAT_00983970 = _DAT_00983970 ^ 0xd1d9554bddf597c7;
      uRam0000000000983978 = uRam0000000000983978 ^ 0xd1d9554bddf597c7;
      _DAT_00983980 = _DAT_00983980 ^ 0xd1d9554bddf597c7;
      uRam0000000000983988 = uRam0000000000983988 ^ 0xd1d9554bddf597c7;
      _DAT_00983990 = _DAT_00983990 ^ 0xd1d9554bddf597c7;
      uRam0000000000983998 = uRam0000000000983998 ^ 0xd1d9554bddf597c7;
      DAT_009839a0 = DAT_009839a0 ^ 0xddf597c7;
    }
    DAT_00982c08 = &DAT_00983960;
    FUN_00850a04(&DAT_00982c10);
    return DAT_00982c08;
  }
  return DAT_00982c08;
}


/* ELF VA 0x00580334 | FUN_00680334 */

undefined8 * FUN_00680334(void)

{
  int iVar1;
  
  if (((DAT_00982c28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982c28), iVar1 != 0)) {
    FUN_00681768();
    if (DAT_009837f3 != '\0') {
      DAT_009837b8 = DAT_009837b8 ^ 0xd381b1bf7d99b1a9;
      DAT_009837c0 = DAT_009837c0 ^ 0xd381b1bf7d99b1a9;
      DAT_009837f0 = DAT_009837f0 ^ 0xa9;
      DAT_009837c8 = DAT_009837c8 ^ 0xd381b1bf7d99b1a9;
      DAT_009837d0 = DAT_009837d0 ^ 0xd381b1bf7d99b1a9;
      DAT_009837d8 = DAT_009837d8 ^ 0xd381b1bf7d99b1a9;
      DAT_009837e0 = DAT_009837e0 ^ 0xd381b1bf7d99b1a9;
      DAT_009837f1 = DAT_009837f1 ^ 0xb1;
      DAT_009837e8 = DAT_009837e8 ^ 0xd381b1bf7d99b1a9;
      DAT_009837f2 = DAT_009837f2 ^ 0x99;
                    /* catch() { ... } // from try @ 00680494 with catch @ 00680404 */
      DAT_009837f3 = '\0';
    }
    DAT_00982c20 = &DAT_009837b8;
    FUN_00850a04(&DAT_00982c28);
    return DAT_00982c20;
  }
  return DAT_00982c20;
}


/* ELF VA 0x0058044c | FUN_0068044c */

undefined1 * FUN_0068044c(void)

{
  int iVar1;
  
                    /* try { // try from 00680484 to 00780493 has its CatchHandler @ 006804b8 */
  if (((DAT_00982c40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982c40), iVar1 != 0)) {
    FUN_00681a50();
                    /* try { // try from 00680494 to 007804e3 has its CatchHandler @ 00680404 */
    if (DAT_00982922 != '\0') {
      DAT_00982922 = '\0';
                    /* catch() { ... } // from try @ 00680484 with catch @ 006804b8 */
      DAT_00982920 = DAT_00982920 ^ 0xa9;
      DAT_00982921 = DAT_00982921 ^ 0xb1;
    }
    DAT_00982c38 = &DAT_00982920;
    FUN_00850a04(&DAT_00982c40);
    return DAT_00982c38;
  }
  return DAT_00982c38;
}


/* ELF VA 0x005804e8 | FUN_006804e8 */

void FUN_006804e8(void)

{
  int iVar1;
  
  if (((DAT_00982b40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00982b40), iVar1 != 0)) {
    DAT_00983158 = 0xab28d87a3bff7099;
    DAT_00983160 = 0x19d7686;
    __cxa_atexit(FUN_006805c8,&DAT_00983158,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982b40);
    return;
  }
  return;
}


/* ELF VA 0x00580570 | FUN_00680570 */

void FUN_00680570(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x19;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x9d;
    *param_1 = *param_1 ^ 0x855bab1b599d19f5;
  }
  return;
}


/* ELF VA 0x005805c8 | FUN_006805c8 */

void FUN_006805c8(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x005805d8 | FUN_006805d8 */

void FUN_006805d8(void)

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
  uStack_48 = 0x1a190eff936cf22e;
  local_50 = 0x7e7c630fe0ae62e5;
  uStack_38 = 0x7f7c6399637ef227;
  uStack_40 = 0x7e7a639f634af387;
  local_30 = 0xb34df31a;
  if (((DAT_00982b58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982b58), iVar2 != 0)) {
    FUN_006806bc(&DAT_009833ff,&local_50);
    __cxa_atexit(FUN_006807ec,&DAT_009833ff,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982b58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x005806bc | FUN_006806bc */

void FUN_006806bc(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00680718 to 00780727 has its CatchHandler @ 0068074c */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00680728 to 00780777 has its CatchHandler @ 006806a0 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00680718 with catch @ 0068074c */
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


/* ELF VA 0x005807ec | FUN_006807ec */

void FUN_006807ec(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00580800 | FUN_00680800 */

void FUN_00680800(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
                    /* catch() { ... } // from try @ 006808cc with catch @ 0068083c */
    param_1[1] = param_1[1] ^ 0xafc9b32fb3fd23a7;
    *param_1 = *param_1 ^ 0xafc9b32fb3fd23a7;
    param_1[3] = param_1[3] ^ 0xafc9b32fb3fd23a7;
    param_1[2] = param_1[2] ^ 0xafc9b32fb3fd23a7;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xb3fd23a7;
  }
  return;
}


/* ELF VA 0x00580848 | FUN_00680848 */

void FUN_00680848(void *param_1)

{
  FUN_00850f64();
  free(param_1);
  return;
}


/* ELF VA 0x00580874 | FUN_00680874 */

void FUN_00680874(void)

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
  uStack_38 = 0x60419c38ce82;
  local_40 = 0xf1db566c8c06eea5;
  uStack_32 = 0xf7ce;
  uStack_30 = 0x556b33ce982;
                    /* catch() { ... } // from try @ 006808bc with catch @ 006808f0 */
  if (((DAT_00982b70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982b70), iVar2 != 0)) {
    FUN_005a1b5c(&DAT_00983240,&local_40);
    __cxa_atexit(FUN_005a1c1c,&DAT_00983240,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982b70);
  }
                    /* try { // try from 006808bc to 007808cb has its CatchHandler @ 006808f0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 006808cc to 0078091b has its CatchHandler @ 0068083c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00580954 | FUN_00680954 */

void FUN_00680954(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xce97a6a4a384c3c5;
  local_40 = 0xe68b80bc9cb2ece9;
  local_30 = 0xcf8ecbc5;
  if (((DAT_00982b88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982b88), iVar2 != 0)) {
    FUN_00680a38(&DAT_00983200,&local_40);
    __cxa_atexit(FUN_00680ae8,&DAT_00983200,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982b88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00580a38 | FUN_00680a38 */

void FUN_00680a38(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00580ae8 | FUN_00680ae8 */

void FUN_00680ae8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00580af8 | FUN_00680af8 */

void FUN_00680af8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
                    /* catch() { ... } // from try @ 00680b98 with catch @ 00680b08 */
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x87e3c3e3cfe1adab;
    *param_1 = *param_1 ^ 0x87e3c3e3cfe1adab;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xcfe1adab;
  }
  return;
}


/* ELF VA 0x00580b3c | FUN_00680b3c */

void FUN_00680b3c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x3d9dc090859a8b4d;
  local_40 = 0x1881e688baaca461;
  local_30 = 0xe99e9142;
                    /* catch() { ... } // from try @ 00680b88 with catch @ 00680bbc */
  if (((DAT_00982ba0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982ba0), iVar2 != 0)) {
    FUN_00680c20(&DAT_00983215,&local_40);
    __cxa_atexit(FUN_00680cd0,&DAT_00983215,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982ba0);
  }
                    /* try { // try from 00680b88 to 00780b97 has its CatchHandler @ 00680bbc */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00680b98 to 00780be7 has its CatchHandler @ 00680b08 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00580c20 | FUN_00680c20 */

void FUN_00680c20(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00580cd0 | FUN_00680cd0 */

void FUN_00680cd0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00580ce0 | FUN_00680ce0 */

void FUN_00680ce0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x79e9a5d7e9ffe523;
    *param_1 = *param_1 ^ 0x79e9a5d7e9ffe523;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xe9ffe523;
  }
  return;
}


/* ELF VA 0x00580d24 | FUN_00680d24 */

void FUN_00680d24(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xcbf6da258d545c3a;
  local_40 = 0xb9e7ec08986a7c1d;
  if (((DAT_00982bb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00982bb8), iVar2 != 0)) {
    FUN_00680e24(&DAT_009831a0,&local_40);
    __cxa_atexit(FUN_00680eb4,&DAT_009831a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00982bb8);
  }
                    /* catch() { ... } // from try @ 00680dfc with catch @ 00680d6c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

