/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x0023fe00 | FUN_0033fe00 */

void FUN_0033fe00(undefined8 *param_1)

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


/* ELF VA 0x0023fe18 | FUN_0033fe18 */

void FUN_0033fe18(void)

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
  uStack_58 = 0xf0a90c9d3c82feea;
  local_60 = 0xf4ed55df79a7ddc2;
  uStack_48 = 0xd9fd4b8b2c8df2d8;
  uStack_50 = 0xeffd0e8c2c89f899;
  uStack_38 = 0xa7b900832b80e8d0;
  local_40 = 0xedfd089a208cfecb;
  local_30 = 0xb9;
  if (((DAT_00944698 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944698), iVar2 != 0)) {
    FUN_0033ff04(&DAT_009454c0,&local_60);
    __cxa_atexit(FUN_0034009c,&DAT_009454c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944698);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0023ff04 | FUN_0033ff04 */

void FUN_0033ff04(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0024009c | FUN_0034009c */

void FUN_0034009c(undefined8 *param_1)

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


/* ELF VA 0x002400b4 | FUN_003400b4 */

void FUN_003400b4(void)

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
  uStack_58 = 0x84f19a692339cae0;
  local_60 = 0x98afdf797b0bf9da;
  uStack_48 = 0x391d9f8f;
  uStack_50 = 0x80f38d282724ded7;
  uStack_3c = 0x4b63dbc489fd8e3a;
  local_44 = 0x90f6822c;
  uStack_40 = 0x22299fcc;
  if (((DAT_009446b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009446b0), iVar2 != 0)) {
    FUN_00340198(&DAT_00945278,&local_60);
    __cxa_atexit(FUN_00340308,&DAT_00945278,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009446b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00240198 | FUN_00340198 */

void FUN_00340198(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00240308 | FUN_00340308 */

void FUN_00340308(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0024031c | FUN_0034031c */

void FUN_0034031c(void)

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
  uStack_58 = 0x19948aeeee56cd57;
  local_60 = 0x44c9cfb7b375f97c;
  uStack_48 = 0x5c959de6ef5ade71;
  uStack_50 = 0x58978aa7e247de63;
  uStack_38 = 0x559b9ef4ea579f6a;
  local_40 = 0x4c9092e2f1639f29;
  local_30 = 0x831ddb62;
  if (((DAT_009446c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009446c8), iVar2 != 0)) {
    FUN_0034040c(&DAT_00945600,&local_60);
    __cxa_atexit(FUN_003405bc,&DAT_00945600,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009446c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024040c | FUN_0034040c */

void FUN_0034040c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002405bc | FUN_003405bc */

void FUN_003405bc(undefined8 *param_1)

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


/* ELF VA 0x002405d4 | FUN_003405d4 */

void FUN_003405d4(void)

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
  uStack_68 = 0x38ef4f9b8a79e03d;
  local_70 = 0x6a1e7d9ab678e13d;
  uStack_58 = 0x521f4b9b17178f57;
  uStack_60 = 0x39432ef0e7178f6f;
  uStack_48 = 0xf4e7893298;
  local_50 = 0x80a29a396789d03c;
  uStack_3b = 0x4b16118f57394e2e;
  uStack_43 = 0x39712f;
  uStack_40 = 0xf3e7168f59;
  uStack_88 = 0x38ef4f9bb578f23d;
  local_90 = 0x94ffcf0a76ef1996;
  uStack_78 = 0x5d1fdfc4e6118f6b;
  uStack_80 = 0x38752ff6e72a8e69;
  if (((DAT_009446e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009446e0), iVar2 != 0)) {
    FUN_003406c8(&DAT_00946378,&local_90);
    __cxa_atexit(FUN_003409c0,&DAT_00946378,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009446e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002406c8 | FUN_003406c8 */

void FUN_003406c8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002409c0 | FUN_003409c0 */

void FUN_003409c0(undefined8 *param_1)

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


/* ELF VA 0x002409dc | FUN_003409dc */

void FUN_003409dc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe8ed3ef0dadd51;
  local_40 = 0x40acbf39aa969c10;
  uStack_31 = 0xff8e0e1a;
  if (((DAT_009446f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009446f8), iVar2 != 0)) {
    FUN_00340ac4(&DAT_00944fac,&local_40);
    __cxa_atexit(FUN_00340b6c,&DAT_00944fac,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009446f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00240ac4 | FUN_00340ac4 */

void FUN_00340ac4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00240b6c | FUN_00340b6c */

void FUN_00340b6c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00240b7c | FUN_00340b7c */

void FUN_00340b7c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x3f;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xfd;
    *(byte *)((long)param_1 + 0x12) = ~*(byte *)((long)param_1 + 0x12);
    param_1[1] = param_1[1] ^ 0x29cdcd4dc7fffd3f;
    *param_1 = *param_1 ^ 0x29cdcd4dc7fffd3f;
  }
  return;
}


/* ELF VA 0x00240bc8 | FUN_00340bc8 */

void FUN_00340bc8(void)

{
  int iVar1;
  
  if (((DAT_00944710 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944710), iVar1 != 0)) {
    DAT_00943f18 = 0x1934724;
    __cxa_atexit(FUN_00340c48,&DAT_00943f18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944710);
    return;
  }
  return;
}


/* ELF VA 0x00240c48 | FUN_00340c48 */

void FUN_00340c48(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00240c58 | FUN_00340c58 */

void FUN_00340c58(void)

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
  uStack_58 = 0x73a20e95e07283ab;
  local_60 = 0xde11eff42ae55700;
  uStack_48 = 0x73a10e37ba837c12;
  uStack_50 = 0xe2016d654b16c1cd;
  uStack_38 = 0x8d940f0fbb11c1c5;
  local_40 = 0x73a10e0dbb1ec1ce;
  local_30 = 0x7b;
  if (((DAT_00944728 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944728), iVar2 != 0)) {
    FUN_00340d44(&DAT_00945500,&local_60);
    __cxa_atexit(FUN_00340edc,&DAT_00945500,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944728);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00240d44 | FUN_00340d44 */

void FUN_00340d44(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00240edc | FUN_00340edc */

void FUN_00340edc(undefined8 *param_1)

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


/* ELF VA 0x00240ef4 | FUN_00340ef4 */

void FUN_00340ef4(void)

{
  int iVar1;
  
  if (((DAT_00944740 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944740), iVar1 != 0)) {
    DAT_00944ce0 = 1;
    DAT_00944cd8 = 0x19fc3628ac7f6f1;
    __cxa_atexit(FUN_00340fa0,&DAT_00944cd8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944740);
    return;
  }
  return;
}


/* ELF VA 0x00240f78 | FUN_00340f78 */

void FUN_00340f78(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x1ebaf17eba19395;
  }
  return;
}


/* ELF VA 0x00240fa0 | FUN_00340fa0 */

void FUN_00340fa0(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00240fac | FUN_00340fac */

void FUN_00340fac(void)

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
  uStack_58 = 0xf71c01d1055ac752;
  local_60 = 0xf73f0148fb57c75a;
  uStack_48 = 0x375d;
  uStack_50 = 0xf70a0072fa58c757;
  uStack_3e = 0x17c99a5b40209637;
  local_46 = 0x9b5b53209537;
  uStack_40 = 0xa237;
  uStack_78 = 0xa35a6c2195378d37;
  local_80 = 0x5abfe5c51fa1519c;
  uStack_68 = 0xf7ab6421963737c0;
  uStack_70 = 0x54aef6d19837af37;
  if (((DAT_00944758 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944758), iVar2 != 0)) {
    FUN_00341098(&DAT_00945d88,&local_80);
    __cxa_atexit(FUN_003412f8,&DAT_00945d88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944758);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00241098 | FUN_00341098 */

void FUN_00341098(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x002412f8 | FUN_003412f8 */

void FUN_003412f8(undefined8 *param_1)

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


/* ELF VA 0x00241310 | FUN_00341310 */

void FUN_00341310(void)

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
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xb9e051b6a18816ee;
  local_60 = 0x4401e321c7d54fd4;
  uStack_48 = 0x89e169b73335c17f;
  uStack_50 = 0xb9e06bb73c35ca7f;
  uStack_38 = 0xb0e050b63e35cf7f;
  local_40 = 0x8ee1f340f2c0588f;
  local_30 = 0x391f63b73c35ca7f;
  if (((DAT_00944770 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944770), iVar2 != 0)) {
    FUN_003413fc(&DAT_00945678,&local_60);
    __cxa_atexit(FUN_003415cc,&DAT_00945678,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944770);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002413fc | FUN_003413fc */

void FUN_003413fc(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x002415cc | FUN_003415cc */

void FUN_003415cc(undefined8 *param_1)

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


/* ELF VA 0x002415e4 | FUN_003415e4 */

void FUN_003415e4(void)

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
  uStack_48 = 0xdb9cf8be9d345ce1;
  local_50 = 0x2b4c417d6c005def;
  uStack_38 = 0x2f2f3d6a3581;
  uStack_40 = 0x4621242f3d6a0f80;
  local_32 = 0x4921;
  uStack_30 = 0x91d10d6b3781;
  uStack_68 = 0x78202e2f0d6b1a81;
  local_70 = 0x86c1a1b9fb8bbd2a;
  uStack_58 = 0x2b75404a6d0f5d71;
  uStack_60 = 0x4b212c2f086b0480;
  if (((DAT_00944788 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944788), iVar2 != 0)) {
    FUN_003416d0(&DAT_00945bb0,&local_70);
    __cxa_atexit(FUN_00341910,&DAT_00945bb0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944788);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002416d0 | FUN_003416d0 */

void FUN_003416d0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00241910 | FUN_00341910 */

void FUN_00341910(undefined8 *param_1)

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


/* ELF VA 0x00241928 | FUN_00341928 */

void FUN_00341928(void)

{
  int iVar1;
  
  if (((DAT_009447a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009447a0), iVar1 != 0)) {
    DAT_00943f20 = 1;
    DAT_00943f1c = 0x1d7fdd4;
    __cxa_atexit(FUN_003419e0,&DAT_00943f1c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009447a0);
    return;
  }
  return;
}


/* ELF VA 0x002419b0 | FUN_003419b0 */

void FUN_003419b0(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x1b19bbb;
  }
  return;
}


/* ELF VA 0x002419e0 | FUN_003419e0 */

void FUN_003419e0(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x002419ec | FUN_003419ec */

void FUN_003419ec(void)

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
  uStack_68 = 0x6754e3d06f16c4e0;
  local_70 = 0x9ab551400e3debda;
  uStack_58 = 0x5755dbd1fdab1371;
  uStack_60 = 0x6754d9d1f2ab1871;
  uStack_48 = 0xcdaa1371;
  local_50 = 0xc730b1b79ff87c81;
  uStack_3c = 0x4f551d715a55d4d1;
  uStack_44 = 0x5c55dbd1;
  uStack_40 = 0xc8aa2370;
  if (((DAT_009447b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009447b8), iVar2 != 0)) {
    FUN_00341ad8(&DAT_009457b8,&local_70);
    __cxa_atexit(FUN_00341cc8,&DAT_009457b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009447b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00241ad8 | FUN_00341ad8 */

void FUN_00341ad8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3c] = 1;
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
  return;
}


/* ELF VA 0x00241cc8 | FUN_00341cc8 */

void FUN_00341cc8(undefined8 *param_1)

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


/* ELF VA 0x00241ce0 | FUN_00341ce0 */

void FUN_00341ce0(void)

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
  uStack_58 = 0x1fec11245b289cba;
  local_60 = 0xe209a7c14f03b380;
  uStack_48 = 0x2fed2925c9954b2b;
  uStack_50 = 0x1fec2b25c695402b;
  uStack_38 = 0x7daac5244e;
  local_40 = 0x4f8f4345abf225db;
  uStack_33 = 0x4f8843;
  uStack_30 = 0xf555f52546;
  if (((DAT_009447d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009447d0), iVar2 != 0)) {
    FUN_00341dcc(&DAT_00945640,&local_60);
    __cxa_atexit(FUN_00341f84,&DAT_00945640,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009447d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00241dcc | FUN_00341dcc */

void FUN_00341dcc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00241f84 | FUN_00341f84 */

void FUN_00341f84(undefined8 *param_1)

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


/* ELF VA 0x00241f9c | FUN_00341f9c */

void FUN_00341f9c(void)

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
  uStack_58 = 0x4a10876992c0b30b;
  local_60 = 0x4822c628db9b74af;
  uStack_48 = 0x593fcb729ac7a41b;
  uStack_50 = 0x7e6bfa619dceee11;
  uStack_38 = 0x909b1fd7467171af;
  local_40 = 0x979b10d74b717caf;
  local_30 = 0xc122;
  uStack_78 = 0x9b9b18d77a7059af;
  local_80 = 0x580de141bde78704;
  uStack_68 = 0x9d9b1ad74b7173af;
  uStack_70 = 0x9b9b10d777707aaf;
  if (((DAT_009447e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009447e8), iVar2 != 0)) {
    FUN_00342090(&DAT_00946020,&local_80);
    __cxa_atexit(FUN_00342330,&DAT_00946020,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009447e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00242090 | FUN_00342090 */

void FUN_00342090(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00242330 | FUN_00342330 */

void FUN_00342330(undefined8 *param_1)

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


/* ELF VA 0x0024234c | FUN_0034234c */

void FUN_0034234c(void)

{
  int iVar1;
  
  if (((DAT_00944800 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944800), iVar1 != 0)) {
    DAT_00944cf0 = 1;
    DAT_00944ce8 = 0x2d7fbc5f4b22d164;
    __cxa_atexit(FUN_003423f8,&DAT_00944ce8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944800);
    return;
  }
  return;
}


/* ELF VA 0x002423d0 | FUN_003423d0 */

void FUN_003423d0(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x2d07d33d3f4bb94b;
  }
  return;
}


/* ELF VA 0x002423f8 | FUN_003423f8 */

void FUN_003423f8(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00242404 | FUN_00342404 */

void FUN_00342404(void)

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
  uStack_58 = 0x96c5a0d31ea849d1;
  local_60 = 0x96c5a5d319a842d1;
  uStack_48 = 0x96c5a8d329a945d1;
  uStack_50 = 0xba5c5be495941d1;
  uStack_38 = 0xb149f920b4;
  local_40 = 0xfb94c42325a94fd1;
  uStack_33 = 0xfaa0c5;
  uStack_30 = 0x3b7cc2181;
  uStack_78 = 0xfb35a5d31ba85cd1;
  local_80 = 0x56252533a93fb77a;
  uStack_68 = 0x95c535b349cd21bc;
  uStack_70 = 0xfba5c5bf49c721bb;
  if (((DAT_00944818 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944818), iVar2 != 0)) {
    FUN_003424f8(&DAT_00946200,&local_80);
    __cxa_atexit(FUN_003427b0,&DAT_00946200,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944818);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002424f8 | FUN_003424f8 */

void FUN_003424f8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002427b0 | FUN_003427b0 */

void FUN_003427b0(undefined8 *param_1)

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


/* ELF VA 0x002427cc | FUN_003427cc */

void FUN_003427cc(void)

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
  uStack_68 = 0xd42daf4166ffc89d;
  local_70 = 0x86dc9d405afec99d;
  uStack_58 = 0xbeddab41fb91a7f7;
  uStack_60 = 0xd581ce2a0b91a7cf;
  uStack_48 = 0x2e0b0f1a38;
  local_50 = 0x6c607ae38b0ff89c;
  uStack_3b = 0x91fa97a7f7d58cce;
  uStack_43 = 0xd5b3cf;
  uStack_40 = 0x290b90a7f9;
  uStack_88 = 0xd42daf4159feda9d;
  local_90 = 0x783d2fd09a693136;
  uStack_78 = 0xb1dd3f1e0a97a7cb;
  uStack_80 = 0xd4b7cf2c0baca6c9;
  if (((DAT_00944830 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944830), iVar2 != 0)) {
    FUN_003428c0(&DAT_009463d8,&local_90);
    __cxa_atexit(FUN_00342bb8,&DAT_009463d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944830);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002428c0 | FUN_003428c0 */

void FUN_003428c0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00242bb8 | FUN_00342bb8 */

void FUN_00342bb8(undefined8 *param_1)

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


/* ELF VA 0x00242bd4 | FUN_00342bd4 */

void FUN_00342bd4(void)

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
  uStack_58 = 0x13f56fa26fe8d1c5;
  local_60 = 0x7e0553a36de8ecc4;
  uStack_48 = 0xb995;
  uStack_50 = 0x125732f23c89b9a8;
  uStack_3e = 0x693bbbbaa1078471;
  local_46 = 0x136f33ca3d87;
  uStack_40 = 0x49ad;
  uStack_78 = 0x1356325358e9f4c5;
  local_80 = 0xbee5d343dd7f2f6e;
  uStack_68 = 0x7d0562a2cdb5b894;
  uStack_70 = 0x126b33c83d89b9a1;
  if (((DAT_00944848 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944848), iVar2 != 0)) {
    FUN_00342cc0(&DAT_00945dd8,&local_80);
    __cxa_atexit(FUN_00342f20,&DAT_00945dd8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944848);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00242cc0 | FUN_00342cc0 */

void FUN_00342cc0(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00242f20 | FUN_00342f20 */

void FUN_00342f20(undefined8 *param_1)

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


/* ELF VA 0x00242f38 | FUN_00342f38 */

void FUN_00342f38(void)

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
  uStack_58 = 0xaee96f869163cca7;
  local_60 = 0xa88f51af9551e394;
  uStack_48 = 0x71;
  uStack_50 = 0x5b420dde021e3a9;
  uStack_3f = 0xeffb74c75c039074;
  local_47 = 0x472c753039574;
  uStack_40 = 0x61;
  if (((DAT_00944860 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944860), iVar2 != 0)) {
    FUN_0034301c(&DAT_00945248,&local_60);
    __cxa_atexit(FUN_00343174,&DAT_00945248,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944860);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024301c | FUN_0034301c */

void FUN_0034301c(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00243174 | FUN_00343174 */

void FUN_00343174(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00243188 | FUN_00343188 */

void FUN_00343188(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xef;
    param_1[1] = param_1[1] ^ 0xd5c917e9d317a5ef;
    *param_1 = *param_1 ^ 0xd5c917e9d317a5ef;
    param_1[3] = param_1[3] ^ 0xd5c917e9d317a5ef;
    param_1[2] = param_1[2] ^ 0xd5c917e9d317a5ef;
    param_1[4] = param_1[4] ^ 0xd5c917e9d317a5ef;
  }
  return;
}


/* ELF VA 0x002431d4 | FUN_003431d4 */

void FUN_003431d4(void)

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
  uStack_58 = 0x2501edf80dde3315;
  local_60 = 0x48f1d1f90fde0e14;
  uStack_48 = 0x5b45;
  uStack_50 = 0x24a3b0a85ebf5b78;
  uStack_3e = 0x8beb8d4e235de647;
  local_46 = 0x259bb1905fb1;
  uStack_40 = 0xab7d;
  uStack_78 = 0x25a2b0093adf1615;
  local_80 = 0x88115119bf49cdbe;
  uStack_68 = 0x4bf1e0f8af835a44;
  uStack_70 = 0x249fb1925fbf5b71;
  if (((DAT_00944878 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944878), iVar2 != 0)) {
    FUN_003432c0(&DAT_00945e28,&local_80);
    __cxa_atexit(FUN_00343520,&DAT_00945e28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944878);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002432c0 | FUN_003432c0 */

void FUN_003432c0(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00243520 | FUN_00343520 */

void FUN_00343520(undefined8 *param_1)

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


/* ELF VA 0x00243538 | FUN_00343538 */

void FUN_00343538(void)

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
  uStack_48 = 0xaec35514e59d041f;
  local_50 = 0xa8a56b3de1af2b2c;
  uStack_38 = 0x6dfcc07753bdc5;
  uStack_40 = 0x59e1d4be4aa5b61;
  local_31 = 4;
  uStack_30 = 0xe303c6775cbdd0;
  if (((DAT_00944890 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944890), iVar2 != 0)) {
    FUN_0034361c(&DAT_009451f8,&local_50);
    __cxa_atexit(FUN_00343764,&DAT_009451f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944890);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024361c | FUN_0034361c */

void FUN_0034361c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00243764 | FUN_00343764 */

void FUN_00343764(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00243778 | FUN_00343778 */

void FUN_00343778(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x2d;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x7b;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0xe3;
    param_1[1] = param_1[1] ^ 0xd5e32d7ba7e96d57;
    *param_1 = *param_1 ^ 0xd5e32d7ba7e96d57;
    param_1[3] = param_1[3] ^ 0xd5e32d7ba7e96d57;
    param_1[2] = param_1[2] ^ 0xd5e32d7ba7e96d57;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xa7e96d57;
  }
  return;
}


/* ELF VA 0x002437ec | FUN_003437ec */

void FUN_003437ec(void)

{
  int iVar1;
  
  if (((DAT_009448b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009448b0), iVar1 != 0)) {
    DAT_009448a8 = 0x151dda5d120c0aa;
    __cxa_atexit(FUN_003438c8,&DAT_009448a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009448b0);
    return;
  }
  return;
}


/* ELF VA 0x0024386c | FUN_0034386c */

void FUN_0034386c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcd;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xbf;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x51;
    *param_1 = *param_1 ^ 0xa545b385;
  }
  return;
}


/* ELF VA 0x002438c8 | FUN_003438c8 */

void FUN_003438c8(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002438d8 | FUN_003438d8 */

void FUN_003438d8(void)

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
  uStack_68 = 0x51c977a52738a6f4;
  local_70 = 0xfcd925fd631b93a0;
  uStack_58 = 0xa154c57883da0455;
  uStack_60 = 0x5052c57783df0465;
  uStack_48 = 0x357183e30559;
  local_50 = 0x5064c4ede38d680b;
  uStack_3a = 0x15e3e68d550a3439;
  uStack_42 = 0x38;
  uStack_40 = 0xa71dd38c600b;
  if (((DAT_009448c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009448c8), iVar2 != 0)) {
    FUN_003439c4(&DAT_00945878,&local_70);
    __cxa_atexit(FUN_00343bc4,&DAT_00945878,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009448c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002439c4 | FUN_003439c4 */

void FUN_003439c4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00243bc4 | FUN_00343bc4 */

void FUN_00343bc4(undefined8 *param_1)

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


/* ELF VA 0x00243bdc | FUN_00343bdc */

void FUN_00343bdc(void)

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
  uStack_68 = 0xc187297d7f7c10dc;
  local_70 = 0x6c977b544a5f2588;
  uStack_58 = 0x311a9ba0dba6b370;
  uStack_60 = 0xc0259a94daa7b347;
  uStack_48 = 0x35b5c9d923;
  local_50 = 0x9d76f0c5b5c9e122;
  uStack_3b = 0x152574169a7cc239;
  uStack_43 = 0xc1139b;
  uStack_40 = 0x452b96b248;
  if (((DAT_009448e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009448e0), iVar2 != 0)) {
    FUN_00343cc8(&DAT_00945838,&local_70);
    __cxa_atexit(FUN_00343ec0,&DAT_00945838,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009448e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00243cc8 | FUN_00343cc8 */

void FUN_00343cc8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00243ec0 | FUN_00343ec0 */

void FUN_00343ec0(undefined8 *param_1)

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


/* ELF VA 0x00243ed8 | FUN_00343ed8 */

void FUN_00343ed8(void)

{
  int iVar1;
  
  if (((DAT_009448f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009448f8), iVar1 != 0)) {
    DAT_00944e52 = 1;
    DAT_00944e48 = 0xa4bbe76bfd240e28;
    DAT_00944e50 = 0x7d63;
    __cxa_atexit(FUN_00343fa8,&DAT_00944e48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009448f8);
    return;
  }
  return;
}


/* ELF VA 0x00243f64 | FUN_00343f64 */

void FUN_00343f64(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x7d;
    *param_1 = *param_1 ^ 0x819b850389417d07;
  }
  return;
}


/* ELF VA 0x00243fa8 | FUN_00343fa8 */

void FUN_00343fa8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00243fb8 | FUN_00343fb8 */

void FUN_00343fb8(void)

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
  uStack_58 = 0xa9d19e3b80863b85;
  local_60 = 0x6a4767ad4711e52e;
  uStack_48 = 0xafd19c3bb1871185;
  uStack_50 = 0xa9d1963b8d861885;
  uStack_38 = 0x300cdb5a77c13d;
  local_40 = 0x636452c4216d1685;
  uStack_31 = 0x57fe6527;
  if (((DAT_00944910 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944910), iVar2 != 0)) {
    FUN_003440a8(&DAT_00945540,&local_60);
    __cxa_atexit(FUN_00344250,&DAT_00945540,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944910);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002440a8 | FUN_003440a8 */

void FUN_003440a8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00244250 | FUN_00344250 */

void FUN_00344250(undefined8 *param_1)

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


/* ELF VA 0x00244268 | FUN_00344268 */

void FUN_00344268(void)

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
  uStack_68 = 0xb9325a51560fd4f3;
  local_70 = 0x1481bb41d3990f58;
  uStack_58 = 0xd7610aa0c35398a2;
  uStack_60 = 0xb80f5bca336f9997;
  uStack_48 = 0xef1f3;
  local_50 = 0xd4613ba1630eccf2;
  uStack_3d = 0xdf274c1adba5098c;
  uStack_45 = 0x19107a061;
  uStack_40 = 0xbd3d4a;
  if (((DAT_00944928 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944928), iVar2 != 0)) {
    FUN_00344354(&DAT_00945778,&local_70);
    __cxa_atexit(FUN_0034453c,&DAT_00945778,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944928);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00244354 | FUN_00344354 */

void FUN_00344354(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0024453c | FUN_0034453c */

void FUN_0034453c(undefined8 *param_1)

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


/* ELF VA 0x00244554 | FUN_00344554 */

void FUN_00344554(void)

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
  uStack_58 = 0x2269dc83c099933d;
  local_60 = 0x2169d483cb99a33c;
  uStack_48 = 0x4b0f67dd;
  uStack_50 = 0xafc249e3abf4f1cd;
  uStack_3c = 0x7b6704c8e2ff2f15;
  local_44 = 0xfb9c1463;
  uStack_40 = 0x3d0f6796;
  uStack_78 = 0x2369de83cb99813d;
  local_80 = 0xe2ff2f153d0f6796;
  uStack_68 = 0x1e68ea825b314eaf;
  uStack_70 = 0xebd02173fb98943d;
  if (((DAT_00944940 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944940), iVar2 != 0)) {
    FUN_00344640(&DAT_00945e78,&local_80);
    __cxa_atexit(FUN_003448b0,&DAT_00945e78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944940);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00244640 | FUN_00344640 */

void FUN_00344640(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002448b0 | FUN_003448b0 */

void FUN_003448b0(undefined8 *param_1)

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


/* ELF VA 0x002448c8 | FUN_003448c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003448c8(void)

{
  int iVar1;
  
  if (((DAT_00944958 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944958), iVar1 != 0)) {
    DAT_00946780 = 0xfbf74816353ab8cb;
    DAT_00946778 = 0xf9f75d179bc5263e;
    DAT_00946790 = 0x93931fe7c384616f;
    DAT_00946788 = 0x2a4fe0e70e3b81ca;
    DAT_009467a0._0_2_ = 0xbbcb;
    DAT_00946798 = 0xc3f670179b64d2a0;
    ram0x009467aa = 0x335ccf67717063b;
    DAT_009467a0._2_6_ = 0xfef77a17073b;
    DAT_009467a8._0_2_ = 0xb6cb;
    DAT_009467b2 = 1;
    DAT_00946740 = 0xfff778170b3ba3cb;
    DAT_00946738 = 0x3e618981fdad4560;
    DAT_00946750 = 0xfdf74e169b936c59;
    DAT_00946748 = 0x374e87e73b3ab6cb;
    DAT_00946760 = 0x735ceffd063b92ca;
    DAT_00946758 = 0xfef77f173b3a86ca;
    DAT_00946770 = 0x3e618981fdad4560;
    DAT_00946768 = 0x2702b2f78bad452b;
    __cxa_atexit(FUN_00344968,&DAT_00946738,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944958);
    return;
  }
  return;
}


/* ELF VA 0x00244968 | FUN_00344968 */

void FUN_00344968(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x72) = 0;
  *(undefined8 *)((long)param_1 + 0x6a) = 0;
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


/* ELF VA 0x00244988 | FUN_00344988 */

void FUN_00344988(void)

{
  int iVar1;
  
  if (((DAT_00944970 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944970), iVar1 != 0)) {
    DAT_00943f32 = 1;
    DAT_00943f2c = 0x1631acbc;
    DAT_00943f30 = 0x3ddf;
    __cxa_atexit(FUN_00344a68,&DAT_00943f2c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944970);
    return;
  }
  return;
}


/* ELF VA 0x00244a18 | FUN_00344a18 */

void FUN_00344a18(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xab;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x3d;
    *param_1 = *param_1 ^ 0x7941df93;
  }
  return;
}


/* ELF VA 0x00244a68 | FUN_00344a68 */

void FUN_00344a68(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00244a78 | FUN_00344a78 */

void FUN_00344a78(void)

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
  uStack_58 = 0x358689c991d1257f;
  local_60 = 0x65d5e2a361d6254b;
  uStack_48 = 0x8263002ff7258ee1;
  uStack_50 = 0x587b1c835b24511;
  uStack_38 = 0xe2e39e60ed247a;
  local_40 = 0x65ede39b60fd25bc;
  uStack_31 = 0x63db7c65;
  uStack_78 = 0x348687c90fb36a11;
  local_80 = 0xc811755ff725b3ba;
  uStack_68 = 0x64e6e3a761434511;
  uStack_70 = 0xf87b1c804b34711;
  if (((DAT_00944988 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944988), iVar2 != 0)) {
    FUN_00344b70(&DAT_00946080,&local_80);
    __cxa_atexit(FUN_00344e18,&DAT_00946080,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944988);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00244b70 | FUN_00344b70 */

void FUN_00344b70(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x00244e18 | FUN_00344e18 */

void FUN_00344e18(undefined8 *param_1)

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


/* ELF VA 0x00244e34 | FUN_00344e34 */

void FUN_00344e34(void)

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
  uStack_58 = 0x8d00b9e1d3a1e3a9;
  local_60 = 0xdd53d28b23a6e39d;
  uStack_48 = 0x3de14072c5254837;
  uStack_50 = 0xbd0181e077c283c7;
  uStack_38 = 0x236cd3842394e299;
  local_40 = 0xdc6ad38b2381e36a;
  local_30 = 0x17;
  uStack_78 = 0x8c00b7e14dc3acc7;
  local_80 = 0x70974577b555756c;
  uStack_68 = 0xdc60d38f233383c7;
  uStack_70 = 0xb70181e046c381c7;
  if (((DAT_009449a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009449a0), iVar2 != 0)) {
    FUN_00344f28(&DAT_00945fc0,&local_80);
    __cxa_atexit(FUN_003451c0,&DAT_00945fc0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009449a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00244f28 | FUN_00344f28 */

void FUN_00344f28(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002451c0 | FUN_003451c0 */

void FUN_003451c0(undefined8 *param_1)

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


/* ELF VA 0x002451dc | FUN_003451dc */

void FUN_003451dc(void)

{
  int iVar1;
  
  if (((DAT_009449c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009449c0), iVar1 != 0)) {
    DAT_009449b8 = 0x19150166cc30188;
    __cxa_atexit(FUN_003452bc,&DAT_009449b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009449c0);
    return;
  }
  return;
}


/* ELF VA 0x0024525c | FUN_0034525c */

void FUN_0034525c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x75;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x35;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x91;
    *param_1 = *param_1 ^ 0xdb175a7;
  }
  return;
}


/* ELF VA 0x002452bc | FUN_003452bc */

void FUN_003452bc(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002452cc | FUN_003452cc */

void FUN_003452cc(void)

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
  uStack_48 = 0x4b6f7277b62d568b;
  local_50 = 0x496f7a778b2c718b;
  uStack_38 = 0x6e7177ba2d538b;
  uStack_40 = 0x756eef12db40337b;
  local_31 = 0x77;
  uStack_30 = 0xbf4d76be2d538b;
  if (((DAT_009449d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009449d8), iVar2 != 0)) {
    FUN_003453b0(&DAT_00945220,&local_50);
    __cxa_atexit(FUN_003454f8,&DAT_00945220,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009449d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002453b0 | FUN_003453b0 */

void FUN_003453b0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002454f8 | FUN_003454f8 */

void FUN_003454f8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0024550c | FUN_0034550c */

void FUN_0034550c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xa7;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xcf;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0xbf;
    param_1[1] = param_1[1] ^ 0xf5bfcfa70bfde35b;
    *param_1 = *param_1 ^ 0xf5bfcfa70bfde35b;
    param_1[3] = param_1[3] ^ 0xf5bfcfa70bfde35b;
    param_1[2] = param_1[2] ^ 0xf5bfcfa70bfde35b;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xbfde35b;
  }
  return;
}


/* ELF VA 0x0024557c | FUN_0034557c */

void FUN_0034557c(void)

{
  int iVar1;
  
  if (((DAT_009449f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009449f0), iVar1 != 0)) {
    DAT_00944d00 = 1;
    DAT_00944cf8 = 0x1d4aa5c013e32a7e;
    __cxa_atexit(FUN_00345628,&DAT_00944cf8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009449f0);
    return;
  }
  return;
}


/* ELF VA 0x00245600 | FUN_00345600 */

void FUN_00345600(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x1d2fd1a17f934951;
  }
  return;
}


/* ELF VA 0x00245628 | FUN_00345628 */

void FUN_00345628(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00245634 | FUN_00345634 */

void FUN_00345634(void)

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
  uStack_48 = 0xd2;
  local_50 = 0x6d325bd85ddb00d8;
  uStack_3f = 0xf73e6e0a99429251;
  uStack_47 = 0x6d24189c11d854;
  uStack_40 = 0xd2;
  if (((DAT_00944a08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944a08), iVar2 != 0)) {
    FUN_00345718(&DAT_0094501c,&local_50);
    __cxa_atexit(FUN_003457f0,&DAT_0094501c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944a08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00245718 | FUN_00345718 */

void FUN_00345718(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002457f0 | FUN_003457f0 */

void FUN_003457f0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00245804 | FUN_00345804 */

void FUN_00345804(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xf7;
    param_1[1] = param_1[1] ^ 0x4d572fb931ab63f7;
    *param_1 = *param_1 ^ 0x4d572fb931ab63f7;
    param_1[2] = param_1[2] ^ 0x4d572fb931ab63f7;
  }
  return;
}


/* ELF VA 0x0024584c | FUN_0034584c */

void FUN_0034584c(void)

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
  uStack_48 = 0xa9d96eecc2bff191;
  local_50 = 0xc2295bedcbbf67ca;
  uStack_38 = 0x2964ecc7bfc090;
  uStack_40 = 0x597534bfaee496f0;
  local_31 = 0xc2;
  uStack_30 = 0xf95dedc3bff791;
  uStack_68 = 0xa9d95aedc7bfe591;
  local_70 = 0x4c9d50d4f29013a;
  uStack_58 = 0xa8443585afe796f1;
  uStack_60 = 0xa945351d3b2667f9;
  if (((DAT_00944a20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944a20), iVar2 != 0)) {
    FUN_00345938(&DAT_00945cf0,&local_70);
    __cxa_atexit(FUN_00345b80,&DAT_00945cf0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944a20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00245938 | FUN_00345938 */

void FUN_00345938(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00245b80 | FUN_00345b80 */

void FUN_00345b80(undefined8 *param_1)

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


/* ELF VA 0x00245b98 | FUN_00345b98 */

void FUN_00345b98(void)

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
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x8b24b1e1897fa592;
  local_70 = 0xbc25b5e1817fa492;
  uStack_58 = 0x294bd18bef23f4f8;
  uStack_60 = 0xd94bd1b3ee8fa992;
  uStack_48 = 0x92;
  local_50 = 0xbb25bbe1bc7e9493;
  uStack_3f = 0x43822481e0bb7e9d;
  uStack_47 = 0x8f242189ef8fae;
  uStack_40 = 0x93;
  uStack_88 = 0xbc25bde1817fb893;
  local_90 = 0x74c531010fe96338;
  uStack_78 = 0x2948d184ef19f5f8;
  uStack_80 = 0xd94bd185ef8fa592;
  if (((DAT_00944a38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944a38), iVar2 != 0)) {
    FUN_00345c8c(&DAT_00946318,&local_90);
    __cxa_atexit(FUN_00345f64,&DAT_00946318,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944a38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00245c8c | FUN_00345c8c */

void FUN_00345c8c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x59] = 1;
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
  return;
}


/* ELF VA 0x00245f64 | FUN_00345f64 */

void FUN_00345f64(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x51) = 0;
  *(undefined8 *)((long)param_1 + 0x49) = 0;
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


/* ELF VA 0x00245f80 | FUN_00345f80 */

void FUN_00345f80(void)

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
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x89a1c631ae53a75d;
  local_60 = 0x4c4145d12bc541f6;
  uStack_48 = 0xe1c4a557cb38d733;
  uStack_50 = 0xe1c5a5c1a653b95d;
  uStack_38 = 0xe0c9a566caa38b5c;
  local_40 = 0xb3a0fe30aa532730;
  local_30 = 0x31cda55fcb38d70c;
  if (((DAT_00944a50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944a50), iVar2 != 0)) {
    FUN_0034606c(&DAT_009456b8,&local_60);
    __cxa_atexit(FUN_0034623c,&DAT_009456b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944a50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024606c | FUN_0034606c */

void FUN_0034606c(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x0024623c | FUN_0034623c */

void FUN_0034623c(undefined8 *param_1)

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


/* ELF VA 0x00246254 | FUN_00346254 */

void FUN_00346254(void)

{
  int iVar1;
  
  if (((DAT_00944a68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944a68), iVar1 != 0)) {
    DAT_00944e62 = 1;
    DAT_00944e58 = 0xa0f7b0aedb22176b;
    DAT_00944e60 = 0x6f63;
    __cxa_atexit(FUN_00346328,&DAT_00944e58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944a68);
    return;
  }
  return;
}


/* ELF VA 0x002462e0 | FUN_003462e0 */

void FUN_003462e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x6f;
    *param_1 = *param_1 ^ 0x93b587ebef116f5b;
  }
  return;
}


/* ELF VA 0x00246328 | FUN_00346328 */

void FUN_00346328(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00246338 | FUN_00346338 */

void FUN_00346338(void)

{
  int iVar1;
  
  if (((DAT_00944a80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944a80), iVar1 != 0)) {
    DAT_00944e72 = 1;
    DAT_00944e68 = 0xe473fb2acd967b63;
    DAT_00944e70 = 0x36b;
    __cxa_atexit(FUN_00346408,&DAT_00944e68,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944a80);
    return;
  }
  return;
}


/* ELF VA 0x002463c4 | FUN_003463c4 */

void FUN_003463c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x53;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 3;
    *param_1 = *param_1 ^ 0xd54bbf1bfba70353;
  }
  return;
}


/* ELF VA 0x00246408 | FUN_00346408 */

void FUN_00346408(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00246418 | FUN_00346418 */

void FUN_00346418(void)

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
  uStack_68 = 0x41fd5bec39dd8e9d;
  local_70 = 0x2c9dab15a0dd879d;
  uStack_58 = 0x41ff5be339dd17fd;
  uStack_60 = 0x41f05be43949ebf4;
  uStack_48 = 0x6d3f81512d1bf8;
  local_50 = 0x41cf5ae93949ebf3;
  uStack_39 = 0x4dcf18c9964922e6;
  uStack_41 = 0x41;
  uStack_40 = 0x39ee1fc94aebf5;
  uStack_88 = 0x299d0380592da79d;
  local_90 = 0xec7dbb61d9bb7d36;
  uStack_78 = 0x299d3181592db99c;
  uStack_80 = 0xb1cc5a71592d869d;
  if (((DAT_00944a98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944a98), iVar2 != 0)) {
    FUN_0034650c(&DAT_00946438,&local_90);
    __cxa_atexit(FUN_00346814,&DAT_00946438,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944a98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024650c | FUN_0034650c */

void FUN_0034650c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00246814 | FUN_00346814 */

void FUN_00346814(undefined8 *param_1)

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


/* ELF VA 0x00246830 | FUN_00346830 */

void FUN_00346830(void)

{
  int iVar1;
  
  if (((DAT_00944ab0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944ab0), iVar1 != 0)) {
    DAT_00944e82 = 1;
    DAT_00944e78 = 0x3dc10670181a4399;
    DAT_00944e80 = 0x3b99;
    __cxa_atexit(FUN_00346904,&DAT_00944e78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944ab0);
    return;
  }
  return;
}


/* ELF VA 0x002468bc | FUN_003468bc */

void FUN_003468bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x3b;
    *param_1 = *param_1 ^ 0x5f937352d2b3ba9;
  }
  return;
}


/* ELF VA 0x00246904 | FUN_00346904 */

void FUN_00346904(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00246914 | FUN_00346914 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00346914(void)

{
  int iVar1;
  
  if (((DAT_00944ac8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944ac8), iVar1 != 0)) {
    DAT_009466a0 = 0x9d8f1e7f93216a48;
    DAT_00946698 = 0x978f1b7f93216a48;
    DAT_009466b0._0_2_ = 0x6f16;
    DAT_009466a8 = 0x672237e0695f3b5;
    ram0x009466ba = 0x4f1606721e7f0d95;
    DAT_009466b0._2_6_ = 0x908f167f3394;
    DAT_009466b8._0_2_ = 0xf7b5;
    DAT_009466c2 = 1;
    DAT_00946660 = 0x968f1f7f0d95d2b5;
    DAT_00946658 = 0x5e19e5e9f503091e;
    DAT_00946670 = 0x9b8f831763ff9fe2;
    DAT_00946668 = 0xf2ef732d6265cfb4;
    DAT_00946680 = 0xf3e2738f0e95fab5;
    DAT_00946678 = 0x9e8f167f0f95f8b5;
    DAT_00946690 = 0x9c8f1b7f31943255;
    DAT_00946688 = 0x1319e59f833e6fd5;
    __cxa_atexit(FUN_003469ac,&DAT_00946658,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944ac8);
    return;
  }
  return;
}


/* ELF VA 0x002469ac | FUN_003469ac */

void FUN_003469ac(undefined8 *param_1)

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


/* ELF VA 0x002469c8 | FUN_003469c8 */

void FUN_003469c8(void)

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
  uStack_68 = 0xa4ea373977efe2d6;
  local_70 = 0xd93093e0cb1d50a2;
  uStack_58 = 0x29ed370976dde331;
  uStack_60 = 0x297553511fbd68ad;
  uStack_48 = 0x798452511bbd8d5d;
  local_50 = 0x4485bca1fae6e230;
  uStack_38 = 0xa4e8373f77d5e33e;
  uStack_40 = 0x29e03701763613d0;
  local_30 = 0x8d;
  uStack_88 = 0x4785585126bcab5d;
  local_90 = 0x8413a1c7e12b75f6;
  uStack_78 = 0xd96f525125bc8a5d;
  uStack_80 = 0x7a8450512bbc885d;
  if (((DAT_00944ae0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944ae0), iVar2 != 0)) {
    FUN_00346ac0(&DAT_00946580,&local_90);
    __cxa_atexit(FUN_00346dd8,&DAT_00946580,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944ae0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00246ac0 | FUN_00346ac0 */

void FUN_00346ac0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00246dd8 | FUN_00346dd8 */

void FUN_00346dd8(undefined8 *param_1)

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


/* ELF VA 0x00246df4 | FUN_00346df4 */

void FUN_00346df4(void)

{
  int iVar1;
  
  if (((DAT_00944b00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944b00), iVar1 != 0)) {
    DAT_00944af8 = 0x11561575c973d08;
    __cxa_atexit(FUN_00346ed0,&DAT_00944af8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944b00);
    return;
  }
  return;
}


/* ELF VA 0x00246e74 | FUN_00346e74 */

void FUN_00346e74(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x25;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xf;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x15;
    *param_1 = *param_1 ^ 0x29e35b27;
  }
  return;
}


/* ELF VA 0x00246ed0 | FUN_00346ed0 */

void FUN_00346ed0(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00246ee0 | FUN_00346ee0 */

void FUN_00346ee0(void)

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
  uStack_58 = 0x883108796cc89d8d;
  local_60 = 0x88310d796bc8968d;
  uStack_48 = 0x883100795bc9918d;
  uStack_50 = 0x15516d143b39958d;
  uStack_38 = 0x1b3b99f4e8;
  local_40 = 0xe5606c8957c99b8d;
  uStack_33 = 0xe4546d;
  uStack_30 = 0xa9c5acf5dd;
  uStack_78 = 0xe5c10d7969c8888d;
  local_80 = 0x48d18d99db5f6326;
  uStack_68 = 0x8b319d193badf5e0;
  uStack_70 = 0xe5516d153ba7f5e7;
  if (((DAT_00944b18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944b18), iVar2 != 0)) {
    FUN_00346fd4(&DAT_00946260,&local_80);
    __cxa_atexit(FUN_0034728c,&DAT_00946260,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944b18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00246fd4 | FUN_00346fd4 */

void FUN_00346fd4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0024728c | FUN_0034728c */

void FUN_0034728c(undefined8 *param_1)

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


/* ELF VA 0x002472a8 | FUN_003472a8 */

void FUN_003472a8(void)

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
  uStack_68 = 0x5d9ce866fc2e8af7;
  local_70 = 0xa20b2ff131b95d5c;
  uStack_58 = 0xef3b905a741cb98;
  uStack_60 = 0xf6dd067fc2e9bf6;
  uStack_48 = 0x598731b92b17;
  local_50 = 0xa46d5335a641cba7;
  uStack_3a = 0x690aa74acba00ec3;
  uStack_42 = 0xf30;
  uStack_40 = 0xb80ca745cb95;
  if (((DAT_00944b30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944b30), iVar2 != 0)) {
    FUN_00347394(&DAT_009458b8,&local_70);
    __cxa_atexit(FUN_00347594,&DAT_009458b8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944b30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00247394 | FUN_00347394 */

void FUN_00347394(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00247594 | FUN_00347594 */

void FUN_00347594(undefined8 *param_1)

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


/* ELF VA 0x002475ac | FUN_003475ac */

void FUN_003475ac(void)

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
  uStack_68 = 0x212284bca65448dd;
  local_70 = 0xdeb5432b6bc39f76;
  uStack_58 = 0x724dd5dffd3b09b2;
  uStack_60 = 0x73d3bcbda65459dc;
  uStack_48 = 0x738e355d1db59f4b;
  local_50 = 0xd8d33feffc3b098d;
  uStack_38 = 0xa34ed5d8fd020883;
  uStack_40 = 0x7248d5d7fd0e08bf;
  if (((DAT_00944b48 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944b48), iVar2 != 0)) {
    FUN_00347690(&DAT_00945980,&local_70);
    __cxa_atexit(FUN_003478a0,&DAT_00945980,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944b48);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00247690 | FUN_00347690 */

void FUN_00347690(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002478a0 | FUN_003478a0 */

void FUN_003478a0(undefined8 *param_1)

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


/* ELF VA 0x002478b4 | FUN_003478b4 */

void FUN_003478b4(void)

{
  int iVar1;
  
  if (((DAT_00944b60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944b60), iVar1 != 0)) {
    DAT_00944ec8 = 0xbcf6165abe4aa3c2;
    DAT_00944ed0 = 0x123b281;
    __cxa_atexit(FUN_00347994,&DAT_00944ec8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944b60);
    return;
  }
  return;
}


/* ELF VA 0x0024793c | FUN_0034793c */

void FUN_0034793c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xed;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd7;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x23;
    *param_1 = *param_1 ^ 0xdd95653fd323d7ed;
  }
  return;
}


/* ELF VA 0x00247994 | FUN_00347994 */

void FUN_00347994(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002479a4 | FUN_003479a4 */

void FUN_003479a4(void)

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
  uStack_58 = 0x848184bfaa32ebc1;
  local_60 = 0x848181bfad32e0c1;
  uStack_48 = 0x84818cbf9d33e7c1;
  uStack_50 = 0x19e1e1d2fdc3e3c1;
  uStack_38 = 0xddfd6382a4;
  local_40 = 0xe9d0e04f9133edc1;
  uStack_33 = 0xe8e4e1;
  uStack_30 = 0x6f03568391;
  uStack_78 = 0xe97181bfaf32fec1;
  local_80 = 0x4461015f1da5156a;
  uStack_68 = 0x878111dffd5783ac;
  uStack_70 = 0xe9e1e1d3fd5d83ab;
  if (((DAT_00944b78 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944b78), iVar2 != 0)) {
    FUN_00347a98(&DAT_009462c0,&local_80);
    __cxa_atexit(FUN_00347d50,&DAT_009462c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944b78);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00247a98 | FUN_00347a98 */

void FUN_00347a98(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00247d50 | FUN_00347d50 */

void FUN_00347d50(undefined8 *param_1)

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


/* ELF VA 0x00247d6c | FUN_00347d6c */

void FUN_00347d6c(void)

{
  int iVar1;
  
  if (((DAT_00944b90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944b90), iVar1 != 0)) {
    DAT_00944f2e = 1;
    DAT_00944f20 = 0xfade18380886f596;
    DAT_00944f28 = 0x40cfe4d5;
    DAT_00944f2c = 0x6b3b;
    __cxa_atexit(FUN_00347e60,&DAT_00944f20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944b90);
    return;
  }
  return;
}


/* ELF VA 0x00247dfc | FUN_00347dfc */

void FUN_00347dfc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x5d;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x6b;
    *param_1 = *param_1 ^ 0x9bbd6b5d65ef81b9;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x65ef81b9;
  }
  return;
}


/* ELF VA 0x00247e60 | FUN_00347e60 */

void FUN_00347e60(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00247e70 | FUN_00347e70 */

void FUN_00347e70(void)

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
  uStack_48 = 0x5a6d23201bf6fccb;
  local_50 = 0x516d1a21b7ab9699;
  uStack_38 = 0x636c162122f7fbcb;
  uStack_40 = 0xcf057bd1a609773b;
  local_30 = 0xef8d9ad122f7cfca;
  uStack_68 = 0x5b6d8b94fb462448;
  local_70 = 0x928a9fc2a1610160;
  uStack_58 = 0x3e367a404707facb;
  uStack_60 = 0x5a6d1d212cf7f9cb;
  if (((DAT_00944ba8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944ba8), iVar2 != 0)) {
    FUN_00347f5c(&DAT_00945d38,&local_70);
    __cxa_atexit(FUN_003481ac,&DAT_00945d38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944ba8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00247f5c | FUN_00347f5c */

void FUN_00347f5c(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x002481ac | FUN_003481ac */

void FUN_003481ac(undefined8 *param_1)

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


/* ELF VA 0x002481c4 | FUN_003481c4 */

void FUN_003481c4(void)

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
  uStack_58 = 0x50eddcf383962b57;
  local_60 = 0x57ede8f28096b53f;
  uStack_48 = 0xd2c74434;
  uStack_50 = 0x3d85b903b6972d57;
  uStack_3c = 0x321a7a9c8405913;
  local_44 = 0x961d53a8;
  uStack_40 = 0x4501a5b7;
  uStack_78 = 0x3cbeb80388960757;
  local_80 = 0x907b2f654501d3fc;
  uStack_68 = 0x3d86b99bd3f54539;
  uStack_70 = 0x3d80b993d3c54406;
  if (((DAT_00944bc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944bc0), iVar2 != 0)) {
    FUN_003482b0(&DAT_00945ed0,&local_80);
    __cxa_atexit(FUN_00348520,&DAT_00945ed0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944bc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002482b0 | FUN_003482b0 */

void FUN_003482b0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00248520 | FUN_00348520 */

void FUN_00348520(undefined8 *param_1)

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


/* ELF VA 0x00248538 | FUN_00348538 */

void FUN_00348538(void)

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
  uStack_58 = 0x637df8a1de907197;
  local_60 = 0xa0eb01371907af3c;
  uStack_48 = 0xfd97f2a1dd905097;
  uStack_50 = 0x5e7cf0a1d3905297;
  uStack_38 = 0xcc240204618c2b;
  local_40 = 0xbcce341432289d68;
  uStack_31 = 0x41b422b1;
  if (((DAT_00944bd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944bd8), iVar2 != 0)) {
    FUN_00348628(&DAT_00945580,&local_60);
    __cxa_atexit(FUN_003487d0,&DAT_00945580,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944bd8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00248628 | FUN_00348628 */

void FUN_00348628(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002487d0 | FUN_003487d0 */

void FUN_003487d0(undefined8 *param_1)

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


/* ELF VA 0x002487e8 | FUN_003487e8 */

void FUN_003487e8(void)

{
  int iVar1;
  
  if (((DAT_00944bf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944bf0), iVar1 != 0)) {
    DAT_00944e92 = 1;
    DAT_00944e88 = 0x12126966326147c8;
    DAT_00944e90 = 0x2197;
    __cxa_atexit(FUN_003488b8,&DAT_00944e88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944bf0);
    return;
  }
  return;
}


/* ELF VA 0x00248874 | FUN_00348874 */

void FUN_00348874(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x21;
    *param_1 = *param_1 ^ 0x7f670303571321e7;
  }
  return;
}


/* ELF VA 0x002488b8 | FUN_003488b8 */

void FUN_003488b8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002488c8 | FUN_003488c8 */

void FUN_003488c8(void)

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
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xe5939452c80d74a3;
  local_70 = 0x220553c53b9ba308;
  uStack_58 = 0x8f63ac53f60c58a3;
  uStack_60 = 0xd892a053c00d5ba3;
  local_30 = 0x7d6035c6;
  uStack_48 = 0x6f736ea3476735cd;
  local_50 = 0x8ff5c508ac5d34cc;
  uStack_38 = 0x8fc4c40dac6635c9;
  uStack_40 = 0x8ff1c5fe4deda335;
  if (((DAT_00944c08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944c08), iVar2 != 0)) {
    FUN_003489bc(&DAT_00945a70,&local_70);
    __cxa_atexit(FUN_00348bec,&DAT_00945a70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944c08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002489bc | FUN_003489bc */

void FUN_003489bc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x44] = 1;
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
  return;
}


/* ELF VA 0x00248bec | FUN_00348bec */

void FUN_00348bec(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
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


/* ELF VA 0x00248c04 | FUN_00348c04 */

void FUN_00348c04(void)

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
  uStack_48 = 0x63c5be7deb6345ad;
  local_50 = 0xf53515d6005944ac;
  uStack_38 = 0x14e601634598;
  uStack_40 = 0xf4311520e1e9a523;
  local_32 = 0xf40d;
  uStack_30 = 0xc5e0016c4594;
  uStack_68 = 0x9f53448c640904c3;
  local_70 = 0x58c5831b979fd368;
  uStack_58 = 0xf5a37c8d5a0828c3;
  uStack_60 = 0xa252708d6c092bc3;
  if (((DAT_00944c20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944c20), iVar2 != 0)) {
    FUN_00348cf0(&DAT_00945c00,&local_70);
    __cxa_atexit(FUN_00348f30,&DAT_00945c00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944c20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00248cf0 | FUN_00348cf0 */

void FUN_00348cf0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00248f30 | FUN_00348f30 */

void FUN_00348f30(undefined8 *param_1)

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


/* ELF VA 0x00248f48 | FUN_00348f48 */

void FUN_00348f48(void)

{
  int iVar1;
  
  if (((DAT_00944c38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944c38), iVar1 != 0)) {
    DAT_00944ea2 = 1;
    DAT_00944e98 = 0x282699cef5daaa0e;
    DAT_00944ea0 = 0xcb4d;
    __cxa_atexit(FUN_0034901c,&DAT_00944e98,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944c38);
    return;
  }
  return;
}


/* ELF VA 0x00248fd4 | FUN_00348fd4 */

void FUN_00348fd4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x21;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xcb;
    *param_1 = *param_1 ^ 0x4943f1a181afcb21;
  }
  return;
}


/* ELF VA 0x0024901c | FUN_0034901c */

void FUN_0034901c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0024902c | FUN_0034902c */

void FUN_0034902c(void)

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
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xab911fca130d2141;
  local_60 = 0x6807db5de79bf7ea;
  uStack_48 = 0x2ff14da1715a6024;
  uStack_50 = 0xc5c34ca4716d61bc;
  uStack_38 = 0xc4fa4da1716f61ec;
  local_40 = 0x2571db5d91edcab1;
  local_30 = 0x15fc4dae715a601f;
  if (((DAT_00944c50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944c50), iVar2 != 0)) {
    FUN_00349118(&DAT_009456f8,&local_60);
    __cxa_atexit(FUN_003492e8,&DAT_009456f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944c50);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00249118 | FUN_00349118 */

void FUN_00349118(undefined1 *param_1,undefined1 *param_2)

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
  return;
}


/* ELF VA 0x002492e8 | FUN_003492e8 */

void FUN_003492e8(undefined8 *param_1)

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


/* ELF VA 0x00249300 | FUN_00349300 */

void FUN_00349300(void)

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
  uStack_68 = 0xd5bbb73ecf7f7757;
  local_70 = 0x162d73a93be9a1fc;
  uStack_58 = 0x51dbe555ad283632;
  uStack_60 = 0xbbe9e450ad1f37aa;
  uStack_48 = 0x37fa;
  local_50 = 0x5b5b05df3be99ca7;
  uStack_3e = 0xe73abbdee568ac21;
  uStack_46 = 0xbbd1e564ac1d;
  uStack_40 = 0x363c;
  if (((DAT_00944c68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944c68), iVar2 != 0)) {
    FUN_003493ec(&DAT_00945738,&local_70);
    __cxa_atexit(FUN_003495cc,&DAT_00945738,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944c68);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x002493ec | FUN_003493ec */

void FUN_003493ec(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002495cc | FUN_003495cc */

void FUN_003495cc(undefined8 *param_1)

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


/* ELF VA 0x002495e4 | FUN_003495e4 */

void FUN_003495e4(void)

{
  int iVar1;
  
  if (((DAT_00944c80 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00944c80), iVar1 != 0)) {
    DAT_00944d60 = 0x1a7;
    DAT_00944d58 = 0x2f3ad0106f7e1288;
    __cxa_atexit(FUN_003496a0,&DAT_00944d58,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944c80);
    return;
  }
  return;
}


/* ELF VA 0x00249668 | FUN_00349668 */

void FUN_00349668(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa7;
    *param_1 = *param_1 ^ 0x4355bb7f031179a7;
  }
  return;
}


/* ELF VA 0x002496a0 | FUN_003496a0 */

void FUN_003496a0(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x002496b0 | FUN_003496b0 */

void FUN_003496b0(void)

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
  uStack_68 = 0xbdbfdeb68d1f3c91;
  local_70 = 0x7a291b217989ed3a;
  uStack_58 = 0xd7df8dd3ef7f7bfe;
  uStack_60 = 0xd7d18dd8efef1391;
  uStack_48 = 0x99bf20500bfc9d07;
  local_50 = 0x41147de8ee777bfc;
  uStack_38 = 0x741e0b78a1f2c90;
  uStack_40 = 0x89bee6b7851f2990;
  if (((DAT_00944c98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944c98), iVar2 != 0)) {
    FUN_00349794(&DAT_009459d0,&local_70);
    __cxa_atexit(FUN_003499a4,&DAT_009459d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944c98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00249794 | FUN_00349794 */

void FUN_00349794(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x002499a4 | FUN_003499a4 */

void FUN_003499a4(undefined8 *param_1)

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


/* ELF VA 0x002499b8 | FUN_003499b8 */

void FUN_003499b8(void)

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
  uStack_68 = 0x1fdd5e9c09fbba3d;
  local_70 = 0xd84b9b0bfd6d6b96;
  uStack_58 = 0x75bd0df96b9bfd52;
  uStack_60 = 0x75b30df26b0b953d;
  uStack_48 = 0xa07d8b686edb;
  local_50 = 0x9376fdc26a93fd50;
  uStack_3a = 0xdd6306fb983d22dc;
  uStack_42 = 0x37dd;
  uStack_40 = 0x539c00fb973d;
  if (((DAT_00944cb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944cb0), iVar2 != 0)) {
    FUN_00349aa4(&DAT_009458f8,&local_70);
    __cxa_atexit(FUN_00349ca4,&DAT_009458f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00944cb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00249aa4 | FUN_00349aa4 */

void FUN_00349aa4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00249ca4 | FUN_00349ca4 */

void FUN_00349ca4(undefined8 *param_1)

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


/* ELF VA 0x00249cbc | FUN_00349cbc */

void FUN_00349cbc(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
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


/* ELF VA 0x00249d14 | FUN_00349d14 */

long * FUN_00349d14(long *param_1,int *param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  float fVar12;
  long lVar13;
  
  uVar8 = param_1[1];
  iVar1 = *param_2;
  uVar9 = (ulong)iVar1;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar5 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar5 < 2) {
      unaff_x24 = uVar8 - 1 & uVar9;
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar6 = 0;
        if (uVar8 != 0) {
          uVar6 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar6 * uVar8;
      }
    }
    plVar4 = *(long **)(*param_1 + unaff_x24 * 8);
    if ((plVar4 != (long *)0x0) && (plVar4 = (long *)*plVar4, plVar4 != (long *)0x0)) {
      if (uVar5 < 2) {
        do {
          if (plVar4[1] == uVar9) {
            if ((int)plVar4[2] == iVar1) {
              return plVar4;
            }
          }
          else if ((plVar4[1] & uVar8 - 1) != unaff_x24) break;
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
      else {
        do {
          uVar5 = plVar4[1];
          if (uVar5 == uVar9) {
            if ((int)plVar4[2] == iVar1) {
              return plVar4;
            }
          }
          else {
            if (uVar8 <= uVar5) {
              uVar6 = 0;
              if (uVar8 != 0) {
                uVar6 = uVar5 / uVar8;
              }
              uVar5 = uVar5 - uVar6 * uVar8;
            }
            if (uVar5 != unaff_x24) break;
          }
          plVar4 = (long *)*plVar4;
        } while (plVar4 != (long *)0x0);
      }
    }
  }
  plVar4 = (long *)FUN_0086ab34(0x20);
  lVar2 = param_1[3];
  lVar13 = param_3[1];
  lVar7 = *param_3;
  fVar12 = *(float *)(param_1 + 4);
  *plVar4 = 0;
  plVar4[1] = uVar9;
  plVar4[3] = lVar13;
  plVar4[2] = lVar7;
  if ((uVar8 == 0) || (fVar12 * (float)uVar8 < (float)(lVar2 + 1))) {
    if (uVar8 < 3) {
      uVar5 = 1;
    }
    else {
      uVar5 = (ulong)((uVar8 & uVar8 - 1) != 0);
    }
    uVar5 = uVar5 | uVar8 << 1;
    uVar6 = (ulong)((float)(lVar2 + 1) / fVar12);
    if (uVar5 <= uVar6) {
      uVar5 = uVar6;
    }
    if (uVar5 - 1 == 0) {
      uVar5 = 2;
    }
    else if ((uVar5 & uVar5 - 1) != 0) {
      uVar5 = FUN_00824cb0(uVar5);
      uVar8 = param_1[1];
    }
    if (uVar8 < uVar5) {
LAB_00349ecc:
      FUN_0034a02c(param_1,uVar5);
    }
    else if (uVar5 < uVar8) {
      uVar6 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar8 < 3) ||
         (uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar8 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar8 >> 8)),
                                                                  POPCOUNT((char)uVar8)))))))),
         uVar10 = NEON_uaddlv(uVar11,1),
         1 < (CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff))) {
        uVar6 = FUN_00824cb0();
      }
      else if (1 < uVar6) {
        uVar6 = 1L << (-LZCOUNT(uVar6 - 1) & 0x3fU);
      }
      if (uVar5 <= uVar6) {
        uVar5 = uVar6;
      }
      if (uVar5 < uVar8) goto LAB_00349ecc;
    }
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar2 = *param_1;
      plVar3 = *(long **)(lVar2 + unaff_x24 * 8);
      goto joined_r0x00349fb0;
    }
    if (uVar9 < uVar8) {
      lVar2 = *param_1;
      plVar3 = *(long **)(lVar2 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x00349fb0;
    }
    uVar5 = 0;
    if (uVar8 != 0) {
      uVar5 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar5 * uVar8;
    lVar2 = *param_1;
    plVar3 = *(long **)(lVar2 + unaff_x24 * 8);
    if (plVar3 != (long *)0x0) goto LAB_00349e5c;
LAB_00349f68:
    plVar3 = param_1 + 2;
    lVar7 = *plVar3;
    *plVar3 = (long)plVar4;
    *plVar4 = lVar7;
    *(long **)(lVar2 + unaff_x24 * 8) = plVar3;
    if (*plVar4 == 0) goto LAB_00349fec;
    uVar9 = *(ulong *)(*plVar4 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar5 * uVar8;
    }
    plVar3 = (long *)(*param_1 + uVar9 * 8);
  }
  else {
    lVar2 = *param_1;
    plVar3 = *(long **)(lVar2 + unaff_x24 * 8);
joined_r0x00349fb0:
    if (plVar3 == (long *)0x0) goto LAB_00349f68;
LAB_00349e5c:
    *plVar4 = *plVar3;
  }
  *plVar3 = (long)plVar4;
LAB_00349fec:
  param_1[3] = param_1[3] + 1;
  return plVar4;
}


/* ELF VA 0x0024a02c | FUN_0034a02c */

void FUN_0034a02c(long *param_1,ulong param_2)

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
LAB_0034a1bc:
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
          goto LAB_0034a1bc;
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


/* ELF VA 0x0024a210 | _INIT_7 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_7(void)

{
  long lVar1;
  int iVar2;
  undefined4 local_178 [2];
  undefined8 local_170;
  undefined4 local_168 [2];
  undefined *local_160;
  undefined4 local_158 [2];
  undefined *local_150;
  undefined4 local_148 [2];
  undefined *local_140;
  undefined4 local_138 [2];
  undefined *local_130;
  undefined4 local_128 [2];
  undefined *local_120;
  undefined4 local_118 [2];
  undefined *local_110;
  undefined4 local_108 [2];
  undefined8 local_100;
  undefined4 local_f8 [2];
  undefined *local_f0;
  undefined4 local_e8 [2];
  undefined *local_e0;
  undefined4 local_d8 [2];
  undefined8 local_d0;
  undefined4 local_c8 [2];
  undefined *local_c0;
  undefined4 local_b8 [2];
  undefined *local_b0;
  undefined4 local_a8 [2];
  undefined *local_a0;
  undefined4 local_98 [2];
  undefined *local_90;
  undefined4 local_88 [2];
  undefined *local_80;
  undefined4 local_78 [2];
  undefined *local_70;
  undefined4 local_68 [2];
  undefined8 local_60;
  undefined4 local_58 [2];
  undefined *local_50;
  undefined4 local_48 [2];
  undefined *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_00943f40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943f40), iVar2 != 0)) {
    FUN_0033677c();
    DAT_00943f38 = FUN_003367f0(&DAT_00944f30);
    FUN_00850a04(&DAT_00943f40);
  }
  local_178[0] = 0x31a;
  local_170 = DAT_00943f38;
  if (((DAT_00943f58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943f58), iVar2 != 0)) {
    FUN_0033686c();
    FUN_00336a0c(&DAT_00944f84);
    DAT_00943f50 = &DAT_00944f84;
    FUN_00850a04(&DAT_00943f58);
  }
  local_168[0] = 0x31b;
  local_160 = DAT_00943f50;
  if (((DAT_00943f70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943f70), iVar2 != 0)) {
    FUN_00336a5c();
    FUN_00336c34(&DAT_00945036);
    DAT_00943f68 = &DAT_00945036;
    FUN_00850a04(&DAT_00943f70);
  }
  local_158[0] = 0x31c;
  local_150 = DAT_00943f68;
  if (((DAT_00943f88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943f88), iVar2 != 0)) {
    FUN_00336c8c();
    FUN_00336e38(&DAT_00944fc0);
    DAT_00943f80 = &DAT_00944fc0;
    FUN_00850a04(&DAT_00943f88);
  }
  local_148[0] = 0x31d;
  local_140 = DAT_00943f80;
  if (((DAT_00943fa0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943fa0), iVar2 != 0)) {
    FUN_00336e8c();
    FUN_00337074(&DAT_0094506c);
    DAT_00943f98 = &DAT_0094506c;
    FUN_00850a04(&DAT_00943fa0);
  }
  local_138[0] = 0x31e;
  local_130 = DAT_00943f98;
  if (((DAT_00943fb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943fb8), iVar2 != 0)) {
    FUN_003370cc();
    FUN_00337304(&DAT_00945109);
    DAT_00943fb0 = &DAT_00945109;
    FUN_00850a04(&DAT_00943fb8);
  }
  local_128[0] = 799;
  local_120 = DAT_00943fb0;
  if (((DAT_00943fd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943fd0), iVar2 != 0)) {
    FUN_00337368();
    FUN_00337524(&DAT_00944fec);
    DAT_00943fc8 = &DAT_00944fec;
    FUN_00850a04(&DAT_00943fd0);
  }
  local_118[0] = 800;
  local_110 = DAT_00943fc8;
  if (((DAT_00943fe8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00943fe8), iVar2 != 0)) {
    FUN_00337598();
    DAT_00943fe0 = FUN_0033767c(&DAT_00944f60);
    FUN_00850a04(&DAT_00943fe8);
  }
  local_108[0] = 0x321;
  local_100 = DAT_00943fe0;
  if (((DAT_00944000 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944000), iVar2 != 0)) {
    FUN_0033775c();
    FUN_00337994(&DAT_00945130);
    DAT_00943ff8 = &DAT_00945130;
    FUN_00850a04(&DAT_00944000);
  }
  local_f8[0] = 0x322;
  local_f0 = DAT_00943ff8;
  if (((DAT_00944018 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944018), iVar2 != 0)) {
    FUN_003379fc();
    FUN_00337bf4(&DAT_009450a6);
    DAT_00944010 = &DAT_009450a6;
    FUN_00850a04(&DAT_00944018);
  }
  local_e8[0] = 0x323;
  local_e0 = DAT_00944010;
  if (((DAT_00944030 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944030), iVar2 != 0)) {
    FUN_00337c6c();
    DAT_00944028 = FUN_00337ce0(&DAT_00944f40);
    FUN_00850a04(&DAT_00944030);
  }
  local_d8[0] = 0x26f6;
  local_d0 = DAT_00944028;
  if (((DAT_00944048 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944048), iVar2 != 0)) {
    FUN_00337d64();
    FUN_00337f04(&DAT_00944f98);
    DAT_00944040 = &DAT_00944f98;
    FUN_00850a04(&DAT_00944048);
  }
  local_c8[0] = 0x270d;
  local_c0 = DAT_00944040;
  if (((DAT_00944060 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944060), iVar2 != 0)) {
    FUN_00337f54();
    FUN_0033812c(&DAT_00945051);
    DAT_00944058 = &DAT_00945051;
    FUN_00850a04(&DAT_00944060);
  }
  local_b8[0] = 0x149a;
  local_b0 = DAT_00944058;
  if (((DAT_00944078 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944078), iVar2 != 0)) {
    FUN_00338184();
    FUN_00338330(&DAT_00944fd6);
    DAT_00944070 = &DAT_00944fd6;
    FUN_00850a04(&DAT_00944078);
  }
  local_a8[0] = 0x1496;
  local_a0 = DAT_00944070;
  if (((DAT_00944090 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944090), iVar2 != 0)) {
    FUN_00338380();
    FUN_00338568(&DAT_00945089);
    DAT_00944088 = &DAT_00945089;
    FUN_00850a04(&DAT_00944090);
  }
  local_98[0] = 0x1498;
  local_90 = DAT_00944088;
  if (((DAT_009440a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009440a8), iVar2 != 0)) {
    FUN_003385c0();
    FUN_003387f8(&DAT_00945157);
    DAT_009440a0 = &DAT_00945157;
    FUN_00850a04(&DAT_009440a8);
  }
  local_88[0] = 0x14ac;
  local_80 = DAT_009440a0;
  if (((DAT_009440c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009440c0), iVar2 != 0)) {
    FUN_00338860();
    FUN_00338a1c(&DAT_00945004);
    DAT_009440b8 = &DAT_00945004;
    FUN_00850a04(&DAT_009440c0);
  }
  local_78[0] = 0x149e;
  local_70 = DAT_009440b8;
  if (((DAT_009440d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009440d8), iVar2 != 0)) {
    FUN_00338a90();
    DAT_009440d0 = FUN_00338b74(&DAT_00944f72);
    FUN_00850a04(&DAT_009440d8);
  }
  local_68[0] = 0x14a8;
  local_60 = DAT_009440d0;
  if (((DAT_009440f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009440f0), iVar2 != 0)) {
    FUN_00338c50();
    FUN_00338e88(&DAT_0094517e);
    DAT_009440e8 = &DAT_0094517e;
    FUN_00850a04(&DAT_009440f0);
  }
  local_58[0] = 0x1497;
  local_50 = DAT_009440e8;
  if (((DAT_00944108 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00944108), iVar2 != 0)) {
    FUN_00338eec();
    FUN_003390e4(&DAT_009450c5);
    DAT_00944100 = &DAT_009450c5;
    FUN_00850a04(&DAT_00944108);
  }
  local_48[0] = 0x26fc;
  local_40 = DAT_00944100;
  _DAT_009451b0 = 0;
  _DAT_009451a8 = 0;
  uRam00000000009451c0 = 0;
  _DAT_009451b8 = 0;
  DAT_009451c8 = 0x3f800000;
  FUN_00349d14(&DAT_009451a8,local_178,local_178);
  FUN_00349d14(&DAT_009451a8,local_168,local_168);
  FUN_00349d14(&DAT_009451a8,local_158,local_158);
  FUN_00349d14(&DAT_009451a8,local_148,local_148);
  FUN_00349d14(&DAT_009451a8,local_138,local_138);
  FUN_00349d14(&DAT_009451a8,local_128,local_128);
  FUN_00349d14(&DAT_009451a8,local_118,local_118);
  FUN_00349d14(&DAT_009451a8,local_108,local_108);
  FUN_00349d14(&DAT_009451a8,local_f8,local_f8);
  FUN_00349d14(&DAT_009451a8,local_e8,local_e8);
  FUN_00349d14(&DAT_009451a8,local_d8,local_d8);
  FUN_00349d14(&DAT_009451a8,local_c8,local_c8);
  FUN_00349d14(&DAT_009451a8,local_b8,local_b8);
  FUN_00349d14(&DAT_009451a8,local_a8,local_a8);
  FUN_00349d14(&DAT_009451a8,local_98,local_98);
  FUN_00349d14(&DAT_009451a8,local_88,local_88);
  FUN_00349d14(&DAT_009451a8,local_78,local_78);
  FUN_00349d14(&DAT_009451a8,local_68,local_68);
  FUN_00349d14(&DAT_009451a8,local_58,local_58);
  FUN_00349d14(&DAT_009451a8,local_48,local_48);
  __cxa_atexit(FUN_0032ebf0,&DAT_009451a8,&PTR_LOOP_008764b0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024acfc | FUN_0034acfc */

void FUN_0034acfc(int *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  int local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_0034d300(0x3f800000,param_1[4],0x3f800000,*param_1,0,0x168,0x168);
  FUN_0034d3c0(param_1[5],*param_1,2);
  iVar2 = 0;
  if (*param_1 != 0) {
    local_38 = *(undefined8 *)(param_1 + 1);
    local_30 = param_1[3];
    local_40 = 0;
    local_48 = 0;
    local_58 = 0;
    local_50 = 0;
    FUN_0034d1bc(*param_1,&local_38,&local_48,&local_58);
    iVar2 = *param_1;
  }
  FUN_0034d0f0(iVar2,0);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024adc0 | FUN_0034adc0 */

void FUN_0034adc0(int *param_1)

{
  long lVar1;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  undefined8 local_38;
  int local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  if (*param_1 != 0) {
    local_38 = *(undefined8 *)(param_1 + 1);
    local_30 = param_1[3];
    local_40 = 0;
    local_48 = 0;
    local_58 = 0;
    local_50 = 0;
    FUN_0034d1bc(*param_1,&local_38,&local_48,&local_58);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024ae48 | FUN_0034ae48 */

void FUN_0034ae48(int *param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  ulong *puVar13;
  long *plVar14;
  pthread_t pStack_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  long *local_b0;
  long *local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  long *local_90;
  long *plStack_88;
  ulong local_80;
  undefined8 uStack_78;
  void *local_70;
  undefined4 local_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*param_1 == 0) {
    puVar13 = (ulong *)(param_1 + 8);
    uVar1 = (ulong)(byte)((byte)*puVar13 >> 1);
    if (((byte)*puVar13 & 1) != 0) {
      uVar1 = *(ulong *)(param_1 + 10);
    }
    if (uVar1 != 0) {
      lVar10 = *(long *)(param_1 + 0xe);
      if (lVar10 == 0) {
        if ((param_1[0x12] == 0) || (iVar3 = FUN_004a4ab4(), -1 < iVar3 - param_1[0x12])) {
          uVar6 = 10;
          if ((char)param_1[6] != '\0') {
            uVar6 = 0xe;
          }
          plVar11 = (long *)FUN_0086ab34(0x50);
          plVar11[2] = 0;
          *plVar11 = (long)&PTR_FUN_008764c8;
          plVar11[9] = 0;
          plVar11[6] = 0;
          plVar11[5] = 0;
          plVar11[8] = 0;
          plVar11[7] = 0;
          plVar14 = plVar11 + 3;
          plVar11[4] = 0;
          *plVar14 = 0;
          plVar11[1] = 0;
          local_b0 = plVar14;
          local_a8 = plVar11;
          FUN_0086d320(1);
          plVar12 = *(long **)(param_1 + 0x10);
          *(long **)(param_1 + 0xe) = plVar14;
          *(long **)(param_1 + 0x10) = plVar11;
          if ((plVar12 != (long *)0x0) &&
             (lVar10 = FUN_0086d350(0xffffffffffffffff,plVar12 + 1), lVar10 == 0)) {
            (**(code **)(*plVar12 + 0x10))(plVar12);
            FUN_00825464(plVar12);
          }
          if ((*puVar13 & 1) == 0) {
            uStack_c8 = *(undefined8 *)(param_1 + 10);
            local_d0 = *puVar13;
            local_c0 = *(void **)(param_1 + 0xc);
          }
          else {
            FUN_002f188c(&local_d0,*(undefined8 *)(param_1 + 0xc),*(undefined8 *)(param_1 + 10));
          }
          local_90 = local_b0;
          plStack_88 = local_a8;
          if (local_a8 != (long *)0x0) {
            FUN_0086d320(1,local_a8 + 1);
          }
          if ((local_d0 & 1) == 0) {
            uStack_78 = uStack_c8;
            local_80 = local_d0;
            local_70 = local_c0;
          }
          else {
            FUN_002f188c(&local_80,local_c0,uStack_c8);
          }
          local_68 = uVar6;
          uVar5 = FUN_0086ab34(8);
          FUN_008292c4();
          local_98 = uVar5;
          local_a0 = (undefined8 *)FUN_0086ab34(0x38);
          local_98 = 0;
          *local_a0 = uVar5;
          local_a0[2] = plStack_88;
          local_a0[1] = local_90;
          local_90 = (long *)0x0;
          plStack_88 = (long *)0x0;
          if ((local_80 & 1) == 0) {
            local_a0[4] = uStack_78;
            local_a0[3] = local_80;
            local_a0[5] = local_70;
          }
          else {
            FUN_002f188c(local_a0 + 3,local_70,uStack_78);
          }
          *(undefined4 *)(local_a0 + 6) = local_68;
          iVar3 = pthread_create(&pStack_d8,(pthread_attr_t *)0x0,FUN_0034b84c,local_a0);
          if (iVar3 != 0) {
            if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
              FUN_008284f4(iVar3,"thread constructor failed");
            }
            goto LAB_0034b24c;
          }
          FUN_00829068(&pStack_d8);
          FUN_00828ffc(&pStack_d8);
          if ((local_80 & 1) != 0) {
            free(local_70);
          }
          plVar11 = plStack_88;
          if ((plStack_88 != (long *)0x0) &&
             (lVar10 = FUN_0086d350(0xffffffffffffffff,plStack_88 + 1), lVar10 == 0)) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            FUN_00825464(plVar11);
          }
          if ((local_d0 & 1) != 0) {
            free(local_c0);
          }
          plVar11 = local_a8;
          if ((local_a8 != (long *)0x0) &&
             (lVar10 = FUN_0086d350(0xffffffffffffffff,local_a8 + 1), lVar10 == 0)) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            FUN_00825464(plVar11);
          }
        }
      }
      else {
        FUN_00828d90(lVar10);
        lVar8 = *(long *)(param_1 + 0xe);
        iVar3 = *(int *)(lVar8 + 0x28);
        iVar4 = *(int *)(lVar8 + 0x2c);
        uVar6 = *(undefined4 *)(lVar8 + 0x30);
        FUN_00828dbc(lVar10);
        if (iVar4 != 0) {
          plVar11 = *(long **)(param_1 + 0x10);
          param_1[0xe] = 0;
          param_1[0xf] = 0;
          param_1[0x10] = 0;
          param_1[0x11] = 0;
          if ((plVar11 != (long *)0x0) &&
             (lVar10 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1), lVar10 == 0)) {
            (**(code **)(*plVar11 + 0x10))(plVar11);
            FUN_00825464(plVar11);
          }
          if (iVar4 == 1) {
            *param_1 = iVar3;
            param_1[0x12] = 0;
            param_1[0x13] = 0;
            FUN_0034acfc(param_1);
            goto LAB_0034ae7c;
          }
          uVar7 = param_1[0x13];
          if (uVar7 == 0) {
            uVar5 = FUN_0034b348();
            FUN_003f7670(uVar5,uVar6);
            uVar7 = param_1[0x13];
          }
          uVar9 = uVar7;
          if (3 < uVar7) {
            uVar9 = 4;
          }
          uVar9 = 2000 << (ulong)(uVar9 & 0x1f);
          param_1[0x13] = uVar7 + 1;
          if (29999 < uVar9) {
            uVar9 = 30000;
          }
          iVar4 = FUN_004a4ab4();
          iVar3 = 0;
          param_1[0x12] = uVar9 + iVar4;
          goto LAB_0034b1a8;
        }
      }
    }
    iVar3 = 0;
  }
  else {
LAB_0034ae7c:
    iVar3 = 1;
  }
LAB_0034b1a8:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_0034b24c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar3);
}


/* ELF VA 0x0024b2e8 | FUN_0034b2e8 */

void FUN_0034b2e8(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  
  plVar2 = (long *)param_1[1];
  *param_1 = 0;
  param_1[1] = 0;
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x0024b348 | FUN_0034b348 */

undefined * FUN_0034b348(void)

{
  int iVar1;
  
  if (((DAT_009467c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009467c0), iVar1 != 0)) {
    FUN_0034b570();
    FUN_0034b790(&DAT_009467d0);
    DAT_009467b8 = &DAT_009467d0;
    FUN_00850a04(&DAT_009467c0);
    return DAT_009467b8;
  }
  return DAT_009467b8;
}


/* ELF VA 0x0024b3e4 | FUN_0034b3e4 */

void FUN_0034b3e4(long param_1)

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


/* ELF VA 0x0024b440 | FUN_0034b440 */

void FUN_0034b440(long param_1)

{
  long lVar1;
  long *plVar2;
  
  if ((*(byte *)(param_1 + 0x10) & 1) != 0) {
    free(*(void **)(param_1 + 0x20));
  }
  plVar2 = *(long **)(param_1 + 8);
  if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_00825464(plVar2);
    return;
  }
  return;
}


/* ELF VA 0x0024b4b0 | FUN_0034b4b0 */

void FUN_0034b4b0(int *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  
  lVar2 = *(long *)(param_1 + 0xe);
  if (lVar2 != 0) {
    FUN_00828d90(lVar2);
    lVar1 = *(long *)(param_1 + 0xe);
    *(undefined1 *)(lVar1 + 0x34) = 1;
    if ((*(int *)(lVar1 + 0x2c) == 1) && (*(int *)(lVar1 + 0x28) != 0)) {
      FUN_0034d24c();
      lVar1 = *(long *)(param_1 + 0xe);
    }
    *(undefined4 *)(lVar1 + 0x28) = 0;
    FUN_00828dbc(lVar2);
  }
  plVar3 = *(long **)(param_1 + 0x10);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  if ((plVar3 != (long *)0x0) && (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_00825464(plVar3);
  }
  if (*param_1 != 0) {
    FUN_0034d24c();
    *param_1 = 0;
  }
  return;
}


/* ELF VA 0x0024b570 | FUN_0034b570 */

void FUN_0034b570(void)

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
  uStack_48 = 0xc66362cd3d3d5684;
  local_50 = 0xde2111dd373f23ac;
  uStack_38 = 0x63538827150cb6;
  uStack_40 = 0xc5316dbf521c11b6;
  local_31 = 0x7901f29e;
  if (((DAT_009467c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009467c8), iVar2 != 0)) {
    FUN_0034b654(&DAT_009467d0,&local_50);
    __cxa_atexit(FUN_0034b77c,&DAT_009467d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009467c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024b654 | FUN_0034b654 */

void FUN_0034b654(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0024b77c | FUN_0034b77c */

void FUN_0034b77c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0024b790 | FUN_0034b790 */

void FUN_0034b790(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xd7;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x65;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x79;
    param_1[1] = param_1[1] ^ 0xa31121ed077965d7;
    *param_1 = *param_1 ^ 0xa31121ed077965d7;
    param_1[3] = param_1[3] ^ 0xa31121ed077965d7;
    param_1[2] = param_1[2] ^ 0xa31121ed077965d7;
  }
  return;
}


/* ELF VA 0x0024b7ec | FUN_0034b7ec */

void FUN_0034b7ec(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008764c8;
  FUN_0082545c();
  return;
}


/* ELF VA 0x0024b800 | FUN_0034b800 */

void FUN_0034b800(undefined8 *param_1)

{
  *param_1 = &PTR_FUN_008764c8;
  FUN_0082545c();
  free(param_1);
  return;
}


/* ELF VA 0x0024b838 | FUN_0034b838 */

void FUN_0034b838(long param_1)

{
  FUN_00828d70(param_1 + 0x18);
  return;
}


/* ELF VA 0x0024b844 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0024b84c | FUN_0034b84c */

undefined8 FUN_0034b84c(undefined8 *param_1)

{
  pthread_key_t __key;
  byte bVar1;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  pthread_key_t *ppVar5;
  void *pvVar6;
  long lVar7;
  long lVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  long *plVar11;
  
  lVar2 = tpidr_el0;
  lVar7 = *(long *)(lVar2 + 0x28);
  ppVar5 = (pthread_key_t *)FUN_00829130();
  pvVar6 = (void *)*param_1;
  __key = *ppVar5;
  *param_1 = 0;
  pthread_setspecific(__key,pvVar6);
  lVar8 = (long)param_1 + 0x19;
  if ((*(byte *)(param_1 + 3) & 1) != 0) {
    lVar8 = param_1[5];
  }
  iVar3 = FUN_0034d058(lVar8,0,*(undefined4 *)(param_1 + 6),0,0);
  if (iVar3 == 0) {
    uVar4 = FUN_0034d164();
  }
  else {
    uVar4 = 0;
  }
  uVar10 = param_1[1];
  FUN_00828d90(uVar10);
  lVar8 = param_1[1];
  if (*(char *)(lVar8 + 0x34) == '\0') {
    uVar9 = 1;
    if (iVar3 == 0) {
      uVar9 = 2;
    }
    *(undefined4 *)(lVar8 + 0x30) = uVar4;
    *(int *)(lVar8 + 0x28) = iVar3;
    *(undefined4 *)(lVar8 + 0x2c) = uVar9;
    FUN_00828dbc(uVar10);
    bVar1 = *(byte *)(param_1 + 3);
  }
  else {
    if (iVar3 != 0) {
      FUN_0034d24c(iVar3);
      lVar8 = param_1[1];
    }
    *(undefined4 *)(lVar8 + 0x2c) = 2;
    FUN_00828dbc(uVar10);
    bVar1 = *(byte *)(param_1 + 3);
  }
  if ((bVar1 & 1) != 0) {
    free((void *)param_1[5]);
  }
  plVar11 = (long *)param_1[2];
  if ((plVar11 != (long *)0x0) && (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1), lVar8 == 0)
     ) {
    (**(code **)(*plVar11 + 0x10))(plVar11);
    FUN_00825464(plVar11);
  }
  pvVar6 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar6 != (void *)0x0) {
    FUN_00829300(pvVar6);
    free(pvVar6);
  }
  if (*(long *)(lVar2 + 0x28) == lVar7) {
    free(param_1);
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024ba04 | FUN_0034ba04 */

void FUN_0034ba04(undefined8 *param_1)

{
  long lVar1;
  undefined8 *__ptr;
  long *plVar2;
  void *__ptr_00;
  
  __ptr = (undefined8 *)*param_1;
  *param_1 = 0;
  if (__ptr != (undefined8 *)0x0) {
    if ((*(byte *)(__ptr + 3) & 1) != 0) {
      free((void *)__ptr[5]);
    }
    plVar2 = (long *)__ptr[2];
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_00825464(plVar2);
    }
    __ptr_00 = (void *)*__ptr;
    *__ptr = 0;
    if (__ptr_00 != (void *)0x0) {
      FUN_00829300(__ptr_00);
      free(__ptr_00);
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x0024baa0 | FUN_0034baa0 */

void FUN_0034baa0(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    FUN_00829300(__ptr);
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x0024bae8 | FUN_0034bae8 */

undefined * FUN_0034bae8(void)

{
  int iVar1;
  
  if (((DAT_00948b20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00948b20), iVar1 != 0)) {
    memset(&DAT_009467f8,0,9000);
    __cxa_atexit(FUN_0034bb84,&DAT_009467f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00948b20);
    return &DAT_009467f8;
  }
  return &DAT_009467f8;
}


/* ELF VA 0x0024bb84 | FUN_0034bb84 */

void FUN_0034bb84(undefined8 param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_0034bbc8(param_1,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 != 1000);
  return;
}


/* ELF VA 0x0024bbc8 | FUN_0034bbc8 */

void FUN_0034bbc8(long param_1,uint param_2)

{
  long lVar1;
  void *__ptr;
  long *plVar2;
  
  if (param_2 < 1000) {
    __ptr = *(void **)(param_1 + (ulong)param_2 * 8);
    if (__ptr != (void *)0x0) {
      FUN_0034b4b0(__ptr);
      plVar2 = *(long **)((long)__ptr + 0x40);
      if ((plVar2 != (long *)0x0) &&
         (lVar1 = FUN_0086d350(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)) {
        (**(code **)(*plVar2 + 0x10))(plVar2);
        FUN_00825464(plVar2);
      }
      if ((*(byte *)((long)__ptr + 0x20) & 1) != 0) {
        free(*(void **)((long)__ptr + 0x30));
      }
      free(__ptr);
      *(undefined8 *)(param_1 + (ulong)param_2 * 8) = 0;
    }
    *(undefined1 *)(param_1 + (ulong)param_2 + 8000) = 0;
  }
  return;
}


/* ELF VA 0x0024bc6c | FUN_0034bc6c */

void FUN_0034bc6c(undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  lVar5 = 0;
  while ((*(char *)(param_4 + 8000 + lVar5) == '\0' || (*(long *)(param_4 + lVar5 * 8) == 0))) {
    lVar5 = lVar5 + 1;
    if (lVar5 == 1000) {
      return;
    }
  }
  lVar5 = FUN_004a9ec4();
  if (lVar5 == 0) {
    return;
  }
  fVar7 = (float)FUN_007a5040(lVar5 + 8);
  lVar5 = 0;
  bVar1 = false;
LAB_0034bcf0:
  plVar6 = (long *)(param_4 + lVar5 * 8);
  do {
    if ((*(char *)(param_4 + 8000 + lVar5) != '\0') && (lVar4 = *plVar6, lVar4 != 0)) {
      fVar8 = param_2 - *(float *)(lVar4 + 8);
      fVar9 = fVar7 - *(float *)(lVar4 + 4);
      fVar10 = param_3 - *(float *)(lVar4 + 0xc);
      fVar8 = SQRT(fVar8 * fVar8 + fVar9 * fVar9 + fVar10 * fVar10);
      if (fVar8 <= *(float *)(lVar4 + 0x10)) {
        uVar3 = FUN_0034ae48();
        if ((uVar3 & 1) != 0) break;
      }
      else if (*(float *)(lVar4 + 0x10) * 1.15 < fVar8) {
        FUN_0034b4b0();
      }
    }
    lVar5 = lVar5 + 1;
    plVar6 = plVar6 + 1;
    if (lVar5 == 1000) {
      if (!bVar1) {
        return;
      }
      goto LAB_0034bd84;
    }
  } while( true );
  FUN_0034adc0(*plVar6);
  bVar2 = lVar5 == 999;
  lVar5 = lVar5 + 1;
  bVar1 = true;
  if (bVar2) {
LAB_0034bd84:
    FUN_0034d2ac();
    return;
  }
  goto LAB_0034bcf0;
}


/* ELF VA 0x0024bdc4 | FUN_0034bdc4 */

void FUN_0034bdc4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0024bdd8 | FUN_0034bdd8 */

undefined8 FUN_0034bdd8(byte *param_1,char *param_2)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  byte *pbVar4;
  
  if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
    return 0;
  }
  if ((param_1[0x1c] != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    FUN_0034d24c();
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    param_1[0x1c] = 0;
  }
  uVar2 = thunk_FUN_00826214(param_1,param_2);
  pbVar4 = *(byte **)(param_1 + 0x10);
  param_1[0x1d] = 0;
  if ((*param_1 & 1) == 0) {
    pbVar4 = param_1 + 1;
  }
  plVar3 = (long *)FUN_0034beec(uVar2,pbVar4);
  if (plVar3 == (long *)0x0) {
    pbVar4 = param_1 + 1;
    if ((*param_1 & 1) != 0) {
      pbVar4 = *(byte **)(param_1 + 0x10);
    }
    uVar2 = FUN_0034cfc0(0,pbVar4,0,0,0);
    iVar1 = (int)uVar2;
    *(int *)(param_1 + 0x18) = iVar1;
  }
  else {
    uVar2 = FUN_0034cfc0(1,*plVar3,0,plVar3[1] - *plVar3,0);
    iVar1 = (int)uVar2;
    *(int *)(param_1 + 0x18) = iVar1;
  }
  if (iVar1 == 0) {
    return uVar2;
  }
  iVar1 = FUN_0034d0f0(uVar2,0);
  if (iVar1 == 0) {
    FUN_0034d24c(*(undefined4 *)(param_1 + 0x18));
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    return 0;
  }
  param_1[0x1c] = 1;
  return 1;
}


/* ELF VA 0x0024beec | FUN_0034beec */

long * FUN_0034beec(undefined8 param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  float fVar6;
  __off_t __n;
  int iVar7;
  size_t sVar8;
  ulong uVar9;
  FILE *__stream;
  void *pvVar10;
  undefined8 *puVar11;
  ulong uVar12;
  uint uVar13;
  long *plVar14;
  ulong uVar15;
  ulong uVar16;
  long *plVar17;
  void *pvVar18;
  long *plVar19;
  long lVar20;
  ulong uVar21;
  byte bVar22;
  ulong uVar23;
  undefined2 uVar24;
  undefined8 uVar25;
  ulong local_150;
  size_t sStack_148;
  void *local_140;
  ulong local_138;
  size_t sStack_130;
  void *local_128;
  long lStack_120;
  long local_118;
  stat local_110;
  undefined8 *puStack_80;
  undefined1 local_78;
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
  if (((DAT_00948b28 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00948b28), iVar7 != 0)) {
    DAT_00948b50 = 1.0;
    DAT_00948b48 = 0;
    DAT_00948b40 = (long *)0x0;
    DAT_00948b38 = 0;
    DAT_00948b30 = (void *)0x0;
    __cxa_atexit(FUN_0034ca7c,&DAT_00948b30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00948b28);
  }
  local_110.st_ino = 0;
  local_110.st_dev = 0;
  local_110.st_mode = 0;
  local_110.st_uid = 0;
  local_110.st_nlink = 0;
  local_110.st_rdev = 0;
  local_110.st_gid = 0;
  local_110.__pad0 = 0;
  local_110.st_blksize = 0;
  local_110.st_size = 0;
  local_110.st_atim.tv_sec = 0;
  local_110.st_blocks = 0;
  local_110.st_mtim.tv_sec = 0;
  local_110.st_atim.tv_nsec = 0;
  local_110.st_ctim.tv_sec = 0;
  local_110.st_mtim.tv_nsec = 0;
  local_110.__unused[0] = 0;
  local_110.st_ctim.tv_nsec = 0;
  iVar7 = stat(param_2,&local_110);
  if (((iVar7 == 0) && (0 < local_110.st_size)) && (local_110.st_size < 0x200001)) {
    sVar8 = strlen(param_2);
    if (0xffffffffffffffef < sVar8) {
      if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_138);
      }
      goto LAB_0034c908;
    }
    if (sVar8 < 0x17) {
      pvVar18 = (void *)((ulong)&local_138 | 1);
      local_138 = CONCAT71(local_138._1_7_,(char)((int)sVar8 << 1));
      if (sVar8 != 0) goto LAB_0034bfc0;
    }
    else {
      pvVar18 = (void *)FUN_0086ab34((sVar8 | 0xf) + 1);
      local_138 = (sVar8 | 0xf) + 2;
      sStack_130 = sVar8;
      local_128 = pvVar18;
LAB_0034bfc0:
      memcpy(pvVar18,param_2,sVar8);
    }
    *(undefined1 *)((long)pvVar18 + sVar8) = 0;
    sVar8 = local_138 >> 1 & 0x7f;
    pvVar18 = (void *)((ulong)&local_138 | 1);
    if ((local_138 & 1) != 0) {
      sVar8 = sStack_130;
      pvVar18 = local_128;
    }
    uVar9 = FUN_0034cb08(local_110.__unused + 2,pvVar18,sVar8);
    uVar21 = DAT_00948b38;
    if (DAT_00948b38 == 0) {
LAB_0034c1b8:
      plVar14 = (long *)0x0;
    }
    else {
      uVar25 = CONCAT17(POPCOUNT((char)(DAT_00948b38 >> 0x38)),
                        CONCAT16(POPCOUNT((char)(DAT_00948b38 >> 0x30)),
                                 CONCAT15(POPCOUNT((char)(DAT_00948b38 >> 0x28)),
                                          CONCAT14(POPCOUNT((char)(DAT_00948b38 >> 0x20)),
                                                   CONCAT13(POPCOUNT((char)(DAT_00948b38 >> 0x18)),
                                                            CONCAT12(POPCOUNT((char)(DAT_00948b38 >>
                                                                                    0x10)),
                                                                     CONCAT11(POPCOUNT((char)(
                                                  DAT_00948b38 >> 8)),POPCOUNT((char)DAT_00948b38)))
                                                  )))));
      uVar24 = NEON_uaddlv(uVar25,1);
      uVar15 = CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar24) & 0xffffffff;
      if (uVar15 < 2) {
        uVar16 = DAT_00948b38 - 1 & uVar9;
      }
      else {
        uVar16 = uVar9;
        if (DAT_00948b38 <= uVar9) {
          uVar16 = 0;
          if (DAT_00948b38 != 0) {
            uVar16 = uVar9 / DAT_00948b38;
          }
          uVar16 = uVar9 - uVar16 * DAT_00948b38;
        }
      }
      plVar14 = *(long **)((long)DAT_00948b30 + uVar16 * 8);
      if (plVar14 == (long *)0x0) goto LAB_0034c1b8;
      plVar14 = (long *)*plVar14;
      if (plVar14 != (long *)0x0) {
        sVar8 = local_138 >> 1 & 0x7f;
        pvVar18 = (void *)((ulong)&local_138 | 1);
        if ((local_138 & 1) != 0) {
          sVar8 = sStack_130;
          pvVar18 = local_128;
        }
        if (uVar15 < 2) {
          uVar21 = DAT_00948b38 - 1;
          do {
            if (plVar14[1] == uVar9) {
              bVar22 = *(byte *)(plVar14 + 2);
              sVar2 = (ulong)(bVar22 >> 1);
              if ((bVar22 & 1) != 0) {
                sVar2 = plVar14[3];
              }
              if (sVar2 == sVar8) {
                if ((bVar22 & 1) == 0) {
                  if (bVar22 < 2) break;
                  uVar15 = 0;
                  while (*(char *)((long)plVar14 + uVar15 + 0x11) ==
                         *(char *)((long)pvVar18 + uVar15)) {
                    uVar15 = uVar15 + 1;
                    if (bVar22 >> 1 == uVar15) goto LAB_0034c1bc;
                  }
                }
                else {
                  iVar7 = memcmp((void *)plVar14[4],pvVar18,plVar14[3]);
                  if (iVar7 == 0) break;
                }
              }
            }
            else if ((plVar14[1] & uVar21) != uVar16) goto LAB_0034c1b8;
            plVar14 = (long *)*plVar14;
          } while (plVar14 != (long *)0x0);
        }
        else {
          do {
            uVar15 = plVar14[1];
            if (uVar15 == uVar9) {
              bVar22 = *(byte *)(plVar14 + 2);
              sVar2 = (ulong)(bVar22 >> 1);
              if ((bVar22 & 1) != 0) {
                sVar2 = plVar14[3];
              }
              if (sVar2 == sVar8) {
                if ((bVar22 & 1) == 0) {
                  if (bVar22 < 2) break;
                  uVar15 = 0;
                  while (*(char *)((long)plVar14 + uVar15 + 0x11) ==
                         *(char *)((long)pvVar18 + uVar15)) {
                    uVar15 = uVar15 + 1;
                    if (bVar22 >> 1 == uVar15) goto LAB_0034c1bc;
                  }
                }
                else {
                  iVar7 = memcmp((void *)plVar14[4],pvVar18,plVar14[3]);
                  if (iVar7 == 0) break;
                }
              }
            }
            else {
              if (uVar21 <= uVar15) {
                uVar23 = 0;
                if (uVar21 != 0) {
                  uVar23 = uVar15 / uVar21;
                }
                uVar15 = uVar15 - uVar23 * uVar21;
              }
              if (uVar15 != uVar16) goto LAB_0034c1b8;
            }
            plVar14 = (long *)*plVar14;
          } while (plVar14 != (long *)0x0);
        }
      }
    }
LAB_0034c1bc:
    if ((local_138 & 1) != 0) {
      free(local_128);
    }
    if (plVar14 == (long *)0x0) {
      uVar21 = DAT_00948b38;
      plVar14 = DAT_00948b40;
      if (7 < DAT_00948b48) {
        while (DAT_00948b38 = uVar21, plVar14 != (long *)0x0) {
          pvVar18 = (void *)plVar14[7];
          plVar19 = (long *)*plVar14;
          if (pvVar18 != (void *)0x0) {
            plVar14[8] = (long)pvVar18;
            free(pvVar18);
          }
          if ((*(byte *)(plVar14 + 2) & 1) != 0) {
            free((void *)plVar14[4]);
          }
          free(plVar14);
          uVar21 = DAT_00948b38;
          plVar14 = plVar19;
        }
        DAT_00948b40 = (long *)0x0;
        if (uVar21 != 0) {
          uVar9 = 0;
          do {
            *(undefined8 *)((long)DAT_00948b30 + uVar9 * 8) = 0;
            uVar9 = uVar9 + 1;
          } while (uVar21 != uVar9);
        }
        DAT_00948b48 = 0;
      }
    }
    else if ((plVar14[6] == local_110.st_size) && (plVar14[5] == local_110.st_mtim.tv_sec)) {
      if (*(long *)(lVar5 + 0x28) == local_70) {
        return plVar14 + 7;
      }
      goto LAB_0034c908;
    }
    __n = local_110.st_size;
    local_128 = (void *)0x0;
    lStack_120 = 0;
    local_118 = 0;
    local_138 = local_110.st_mtim.tv_sec;
    sStack_130 = local_110.st_size;
    if (local_110.st_size == 0) {
      lVar20 = 0;
      pvVar18 = (void *)0x0;
      __stream = fopen(param_2,"rb");
    }
    else {
      if (local_110.st_size < 0) {
        if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_002e1774(&local_128);
        }
        goto LAB_0034c908;
      }
      pvVar18 = (void *)FUN_0086ab34(local_110.st_size);
      memset(pvVar18,0,__n);
      lVar20 = (long)pvVar18 + __n;
      local_128 = pvVar18;
      lStack_120 = lVar20;
      local_118 = lVar20;
      __stream = fopen(param_2,"rb");
    }
    if (__stream != (FILE *)0x0) {
      uVar21 = lVar20 - (long)pvVar18;
      sVar8 = fread(pvVar18,1,uVar21,__stream);
      fclose(__stream);
      if (sVar8 == uVar21) {
        sVar8 = strlen(param_2);
        if (0xffffffffffffffef < sVar8) {
          if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_150);
          }
          goto LAB_0034c908;
        }
        if (sVar8 < 0x17) {
          pvVar18 = (void *)((ulong)&local_150 | 1);
          local_150 = CONCAT71(local_150._1_7_,(char)((int)sVar8 << 1));
          if (sVar8 != 0) goto LAB_0034c3cc;
        }
        else {
          uVar21 = (sVar8 | 0xf) + 1;
          pvVar18 = (void *)FUN_0086ab34(uVar21);
          local_150 = uVar21 | 1;
          sStack_148 = sVar8;
          local_140 = pvVar18;
LAB_0034c3cc:
          memcpy(pvVar18,param_2,sVar8);
        }
        *(undefined1 *)((long)pvVar18 + sVar8) = 0;
        sVar8 = local_150 >> 1 & 0x7f;
        pvVar18 = (void *)((ulong)&local_150 | 1);
        if ((local_150 & 1) != 0) {
          sVar8 = sStack_148;
          pvVar18 = local_140;
        }
        uVar15 = FUN_0034cb08(local_110.__unused + 2,pvVar18,sVar8);
        uVar9 = DAT_00948b38;
        if (DAT_00948b38 != 0) {
          uVar25 = CONCAT17(POPCOUNT((char)(DAT_00948b38 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(DAT_00948b38 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(DAT_00948b38 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(DAT_00948b38 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(DAT_00948b38 >> 0x18
                                                                               )),
                                                                CONCAT12(POPCOUNT((char)(
                                                  DAT_00948b38 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(DAT_00948b38 >> 8)),
                                                           POPCOUNT((char)DAT_00948b38))))))));
          uVar24 = NEON_uaddlv(uVar25,1);
          uVar16 = CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar24) & 0xffffffff;
          if (uVar16 < 2) {
            uVar21 = DAT_00948b38 - 1 & uVar15;
          }
          else {
            uVar21 = uVar15;
            if (DAT_00948b38 <= uVar15) {
              uVar21 = 0;
              if (DAT_00948b38 != 0) {
                uVar21 = uVar15 / DAT_00948b38;
              }
              uVar21 = uVar15 - uVar21 * DAT_00948b38;
            }
          }
          puVar11 = *(undefined8 **)((long)DAT_00948b30 + uVar21 * 8);
          if ((puVar11 != (undefined8 *)0x0) && (plVar14 = (long *)*puVar11, plVar14 != (long *)0x0)
             ) {
            uVar23 = DAT_00948b38 - 1;
            bVar22 = (byte)local_150 & 1;
            pvVar18 = (void *)((ulong)&local_150 | 1);
            sVar8 = (ulong)((byte)local_150 >> 1);
            if ((local_150 & 1) != 0) {
              pvVar18 = local_140;
              sVar8 = sStack_148;
            }
            do {
              uVar12 = plVar14[1];
              if (uVar12 == uVar15) {
                bVar3 = *(byte *)(plVar14 + 2);
                sVar2 = (ulong)(bVar3 >> 1);
                if ((bVar3 & 1) != 0) {
                  sVar2 = plVar14[3];
                }
                if (sVar2 == sVar8) {
                  if ((bVar3 & 1) == 0) {
                    if (bVar3 < 2) goto LAB_0034c8ac;
                    uVar12 = 0;
                    while (*(char *)((long)plVar14 + uVar12 + 0x11) ==
                           *(char *)((long)pvVar18 + uVar12)) {
                      uVar12 = uVar12 + 1;
                      if (bVar3 >> 1 == uVar12) goto LAB_0034c8ac;
                    }
                  }
                  else {
                    iVar7 = memcmp((void *)plVar14[4],pvVar18,plVar14[3]);
                    if (iVar7 == 0) goto LAB_0034c8ac;
                  }
                }
              }
              else {
                if (uVar16 < 2) {
                  uVar12 = uVar12 & uVar23;
                }
                else if (uVar9 <= uVar12) {
                  uVar4 = 0;
                  if (uVar9 != 0) {
                    uVar4 = uVar12 / uVar9;
                  }
                  uVar12 = uVar12 - uVar4 * uVar9;
                }
                if (uVar12 != uVar21) break;
              }
              plVar14 = (long *)*plVar14;
            } while (plVar14 != (long *)0x0);
          }
        }
        local_110.__unused[2] = FUN_0086ab34(0x50);
        *(long *)local_110.__unused[2] = 0;
        *(ulong *)(local_110.__unused[2] + 8) = uVar15;
        *(void **)(local_110.__unused[2] + 0x20) = local_140;
        fVar6 = DAT_00948b50;
        *(size_t *)(local_110.__unused[2] + 0x18) = sStack_148;
        *(ulong *)(local_110.__unused[2] + 0x10) = local_150;
        puStack_80 = &DAT_00948b40;
        uVar16 = DAT_00948b48 + 1;
        *(long *)(local_110.__unused[2] + 0x30) = -1;
        *(long *)(local_110.__unused[2] + 0x28) = 0;
        local_150 = 0;
        sStack_148 = 0;
        local_140 = (void *)0x0;
        *(long *)(local_110.__unused[2] + 0x40) = 0;
        *(long *)(local_110.__unused[2] + 0x48) = 0;
        *(long *)(local_110.__unused[2] + 0x38) = 0;
        local_78 = 1;
        if ((uVar9 == 0) || (fVar6 * (float)uVar9 < (float)uVar16)) {
          if (uVar9 < 3) {
            uVar13 = 0;
          }
          else {
            uVar13 = (uint)((uVar9 & uVar9 - 1) == 0);
          }
          uVar21 = uVar9 << 1 | (ulong)(uVar13 ^ 1);
          uVar16 = (ulong)((float)uVar16 / fVar6);
          if (uVar21 <= uVar16) {
            uVar21 = uVar16;
          }
          uVar16 = uVar9;
          if (uVar21 - 1 == 0) {
            uVar21 = 2;
          }
          else if ((uVar21 & uVar21 - 1) != 0) {
            uVar21 = FUN_00824cb0(uVar21);
            uVar16 = DAT_00948b38;
          }
          if (uVar16 < uVar21) {
LAB_0034c604:
            if (uVar21 >> 0x3d != 0) {
              if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_002e1818();
              }
              goto LAB_0034c908;
            }
            pvVar10 = (void *)FUN_0086ab34(uVar21 << 3);
            pvVar18 = DAT_00948b30;
            bVar1 = DAT_00948b30 != (void *)0x0;
            DAT_00948b30 = pvVar10;
            if (bVar1) {
              free(pvVar18);
            }
            uVar9 = 0;
            DAT_00948b38 = uVar21;
            do {
              *(undefined8 *)((long)DAT_00948b30 + uVar9 * 8) = 0;
              plVar14 = DAT_00948b40;
              uVar9 = uVar9 + 1;
            } while (uVar21 != uVar9);
            uVar9 = uVar21;
            if (DAT_00948b40 != (long *)0x0) {
              uVar23 = uVar21 - 1;
              uVar16 = DAT_00948b40[1];
              if ((uVar21 & uVar23) != 0) {
                if (uVar21 <= uVar16) {
                  uVar23 = 0;
                  if (uVar21 != 0) {
                    uVar23 = uVar16 / uVar21;
                  }
                  uVar16 = uVar16 - uVar23 * uVar21;
                }
                *(long ***)((long)DAT_00948b30 + uVar16 * 8) = &DAT_00948b40;
                plVar19 = (long *)*plVar14;
joined_r0x0034c76c:
                plVar17 = plVar19;
                if (plVar17 != (long *)0x0) {
                  do {
                    uVar23 = plVar17[1];
                    if (uVar21 <= uVar23) {
                      uVar12 = 0;
                      if (uVar21 != 0) {
                        uVar12 = uVar23 / uVar21;
                      }
                      uVar23 = uVar23 - uVar12 * uVar21;
                    }
                    if (uVar23 != uVar16) {
                      if (*(long *)((long)DAT_00948b30 + uVar23 * 8) == 0) goto code_r0x0034c7d8;
                      *plVar14 = *plVar17;
                      *plVar17 = **(long **)((long)DAT_00948b30 + uVar23 * 8);
                      **(undefined8 **)((long)DAT_00948b30 + uVar23 * 8) = plVar17;
                      plVar17 = plVar14;
                    }
                    plVar14 = plVar17;
                    plVar17 = (long *)*plVar14;
                    if (plVar17 == (long *)0x0) break;
                  } while( true );
                }
                goto LAB_0034c7f0;
              }
              uVar16 = uVar16 & uVar23;
              *(long ***)((long)DAT_00948b30 + uVar16 * 8) = &DAT_00948b40;
              plVar19 = (long *)*plVar14;
              while (plVar17 = plVar19, plVar17 != (long *)0x0) {
                uVar21 = plVar17[1] & uVar23;
                if (uVar21 != uVar16) {
                  if (*(long *)((long)DAT_00948b30 + uVar21 * 8) == 0) {
                    *(long **)((long)DAT_00948b30 + uVar21 * 8) = plVar14;
                    uVar16 = uVar21;
                  }
                  else {
                    *plVar14 = *plVar17;
                    *plVar17 = **(long **)((long)DAT_00948b30 + uVar21 * 8);
                    **(undefined8 **)((long)DAT_00948b30 + uVar21 * 8) = plVar17;
                    plVar17 = plVar14;
                  }
                }
                plVar14 = plVar17;
                plVar19 = (long *)*plVar17;
              }
            }
          }
          else {
            uVar9 = uVar16;
            if (uVar21 < uVar16) {
              uVar9 = (ulong)((float)DAT_00948b48 / DAT_00948b50);
              if ((uVar16 < 3) ||
                 (uVar25 = CONCAT17(POPCOUNT((char)(uVar16 >> 0x38)),
                                    CONCAT16(POPCOUNT((char)(uVar16 >> 0x30)),
                                             CONCAT15(POPCOUNT((char)(uVar16 >> 0x28)),
                                                      CONCAT14(POPCOUNT((char)(uVar16 >> 0x20)),
                                                               CONCAT13(POPCOUNT((char)(uVar16 >>
                                                                                       0x18)),
                                                                        CONCAT12(POPCOUNT((char)(
                                                  uVar16 >> 0x10)),
                                                  CONCAT11(POPCOUNT((char)(uVar16 >> 8)),
                                                           POPCOUNT((char)uVar16)))))))),
                 uVar24 = NEON_uaddlv(uVar25,1),
                 1 < (CONCAT62((int6)((ulong)uVar25 >> 0x10),uVar24) & 0xffffffff))) {
                uVar9 = FUN_00824cb0();
              }
              else if (1 < uVar9) {
                uVar9 = 1L << (-LZCOUNT(uVar9 - 1) & 0x3fU);
              }
              pvVar18 = DAT_00948b30;
              if (uVar21 <= uVar9) {
                uVar21 = uVar9;
              }
              uVar9 = DAT_00948b38;
              if (uVar21 < uVar16) {
                if (uVar21 != 0) goto LAB_0034c604;
                DAT_00948b30 = (void *)0x0;
                if (pvVar18 != (void *)0x0) {
                  free(pvVar18);
                }
                DAT_00948b38 = 0;
                uVar9 = 0;
              }
            }
          }
LAB_0034c7f0:
          if ((uVar9 & uVar9 - 1) == 0) {
            uVar21 = uVar9 - 1 & uVar15;
          }
          else {
            uVar21 = uVar15;
            if (uVar9 <= uVar15) {
              uVar21 = 0;
              if (uVar9 != 0) {
                uVar21 = uVar15 / uVar9;
              }
              uVar21 = uVar15 - uVar21 * uVar9;
            }
          }
        }
        plVar14 = *(long **)((long)DAT_00948b30 + uVar21 * 8);
        if (plVar14 == (long *)0x0) {
          *(long **)local_110.__unused[2] = DAT_00948b40;
          DAT_00948b40 = (long *)local_110.__unused[2];
          *(long ***)((long)DAT_00948b30 + uVar21 * 8) = &DAT_00948b40;
          if (*(long *)local_110.__unused[2] != 0) {
            uVar21 = *(ulong *)(*(long *)local_110.__unused[2] + 8);
            if ((uVar9 & uVar9 - 1) == 0) {
              uVar21 = uVar21 & uVar9 - 1;
            }
            else if (uVar9 <= uVar21) {
              uVar15 = 0;
              if (uVar9 != 0) {
                uVar15 = uVar21 / uVar9;
              }
              uVar21 = uVar21 - uVar15 * uVar9;
            }
            plVar14 = (long *)((long)DAT_00948b30 + uVar21 * 8);
            goto LAB_0034c890;
          }
        }
        else {
          *(long *)local_110.__unused[2] = *plVar14;
LAB_0034c890:
          *plVar14 = local_110.__unused[2];
        }
        bVar22 = (byte)local_150 & 1;
        DAT_00948b48 = DAT_00948b48 + 1;
        plVar14 = (long *)local_110.__unused[2];
LAB_0034c8ac:
        if (bVar22 != 0) {
          free(local_140);
        }
        plVar19 = plVar14 + 7;
        pvVar18 = (void *)*plVar19;
        plVar14[6] = sStack_130;
        plVar14[5] = local_138;
        if (pvVar18 != (void *)0x0) {
          plVar14[8] = (long)pvVar18;
          free(pvVar18);
          *plVar19 = 0;
          plVar14[8] = 0;
          plVar14[9] = 0;
        }
        plVar14[8] = lStack_120;
        plVar14[7] = (long)local_128;
        plVar14[9] = local_118;
        if (*(long *)(lVar5 + 0x28) == local_70) {
          return plVar19;
        }
        goto LAB_0034c908;
      }
    }
    if (pvVar18 != (void *)0x0) {
      free(pvVar18);
    }
  }
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return (long *)0x0;
  }
LAB_0034c908:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x0034c7d8:
  *(long **)((long)DAT_00948b30 + uVar23 * 8) = plVar14;
  plVar19 = (long *)*plVar17;
  uVar16 = uVar23;
  plVar14 = plVar17;
  goto joined_r0x0034c76c;
}


/* ELF VA 0x0024ca7c | FUN_0034ca7c */

void FUN_0034ca7c(undefined8 *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  __ptr = (void *)param_1[2];
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)__ptr[7];
    pvVar2 = (void *)*__ptr;
    if (pvVar1 != (void *)0x0) {
      __ptr[8] = pvVar1;
      free(pvVar1);
    }
    if ((*(byte *)(__ptr + 2) & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    __ptr = pvVar2;
  }
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  free(pvVar1);
  return;
}


/* ELF VA 0x0024cb08 | FUN_0034cb08 */

ulong FUN_0034cb08(undefined8 param_1,ulong *param_2,ulong param_3)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong uVar3;
  long lVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong *puVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  
  if (param_3 < 0x21) {
    if (0x10 < param_3) {
      lVar19 = *(long *)((long)param_2 + (param_3 - 8));
      uVar13 = lVar19 * -0x651e95c4d06fbfb1;
      uVar15 = *param_2 * -0x4b6d499041670d8d - param_2[1];
      uVar14 = param_2[1] ^ 0xc949d7c7509e6557;
      uVar14 = *param_2 * -0x4b6d499041670d8d + param_3 + (uVar14 >> 0x14 | uVar14 << 0x2c) +
               lVar19 * 0x651e95c4d06fbfb1;
      uVar13 = ((uVar13 >> 0x1e | uVar13 << 0x22) + (uVar15 >> 0x2b | uVar15 * 0x200000) +
                *(long *)((long)param_2 + (param_3 - 0x10)) * -0x3c5a37a36834ced9 ^ uVar14) *
               -0x622015f714c7d297;
      uVar14 = (uVar14 ^ uVar13 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
      return (uVar14 ^ uVar14 >> 0x2f) * -0x622015f714c7d297;
    }
    if (8 < param_3) {
      uVar13 = *(ulong *)((long)param_2 + (param_3 - 8));
      uVar14 = uVar13 + param_3;
      uVar14 = uVar14 >> (param_3 & 0x3f) | uVar14 << 0x40 - (param_3 & 0x3f);
      uVar15 = (uVar14 ^ *param_2) * -0x622015f714c7d297;
      uVar14 = (uVar14 ^ uVar15 >> 0x2f ^ uVar15) * -0x622015f714c7d297;
      return (uVar14 ^ uVar14 >> 0x2f) * -0x622015f714c7d297 ^ uVar13;
    }
    if (3 < param_3) {
      uVar13 = (ulong)*(uint *)((long)param_2 + (param_3 - 4));
      uVar14 = ((uint)((int)*param_2 << 3) + param_3 ^ uVar13) * -0x622015f714c7d297;
      uVar14 = (uVar13 ^ uVar14 >> 0x2f ^ uVar14) * -0x622015f714c7d297;
      return (uVar14 ^ uVar14 >> 0x2f) * -0x622015f714c7d297;
    }
    uVar14 = 0x9ae16a3b2f90404f;
    if (param_3 != 0) {
      uVar14 = (param_3 | (ulong)*(byte *)((long)param_2 + (param_3 - 1)) << 2) *
               -0x36b62838af619aa9 ^
               (ulong)CONCAT11(*(undefined1 *)((long)param_2 + (param_3 >> 1)),(char)*param_2) *
               -0x651e95c4d06fbfb1;
      return (uVar14 ^ uVar14 >> 0x2f) * -0x651e95c4d06fbfb1;
    }
  }
  else {
    if (param_3 < 0x41) {
      lVar4 = *(long *)((long)param_2 + (param_3 - 0x10));
      uVar17 = *param_2 + (lVar4 + param_3) * -0x3c5a37a36834ced9;
      uVar21 = param_2[3];
      uVar14 = *(long *)((long)param_2 + (param_3 - 0x20)) + param_2[2];
      lVar19 = *(long *)((long)param_2 + (param_3 - 8)) + uVar21;
      uVar13 = *(long *)((long)param_2 + (param_3 - 0x18)) + uVar14;
      uVar15 = uVar17 + param_2[1];
      uVar18 = uVar15 + param_2[2];
      uVar3 = uVar13 + lVar4;
      uVar20 = lVar19 + uVar14;
      lVar4 = (uVar15 >> 7 | uVar15 << 0x39) + (uVar17 >> 0x25 | uVar17 * 0x8000000) +
              (uVar17 + uVar21 >> 0x34 | (uVar17 + uVar21) * 0x1000) +
              (uVar18 >> 0x1f | uVar18 << 0x21);
      uVar14 = (uVar3 + lVar19 + lVar4) * -0x3c5a37a36834ced9 +
               (uVar18 + uVar21 + (uVar14 >> 0x25 | uVar14 * 0x8000000) +
                         (uVar13 >> 7 | uVar13 << 0x39) + (uVar20 >> 0x34 | uVar20 * 0x1000) +
                         (uVar3 >> 0x1f | uVar3 << 0x21)) * -0x651e95c4d06fbfb1;
      uVar14 = lVar4 + (uVar14 ^ uVar14 >> 0x2f) * -0x3c5a37a36834ced9;
      return (uVar14 ^ uVar14 >> 0x2f) * -0x651e95c4d06fbfb1;
    }
    lVar4 = *(long *)((long)param_2 + (param_3 - 0x38));
    lVar16 = *(long *)((long)param_2 + (param_3 - 0x30));
    uVar15 = *(ulong *)((long)param_2 + (param_3 - 0x18));
    lVar12 = *(long *)((long)param_2 + (param_3 - 0x28));
    lVar11 = *(long *)((long)param_2 + (param_3 - 0x10));
    lVar9 = *(long *)((long)param_2 + (param_3 - 8));
    uVar14 = (uVar15 ^ lVar16 + param_3) * -0x622015f714c7d297;
    lVar19 = *(long *)((long)param_2 + (param_3 - 0x40)) + param_3;
    puVar10 = param_2 + 4;
    uVar14 = (uVar15 ^ uVar14 >> 0x2f ^ uVar14) * -0x622015f714c7d297;
    uVar21 = (uVar14 ^ uVar14 >> 0x2f) * -0x622015f714c7d297;
    uVar14 = lVar4 + lVar11;
    uVar13 = lVar19 + lVar4 + lVar16;
    lVar4 = uVar14 + *(long *)((long)param_2 + (param_3 - 0x20)) + -0x4b6d499041670d8d;
    lVar16 = *param_2 + lVar12 * -0x4b6d499041670d8d;
    uVar15 = lVar4 + uVar15 + lVar11;
    uVar18 = uVar13 + lVar12;
    uVar3 = lVar4 + lVar12 + lVar9;
    uVar20 = lVar12 + lVar19 + uVar21;
    uVar13 = (uVar13 >> 0x2c | uVar13 * 0x100000) + lVar19 + (uVar20 >> 0x15 | uVar20 << 0x2b);
    uVar20 = uVar15 + lVar9;
    uVar15 = (uVar15 >> 0x2c | uVar15 * 0x100000) + lVar4 + (uVar3 >> 0x15 | uVar3 << 0x2b);
    lVar19 = -(param_3 - 1 & 0xffffffffffffffc0);
    do {
      puVar5 = puVar10 + -3;
      lVar11 = puVar10[-4] + uVar13 * -0x4b6d499041670d8d;
      lVar19 = lVar19 + 0x40;
      uVar3 = lVar16 + uVar18 + uVar14 + *puVar5;
      puVar6 = puVar10 + 1;
      lVar16 = (uVar21 + uVar20 >> 0x21 | (uVar21 + uVar20) * 0x80000000) * -0x4b6d499041670d8d;
      puVar1 = puVar10 + 2;
      puVar7 = puVar10 + 3;
      uVar14 = uVar14 + uVar13 + *puVar1;
      lVar4 = lVar16 + uVar15 + *puVar10;
      uVar14 = *puVar6 + uVar18 + (uVar14 >> 0x2a | uVar14 * 0x400000) * -0x4b6d499041670d8d;
      puVar2 = puVar10 + -2;
      puVar8 = puVar10 + -1;
      puVar10 = puVar10 + 8;
      uVar13 = lVar11 + *puVar5 + *puVar2;
      uVar18 = uVar13 + *puVar8;
      uVar21 = (uVar3 >> 0x25 | uVar3 * 0x8000000) * -0x4b6d499041670d8d ^ uVar15;
      uVar15 = lVar4 + *puVar6 + *puVar1;
      uVar3 = lVar11 + uVar20 + *puVar8 + uVar21;
      uVar17 = uVar14 + *puVar2 + lVar4 + *puVar7;
      uVar20 = uVar15 + *puVar7;
      uVar13 = (uVar13 >> 0x2c | uVar13 * 0x100000) + lVar11 + (uVar3 >> 0x15 | uVar3 << 0x2b);
      uVar15 = (uVar15 >> 0x2c | uVar15 * 0x100000) + lVar4 + (uVar17 >> 0x15 | uVar17 << 0x2b);
    } while (lVar19 != 0);
    uVar18 = (uVar20 ^ uVar18) * -0x622015f714c7d297;
    uVar13 = (uVar15 ^ uVar13) * -0x622015f714c7d297;
    uVar18 = (uVar20 ^ uVar18 >> 0x2f ^ uVar18) * -0x622015f714c7d297;
    uVar13 = (uVar15 ^ uVar13 >> 0x2f ^ uVar13) * -0x622015f714c7d297;
    uVar13 = lVar16 + (uVar13 ^ uVar13 >> 0x2f) * -0x622015f714c7d297;
    uVar14 = (uVar13 ^ uVar21 + (uVar14 ^ uVar14 >> 0x2f) * -0x4b6d499041670d8d +
                       (uVar18 ^ uVar18 >> 0x2f) * -0x622015f714c7d297) * -0x622015f714c7d297;
    uVar14 = (uVar13 ^ uVar14 >> 0x2f ^ uVar14) * -0x622015f714c7d297;
    uVar14 = (uVar14 ^ uVar14 >> 0x2f) * -0x622015f714c7d297;
  }
  return uVar14;
}


/* ELF VA 0x0024cf58 | FUN_0034cf58 */

void FUN_0034cf58(undefined8 *param_1)

{
  void *__ptr;
  void *__ptr_00;
  
  __ptr_00 = (void *)*param_1;
  *param_1 = 0;
  if (__ptr_00 != (void *)0x0) {
    if (*(char *)(param_1 + 2) != '\0') {
      __ptr = *(void **)((long)__ptr_00 + 0x38);
      if (__ptr != (void *)0x0) {
        *(void **)((long)__ptr_00 + 0x40) = __ptr;
        free(__ptr);
      }
      if ((*(byte *)((long)__ptr_00 + 0x10) & 1) != 0) {
        free(*(void **)((long)__ptr_00 + 0x20));
      }
    }
    free(__ptr_00);
    return;
  }
  return;
}


/* ELF VA 0x0024cfc0 | FUN_0034cfc0 */

undefined8
FUN_0034cfc0(ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,ulong param_5)

{
  undefined8 uVar1;
  
  if ((DAT_00948bc0 & 1) == 0) {
    param_5 = param_5 & 0xffffffff;
    param_1 = param_1 & 0xffffffff;
    FUN_0034d448();
  }
  if ((DAT_00948bc0 & 1) == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0034d054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_00948b60)(param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}


/* ELF VA 0x0024d058 | FUN_0034d058 */

undefined8
FUN_0034d058(undefined8 param_1,ulong param_2,ulong param_3,undefined8 param_4,undefined8 param_5)

{
  undefined8 uVar1;
  
  if ((DAT_00948bc0 & 1) == 0) {
    param_3 = param_3 & 0xffffffff;
    param_2 = param_2 & 0xffffffff;
    FUN_0034d448();
  }
  if ((DAT_00948bc0 & 1) == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0034d0ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_00948b58)(param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}


/* ELF VA 0x0024d0f0 | FUN_0034d0f0 */

undefined8 FUN_0034d0f0(ulong param_1,ulong param_2)

{
  undefined8 uVar1;
  
  if ((DAT_00948bc0 & 1) == 0) {
    param_2 = param_2 & 0xffffffff;
    param_1 = param_1 & 0xffffffff;
    FUN_0034d448();
  }
  if ((DAT_00948bc0 & 1) == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0034d160. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_00948b68)(param_1,param_2);
  return uVar1;
}


/* ELF VA 0x0024d164 | FUN_0034d164 */

undefined8 FUN_0034d164(void)

{
  undefined8 uVar1;
  
  if ((DAT_00948bc0 & 1) == 0) {
    FUN_0034d448();
  }
  if ((DAT_00948bc0 & 1) == 0) {
    return 8;
  }
                    /* WARNING: Could not recover jumptable at 0x0034d1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_00948b70)();
  return uVar1;
}


/* ELF VA 0x0024d1bc | FUN_0034d1bc */

undefined8 FUN_0034d1bc(ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  if ((DAT_00948bc0 & 1) == 0) {
    param_1 = param_1 & 0xffffffff;
    FUN_0034d448();
  }
  if ((DAT_00948bc0 & 1) == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0034d248. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_00948b78)(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ELF VA 0x0024d24c | FUN_0034d24c */

undefined8 FUN_0034d24c(ulong param_1)

{
  undefined8 uVar1;
  
  if ((DAT_00948bc0 & 1) == 0) {
    param_1 = param_1 & 0xffffffff;
    FUN_0034d448();
  }
  if ((DAT_00948bc0 & 1) == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0034d2a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_00948b80)(param_1);
  return uVar1;
}


/* ELF VA 0x0024d2ac | FUN_0034d2ac */

void FUN_0034d2ac(void)

{
  if ((DAT_00948bc0 & 1) == 0) {
    FUN_0034d448();
  }
  if ((DAT_00948bc0 & 1) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0034d2fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00948b88)();
  return;
}


/* ELF VA 0x0024d300 | FUN_0034d300 */

undefined8
FUN_0034d300(undefined4 param_1,undefined4 param_2,undefined4 param_3,ulong param_4,ulong param_5,
            ulong param_6,ulong param_7)

{
  undefined8 uVar1;
  
  if ((DAT_00948bc0 & 1) == 0) {
    param_7 = param_7 & 0xffffffff;
    param_6 = param_6 & 0xffffffff;
    param_5 = param_5 & 0xffffffff;
    param_4 = param_4 & 0xffffffff;
    FUN_0034d448();
  }
  if ((DAT_00948bc0 & 1) == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0034d3bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_00948b90)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return uVar1;
}


/* ELF VA 0x0024d3c0 | FUN_0034d3c0 */

undefined8 FUN_0034d3c0(undefined4 param_1,ulong param_2,ulong param_3)

{
  undefined8 uVar1;
  
  if ((DAT_00948bc0 & 1) == 0) {
    param_3 = param_3 & 0xffffffff;
    param_2 = param_2 & 0xffffffff;
    FUN_0034d448();
  }
  if ((DAT_00948bc0 & 1) == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0034d444. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_00948b98)(param_1,param_2,param_3);
  return uVar1;
}


/* ELF VA 0x0024d448 | FUN_0034d448 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0034d448(void)

{
  int iVar1;
  long lVar2;
  
  if ((DAT_00948bc0 & 1) == 0) {
    FUN_00828d90(&DAT_00948e3c);
    if ((DAT_00948bc0 & 1) == 0) {
      if (((DAT_00948bd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00948bd0), iVar1 != 0)) {
        FUN_0034dfc4();
        DAT_00948bc8 = FUN_0034e04c(&DAT_00948d30);
        FUN_00850a04(&DAT_00948bd0);
      }
      lVar2 = dlopen(DAT_00948bc8,6);
      if (lVar2 != 0) {
        if (((DAT_00948be8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00948be8), iVar1 != 0)) {
          FUN_0034e0b0();
          FUN_0034e258(&DAT_00948dbc);
          DAT_00948be0 = &DAT_00948dbc;
          FUN_00850a04(&DAT_00948be8);
        }
        DAT_00948b58 = dlsym(lVar2,DAT_00948be0);
        if (((DAT_00948c00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00948c00), iVar1 != 0)) {
          FUN_0034e2ac();
          FUN_0034e45c(&DAT_00948dd2);
          DAT_00948bf8 = &DAT_00948dd2;
          FUN_00850a04(&DAT_00948c00);
        }
        DAT_00948b60 = dlsym(lVar2,DAT_00948bf8);
        if (((DAT_00948c18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00948c18), iVar1 != 0)) {
          FUN_0034e4c0();
          DAT_00948c10 = FUN_0034e5a0(&DAT_00948d5f);
          FUN_00850a04(&DAT_00948c18);
        }
        DAT_00948b68 = dlsym(lVar2,DAT_00948c10);
        if (((DAT_00948c30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00948c30), iVar1 != 0)) {
          FUN_0034e67c();
          FUN_0034e80c(&DAT_00948d83);
          DAT_00948c28 = &DAT_00948d83;
          FUN_00850a04(&DAT_00948c30);
        }
        DAT_00948b70 = dlsym(lVar2,DAT_00948c28);
        if (((DAT_00948c48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00948c48), iVar1 != 0)) {
          FUN_0034e850();
          FUN_0034ea24(&DAT_00948e03);
          DAT_00948c40 = &DAT_00948e03;
          FUN_00850a04(&DAT_00948c48);
        }
        DAT_00948b78 = dlsym(lVar2,DAT_00948c40);
        if (((DAT_00948c60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00948c60), iVar1 != 0)) {
          FUN_0034ea7c();
          DAT_00948c58 = FUN_0034eb54(&DAT_00948d4e);
          FUN_00850a04(&DAT_00948c60);
        }
        DAT_00948b80 = dlsym(lVar2,DAT_00948c58);
        if (((DAT_00948c78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00948c78), iVar1 != 0)) {
          FUN_0034ec18();
          DAT_00948c70 = FUN_0034eca8(&DAT_00948d40);
          FUN_00850a04(&DAT_00948c78);
        }
        DAT_00948b88 = dlsym(lVar2,DAT_00948c70);
        if (((DAT_00948c90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00948c90), iVar1 != 0)) {
          FUN_0034ed0c();
          FUN_0034eef0(&DAT_00948e1e);
          DAT_00948c88 = &DAT_00948e1e;
          FUN_00850a04(&DAT_00948c90);
        }
        DAT_00948b90 = dlsym(lVar2,DAT_00948c88);
        if (((DAT_00948ca8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00948ca8), iVar1 != 0)) {
          FUN_0034ef48();
          FUN_0034f114(&DAT_00948de9);
          DAT_00948ca0 = &DAT_00948de9;
          FUN_00850a04(&DAT_00948ca8);
        }
        DAT_00948b98 = dlsym(lVar2,DAT_00948ca0);
        if (((DAT_00948cc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00948cc0), iVar1 != 0)) {
          FUN_0034f160();
          FUN_0034f2f0(&DAT_00948d96);
          DAT_00948cb8 = &DAT_00948d96;
          FUN_00850a04(&DAT_00948cc0);
        }
        DAT_00948ba0 = dlsym(lVar2,DAT_00948cb8);
        if (((DAT_00948cd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00948cd8), iVar1 != 0)) {
          FUN_0034f334();
          FUN_0034f4c4(&DAT_00948da9);
          DAT_00948cd0 = &DAT_00948da9;
          FUN_00850a04(&DAT_00948cd8);
        }
        DAT_00948bb0 = dlsym(lVar2,DAT_00948cd0);
        if (((DAT_00948cf0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00948cf0), iVar1 != 0)) {
          FUN_0034f508();
          DAT_00948ce8 = FUN_0034f5e8(&DAT_00948d71);
          FUN_00850a04(&DAT_00948cf0);
        }
        DAT_00948ba8 = dlsym(lVar2,DAT_00948ce8);
        if ((((((DAT_00948ba8 == 0) || (DAT_00948b58 == 0)) || (DAT_00948b60 == 0)) ||
             ((DAT_00948b68 == 0 || (DAT_00948b70 == 0)))) ||
            ((DAT_00948b78 == 0 || ((DAT_00948b80 == 0 || (DAT_00948b88 == 0)))))) ||
           ((DAT_00948b90 == 0 ||
            (((DAT_00948b98 == 0 || (DAT_00948ba0 == 0)) || (DAT_00948bb0 == 0)))))) {
          if (((DAT_00948d08 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00948d08), iVar1 != 0)) {
            FUN_0034f6c4();
            if (DAT_00948ea2 != '\0') {
              DAT_00948e68 = DAT_00948e68 ^ 0x2b37f18be345cbf9;
              DAT_00948e70 = DAT_00948e70 ^ 0x2b37f18be345cbf9;
              DAT_00948ea0 = DAT_00948ea0 ^ 0xf9;
              DAT_00948e78 = DAT_00948e78 ^ 0x2b37f18be345cbf9;
              DAT_00948e80 = DAT_00948e80 ^ 0x2b37f18be345cbf9;
              DAT_00948ea2 = '\0';
              DAT_00948e88 = DAT_00948e88 ^ 0x2b37f18be345cbf9;
              DAT_00948e90 = DAT_00948e90 ^ 0x2b37f18be345cbf9;
              DAT_00948ea1 = DAT_00948ea1 ^ 0xcb;
              DAT_00948e98 = DAT_00948e98 ^ 0x2b37f18be345cbf9;
            }
            DAT_00948d00 = &DAT_00948e68;
            FUN_00850a04(&DAT_00948d08);
          }
          FUN_007b14c0(DAT_00948d00);
          dlclose(lVar2);
        }
        else {
          DAT_00948bc0 = 1;
          if (((DAT_00948d20 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00948d20), iVar1 != 0)) {
            FUN_0034f9a4();
            if (DAT_00948ef3 != '\0') {
              DAT_00948ef3 = '\0';
              DAT_00948ef2 = DAT_00948ef2 ^ 0x45;
              DAT_00948ef0 = DAT_00948ef0 ^ 0x19;
              DAT_00948ef1 = DAT_00948ef1 ^ 0xa5;
              _DAT_00948eb0 = _DAT_00948eb0 ^ 0xef379d67b145a519;
              uRam0000000000948eb8 = uRam0000000000948eb8 ^ 0xef379d67b145a519;
              _DAT_00948ec0 = _DAT_00948ec0 ^ 0xef379d67b145a519;
              uRam0000000000948ec8 = uRam0000000000948ec8 ^ 0xef379d67b145a519;
              _DAT_00948ed0 = _DAT_00948ed0 ^ 0xef379d67b145a519;
              uRam0000000000948ed8 = uRam0000000000948ed8 ^ 0xef379d67b145a519;
              _DAT_00948ee0 = _DAT_00948ee0 ^ 0xef379d67b145a519;
              uRam0000000000948ee8 = uRam0000000000948ee8 ^ 0xef379d67b145a519;
            }
            DAT_00948d18 = &DAT_00948eb0;
            FUN_00850a04(&DAT_00948d20);
          }
          FUN_007b14c0(DAT_00948d18);
        }
      }
    }
    FUN_00828dbc(&DAT_00948e3c);
    return;
  }
  return;
}


/* ELF VA 0x0024dfc4 | FUN_0034dfc4 */

void FUN_0034dfc4(void)

{
  int iVar1;
  
  if (((DAT_00948bd8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00948bd8), iVar1 != 0)) {
    DAT_00948d30 = 0xaf16b2aecb9f5c69;
    DAT_00948d38 = 0x1fd5a76;
    __cxa_atexit(FUN_0034e0a0,&DAT_00948d30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00948bd8);
    return;
  }
  return;
}


/* ELF VA 0x0024e04c | FUN_0034e04c */

void FUN_0034e04c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 5;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x35;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xfd;
    *param_1 = *param_1 ^ 0x8165c1cfa9fd3505;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x0024e0a0 | FUN_0034e0a0 */

void FUN_0034e0a0(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0024e0b0 | FUN_0034e0b0 */

void FUN_0034e0b0(void)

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
  uStack_38 = 0xf0efcb2f4;
  local_40 = 0x7b49b6221ec292d3;
  uStack_33 = 0x7d5c80;
  uStack_30 = 0x7d01c386f4;
  if (((DAT_00948bf0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948bf0), iVar2 != 0)) {
    FUN_0034e190(&DAT_00948dbc,&local_40);
    __cxa_atexit(FUN_0034e248,&DAT_00948dbc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00948bf0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024e190 | FUN_0034e190 */

void FUN_0034e190(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0024e248 | FUN_0034e248 */

void FUN_0034e248(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x0024e258 | FUN_0034e258 */

void FUN_0034e258(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x7d;
    param_1[1] = param_1[1] ^ 0x93de57d4d91d391;
    *param_1 = *param_1 ^ 0x93de57d4d91d391;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x4d91d391;
  }
  return;
}


/* ELF VA 0x0024e2ac | FUN_0034e2ac */

void FUN_0034e2ac(void)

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
  uStack_38 = 0x18c51ccc9a86;
  local_40 = 0x6fbf2ee80cf2baa1;
  uStack_32 = 0x69aa;
  uStack_30 = 0x7dd233c8bd86;
  if (((DAT_00948c08 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948c08), iVar2 != 0)) {
    FUN_0034e38c(&DAT_00948dd2,&local_40);
    __cxa_atexit(FUN_0034e44c,&DAT_00948dd2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00948c08);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024e38c | FUN_0034e38c */

void FUN_0034e38c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0024e44c | FUN_0034e44c */

void FUN_0034e44c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x0024e45c | FUN_0034e45c */

void FUN_0034e45c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xb7;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x7d;
    param_1[1] = param_1[1] ^ 0x1dcb7db75fa1fbe3;
    *param_1 = *param_1 ^ 0x1dcb7db75fa1fbe3;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x5fa1fbe3;
  }
  return;
}


/* ELF VA 0x0024e4c0 | FUN_0034e4c0 */

void FUN_0034e4c0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x78d86d9b51d05119;
  local_40 = 0x60d142946ee67e35;
  local_30 = 0x77;
  if (((DAT_00948c20 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00948c20), iVar2 != 0)) {
    FUN_0034e5d4(&DAT_00948d5f,&local_40);
    __cxa_atexit(FUN_0034e66c,&DAT_00948d5f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00948c20);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0024e5a0 | FUN_0034e5a0 */

void FUN_0034e5a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x77;
    param_1[1] = param_1[1] ^ 0x1b901cb3db53f77;
    *param_1 = *param_1 ^ 0x1b901cb3db53f77;
  }
  return;
}


/* ELF VA 0x0024e5d4 | FUN_0034e5d4 */

void FUN_0034e5d4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0024e66c | FUN_0034e66c */

void FUN_0034e66c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}

