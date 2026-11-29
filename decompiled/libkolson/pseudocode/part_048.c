/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x00474e50 | FUN_00574e50 */

void FUN_00574e50(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00474f60 | FUN_00574f60 */

void FUN_00574f60(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00474f70 | FUN_00574f70 */

void FUN_00574f70(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xe57fbf1f7b375791;
    *param_1 = *param_1 ^ 0xe57fbf1f7b375791;
    param_1[3] = param_1[3] ^ 0xe57fbf1f7b375791;
    param_1[2] = param_1[2] ^ 0xe57fbf1f7b375791;
  }
  return;
}


/* ELF VA 0x00474f9c | FUN_00574f9c */

void FUN_00574f9c(void)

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
  uStack_48 = 0x3de1575f1b6b5ed5;
  local_50 = 0x5d115b5f116b79d5;
  uStack_38 = 0x7c373a7f0033b7;
  uStack_40 = 0x3d71373e7f0533b1;
  local_31 = 0xbbcdb53d;
  if (((DAT_009704f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009704f8), iVar2 != 0)) {
    FUN_00575080(&DAT_0097118a,&local_50);
    __cxa_atexit(FUN_005751a8,&DAT_0097118a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009704f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00475080 | FUN_00575080 */

void FUN_00575080(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004751a8 | FUN_005751a8 */

void FUN_005751a8(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004751bc | FUN_005751bc */

void FUN_005751bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 5;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xe3;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0xbb;
    param_1[1] = param_1[1] ^ 0xedc1e78fafbbe305;
    *param_1 = *param_1 ^ 0xedc1e78fafbbe305;
    param_1[3] = param_1[3] ^ 0xedc1e78fafbbe305;
    param_1[2] = param_1[2] ^ 0xedc1e78fafbbe305;
  }
  return;
}


/* ELF VA 0x00475210 | FUN_00575210 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00575210(void)

{
  int iVar1;
  
  if (((DAT_00970510 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970510), iVar1 != 0)) {
    DAT_00971650 = 0x8c825df84a0bf9e6;
    DAT_00971648 = 0xb58360f9df6ba183;
    DAT_00971660._0_4_ = 0x400b5180;
    DAT_00971658 = 0xdde60f982ffbfee6;
    ram0x0097166c = 0xfff5c3e7b38364f9;
    DAT_00971660._4_4_ = 0xb3835ff8;
    DAT_00971668._0_4_ = 0x4a0bc0e7;
    DAT_00971674 = 1;
    DAT_00971610 = 0x8f8267f9420bcae7;
    DAT_00971608 = 0xb38360f94f0be6e7;
    DAT_00971620 = 0xb68361f9400b5187;
    DAT_00971618 = 0xdde20f972ffbc4e7;
    DAT_00971630 = 0xb7835df8410bf1e6;
    DAT_00971628 = 0xb38345f9dff5fee6;
    DAT_00971640 = 0xddee0f992f67a189;
    DAT_00971638 = 0xdde90f09700ac1e7;
    __cxa_atexit(FUN_005752a8,&DAT_00971608,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970510);
    return;
  }
  return;
}


/* ELF VA 0x004752a8 | FUN_005752a8 */

void FUN_005752a8(undefined8 *param_1)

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


/* ELF VA 0x004752c4 | FUN_005752c4 */

void FUN_005752c4(void)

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
  uStack_58 = 0x6be42fd80e79f45c;
  local_60 = 0x7854a895f88e95d;
  uStack_48 = 0x854a895f88ce5d;
  uStack_50 = 0x485dfe90febab35;
  uStack_39 = 0x5545896a89fa5c9b;
  local_41 = 1;
  uStack_40 = 0x794f895d88cb5d;
  if (((DAT_00970528 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970528), iVar2 != 0)) {
    FUN_005753a8(&DAT_00971338,&local_60);
    __cxa_atexit(FUN_00575530,&DAT_00971338,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970528);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004753a8 | FUN_005753a8 */

void FUN_005753a8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00475530 | FUN_00575530 */

void FUN_00575530(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00475544 | FUN_00575544 */

void FUN_00575544(void)

{
  int iVar1;
  
  if (((DAT_00970540 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970540), iVar1 != 0)) {
    DAT_00970c50 = 0x88817ab66c05d4a0;
    DAT_00970c58 = 0x16192ee;
    __cxa_atexit(FUN_0057561c,&DAT_00970c50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970540);
    return;
  }
  return;
}


/* ELF VA 0x004755cc | FUN_005755cc */

void FUN_005755cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x83;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf7;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x61;
    *param_1 = *param_1 ^ 0xe1f511d51961f783;
  }
  return;
}


/* ELF VA 0x0047561c | FUN_0057561c */

void FUN_0057561c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047562c | FUN_0057562c */

void FUN_0057562c(void)

{
  int iVar1;
  
  if (((DAT_00970558 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970558), iVar1 != 0)) {
    DAT_009701d4 = 0x7f50d9a6;
    DAT_009701d8 = 0x1d5;
    __cxa_atexit(FUN_003b64f4,&DAT_009701d4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970558);
    return;
  }
  return;
}


/* ELF VA 0x004756b4 | FUN_005756b4 */

void FUN_005756b4(void)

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
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x9707e4533e916142;
  local_70 = 0xcbf674a33e917543;
  uStack_58 = 0xf5f7e9c65bf43913;
  uStack_60 = 0x96a518f25aca3822;
  uStack_48 = 0xf8f7e9c45bf939b3;
  local_50 = 0xf3f777a30e906242;
  uStack_38 = 0x470979a309905943;
  uStack_40 = 0xfdf77ca30b905c43;
  if (((DAT_00970570 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970570), iVar2 != 0)) {
    FUN_00575798(&DAT_009714f0,&local_70);
    __cxa_atexit(FUN_005759a8,&DAT_009714f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970570);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00475798 | FUN_00575798 */

void FUN_00575798(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x40] = 1;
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
  return;
}


/* ELF VA 0x004759a8 | FUN_005759a8 */

void FUN_005759a8(undefined8 *param_1)

{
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


/* ELF VA 0x004759bc | FUN_005759bc */

void FUN_005759bc(void)

{
  int iVar1;
  
  if (((DAT_00970588 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970588), iVar1 != 0)) {
    DAT_009701d0 = 1;
    DAT_009701cc = 0x8712772f;
    __cxa_atexit(FUN_00575a74,&DAT_009701cc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970588);
    return;
  }
  return;
}


/* ELF VA 0x00475a44 | FUN_00575a44 */

void FUN_00575a44(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x87214d1b;
  }
  return;
}


/* ELF VA 0x00475a74 | FUN_00575a74 */

void FUN_00575a74(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00475a80 | FUN_00575a80 */

void FUN_00575a80(void)

{
  int iVar1;
  
  if (((DAT_009705a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009705a0), iVar1 != 0)) {
    DAT_009701dc = 0xbe1b7b2a;
    DAT_009701e0 = 0x1f5;
    __cxa_atexit(FUN_003b75f8,&DAT_009701dc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009705a0);
    return;
  }
  return;
}


/* ELF VA 0x00475b08 | FUN_00575b08 */

void FUN_00575b08(void)

{
  int iVar1;
  
  if (((DAT_009705b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009705b8), iVar1 != 0)) {
    DAT_009701e4 = 0x30fd2da8;
    DAT_009701e8 = 0x115;
    __cxa_atexit(FUN_003b7794,&DAT_009701e4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009705b8);
    return;
  }
  return;
}


/* ELF VA 0x00475b90 | FUN_00575b90 */

void FUN_00575b90(void)

{
  int iVar1;
  
  if (((DAT_009705d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009705d0), iVar1 != 0)) {
    DAT_009701ec = 0x30fd24ab;
    DAT_009701f0 = 0x115;
    __cxa_atexit(FUN_003b7794,&DAT_009701ec,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009705d0);
    return;
  }
  return;
}


/* ELF VA 0x00475c18 | FUN_00575c18 */

void FUN_00575c18(void)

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
  uStack_48 = 0x236920094efc2f2d;
  local_50 = 0x4d9917087bfd0e2d;
  uStack_38 = 0x23f1455f14ad4c43;
  uStack_40 = 0x23f6456715ad4c42;
  local_30 = 0x9d45;
  if (((DAT_009705e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009705e8), iVar2 != 0)) {
    FUN_00575cf8(&DAT_00971167,&local_50);
    __cxa_atexit(FUN_00575e18,&DAT_00971167,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009705e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00475cf8 | FUN_00575cf8 */

void FUN_00575cf8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00475e18 | FUN_00575e18 */

void FUN_00575e18(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00475e2c | FUN_00575e2c */

void FUN_00575e2c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xfd;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x9d;
    param_1[1] = param_1[1] ^ 0xf34995d9c52d9dfd;
    *param_1 = *param_1 ^ 0xf34995d9c52d9dfd;
    param_1[3] = param_1[3] ^ 0xf34995d9c52d9dfd;
    param_1[2] = param_1[2] ^ 0xf34995d9c52d9dfd;
  }
  return;
}


/* ELF VA 0x00475e74 | FUN_00575e74 */

void FUN_00575e74(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x20653c006a8f2dce;
  local_40 = 0x27723c037c9c7ec0;
  local_30 = 0xe3;
  if (((DAT_00970600 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970600), iVar2 != 0)) {
    FUN_00575f88(&DAT_00970e16,&local_40);
    __cxa_atexit(FUN_00576020,&DAT_00970e16,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970600);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00475f54 | FUN_00575f54 */

void FUN_00575f54(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xe3;
    param_1[1] = param_1[1] ^ 0x531159730ffd5de3;
    *param_1 = *param_1 ^ 0x531159730ffd5de3;
  }
  return;
}


/* ELF VA 0x00475f88 | FUN_00575f88 */

void FUN_00575f88(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00476020 | FUN_00576020 */

void FUN_00576020(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00476030 | FUN_00576030 */

void FUN_00576030(void)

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
  uStack_58 = 0x210e51dd2c12f36d;
  local_60 = 0x7668382d1813e26d;
  uStack_48 = 0x6303;
  uStack_50 = 0x2104514d7d77930d;
  uStack_3e = 0x43937f68022c1013;
  local_46 = 0x7268012c1f13;
  uStack_40 = 0xc46c;
  if (((DAT_00970618 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970618), iVar2 != 0)) {
    FUN_00576114(&DAT_0097127a,&local_60);
    __cxa_atexit(FUN_00576274,&DAT_0097127a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970618);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00476114 | FUN_00576114 */

void FUN_00576114(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00476274 | FUN_00576274 */

void FUN_00576274(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00476288 | FUN_00576288 */

void FUN_00576288(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xbd;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0x43;
    param_1[1] = param_1[1] ^ 0xf1b981fdadc343bd;
    *param_1 = *param_1 ^ 0xf1b981fdadc343bd;
    param_1[3] = param_1[3] ^ 0xf1b981fdadc343bd;
    param_1[2] = param_1[2] ^ 0xf1b981fdadc343bd;
    param_1[4] = param_1[4] ^ 0xf1b981fdadc343bd;
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
  }
  return;
}


/* ELF VA 0x004762e8 | FUN_005762e8 */

void FUN_005762e8(void)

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
  uStack_48 = 0xf3e28773de1a33c9;
  local_50 = 0x9e8fd082d21a23c9;
  uStack_38 = 0x23ef87e9817253a7;
  uStack_40 = 0xf3df86d1804a52a9;
  if (((DAT_00970630 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970630), iVar2 != 0)) {
    FUN_005763c0(&DAT_00971125,&local_50);
    __cxa_atexit(FUN_005764d0,&DAT_00971125,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970630);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004763c0 | FUN_005763c0 */

void FUN_005763c0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004764d0 | FUN_005764d0 */

void FUN_005764d0(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004764e0 | FUN_005764e0 */

void FUN_005764e0(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x235f575351cb8319;
    *param_1 = *param_1 ^ 0x235f575351cb8319;
    param_1[3] = param_1[3] ^ 0x235f575351cb8319;
    param_1[2] = param_1[2] ^ 0x235f575351cb8319;
  }
  return;
}


/* ELF VA 0x0047650c | FUN_0057650c */

void FUN_0057650c(void)

{
  int iVar1;
  
  if (((DAT_00970648 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970648), iVar1 != 0)) {
    DAT_00970d6e = 1;
    DAT_00970d60 = 0x858a6223c6e2d822;
    DAT_00970d68 = 0xdcf79a53;
    DAT_00970d6c = 0x73c;
    __cxa_atexit(FUN_00576604,&DAT_00970d60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970648);
    return;
  }
  return;
}


/* ELF VA 0x004765a4 | FUN_005765a4 */

void FUN_005765a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x53;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 7;
    *param_1 = *param_1 ^ 0xf1e90753b583fb01;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb583fb01;
  }
  return;
}


/* ELF VA 0x00476604 | FUN_00576604 */

void FUN_00576604(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00476614 | FUN_00576614 */

void FUN_00576614(void)

{
  int iVar1;
  
  if (((DAT_00970660 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970660), iVar1 != 0)) {
    DAT_009701f4 = 0xd3b1d524;
    DAT_009701f8 = 0x153;
    __cxa_atexit(FUN_005766dc,&DAT_009701f4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970660);
    return;
  }
  return;
}


/* ELF VA 0x0047669c | FUN_0057669c */

void FUN_0057669c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x53;
    *param_1 = *param_1 ^ 0xb583fb01;
  }
  return;
}


/* ELF VA 0x004766dc | FUN_005766dc */

void FUN_005766dc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004766ec | FUN_005766ec */

void FUN_005766ec(void)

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
  uStack_48 = 0x5faf3d3b603c;
  local_50 = 0x137345f333b7e3d;
  uStack_3a = 0x8f005c67305f6f59;
  uStack_42 = 0x6f50;
  uStack_40 = 0x5f0f5c553159;
  if (((DAT_00970678 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970678), iVar2 != 0)) {
    FUN_005767cc(&DAT_00970fdc,&local_50);
    __cxa_atexit(FUN_005768cc,&DAT_00970fdc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970678);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004767cc | FUN_005767cc */

void FUN_005767cc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004768cc | FUN_005768cc */

void FUN_005768cc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004768e0 | FUN_005768e0 */

void FUN_005768e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xbfe78f8f8debe1ed;
    *param_1 = *param_1 ^ 0xbfe78f8f8debe1ed;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x8f;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x8f;
    param_1[2] = param_1[2] ^ 0xbfe78f8f8debe1ed;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x8debe1ed;
  }
  return;
}


/* ELF VA 0x00476950 | FUN_00576950 */

void FUN_00576950(void)

{
  int iVar1;
  
  if (((DAT_00970690 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970690), iVar1 != 0)) {
    DAT_00970ce0 = 0x1efad90a301c539;
    DAT_00970ce8 = 0xab01d039;
    DAT_00970cec = 0x141;
    __cxa_atexit(FUN_00576a34,&DAT_00970ce0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970690);
    return;
  }
  return;
}


/* ELF VA 0x004769e0 | FUN_005769e0 */

void FUN_005769e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x41;
    *param_1 = *param_1 ^ 0xb93f2d411bd16de9;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x1bd16de9;
  }
  return;
}


/* ELF VA 0x00476a34 | FUN_00576a34 */

void FUN_00576a34(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00476a44 | FUN_00576a44 */

void FUN_00576a44(void)

{
  int iVar1;
  
  if (((DAT_009706a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009706a8), iVar1 != 0)) {
    DAT_00970cf0 = 0x87b14c1a07ef9244;
    DAT_00970cf8 = 0x11e2e30f;
    DAT_00970cfc = 0x14d;
    __cxa_atexit(FUN_00576b28,&DAT_00970cf0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009706a8);
    return;
  }
  return;
}


/* ELF VA 0x00476ad4 | FUN_00576ad4 */

void FUN_00576ad4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x4d;
    *param_1 = *param_1 ^ 0xf3d5254d7787b167;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x7787b167;
  }
  return;
}


/* ELF VA 0x00476b28 | FUN_00576b28 */

void FUN_00576b28(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00476b38 | FUN_00576b38 */

void FUN_00576b38(void)

{
  int iVar1;
  
  if (((DAT_009706c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009706c0), iVar1 != 0)) {
    DAT_009701fc = 0x11b79f42;
    DAT_00970200 = 0x14d;
    __cxa_atexit(FUN_00576c00,&DAT_009701fc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009706c0);
    return;
  }
  return;
}


/* ELF VA 0x00476bc0 | FUN_00576bc0 */

void FUN_00576bc0(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4d;
    *param_1 = *param_1 ^ 0x7787b167;
  }
  return;
}


/* ELF VA 0x00476c00 | FUN_00576c00 */

void FUN_00576c00(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00476c10 | FUN_00576c10 */

void FUN_00576c10(void)

{
  int iVar1;
  
  if (((DAT_009706d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009706d8), iVar1 != 0)) {
                    /* try { // try from 00576c68 to 00676c9b has its CatchHandler @ 00576c68
                       catch() { ... } // from try @ 00576c68 with catch @ 00576c68
                       catch() { ... } // from try @ 00576ca4 with catch @ 00576c68 */
    DAT_00970d00 = 0xad6d42f68eae5fdd;
    DAT_00970d08 = 0xb5af4fdc;
    DAT_00970d0c = 0x127;
    __cxa_atexit(FUN_00576cf4,&DAT_00970d00,&PTR_LOOP_008764b0);
                    /* try { // try from 00576c9c to 00676ca3 has its CatchHandler @ 00576d30 */
    FUN_00850a04(&DAT_009706d8);
    return;
  }
  return;
}


/* ELF VA 0x00476ca0 | FUN_00576ca0 */

void FUN_00576ca0(ulong *param_1)

{
                    /* try { // try from 00576ca4 to 00676d43 has its CatchHandler @ 00576c68 */
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x27;
    *param_1 = *param_1 ^ 0x13bdc327057fcd0d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x57fcd0d;
  }
  return;
}


/* ELF VA 0x00476cf4 | FUN_00576cf4 */

void FUN_00576cf4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00476d04 | FUN_00576d04 */

void FUN_00576d04(void)

{
  int iVar1;
  
  if (((DAT_009706f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009706f0), iVar1 != 0)) {
    DAT_00970d7e = 1;
    DAT_00970d70 = 0xe04a05343014058;
    DAT_00970d78 = 0x563b1713;
    DAT_00970d7c = 0xc57d;
    __cxa_atexit(FUN_00576e00,&DAT_00970d70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009706f0);
    return;
  }
                    /* catch() { ... } // from try @ 00576c9c with catch @ 00576d30 */
  return;
}


/* ELF VA 0x00476d9c | FUN_00576d9c */

void FUN_00576d9c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x1b;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xc5;
    *param_1 = *param_1 ^ 0x696dc51b3369637b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x3369637b;
  }
  return;
}


/* ELF VA 0x00476e00 | FUN_00576e00 */

void FUN_00576e00(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00476e10 | FUN_00576e10 */

void FUN_00576e10(void)

{
  int iVar1;
  
  if (((DAT_00970708 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970708), iVar1 != 0)) {
    DAT_00970204 = 0x55594d5e;
    DAT_00970208 = 0x11b;
    __cxa_atexit(FUN_00576ed8,&DAT_00970204,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970708);
    return;
  }
  return;
}


/* ELF VA 0x00476e98 | FUN_00576e98 */

void FUN_00576e98(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1b;
    *param_1 = *param_1 ^ 0x3369637b;
  }
  return;
}


/* ELF VA 0x00476ed8 | FUN_00576ed8 */

void FUN_00576ed8(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00476ee8 | FUN_00576ee8 */

void FUN_00576ee8(void)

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
  uStack_48 = 0xb5d7;
  local_50 = 0x5c60d4879919afd7;
  uStack_3e = 0xdbf050bbfebf779;
  uStack_46 = 0x491df879a19;
  uStack_40 = 0xdd87;
  if (((DAT_00970720 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970720), iVar2 != 0)) {
    FUN_00576fc8(&DAT_00970f6a,&local_50);
    __cxa_atexit(FUN_005770a8,&DAT_00970f6a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970720);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00476fc8 | FUN_00576fc8 */

void FUN_00576fc8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004770a8 | FUN_005770a8 */

void FUN_005770a8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004770bc | FUN_005770bc */

void FUN_005770bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 7;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xd;
    param_1[1] = param_1[1] ^ 0xd5b16f5727c90d07;
    *param_1 = *param_1 ^ 0xd5b16f5727c90d07;
    param_1[2] = param_1[2] ^ 0xd5b16f5727c90d07;
  }
  return;
}


/* ELF VA 0x00477114 | FUN_00577114 */

void FUN_00577114(void)

{
  int iVar1;
  
  if (((DAT_00970738 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970738), iVar1 != 0)) {
    DAT_00970cbc = 1;
    DAT_00970cb0 = 0x6996e10348d260b4;
    DAT_00970cb8 = 0x3dc513f2;
    __cxa_atexit(FUN_005771e8,&DAT_00970cb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970738);
    return;
  }
  return;
}


/* ELF VA 0x004771a4 | FUN_005771a4 */

void FUN_005771a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x7ff8d773dbd4397;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x3dbd4397;
  }
  return;
}


/* ELF VA 0x004771e8 | FUN_005771e8 */

void FUN_005771e8(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004771f8 | FUN_005771f8 */

void FUN_005771f8(void)

{
  int iVar1;
  
  if (((DAT_00970750 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970750), iVar1 != 0)) {
    DAT_0097020c = 0x5b8c6db2;
    DAT_00970210 = 0x177;
    __cxa_atexit(FUN_005772bc,&DAT_0097020c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970750);
    return;
  }
  return;
}


/* ELF VA 0x00477280 | FUN_00577280 */

void FUN_00577280(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x77;
    *param_1 = *param_1 ^ 0x3dbd4397;
  }
  return;
}


/* ELF VA 0x004772bc | FUN_005772bc */

void FUN_005772bc(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004772cc | FUN_005772cc */

void FUN_005772cc(void)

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
  uStack_38 = 0x8be29966af;
  local_40 = 0xea6cab8ae39974af;
  uStack_33 = 0xd46d9e;
  uStack_30 = 0x5bec996daf;
  if (((DAT_00970768 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970768), iVar2 != 0)) {
    FUN_005773ac(&DAT_00970ec2,&local_40);
    __cxa_atexit(FUN_00577464,&DAT_00970ec2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970768);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004773ac | FUN_005773ac */

void FUN_005773ac(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00477464 | FUN_00577464 */

void FUN_00577464(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x00477474 | FUN_00577474 */

void FUN_00577474(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x5b;
    param_1[1] = param_1[1] ^ 0x69bd2b5b5949d57f;
    *param_1 = *param_1 ^ 0x69bd2b5b5949d57f;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x5949d57f;
  }
  return;
}


/* ELF VA 0x004774c8 | FUN_005774c8 */

void FUN_005774c8(void)

{
  int iVar1;
  
  if (((DAT_00970780 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970780), iVar1 != 0)) {
    DAT_00970c2a = 1;
    DAT_00970c20 = 0x79ef23e6a0175478;
    DAT_00970c28 = 0x7723;
    __cxa_atexit(FUN_00577598,&DAT_00970c20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970780);
    return;
  }
  return;
}


/* ELF VA 0x00477554 | FUN_00577554 */

void FUN_00577554(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x77;
    *param_1 = *param_1 ^ 0x298b4d93cf65775b;
  }
  return;
}


/* ELF VA 0x00477598 | FUN_00577598 */

void FUN_00577598(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004775a8 | FUN_005775a8 */

void FUN_005775a8(void)

{
  int iVar1;
  
  if (((DAT_00970798 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970798), iVar1 != 0)) {
    DAT_00970214 = 0xa955597e;
    DAT_00970218 = 0x193;
    __cxa_atexit(FUN_00577670,&DAT_00970214,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970798);
    return;
  }
  return;
}


/* ELF VA 0x00477630 | FUN_00577630 */

void FUN_00577630(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x93;
    *param_1 = *param_1 ^ 0xcf65775b;
  }
  return;
}


/* ELF VA 0x00477670 | FUN_00577670 */

void FUN_00577670(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00477680 | FUN_00577680 */

void FUN_00577680(void)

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
  uStack_48 = 0xd8685f9506f765c;
  local_50 = 0x5fe8d4086d6e6b5d;
  uStack_38 = 0x85e6fd506;
  uStack_40 = 0xcb884673f042533;
  local_33 = 0x63e9d5;
  uStack_30 = 0xd9576f485d;
                    /* try { // try from 005776b8 to 006776e3 has its CatchHandler @ 005776b8
                       catch() { ... } // from try @ 005776b8 with catch @ 005776b8
                       catch() { ... } // from try @ 005776f4 with catch @ 005776b8 */
                    /* try { // try from 005776f4 to 00677727 has its CatchHandler @ 005776b8 */
  if (((DAT_009707b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009707b0), iVar2 != 0)) {
    FUN_00577764(&DAT_009711d5,&local_50);
                    /* catch() { ... } // from try @ 005776e4 with catch @ 00577710 */
    __cxa_atexit(FUN_0057789c,&DAT_009711d5,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00577ddc with catch @ 00577728 */
    FUN_00850a04(&DAT_009707b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 005776e4 to 006776f3 has its CatchHandler @ 00577710 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00477764 | FUN_00577764 */

void FUN_00577764(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00577874 to 00677883 has its CatchHandler @ 00577e38 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  return;
}


/* ELF VA 0x0047789c | FUN_0057789c */

void FUN_0057789c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004778b0 | FUN_005778b0 */

void FUN_005778b0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xd9;
    param_1[1] = param_1[1] ^ 0xdd3955d9efbff58d;
    *param_1 = *param_1 ^ 0xdd3955d9efbff58d;
    param_1[3] = param_1[3] ^ 0xdd3955d9efbff58d;
    param_1[2] = param_1[2] ^ 0xdd3955d9efbff58d;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xefbff58d;
  }
  return;
}


/* ELF VA 0x00477908 | FUN_00577908 */

void FUN_00577908(void)

{
  int iVar1;
  
  if (((DAT_009707c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009707c8), iVar1 != 0)) {
    DAT_00970d10 = 0x9ed75afa613abc90;
    DAT_00970d18 = 0x6b0befd2;
    DAT_00970d1c = 0x197;
    __cxa_atexit(FUN_005779ec,&DAT_00970d10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009707c8);
    return;
  }
  return;
}


/* ELF VA 0x00477998 | FUN_00577998 */

void FUN_00577998(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x97;
    *param_1 = *param_1 ^ 0xd9a53597135b9fb3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x135b9fb3;
  }
  return;
}


/* ELF VA 0x004779ec | FUN_005779ec */

void FUN_005779ec(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004779fc | FUN_005779fc */

void FUN_005779fc(void)

{
  int iVar1;
  
  if (((DAT_009707e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009707e0), iVar1 != 0)) {
    DAT_0097021c = 0x756bb196;
    DAT_00970220 = 0x197;
    __cxa_atexit(FUN_00577ac4,&DAT_0097021c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009707e0);
    return;
  }
  return;
}


/* ELF VA 0x00477a84 | FUN_00577a84 */

void FUN_00577a84(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x97;
    *param_1 = *param_1 ^ 0x135b9fb3;
  }
  return;
}


/* ELF VA 0x00477ac4 | FUN_00577ac4 */

void FUN_00577ac4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00477ad4 | FUN_00577ad4 */

void FUN_00577ad4(void)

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
  uStack_58 = 0xb04fa76578797834;
  local_60 = 0xe320f69445786535;
  uStack_48 = 0xf117894b35;
  uStack_50 = 0xdb21cf957a79db67;
  uStack_3b = 0x454c787a34df21cc;
  local_43 = 0x414fa7;
  uStack_40 = 0x9579794435;
  if (((DAT_009707f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009707f8), iVar2 != 0)) {
    FUN_00577bb8(&DAT_00971308,&local_60);
    __cxa_atexit(FUN_00577d30,&DAT_00971308,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009707f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00477bb8 | FUN_00577bb8 */

void FUN_00577bb8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00477d30 | FUN_00577d30 */

void FUN_00577d30(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00477d44 | FUN_00577d44 */

void FUN_00577d44(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 00577d4c to 00677d57 has its CatchHandler @ 00577e34 */
                    /* try { // try from 00577d58 to 00677d63 has its CatchHandler @ 00577df0 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x145089646e556c9f;
  local_40 = 0xe499c6848492efe;
  local_30 = 0xdb1;
  if (((DAT_00970810 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970810), iVar2 != 0)) {
                    /* try { // try from 00577dcc to 00677ddb has its CatchHandler @ 00577df0 */
    FUN_00577e24(&DAT_00970e4d,&local_40);
                    /* try { // try from 00577ddc to 00677e5f has its CatchHandler @ 00577728 */
    __cxa_atexit(FUN_00577ec4,&DAT_00970e4d,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00577d58 with catch @ 00577df0
                       catch() { ... } // from try @ 00577dcc with catch @ 00577df0 */
    FUN_00850a04(&DAT_00970810);
                    /* catch() { ... } // from try @ 00577d8c with catch @ 00577df4 */
  }
                    /* try { // try from 00577d8c to 00677dbf has its CatchHandler @ 00577df4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00477e24 | FUN_00577e24 */

void FUN_00577e24(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
                    /* catch() { ... } // from try @ 00577d4c with catch @ 00577e34 */
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 00577874 with catch @ 00577e38 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00577e60 to 00677f7b has its CatchHandler @ 00577e60
                       catch(type#1 @ 00000000) { ... } // from try @ 00577e60 with catch @ 00577e60
                       catch(type#1 @ 00000000) { ... } // from try @ 005783cc with catch @ 00577e60
                        */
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


/* ELF VA 0x00477ec4 | FUN_00577ec4 */

void FUN_00577ec4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00477ed4 | FUN_00577ed4 */

void FUN_00577ed4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xdd;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xd;
    param_1[1] = param_1[1] ^ 0x611df90529270ddd;
    *param_1 = *param_1 ^ 0x611df90529270ddd;
  }
  return;
}


/* ELF VA 0x00477f18 | FUN_00577f18 */

void FUN_00577f18(void)

{
  int iVar1;
  
  if (((DAT_00970828 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970828), iVar1 != 0)) {
                    /* try { // try from 00577f7c to 00677f87 has its CatchHandler @ 00578444 */
    DAT_00970224 = 0x4f1623f8;
    DAT_00970228 = 0x105;
                    /* try { // try from 00577f88 to 00677f93 has its CatchHandler @ 00578440 */
    __cxa_atexit(FUN_00577fe0,&DAT_00970224,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970828);
    return;
  }
  return;
}


/* ELF VA 0x00477fa0 | FUN_00577fa0 */

void FUN_00577fa0(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* try { // try from 00577fb4 to 00677fbf has its CatchHandler @ 00578434 */
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 5;
    *param_1 = *param_1 ^ 0x29270ddd;
  }
  return;
}


/* ELF VA 0x00477fe0 | FUN_00577fe0 */

void FUN_00577fe0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00477ff0 | FUN_00577ff0 */

void FUN_00577ff0(void)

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
  uStack_58 = 0x91e96d7cf909f430;
  local_60 = 0xc18c391a91f9d931;
  uStack_48 = 0x9a6ae6d;
  uStack_50 = 0x90ef6d75f9a9ae5f;
  uStack_3c = 0x299caf6090e36d70;
  local_44 = 0x917d0f1b;
  uStack_40 = 0xf997af5e;
                    /* try { // try from 00578060 to 0067806b has its CatchHandler @ 00578444 */
  if (((DAT_00970840 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970840), iVar2 != 0)) {
                    /* try { // try from 0057806c to 00678077 has its CatchHandler @ 00578440 */
    FUN_005780d4(&DAT_009712d8,&local_60);
    __cxa_atexit(FUN_00578244,&DAT_009712d8,&PTR_LOOP_008764b0);
                    /* try { // try from 00578098 to 006780a3 has its CatchHandler @ 00578434 */
    FUN_00850a04(&DAT_00970840);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004780d4 | FUN_005780d4 */

void FUN_005780d4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00578154 to 0067815f has its CatchHandler @ 00578444 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 00578160 to 0067816b has its CatchHandler @ 00578440 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0057818c to 00678197 has its CatchHandler @ 00578434 */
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
                    /* try { // try from 0057822c to 00678237 has its CatchHandler @ 00578438 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  return;
}


/* ELF VA 0x00478244 | FUN_00578244 */

void FUN_00578244(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00478258 | FUN_00578258 */

void FUN_00578258(void)

{
  int iVar1;
  
  if (((DAT_00970858 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970858), iVar1 != 0)) {
                    /* try { // try from 005782b0 to 006782bb has its CatchHandler @ 0057841c */
    DAT_00970c60 = 0xcbac405f2fbdc51d;
    DAT_00970c68 = 0x16dd31d;
    __cxa_atexit(FUN_0035d758,&DAT_00970c60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970858);
    return;
  }
  return;
}


/* ELF VA 0x004782e0 | FUN_005782e0 */

void FUN_005782e0(void)

{
  int iVar1;
  
                    /* try { // try from 005782f8 to 00678393 has its CatchHandler @ 00578420 */
  if (((DAT_00970870 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970870), iVar1 != 0)) {
    DAT_00970c70 = 0xe6d86b7140254b55;
    DAT_00970c78 = 0x1f56b54;
    __cxa_atexit(FUN_004fe5ac,&DAT_00970c70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970870);
    return;
  }
  return;
}


/* ELF VA 0x00478368 | FUN_00578368 */

void FUN_00578368(void)

{
  int iVar1;
  
  if (((DAT_00970888 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970888), iVar1 != 0)) {
                    /* try { // try from 005783bc to 006783cb has its CatchHandler @ 00578438 */
                    /* try { // try from 005783cc to 00678483 has its CatchHandler @ 00577e60 */
    DAT_00970d8e = 1;
    DAT_00970d80 = 0x1371b4f5859dcaa6;
    DAT_00970d88 = 0x9a9986c6;
    DAT_00970d8c = 0xd1d3;
    __cxa_atexit(FUN_00578464,&DAT_00970d80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970888);
    return;
  }
  return;
}


/* ELF VA 0x00478400 | FUN_00578400 */

void FUN_00578400(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005782b0 with catch @ 0057841c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005782f8 with catch @ 00578420
                        */
    *(undefined1 *)((long)param_1 + 0xe) = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00577fb4 with catch @ 00578434
                       catch(type#1 @ 00000000) { ... } // from try @ 00578098 with catch @ 00578434
                       catch(type#1 @ 00000000) { ... } // from try @ 0057818c with catch @ 00578434
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0057822c with catch @ 00578438
                       catch(type#1 @ 00000000) { ... } // from try @ 005783bc with catch @ 00578438
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00577f88 with catch @ 00578440
                       catch(type#1 @ 00000000) { ... } // from try @ 0057806c with catch @ 00578440
                       catch(type#1 @ 00000000) { ... } // from try @ 00578160 with catch @ 00578440
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00577f7c with catch @ 00578444
                       catch(type#1 @ 00000000) { ... } // from try @ 00578060 with catch @ 00578444
                       catch(type#1 @ 00000000) { ... } // from try @ 00578154 with catch @ 00578444
                        */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xa1;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xd1;
    *param_1 = *param_1 ^ 0x6709d1a1f5f5e985;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xf5f5e985;
  }
  return;
}


/* ELF VA 0x00478464 | FUN_00578464 */

void FUN_00578464(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00478474 | FUN_00578474 */

void FUN_00578474(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00578538 with catch @ 00578484
                       catch() { ... } // from try @ 0057880c with catch @ 00578484 */
  if (((DAT_009708a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009708a0), iVar1 != 0)) {
                    /* try { // try from 005784d8 to 006784f3 has its CatchHandler @ 00578e9c */
    DAT_00970c80 = 0x87e971c73325dd55;
    DAT_00970c88 = 0x1f5cd55;
    __cxa_atexit(FUN_00578554,&DAT_00970c80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009708a0);
    return;
  }
  return;
}


/* ELF VA 0x004784fc | FUN_005784fc */

void FUN_005784fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* try { // try from 0057851c to 00678537 has its CatchHandler @ 00578e54 */
    *(undefined1 *)((long)param_1 + 0xb) = 0;
                    /* try { // try from 00578538 to 00678563 has its CatchHandler @ 00578484 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x85;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x7d;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xf5;
    *param_1 = *param_1 ^ 0x3d39cd1783f57d85;
  }
  return;
}


/* ELF VA 0x00478554 | FUN_00578554 */

void FUN_00578554(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00478564 | FUN_00578564 */

void FUN_00578564(void)

{
  int iVar1;
  
                    /* try { // try from 005785a4 to 006785ab has its CatchHandler @ 00578e4c */
  if (((DAT_009708b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009708b8), iVar1 != 0)) {
    DAT_00970ccc = 1;
    DAT_00970cc0 = 0x4f568f7bec965ea6;
    DAT_00970cc8 = 0x838718e1;
    __cxa_atexit(FUN_00578638,&DAT_00970cc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009708b8);
    return;
  }
  return;
}


/* ELF VA 0x004785f4 | FUN_005785f4 */

void FUN_005785f4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x3d39cd1783f57d85;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x83f57d85;
  }
  return;
}


/* ELF VA 0x00478638 | FUN_00578638 */

void FUN_00578638(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00478648 | FUN_00578648 */

void FUN_00578648(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 00578650 to 0067865b has its CatchHandler @ 00578e90 */
  lVar1 = tpidr_el0;
                    /* try { // try from 00578664 to 006786fb has its CatchHandler @ 00578eac */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbb1960bbfc18d66;
  local_40 = 0xb11fa65d1a5f901;
  local_30 = 0xdbbe9639bec78d6f;
  if (((DAT_009708d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009708d0), iVar2 != 0)) {
    FUN_00578728(&DAT_00970f36,&local_40);
    __cxa_atexit(FUN_005787f8,&DAT_00970f36,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009708d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00478728 | FUN_00578728 */

void FUN_00578728(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 005787b4 to 0067880b has its CatchHandler @ 00578ea8 */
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


/* ELF VA 0x004787f8 | FUN_005787f8 */

void FUN_005787f8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00478808 | FUN_00578808 */

void FUN_00578808(ulong *param_1)

{
                    /* try { // try from 0057880c to 00678f3b has its CatchHandler @ 00578484 */
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xdb3147b56f755dd1;
    *param_1 = *param_1 ^ 0xdb3147b56f755dd1;
    param_1[2] = param_1[2] ^ 0xdb3147b56f755dd1;
  }
  return;
}


/* ELF VA 0x00478844 | FUN_00578844 */

void FUN_00578844(void)

{
  int iVar1;
  
  if (((DAT_009708e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009708e8), iVar1 != 0)) {
    DAT_00970c3a = 1;
    DAT_00970c30 = 0x995d28d61f1d7ef2;
    DAT_00970c38 = 0x5db6;
    __cxa_atexit(FUN_00578918,&DAT_00970c30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009708e8);
    return;
  }
  return;
}


/* ELF VA 0x004788d0 | FUN_005788d0 */

void FUN_005788d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x5d;
    *param_1 = *param_1 ^ 0xdb3147b56f755dd1;
  }
  return;
}


/* ELF VA 0x00478918 | FUN_00578918 */

void FUN_00578918(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00478928 | FUN_00578928 */

void FUN_00578928(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xeef3534613cf674f;
  local_40 = 0xdbf2614715cf4e4f;
  local_30 = 0x9f;
  if (((DAT_00970900 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970900), iVar2 != 0)) {
    FUN_00578a3c(&DAT_00970e28,&local_40);
    __cxa_atexit(FUN_00578ad4,&DAT_00970e28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970900);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00478a08 | FUN_00578a08 */

void FUN_00578a08(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x9f;
    param_1[1] = param_1[1] ^ 0x5b23df97a11fd99f;
    *param_1 = *param_1 ^ 0x5b23df97a11fd99f;
  }
  return;
}


/* ELF VA 0x00478a3c | FUN_00578a3c */

void FUN_00578a3c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00478ad4 | FUN_00578ad4 */

void FUN_00578ad4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00478ae4 | FUN_00578ae4 */

void FUN_00578ae4(void)

{
  int iVar1;
  
  if (((DAT_00970918 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970918), iVar1 != 0)) {
    DAT_00970c4a = 1;
    DAT_00970c40 = 0x134fb0f4d177fabc;
    DAT_00970c48 = 0xd9ef;
    __cxa_atexit(FUN_00578bb4,&DAT_00970c40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970918);
    return;
  }
  return;
}


/* ELF VA 0x00478b70 | FUN_00578b70 */

void FUN_00578b70(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9f;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd9;
    *param_1 = *param_1 ^ 0x5b23df97a11fd99f;
  }
  return;
}


/* ELF VA 0x00478bb4 | FUN_00578bb4 */

void FUN_00578bb4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00478bc4 | FUN_00578bc4 */

void FUN_00578bc4(void)

{
  int iVar1;
  
  if (((DAT_00970930 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970930), iVar1 != 0)) {
    DAT_00970c90 = 0x7ce9ddd1cde65401;
    DAT_00970c98 = 0x1374a00;
    __cxa_atexit(FUN_005395d8,&DAT_00970c90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970930);
    return;
  }
  return;
}


/* ELF VA 0x00478c4c | FUN_00578c4c */

void FUN_00578c4c(void)

{
  int iVar1;
  
  if (((DAT_00970948 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970948), iVar1 != 0)) {
    DAT_00970d20 = 0x80550c623d5fe6f2;
    DAT_00970d28 = 0x3f58a8a3;
    DAT_00970d2c = 0x101;
    __cxa_atexit(FUN_00578d2c,&DAT_00970d20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970948);
    return;
  }
  return;
}


/* ELF VA 0x00478cdc | FUN_00578cdc */

void FUN_00578cdc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 1;
    *param_1 = *param_1 ^ 0xc13963014d37c5d1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x4d37c5d1;
  }
  return;
}


/* ELF VA 0x00478d2c | FUN_00578d2c */

void FUN_00578d2c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00478d3c | FUN_00578d3c */

void FUN_00578d3c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf93c9989ffd7c448;
  local_40 = 0xf9a1f4e79187b129;
  local_30 = 0x1541;
  if (((DAT_00970960 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970960), iVar2 != 0)) {
    FUN_00578e1c(&DAT_00970e60,&local_40);
    __cxa_atexit(FUN_00578ebc,&DAT_00970e60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970960);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00478e1c | FUN_00578e1c */

void FUN_00578e1c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch(type#2 @ 00000000) { ... } // from try @ 005785a4 with catch @ 00578e4c
                        */
  param_1[4] = param_2[4];
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 00578564 with catch @ 00578e50
                        */
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 0057851c with catch @ 00578e54
                        */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 00578650 with catch @ 00578e90
                        */
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 00578728 with catch @ 00578e94
                        */
  param_1[0xd] = param_2[0xd];
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 0057870c with catch @ 00578e98
                        */
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 005784d8 with catch @ 00578e9c
                        */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 005787b4 with catch @ 00578ea8
                        */
                    /* catch(type#1 @ 0087b1c0) { ... } // from try @ 00578664 with catch @ 00578eac
                        */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  return;
}


/* ELF VA 0x00478ebc | FUN_00578ebc */

void FUN_00578ebc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00478ecc | FUN_00578ecc */

void FUN_00578ecc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xf9;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x15;
    param_1[1] = param_1[1] ^ 0x298149372f5715f9;
    *param_1 = *param_1 ^ 0x298149372f5715f9;
  }
  return;
}


/* ELF VA 0x00478f10 | FUN_00578f10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00578f10(void)

{
  int iVar1;
  
  if (((DAT_00970978 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970978), iVar1 != 0)) {
    uRam0000000000970da8 = 0x1812e755d38788b;
    _DAT_00970da0 = 0x68ed26545f3f36da;
    __cxa_atexit(FUN_00578ffc,&DAT_00970da0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970978);
    return;
  }
                    /* try { // try from 00578f3c to 00678fc7 has its CatchHandler @ 00578f3c
                       catch() { ... } // from try @ 00578f3c with catch @ 00578f3c
                       catch() { ... } // from try @ 005792c4 with catch @ 00578f3c */
  return;
}


/* ELF VA 0x00478f8c | FUN_00578f8c */

void FUN_00578f8c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
                    /* try { // try from 00578fc8 to 00678fd7 has its CatchHandler @ 00579360 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x37;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x49;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x81;
    *param_1 = *param_1 ^ 0x298149372f5715f9;
                    /* try { // try from 00578ff4 to 0067900b has its CatchHandler @ 00579370 */
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x2f5715f9;
  }
  return;
}


/* ELF VA 0x00478ffc | FUN_00578ffc */

void FUN_00578ffc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047900c | FUN_0057900c */

void FUN_0057900c(void)

{
  int iVar1;
  
                    /* try { // try from 00579014 to 00679023 has its CatchHandler @ 00579380 */
  if (((DAT_00970990 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970990), iVar1 != 0)) {
                    /* try { // try from 00579058 to 00679067 has its CatchHandler @ 005793a0 */
    DAT_00970ca0 = 0x2c3b52bc6abc12b3;
    DAT_00970ca8 = 0x1db00b5;
    __cxa_atexit(FUN_005790e8,&DAT_00970ca0,&PTR_LOOP_008764b0);
                    /* try { // try from 00579080 to 00679097 has its CatchHandler @ 005793b4 */
    FUN_00850a04(&DAT_00970990);
    return;
  }
                    /* try { // try from 00579038 to 0067904f has its CatchHandler @ 00579394 */
  return;
}


/* ELF VA 0x00479094 | FUN_00579094 */

void FUN_00579094(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* try { // try from 005790a0 to 006790af has its CatchHandler @ 005793c0 */
                    /* try { // try from 005790c8 to 006790df has its CatchHandler @ 005793d4 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 199;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x73;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xdb;
    *param_1 = *param_1 ^ 0x43573ddf47db73c7;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x004790e8 | FUN_005790e8 */

void FUN_005790e8(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004790f8 | FUN_005790f8 */

void FUN_005790f8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined6 uStack_38;
  undefined2 uStack_32;
  undefined6 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00579110 to 00679127 has its CatchHandler @ 005793f4 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x6243b9708c41;
                    /* try { // try from 0057912c to 0067913b has its CatchHandler @ 00579400 */
  local_40 = 0x251904b389719941;
  uStack_32 = 0x494f;
  uStack_30 = 0xb3e3e825e829;
  if (((DAT_009709a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009709a8), iVar2 != 0)) {
                    /* try { // try from 0057917c to 0067918f has its CatchHandler @ 00579504 */
    FUN_005791d8(&DAT_00970f06,&local_40);
                    /* try { // try from 00579194 to 006791a7 has its CatchHandler @ 00579508 */
    __cxa_atexit(FUN_00579298,&DAT_00970f06,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009709a8);
  }
                    /* try { // try from 00579140 to 00679177 has its CatchHandler @ 00579514 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004791d8 | FUN_005791d8 */

void FUN_005791d8(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 005791dc to 006791ef has its CatchHandler @ 00579500 */
  param_1[0x16] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 00579200 to 00679213 has its CatchHandler @ 0057934c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00579218 to 00679223 has its CatchHandler @ 0057933c */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 00579228 to 0067923f has its CatchHandler @ 00579328 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00579244 to 0067925b has its CatchHandler @ 00579318 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0057925c to 0067927b has its CatchHandler @ 00579308 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 00579280 to 00679287 has its CatchHandler @ 00579304 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 00579290 to 00679297 has its CatchHandler @ 00579300 */
  param_1[0x15] = param_2[0x15];
  return;
}


/* ELF VA 0x00479298 | FUN_00579298 */

void FUN_00579298(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 005792a0 to 006792b3 has its CatchHandler @ 0057935c */
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x004792a8 | FUN_005792a8 */

void FUN_005792a8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
                    /* try { // try from 005792bc to 006792c3 has its CatchHandler @ 005792fc */
                    /* try { // try from 005792c4 to 00679517 has its CatchHandler @ 00578f3c */
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 99;
                    /* catch() { ... } // from try @ 005792bc with catch @ 005792fc */
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xb3;
                    /* catch() { ... } // from try @ 00579290 with catch @ 00579300 */
    param_1[1] = param_1[1] ^ 0x99c9b36339a13991;
    *param_1 = *param_1 ^ 0x99c9b36339a13991;
                    /* catch() { ... } // from try @ 00579280 with catch @ 00579304 */
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x39a13991;
  }
                    /* catch() { ... } // from try @ 0057925c with catch @ 00579308 */
  return;
}


/* ELF VA 0x0047930c | FUN_0057930c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057930c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00579244 with catch @ 00579318 */
                    /* catch() { ... } // from try @ 00579228 with catch @ 00579328 */
                    /* catch() { ... } // from try @ 00579218 with catch @ 0057933c */
                    /* catch() { ... } // from try @ 00579200 with catch @ 0057934c */
  if (((DAT_009709c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009709c0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005792a0 with catch @ 0057935c */
                    /* catch() { ... } // from try @ 00578fc8 with catch @ 00579360 */
    uRam0000000000970db8 = 0x101c4876e1c2613;
    _DAT_00970db0 = 0x776ee7ac423b5644;
                    /* catch() { ... } // from try @ 00578ff4 with catch @ 00579370 */
    __cxa_atexit(FUN_005793f8,&DAT_00970db0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00579014 with catch @ 00579380 */
    FUN_00850a04(&DAT_009709c0);
    return;
  }
  return;
}


/* ELF VA 0x00479388 | FUN_00579388 */

void FUN_00579388(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
                    /* catch() { ... } // from try @ 00579038 with catch @ 00579394 */
                    /* catch() { ... } // from try @ 00579058 with catch @ 005793a0 */
                    /* catch() { ... } // from try @ 00579080 with catch @ 005793b4 */
                    /* catch() { ... } // from try @ 005790a0 with catch @ 005793c0 */
    *(undefined1 *)((long)param_1 + 0xf) = 0;
                    /* catch() { ... } // from try @ 005790c8 with catch @ 005793d4 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xeb;
                    /* catch() { ... } // from try @ 005790e8 with catch @ 005793e0 */
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xa1;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 1;
    *param_1 = *param_1 ^ 0x1901a1eb0f7f7567;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xf7f7567;
  }
                    /* catch() { ... } // from try @ 00579110 with catch @ 005793f4 */
  return;
}


/* ELF VA 0x004793f8 | FUN_005793f8 */

void FUN_005793f8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
                    /* catch() { ... } // from try @ 0057912c with catch @ 00579400 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x00479408 | FUN_00579408 */

void FUN_00579408(void)

{
  int iVar1;
  
  if (((DAT_009709d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009709d8), iVar1 != 0)) {
    DAT_0097022c = 0x694e5b42;
    DAT_00970230 = 0x1eb;
    __cxa_atexit(FUN_0035f038,&DAT_0097022c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009709d8);
    return;
  }
  return;
}


/* ELF VA 0x00479490 | FUN_00579490 */

void FUN_00579490(void)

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
  uStack_48 = 0x1bc35b76d5afd472;
  local_50 = 0x77ad3e19855ec973;
  uStack_38 = 0xcbc75b7cd50e8a83;
  uStack_40 = 0xe7cd5b7ed53f8b19;
                    /* catch() { ... } // from try @ 005791dc with catch @ 00579500 */
                    /* catch() { ... } // from try @ 0057917c with catch @ 00579504 */
  if (((DAT_009709f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009709f0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00579194 with catch @ 00579508 */
                    /* catch() { ... } // from try @ 005791ac with catch @ 0057950c */
                    /* catch() { ... } // from try @ 005791c4 with catch @ 00579510 */
                    /* catch() { ... } // from try @ 00579140 with catch @ 00579514 */
    FUN_00579568(&DAT_00971146,&local_50);
                    /* catch() { ... } // from try @ 005795f0 with catch @ 00579518
                       catch() { ... } // from try @ 005796c8 with catch @ 00579518
                       catch() { ... } // from try @ 0057987c with catch @ 00579518 */
    __cxa_atexit(FUN_00579678,&DAT_00971146,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009709f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00479568 | FUN_00579568 */

void FUN_00579568(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x20] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 00579594 to 0067959f has its CatchHandler @ 005798a8 */
  param_1[4] = param_2[4];
                    /* try { // try from 005795a0 to 006795ef has its CatchHandler @ 005798ac */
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
                    /* try { // try from 005795f0 to 0067964b has its CatchHandler @ 00579518 */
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
                    /* try { // try from 0057964c to 00679657 has its CatchHandler @ 00579894 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  return;
}


/* ELF VA 0x00479678 | FUN_00579678 */

void FUN_00579678(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00479688 | FUN_00579688 */

void FUN_00579688(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xcb7d8bc9058f5ba3;
    *param_1 = *param_1 ^ 0xcb7d8bc9058f5ba3;
    param_1[3] = param_1[3] ^ 0xcb7d8bc9058f5ba3;
    param_1[2] = param_1[2] ^ 0xcb7d8bc9058f5ba3;
  }
  return;
}


/* ELF VA 0x004796b4 | FUN_005796b4 */

void FUN_005796b4(void)

{
  int iVar1;
  
                    /* try { // try from 005796c0 to 006796c7 has its CatchHandler @ 00579890 */
                    /* try { // try from 005796c8 to 0067977b has its CatchHandler @ 00579518 */
  if (((DAT_00970a08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970a08), iVar1 != 0)) {
    DAT_00970d30 = 0xe332c75c14d93ad6;
    DAT_00970d38 = 0x3af84a90;
    DAT_00970d3c = 0x11b;
    __cxa_atexit(FUN_00579798,&DAT_00970d30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970a08);
    return;
  }
  return;
}


/* ELF VA 0x00479744 | FUN_00579744 */

void FUN_00579744(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
                    /* try { // try from 0057977c to 0067977f has its CatchHandler @ 0057987c */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x1b;
    *param_1 = *param_1 ^ 0x855bab1b599d19f5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x599d19f5;
  }
  return;
}


/* ELF VA 0x00479798 | FUN_00579798 */

void FUN_00579798(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004797a8 | FUN_005797a8 */

void FUN_005797a8(void)

{
  int iVar1;
  
  if (((DAT_00970a20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970a20), iVar1 != 0)) {
    DAT_00970234 = 0x3fac37d0;
    DAT_00970238 = 0x11b;
    __cxa_atexit(FUN_0035f2c8,&DAT_00970234,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970a20);
    return;
  }
  return;
}


/* ELF VA 0x00479830 | FUN_00579830 */

void FUN_00579830(void)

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
                    /* try { // try from 0057985c to 00679863 has its CatchHandler @ 005798ac */
  uStack_58 = 0x231831fe322c9d77;
  local_60 = 0x2f180dff092d8277;
  uStack_48 = 0x2d;
  uStack_50 = 0x7e7d63916342f387;
  uStack_3f = 0xa72f1837fe0b2da5;
  local_47 = 0x8f796393636cf2;
  uStack_40 = 0x76;
                    /* try { // try from 00579874 to 0067987b has its CatchHandler @ 00579890 */
                    /* catch() { ... } // from try @ 00579594 with catch @ 005798a8 */
  if (((DAT_00970a38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970a38), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 005795a0 with catch @ 005798ac
                       catch() { ... } // from try @ 0057985c with catch @ 005798ac */
    FUN_00579914(&DAT_00971250,&local_60);
    __cxa_atexit(FUN_00579a6c,&DAT_00971250,&PTR_LOOP_008764b0);
                    /* try { // try from 005798dc to 0067996b has its CatchHandler @ 005798dc
                       catch(type#1 @ 0087b310) { ... } // from try @ 005798dc with catch @ 005798dc
                       catch(type#1 @ 0087b310) { ... } // from try @ 005799e8 with catch @ 005798dc
                       catch(type#1 @ 0087b310) { ... } // from try @ 00579a6c with catch @ 005798dc
                       catch(type#1 @ 0087b310) { ... } // from try @ 00579ad0 with catch @ 005798dc
                        */
    FUN_00850a04(&DAT_00970a38);
  }
                    /* catch() { ... } // from try @ 0057977c with catch @ 0057987c
                       try { // try from 0057987c to 006798db has its CatchHandler @ 00579518 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 005796c0 with catch @ 00579890
                       catch() { ... } // from try @ 00579874 with catch @ 00579890 */
                    /* catch() { ... } // from try @ 0057964c with catch @ 00579894 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00479914 | FUN_00579914 */

void FUN_00579914(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x29] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 0057996c to 0067997f has its CatchHandler @ 00579b00 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00579984 to 006799c3 has its CatchHandler @ 00579adc */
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
                    /* try { // try from 005799d8 to 006799e7 has its CatchHandler @ 005799e8 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch(type#1 @ 0087b310) { ... } // from try @ 005799d8 with catch @ 005799e8
                       try { // try from 005799e8 to 006799ff has its CatchHandler @ 005798dc */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 00579a00 to 00679a0b has its CatchHandler @ 00579ac0 */
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 00579a0c to 00679a27 has its CatchHandler @ 00579aa8 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 00579a2c to 00679a6b has its CatchHandler @ 00579a74 */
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


/* ELF VA 0x00479a6c | FUN_00579a6c */

void FUN_00579a6c(undefined8 *param_1)

{
                    /* catch(type#1 @ 0087b310) { ... } // from try @ 00579a2c with catch @ 00579a74
                        */
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00479a80 | FUN_00579a80 */

void FUN_00579a80(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
                    /* catch(type#1 @ 0087b310) { ... } // from try @ 00579a0c with catch @ 00579aa8
                        */
    *(undefined1 *)((long)param_1 + 0x29) = 0;
                    /* catch(type#1 @ 0087b310) { ... } // from try @ 00579a00 with catch @ 00579ac0
                        */
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xa7;
    param_1[1] = param_1[1] ^ 0xafc9b32fb3fd23a7;
    *param_1 = *param_1 ^ 0xafc9b32fb3fd23a7;
    param_1[3] = param_1[3] ^ 0xafc9b32fb3fd23a7;
    param_1[2] = param_1[2] ^ 0xafc9b32fb3fd23a7;
    param_1[4] = param_1[4] ^ 0xafc9b32fb3fd23a7;
  }
                    /* try { // try from 00579acc to 00679acf has its CatchHandler @ 00579ad8 */
  return;
}


/* ELF VA 0x00479ad0 | FUN_00579ad0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00579ad0(void)

{
  int iVar1;
  
                    /* catch(type#2 @ 00000000) { ... } // from try @ 00579acc with catch @ 00579ad8
                        */
                    /* catch(type#1 @ 0087b310) { ... } // from try @ 00579984 with catch @ 00579adc
                        */
                    /* catch(type#1 @ 0087b310) { ... } // from try @ 0057996c with catch @ 00579b00
                        */
  if (((DAT_00970a50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970a50), iVar1 != 0)) {
                    /* try { // try from 00579b28 to 00679c0b has its CatchHandler @ 00579b28
                       catch() { ... } // from try @ 00579b28 with catch @ 00579b28
                       catch() { ... } // from try @ 00579c64 with catch @ 00579b28
                       catch() { ... } // from try @ 00579ce0 with catch @ 00579b28 */
    uRam0000000000970dc8 = 0x1af6156ba25fc82;
    _DAT_00970dc0 = 0xf0c6777492118cc4;
    __cxa_atexit(FUN_00579bbc,&DAT_00970dc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970a50);
    return;
  }
  return;
}


/* ELF VA 0x00479b4c | FUN_00579b4c */

void FUN_00579b4c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x33;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 5;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xaf;
    *param_1 = *param_1 ^ 0x83af0533df55afe7;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xdf55afe7;
  }
  return;
}


/* ELF VA 0x00479bbc | FUN_00579bbc */

void FUN_00579bbc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00479bcc | FUN_00579bcc */

void FUN_00579bcc(void)

{
  int iVar1;
  
  if (((DAT_00970a68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970a68), iVar1 != 0)) {
                    /* try { // try from 00579c0c to 00679c1f has its CatchHandler @ 00579d3c */
                    /* try { // try from 00579c24 to 00679c63 has its CatchHandler @ 00579d20 */
    DAT_0097023c = 0xb96481c2;
    DAT_00970240 = 0x133;
    __cxa_atexit(FUN_00579c90,&DAT_0097023c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970a68);
    return;
  }
  return;
}


/* ELF VA 0x00479c54 | FUN_00579c54 */

void FUN_00579c54(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* try { // try from 00579c64 to 00679c77 has its CatchHandler @ 00579b28 */
    *(undefined1 *)((long)param_1 + 5) = 0;
                    /* try { // try from 00579c78 to 00679c7f has its CatchHandler @ 00579d1c */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x33;
                    /* try { // try from 00579c80 to 00679c9b has its CatchHandler @ 00579d04 */
    *param_1 = *param_1 ^ 0xdf55afe7;
  }
  return;
}


/* ELF VA 0x00479c90 | FUN_00579c90 */

void FUN_00579c90(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00479ca0 | FUN_00579ca0 */

void FUN_00579ca0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5667125b1f677c8b;
  local_40 = 0x53276337d310b7b;
  local_30 = 0xad2b;
                    /* catch() { ... } // from try @ 00579ca0 with catch @ 00579ce0
                       try { // try from 00579ce0 to 00679d63 has its CatchHandler @ 00579b28 */
                    /* catch() { ... } // from try @ 00579c78 with catch @ 00579d1c */
  if (((DAT_00970a80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970a80), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00579c24 with catch @ 00579d20 */
    FUN_00579d80(&DAT_00970e73,&local_40);
                    /* catch() { ... } // from try @ 00579c0c with catch @ 00579d3c */
    __cxa_atexit(FUN_00579e20,&DAT_00970e73,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970a80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00579c80 with catch @ 00579d04 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00479d80 | FUN_00579d80 */

void FUN_00579d80(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00479e20 | FUN_00579e20 */

void FUN_00579e20(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00479e30 | FUN_00579e30 */

void FUN_00579e30(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
                    /* try { // try from 00579e48 to 00679e5b has its CatchHandler @ 00579f78 */
    *(undefined1 *)((long)param_1 + 0x12) = 0;
                    /* try { // try from 00579e60 to 00679e9f has its CatchHandler @ 00579f5c */
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xab;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xad;
    param_1[1] = param_1[1] ^ 0x87e3c3e3cfe1adab;
    *param_1 = *param_1 ^ 0x87e3c3e3cfe1adab;
  }
  return;
}


/* ELF VA 0x00479e78 | FUN_00579e78 */

void FUN_00579e78(void)

{
  int iVar1;
  
                    /* try { // try from 00579eb4 to 00679ebb has its CatchHandler @ 00579f58 */
  if (((DAT_00970a98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970a98), iVar1 != 0)) {
                    /* try { // try from 00579ebc to 00679ed7 has its CatchHandler @ 00579f40 */
                    /* try { // try from 00579edc to 00679f1b has its CatchHandler @ 00579f1c */
    DAT_00970d40 = 0x1586c690a4bbc600;
    DAT_00970d48 = 0x909b8a61;
    DAT_00970d4c = 0x1d7;
    __cxa_atexit(FUN_00579f5c,&DAT_00970d40,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970a98);
    return;
  }
                    /* try { // try from 00579ea0 to 00679eb3 has its CatchHandler @ 00579d64 */
  return;
}


/* ELF VA 0x00479f08 | FUN_00579f08 */

void FUN_00579f08(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
                    /* catch() { ... } // from try @ 00579edc with catch @ 00579f1c
                       try { // try from 00579f1c to 00679f9f has its CatchHandler @ 00579d64 */
    *(undefined1 *)((long)param_1 + 0xd) = 0;
                    /* catch() { ... } // from try @ 00579ebc with catch @ 00579f40 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xd7;
    *param_1 = *param_1 ^ 0x79e9a5d7e9ffe523;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe9ffe523;
  }
                    /* catch() { ... } // from try @ 00579eb4 with catch @ 00579f58 */
  return;
}


/* ELF VA 0x00479f5c | FUN_00579f5c */

void FUN_00579f5c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00479f6c | FUN_00579f6c */

void FUN_00579f6c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00579e48 with catch @ 00579f78 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1a176eef1bbfec7f;
  local_40 = 0x474202877ee99f8f;
                    /* catch() { ... } // from try @ 0057a048 with catch @ 00579fa0 */
  local_30 = 0x3ddf;
  if (((DAT_00970ab0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970ab0), iVar2 != 0)) {
    FUN_0057a04c(&DAT_00970e86,&local_40);
    __cxa_atexit(FUN_0057a0ec,&DAT_00970e86,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970ab0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00579fd4 to 0067a047 has its CatchHandler @ 0057a064 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0057a048 to 0067a07f has its CatchHandler @ 00579fa0 */
  __stack_chk_fail();
}


/* ELF VA 0x0047a04c | FUN_0057a04c */

void FUN_0057a04c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 00579fd4 with catch @ 0057a064 */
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


/* ELF VA 0x0047a0ec | FUN_0057a0ec */

void FUN_0057a0ec(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0047a0fc | FUN_0057a0fc */

void FUN_0057a0fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
                    /* try { // try from 0057a114 to 0067a1bb has its CatchHandler @ 0057a114
                       catch() { ... } // from try @ 0057a114 with catch @ 0057a114
                       catch() { ... } // from try @ 0057a1c0 with catch @ 0057a114 */
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x5f;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x3d;
    param_1[1] = param_1[1] ^ 0xcb93bf57cb393d5f;
    *param_1 = *param_1 ^ 0xcb93bf57cb393d5f;
  }
  return;
}


/* ELF VA 0x0047a144 | FUN_0057a144 */

void FUN_0057a144(void)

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
  uStack_48 = 0xe5d7e453;
  local_50 = 0xed9e9b3be0d7c653;
  uStack_3c = 0x5bbf893ebffaf569;
  uStack_44 = 0xed9ea43a;
  uStack_40 = 0x8a27d552;
                    /* try { // try from 0057a1bc to 0067a1bf has its CatchHandler @ 0057a1ec */
                    /* try { // try from 0057a1c0 to 0067a203 has its CatchHandler @ 0057a114 */
  if (((DAT_00970ac8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970ac8), iVar2 != 0)) {
    FUN_0057a224(&DAT_00970fbf,&local_50);
    __cxa_atexit(FUN_0057a314,&DAT_00970fbf,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0057a1bc with catch @ 0057a1ec */
    FUN_00850a04(&DAT_00970ac8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047a224 | FUN_0057a224 */

void FUN_0057a224(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1c] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0057a23c to 0067a247 has its CatchHandler @ 0057a548 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0057a268 to 0067a26f has its CatchHandler @ 0057a530 */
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
                    /* try { // try from 0057a308 to 0067a30b has its CatchHandler @ 0057a52c */
  param_1[0x1b] = param_2[0x1b];
  return;
}


/* ELF VA 0x0047a314 | FUN_0057a314 */

void FUN_0057a314(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 0057a31c to 0067a32b has its CatchHandler @ 0057a528 */
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0047a328 | FUN_0057a328 */

void FUN_0057a328(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
                    /* try { // try from 0057a344 to 0067a34f has its CatchHandler @ 0057a514 */
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x6f4f25eb5b075983;
    *param_1 = *param_1 ^ 0x6f4f25eb5b075983;
    param_1[2] = param_1[2] ^ 0x6f4f25eb5b075983;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x5b075983;
  }
                    /* try { // try from 0057a37c to 0067a37f has its CatchHandler @ 0057a500 */
  return;
}


/* ELF VA 0x0047a380 | FUN_0057a380 */

void FUN_0057a380(void)

{
  int iVar1;
  
                    /* try { // try from 0057a3b4 to 0067a3b7 has its CatchHandler @ 0057a4ec */
                    /* try { // try from 0057a3b8 to 0067a56f has its CatchHandler @ 0057a204 */
  if (((DAT_00970ae0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970ae0), iVar1 != 0)) {
    DAT_00970d50 = 0x9049cc0608c50a40;
    DAT_00970d58 = 0x4f64607;
    DAT_00970d5c = 0x141;
    __cxa_atexit(FUN_0057a464,&DAT_00970d50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970ae0);
    return;
  }
  return;
}


/* ELF VA 0x0047a410 | FUN_0057a410 */

void FUN_0057a410(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x41;
    *param_1 = *param_1 ^ 0xf121bf4145812963;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x45812963;
  }
  return;
}


/* ELF VA 0x0047a464 | FUN_0057a464 */

void FUN_0057a464(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047a474 | FUN_0057a474 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0057a474(void)

{
  int iVar1;
  
  if (((DAT_00970af8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970af8), iVar1 != 0)) {
    _DAT_009701c4 = 0x1814d46;
    __cxa_atexit(FUN_0057a4f4,&DAT_009701c4,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0057a3b4 with catch @ 0057a4ec */
    FUN_00850a04(&DAT_00970af8);
    return;
  }
  return;
}


/* ELF VA 0x0047a4f4 | FUN_0057a4f4 */

void FUN_0057a4f4(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 0057a37c with catch @ 0057a500 */
  return;
}


/* ELF VA 0x0047a504 | FUN_0057a504 */

void FUN_0057a504(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined6 uStack_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
                    /* catch() { ... } // from try @ 0057a344 with catch @ 0057a514 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x8f084834a75d;
                    /* catch() { ... } // from try @ 0057a31c with catch @ 0057a528 */
                    /* catch() { ... } // from try @ 0057a308 with catch @ 0057a52c */
                    /* catch() { ... } // from try @ 0057a268 with catch @ 0057a530 */
  local_50 = 0x3b38b3097335b85d;
  uStack_3a = 0xd521865c8386b55;
  uStack_42 = 0x3738;
  uStack_40 = 0xdd69195fc9ad;
                    /* catch() { ... } // from try @ 0057a23c with catch @ 0057a548 */
                    /* try { // try from 0057a570 to 0067a67f has its CatchHandler @ 0057a570
                       catch() { ... } // from try @ 0057a570 with catch @ 0057a570
                       catch() { ... } // from try @ 0057a688 with catch @ 0057a570
                       catch() { ... } // from try @ 0057a6e8 with catch @ 0057a570
                       catch() { ... } // from try @ 0057a94c with catch @ 0057a570
                       catch() { ... } // from try @ 0057aa40 with catch @ 0057a570 */
  if (((DAT_00970b10 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00970b10), iVar2 != 0)) {
    FUN_0057a5e4(&DAT_00970ffb,&local_50);
    __cxa_atexit(FUN_0057a6e4,&DAT_00970ffb,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970b10);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047a5e4 | FUN_0057a5e4 */

void FUN_0057a5e4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0057a680 to 0067a687 has its CatchHandler @ 0057aa9c */
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 0057a688 to 0067a6db has its CatchHandler @ 0057a570 */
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
                    /* try { // try from 0057a6dc to 0067a6e7 has its CatchHandler @ 0057aa7c */
  param_1[0x1d] = param_2[0x1d];
  return;
}


/* ELF VA 0x0047a6e4 | FUN_0057a6e4 */

void FUN_0057a6e4(undefined8 *param_1)

{
                    /* try { // try from 0057a6e8 to 0067a8cf has its CatchHandler @ 0057a570 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0047a6f8 | FUN_0057a6f8 */

void FUN_0057a6f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xbbe90dd9c9e5198d;
    *param_1 = *param_1 ^ 0xbbe90dd9c9e5198d;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xd9;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xd;
    param_1[2] = param_1[2] ^ 0xbbe90dd9c9e5198d;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xc9e5198d;
  }
  return;
}


/* ELF VA 0x0047a770 | FUN_0057a770 */

void FUN_0057a770(void)

{
  int iVar1;
  
  if (((DAT_00970b28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970b28), iVar1 != 0)) {
    DAT_00970cdc = 1;
    DAT_00970cd0 = 0xf98e088e0aa7b89a;
    DAT_00970cd8 = 0x4985fedc;
    __cxa_atexit(FUN_0057a844,&DAT_00970cd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00970b28);
    return;
  }
  return;
}


/* ELF VA 0x0047a800 | FUN_0057a800 */

void FUN_0057a800(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x89dd65ef49e19bb9;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x49e19bb9;
  }
  return;
}


/* ELF VA 0x0047a844 | FUN_0057a844 */

void FUN_0057a844(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047a854 | FUN_0057a854 */

void FUN_0057a854(void)

{
  int iVar1;
  
  if (((DAT_00970b40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00970b40), iVar1 != 0)) {
    DAT_00970244 = 0x2fd0b59c;
    DAT_00970248 = 0x1ef;
    __cxa_atexit(FUN_00360458,&DAT_00970244,&PTR_LOOP_008764b0);
                    /* try { // try from 0057a8d0 to 0067a8d7 has its CatchHandler @ 0057aa84 */
    FUN_00850a04(&DAT_00970b40);
    return;
  }
  return;
}


/* ELF VA 0x0047a8dc | FUN_0057a8dc */

void FUN_0057a8dc(float param_1,ulong param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float local_a0;
  float fStack_9c;
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_8c;
  undefined8 uStack_84;
  float local_78;
  float local_74;
  float local_70;
  float fStack_6c;
  long local_68;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 0057a908 to 0067a90f has its CatchHandler @ 0057aa80 */
  local_68 = *(long *)(lVar1 + 0x28);
  fVar5 = (float)param_2;
  local_70 = param_1;
  fStack_6c = fVar5;
  fVar3 = (float)FUN_007cda64();
  fVar4 = (float)param_2;
  fVar7 = fVar3 + param_1 * 0.5;
  fVar8 = fVar4 + fVar5 * 0.5;
  local_78 = fVar3;
  local_74 = fVar4;
  uVar2 = FUN_007cb284();
                    /* try { // try from 0057a948 to 0067a94b has its CatchHandler @ 0057aa68 */
                    /* try { // try from 0057a94c to 0067a997 has its CatchHandler @ 0057a570 */
  local_98 = 0;
  local_90 = 0;
  uStack_84 = 0x3f8000003f4ccccd;
  local_8c = 0x3f65e35400000000;
  FUN_005addd0(fVar3,param_2 & 0xffffffff,fVar3 + param_1,fVar4 + fVar5,uVar2,&local_98);
  local_98 = CONCAT44(fVar4 + fVar5,fVar3 + param_1);
  FUN_007d7d60(uVar2,&local_78,&local_98,1);
                    /* try { // try from 0057a998 to 0067a99f has its CatchHandler @ 0057aa9c */
                    /* try { // try from 0057a9b4 to 0067a9bf has its CatchHandler @ 0057aa54 */
  fStack_9c = local_74 + fVar5 + -12.0;
  local_98 = CONCAT44(local_74 + 12.0,fVar7);
  local_a0 = fVar7;
  FUN_007da1cc(0x3f800000,uVar2,&local_98,&local_a0,0xff3e3732);
                    /* try { // try from 0057a9e8 to 0067a9ef has its CatchHandler @ 0057aa84 */
  local_a0 = local_78 + param_1 + -12.0;
  local_98 = CONCAT44(fVar8,local_78 + 12.0);
  fStack_9c = fVar8;
                    /* try { // try from 0057aa00 to 0067aa03 has its CatchHandler @ 0057aa40 */
  FUN_007da1cc(0x3f800000,uVar2,&local_98,&local_a0,0xff3e3732);
  uVar6 = NEON_fmov(0xc1c00000,4);
                    /* try { // try from 0057aa38 to 0067aa3f has its CatchHandler @ 0057aa80 */
  fVar3 = *(float *)(param_3 + 0x70) + *(float *)(param_3 + 0x6c) + *(float *)(param_3 + 0x74) +
          *(float *)(param_3 + 0x78) * 2.0 + *(float *)(param_3 + 0x7c);
                    /* catch() { ... } // from try @ 0057aa00 with catch @ 0057aa40
                       try { // try from 0057aa40 to 0067aac3 has its CatchHandler @ 0057a570 */
  fVar4 = fVar3 + ABS((float)*(undefined8 *)(param_3 + 0xa4));
  fVar3 = fVar3 + ABS((float)((ulong)*(undefined8 *)(param_3 + 0xa4) >> 0x20));
                    /* catch() { ... } // from try @ 0057a9b4 with catch @ 0057aa54 */
  fVar4 = (param_1 + (float)uVar6) / (fVar4 + fVar4);
  fVar3 = (fVar5 + (float)((ulong)uVar6 >> 0x20)) / (fVar3 + fVar3);
  if (fVar3 <= fVar4) {
    fVar4 = fVar3;
  }
                    /* catch() { ... } // from try @ 0057a948 with catch @ 0057aa68 */
  fVar3 = 2.0;
  if (fVar4 <= 2.0) {
    fVar3 = fVar4;
  }
  FUN_0050c0fc(fVar7,fVar8,fVar3,uVar2,param_3);
                    /* catch() { ... } // from try @ 0057a6dc with catch @ 0057aa7c */
                    /* catch() { ... } // from try @ 0057a908 with catch @ 0057aa80
                       catch() { ... } // from try @ 0057aa38 with catch @ 0057aa80 */
  FUN_007d7f90(uVar2);
                    /* catch() { ... } // from try @ 0057a8d0 with catch @ 0057aa84
                       catch() { ... } // from try @ 0057a9e8 with catch @ 0057aa84 */
  FUN_007f866c(&local_70);
  if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 0057a680 with catch @ 0057aa9c
                       catch() { ... } // from try @ 0057a998 with catch @ 0057aa9c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047aac4 | FUN_0057aac4 */

void FUN_0057aac4(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0096fda8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0096fda8);
                    /* try { // try from 0057ab34 to 0067ab83 has its CatchHandler @ 0057ab34
                       catch() { ... } // from try @ 0057ab34 with catch @ 0057ab34
                       catch() { ... } // from try @ 0057ab98 with catch @ 0057ab34
                       catch() { ... } // from try @ 0057adb4 with catch @ 0057ab34
                       catch() { ... } // from try @ 0057b040 with catch @ 0057ab34 */
    if (iVar2 != 0) {
      FUN_0057b560(&uStack_29);
      DAT_0096fda0 = FUN_0057b5f4();
      FUN_00850a04(&DAT_0096fda8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0096fda0);
}


/* ELF VA 0x0047ab8c | FUN_0057ab8c */

void FUN_0057ab8c(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
                    /* try { // try from 0057ab90 to 0067ab97 has its CatchHandler @ 0057b07c */
                    /* try { // try from 0057ab98 to 0067ac63 has its CatchHandler @ 0057ab34 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0096fdd0 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0096fdd0);
    if (iVar2 != 0) {
      FUN_0057b65c(&uStack_29);
      DAT_0096fdc8 = FUN_0057b6ec();
      FUN_00850a04(&DAT_0096fdd0);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0096fdc8);
}


/* ELF VA 0x0047ac54 | FUN_0057ac54 */

void FUN_0057ac54(void)

{
  long lVar1;
  int iVar2;
  undefined1 uStack_29;
  long local_28;
  
                    /* try { // try from 0057ac64 to 0067ac67 has its CatchHandler @ 0057b088 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if ((DAT_0096fdf8 & 1) == 0) {
    iVar2 = FUN_008508d4(&DAT_0096fdf8);
    if (iVar2 != 0) {
      FUN_0057b734(&uStack_29);
      DAT_0096fdf0 = FUN_0057b7c8();
      FUN_00850a04(&DAT_0096fdf8);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0096fdf0);
}


/* ELF VA 0x0047ad1c | FUN_0057ad1c */

void FUN_0057ad1c(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0096fe20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096fe20), iVar2 != 0)) {
    uVar3 = FUN_0057b82c(&uStack_39);
    FUN_0057b9dc();
    DAT_0096fe18 = uVar3;
                    /* try { // try from 0057adac to 0067adb3 has its CatchHandler @ 0057b080 */
    FUN_00850a04(&DAT_0096fe20);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0096fe18);
}


/* ELF VA 0x0047ade0 | FUN_0057ade0 */

uint FUN_0057ade0(float param_1,float param_2,float param_3,undefined8 param_4,float *param_5,
                 undefined8 param_6)

{
  long lVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 local_80;
  float local_7c;
  long local_78;
  
                    /* try { // try from 0057adf8 to 0067adfb has its CatchHandler @ 0057b068 */
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  FUN_007cbc74();
                    /* try { // try from 0057ae38 to 0067ae3b has its CatchHandler @ 0057b054 */
  FUN_007f65b8(param_4,0);
  fVar8 = (float)FUN_00563ea8();
  lVar6 = FUN_007b568c();
  fVar11 = *(float *)(lVar6 + 0x4c);
  fVar9 = (float)FUN_007c8878();
  fVar9 = fVar9 + (fVar8 + fVar11) * -2.0;
  fVar11 = 40.0;
  if (40.0 < fVar9) {
    fVar11 = fVar9;
  }
  FUN_007caf40(1);
  FUN_007cae1c(*param_5 <= param_1);
  if (((DAT_0096ffe0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0096ffe0), iVar5 != 0)) {
                    /* try { // try from 0057b038 to 0067b03f has its CatchHandler @ 0057b080 */
    DAT_0096ffd8 = (byte *)FUN_0057c754(&local_80);
                    /* catch() { ... } // from try @ 0057af2c with catch @ 0057b040
                       try { // try from 0057b040 to 0067b0b3 has its CatchHandler @ 0057ab34 */
    if (DAT_0096ffd8[2] != 0) {
                    /* catch() { ... } // from try @ 0057ae38 with catch @ 0057b054 */
      DAT_0096ffd8[2] = 0;
      *DAT_0096ffd8 = *DAT_0096ffd8 ^ 0xe7;
      DAT_0096ffd8[1] = DAT_0096ffd8[1] ^ 0x8b;
    }
                    /* catch() { ... } // from try @ 0057adf8 with catch @ 0057b068 */
    FUN_00850a04(&DAT_0096ffe0);
  }
  uVar3 = FUN_0056402c(fVar8,fVar8,DAT_0096ffd8,0);
  if ((uVar3 & 1) != 0) {
    fVar10 = (float)(int)((*param_5 - param_3) / param_3) * param_3;
    fVar9 = param_2;
    if (fVar10 <= param_2) {
      fVar9 = fVar10;
    }
    fVar2 = param_1;
    if (param_1 <= fVar10) {
      fVar2 = fVar9;
    }
    *param_5 = fVar2;
  }
  FUN_007caee8();
  FUN_007cd9d4(0,0xbf800000);
  FUN_007b40bc(fVar11);
  fVar11 = (float)FUN_007cb2b8();
  local_80 = 0x41200000;
  fVar11 = (fVar8 - fVar11) * 0.5;
  local_7c = 0.0;
  if (0.0 < fVar11) {
    local_7c = fVar11;
  }
  FUN_007b5ad4(0xb,&local_80);
                    /* try { // try from 0057af2c to 0067af2f has its CatchHandler @ 0057b040 */
                    /* catch() { ... } // from try @ 0057ab90 with catch @ 0057b07c */
                    /* catch() { ... } // from try @ 0057adac with catch @ 0057b080
                       catch() { ... } // from try @ 0057b038 with catch @ 0057b080 */
                    /* catch() { ... } // from try @ 0057ad08 with catch @ 0057b084 */
                    /* catch() { ... } // from try @ 0057ab84 with catch @ 0057b088
                       catch() { ... } // from try @ 0057ac64 with catch @ 0057b088 */
  if (((DAT_00970000 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00970000), iVar5 != 0)) {
    FUN_0057c7ec(&local_80);
    DAT_0096fff8 = FUN_0057c87c();
    FUN_00850a04(&DAT_00970000);
  }
  uVar4 = FUN_0080230c(param_1,param_2,DAT_0096fff8,param_5,param_6,0x90);
  FUN_007b5bd4(1);
  FUN_007cd9d4(0,0xbf800000);
  FUN_007cae1c(param_2 <= *param_5);
                    /* try { // try from 0057b0b4 to 0067b13f has its CatchHandler @ 0057b0b4
                       catch() { ... } // from try @ 0057b0b4 with catch @ 0057b0b4
                       catch() { ... } // from try @ 0057b314 with catch @ 0057b0b4 */
  if (((DAT_00970028 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00970028), iVar5 != 0)) {
    DAT_00970020 = (byte *)FUN_0057c8b0(&local_80);
    if (DAT_00970020[2] != 0) {
      DAT_00970020[2] = 0;
      *DAT_00970020 = *DAT_00970020 ^ 0xa9;
      DAT_00970020[1] = DAT_00970020[1] ^ 1;
    }
    FUN_00850a04(&DAT_00970028);
  }
  uVar7 = FUN_0056402c(fVar8,fVar8,DAT_00970020,0);
  if ((uVar7 & 1) == 0) {
    uVar3 = uVar3 | uVar4;
  }
  else {
    param_3 = (float)(int)((*param_5 + param_3) / param_3) * param_3;
    if (param_3 <= param_2) {
      param_2 = param_3;
    }
    if (param_1 <= param_3) {
      param_1 = param_2;
    }
    *param_5 = param_1;
    uVar3 = 1;
  }
  FUN_007caee8();
  FUN_007cafe8();
  FUN_007cc130();
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047b14c | FUN_0057b14c */

undefined * FUN_0057b14c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xffb2270196db46b6;
  local_40 = 0xe1a4261ec9ca0cf4;
                    /* try { // try from 0057b184 to 0067b1a7 has its CatchHandler @ 0057b464 */
  local_30 = 0xbbde4abe;
  if (((DAT_0096fd38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096fd38), iVar2 != 0)) {
    FUN_0038b61c(&DAT_0096fd20,&local_40);
    __cxa_atexit(FUN_0038b6cc,&DAT_0096fd20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096fd38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096fd20;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047b23c | FUN_0057b23c */

undefined * FUN_0057b23c(void)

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
                    /* try { // try from 0057b258 to 0067b263 has its CatchHandler @ 0057b448 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x57;
  local_50 = 0x7fdbfa0beb9aa457;
  uStack_3f = 0x874bdacd0ad59b87;
  uStack_47 = 0x4adaf10beb9a84;
  uStack_40 = 0x57;
  if (((DAT_0096fd70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096fd70), iVar2 != 0)) {
    FUN_0057b328(&DAT_0096fd50,&local_50);
                    /* try { // try from 0057b2d8 to 0067b2db has its CatchHandler @ 0057b424 */
    __cxa_atexit(FUN_0057b400,&DAT_0096fd50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096fd70);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0057b298 to 0067b29b has its CatchHandler @ 0057b434 */
    return &DAT_0096fd50;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047b328 | FUN_0057b328 */

void FUN_0057b328(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0047b400 | FUN_0057b400 */

void FUN_0057b400(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0047b414 | FUN_0057b414 */

void FUN_0057b414(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
                    /* catch() { ... } // from try @ 0057b310 with catch @ 0057b420 */
                    /* catch() { ... } // from try @ 0057b2d8 with catch @ 0057b424 */
                    /* catch() { ... } // from try @ 0057b298 with catch @ 0057b434 */
    *(undefined1 *)((long)param_1 + 0x19) = 0;
                    /* catch() { ... } // from try @ 0057b258 with catch @ 0057b448 */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x87;
    param_1[1] = param_1[1] ^ 0xcb0b4fdb6b4b3b87;
    *param_1 = *param_1 ^ 0xcb0b4fdb6b4b3b87;
    param_1[2] = param_1[2] ^ 0xcb0b4fdb6b4b3b87;
  }
  return;
}


/* ELF VA 0x0047b45c | FUN_0057b45c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_0057b45c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0057b21c with catch @ 0057b460 */
                    /* catch() { ... } // from try @ 0057b184 with catch @ 0057b464 */
  if (((DAT_0096fd98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096fd98), iVar1 != 0)) {
    uRam000000000096fd90 = 0x199e0216ea0d800;
    _DAT_0096fd88 = 0x6548e62145a1cd01;
    __cxa_atexit(FUN_0057b550,&DAT_0096fd88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096fd98);
    return &DAT_0096fd88;
  }
                    /* catch() { ... } // from try @ 0057b140 with catch @ 0057b47c */
  return &DAT_0096fd88;
}


/* ELF VA 0x0047b4e4 | FUN_0057b4e4 */

void FUN_0057b4e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xf1;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x5d;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x99;
    *param_1 = *param_1 ^ 0xeb995df1ff715fd1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xff715fd1;
  }
  return;
}


/* ELF VA 0x0047b550 | FUN_0057b550 */

void FUN_0057b550(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047b560 | FUN_0057b560 */

undefined8 * FUN_0057b560(void)

{
  int iVar1;
  
  if (((DAT_0096fdc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096fdc0), iVar1 != 0)) {
    DAT_0096fdb0 = 0x30f8129f8bfef11b;
    DAT_0096fdb8 = 0x12fe91a;
    __cxa_atexit(FUN_0057b64c,&DAT_0096fdb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096fdc0);
    return &DAT_0096fdb0;
  }
                    /* try { // try from 0057b58c to 0067b603 has its CatchHandler @ 0057b58c
                       catch() { ... } // from try @ 0057b58c with catch @ 0057b58c
                       catch() { ... } // from try @ 0057b608 with catch @ 0057b58c */
  return &DAT_0096fdb0;
}


/* ELF VA 0x0047b5f4 | FUN_0057b5f4 */

void FUN_0057b5f4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* try { // try from 0057b604 to 0067b607 has its CatchHandler @ 0057b634 */
                    /* try { // try from 0057b608 to 0067b64b has its CatchHandler @ 0057b58c */
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcb;
                    /* catch() { ... } // from try @ 0057b604 with catch @ 0057b634 */
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x6b;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x2f;
    *param_1 = *param_1 ^ 0xb129a74f0b2f6bcb;
  }
  return;
}


/* ELF VA 0x0047b64c | FUN_0057b64c */

void FUN_0057b64c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047b65c | FUN_0057b65c */

undefined8 * FUN_0057b65c(void)

{
  int iVar1;
  
  if (((DAT_0096fde8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096fde8), iVar1 != 0)) {
                    /* try { // try from 0057b6a8 to 0067b75f has its CatchHandler @ 0057b6a8
                       catch() { ... } // from try @ 0057b6a8 with catch @ 0057b6a8
                       catch() { ... } // from try @ 0057b764 with catch @ 0057b6a8 */
    DAT_0096fdd8 = 0x2f9249e8bfef11b;
    DAT_0096fde0 = 0x1cb;
    __cxa_atexit(FUN_0057b724,&DAT_0096fdd8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096fde8);
    return &DAT_0096fdd8;
  }
  return &DAT_0096fdd8;
}


/* ELF VA 0x0047b6ec | FUN_0057b6ec */

void FUN_0057b6ec(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcb;
    *param_1 = *param_1 ^ 0xb129a74f0b2f6bcb;
  }
  return;
}


/* ELF VA 0x0047b724 | FUN_0057b724 */

void FUN_0057b724(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047b734 | FUN_0057b734 */

undefined8 * FUN_0057b734(void)

{
  int iVar1;
  
                    /* try { // try from 0057b764 to 0067b7a7 has its CatchHandler @ 0057b6a8 */
  if (((DAT_0096fe10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096fe10), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0057b760 with catch @ 0057b790 */
    DAT_0096fe00 = 0x739baa620b731d9d;
    DAT_0096fe08 = 0x1a30f9d;
    __cxa_atexit(FUN_0057b81c,&DAT_0096fe00,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0057b7fc with catch @ 0057b7a8 */
    FUN_00850a04(&DAT_0096fe10);
    return &DAT_0096fe00;
  }
                    /* try { // try from 0057b760 to 0067b763 has its CatchHandler @ 0057b790 */
  return &DAT_0096fe00;
}


/* ELF VA 0x0047b7c8 | FUN_0057b7c8 */

void FUN_0057b7c8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
                    /* try { // try from 0057b7f8 to 0067b7fb has its CatchHandler @ 0057b828 */
                    /* try { // try from 0057b7fc to 0067b83f has its CatchHandler @ 0057b7a8 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x4d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xbf;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xa3;
    *param_1 = *param_1 ^ 0xc94b2db3b5a3bf4d;
  }
  return;
}


/* ELF VA 0x0047b81c | FUN_0057b81c */

void FUN_0057b81c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 0057b7f8 with catch @ 0057b828 */
  return;
}


/* ELF VA 0x0047b82c | FUN_0057b82c */

undefined * FUN_0057b82c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 0057b8f0 with catch @ 0057b840 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x18f6fd0465136fcd;
  local_40 = 0x18fafd0d658e1d9d;
  local_30 = 0xb51a6fc6;
                    /* try { // try from 0057b8ac to 0067b8af has its CatchHandler @ 0057b934 */
  if (((DAT_0096fe40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096fe40), iVar2 != 0)) {
    FUN_0057b91c(&DAT_0096fe28,&local_40);
    __cxa_atexit(FUN_0057b9cc,&DAT_0096fe28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096fe40);
                    /* try { // try from 0057b8ec to 0067b8ef has its CatchHandler @ 0057b91c */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096fe28;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047b91c | FUN_0057b91c */

void FUN_0057b91c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0057b8ac with catch @ 0057b934 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 0057bc28 with catch @ 0057b94c */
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
                    /* try { // try from 0057b9c0 to 0067b9cf has its CatchHandler @ 0057bccc */
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x0047b9cc | FUN_0057b9cc */

void FUN_0057b9cc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
                    /* try { // try from 0057b9d8 to 0067b9db has its CatchHandler @ 0057bcc8 */
  return;
}


/* ELF VA 0x0047b9dc | FUN_0057b9dc */

void FUN_0057b9dc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
                    /* try { // try from 0057b9f8 to 0067ba13 has its CatchHandler @ 0057bcd0 */
    param_1[1] = param_1[1] ^ 0xc94b2db3b5a3bf4d;
    *param_1 = *param_1 ^ 0xc94b2db3b5a3bf4d;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xb5a3bf4d;
  }
  return;
}


/* ELF VA 0x0047ba20 | FUN_0057ba20 */

undefined8 * FUN_0057ba20(void)

{
  int iVar1;
  
                    /* try { // try from 0057ba24 to 0067ba43 has its CatchHandler @ 0057bce4 */
  if (((DAT_0096fe68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096fe68), iVar1 != 0)) {
    DAT_0096fe58 = 0xb383693aa5f59b5d;
    DAT_0096fe60 = 0x1258f5d;
    __cxa_atexit(FUN_003b9b60,&DAT_0096fe58,&PTR_LOOP_008764b0);
                    /* try { // try from 0057ba98 to 0067baa7 has its CatchHandler @ 0057bcc4 */
    FUN_00850a04(&DAT_0096fe68);
    return &DAT_0096fe58;
  }
  return &DAT_0096fe58;
}


/* ELF VA 0x0047bab4 | FUN_0057bab4 */

undefined8 * FUN_0057bab4(void)

{
  int iVar1;
  
  if (((DAT_0096fe90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096fe90), iVar1 != 0)) {
                    /* try { // try from 0057bb04 to 0067bb0b has its CatchHandler @ 0057bcbc */
    DAT_0096fe88 = 1;
    DAT_0096fe80 = 0x4da44fd2e7983414;
    __cxa_atexit(FUN_0057bb6c,&DAT_0096fe80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096fe90);
                    /* try { // try from 0057bb38 to 0067bb3f has its CatchHandler @ 0057bcc0 */
    return &DAT_0096fe80;
  }
                    /* try { // try from 0057bad8 to 0067bae7 has its CatchHandler @ 0057bce4 */
  return &DAT_0096fe80;
}


/* ELF VA 0x0047bb44 | FUN_0057bb44 */

void FUN_0057bb44(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x4dc13fb38feb1737;
  }
  return;
}


/* ELF VA 0x0047bb6c | FUN_0057bb6c */

void FUN_0057bb6c(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0047bb78 | FUN_0057bb78 */

undefined * FUN_0057bb78(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 0057bb7c to 0067bb7f has its CatchHandler @ 0057bca8 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5495355d08603fa3;
  local_40 = 0x7fc500d6b0f4953;
  local_30 = 0x859d3566096a3f05;
                    /* try { // try from 0057bbbc to 0067bbbf has its CatchHandler @ 0057bc94 */
  if (((DAT_0096fec8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096fec8), iVar2 != 0)) {
    FUN_0057bc64(&DAT_0096fea8,&local_40);
                    /* try { // try from 0057bc24 to 0067bc27 has its CatchHandler @ 0057bc80 */
    __cxa_atexit(FUN_0057bd34,&DAT_0096fea8,&PTR_LOOP_008764b0);
                    /* try { // try from 0057bc28 to 0067bd0b has its CatchHandler @ 0057b94c */
    FUN_00850a04(&DAT_0096fec8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096fea8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047bc64 | FUN_0057bc64 */

void FUN_0057bc64(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 0057bc24 with catch @ 0057bc80 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 0057bbbc with catch @ 0057bc94 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0057bb7c with catch @ 0057bca8 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 0057bb04 with catch @ 0057bcbc */
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 0057bb38 with catch @ 0057bcc0 */
                    /* catch() { ... } // from try @ 0057ba98 with catch @ 0057bcc4 */
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 0057b9d8 with catch @ 0057bcc8 */
                    /* catch() { ... } // from try @ 0057b9c0 with catch @ 0057bccc */
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 0057b9f8 with catch @ 0057bcd0 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 0057ba24 with catch @ 0057bce4
                       catch() { ... } // from try @ 0057bad8 with catch @ 0057bce4 */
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


/* ELF VA 0x0047bd34 | FUN_0057bd34 */

void FUN_0057bd34(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0047bd44 | FUN_0057bd44 */

void FUN_0057bd44(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
                    /* try { // try from 0057bd5c to 0067bdf7 has its CatchHandler @ 0057bd5c
                       catch() { ... } // from try @ 0057bd5c with catch @ 0057bd5c
                       catch() { ... } // from try @ 0057bebc with catch @ 0057bd5c
                       catch() { ... } // from try @ 0057bf38 with catch @ 0057bd5c
                       catch() { ... } // from try @ 0057c09c with catch @ 0057bd5c */
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x852de5ddd9dfef83;
    *param_1 = *param_1 ^ 0x852de5ddd9dfef83;
    param_1[2] = param_1[2] ^ 0x852de5ddd9dfef83;
  }
  return;
}


/* ELF VA 0x0047bd80 | FUN_0057bd80 */

undefined * FUN_0057bd80(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9b1f5948c3c51f4f;
  local_40 = 0xc97c3c29a1ab69bf;
  local_30 = 0x4b155943c3cf1fd1;
                    /* try { // try from 0057bdf8 to 0067bdfb has its CatchHandler @ 0057c120 */
  if (((DAT_0096ff00 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ff00), iVar2 != 0)) {
    FUN_0057be6c(&DAT_0096fee0,&local_40);
    __cxa_atexit(FUN_0057bf3c,&DAT_0096fee0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ff00);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096fee0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047be6c | FUN_0057be6c */

void FUN_0057be6c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0057be9c to 0067beab has its CatchHandler @ 0057c108 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 0057beb8 to 0067bebb has its CatchHandler @ 0057c0f0 */
                    /* try { // try from 0057bebc to 0067bf23 has its CatchHandler @ 0057bd5c */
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
                    /* try { // try from 0057bf24 to 0067bf37 has its CatchHandler @ 0057c138 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 0057bf38 to 0067c053 has its CatchHandler @ 0057bd5c */
  return;
}


/* ELF VA 0x0047bf3c | FUN_0057bf3c */

void FUN_0057bf3c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0047bf4c | FUN_0057bf4c */

void FUN_0057bf4c(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x4bad89f9137bcf6f;
    *param_1 = *param_1 ^ 0x4bad89f9137bcf6f;
    param_1[2] = param_1[2] ^ 0x4bad89f9137bcf6f;
  }
  return;
}


/* ELF VA 0x0047bf88 | FUN_0057bf88 */

undefined * FUN_0057bf88(void)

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
  uStack_68 = 0x8576cb3728273f9d;
  local_70 = 0xd518aac71e261d9d;
  uStack_58 = 0x7547ca9b44755ecc;
  uStack_60 = 0x8477cbaa454c5ff3;
  uStack_48 = 0xe8199cc625270f9c;
  local_50 = 0xe219a5c71526309d;
  uStack_38 = 0x7ccb91444f5fcd;
  uStack_40 = 0x8476cb372c27049c;
  local_31 = 0xf7a1f685;
  if (((DAT_0096ff60 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ff60), iVar2 != 0)) {
    FUN_0057c084(&DAT_0096ff18,&local_70);
    __cxa_atexit(FUN_0057c2ac,&DAT_0096ff18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ff60);
                    /* try { // try from 0057c054 to 0067c057 has its CatchHandler @ 0057c0d8 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096ff18;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047c084 | FUN_0057c084 */

void FUN_0057c084(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x43] = 1;
                    /* try { // try from 0057c094 to 0067c09b has its CatchHandler @ 0057c0b4 */
  *param_1 = *param_2;
                    /* try { // try from 0057c09c to 0067c167 has its CatchHandler @ 0057bd5c */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 0057c094 with catch @ 0057c0b4 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 0057c054 with catch @ 0057c0d8 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 0057beb8 with catch @ 0057c0f0 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 0057be9c with catch @ 0057c108 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 0057bdf8 with catch @ 0057c120 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 0057bf24 with catch @ 0057c138 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 0057be50 with catch @ 0057c150 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 0057c168 to 0067c1f7 has its CatchHandler @ 0057c168
                       catch() { ... } // from try @ 0057c168 with catch @ 0057c168
                       catch() { ... } // from try @ 0057c1fc with catch @ 0057c168 */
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
                    /* try { // try from 0057c1f8 to 0067c1fb has its CatchHandler @ 0057c228 */
                    /* try { // try from 0057c1fc to 0067c23f has its CatchHandler @ 0057c168 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* catch() { ... } // from try @ 0057c1f8 with catch @ 0057c228 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
                    /* catch() { ... } // from try @ 0057c298 with catch @ 0057c240 */
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* try { // try from 0057c28c to 0067c297 has its CatchHandler @ 0057c2c4 */
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
                    /* try { // try from 0057c298 to 0067c2db has its CatchHandler @ 0057c240 */
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  return;
}


/* ELF VA 0x0047c2ac | FUN_0057c2ac */

void FUN_0057c2ac(undefined8 *param_1)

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


/* ELF VA 0x0047c2c4 | FUN_0057c2c4 */

undefined * FUN_0057c2c4(void)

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
  uStack_48 = 0xe39a8e8539a5a0b8;
  local_50 = 0xe3ba8f1bc98ffae6;
  uStack_38 = 0xcbd9ea51f5f1d8;
  uStack_40 = 0x8ccb7fb738a7a0b1;
  local_31 = 0x25cad986;
  if (((DAT_0096ffa0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ffa0), iVar2 != 0)) {
    FUN_0057c3b4(&DAT_0096ff78,&local_50);
    __cxa_atexit(FUN_0057c4dc,&DAT_0096ff78,&PTR_LOOP_008764b0);
                    /* try { // try from 0057c37c to 0067c3db has its CatchHandler @ 0057c37c
                       catch() { ... } // from try @ 0057c37c with catch @ 0057c37c
                       catch() { ... } // from try @ 0057c3e0 with catch @ 0057c37c
                       catch() { ... } // from try @ 0057c514 with catch @ 0057c37c
                       catch() { ... } // from try @ 0057c6d4 with catch @ 0057c37c
                       catch() { ... } // from try @ 0057c8f8 with catch @ 0057c37c
                       catch() { ... } // from try @ 0057ca24 with catch @ 0057c37c
                       catch() { ... } // from try @ 0057ca58 with catch @ 0057c37c
                       catch() { ... } // from try @ 0057cb28 with catch @ 0057c37c
                       catch() { ... } // from try @ 0057cc40 with catch @ 0057c37c */
    FUN_00850a04(&DAT_0096ffa0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096ff78;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047c3b4 | FUN_0057c3b4 */

void FUN_0057c3b4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x23] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0057c3dc to 0067c3df has its CatchHandler @ 0057cca8 */
  param_1[3] = param_2[3];
                    /* try { // try from 0057c3e0 to 0067c507 has its CatchHandler @ 0057c37c */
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


/* ELF VA 0x0047c4dc | FUN_0057c4dc */

void FUN_0057c4dc(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0047c4f0 | FUN_0057c4f0 */

void FUN_0057c4f0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
                    /* try { // try from 0057c508 to 0067c513 has its CatchHandler @ 0057cc94 */
                    /* try { // try from 0057c514 to 0067c6a7 has its CatchHandler @ 0057c37c */
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 9;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x71;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x25;
    param_1[1] = param_1[1] ^ 0x331b5f3be9257109;
    *param_1 = *param_1 ^ 0x331b5f3be9257109;
    param_1[3] = param_1[3] ^ 0x331b5f3be9257109;
    param_1[2] = param_1[2] ^ 0x331b5f3be9257109;
  }
  return;
}


/* ELF VA 0x0047c54c | FUN_0057c54c */

undefined * FUN_0057c54c(void)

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
  uStack_38 = 0x74982790fa;
  local_40 = 0x15327478c736dab8;
  uStack_33 = 0x92f68;
  uStack_30 = 0x17c63996e9;
  if (((DAT_0096ffd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0096ffd0), iVar2 != 0)) {
    FUN_0057c638(&DAT_0096ffb8,&local_40);
    __cxa_atexit(FUN_0057c6f0,&DAT_0096ffb8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096ffd0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0096ffb8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0047c638 | FUN_0057c638 */

void FUN_0057c638(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0057c6a8 to 0067c6d3 has its CatchHandler @ 0057cc98 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 0057c6d4 to 0067c77f has its CatchHandler @ 0057c37c */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  return;
}


/* ELF VA 0x0047c6f0 | FUN_0057c6f0 */

void FUN_0057c6f0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x0047c700 | FUN_0057c700 */

void FUN_0057c700(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x17;
    param_1[1] = param_1[1] ^ 0x7d410717b555f99b;
    *param_1 = *param_1 ^ 0x7d410717b555f99b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xb555f99b;
  }
  return;
}


/* ELF VA 0x0047c754 | FUN_0057c754 */

undefined2 * FUN_0057c754(void)

{
  int iVar1;
  
  if (((DAT_0096fff0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0096fff0), iVar1 != 0)) {
    DAT_0096ffea = 1;
    DAT_0096ffe8 = 0x8bca;
    __cxa_atexit(FUN_0057c7e0,&DAT_0096ffe8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0096fff0);
    return &DAT_0096ffe8;
  }
                    /* try { // try from 0057c780 to 0067c8f7 has its CatchHandler @ 0057cc98 */
  return &DAT_0096ffe8;
}

