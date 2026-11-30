/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x00235fc4 | FUN_00335fc4 */

undefined8 FUN_00335fc4(void)

{
  int iVar1;
  
  if (((DAT_00944be8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944be8), iVar1 != 0)) {
    FUN_003487e8();
    DAT_00944be0 = FUN_00348874(&DAT_00944e88);
    FUN_00850a04(&DAT_00944be8);
    return DAT_00944be0;
  }
  return DAT_00944be0;
}


/* ELF VA 0x00236060 | FUN_00336060 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00336060(void)

{
  int iVar1;
  
  if (((DAT_00944c00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944c00), iVar1 != 0)) {
    FUN_003488c8();
    if (DAT_00945ab4 != '\0') {
      DAT_00945ab4 = '\0';
      _DAT_00945a70 = _DAT_00945a70 ^ 0x5f4315837ddde573;
      uRam0000000000945a78 = uRam0000000000945a78 ^ 0x5f4315837ddde573;
      _DAT_00945a80 = _DAT_00945a80 ^ 0x5f4315837ddde573;
      uRam0000000000945a88 = uRam0000000000945a88 ^ 0x5f4315837ddde573;
      _DAT_00945a90 = _DAT_00945a90 ^ 0x5f4315837ddde573;
      uRam0000000000945a98 = uRam0000000000945a98 ^ 0x5f4315837ddde573;
      _DAT_00945aa0 = _DAT_00945aa0 ^ 0x5f4315837ddde573;
      uRam0000000000945aa8 = uRam0000000000945aa8 ^ 0x5f4315837ddde573;
      DAT_00945ab0 = DAT_00945ab0 ^ 0x7ddde573;
    }
    DAT_00944bf8 = &DAT_00945a70;
    FUN_00850a04(&DAT_00944c00);
    return DAT_00944bf8;
  }
  return DAT_00944bf8;
}


/* ELF VA 0x00236148 | FUN_00336148 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00336148(void)

{
  int iVar1;
  
  if (((DAT_00944c18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944c18), iVar1 != 0)) {
    FUN_00348c04();
    if (DAT_00945c46 != '\0') {
      DAT_00945c46 = '\0';
      DAT_00945c44 = DAT_00945c44 ^ 0x5d;
      _DAT_00945c00 = _DAT_00945c00 ^ 0x2583c55dd1d99513;
      uRam0000000000945c08 = uRam0000000000945c08 ^ 0x2583c55dd1d99513;
      _DAT_00945c10 = _DAT_00945c10 ^ 0x2583c55dd1d99513;
      uRam0000000000945c18 = uRam0000000000945c18 ^ 0x2583c55dd1d99513;
      DAT_00945c45 = DAT_00945c45 ^ 0xc5;
      _DAT_00945c20 = _DAT_00945c20 ^ 0x2583c55dd1d99513;
      uRam0000000000945c28 = uRam0000000000945c28 ^ 0x2583c55dd1d99513;
      _DAT_00945c30 = _DAT_00945c30 ^ 0x2583c55dd1d99513;
      uRam0000000000945c38 = uRam0000000000945c38 ^ 0x2583c55dd1d99513;
      DAT_00945c40 = DAT_00945c40 ^ 0xd1d99513;
    }
    DAT_00944c10 = &DAT_00945c00;
    FUN_00850a04(&DAT_00944c18);
    return DAT_00944c10;
  }
  return DAT_00944c10;
}


/* ELF VA 0x00236250 | FUN_00336250 */

undefined8 FUN_00336250(void)

{
  int iVar1;
  
  if (((DAT_00944c30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944c30), iVar1 != 0)) {
    FUN_00348f48();
    DAT_00944c28 = FUN_00348fd4(&DAT_00944e98);
    FUN_00850a04(&DAT_00944c30);
    return DAT_00944c28;
  }
  return DAT_00944c28;
}


/* ELF VA 0x002362ec | FUN_003362ec */

undefined8 * FUN_003362ec(void)

{
  int iVar1;
  
  if (((DAT_00944c48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944c48), iVar1 != 0)) {
    FUN_0034902c();
    if (DAT_00945730 != '\0') {
      DAT_00945730 = '\0';
      DAT_009456f8 = DAT_009456f8 ^ 0x15419d1ba1ddb191;
      DAT_00945700 = DAT_00945700 ^ 0x15419d1ba1ddb191;
      DAT_00945708 = DAT_00945708 ^ 0x15419d1ba1ddb191;
      DAT_00945710 = DAT_00945710 ^ 0x15419d1ba1ddb191;
      DAT_00945718 = DAT_00945718 ^ 0x15419d1ba1ddb191;
      DAT_00945720 = DAT_00945720 ^ 0x15419d1ba1ddb191;
      DAT_00945728 = DAT_00945728 ^ 0x15419d1ba1ddb191;
    }
    DAT_00944c40 = &DAT_009456f8;
    FUN_00850a04(&DAT_00944c48);
    return DAT_00944c40;
  }
  return DAT_00944c40;
}


/* ELF VA 0x002363d4 | FUN_003363d4 */

undefined8 * FUN_003363d4(void)

{
  int iVar1;
  
  if (((DAT_00944c60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944c60), iVar1 != 0)) {
    FUN_00349300();
    if (DAT_00945772 != '\0') {
      DAT_00945772 = '\0';
      DAT_00945738 = DAT_00945738 ^ 0x6b6b35ef7dafe787;
      DAT_00945740 = DAT_00945740 ^ 0x6b6b35ef7dafe787;
      DAT_00945748 = DAT_00945748 ^ 0x6b6b35ef7dafe787;
      DAT_00945750 = DAT_00945750 ^ 0x6b6b35ef7dafe787;
      DAT_00945770 = DAT_00945770 ^ 0x87;
      DAT_00945771 = DAT_00945771 ^ 0xe7;
      DAT_00945758 = DAT_00945758 ^ 0x6b6b35ef7dafe787;
      DAT_00945760 = DAT_00945760 ^ 0x6b6b35ef7dafe787;
      DAT_00945768 = DAT_00945768 ^ 0x6b6b35ef7dafe787;
    }
    DAT_00944c58 = &DAT_00945738;
    FUN_00850a04(&DAT_00944c60);
    return DAT_00944c58;
  }
  return DAT_00944c58;
}


/* ELF VA 0x002364d4 | FUN_003364d4 */

undefined8 FUN_003364d4(void)

{
  int iVar1;
  
  if (((DAT_00944c78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944c78), iVar1 != 0)) {
    FUN_003495e4();
    DAT_00944c70 = FUN_00349668(&DAT_00944d58);
    FUN_00850a04(&DAT_00944c78);
    return DAT_00944c70;
  }
  return DAT_00944c70;
}


/* ELF VA 0x00236570 | FUN_00336570 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00336570(void)

{
  int iVar1;
  
  if (((DAT_00944c90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944c90), iVar1 != 0)) {
    FUN_003496b0();
    if (DAT_00945a10 != '\0') {
      DAT_00945a10 = '\0';
      _DAT_009459d0 = _DAT_009459d0 ^ 0x76f5d673fcfab41;
      uRam00000000009459d8 = uRam00000000009459d8 ^ 0x76f5d673fcfab41;
      _DAT_009459e0 = _DAT_009459e0 ^ 0x76f5d673fcfab41;
      uRam00000000009459e8 = uRam00000000009459e8 ^ 0x76f5d673fcfab41;
      _DAT_009459f0 = _DAT_009459f0 ^ 0x76f5d673fcfab41;
      uRam00000000009459f8 = uRam00000000009459f8 ^ 0x76f5d673fcfab41;
      _DAT_00945a00 = _DAT_00945a00 ^ 0x76f5d673fcfab41;
      uRam0000000000945a08 = uRam0000000000945a08 ^ 0x76f5d673fcfab41;
    }
    DAT_00944c88 = &DAT_009459d0;
    FUN_00850a04(&DAT_00944c90);
    return DAT_00944c88;
  }
  return DAT_00944c88;
}


/* ELF VA 0x0023663c | FUN_0033663c */

undefined8 * FUN_0033663c(void)

{
  int iVar1;
  
  if (((DAT_00944ca8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944ca8), iVar1 != 0)) {
    FUN_003499b8();
    if (DAT_00945936 != '\0') {
      DAT_009458f8 = DAT_009458f8 ^ 0xa50ddd4dbb2b2ded;
      DAT_00945900 = DAT_00945900 ^ 0xa50ddd4dbb2b2ded;
      DAT_00945930 = DAT_00945930 ^ 0xed;
      DAT_00945936 = '\0';
      DAT_00945918 = DAT_00945918 ^ 0xa50ddd4dbb2b2ded;
      DAT_00945920 = DAT_00945920 ^ 0xa50ddd4dbb2b2ded;
      DAT_00945931 = DAT_00945931 ^ 0x2d;
      DAT_00945932 = DAT_00945932 ^ 0x2b;
      DAT_00945933 = DAT_00945933 ^ 0xbb;
      DAT_00945908 = DAT_00945908 ^ 0xa50ddd4dbb2b2ded;
      DAT_00945910 = DAT_00945910 ^ 0xa50ddd4dbb2b2ded;
      DAT_00945928 = DAT_00945928 ^ 0xa50ddd4dbb2b2ded;
      DAT_00945934 = DAT_00945934 ^ 0x4d;
      DAT_00945935 = DAT_00945935 ^ 0xdd;
    }
    DAT_00944ca0 = &DAT_009458f8;
    FUN_00850a04(&DAT_00944ca8);
    return DAT_00944ca0;
  }
  return DAT_00944ca0;
}


/* ELF VA 0x0023677c | FUN_0033677c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033677c(void)

{
  int iVar1;
  
  if (((DAT_00943f48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00943f48), iVar1 != 0)) {
    uRam0000000000944f38 = 0x1e34a4a3942eba3;
    _DAT_00944f30 = 0xb8327b4b0543c2a3;
    __cxa_atexit(FUN_0033685c,&DAT_00944f30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943f48);
    return;
  }
  return;
}


/* ELF VA 0x002367f0 | FUN_003367f0 */

void FUN_003367f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x9b;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xc1;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xe3;
    *param_1 = *param_1 ^ 0x39e3c19bbb935373;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xbb935373;
  }
  return;
}


/* ELF VA 0x0023685c | FUN_0033685c */

void FUN_0033685c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023686c | FUN_0033686c */

void FUN_0033686c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc9f9098cae52e7;
  local_40 = 0x25c9f4098dae73e7;
  uStack_31 = 0x7f57e72a;
  if (((DAT_00943f60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943f60), iVar2 != 0)) {
    FUN_00336954(&DAT_00944f84,&local_40);
    __cxa_atexit(FUN_003369fc,&DAT_00944f84,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943f60);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00236954 | FUN_00336954 */

void FUN_00336954(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002369fc | FUN_003369fc */

void FUN_003369fc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00236a0c | FUN_00336a0c */

void FUN_00336a0c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x37;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xe7;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x7f;
    param_1[1] = param_1[1] ^ 0x971941d90d7fe737;
    *param_1 = *param_1 ^ 0x971941d90d7fe737;
  }
  return;
}


/* ELF VA 0x00236a5c | FUN_00336a5c */

void FUN_00336a5c(void)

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
  uStack_48 = 0xf049;
  local_50 = 0x72afccf3de7dd149;
  uStack_3e = 0x472917cba7a0ba2d;
  uStack_46 = 0x48aec7f3d67d;
  uStack_40 = 0x96b9;
  if (((DAT_00943f78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943f78), iVar2 != 0)) {
    FUN_00336b40(&DAT_00945036,&local_50);
    __cxa_atexit(FUN_00336c20,&DAT_00945036,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943f78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00236b40 | FUN_00336b40 */

void FUN_00336b40(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00236c20 | FUN_00336c20 */

void FUN_00336c20(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00236c34 | FUN_00336c34 */

void FUN_00336c34(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x99;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x47;
    param_1[1] = param_1[1] ^ 0xc77f77236bad4799;
    *param_1 = *param_1 ^ 0xc77f77236bad4799;
    param_1[2] = param_1[2] ^ 0xc77f77236bad4799;
  }
  return;
}


/* ELF VA 0x00236c8c | FUN_00336c8c */

void FUN_00336c8c(void)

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
  uStack_38 = 0x9542418057;
  local_40 = 0x79a799944c41a757;
  uStack_33 = 0x72a7a5;
  uStack_30 = 0x4545418557;
  if (((DAT_00943f90 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943f90), iVar2 != 0)) {
    FUN_00336d70(&DAT_00944fc0,&local_40);
    __cxa_atexit(FUN_00336e28,&DAT_00944fc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943f90);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00236d70 | FUN_00336d70 */

void FUN_00336d70(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00236e28 | FUN_00336e28 */

void FUN_00336e28(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x00236e38 | FUN_00336e38 */

void FUN_00336e38(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x45;
    param_1[1] = param_1[1] ^ 0xc9771b45f9913b87;
    *param_1 = *param_1 ^ 0xc9771b45f9913b87;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xf9913b87;
  }
  return;
}


/* ELF VA 0x00236e8c | FUN_00336e8c */

void FUN_00336e8c(void)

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
  uStack_48 = 0x11d5dc0d;
  local_50 = 0xc8d1c97e1ad5f50d;
  uStack_3c = 0xab8eba60adb99918;
  uStack_44 = 0xac21f17f;
  uStack_40 = 0x7bb0bb5d;
  if (((DAT_00943fa8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943fa8), iVar2 != 0)) {
    FUN_00336f70(&DAT_0094506c,&local_50);
    __cxa_atexit(FUN_00337060,&DAT_0094506c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943fa8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00236f70 | FUN_00336f70 */

void FUN_00336f70(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00237060 | FUN_00337060 */

void FUN_00337060(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00237074 | FUN_00337074 */

void FUN_00337074(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x7d0149afab056bdd;
    *param_1 = *param_1 ^ 0x7d0149afab056bdd;
    param_1[2] = param_1[2] ^ 0x7d0149afab056bdd;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xab056bdd;
  }
  return;
}


/* ELF VA 0x002370cc | FUN_003370cc */

void FUN_003370cc(void)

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
  uStack_48 = 0x39d767f30919373e;
  local_50 = 0x6d66df30a192a3f;
  uStack_38 = 0xca1604a645e;
  uStack_40 = 0x572752f20119073f;
  local_32 = 0x578c;
  uStack_30 = 0xdd9361736554;
  if (((DAT_00943fc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943fc0), iVar2 != 0)) {
    FUN_003371b0(&DAT_00945109,&local_50);
    __cxa_atexit(FUN_003372f0,&DAT_00945109,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943fc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002371b0 | FUN_003371b0 */

void FUN_003371b0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002372f0 | FUN_003372f0 */

void FUN_003372f0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00237304 | FUN_00337304 */

void FUN_00337304(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x23;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xdd;
    param_1[1] = param_1[1] ^ 0x8707dd23b1c9b5ef;
    *param_1 = *param_1 ^ 0x8707dd23b1c9b5ef;
    param_1[3] = param_1[3] ^ 0x8707dd23b1c9b5ef;
    param_1[2] = param_1[2] ^ 0x8707dd23b1c9b5ef;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xb1c9b5ef;
  }
  return;
}


/* ELF VA 0x00237368 | FUN_00337368 */

void FUN_00337368(void)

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
  uStack_38 = 0x218613531e53d;
  local_40 = 0xc70319613131fb3d;
  uStack_31 = 0xfd;
  uStack_30 = 0xd315613a31eb3d;
  if (((DAT_00943fd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943fd8), iVar2 != 0)) {
    FUN_0033744c(&DAT_00944fec,&local_40);
    __cxa_atexit(FUN_00337514,&DAT_00944fec,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943fd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023744c | FUN_0033744c */

void FUN_0033744c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00237514 | FUN_00337514 */

void FUN_00337514(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00237524 | FUN_00337524 */

void FUN_00337524(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xb1;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xad;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0xd3;
    param_1[1] = param_1[1] ^ 0x7fd3adb181e15bed;
    *param_1 = *param_1 ^ 0x7fd3adb181e15bed;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x81e15bed;
  }
  return;
}


/* ELF VA 0x00237598 | FUN_00337598 */

void FUN_00337598(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xa527f78d2a92683;
  local_40 = 0x32534d79daa93383;
  local_30 = 0x53;
  if (((DAT_00943ff0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943ff0), iVar2 != 0)) {
    FUN_003376b4(&DAT_00944f60,&local_40);
    __cxa_atexit(FUN_0033774c,&DAT_00944f60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00943ff0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023767c | FUN_0033767c */

void FUN_0033767c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x53;
    param_1[1] = param_1[1] ^ 0x8183fda96f799353;
    *param_1 = *param_1 ^ 0x8183fda96f799353;
  }
  return;
}


/* ELF VA 0x002376b4 | FUN_003376b4 */

void FUN_003376b4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0023774c | FUN_0033774c */

void FUN_0033774c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0023775c | FUN_0033775c */

void FUN_0033775c(void)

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
  uStack_48 = 0x959c021d239d3f4e;
  local_50 = 0x989c031d2e9d1f4f;
  uStack_38 = 0x69764bf36d2d;
  uStack_40 = 0xc96d0c1d259d004f;
  local_32 = 0xc9f3;
  uStack_30 = 0xb9734bf06d25;
  if (((DAT_00944008 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944008), iVar2 != 0)) {
    FUN_00337840(&DAT_00945130,&local_50);
    __cxa_atexit(FUN_00337980,&DAT_00945130,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944008);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00237840 | FUN_00337840 */

void FUN_00337840(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00237980 | FUN_00337980 */

void FUN_00337980(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00237994 | FUN_00337994 */

void FUN_00337994(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xcd;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xb9;
    param_1[1] = param_1[1] ^ 0x194db9cd9b4dbd9f;
    *param_1 = *param_1 ^ 0x194db9cd9b4dbd9f;
    param_1[3] = param_1[3] ^ 0x194db9cd9b4dbd9f;
    param_1[2] = param_1[2] ^ 0x194db9cd9b4dbd9f;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x9b4dbd9f;
  }
  return;
}


/* ELF VA 0x002379fc | FUN_003379fc */

void FUN_003379fc(void)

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
  uStack_48 = 0x317d91bf3e1;
  local_50 = 0x41b85070b3ebebe1;
  uStack_3a = 0xd31fd988938f11d4;
  uStack_42 = 0x11d1;
  uStack_40 = 0x323d8859383;
  if (((DAT_00944020 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944020), iVar2 != 0)) {
    FUN_00337ae0(&DAT_009450a6,&local_50);
    __cxa_atexit(FUN_00337be0,&DAT_009450a6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944020);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00237ae0 | FUN_00337ae0 */

void FUN_00337ae0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00237be0 | FUN_00337be0 */

void FUN_00337be0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00237bf4 | FUN_00337bf4 */

void FUN_00337bf4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xc169d3a1093b4331;
    *param_1 = *param_1 ^ 0xc169d3a1093b4331;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xa1;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xd3;
    param_1[2] = param_1[2] ^ 0xc169d3a1093b4331;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x93b4331;
  }
  return;
}


/* ELF VA 0x00237c6c | FUN_00337c6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00337c6c(void)

{
  int iVar1;
  
  if (((DAT_00944038 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944038), iVar1 != 0)) {
    uRam0000000000944f48 = 0x12b42a4c9001179;
    _DAT_00944f40 = 0xeefa73a5f5013879;
    __cxa_atexit(FUN_00337d54,&DAT_00944f40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944038);
    return;
  }
  return;
}


/* ELF VA 0x00237ce0 | FUN_00337ce0 */

void FUN_00337ce0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x75;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xc9;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x2b;
    *param_1 = *param_1 ^ 0x6f2bc9754bd1a9a9;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x4bd1a9a9;
  }
  return;
}


/* ELF VA 0x00237d54 | FUN_00337d54 */

void FUN_00337d54(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00237d64 | FUN_00337d64 */

void FUN_00337d64(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc531df9e3e2aad;
  local_40 = 0x7fc53cdf9f3e0bad;
  uStack_31 = 0xef2fad70;
  if (((DAT_00944050 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944050), iVar2 != 0)) {
    FUN_00337e4c(&DAT_00944f98,&local_40);
    __cxa_atexit(FUN_00337ef4,&DAT_00944f98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944050);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00237e4c | FUN_00337e4c */

void FUN_00337e4c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00237ef4 | FUN_00337ef4 */

void FUN_00337ef4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00237f04 | FUN_00337f04 */

void FUN_00337f04(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x7d;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x9f;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xef;
    param_1[1] = param_1[1] ^ 0xcd15890f1fef9f7d;
    *param_1 = *param_1 ^ 0xcd15890f1fef9f7d;
  }
  return;
}


/* ELF VA 0x00237f54 | FUN_00337f54 */

void FUN_00337f54(void)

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
  uStack_48 = 0xeedf;
  local_50 = 0xda857645ce73cfdf;
  uStack_3e = 0x59bfbfe11d16aa23;
  uStack_46 = 0xe0847d45c673;
  uStack_40 = 0x882f;
  if (((DAT_00944068 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944068), iVar2 != 0)) {
    FUN_00338038(&DAT_00945051,&local_50);
    __cxa_atexit(FUN_00338118,&DAT_00945051,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944068);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00238038 | FUN_00338038 */

void FUN_00338038(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00238118 | FUN_00338118 */

void FUN_00338118(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0023812c | FUN_0033812c */

void FUN_0033812c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xf;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x59;
    param_1[1] = param_1[1] ^ 0x6f55cd957ba3590f;
    *param_1 = *param_1 ^ 0x6f55cd957ba3590f;
    param_1[2] = param_1[2] ^ 0x6f55cd957ba3590f;
  }
  return;
}


/* ELF VA 0x00238184 | FUN_00338184 */

void FUN_00338184(void)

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
  uStack_38 = 0x2d9ed9c0ab;
  local_40 = 0x5341af2c90d9e7ab;
  uStack_33 = 0x584193;
  uStack_30 = 0xfd99d9c5ab;
  if (((DAT_00944080 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944080), iVar2 != 0)) {
    FUN_00338268(&DAT_00944fd6,&local_40);
    __cxa_atexit(FUN_00338320,&DAT_00944fd6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944080);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00238268 | FUN_00338268 */

void FUN_00338268(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00238320 | FUN_00338320 */

void FUN_00338320(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x00238330 | FUN_00338330 */

void FUN_00338330(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xfd;
    param_1[1] = param_1[1] ^ 0xe3912dfd25097b7b;
    *param_1 = *param_1 ^ 0xe3912dfd25097b7b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x25097b7b;
  }
  return;
}


/* ELF VA 0x00238380 | FUN_00338380 */

void FUN_00338380(void)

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
  uStack_48 = 0xc1b5b679;
  local_50 = 0xe22ba13ccab59f79;
  uStack_3c = 0x7beed0148743f15a;
  uStack_44 = 0x86db993d;
  uStack_40 = 0xabd0d129;
  if (((DAT_00944098 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944098), iVar2 != 0)) {
    FUN_00338464(&DAT_00945089,&local_50);
    __cxa_atexit(FUN_00338554,&DAT_00945089,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944098);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00238464 | FUN_00338464 */

void FUN_00338464(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00238554 | FUN_00338554 */

void FUN_00338554(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00238568 | FUN_00338568 */

void FUN_00338568(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x57fb21ed7b6501a9;
    *param_1 = *param_1 ^ 0x57fb21ed7b6501a9;
    param_1[2] = param_1[2] ^ 0x57fb21ed7b6501a9;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x7b6501a9;
  }
  return;
}


/* ELF VA 0x002385c0 | FUN_003385c0 */

void FUN_003385c0(void)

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
  uStack_48 = 0x65b3697567ff278c;
  local_50 = 0x5ab2637564ff3a8d;
  uStack_38 = 0x2270eac74ec;
  uStack_40 = 0xb435c746fff178d;
  local_32 = 0xbe8;
  uStack_30 = 0xd3150f9575e6;
  if (((DAT_009440b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009440b0), iVar2 != 0)) {
    FUN_003386a4(&DAT_00945157,&local_50);
    __cxa_atexit(FUN_003387e4,&DAT_00945157,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009440b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002386a4 | FUN_003386a4 */

void FUN_003386a4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002387e4 | FUN_003387e4 */

void FUN_003387e4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002387f8 | FUN_003387f8 */

void FUN_003387f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xa5;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xd3;
    param_1[1] = param_1[1] ^ 0xdb63d3a5df2fa55d;
    *param_1 = *param_1 ^ 0xdb63d3a5df2fa55d;
    param_1[3] = param_1[3] ^ 0xdb63d3a5df2fa55d;
    param_1[2] = param_1[2] ^ 0xdb63d3a5df2fa55d;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xdf2fa55d;
  }
  return;
}


/* ELF VA 0x00238860 | FUN_00338860 */

void FUN_00338860(void)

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
  uStack_38 = 0x478411b6ffd39;
  local_40 = 0xed0579411f6fe339;
  uStack_31 = 0xd7;
  uStack_30 = 0xd57541146ff339;
  if (((DAT_009440c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009440c8), iVar2 != 0)) {
    FUN_00338944(&DAT_00945004,&local_40);
    __cxa_atexit(FUN_00338a0c,&DAT_00945004,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009440c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00238944 | FUN_00338944 */

void FUN_00338944(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00238a0c | FUN_00338a0c */

void FUN_00338a0c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00238a1c | FUN_00338a1c */

void FUN_00338a1c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x91;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xcd;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0xd5;
    param_1[1] = param_1[1] ^ 0x55d5cd91afbf43e9;
    *param_1 = *param_1 ^ 0x55d5cd91afbf43e9;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xafbf43e9;
  }
  return;
}


/* ELF VA 0x00238a90 | FUN_00338a90 */

void FUN_00338a90(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7a92bb3c282f9a1f;
  local_40 = 0x4293893d202f8f1f;
  local_30 = 0xcf;
  if (((DAT_009440e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009440e0), iVar2 != 0)) {
    FUN_00338ba8(&DAT_00944f72,&local_40);
    __cxa_atexit(FUN_00338c40,&DAT_00944f72,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009440e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00238b74 | FUN_00338b74 */

void FUN_00338b74(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xcf;
    param_1[1] = param_1[1] ^ 0xf14339ed95ff2fcf;
    *param_1 = *param_1 ^ 0xf14339ed95ff2fcf;
  }
  return;
}


/* ELF VA 0x00238ba8 | FUN_00338ba8 */

void FUN_00338ba8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00238c40 | FUN_00338c40 */

void FUN_00338c40(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00238c50 | FUN_00338c50 */

void FUN_00338c50(void)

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
  uStack_48 = 0x97d6765fcd4967bc;
  local_50 = 0x9ad6775fc04947bd;
  uStack_38 = 0x1d34a52735df;
  uStack_40 = 0xcb27785fcb4958bd;
  local_32 = 0xcbb9;
  uStack_30 = 0xcd31a52435d7;
  if (((DAT_009440f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009440f8), iVar2 != 0)) {
    FUN_00338d34(&DAT_0094517e,&local_50);
    __cxa_atexit(FUN_00338e74,&DAT_0094517e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009440f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00238d34 | FUN_00338d34 */

void FUN_00338d34(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00238e74 | FUN_00338e74 */

void FUN_00338e74(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00238e88 | FUN_00338e88 */

void FUN_00338e88(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x8f;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xcd;
    param_1[1] = param_1[1] ^ 0x1b07cd8f7599e56d;
    *param_1 = *param_1 ^ 0x1b07cd8f7599e56d;
    param_1[3] = param_1[3] ^ 0x1b07cd8f7599e56d;
    param_1[2] = param_1[2] ^ 0x1b07cd8f7599e56d;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x7599e56d;
  }
  return;
}


/* ELF VA 0x00238eec | FUN_00338eec */

void FUN_00338eec(void)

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
  uStack_48 = 0xe381d7ff2929;
  local_50 = 0xa9b6b0e6bd0f3129;
  uStack_3a = 0x3389d76c4947f9da;
  uStack_42 = 0xf9df;
  uStack_40 = 0xe3b5d661494b;
  if (((DAT_00944110 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944110), iVar2 != 0)) {
    FUN_00338fd0(&DAT_009450c5,&local_50);
    __cxa_atexit(FUN_003390d0,&DAT_009450c5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944110);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00238fd0 | FUN_00338fd0 */

void FUN_00338fd0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002390d0 | FUN_003390d0 */

void FUN_003390d0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x002390e4 | FUN_003390e4 */

void FUN_003390e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x2967333707df99f9;
    *param_1 = *param_1 ^ 0x2967333707df99f9;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x37;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x33;
    param_1[2] = param_1[2] ^ 0x2967333707df99f9;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x7df99f9;
  }
  return;
}


/* ELF VA 0x00239158 | FUN_00339158 */

void FUN_00339158(void)

{
  int iVar1;
  
  if (((DAT_00944128 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944128), iVar1 != 0)) {
    DAT_00944d72 = 1;
    DAT_00944d68 = 0x8948789e5f7843b7;
    DAT_00944d70 = 0x3bc4;
    __cxa_atexit(FUN_0030fa60,&DAT_00944d68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944128);
    return;
  }
  return;
}


/* ELF VA 0x002391e4 | FUN_003391e4 */

void FUN_003391e4(void)

{
  int iVar1;
  
  if (((DAT_00944140 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944140), iVar1 != 0)) {
    DAT_00944d10 = 0x11b;
    DAT_00944d08 = 0xad2000f40809332b;
    __cxa_atexit(FUN_003392a0,&DAT_00944d08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944140);
    return;
  }
  return;
}


/* ELF VA 0x00239268 | FUN_00339268 */

void FUN_00339268(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1b;
    *param_1 = *param_1 ^ 0x991135b13b4b4b1b;
  }
  return;
}


/* ELF VA 0x002392a0 | FUN_003392a0 */

void FUN_003392a0(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002392b0 | FUN_003392b0 */

void FUN_003392b0(void)

{
  int iVar1;
  
  if (((DAT_00944158 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944158), iVar1 != 0)) {
    DAT_00944d82 = 1;
    DAT_00944d78 = 0xb9b63839484e4513;
    DAT_00944d80 = 0x3d17;
    __cxa_atexit(FUN_0030fc28,&DAT_00944d78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944158);
    return;
  }
  return;
}


/* ELF VA 0x0023933c | FUN_0033933c */

void FUN_0033933c(void)

{
  int iVar1;
  
  if (((DAT_00944170 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944170), iVar1 != 0)) {
    DAT_00944d92 = 1;
    DAT_00944d88 = 0x5d1f36c027167f1d;
    DAT_00944d90 = 0x715;
    __cxa_atexit(FUN_0033940c,&DAT_00944d88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944170);
    return;
  }
  return;
}


/* ELF VA 0x002393c8 | FUN_003393c8 */

void FUN_003393c8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x2d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 7;
    *param_1 = *param_1 ^ 0x6f5d01851325072d;
  }
  return;
}


/* ELF VA 0x0023940c | FUN_0033940c */

void FUN_0033940c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023941c | FUN_0033941c */

void FUN_0033941c(void)

{
  int iVar1;
  
  if (((DAT_00944188 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944188), iVar1 != 0)) {
    DAT_00944da2 = 1;
    DAT_00944d98 = 0x67c9cee0bb8e158f;
    DAT_00944da0 = 0x6d87;
    __cxa_atexit(FUN_003394ec,&DAT_00944d98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944188);
    return;
  }
  return;
}


/* ELF VA 0x002394a8 | FUN_003394a8 */

void FUN_003394a8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbf;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x6d;
    *param_1 = *param_1 ^ 0x558bf9a58fbd6dbf;
  }
  return;
}


/* ELF VA 0x002394ec | FUN_003394ec */

void FUN_003394ec(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002394fc | FUN_003394fc */

void FUN_003394fc(void)

{
  int iVar1;
  
  if (((DAT_009441a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009441a0), iVar1 != 0)) {
    DAT_00944db2 = 1;
    DAT_00944da8 = 0x42a668a1d9dc5905;
    DAT_00944db0 = 0x2101;
    __cxa_atexit(FUN_003395d0,&DAT_00944da8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009441a0);
    return;
  }
  return;
}


/* ELF VA 0x00239588 | FUN_00339588 */

void FUN_00339588(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x35;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x21;
    *param_1 = *param_1 ^ 0x75915999efed2135;
  }
  return;
}


/* ELF VA 0x002395d0 | FUN_003395d0 */

void FUN_003395d0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002395e0 | FUN_003395e0 */

void FUN_003395e0(void)

{
  int iVar1;
  
  if (((DAT_009441b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009441b8), iVar1 != 0)) {
    DAT_00944dc2 = 1;
    DAT_00944db8 = 0xc00da09f831fe5cd;
    DAT_00944dc0 = 0x9dbe;
    __cxa_atexit(FUN_003396b0,&DAT_00944db8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009441b8);
    return;
  }
  return;
}


/* ELF VA 0x0023966c | FUN_0033966c */

void FUN_0033966c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xfd;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x9d;
    *param_1 = *param_1 ^ 0xf34995d9c52d9dfd;
  }
  return;
}


/* ELF VA 0x002396b0 | FUN_003396b0 */

void FUN_003396b0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002396c0 | FUN_003396c0 */

void FUN_003396c0(void)

{
  int iVar1;
  
  if (((DAT_009441d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009441d0), iVar1 != 0)) {
    DAT_00944dd2 = 1;
    DAT_00944dc8 = 0xa62ae236748094b;
    DAT_00944dd0 = 0x714f;
    __cxa_atexit(FUN_00339794,&DAT_00944dc8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009441d0);
    return;
  }
  return;
}


/* ELF VA 0x0023974c | FUN_0033974c */

void FUN_0033974c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x71;
    *param_1 = *param_1 ^ 0x3d559f1b5179717b;
  }
  return;
}


/* ELF VA 0x00239794 | FUN_00339794 */

void FUN_00339794(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002397a4 | FUN_003397a4 */

void FUN_003397a4(void)

{
  int iVar1;
  
  if (((DAT_009441e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009441e8), iVar1 != 0)) {
    DAT_00944de2 = 1;
    DAT_00944dd8 = 0x8ca3bac9cbd999dd;
    DAT_00944de0 = 0xe1ae;
    __cxa_atexit(FUN_00339874,&DAT_00944dd8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009441e8);
    return;
  }
  return;
}


/* ELF VA 0x00239830 | FUN_00339830 */

void FUN_00339830(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xed;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe1;
    *param_1 = *param_1 ^ 0xbfe78f8f8debe1ed;
  }
  return;
}


/* ELF VA 0x00239874 | FUN_00339874 */

void FUN_00339874(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00239884 | FUN_00339884 */

void FUN_00339884(void)

{
  int iVar1;
  
  if (((DAT_00944200 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944200), iVar1 != 0)) {
    DAT_00944ea8 = 0xd2db0a9c9152847c;
    DAT_00944eb0 = 0x1279231;
    __cxa_atexit(FUN_00339960,&DAT_00944ea8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944200);
    return;
  }
  return;
}


/* ELF VA 0x0023990c | FUN_0033990c */

void FUN_0033990c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x53;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf7;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x27;
    *param_1 = *param_1 ^ 0xbba969eff327f753;
  }
  return;
}


/* ELF VA 0x00239960 | FUN_00339960 */

void FUN_00339960(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00239970 | FUN_00339970 */

void FUN_00339970(void)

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
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xbc5b0bdfc357170f;
  local_70 = 0x815a03dfc357110f;
  uStack_58 = 0xd1356bb0a1a7d499;
  uStack_60 = 0x47cdfd4937fc190f;
  uStack_48 = 0x47f09b7351377965;
  local_50 = 0xd10a6ab7a138796b;
  uStack_38 = 0x1e5d47c1de8e2ff;
  uStack_40 = 0x78e9c63f41b2e899;
  uStack_88 = 0xd03b6bbda1a70a0f;
  local_90 = 0x7ccdfd4937c1efa4;
  uStack_78 = 0x835a01dfc157d4ef;
  uStack_80 = 0x31c8f83947fc895e;
  if (((DAT_00944218 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944218), iVar2 != 0)) {
    FUN_00339a60(&DAT_009464a0,&local_90);
    __cxa_atexit(FUN_00339d70,&DAT_009464a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944218);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00239a60 | FUN_00339a60 */

void FUN_00339a60(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x60] = 1;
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
  param_1[0x5f] = param_2[0x5f];
  return;
}


/* ELF VA 0x00239d70 | FUN_00339d70 */

void FUN_00339d70(undefined8 *param_1)

{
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


/* ELF VA 0x00239d88 | FUN_00339d88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00339d88(void)

{
  int iVar1;
  
  if (((DAT_00944230 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944230), iVar1 != 0)) {
    DAT_00946655 = 1;
    uRam0000000000946638 = 0x11c3f9217afa9123;
    _DAT_00946630 = 0x1ec3f72145fb9623;
    uRam0000000000946648 = 0x88995619c3;
    _DAT_00946640 = 0x945205b7800b55d3;
    DAT_0094664d._0_3_ = 0xce5863;
    DAT_0094664d._3_5_ = 0xf195445a9f;
    uRam00000000009465f8 = 0x70a393432b0b8a23;
    _DAT_009465f0 = 0xdc5505b7bd6d6f88;
    uRam0000000000946608 = 0x7133f62146fb54c4;
    _DAT_00946600 = 0x952075b7bd500972;
    uRam0000000000946618 = 0x71ad93712a93f941;
    _DAT_00946610 = 0x71ab93732a91f943;
    uRam0000000000946628 = 0x816e05b7bd6d6fb5;
    _DAT_00946620 = 0xdaa3934c2b9bf941;
    __cxa_atexit(FUN_00339e20,&DAT_009465f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944230);
    return;
  }
  return;
}


/* ELF VA 0x00239e20 | FUN_00339e20 */

void FUN_00339e20(undefined8 *param_1)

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


/* ELF VA 0x00239e3c | FUN_00339e3c */

void FUN_00339e3c(void)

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
  uStack_68 = 0x19fb29fd5415ff1;
  local_70 = 0x9cb29ed5465fc7;
  uStack_58 = 0x975b25617e4a5ff8;
  uStack_60 = 0xa0b3abd4485fc6;
  uStack_48 = 0xaa3d1f07822201a2;
  local_50 = 0x6acdd9f7258ec935;
  uStack_38 = 0xbf72104b6ab8af0a;
  uStack_40 = 0xb360531730b2c935;
  local_30 = 0x73;
  uStack_88 = 0xadb395d5d32ca3;
  local_90 = 0xac5b256143b5c908;
  uStack_78 = 0x13dd6f7b823f244;
  uStack_80 = 0xe52e55614388aff2;
  if (((DAT_00944248 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944248), iVar2 != 0)) {
    FUN_00339f34(&DAT_00946510,&local_90);
    __cxa_atexit(FUN_0033a24c,&DAT_00946510,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944248);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00239f34 | FUN_00339f34 */

void FUN_00339f34(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x5f] = param_2[0x5f];
  param_1[0x60] = param_2[0x60];
  return;
}


/* ELF VA 0x0023a24c | FUN_0033a24c */

void FUN_0033a24c(undefined8 *param_1)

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


/* ELF VA 0x0023a268 | FUN_0033a268 */

void FUN_0033a268(void)

{
  int iVar1;
  
  if (((DAT_00944260 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944260), iVar1 != 0)) {
    DAT_00944d20 = 0x1fb;
    DAT_00944d18 = 0x2aac6a13ef7672d4;
    __cxa_atexit(FUN_0033a320,&DAT_00944d18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944260);
    return;
  }
  return;
}


/* ELF VA 0x0023a2ec | FUN_0033a2ec */

void FUN_0033a2ec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xfb;
    *param_1 = *param_1 ^ 0x4fc103679b1301fb;
  }
  return;
}


/* ELF VA 0x0023a320 | FUN_0033a320 */

void FUN_0033a320(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023a330 | FUN_0033a330 */

void FUN_0033a330(void)

{
  int iVar1;
  
  if (((DAT_00944278 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944278), iVar1 != 0)) {
    DAT_00944ee4 = 1;
    DAT_00944ed8 = 0x340cd81b69128c8e;
    DAT_00944ee0 = 0x1d13da81;
    __cxa_atexit(FUN_0033a404,&DAT_00944ed8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944278);
    return;
  }
  return;
}


/* ELF VA 0x0023a3c0 | FUN_0033a3c0 */

void FUN_0033a3c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x5161b16f1d77ffa1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x1d77ffa1;
  }
  return;
}


/* ELF VA 0x0023a404 | FUN_0033a404 */

void FUN_0033a404(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023a414 | FUN_0033a414 */

void FUN_0033a414(void)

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
  uStack_68 = 0x48d8025df208a54b;
  local_70 = 0xe41d953b3f9f71e0;
  uStack_58 = 0x49e003c5a96be725;
  uStack_60 = 0x49e603cda95be61a;
  local_30 = 0x37ab;
  uStack_48 = 0x49e6035df6088b4b;
  local_50 = 0x2c8b53accb091723;
  uStack_38 = 0xa961ba4f49fc4aab;
  uStack_40 = 0xa91d954d49a2172b;
  if (((DAT_00944290 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944290), iVar2 != 0)) {
    FUN_0033a504(&DAT_00945a20,&local_70);
    __cxa_atexit(FUN_0033a724,&DAT_00945a20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944290);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023a504 | FUN_0033a504 */

void FUN_0033a504(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0023a724 | FUN_0033a724 */

void FUN_0033a724(undefined8 *param_1)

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


/* ELF VA 0x0023a73c | FUN_0033a73c */

void FUN_0033a73c(void)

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
  uStack_58 = 0x8de7b6dba1e679eb;
  local_60 = 0x4c07333d1771ad40;
  uStack_48 = 0xdb95e7cb0b;
  uStack_50 = 0x11b5d2b5f11764ea;
  uStack_3b = 0xb93e755ebb0e6b3;
  local_43 = 0x317bd;
  uStack_40 = 0xdba6e6cb08;
  if (((DAT_009442a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009442a8), iVar2 != 0)) {
    FUN_0033a820(&DAT_009452a8,&local_60);
    __cxa_atexit(FUN_0033a998,&DAT_009452a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009442a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023a820 | FUN_0033a820 */

void FUN_0033a820(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0023a998 | FUN_0033a998 */

void FUN_0033a998(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0023a9ac | FUN_0033a9ac */

void FUN_0033a9ac(void)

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
  uStack_68 = 0xc7fb884fce786b2f;
  local_70 = 0x46d71d909efb584;
  uStack_58 = 0x5911824fcd784a2f;
  uStack_60 = 0xfafa804fc378482f;
  uStack_48 = 0x4efd79a8df;
  local_50 = 0x1c465eeb3bcc80d0;
  uStack_3b = 0x9f1280c0cd541b1f;
  uStack_43 = 0xccfbb7;
  uStack_40 = 0xbfc0784f2f;
  if (((DAT_009442c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009442c0), iVar2 != 0)) {
    FUN_0033aa98(&DAT_009457f8,&local_70);
    __cxa_atexit(FUN_0033ac90,&DAT_009457f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009442c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023aa98 | FUN_0033aa98 */

void FUN_0033aa98(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0023ac90 | FUN_0033ac90 */

void FUN_0033ac90(undefined8 *param_1)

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


/* ELF VA 0x0023aca8 | FUN_0033aca8 */

void FUN_0033aca8(void)

{
  int iVar1;
  
  if (((DAT_009442d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009442d8), iVar1 != 0)) {
    DAT_00944df2 = 1;
    DAT_00944de8 = 0x3c34d147c9406258;
    DAT_00944df0 = 0x1103;
    __cxa_atexit(FUN_0033ad74,&DAT_00944de8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009442d8);
    return;
  }
  return;
}


/* ELF VA 0x0023ad34 | FUN_0033ad34 */

void FUN_0033ad34(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x77;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x11;
    *param_1 = *param_1 ^ 0x4f5db529bd251177;
  }
  return;
}


/* ELF VA 0x0023ad74 | FUN_0033ad74 */

void FUN_0033ad74(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023ad84 | FUN_0033ad84 */

void FUN_0033ad84(void)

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
  uStack_58 = 0xf0e3b087b6dcef8d;
  local_60 = 0xf0e3b587b1dce48d;
  uStack_48 = 0xf0e3b88781dde38d;
  uStack_50 = 0x6d83d5eae12de78d;
  uStack_38 = 0xe5e18d86e8;
  local_40 = 0x9db2d4778ddde98d;
  uStack_33 = 0x9c86d5;
  uStack_30 = 0x571fb887dd;
  uStack_78 = 0x9d13b587b3dcfa8d;
  local_80 = 0x30033567014b1126;
  uStack_68 = 0xf3e325e7e1b987e0;
  uStack_70 = 0x9d83d5ebe1b387e7;
  if (((DAT_009442f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009442f0), iVar2 != 0)) {
    FUN_0033ae78(&DAT_009460e0,&local_80);
    __cxa_atexit(FUN_0033b130,&DAT_009460e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009442f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023ae78 | FUN_0033ae78 */

void FUN_0033ae78(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x55] = 1;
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
  return;
}


/* ELF VA 0x0023b130 | FUN_0033b130 */

void FUN_0033b130(undefined8 *param_1)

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


/* ELF VA 0x0023b14c | FUN_0033b14c */

void FUN_0033b14c(void)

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
  uStack_48 = 0x15a4c2f3a753161a;
  local_50 = 0x41a8d5f4a2163838;
  uStack_38 = 0xfa5c2eaa21c2701;
  uStack_40 = 0x15a5c9e0ac1e2400;
  local_30 = 0xc1006e43;
  if (((DAT_00944308 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944308), iVar2 != 0)) {
    FUN_0033b234(&DAT_009450e4,&local_50);
    __cxa_atexit(FUN_0033b364,&DAT_009450e4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944308);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023b234 | FUN_0033b234 */

void FUN_0033b234(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0023b364 | FUN_0033b364 */

void FUN_0033b364(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0023b378 | FUN_0033b378 */

void FUN_0033b378(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
    *(undefined1 *)((long)param_1 + 0x24) = 0;
    param_1[1] = param_1[1] ^ 0x35c1a781c1734b63;
    *param_1 = *param_1 ^ 0x35c1a781c1734b63;
    param_1[3] = param_1[3] ^ 0x35c1a781c1734b63;
    param_1[2] = param_1[2] ^ 0x35c1a781c1734b63;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xc1734b63;
  }
  return;
}


/* ELF VA 0x0023b3c0 | FUN_0033b3c0 */

void FUN_0033b3c0(void)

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
  uStack_58 = 0x623fba6d74beae00;
  local_60 = 0x667be32f319b8d28;
  uStack_48 = 0x5d6bfd7b64b1a232;
  uStack_50 = 0x7d6bb87c64b5a873;
  uStack_38 = 0x352fb67363bcb83a;
  local_40 = 0x7f6bb66d74a9aa36;
  local_30 = 0x53;
  if (((DAT_00944320 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944320), iVar2 != 0)) {
    FUN_0033b4ac(&DAT_00945380,&local_60);
    __cxa_atexit(FUN_0033b644,&DAT_00945380,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944320);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023b4ac | FUN_0033b4ac */

void FUN_0033b4ac(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0023b644 | FUN_0033b644 */

void FUN_0033b644(undefined8 *param_1)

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


/* ELF VA 0x0023b65c | FUN_0033b65c */

void FUN_0033b65c(void)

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
  uStack_58 = 0xb20f960b8476ce54;
  local_60 = 0xb64bcf49c153ed7c;
  uStack_48 = 0x8d5bd11d9479c266;
  uStack_50 = 0xad5b941a947dc827;
  uStack_38 = 0xe51f9a159374d86e;
  local_40 = 0xaf5b9a0b8461ca62;
  local_30 = 7;
  if (((DAT_00944338 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944338), iVar2 != 0)) {
    FUN_0033b748(&DAT_009453c0,&local_60);
    __cxa_atexit(FUN_0033b8e0,&DAT_009453c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944338);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023b748 | FUN_0033b748 */

void FUN_0033b748(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0023b8e0 | FUN_0033b8e0 */

void FUN_0033b8e0(undefined8 *param_1)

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


/* ELF VA 0x0023b8f8 | FUN_0033b8f8 */

void FUN_0033b8f8(void)

{
  int iVar1;
  
  if (((DAT_00944350 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944350), iVar1 != 0)) {
    DAT_00944f10 = 0x342471b71de42cb8;
    DAT_00944f18 = 0xda47fe3;
    DAT_00944f1c = 0x1d9;
    __cxa_atexit(FUN_0033b9d4,&DAT_00944f10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944350);
    return;
  }
  return;
}


/* ELF VA 0x0023b980 | FUN_0033b980 */

void FUN_0033b980(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xd9;
    *param_1 = *param_1 ^ 0x474d15d969815f97;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x69815f97;
  }
  return;
}


/* ELF VA 0x0023b9d4 | FUN_0033b9d4 */

void FUN_0033b9d4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023b9e4 | FUN_0033b9e4 */

void FUN_0033b9e4(void)

{
  int iVar1;
  
  if (((DAT_00944368 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944368), iVar1 != 0)) {
    DAT_00944e02 = 1;
    DAT_00944df8 = 0x29092b823980b69;
    DAT_00944e00 = 0x7361;
    __cxa_atexit(FUN_0033bab8,&DAT_00944df8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944368);
    return;
  }
  return;
}


/* ELF VA 0x0023ba70 | FUN_0033ba70 */

void FUN_0033ba70(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x59;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x73;
    *param_1 = *param_1 ^ 0x43d3a5fd17ab7359;
  }
  return;
}


/* ELF VA 0x0023bab8 | FUN_0033bab8 */

void FUN_0033bab8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023bac8 | FUN_0033bac8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033bac8(void)

{
  int iVar1;
  
  if (((DAT_00944380 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944380), iVar1 != 0)) {
    DAT_00946710 = 0x7795f0f3c969bfb7;
    DAT_00946708 = 0x1bf897aba00c4fb6;
    DAT_00946720._0_3_ = 0x992fd9;
    DAT_00946718 = 0x7695f2f3cc692ad9;
    ram0x0094672b = 0xb9fb2cb675776537;
    DAT_00946720._3_5_ = 0xebf5979ea1;
    DAT_00946728._0_3_ = 0x89af72;
    DAT_00946733 = 1;
    DAT_009466d0 = 0x4794fcf3c1690bd9;
    DAT_009466c8 = 0xb603016537ffd972;
    DAT_009466e0 = 0x1bc5969ca19913d8;
    DAT_009466d8 = 0x4994c6f2cf6922d9;
    DAT_009466f0 = 0xebfd9799a10b4fb7;
    DAT_009466e8 = 0x1bc4969ba1394eb7;
    DAT_00946700 = 0x1bc496a0a0992dd9;
    DAT_009466f8 = 0x7595fdf3c96922d9;
    __cxa_atexit(FUN_0033bb60,&DAT_009466c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944380);
    return;
  }
  return;
}


/* ELF VA 0x0023bb60 | FUN_0033bb60 */

void FUN_0033bb60(undefined8 *param_1)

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


/* ELF VA 0x0023bb7c | FUN_0033bb7c */

void FUN_0033bb7c(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x491a43d0b0230164;
  local_50 = 0x49184377d4435308;
  uStack_38 = 0x1b437754b35308;
  uStack_40 = 0x277fb3e2b12b0164;
  local_31 = 0x49;
  uStack_30 = 0xafa36751a2f167;
  uStack_68 = 0x287f2b87e9424f09;
  local_70 = 0xe49fa36751d597a2;
  uStack_58 = 0x217f2587d1436b09;
  uStack_60 = 0x1a7eb36dd1436b09;
  if (((DAT_00944398 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944398), iVar2 != 0)) {
    FUN_0033bc68(&DAT_00945c50,&local_70);
    __cxa_atexit(FUN_0033beb0,&DAT_00945c50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944398);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023bc68 | FUN_0033bc68 */

void FUN_0033bc68(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0023beb0 | FUN_0033beb0 */

void FUN_0033beb0(undefined8 *param_1)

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


/* ELF VA 0x0023bec8 | FUN_0033bec8 */

void FUN_0033bec8(void)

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
  uStack_58 = 0x81e976eb94e4cde1;
  local_60 = 0x427f8f7d5373134a;
  uStack_48 = 0x1f037ceb97e4ece1;
  uStack_50 = 0xbce87eeb99e4eee1;
  uStack_38 = 0x624dba52716e7545;
  local_40 = 0x4c50ad556150261e;
  local_30 = 0x31;
  if (((DAT_009443b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009443b0), iVar2 != 0)) {
    FUN_0033bfb4(&DAT_00945400,&local_60);
    __cxa_atexit(FUN_0033c14c,&DAT_00945400,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009443b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023bfb4 | FUN_0033bfb4 */

void FUN_0033bfb4(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0023c14c | FUN_0033c14c */

void FUN_0033c14c(undefined8 *param_1)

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


/* ELF VA 0x0023c164 | FUN_0033c164 */

void FUN_0033c164(void)

{
  int iVar1;
  
  if (((DAT_009443c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009443c8), iVar1 != 0)) {
    DAT_00944d30 = 0x1ed;
    DAT_00944d28 = 0x43247802a9c280c2;
    __cxa_atexit(FUN_0033c220,&DAT_00944d28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009443c8);
    return;
  }
  return;
}


/* ELF VA 0x0023c1e8 | FUN_0033c1e8 */

void FUN_0033c1e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xed;
    *param_1 = *param_1 ^ 0x2d4d1371dda7f3ed;
  }
  return;
}


/* ELF VA 0x0023c220 | FUN_0033c220 */

void FUN_0033c220(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023c230 | FUN_0033c230 */

void FUN_0033c230(void)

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
  uStack_58 = 0xe8df3c57ac42d5a3;
  local_60 = 0xe8df3957ab42dea3;
  uStack_48 = 0xe8df34579b43d9a3;
  uStack_50 = 0x75bf593afbb3dda3;
  uStack_38 = 0x35fb13bcc6;
  local_40 = 0x858e58a79743d3a3;
  uStack_33 = 0x84ba59;
  uStack_30 = 0x870526bdf3;
  uStack_78 = 0x852f3957a942c0a3;
  local_80 = 0x283fb9b71bd52b08;
  uStack_68 = 0xebdfa937fb27bdce;
  uStack_70 = 0x85bf593bfb2dbdc9;
  if (((DAT_009443e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009443e0), iVar2 != 0)) {
    FUN_0033c324(&DAT_00946140,&local_80);
    __cxa_atexit(FUN_0033c5dc,&DAT_00946140,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009443e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023c324 | FUN_0033c324 */

void FUN_0033c324(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x55] = 1;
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
  return;
}


/* ELF VA 0x0023c5dc | FUN_0033c5dc */

void FUN_0033c5dc(undefined8 *param_1)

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


/* ELF VA 0x0023c5f8 | FUN_0033c5f8 */

void FUN_0033c5f8(void)

{
  int iVar1;
  
  if (((DAT_009443f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009443f8), iVar1 != 0)) {
    DAT_00944ef4 = 1;
    DAT_00944ee8 = 0xf79a36b4b7e8aca8;
    DAT_00944ef0 = 0xc3e9faa7;
    __cxa_atexit(FUN_0033c6cc,&DAT_00944ee8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009443f8);
    return;
  }
  return;
}


/* ELF VA 0x0023c688 | FUN_0033c688 */

void FUN_0033c688(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x99f35dc7c38ddf87;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xc38ddf87;
  }
  return;
}


/* ELF VA 0x0023c6cc | FUN_0033c6cc */

void FUN_0033c6cc(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023c6dc | FUN_0033c6dc */

void FUN_0033c6dc(void)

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
  uStack_68 = 0x2c31e3915bc9628b;
  local_70 = 0xeca71d07a75f8520;
  uStack_58 = 0xb15f8bfc319112ee;
  uStack_60 = 0x415e8bc0309a127b;
  uStack_48 = 0xc1e69154c97e8b;
  local_50 = 0x2431e79156c97b8b;
  uStack_39 = 0xe13f649c29f31dd7;
  uStack_41 = 0x41;
  uStack_40 = 0xd16b3ac1a913e6;
  if (((DAT_00944410 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944410), iVar2 != 0)) {
    FUN_0033c7c8(&DAT_00945938,&local_70);
    __cxa_atexit(FUN_0033c9d0,&DAT_00945938,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944410);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023c7c8 | FUN_0033c7c8 */

void FUN_0033c7c8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0023c9d0 | FUN_0033c9d0 */

void FUN_0033c9d0(undefined8 *param_1)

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


/* ELF VA 0x0023c9e8 | FUN_0033c9e8 */

void FUN_0033c9e8(void)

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
  uStack_58 = 0x8391ecfdca2891b7;
  local_60 = 0x4007156b0dbf4f1c;
  uStack_48 = 0x1d7be6fdc928b0b7;
  uStack_50 = 0xbe90e4fdc728b2b7;
  uStack_38 = 0x8591e9fdca285247;
  local_40 = 0x5328385e3f9c7a48;
  local_30 = 0x4ba4b4b7;
  if (((DAT_00944428 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944428), iVar2 != 0)) {
    FUN_0033cad8(&DAT_009455c0,&local_60);
    __cxa_atexit(FUN_0033cc88,&DAT_009455c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944428);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023cad8 | FUN_0033cad8 */

void FUN_0033cad8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0023cc88 | FUN_0033cc88 */

void FUN_0033cc88(undefined8 *param_1)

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


/* ELF VA 0x0023cca0 | FUN_0033cca0 */

void FUN_0033cca0(void)

{
  int iVar1;
  
  if (((DAT_00944440 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944440), iVar1 != 0)) {
    DAT_00944cc0 = 1;
    DAT_00944cb8 = 0xc3732475854a2894;
    __cxa_atexit(FUN_0033cd4c,&DAT_00944cb8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944440);
    return;
  }
  return;
}


/* ELF VA 0x0023cd24 | FUN_0033cd24 */

void FUN_0033cd24(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0xc3054b13f12f5bbb;
  }
  return;
}


/* ELF VA 0x0023cd4c | FUN_0033cd4c */

void FUN_0033cd4c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023cd58 | FUN_0033cd58 */

void FUN_0033cd58(void)

{
  int iVar1;
  
  if (((DAT_00944458 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944458), iVar1 != 0)) {
    DAT_00944eb8 = 0xd05acf141aa3e2e;
    DAT_00944ec0 = 0x1cf2924;
    __cxa_atexit(FUN_0033ce30,&DAT_00944eb8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944458);
    return;
  }
  return;
}


/* ELF VA 0x0023cde0 | FUN_0033cde0 */

void FUN_0033cde0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x4d;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xcf;
    *param_1 = *param_1 ^ 0x2d73c39735cf4d01;
  }
  return;
}


/* ELF VA 0x0023ce30 | FUN_0033ce30 */

void FUN_0033ce30(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023ce40 | FUN_0033ce40 */

void FUN_0033ce40(void)

{
  int iVar1;
  
  if (((DAT_00944470 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944470), iVar1 != 0)) {
    DAT_00944e12 = 1;
    DAT_00944e08 = 0xce4c8f9bd72a5be9;
    DAT_00944e10 = 0x23e9;
    __cxa_atexit(FUN_0033cf14,&DAT_00944e08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944470);
    return;
  }
  return;
}


/* ELF VA 0x0023cecc | FUN_0033cecc */

void FUN_0033cecc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x23;
    *param_1 = *param_1 ^ 0xfb09bbd9e11b23d9;
  }
  return;
}


/* ELF VA 0x0023cf14 | FUN_0033cf14 */

void FUN_0033cf14(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023cf24 | FUN_0033cf24 */

void FUN_0033cf24(void)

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
  uStack_58 = 0x3b59f581ef850071;
  local_60 = 0x63309071ee853c70;
  uStack_48 = 0x51181e86d14;
  uStack_50 = 0x3b5cf51481e96d16;
  uStack_3a = 0x25c574288d91ada7;
  local_42 = 0x5631;
  uStack_40 = 0x15912a750d71;
  uStack_78 = 0x50319b71e2851e71;
  local_80 = 0x96a763e71713fbda;
  uStack_68 = 0x6830051181d56c1f;
  uStack_70 = 0x3b56f51081eb6d81;
  if (((DAT_00944488 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944488), iVar2 != 0)) {
    FUN_0033d010(&DAT_00945f20,&local_80);
    __cxa_atexit(FUN_0033d290,&DAT_00945f20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944488);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023d010 | FUN_0033d010 */

void FUN_0033d010(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0023d290 | FUN_0033d290 */

void FUN_0033d290(undefined8 *param_1)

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


/* ELF VA 0x0023d2a8 | FUN_0033d2a8 */

void FUN_0033d2a8(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xb974ab085e451d0c;
  local_50 = 0xb976abaf3a254f60;
  uStack_38 = 0x115bbfbed54f60;
  uStack_40 = 0xd7115b3a5f4d1d0c;
  local_31 = 0xdd;
  uStack_30 = 0xc14bbbbed57361;
  uStack_68 = 0xd811c35f07245361;
  local_70 = 0x14f14bbfbfb38bca;
  uStack_58 = 0xd111cd5f3f257761;
  uStack_60 = 0xea105bb53f257761;
  if (((DAT_009444a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009444a0), iVar2 != 0)) {
    FUN_0033d394(&DAT_00945ca0,&local_70);
    __cxa_atexit(FUN_0033d5dc,&DAT_00945ca0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009444a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023d394 | FUN_0033d394 */

void FUN_0033d394(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0023d5dc | FUN_0033d5dc */

void FUN_0033d5dc(undefined8 *param_1)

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


/* ELF VA 0x0023d5f4 | FUN_0033d5f4 */

void FUN_0033d5f4(void)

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
  uStack_58 = 0x8bf9782f3e76f9b3;
  local_60 = 0x486f81b9f9e12718;
  uStack_48 = 0x722f3d76d8b3;
  uStack_50 = 0xb6f8702f3376dab3;
  uStack_3a = 0xc7a2c9c80738155f;
  local_42 = 0x1513;
  uStack_40 = 0xa899cbc2124c;
  if (((DAT_009444b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009444b8), iVar2 != 0)) {
    FUN_0033d6d8(&DAT_009452d8,&local_60);
    __cxa_atexit(FUN_0033d858,&DAT_009452d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009444b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023d6d8 | FUN_0033d6d8 */

void FUN_0033d6d8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0023d858 | FUN_0033d858 */

void FUN_0033d858(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0023d86c | FUN_0033d86c */

void FUN_0033d86c(void)

{
  int iVar1;
  
  if (((DAT_009444d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009444d0), iVar1 != 0)) {
    DAT_00944d40 = 0x10d;
    DAT_00944d38 = 0xe1969a83104a3622;
    __cxa_atexit(FUN_0033d928,&DAT_00944d38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009444d0);
    return;
  }
  return;
}


/* ELF VA 0x0023d8f0 | FUN_0033d8f0 */

void FUN_0033d8f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd;
    *param_1 = *param_1 ^ 0x95f5fff3632b550d;
  }
  return;
}


/* ELF VA 0x0023d928 | FUN_0033d928 */

void FUN_0033d928(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023d938 | FUN_0033d938 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0033d938(void)

{
  int iVar1;
  
  if (((DAT_009444e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009444e8), iVar1 != 0)) {
    _DAT_00944f58 = 0x19101e2d1255403;
    _DAT_00944f50 = 0x47f200b78220120c;
    __cxa_atexit(FUN_0033da1c,&DAT_00944f50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009444e8);
    return;
  }
  return;
}


/* ELF VA 0x0023d9ac | FUN_0033d9ac */

void FUN_0033d9ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 199;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x65;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x91;
    *param_1 = *param_1 ^ 0x339165c7f1417123;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xf1417123;
  }
  return;
}


/* ELF VA 0x0023da1c | FUN_0033da1c */

void FUN_0033da1c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023da2c | FUN_0033da2c */

void FUN_0033da2c(void)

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
  uStack_48 = 0xec278a7be04d17b9;
  local_50 = 0xee278f7b752d7bda;
  uStack_38 = 0x7ed13ad9b12;
  uStack_40 = 0x7947e71685bd16b9;
  local_32 = 0x24c7;
  uStack_30 = 0x37cf70a7cf4c;
  uStack_68 = 0xe527807be54d0bb9;
  local_70 = 0x24b171ed13dbed12;
  uStack_58 = 0x8978e629841c7ad9;
  uStack_60 = 0x8977e68bd54c1eb9;
  if (((DAT_00944500 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944500), iVar2 != 0)) {
    FUN_0033db18(&DAT_00945b10,&local_70);
    __cxa_atexit(FUN_0033dd58,&DAT_00945b10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944500);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023db18 | FUN_0033db18 */

void FUN_0033db18(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0023dd58 | FUN_0033dd58 */

void FUN_0033dd58(undefined8 *param_1)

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


/* ELF VA 0x0023dd70 | FUN_0033dd70 */

void FUN_0033dd70(void)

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
  uStack_48 = 0xd34a61428c1d5bb8;
  local_50 = 0xd34861e5e87d09d4;
  uStack_38 = 0xe56c8d09d4;
  uStack_40 = 0xbd2f91708d155bb8;
  local_33 = 0xd34b61;
  uStack_30 = 0xc56f9eabbb;
  uStack_68 = 0xb22f0915d57c15d5;
  local_70 = 0x7ecf81f56debcd7e;
  uStack_58 = 0xbb2f0715ed7d31d5;
  uStack_60 = 0x802e91ffed7d31d5;
  if (((DAT_00944518 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944518), iVar2 != 0)) {
    FUN_0033de5c(&DAT_00945ac0,&local_70);
    __cxa_atexit(FUN_0033e094,&DAT_00945ac0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944518);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023de5c | FUN_0033de5c */

void FUN_0033de5c(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0023e094 | FUN_0033e094 */

void FUN_0033e094(undefined8 *param_1)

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


/* ELF VA 0x0023e0ac | FUN_0033e0ac */

void FUN_0033e0ac(void)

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
  uStack_58 = 0x33390eefa8ea057f;
  local_60 = 0xf0aff7796f7ddbd4;
  uStack_48 = 0xadd304efabea247f;
  uStack_50 = 0xe3806efa5ea267f;
  uStack_38 = 0xd090ea1f7443c68f;
  local_40 = 0xf98ad44f5a5afe80;
  local_30 = 0xaf;
  if (((DAT_00944530 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944530), iVar2 != 0)) {
    FUN_0033e198(&DAT_00945440,&local_60);
    __cxa_atexit(FUN_0033e330,&DAT_00945440,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944530);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023e198 | FUN_0033e198 */

void FUN_0033e198(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0023e330 | FUN_0033e330 */

void FUN_0033e330(undefined8 *param_1)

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


/* ELF VA 0x0023e348 | FUN_0033e348 */

void FUN_0033e348(void)

{
  int iVar1;
  
  if (((DAT_00944548 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944548), iVar1 != 0)) {
    DAT_00944d50 = 0x1d7;
    DAT_00944d48 = 0xd7186ab7d71876f8;
    __cxa_atexit(FUN_0033e404,&DAT_00944d48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944548);
    return;
  }
  return;
}


/* ELF VA 0x0023e3cc | FUN_0033e3cc */

void FUN_0033e3cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd7;
    *param_1 = *param_1 ^ 0xa36b03d3a37d05d7;
  }
  return;
}


/* ELF VA 0x0023e404 | FUN_0033e404 */

void FUN_0033e404(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023e414 | FUN_0033e414 */

void FUN_0033e414(void)

{
  int iVar1;
  
  if (((DAT_00944560 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944560), iVar1 != 0)) {
    DAT_00944f04 = 1;
    DAT_00944ef8 = 0x1df20af7c59ca470;
    DAT_00944f00 = 0xb19df27f;
    __cxa_atexit(FUN_0033e4e8,&DAT_00944ef8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944560);
    return;
  }
  return;
}


/* ELF VA 0x0023e4a4 | FUN_0033e4a4 */

void FUN_0033e4a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x69816393b1f9d75f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb1f9d75f;
  }
  return;
}


/* ELF VA 0x0023e4e8 | FUN_0033e4e8 */

void FUN_0033e4e8(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023e4f8 | FUN_0033e4f8 */

void FUN_0033e4f8(void)

{
  int iVar1;
  
  if (((DAT_00944578 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944578), iVar1 != 0)) {
    DAT_00944e22 = 1;
    DAT_00944e18 = 0xd8aab8ed02a70de5;
    DAT_00944e20 = 0x75e5;
    __cxa_atexit(FUN_0033e5cc,&DAT_00944e18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944578);
    return;
  }
  return;
}


/* ELF VA 0x0023e584 | FUN_0033e584 */

void FUN_0033e584(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x75;
    *param_1 = *param_1 ^ 0x9b938ddb339575d5;
  }
  return;
}


/* ELF VA 0x0023e5cc | FUN_0033e5cc */

void FUN_0033e5cc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023e5dc | FUN_0033e5dc */

void FUN_0033e5dc(void)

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
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x5769c90bc379e1a5;
  local_60 = 0xa750c809c34be0a5;
  uStack_48 = 0xf1a461a61b8ccb;
  uStack_50 = 0xc201a561a41b89cb;
  uStack_39 = 0xd17d946efb015d31;
  local_41 = 0xa7;
  uStack_40 = 0xe129ca337be1a6;
  uStack_78 = 0xfb00a261a31ba5cb;
  local_80 = 0xa975ff7558d7760;
  uStack_68 = 0xa751c80ec3ebbdca;
  uStack_70 = 0xf5009860ad1b8ccb;
  if (((DAT_00944590 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944590), iVar2 != 0)) {
    FUN_0033e6c8(&DAT_00945f70,&local_80);
    __cxa_atexit(FUN_0033e950,&DAT_00945f70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944590);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023e6c8 | FUN_0033e6c8 */

void FUN_0033e6c8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4f] = 1;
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
  return;
}


/* ELF VA 0x0023e950 | FUN_0033e950 */

void FUN_0033e950(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x47) = 0;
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


/* ELF VA 0x0023e968 | FUN_0033e968 */

void FUN_0033e968(void)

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
  uStack_58 = 0xad69740f9010ada3;
  local_60 = 0x6eff8d9957877308;
  uStack_48 = 0x33837e0f93108ca3;
  uStack_50 = 0x90687c0f9d108ea3;
  uStack_38 = 0x13e4bfac78a56e53;
  local_40 = 0x67caa2bb65a4465c;
  if (((DAT_009445a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009445a8), iVar2 != 0)) {
    FUN_0033ea4c(&DAT_00945340,&local_60);
    __cxa_atexit(FUN_0033ebdc,&DAT_00945340,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009445a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023ea4c | FUN_0033ea4c */

void FUN_0033ea4c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0023ebdc | FUN_0033ebdc */

void FUN_0033ebdc(undefined8 *param_1)

{
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023ebf0 | FUN_0033ebf0 */

void FUN_0033ebf0(void)

{
  int iVar1;
  
  if (((DAT_009445c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009445c0), iVar1 != 0)) {
    DAT_00943f24 = 0x1782091c;
    DAT_00943f28 = 399;
    __cxa_atexit(FUN_0033ecb4,&DAT_00943f24,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009445c0);
    return;
  }
  return;
}


/* ELF VA 0x0023ec78 | FUN_0033ec78 */

void FUN_0033ec78(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x8f;
    *param_1 = *param_1 ^ 0x67e17d33;
  }
  return;
}


/* ELF VA 0x0023ecb4 | FUN_0033ecb4 */

void FUN_0033ecb4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023ecc4 | FUN_0033ecc4 */

void FUN_0033ecc4(void)

{
  int iVar1;
  
  if (((DAT_009445d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009445d8), iVar1 != 0)) {
    DAT_00944cd0 = 1;
    DAT_00944cc8 = 0x6da1a41d17ec2f3c;
    __cxa_atexit(FUN_0033ed70,&DAT_00944cc8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009445d8);
    return;
  }
  return;
}


/* ELF VA 0x0023ed48 | FUN_0033ed48 */

void FUN_0033ed48(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x6dc5813d678f5b13;
  }
  return;
}


/* ELF VA 0x0023ed70 | FUN_0033ed70 */

void FUN_0033ed70(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023ed7c | FUN_0033ed7c */

void FUN_0033ed7c(void)

{
  int iVar1;
  
  if (((DAT_009445f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009445f0), iVar1 != 0)) {
    DAT_00944e32 = 1;
    DAT_00944e28 = 0x59779bdd0e0e0de1;
    DAT_00944e30 = 0x75e9;
    __cxa_atexit(FUN_0033ee50,&DAT_00944e28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009445f0);
    return;
  }
  return;
}


/* ELF VA 0x0023ee08 | FUN_0033ee08 */

void FUN_0033ee08(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x75;
    *param_1 = *param_1 ^ 0x6f45aded393f75d1;
  }
  return;
}


/* ELF VA 0x0023ee50 | FUN_0033ee50 */

void FUN_0033ee50(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023ee60 | FUN_0033ee60 */

void FUN_0033ee60(void)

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
  uStack_48 = 0x7c80e94d06e11abe;
  local_50 = 0x1fef87bd02e1b1d7;
  uStack_38 = 0x95dc411abed;
  uStack_40 = 0x7c8ae9ec6e8441ef;
  local_32 = 0xeb79;
  uStack_30 = 0x39099a4ca15f;
  uStack_68 = 0x7cbce84d34e003bf;
  local_70 = 0xd0797f2bf977d714;
  uStack_58 = 0x7d84e9d56f8341d1;
  uStack_60 = 0x7d82e9dd6fb340ee;
  if (((DAT_00944608 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944608), iVar2 != 0)) {
    FUN_0033ef4c(&DAT_00945b60,&local_70);
    __cxa_atexit(FUN_0033f18c,&DAT_00945b60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944608);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023ef4c | FUN_0033ef4c */

void FUN_0033ef4c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0023f18c | FUN_0033f18c */

void FUN_0033f18c(undefined8 *param_1)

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


/* ELF VA 0x0023f1a4 | FUN_0033f1a4 */

void FUN_0033f1a4(void)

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
  uStack_58 = 0xbdaf1c2586263fad;
  local_60 = 0x7e39e5b341b1e106;
  uStack_48 = 0x162585261ead;
  uStack_50 = 0x80ae14258b261cad;
  uStack_3a = 0xa3a87392d418710f;
  local_42 = 0x2345;
  uStack_40 = 0xf8d57794d352;
  if (((DAT_00944620 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944620), iVar2 != 0)) {
    FUN_0033f288(&DAT_00945308,&local_60);
    __cxa_atexit(FUN_0033f408,&DAT_00945308,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944620);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023f288 | FUN_0033f288 */

void FUN_0033f288(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0023f408 | FUN_0033f408 */

void FUN_0033f408(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0023f41c | FUN_0033f41c */

void FUN_0033f41c(void)

{
  int iVar1;
  
  if (((DAT_00944638 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944638), iVar1 != 0)) {
    DAT_00944e42 = 1;
    DAT_00944e38 = 0xa81699c100a8f8aa;
    DAT_00944e40 = 0x99eb;
    __cxa_atexit(FUN_0033f4ec,&DAT_00944e38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944638);
    return;
  }
  return;
}


/* ELF VA 0x0023f4a8 | FUN_0033f4a8 */

void FUN_0033f4a8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x85;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x99;
    *param_1 = *param_1 ^ 0xc177ebb56dc19985;
  }
  return;
}


/* ELF VA 0x0023f4ec | FUN_0033f4ec */

void FUN_0033f4ec(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0023f4fc | FUN_0033f4fc */

void FUN_0033f4fc(void)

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
  uStack_58 = 0x624d78bd28dc858d;
  local_60 = 0x624d7dbd2fdc8e8d;
  uStack_48 = 0x624d70bd1fdd898d;
  uStack_50 = 0xff2d1dd07f2d8d8d;
  uStack_38 = 0xdf7f8dece8;
  local_40 = 0xf1c1c4d13dd838d;
  uStack_33 = 0xe281d;
  uStack_30 = 0x6d81b8eddd;
  uStack_78 = 0xfbd7dbd2ddc908d;
  local_80 = 0xa2adfd5d9f4b7b26;
  uStack_68 = 0x614deddd7fb9ede0;
  uStack_70 = 0xf2d1dd17fb3ede7;
  if (((DAT_00944650 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944650), iVar2 != 0)) {
    FUN_0033f5f0(&DAT_009461a0,&local_80);
    __cxa_atexit(FUN_0033f8a8,&DAT_009461a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944650);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023f5f0 | FUN_0033f5f0 */

void FUN_0033f5f0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x55] = 1;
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
  return;
}


/* ELF VA 0x0023f8a8 | FUN_0033f8a8 */

void FUN_0033f8a8(undefined8 *param_1)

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


/* ELF VA 0x0023f8c4 | FUN_0033f8c4 */

void FUN_0033f8c4(void)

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
  uStack_48 = 0x62240992b2704fa;
  local_50 = 0x1b26579e38622ad8;
  uStack_38 = 0x2c4a8739273ded;
  uStack_40 = 0xe224884382734f6;
  local_31 = 4;
  uStack_30 = 0x4f56ce7b3d3de6;
  if (((DAT_00944668 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944668), iVar2 != 0)) {
    FUN_0033f9a8(&DAT_009451d0,&local_50);
    __cxa_atexit(FUN_0033faf0,&DAT_009451d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944668);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023f9a8 | FUN_0033f9a8 */

void FUN_0033f9a8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0023faf0 | FUN_0033faf0 */

void FUN_0033faf0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0023fb04 | FUN_0033fb04 */

void FUN_0033fb04(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xeb;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x25;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x4f;
    param_1[1] = param_1[1] ^ 0x6f4f25eb5b075983;
    *param_1 = *param_1 ^ 0x6f4f25eb5b075983;
    param_1[3] = param_1[3] ^ 0x6f4f25eb5b075983;
    param_1[2] = param_1[2] ^ 0x6f4f25eb5b075983;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x5b075983;
  }
  return;
}


/* ELF VA 0x0023fb7c | FUN_0033fb7c */

void FUN_0033fb7c(void)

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
  uStack_58 = 0x8855d63330e24c30;
  local_60 = 0x8c118f7175c76f18;
  uStack_48 = 0xa101912520ed4002;
  uStack_50 = 0x9701d42220e94a43;
  uStack_38 = 0xdf45da2d27e05a0a;
  local_40 = 0x9501d2342cec4c11;
  local_30 = 99;
  if (((DAT_00944680 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944680), iVar2 != 0)) {
    FUN_0033fc68(&DAT_00945480,&local_60);
    __cxa_atexit(FUN_0033fe00,&DAT_00945480,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944680);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023fc68 | FUN_0033fc68 */

void FUN_0033fc68(undefined1 *param_1,undefined1 *param_2)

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
  return;
}

