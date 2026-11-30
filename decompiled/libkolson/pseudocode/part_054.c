/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x004b3bdc | FUN_005b3bdc */

void FUN_005b3bdc(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 005b3c5c to 006b3c6b has its CatchHandler @ 005b3c98 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 005b3c6c to 006b3cc3 has its CatchHandler @ 005b3bd8 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 005b3c5c with catch @ 005b3c98 */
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


/* ELF VA 0x004b3d4c | FUN_005b3d4c */

void FUN_005b3d4c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004b3d60 | FUN_005b3d60 */

void FUN_005b3d60(void)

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
  uStack_48 = 0xc3503e9bfd25d30a;
  local_50 = 0xc24c039ea973ce24;
  uStack_38 = 0x4f3596b176da1f;
  uStack_40 = 0xd64d22d7af7ad50c;
  local_31 = 0xd2;
  uStack_30 = 0x2324d2fd6bda49;
  if (((DAT_00976010 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00976010), iVar2 != 0)) {
    FUN_005b3e40(&DAT_00976568,&local_50);
    __cxa_atexit(FUN_005b3f88,&DAT_00976568,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976010);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004b3e40 | FUN_005b3e40 */

void FUN_005b3e40(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005b3fdc with catch @ 005b3f4c */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  return;
}


/* ELF VA 0x004b3f88 | FUN_005b3f88 */

void FUN_005b3f88(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004b3f9c | FUN_005b3f9c */

void FUN_005b3f9c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
                    /* try { // try from 005b3fcc to 006b3fdb has its CatchHandler @ 005b4000 */
                    /* try { // try from 005b3fdc to 006b402b has its CatchHandler @ 005b3f4c */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xf7;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x57;
                    /* catch() { ... } // from try @ 005b3fcc with catch @ 005b4000 */
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x23;
    param_1[1] = param_1[1] ^ 0xb72357f7dd1fbb69;
    *param_1 = *param_1 ^ 0xb72357f7dd1fbb69;
    param_1[3] = param_1[3] ^ 0xb72357f7dd1fbb69;
    param_1[2] = param_1[2] ^ 0xb72357f7dd1fbb69;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xdd1fbb69;
  }
  return;
}


/* ELF VA 0x004b4010 | FUN_005b4010 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b4010(void)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long *plVar18;
  long *plVar19;
  long *plVar20;
  int iVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  long lVar33;
  undefined8 *puVar34;
  long **pplVar35;
  long *plVar36;
  long *local_d0 [14];
  
  uVar22 = FUN_006424dc();
  lVar32 = DAT_0095fff0;
  if ((uVar22 & 1) == 0) {
    puVar34 = DAT_00976070;
    if (((DAT_00976078 & 1) == 0) &&
       (iVar21 = FUN_008508d4(&DAT_00976078), puVar34 = DAT_00976070, iVar21 != 0)) {
      FUN_005b5ae8();
      if (DAT_00976783 != '\0') {
        DAT_00976783 = '\0';
        DAT_00976782 = DAT_00976782 ^ 0xa5;
        _DAT_00976750 = _DAT_00976750 ^ 0x31e92b71a3a50d79;
        uRam0000000000976758 = uRam0000000000976758 ^ 0x31e92b71a3a50d79;
        _DAT_00976760 = _DAT_00976760 ^ 0x31e92b71a3a50d79;
        uRam0000000000976768 = uRam0000000000976768 ^ 0x31e92b71a3a50d79;
        DAT_00976780 = DAT_00976780 ^ 0x79;
        DAT_00976781 = DAT_00976781 ^ 0xd;
        _DAT_00976770 = _DAT_00976770 ^ 0x31e92b71a3a50d79;
        uRam0000000000976778 = uRam0000000000976778 ^ 0x31e92b71a3a50d79;
      }
      DAT_00976070 = (undefined8 *)&DAT_00976750;
      FUN_00850a04(&DAT_00976078);
      puVar34 = DAT_00976070;
    }
    goto LAB_005b43f0;
  }
                    /* try { // try from 005b4678 to 006b4817 has its CatchHandler @ 005b4678
                       catch() { ... } // from try @ 005b4678 with catch @ 005b4678
                       catch() { ... } // from try @ 005b485c with catch @ 005b4678
                       catch() { ... } // from try @ 005b4d74 with catch @ 005b4678
                       catch() { ... } // from try @ 005b4edc with catch @ 005b4678 */
  if (((DAT_00976090 & 1) == 0) && (iVar21 = FUN_008508d4(&DAT_00976090), iVar21 != 0)) {
    FUN_005b5d94();
    DAT_00976088 = FUN_003bceb4(&DAT_00976370);
    FUN_00850a04(&DAT_00976090);
  }
  lVar23 = FUN_007a715c(DAT_00976088);
  lVar33 = DAT_0095fff0;
  if (((DAT_009760a8 & 1) == 0) && (iVar21 = FUN_008508d4(&DAT_009760a8), iVar21 != 0)) {
    FUN_005b5e20();
    DAT_009760a0 = FUN_003bceb4(&DAT_00976380);
    FUN_00850a04(&DAT_009760a8);
  }
  lVar24 = FUN_007a715c(DAT_009760a0);
  lVar9 = DAT_0095fff0;
  if (((DAT_009760c0 & 1) == 0) && (iVar21 = FUN_008508d4(&DAT_009760c0), iVar21 != 0)) {
    FUN_005b5eac();
    DAT_009760b8 = FUN_005b5f38(&DAT_00976390);
    FUN_00850a04(&DAT_009760c0);
  }
  lVar25 = FUN_007a715c(DAT_009760b8);
  lVar10 = DAT_0095fff0;
  if (((DAT_009760d8 & 1) == 0) && (iVar21 = FUN_008508d4(&DAT_009760d8), iVar21 != 0)) {
    FUN_005b5f90();
    DAT_009760d0 = FUN_005b5f38(&DAT_009763a0);
    FUN_00850a04(&DAT_009760d8);
  }
  lVar26 = FUN_007a715c(DAT_009760d0);
  lVar11 = DAT_0095fff0;
  if (((DAT_009760f0 & 1) == 0) && (iVar21 = FUN_008508d4(&DAT_009760f0), iVar21 != 0)) {
    FUN_005b601c();
    DAT_009760e8 = FUN_00409150(&DAT_009763b0);
    FUN_00850a04(&DAT_009760f0);
  }
  lVar27 = FUN_007a715c(DAT_009760e8);
  lVar12 = DAT_0095fff0;
                    /* try { // try from 005b4818 to 006b481f has its CatchHandler @ 005b4e3c */
  if (((DAT_00976108 & 1) == 0) && (iVar21 = FUN_008508d4(&DAT_00976108), iVar21 != 0)) {
    FUN_005b60a8();
    DAT_00976100 = FUN_00409150(&DAT_009763c0);
    FUN_00850a04(&DAT_00976108);
  }
  lVar28 = FUN_007a715c(DAT_00976100);
  lVar13 = DAT_0095fff0;
                    /* try { // try from 005b4854 to 006b485b has its CatchHandler @ 005b4e2c */
  if (((DAT_00976120 & 1) == 0) && (iVar21 = FUN_008508d4(&DAT_00976120), iVar21 != 0)) {
                    /* try { // try from 005b485c to 006b48df has its CatchHandler @ 005b4678 */
    FUN_005b6134();
    DAT_00976118 = FUN_005b61c0(&DAT_009763d0);
    FUN_00850a04(&DAT_00976120);
  }
  lVar29 = FUN_007a715c(DAT_00976118);
  lVar14 = DAT_0095fff0;
  if (((DAT_00976138 & 1) == 0) && (iVar21 = FUN_008508d4(&DAT_00976138), iVar21 != 0)) {
    FUN_005b6210();
    DAT_00976130 = FUN_005b61c0(&DAT_009763e0);
    FUN_00850a04(&DAT_00976138);
  }
  lVar30 = FUN_007a715c(DAT_00976130);
  lVar15 = DAT_0095fff0;
  if (((DAT_00976150 & 1) == 0) && (iVar21 = FUN_008508d4(&DAT_00976150), iVar21 != 0)) {
    FUN_005b629c();
    DAT_00976148 = FUN_0041d410(&DAT_009763f0);
                    /* try { // try from 005b48e0 to 006b4927 has its CatchHandler @ 005b4ee4 */
    FUN_00850a04(&DAT_00976150);
  }
  lVar31 = FUN_007a715c(DAT_00976148);
  lVar16 = DAT_0095fff0;
  DAT_00976018 = lVar31 + lVar15;
                    /* catch() { ... } // from try @ 005b4218 with catch @ 005b418c */
  if (((DAT_00976168 & 1) == 0) && (iVar21 = FUN_008508d4(&DAT_00976168), iVar21 != 0)) {
    FUN_005b6328();
    DAT_00976160 = FUN_005b63b4(&DAT_00976400);
    FUN_00850a04(&DAT_00976168);
  }
  lVar31 = FUN_007a715c(DAT_00976160);
  lVar15 = DAT_0095fff0;
  DAT_00976020 = lVar31 + lVar16;
  if (((DAT_00976180 & 1) == 0) && (iVar21 = FUN_008508d4(&DAT_00976180), iVar21 != 0)) {
    FUN_005b6408();
                    /* try { // try from 005b4940 to 006b4943 has its CatchHandler @ 005b4e9c */
    DAT_00976178 = FUN_005b648c(&DAT_00976350);
                    /* try { // try from 005b4944 to 006b494f has its CatchHandler @ 005b4ea4 */
                    /* try { // try from 005b4950 to 006b4957 has its CatchHandler @ 005b4e88 */
    FUN_00850a04(&DAT_00976180);
  }
  lVar31 = FUN_007a715c(DAT_00976178);
  lVar16 = DAT_0095fff0;
  DAT_00976028 = (long *)(lVar31 + lVar15);
  if (((DAT_00976198 & 1) == 0) && (iVar21 = FUN_008508d4(&DAT_00976198), iVar21 != 0)) {
    FUN_005b64d4();
                    /* try { // try from 005b4978 to 006b497b has its CatchHandler @ 005b4e84 */
    DAT_00976190 = FUN_0041d4f0(&DAT_00976410);
                    /* try { // try from 005b497c to 006b4983 has its CatchHandler @ 005b4ea4 */
                    /* try { // try from 005b4984 to 006b498b has its CatchHandler @ 005b4e80 */
    FUN_00850a04(&DAT_00976198);
  }
  lVar31 = FUN_007a715c(DAT_00976190);
  lVar15 = DAT_0095fff0;
  DAT_00976030 = (long *)(lVar31 + lVar16);
                    /* try { // try from 005b4994 to 006b49b3 has its CatchHandler @ 005b4ea4 */
  if (((DAT_009761b0 & 1) == 0) && (iVar21 = FUN_008508d4(&DAT_009761b0), iVar21 != 0)) {
    FUN_005b6560();
    DAT_009761a8 = FUN_005b65ec(&DAT_00976420);
                    /* try { // try from 005b49b4 to 006b49bb has its CatchHandler @ 005b4e7c */
                    /* try { // try from 005b49c4 to 006b49ef has its CatchHandler @ 005b4ea4 */
    FUN_00850a04(&DAT_009761b0);
  }
                    /* try { // try from 005b4208 to 006b4217 has its CatchHandler @ 005b4244 */
  lVar31 = FUN_007a715c(DAT_009761a8);
  lVar16 = DAT_0095fff0;
                    /* try { // try from 005b4218 to 006b426f has its CatchHandler @ 005b418c */
  DAT_00976038 = (long *)(lVar31 + lVar15);
  if (((DAT_009761c8 & 1) == 0) && (iVar21 = FUN_008508d4(&DAT_009761c8), iVar21 != 0)) {
    FUN_005b6640();
    DAT_009761c0 = FUN_005b66c4(&DAT_00976360);
                    /* try { // try from 005b49f0 to 006b49f7 has its CatchHandler @ 005b4e60 */
    FUN_00850a04(&DAT_009761c8);
  }
  lVar31 = FUN_007a715c(DAT_009761c0);
  lVar15 = DAT_0095fff0;
  DAT_00976040 = (long *)(lVar31 + lVar16);
                    /* catch() { ... } // from try @ 005b4208 with catch @ 005b4244 */
  if (((DAT_009761e0 & 1) == 0) && (iVar21 = FUN_008508d4(&DAT_009761e0), iVar21 != 0)) {
    FUN_005b670c();
                    /* try { // try from 005b4a20 to 006b4a23 has its CatchHandler @ 005b4e5c */
    DAT_009761d8 = FUN_005b6798(&DAT_00976430);
                    /* try { // try from 005b4a24 to 006b4a27 has its CatchHandler @ 005b4ea4 */
                    /* try { // try from 005b4a2c to 006b4a33 has its CatchHandler @ 005b4e58 */
                    /* try { // try from 005b4a34 to 006b4a37 has its CatchHandler @ 005b4ea4 */
    FUN_00850a04(&DAT_009761e0);
  }
  lVar31 = FUN_007a715c(DAT_009761d8);
  lVar16 = DAT_0095fff0;
  DAT_00976048 = (long *)(lVar31 + lVar15);
                    /* try { // try from 005b4a44 to 006b4a4b has its CatchHandler @ 005b4e54 */
  if (((DAT_009761f8 & 1) == 0) && (iVar21 = FUN_008508d4(&DAT_009761f8), iVar21 != 0)) {
                    /* try { // try from 005b4a4c to 006b4a4f has its CatchHandler @ 005b4ea4 */
    FUN_005b67ec();
                    /* try { // try from 005b4a50 to 006b4a57 has its CatchHandler @ 005b4e50 */
    DAT_009761f0 = FUN_003f8874(&DAT_00976440);
                    /* try { // try from 005b4a5c to 006b4a73 has its CatchHandler @ 005b4ee4 */
    FUN_00850a04(&DAT_009761f8);
  }
  plVar36 = (long *)(lVar23 + lVar32);
  plVar1 = (long *)(lVar24 + lVar33);
  plVar2 = (long *)(lVar25 + lVar9);
  plVar3 = (long *)(lVar26 + lVar10);
  plVar4 = (long *)(lVar27 + lVar11);
  plVar5 = (long *)(lVar28 + lVar12);
  plVar6 = (long *)(lVar29 + lVar13);
  plVar7 = (long *)(lVar30 + lVar14);
  lVar32 = FUN_007a715c(DAT_009761f0);
  plVar20 = DAT_00976048;
  plVar19 = DAT_00976040;
  plVar18 = DAT_00976038;
  plVar17 = DAT_00976030;
  plVar8 = (long *)(lVar32 + lVar16);
  local_d0[3] = DAT_00976040;
  local_d0[4] = DAT_00976030;
  local_d0[2] = DAT_00976048;
  local_d0[0] = DAT_00976038;
  DAT_00976050 = plVar8;
  local_d0[1] = plVar8;
  local_d0[5] = plVar7;
  local_d0[6] = plVar6;
  local_d0[7] = plVar5;
  local_d0[8] = plVar4;
  local_d0[9] = plVar3;
  local_d0[10] = plVar2;
  local_d0[0xb] = plVar1;
  local_d0[0xc] = plVar36;
  uVar22 = FUN_006425ac(plVar36,0x24);
  if (((uVar22 & 1) == 0) ||
     ((((*plVar36 != -0x6eebfef72fffaf38 || plVar36[1] != 0x528000208b205108) ||
       plVar36[2] != -0x46ffffd646bffef7) || plVar36[3] != -0x46ffffb746bffaf8) ||
      (int)plVar36[4] != -0x29a0fc40)) {
    pplVar35 = local_d0 + 0xc;
  }
  else {
    uVar22 = FUN_006425ac(plVar1,0x14);
                    /* catch() { ... } // from try @ 005b44b8 with catch @ 005b4428 */
    if (((uVar22 & 1) == 0) ||
       ((*plVar1 != -0x6eebfef72fffaf38 || plVar1[1] != -0x46bff6ff74dfaef8) ||
        (int)plVar1[2] != -0x29a0fc40)) {
      pplVar35 = local_d0 + 0xb;
    }
    else {
      uVar22 = FUN_006425ac(plVar2,0x1c);
                    /* try { // try from 005b44a8 to 006b44b7 has its CatchHandler @ 005b44dc */
                    /* try { // try from 005b44b8 to 006b4507 has its CatchHandler @ 005b4428 */
      if (((uVar22 & 1) == 0) ||
         (((*plVar2 != -0x6eebfef72fffaf38 || plVar2[1] != -0x46bff6f774dfaef8) ||
          plVar2[2] != 0x1a9f17e0721e791f) || (int)plVar2[3] != -0x29a0fc40)) {
        pplVar35 = local_d0 + 10;
      }
      else {
        uVar22 = FUN_006425ac(plVar3,0x1c);
                    /* catch() { ... } // from try @ 005b44a8 with catch @ 005b44dc */
        if (((uVar22 & 1) == 0) ||
           (((*plVar3 != -0x6eebfef72fffaf38 || plVar3[1] != -0x46bff2f774dfaef8) ||
            plVar3[2] != 0x1a9f07e07100011f) || (int)plVar3[3] != -0x29a0fc40)) {
          pplVar35 = local_d0 + 9;
        }
        else {
          uVar22 = FUN_006425ac(plVar4,0x18);
          if (((uVar22 & 1) == 0) ||
             ((*plVar4 != -0x6eebfef72fffaf38 || plVar4[1] != -0x74dfaef7ad7fffd7) ||
              plVar4[2] != -0x29a0fc3f46fff2f7)) {
            pplVar35 = local_d0 + 8;
          }
          else {
            uVar22 = FUN_006425ac(plVar5,0x14);
            if (((uVar22 & 1) == 0) ||
               ((*plVar5 != -0x6eebfef72fffaf38 || plVar5[1] != -0x46fff2e074dfaef8) ||
                (int)plVar5[2] != -0x29a0fc40)) {
              pplVar35 = local_d0 + 7;
            }
            else {
              uVar22 = FUN_006425ac(plVar6,8);
              if (((uVar22 & 1) == 0) || (*plVar6 != -0x56fe980556448403)) {
                pplVar35 = local_d0 + 6;
              }
              else {
                uVar22 = FUN_006425ac(plVar7,8);
                if (((uVar22 & 1) == 0) || (*plVar7 != -0x2ffe4172efe3c01)) {
                  pplVar35 = local_d0 + 5;
                }
                else {
                  uVar22 = FUN_006425ac(plVar17,8);
                  if (((uVar22 & 1) == 0) || (*plVar17 != -0x56fd84022efe3c01)) {
                    pplVar35 = local_d0 + 4;
                  }
                  else {
                    uVar22 = FUN_006425ac(plVar19,8);
                    if (((uVar22 & 1) == 0) || (*plVar19 != -0x56feb00b56418403)) {
                      pplVar35 = local_d0 + 3;
                    }
                    else {
                    /* try { // try from 005b4b94 to 006b4b9f has its CatchHandler @ 005b4dfc */
                      uVar22 = FUN_006425ac(plVar20,8);
                      if (((uVar22 & 1) == 0) || (*plVar20 != 0x7100f93f12001c29)) {
                        pplVar35 = local_d0 + 2;
                      }
                      else {
                        uVar22 = FUN_006425ac(plVar8,8);
                    /* try { // try from 005b4bcc to 006b4bdf has its CatchHandler @ 005b4dec */
                        if (((uVar22 & 1) == 0) || (*plVar8 != -0x6fff40c56418403)) {
                          pplVar35 = local_d0 + 1;
                        }
                        else {
                          uVar22 = FUN_006425ac(plVar18,8);
                          plVar8 = DAT_00976028;
                    /* try { // try from 005b4c0c to 006b4c17 has its CatchHandler @ 005b4dd8 */
                          if (((uVar22 & 1) != 0) && (*plVar18 == -0x6efffc0256408403)) {
                            if (((DAT_00976228 & 1) == 0) &&
                               (iVar21 = FUN_008508d4(&DAT_00976228), iVar21 != 0)) {
                              FUN_005b6af4();
                              DAT_00976220 = (long *)FUN_005b6b84(&DAT_00976480);
                              FUN_00850a04(&DAT_00976228);
                            }
                            lVar32 = DAT_0095fff0;
                            if (*plVar8 != *DAT_00976220 ||
                                *(long *)((long)plVar8 + 5) != *(long *)((long)DAT_00976220 + 5)) {
                              puVar34 = DAT_00976238;
                              if (((DAT_00976240 & 1) == 0) &&
                                 (iVar21 = FUN_008508d4(&DAT_00976240), puVar34 = DAT_00976238,
                                 iVar21 != 0)) {
                                FUN_005b6be8();
                                if (DAT_00976675 != '\0') {
                                  DAT_00976675 = '\0';
                                  DAT_00976670 = DAT_00976670 ^ 0x73;
                                  DAT_00976648 = DAT_00976648 ^ 0xd11d632705f38f73;
                                  DAT_00976650 = DAT_00976650 ^ 0xd11d632705f38f73;
                                  DAT_00976672 = DAT_00976672 ^ 0xf3;
                                  DAT_00976671 = DAT_00976671 ^ 0x8f;
                                  DAT_00976658 = DAT_00976658 ^ 0xd11d632705f38f73;
                                  DAT_00976660 = DAT_00976660 ^ 0xd11d632705f38f73;
                                  DAT_00976668 = DAT_00976668 ^ 0xd11d632705f38f73;
                                  DAT_00976673 = DAT_00976673 ^ 5;
                                  DAT_00976674 = DAT_00976674 ^ 0x27;
                                }
                                DAT_00976238 = &DAT_00976648;
                                FUN_00850a04(&DAT_00976240);
                                puVar34 = DAT_00976238;
                              }
LAB_005b43f0:
                              FUN_007b14c0(puVar34);
                              return;
                            }
                    /* catch() { ... } // from try @ 005b51e8 with catch @ 005b5190 */
                            if (((DAT_00976258 & 1) == 0) &&
                               (iVar21 = FUN_008508d4(&DAT_00976258), iVar21 != 0)) {
                              FUN_005b6e54();
                              DAT_00976250 = FUN_005b6ee0(&DAT_00976450);
                              FUN_00850a04(&DAT_00976258);
                            }
                            lVar33 = FUN_007a715c(DAT_00976250);
                            DAT_00976058 = lVar33 + lVar32;
                            _DAT_00976798 = 1;
                            _DAT_00976790 = 0;
                            _DAT_009767a8 = 1;
                            _DAT_009767a0 = 0;
                            _DAT_009767b8 = 1;
                            _DAT_009767b0 = 0;
                            _DAT_009767c8 = 1;
                            _DAT_009767c0 = 0;
                            _DAT_009767d8 = 1;
                            _DAT_009767d0 = 0;
                            _DAT_009767e8 = 1;
                            _DAT_009767e0 = 0;
                            _DAT_009767f8 = 1;
                            _DAT_009767f0 = 0;
                    /* try { // try from 005b4ce4 to 006b4cf7 has its CatchHandler @ 005b4dc4 */
                            if (((DAT_00976270 & 1) == 0) &&
                               (iVar21 = FUN_008508d4(&DAT_00976270), iVar21 != 0)) {
                              FUN_005b6f34();
                    /* try { // try from 005b51d8 to 006b51e7 has its CatchHandler @ 005b5214 */
                              FUN_005b70d0(&DAT_009764c5);
                              DAT_00976268 = &DAT_009764c5;
                    /* try { // try from 005b51e8 to 006b522b has its CatchHandler @ 005b5190 */
                              FUN_00850a04(&DAT_00976270);
                            }
                            FUN_007a5654(DAT_00976268);
                            FUN_00484a10(plVar6,FUN_005b5594,&DAT_00976060);
                            if (DAT_00976060 == 0) {
                              puVar34 = DAT_00976280;
                              if (((DAT_00976288 & 1) == 0) &&
                                 (iVar21 = FUN_008508d4(&DAT_00976288), puVar34 = DAT_00976280,
                                 iVar21 != 0)) {
                                FUN_005b7124();
                    /* catch() { ... } // from try @ 005b5274 with catch @ 005b52b0 */
                                FUN_005b7358(&DAT_009764f1);
                                DAT_00976280 = (undefined8 *)&DAT_009764f1;
                    /* catch() { ... } // from try @ 005b5314 with catch @ 005b52c8 */
                                FUN_00850a04(&DAT_00976288);
                                puVar34 = DAT_00976280;
                              }
                              goto LAB_005b43f0;
                            }
                            if (((DAT_009762a0 & 1) == 0) &&
                               (iVar21 = FUN_008508d4(&DAT_009762a0), iVar21 != 0)) {
                              FUN_005b73c0();
                    /* catch() { ... } // from try @ 005b51d8 with catch @ 005b5214 */
                              FUN_005b7550(&DAT_009764b2);
                              DAT_00976298 = &DAT_009764b2;
                              FUN_00850a04(&DAT_009762a0);
                            }
                    /* try { // try from 005b4d24 to 006b4d2f has its CatchHandler @ 005b4db0 */
                            FUN_007a5654(DAT_00976298);
                            FUN_00484a10(plVar7,FUN_005b5728,&DAT_00976068);
                            if (DAT_00976068 == 0) {
                              puVar34 = DAT_009762b0;
                              if (((DAT_009762b8 & 1) == 0) &&
                                 (iVar21 = FUN_008508d4(&DAT_009762b8), puVar34 = DAT_009762b0,
                                 iVar21 != 0)) {
                                FUN_005b77d8();
                                FUN_005b7a1c(&DAT_00976590);
                                DAT_009762b0 = (undefined8 *)&DAT_00976590;
                                FUN_00850a04(&DAT_009762b8);
                                puVar34 = DAT_009762b0;
                              }
                              goto LAB_005b43f0;
                            }
                    /* catch() { ... } // from try @ 005b5284 with catch @ 005b522c */
                            if (((DAT_009762d0 & 1) == 0) &&
                               (iVar21 = FUN_008508d4(&DAT_009762d0), iVar21 != 0)) {
                              FUN_005b7a5c();
                              DAT_009762c8 = FUN_005b7b3c(&DAT_009764a0);
                              FUN_00850a04(&DAT_009762d0);
                            }
                            FUN_007a5654(DAT_009762c8);
                    /* try { // try from 005b4d6c to 006b4d73 has its CatchHandler @ 005b4d9c */
                    /* try { // try from 005b4d74 to 006b4ebb has its CatchHandler @ 005b4678 */
                            FUN_00484a10(plVar36,FUN_005b584c,0);
                            FUN_00484a10(plVar1,FUN_005b58c4,0);
                    /* catch() { ... } // from try @ 005b4d6c with catch @ 005b4d9c */
                            FUN_00484a10(plVar2,FUN_005b5910,0);
                    /* catch() { ... } // from try @ 005b4d24 with catch @ 005b4db0 */
                            FUN_00484a10(plVar3,FUN_005b596c,0);
                    /* catch() { ... } // from try @ 005b4ce4 with catch @ 005b4dc4 */
                            FUN_00484a10(plVar4,FUN_005b59c8,0);
                    /* catch() { ... } // from try @ 005b4c0c with catch @ 005b4dd8 */
                            FUN_00484a10(plVar5,FUN_005b5a0c,0);
                    /* catch() { ... } // from try @ 005b4bcc with catch @ 005b4dec */
                    /* catch() { ... } // from try @ 005b4b94 with catch @ 005b4dfc */
                    /* catch() { ... } // from try @ 005b4b4c with catch @ 005b4e0c */
                    /* catch() { ... } // from try @ 005b4b0c with catch @ 005b4e1c */
                    /* catch() { ... } // from try @ 005b4854 with catch @ 005b4e2c */
                    /* catch() { ... } // from try @ 005b4818 with catch @ 005b4e3c */
                    /* catch() { ... } // from try @ 005b4a50 with catch @ 005b4e50 */
                    /* catch() { ... } // from try @ 005b4a44 with catch @ 005b4e54 */
                    /* catch() { ... } // from try @ 005b4a2c with catch @ 005b4e58 */
                    /* catch() { ... } // from try @ 005b4a20 with catch @ 005b4e5c */
                    /* catch() { ... } // from try @ 005b49f0 with catch @ 005b4e60 */
                    /* catch() { ... } // from try @ 005b49b4 with catch @ 005b4e7c */
                    /* catch() { ... } // from try @ 005b4984 with catch @ 005b4e80 */
                    /* catch() { ... } // from try @ 005b4978 with catch @ 005b4e84 */
                    /* catch() { ... } // from try @ 005b4950 with catch @ 005b4e88 */
                    /* catch() { ... } // from try @ 005b4940 with catch @ 005b4e9c */
                    /* catch() { ... } // from try @ 005b4aa4 with catch @ 005b4ea0 */
                    /* catch() { ... } // from try @ 005b4944 with catch @ 005b4ea4
                       catch() { ... } // from try @ 005b497c with catch @ 005b4ea4
                       catch() { ... } // from try @ 005b4994 with catch @ 005b4ea4
                       catch() { ... } // from try @ 005b49c4 with catch @ 005b4ea4
                       catch() { ... } // from try @ 005b4a24 with catch @ 005b4ea4
                       catch() { ... } // from try @ 005b4a34 with catch @ 005b4ea4
                       catch() { ... } // from try @ 005b4a4c with catch @ 005b4ea4
                       catch() { ... } // from try @ 005b4af4 with catch @ 005b4ea4 */
                    /* try { // try from 005b4ebc to 006b4ec3 has its CatchHandler @ 005b4ed4 */
                    /* try { // try from 005b4ec4 to 006b4ecb has its CatchHandler @ 005b4ee4 */
                    /* catch() { ... } // from try @ 005b4ebc with catch @ 005b4ed4 */
                    /* try { // try from 005b4ed8 to 006b4edb has its CatchHandler @ 005b4ee0 */
                    /* try { // try from 005b4edc to 006b4f1b has its CatchHandler @ 005b4678 */
                    /* catch() { ... } // from try @ 005b4ed8 with catch @ 005b4ee0 */
                    /* catch() { ... } // from try @ 005b48e0 with catch @ 005b4ee4
                       catch() { ... } // from try @ 005b4a5c with catch @ 005b4ee4
                       catch() { ... } // from try @ 005b4ac4 with catch @ 005b4ee4
                       catch() { ... } // from try @ 005b4ec4 with catch @ 005b4ee4 */
                    /* catch() { ... } // from try @ 005b4fac with catch @ 005b4f1c */
                    /* try { // try from 005b4f9c to 006b4fab has its CatchHandler @ 005b4fd8 */
                    /* try { // try from 005b4fac to 006b5003 has its CatchHandler @ 005b4f1c */
                    /* catch() { ... } // from try @ 005b4f9c with catch @ 005b4fd8 */
                            if (((((((local_d0[0xc] == plVar6) || (local_d0[0xc] == plVar7)) ||
                                   (plVar36 = local_d0[0xc],
                                   (((*local_d0[0xc] != -0x6eebfef72fffaf38 ||
                                     local_d0[0xc][1] != 0x528000208b205108) ||
                                    local_d0[0xc][2] != -0x46ffffd646bffef7) ||
                                   local_d0[0xc][3] != -0x46ffffb746bffaf8) ||
                                   (int)local_d0[0xc][4] != -0x29a0fc40)) &&
                                  (((local_d0[0xb] == plVar6 || (local_d0[0xb] == plVar7)) ||
                                   (plVar36 = local_d0[0xb],
                                   (*local_d0[0xb] != -0x6eebfef72fffaf38 ||
                                   local_d0[0xb][1] != -0x46bff6ff74dfaef8) ||
                                   (int)local_d0[0xb][2] != -0x29a0fc40)))) &&
                                 (((local_d0[10] == plVar6 || (local_d0[10] == plVar7)) ||
                                  (plVar36 = local_d0[10],
                                  ((*local_d0[10] != -0x6eebfef72fffaf38 ||
                                   local_d0[10][1] != -0x46bff6f774dfaef8) ||
                                  local_d0[10][2] != 0x1a9f17e0721e791f) ||
                                  (int)local_d0[10][3] != -0x29a0fc40)))) &&
                                ((((local_d0[9] == plVar6 || (local_d0[9] == plVar7)) ||
                                  (plVar36 = local_d0[9],
                                  ((*local_d0[9] != -0x6eebfef72fffaf38 ||
                                   local_d0[9][1] != -0x46bff2f774dfaef8) ||
                                  local_d0[9][2] != 0x1a9f07e07100011f) ||
                                  (int)local_d0[9][3] != -0x29a0fc40)) &&
                                 (((local_d0[8] == plVar6 || (local_d0[8] == plVar7)) ||
                                  (plVar36 = local_d0[8],
                                  (*local_d0[8] != -0x6eebfef72fffaf38 ||
                                  local_d0[8][1] != -0x74dfaef7ad7fffd7) ||
                                  local_d0[8][2] != -0x29a0fc3f46fff2f7)))))) &&
                               (((local_d0[7] == plVar6 || (local_d0[7] == plVar7)) ||
                                (plVar36 = local_d0[7],
                                (*local_d0[7] != -0x6eebfef72fffaf38 ||
                                local_d0[7][1] != -0x46fff2e074dfaef8) ||
                                (int)local_d0[7][2] != -0x29a0fc40)))) {
                              DAT_00975e70 = 1;
                              if (((DAT_00976300 & 1) == 0) &&
                                 (iVar21 = FUN_008508d4(&DAT_00976300), iVar21 != 0)) {
                    /* try { // try from 005b5274 to 006b5283 has its CatchHandler @ 005b52b0 */
                                FUN_005b7cfc();
                    /* try { // try from 005b5284 to 006b52c7 has its CatchHandler @ 005b522c */
                                FUN_005b7f30(&DAT_00976518);
                                DAT_009762f8 = &DAT_00976518;
                                FUN_00850a04(&DAT_00976300);
                              }
                              FUN_007b14c0(DAT_009762f8,10);
                              return;
                            }
                            puVar34 = (undefined8 *)FUN_005b5a4c();
                            lVar32 = (long)plVar36 - DAT_0095fff0;
                            goto LAB_005b43b4;
                          }
                          pplVar35 = local_d0;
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
  if (((DAT_00976210 & 1) == 0) && (iVar21 = FUN_008508d4(&DAT_00976210), iVar21 != 0)) {
    FUN_005b6878();
    if (DAT_00976707 != '\0') {
                    /* try { // try from 005b4aa4 to 006b4aa7 has its CatchHandler @ 005b4ea0 */
      DAT_00976700 = DAT_00976700 ^ 0xb;
      DAT_00976701 = DAT_00976701 ^ 0x51;
                    /* try { // try from 005b4ac4 to 006b4ac7 has its CatchHandler @ 005b4ee4 */
      DAT_00976702 = DAT_00976702 ^ 0x31;
      DAT_009766d8 = DAT_009766d8 ^ 0xf9bda7ebe731510b;
      DAT_009766e0 = DAT_009766e0 ^ 0xf9bda7ebe731510b;
      DAT_00976703 = DAT_00976703 ^ 0xe7;
      DAT_00976707 = '\0';
                    /* try { // try from 005b4af4 to 006b4af7 has its CatchHandler @ 005b4ea4 */
      DAT_00976704 = DAT_00976704 ^ 0xeb;
                    /* try { // try from 005b4b0c to 006b4b1f has its CatchHandler @ 005b4e1c */
      DAT_009766e8 = DAT_009766e8 ^ 0xf9bda7ebe731510b;
      DAT_009766f0 = DAT_009766f0 ^ 0xf9bda7ebe731510b;
      DAT_009766f8 = DAT_009766f8 ^ 0xf9bda7ebe731510b;
      DAT_00976705 = DAT_00976705 ^ 0xa7;
      DAT_00976706 = DAT_00976706 ^ 0xbd;
    }
                    /* try { // try from 005b4b4c to 006b4b53 has its CatchHandler @ 005b4e0c */
    DAT_00976208 = &DAT_009766d8;
    FUN_00850a04(&DAT_00976210);
  }
  lVar32 = (long)*pplVar35 - DAT_0095fff0;
  puVar34 = DAT_00976208;
LAB_005b43b4:
  FUN_007b14c0(puVar34,lVar32);
  return;
}


/* ELF VA 0x004b5594 | FUN_005b5594 */

void FUN_005b5594(void)

{
  int iVar1;
  size_t __n;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  int *piVar6;
  int *__dest;
  long lVar7;
  
                    /* catch() { ... } // from try @ 005b5628 with catch @ 005b559c */
  (*DAT_00976060)();
  FUN_00828d90(&DAT_00976540);
  lVar7 = 0;
  do {
    __dest = (int *)(&DAT_00976800)[lVar7 * 3];
    piVar2 = (int *)(&DAT_00976808)[lVar7 * 3];
    if (__dest != piVar2) {
                    /* try { // try from 005b5618 to 006b5627 has its CatchHandler @ 005b5654 */
      iVar3 = __dest[2];
                    /* try { // try from 005b5628 to 006b567f has its CatchHandler @ 005b559c */
      if (iVar3 == 2 && (&DAT_00976798)[lVar7 * 4] == 1) {
        iVar3 = 1;
        iVar1 = *__dest;
      }
      else {
        (&DAT_00976798)[lVar7 * 4] = iVar3;
        iVar1 = *__dest;
      }
      if (iVar1 != 0) {
                    /* catch() { ... } // from try @ 005b5618 with catch @ 005b5654 */
        (&DAT_00976790)[lVar7 * 4] = iVar1;
      }
      if (__dest[1] != 0) {
        (&DAT_00976794)[lVar7 * 4] = __dest[1];
      }
      lVar4 = (long)piVar2 - (long)__dest >> 2;
      if ((ulong)(lVar4 * -0x5555555555555555) < 2) {
        lVar5 = 1;
LAB_005b56d4:
        lVar4 = lVar5 * 3;
      }
      else {
        piVar6 = __dest + 5;
        lVar5 = 1;
        do {
          if (*piVar6 != 2) goto LAB_005b56d4;
          if (iVar3 != 1) {
            iVar3 = 2;
            (&DAT_00976798)[lVar7 * 4] = 2;
          }
          if (piVar6[-2] != 0) {
            (&DAT_00976790)[lVar7 * 4] = piVar6[-2];
          }
          if (piVar6[-1] != 0) {
            (&DAT_00976794)[lVar7 * 4] = piVar6[-1];
          }
          lVar5 = lVar5 + 1;
          piVar6 = piVar6 + 3;
        } while (lVar4 * -0x5555555555555555 - lVar5 != 0);
      }
      __n = (long)piVar2 - (long)(__dest + lVar4);
      if (__n != 0) {
        memmove(__dest,__dest + lVar4,__n);
      }
      (&DAT_00976808)[lVar7 * 3] = (long)__dest + __n;
    }
    lVar7 = lVar7 + 1;
    if (lVar7 == 7) {
      FUN_00828dbc(&DAT_00976540);
      return;
    }
  } while( true );
}


/* ELF VA 0x004b5728 | FUN_005b5728 */

void FUN_005b5728(long *param_1)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = *(int *)((long)param_1 + 0x8c);
  (*DAT_00976068)();
  if (((iVar1 == -1) && (*(int *)((long)param_1 + 0x8c) == -1)) && ((int)param_1[0xf] == 1)) {
    if (((((((DAT_00976798 & 0xfffffffd) == 0 && DAT_0097679c == 0) ||
           ((DAT_009767a8 & 0xfffffffd) == 0 && DAT_009767ac == 0)) ||
          (((DAT_009767b8 & 0xfffffffd) == 0 && DAT_009767bc == 0 ||
           (((DAT_009767c8 & 0xfffffffd) == 0 && DAT_009767cc == 0 ||
            ((DAT_009767d8 & 0xfffffffd) == 0 && DAT_009767dc == 0)))))) ||
         ((DAT_009767e8 & 0xfffffffd) == 0 && DAT_009767ec == 0)) ||
        ((DAT_009767f8 & 0xfffffffd) == 0 && DAT_009767fc == 0)) &&
       (uVar2 = (**(code **)(*param_1 + 0x40))(param_1), (uVar2 & 1) != 0)) {
      FUN_005b7590(param_1);
      return;
    }
  }
  return;
}


/* ELF VA 0x004b584c | FUN_005b584c */

undefined8 FUN_005b584c(uint param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 < 3) {
    if (DAT_00976058 != 0) {
      puVar1 = (undefined4 *)(DAT_00976058 + (ulong)param_1 * 0x10);
      *param_2 = *puVar1;
      *param_3 = puVar1[1];
      return 1;
    }
  }
  else if (param_1 < 10) {
    *param_2 = (&DAT_00976790)[(ulong)(param_1 - 3) * 4];
    *param_3 = (&DAT_00976794)[(ulong)(param_1 - 3) * 4];
    return 1;
  }
  *param_2 = 0xffffd8f0;
  *param_3 = 0xffffd8f0;
  return 1;
}


/* ELF VA 0x004b58c4 | FUN_005b58c4 */

undefined4 FUN_005b58c4(uint param_1)

{
  if (param_1 < 3) {
    if (DAT_00976058 != 0) {
      return *(undefined4 *)(DAT_00976058 + (ulong)param_1 * 0x10 + 8);
    }
  }
  else if (param_1 < 10) {
    return (&DAT_00976798)[(ulong)(param_1 - 3) * 4];
  }
  return 1;
}


/* ELF VA 0x004b5910 | FUN_005b5910 */

bool FUN_005b5910(uint param_1)

{
  if (param_1 < 3) {
                    /* catch() { ... } // from try @ 005b59b0 with catch @ 005b5920 */
    if (DAT_00976058 != 0) {
      return (*(uint *)(DAT_00976058 + (ulong)param_1 * 0x10 + 8) & 0xfffffffd) == 0;
    }
  }
  else if (param_1 < 10) {
    return ((&DAT_00976798)[(ulong)(param_1 - 3) * 4] & 0xfffffffd) == 0;
  }
  return false;
}


/* ELF VA 0x004b596c | FUN_005b596c */

bool FUN_005b596c(uint param_1)

{
  if (param_1 < 3) {
    if (DAT_00976058 != 0) {
      return *(int *)(DAT_00976058 + (ulong)param_1 * 0x10 + 0xc) != 0;
    }
  }
  else if (param_1 < 10) {
                    /* try { // try from 005b59a0 to 006b59af has its CatchHandler @ 005b59d4 */
                    /* try { // try from 005b59b0 to 006b59ff has its CatchHandler @ 005b5920 */
    return (&DAT_0097679c)[(ulong)(param_1 - 3) * 4] != 0;
  }
  return false;
}


/* ELF VA 0x004b59c8 | FUN_005b59c8 */

void FUN_005b59c8(uint param_1)

{
  undefined4 *puVar1;
  
  if (param_1 < 3) {
                    /* catch() { ... } // from try @ 005b59a0 with catch @ 005b59d4 */
    if (DAT_00976058 == 0) {
      return;
    }
    puVar1 = (undefined4 *)(DAT_00976058 + (ulong)param_1 * 0x10);
  }
  else {
    if (9 < param_1) {
      return;
    }
    puVar1 = &DAT_00976790 + (ulong)(param_1 - 3) * 4;
  }
  puVar1[3] = 1;
  return;
}


/* ELF VA 0x004b5a0c | FUN_005b5a0c */

void FUN_005b5a0c(uint param_1)

{
  undefined4 *puVar1;
  
  if (param_1 < 3) {
    if (DAT_00976058 == 0) {
      return;
    }
    puVar1 = (undefined4 *)(DAT_00976058 + (ulong)param_1 * 0x10);
  }
  else {
    if (9 < param_1) {
      return;
    }
    puVar1 = &DAT_00976790 + (ulong)(param_1 - 3) * 4;
  }
  puVar1[3] = 0;
  return;
}


/* ELF VA 0x004b5a4c | FUN_005b5a4c */

undefined * FUN_005b5a4c(void)

{
  int iVar1;
  
  if (((DAT_009762e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009762e8), iVar1 != 0)) {
    FUN_005b7c1c();
    FUN_005094fc(&DAT_009765b9);
    DAT_009762e0 = &DAT_009765b9;
    FUN_00850a04(&DAT_009762e8);
    return DAT_009762e0;
  }
  return DAT_009762e0;
}


/* ELF VA 0x004b5ae8 | FUN_005b5ae8 */

void FUN_005b5ae8(void)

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
  uStack_58 = 0x449a4504839f651a;
  local_60 = 0x44867f18d7c97834;
  uStack_48 = 0x11c55f1fc6cc611a;
  uStack_50 = 0x118d4e05d1ca7d09;
  uStack_38 = 0x9d4518ccd52d4a;
  local_40 = 0x118e4518d3c06812;
  uStack_31 = 0xa57e0b54;
                    /* catch() { ... } // from try @ 005b5bc8 with catch @ 005b5b38 */
  if (((DAT_00976080 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00976080), iVar2 != 0)) {
    FUN_005b5bd4(&DAT_00976750,&local_60);
    __cxa_atexit(FUN_005b5d7c,&DAT_00976750,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976080);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004b5bd4 | FUN_005b5bd4 */

void FUN_005b5bd4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x33] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 005b5bb8 with catch @ 005b5bec */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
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
                    /* catch() { ... } // from try @ 005b5dd8 with catch @ 005b5d50 */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  return;
}


/* ELF VA 0x004b5d7c | FUN_005b5d7c */

void FUN_005b5d7c(undefined8 *param_1)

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


/* ELF VA 0x004b5d94 | FUN_005b5d94 */

void FUN_005b5d94(void)

{
  int iVar1;
  
                    /* try { // try from 005b5dc8 to 006b5dd7 has its CatchHandler @ 005b5dfc */
  if (((DAT_00976098 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976098), iVar1 != 0)) {
                    /* try { // try from 005b5dd8 to 006b5e27 has its CatchHandler @ 005b5d50 */
                    /* catch() { ... } // from try @ 005b5dc8 with catch @ 005b5dfc */
    DAT_0097637a = 1;
    DAT_00976370 = 0x6bb44f81dc5c0f79;
    DAT_00976378 = 0x770a;
    __cxa_atexit(FUN_003bcef8,&DAT_00976370,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976098);
    return;
  }
  return;
}


/* ELF VA 0x004b5e20 | FUN_005b5e20 */

void FUN_005b5e20(void)

{
  int iVar1;
  
  if (((DAT_009760b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009760b0), iVar1 != 0)) {
    DAT_0097638a = 1;
    DAT_00976380 = 0x64b44f81dc5c0f79;
    DAT_00976388 = 0x7779;
    __cxa_atexit(FUN_003bcef8,&DAT_00976380,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009760b0);
    return;
  }
  return;
}


/* ELF VA 0x004b5eac | FUN_005b5eac */

void FUN_005b5eac(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005b5f80 with catch @ 005b5eec */
  if (((DAT_009760c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009760c8), iVar1 != 0)) {
    DAT_0097639a = 1;
    DAT_00976390 = 0x2a9c0f15e692494d;
    DAT_00976398 = 0x3149;
    __cxa_atexit(FUN_005b5f80,&DAT_00976390,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009760c8);
    return;
  }
  return;
}


/* ELF VA 0x004b5f38 | FUN_005b5f38 */

void FUN_005b5f38(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* try { // try from 005b5f70 to 006b5f7f has its CatchHandler @ 005b5fac */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x31;
    *param_1 = *param_1 ^ 0x6bad4921d1a3317d;
  }
  return;
}


/* ELF VA 0x004b5f80 | FUN_005b5f80 */

void FUN_005b5f80(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b5f90 | FUN_005b5f90 */

void FUN_005b5f90(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005b5f70 with catch @ 005b5fac */
  if (((DAT_009760e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009760e0), iVar1 != 0)) {
    DAT_009763aa = 1;
    DAT_009763a0 = 0x289c0f15e692494d;
    DAT_009763a8 = 0x314d;
    __cxa_atexit(FUN_005b5f80,&DAT_009763a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009760e0);
    return;
  }
  return;
}


/* ELF VA 0x004b601c | FUN_005b601c */

void FUN_005b601c(void)

{
  int iVar1;
  
  if (((DAT_009760f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009760f8), iVar1 != 0)) {
    DAT_009763ba = 1;
    DAT_009763b0 = 0x13d29979b02ed37b;
    DAT_009763b8 = 0xab08;
    __cxa_atexit(FUN_00409198,&DAT_009763b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009760f8);
    return;
  }
  return;
}


/* ELF VA 0x004b60a8 | FUN_005b60a8 */

void FUN_005b60a8(void)

{
  int iVar1;
  
  if (((DAT_00976110 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976110), iVar1 != 0)) {
    DAT_009763ca = 1;
    DAT_009763c0 = 0x11d29979b02ed37b;
    DAT_009763c8 = 0xab7f;
    __cxa_atexit(FUN_00409198,&DAT_009763c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976110);
    return;
  }
  return;
}


/* ELF VA 0x004b6134 | FUN_005b6134 */

void FUN_005b6134(void)

{
  int iVar1;
  
  if (((DAT_00976128 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976128), iVar1 != 0)) {
    DAT_009763da = 1;
    DAT_009763d0 = 0x5237d5456e2a07c3;
    DAT_009763d8 = 0x7fb0;
    __cxa_atexit(FUN_005b6200,&DAT_009763d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976128);
    return;
  }
  return;
}


/* ELF VA 0x004b61c0 | FUN_005b61c0 */

void FUN_005b61c0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* catch() { ... } // from try @ 005b6270 with catch @ 005b61e8 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x7f;
    *param_1 = *param_1 ^ 0x65039371591b7ff3;
  }
  return;
}


/* ELF VA 0x004b6200 | FUN_005b6200 */

void FUN_005b6200(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b6210 | FUN_005b6210 */

void FUN_005b6210(void)

{
  int iVar1;
  
  if (((DAT_00976140 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976140), iVar1 != 0)) {
                    /* try { // try from 005b6260 to 006b626f has its CatchHandler @ 005b6294 */
                    /* try { // try from 005b6270 to 006b62bf has its CatchHandler @ 005b61e8 */
    DAT_009763ea = 1;
    DAT_009763e0 = 0x5d46a7336e2a07c3;
    DAT_009763e8 = 0x7fb0;
    __cxa_atexit(FUN_005b6200,&DAT_009763e0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005b6260 with catch @ 005b6294 */
    FUN_00850a04(&DAT_00976140);
    return;
  }
  return;
}


/* ELF VA 0x004b629c | FUN_005b629c */

void FUN_005b629c(void)

{
  int iVar1;
  
  if (((DAT_00976158 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976158), iVar1 != 0)) {
    DAT_009763fa = 1;
    DAT_009763f0 = 0x3b3da6d1f333e189;
    DAT_009763f8 = 0x9981;
    __cxa_atexit(FUN_0041d454,&DAT_009763f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976158);
    return;
  }
  return;
}


/* ELF VA 0x004b6328 | FUN_005b6328 */

void FUN_005b6328(void)

{
  int iVar1;
  
  if (((DAT_00976170 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976170), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005b6418 with catch @ 005b6384 */
    DAT_0097640a = 1;
    DAT_00976400 = 0x1b2c2cb984b3c5f1;
    DAT_00976408 = 0xbdf1;
    __cxa_atexit(FUN_005b63f8,&DAT_00976400,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976170);
    return;
  }
  return;
}


/* ELF VA 0x004b63b4 | FUN_005b63b4 */

void FUN_005b63b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xbd;
    *param_1 = *param_1 ^ 0x2b156f81b581bdc1;
  }
  return;
}


/* ELF VA 0x004b63f8 | FUN_005b63f8 */

void FUN_005b63f8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b6408 | FUN_005b6408 */

void FUN_005b6408(void)

{
  int iVar1;
  
                    /* try { // try from 005b6418 to 006b6467 has its CatchHandler @ 005b6384 */
                    /* catch() { ... } // from try @ 005b6408 with catch @ 005b643c */
  if (((DAT_00976188 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976188), iVar1 != 0)) {
    DAT_00976358 = 0x17b;
    DAT_00976350 = 0x9ca3457723c3cb4b;
    __cxa_atexit(FUN_005b64c4,&DAT_00976350,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976188);
    return;
  }
  return;
}


/* ELF VA 0x004b648c | FUN_005b648c */

void FUN_005b648c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7b;
    *param_1 = *param_1 ^ 0xad957d451bf7b37b;
  }
  return;
}


/* ELF VA 0x004b64c4 | FUN_005b64c4 */

void FUN_005b64c4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b64d4 | FUN_005b64d4 */

void FUN_005b64d4(void)

{
  int iVar1;
  
  if (((DAT_009761a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009761a0), iVar1 != 0)) {
    DAT_0097641a = 1;
    DAT_00976410 = 0x48f68507a6ba8175;
    DAT_00976418 = 0xf971;
    __cxa_atexit(FUN_0041d534,&DAT_00976410,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009761a0);
    return;
  }
  return;
}


/* ELF VA 0x004b6560 | FUN_005b6560 */

void FUN_005b6560(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005b6604 with catch @ 005b6574 */
  if (((DAT_009761b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009761b8), iVar1 != 0)) {
    DAT_0097642a = 1;
    DAT_00976420 = 0xae842c38cb00e79b;
    DAT_00976428 = 0x9fe8;
    __cxa_atexit(FUN_005b6630,&DAT_00976420,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009761b8);
    return;
  }
  return;
}


/* ELF VA 0x004b65ec | FUN_005b65ec */

void FUN_005b65ec(ulong *param_1)

{
                    /* try { // try from 005b65f4 to 006b6603 has its CatchHandler @ 005b6628 */
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 005b6604 to 006b6653 has its CatchHandler @ 005b6574 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xab;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x9f;
                    /* catch() { ... } // from try @ 005b65f4 with catch @ 005b6628 */
    *param_1 = *param_1 ^ 0xedb76d7bfb319fab;
  }
  return;
}


/* ELF VA 0x004b6630 | FUN_005b6630 */

void FUN_005b6630(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b6640 | FUN_005b6640 */

void FUN_005b6640(void)

{
  int iVar1;
  
  if (((DAT_009761d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009761d0), iVar1 != 0)) {
    DAT_00976368 = 0x17b;
    DAT_00976360 = 0xf3bf5e5b49ef7b4b;
    __cxa_atexit(FUN_005b66fc,&DAT_00976360,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009761d0);
    return;
  }
  return;
}


/* ELF VA 0x004b66c4 | FUN_005b66c4 */

void FUN_005b66c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7b;
    *param_1 = *param_1 ^ 0xc3f91b6d71ad037b;
  }
  return;
}


/* ELF VA 0x004b66fc | FUN_005b66fc */

void FUN_005b66fc(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b670c | FUN_005b670c */

void FUN_005b670c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005b67d4 with catch @ 005b674c */
  if (((DAT_009761e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009761e8), iVar1 != 0)) {
    DAT_0097643a = 1;
    DAT_00976430 = 0xaae0b3154a9251f7;
    DAT_00976438 = 0x29f3;
    __cxa_atexit(FUN_005b67dc,&DAT_00976430,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009761e8);
    return;
  }
  return;
}


/* ELF VA 0x004b6798 | FUN_005b6798 */

void FUN_005b6798(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* try { // try from 005b67c4 to 006b67d3 has its CatchHandler @ 005b67f8 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 199;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x29;
                    /* try { // try from 005b67d4 to 006b6823 has its CatchHandler @ 005b674c */
    *param_1 = *param_1 ^ 0x9da383577da329c7;
  }
  return;
}


/* ELF VA 0x004b67dc | FUN_005b67dc */

void FUN_005b67dc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b67ec | FUN_005b67ec */

void FUN_005b67ec(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005b67c4 with catch @ 005b67f8 */
  if (((DAT_00976200 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976200), iVar1 != 0)) {
    DAT_0097644a = 1;
    DAT_00976440 = 0xb09ec237db509301;
    DAT_00976448 = 0xeb01;
    __cxa_atexit(FUN_003f88bc,&DAT_00976440,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976200);
    return;
  }
  return;
}


/* ELF VA 0x004b6878 | FUN_005b6878 */

void FUN_005b6878(void)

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
  uStack_58 = 0x8ccec99ec70b3968;
  local_60 = 0x8cd2f382935d2446;
  uStack_48 = 0x9dd38582583d68;
  uStack_50 = 0xd9d9c29f955e217b;
  uStack_39 = 0xbddf878b14293bd2;
  local_41 = 0x9a;
  uStack_40 = 0x9dd38ac7543564;
                    /* catch() { ... } // from try @ 005b6970 with catch @ 005b68e8 */
  if (((DAT_00976218 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00976218), iVar2 != 0)) {
    FUN_005b6958(&DAT_009766d8,&local_60);
    __cxa_atexit(FUN_005b6ae0,&DAT_009766d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976218);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004b6958 | FUN_005b6958 */

void FUN_005b6958(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 005b6960 to 006b696f has its CatchHandler @ 005b6994 */
  param_1[0x2f] = 1;
  *param_1 = *param_2;
                    /* try { // try from 005b6970 to 006b69bf has its CatchHandler @ 005b68e8 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 005b6960 with catch @ 005b6994 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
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
                    /* catch() { ... } // from try @ 005b6b10 with catch @ 005b6a84 */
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


/* ELF VA 0x004b6ae0 | FUN_005b6ae0 */

void FUN_005b6ae0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004b6af4 | FUN_005b6af4 */

void FUN_005b6af4(void)

{
  int iVar1;
  
                    /* try { // try from 005b6b00 to 006b6b0f has its CatchHandler @ 005b6b3c */
                    /* try { // try from 005b6b10 to 006b6b67 has its CatchHandler @ 005b6a84 */
  if (((DAT_00976230 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976230), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005b6b00 with catch @ 005b6b3c */
    DAT_00976480 = 0x41c45a886515e8;
    DAT_00976488 = 0x935f40af;
    DAT_0097648c = 0x12f;
    __cxa_atexit(FUN_005b6bd8,&DAT_00976480,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976230);
    return;
  }
  return;
}


/* ELF VA 0x004b6b84 | FUN_005b6b84 */

void FUN_005b6b84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x2f;
    *param_1 = *param_1 ^ 0x4529a72fe73125d9;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe73125d9;
  }
  return;
}


/* ELF VA 0x004b6bd8 | FUN_005b6bd8 */

void FUN_005b6bd8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b6be8 | FUN_005b6be8 */

void FUN_005b6be8(void)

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
  uStack_58 = 0xa46e0d5225c9e710;
  local_60 = 0xa472374e719ffa3e;
  uStack_48 = 0x4f6686e027;
  uStack_50 = 0xf1790653779cff03;
  uStack_3b = 0x27609eee1df17813;
  local_43 = 0xb46b26;
  uStack_40 = 0x5e71d3fb1d;
  if (((DAT_00976248 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00976248), iVar2 != 0)) {
    FUN_005b6cc8(&DAT_00976648,&local_60);
    __cxa_atexit(FUN_005b6e40,&DAT_00976648,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976248);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004b6cc8 | FUN_005b6cc8 */

void FUN_005b6cc8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 005b6d74 with catch @ 005b6ce4 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 005b6d64 to 006b6d73 has its CatchHandler @ 005b6d98 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 005b6d74 to 006b6dc3 has its CatchHandler @ 005b6ce4 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 005b6d64 with catch @ 005b6d98 */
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


/* ELF VA 0x004b6e40 | FUN_005b6e40 */

void FUN_005b6e40(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004b6e54 | FUN_005b6e54 */

void FUN_005b6e54(void)

{
  int iVar1;
  
  if (((DAT_00976260 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976260), iVar1 != 0)) {
    DAT_0097645a = 1;
    DAT_00976450 = 0x470a381feced0f29;
    DAT_00976458 = 0x7729;
    __cxa_atexit(FUN_005b6f24,&DAT_00976450,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976260);
    return;
  }
  return;
}


/* ELF VA 0x004b6ee0 | FUN_005b6ee0 */

void FUN_005b6ee0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 005b6f84 with catch @ 005b6ef8 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x19;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x77;
    *param_1 = *param_1 ^ 0x773f0129dddf7719;
  }
  return;
}


/* ELF VA 0x004b6f24 | FUN_005b6f24 */

void FUN_005b6f24(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004b6f34 | FUN_005b6f34 */

void FUN_005b6f34(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x363c5fe527737c;
  local_40 = 0x543a2744e1716e72;
  uStack_31 = 0x1d686c44;
                    /* try { // try from 005b6f74 to 006b6f83 has its CatchHandler @ 005b6fb0 */
                    /* catch() { ... } // from try @ 005b6f74 with catch @ 005b6fb0 */
  if (((DAT_00976278 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00976278), iVar2 != 0)) {
    FUN_005b7018(&DAT_009764c5,&local_40);
    __cxa_atexit(FUN_005b70c0,&DAT_009764c5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976278);
  }
                    /* try { // try from 005b6f84 to 006b6fdb has its CatchHandler @ 005b6ef8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004b7018 | FUN_005b7018 */

void FUN_005b7018(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004b70c0 | FUN_005b70c0 */

void FUN_005b70c0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x004b70d0 | FUN_005b70d0 */

void FUN_005b70d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x1f;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x1b;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x1d;
    param_1[1] = param_1[1] ^ 0x2155532d951d1b1f;
    *param_1 = *param_1 ^ 0x2155532d951d1b1f;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x004b7124 | FUN_005b7124 */

void FUN_005b7124(void)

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
  uStack_48 = 0x248513fc3f2f07b2;
  local_50 = 0x249a29dc6b791a9c;
  uStack_38 = 0x16da707d4fa2;
  uStack_40 = 0x22901eda6d4530a5;
  local_32 = 0x37d5;
  uStack_30 = 0x7dd17a7906b0;
                    /* catch() { ... } // from try @ 005b7224 with catch @ 005b7198 */
  if (((DAT_00976290 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00976290), iVar2 != 0)) {
    FUN_005b7204(&DAT_009764f1,&local_50);
    __cxa_atexit(FUN_005b7344,&DAT_009764f1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976290);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004b7204 | FUN_005b7204 */

void FUN_005b7204(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x26] = 1;
                    /* try { // try from 005b7214 to 006b7223 has its CatchHandler @ 005b7250 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 005b7224 to 006b727b has its CatchHandler @ 005b7198 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 005b7214 with catch @ 005b7250 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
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


/* ELF VA 0x004b7344 | FUN_005b7344 */

void FUN_005b7344(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004b7358 | FUN_005b7358 */

void FUN_005b7358(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xb5;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x7d;
    param_1[1] = param_1[1] ^ 0x51f57db51f156fd1;
    *param_1 = *param_1 ^ 0x51f57db51f156fd1;
    param_1[3] = param_1[3] ^ 0x51f57db51f156fd1;
    param_1[2] = param_1[2] ^ 0x51f57db51f156fd1;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x1f156fd1;
  }
  return;
}


/* ELF VA 0x004b73c0 | FUN_005b73c0 */

void FUN_005b73c0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x2aa6670eec296998;
  local_40 = 0x3aae770eef7f7496;
  local_30 = 399;
  if (((DAT_009762a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009762a8), iVar2 != 0)) {
    FUN_005b74a0(&DAT_009764b2,&local_40);
    __cxa_atexit(FUN_005b7540,&DAT_009764b2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009762a8);
  }
                    /* catch() { ... } // from try @ 005b74a0 with catch @ 005b7414 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004b74a0 | FUN_005b74a0 */

void FUN_005b74a0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x12] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 005b7490 with catch @ 005b74cc */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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


/* ELF VA 0x004b7540 | FUN_005b7540 */

void FUN_005b7540(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x004b7550 | FUN_005b7550 */

void FUN_005b7550(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xfb;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 1;
    param_1[1] = param_1[1] ^ 0x4fc103679b1301fb;
    *param_1 = *param_1 ^ 0x4fc103679b1301fb;
  }
  return;
}


/* ELF VA 0x004b7590 | FUN_005b7590 */

void FUN_005b7590(long param_1)

{
  undefined4 uVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  long lVar13;
  float fVar14;
  float fVar15;
  uint local_68;
  undefined4 uStack_64;
  long local_58;
  
  lVar3 = tpidr_el0;
  lVar13 = 3;
  local_58 = *(long *)(lVar3 + 0x28);
  do {
    lVar8 = lVar13 + -3;
    if (*(float *)(param_1 + 0x58) <= (float)(int)(&DAT_00976790)[lVar8 * 4]) {
      fVar15 = (float)(int)(&DAT_00976794)[lVar8 * 4];
      fVar14 = *(float *)(param_1 + 0x5c);
      bVar4 = false;
      bVar5 = true;
      if ((float)(int)(&DAT_00976790)[lVar8 * 4] <=
          *(float *)(param_1 + 0x58) + *(float *)(param_1 + 0x70)) {
        bVar4 = false;
        bVar5 = true;
        if (!NAN(fVar14) && !NAN(fVar15)) {
          bVar4 = fVar14 == fVar15;
          bVar5 = fVar15 <= fVar14;
        }
      }
      if ((((!bVar5 || bVar4) && (fVar15 <= fVar14 + *(float *)(param_1 + 0x74))) &&
          (*(int *)(param_1 + 0x78) == 1)) && (((&DAT_00976798)[lVar8 * 4] & 0xfffffffd) == 0)) {
                    /* catch() { ... } // from try @ 005b76f0 with catch @ 005b7660 */
        if (((*(char *)(param_1 + 0x88) != '\0') && (lVar9 = *DAT_00976020, lVar9 != 0)) &&
           (plVar11 = *(long **)(lVar9 + 0x18), plVar11 != (long *)0x0)) {
          plVar10 = (long *)(lVar9 + 8);
          do {
            plVar12 = plVar11;
            if (DAT_00976028 <= *(ulong *)(plVar11[4] + 8)) {
              plVar12 = plVar11 + 1;
              plVar10 = plVar11;
            }
            plVar11 = (long *)*plVar12;
          } while (plVar11 != (long *)0x0);
          if ((plVar10 != (long *)(lVar9 + 8)) && (*(ulong *)(plVar10[4] + 8) <= DAT_00976028)) {
            local_68 = local_68 & 0xffffff00;
            uStack_64 = (int)lVar13;
            (*DAT_00976030)(plVar10[5],&local_68);
                    /* try { // try from 005b76e0 to 006b76ef has its CatchHandler @ 005b771c */
          }
        }
        if ((&DAT_0097679c)[lVar8 * 4] == 0) {
          uVar1 = *(undefined4 *)(param_1 + 0x78);
          *(int *)(param_1 + 0x8c) = (int)lVar13;
                    /* try { // try from 005b76f0 to 006b7747 has its CatchHandler @ 005b7660 */
          *(undefined1 *)(param_1 + 0x84) = 1;
          cVar2 = *(char *)(param_1 + 0xea);
          *(undefined4 *)(param_1 + 0x78) = 0;
          *(undefined4 *)(param_1 + 0x7c) = uVar1;
          *(undefined4 *)(param_1 + 0x80) = 1;
          *(undefined4 *)(param_1 + 0x98) = *DAT_00976018;
                    /* catch() { ... } // from try @ 005b76e0 with catch @ 005b771c */
          *(float *)(param_1 + 0x9c) = (float)(int)(&DAT_00976790)[lVar8 * 4];
          *(float *)(param_1 + 0xa0) = (float)(int)(&DAT_00976794)[lVar8 * 4];
          uVar6 = (*DAT_00976038)();
          if (((uVar6 & 1) != 0) && (cVar2 != '?')) {
            uVar7 = (*DAT_00976040)();
            (*DAT_00976048)(&local_68,uVar7,cVar2);
            if (CONCAT44(uStack_64,local_68) != 0) {
              (**(code **)(**(long **)(CONCAT44(uStack_64,local_68) + 0x38) + 0x10))();
            }
            (*DAT_00976050)(&local_68);
          }
          if ((&DAT_0097679c)[lVar8 * 4] == 0) {
            (&DAT_0097679c)[lVar8 * 4] = 1;
          }
          goto LAB_005b77a4;
        }
      }
    }
    lVar13 = lVar13 + 1;
    if (lVar13 == 10) {
LAB_005b77a4:
      if (*(long *)(lVar3 + 0x28) == local_58) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  } while( true );
}


/* ELF VA 0x004b77d8 | FUN_005b77d8 */

void FUN_005b77d8(void)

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
  uStack_48 = 0x3508e62c3d4d97c2;
  local_50 = 0x240ee506691b8aec;
  uStack_38 = 0x3a0ede073d128bc0;
  uStack_40 = 0x3511e45527039ac6;
  local_30 = 0x5105d40374169981;
  if (((DAT_009762c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009762c0), iVar2 != 0)) {
    FUN_005b78b8(&DAT_00976590,&local_50);
    __cxa_atexit(FUN_005b7a08,&DAT_00976590,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009762c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004b78b8 | FUN_005b78b8 */

void FUN_005b78b8(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005b7a64 with catch @ 005b79d4 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  return;
}


/* ELF VA 0x004b7a08 | FUN_005b7a08 */

void FUN_005b7a08(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004b7a1c | FUN_005b7a1c */

void FUN_005b7a1c(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0x5161b16f1d77ffa1;
    *param_1 = *param_1 ^ 0x5161b16f1d77ffa1;
    param_1[3] = param_1[3] ^ 0x5161b16f1d77ffa1;
    param_1[2] = param_1[2] ^ 0x5161b16f1d77ffa1;
                    /* try { // try from 005b7a54 to 006b7a63 has its CatchHandler @ 005b7a88 */
    param_1[4] = param_1[4] ^ 0x5161b16f1d77ffa1;
  }
  return;
}


/* ELF VA 0x004b7a5c | FUN_005b7a5c */

void FUN_005b7a5c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 005b7a64 to 006b7ab3 has its CatchHandler @ 005b79d4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 005b7a54 with catch @ 005b7a88 */
  uStack_38 = 0x77947d99ec4fb7fe;
  local_40 = 0x768e799ef119aaf0;
  local_30 = 0x9d;
  if (((DAT_009762d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009762d8), iVar2 != 0)) {
    FUN_005b7b74(&DAT_009764a0,&local_40);
    __cxa_atexit(FUN_005b7c0c,&DAT_009764a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009762d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004b7b3c | FUN_005b7b3c */

void FUN_005b7b3c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x9d;
    param_1[1] = param_1[1] ^ 0x3e10df78575df9d;
    *param_1 = *param_1 ^ 0x3e10df78575df9d;
  }
  return;
}


/* ELF VA 0x004b7b74 | FUN_005b7b74 */

void FUN_005b7b74(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004b7c0c | FUN_005b7c0c */

void FUN_005b7c0c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x004b7c1c | FUN_005b7c1c */

void FUN_005b7c1c(void)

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
                    /* catch() { ... } // from try @ 005b7ccc with catch @ 005b7c3c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x52bb399883a3ff76;
  local_60 = 0x52a403b8d7f5e258;
  uStack_48 = 0x74;
  uStack_50 = 0x41eb3cbeccf1b761;
  uStack_3f = 0x155fa73bf4dba9bc;
  local_47 = 0x53aa77b5c6f5fe;
  uStack_40 = 0x35;
  if (((DAT_009762f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009762f0), iVar2 != 0)) {
    FUN_00509390(&DAT_009765b9,&local_60);
                    /* try { // try from 005b7cbc to 006b7ccb has its CatchHandler @ 005b7cf0 */
    __cxa_atexit(FUN_005094e8,&DAT_009765b9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009762f0);
                    /* try { // try from 005b7ccc to 006b7d1b has its CatchHandler @ 005b7c3c */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004b7cfc | FUN_005b7cfc */

void FUN_005b7cfc(void)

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
  uStack_48 = 0x426e71301d1b87aa;
  local_50 = 0x5e664b3c494d9a84;
  uStack_38 = 0x6f755904cfe5;
  uStack_40 = 0x526d7e304f018aa7;
  local_32 = 0x4266;
  uStack_30 = 0x1f264f449ba7;
  if (((DAT_00976308 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00976308), iVar2 != 0)) {
    FUN_005b7ddc(&DAT_00976518,&local_50);
    __cxa_atexit(FUN_005b7f1c,&DAT_00976518,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976308);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004b7ddc | FUN_005b7ddc */

void FUN_005b7ddc(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005b7f84 with catch @ 005b7ef0 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  return;
}


/* ELF VA 0x004b7f1c | FUN_005b7f1c */

void FUN_005b7f1c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004b7f30 | FUN_005b7f30 */

void FUN_005b7f30(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x55;
                    /* try { // try from 005b7f74 to 006b7f83 has its CatchHandler @ 005b7fb0 */
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x1f;
    param_1[1] = param_1[1] ^ 0x2b091f553d21efc9;
    *param_1 = *param_1 ^ 0x2b091f553d21efc9;
                    /* try { // try from 005b7f84 to 006b7fdb has its CatchHandler @ 005b7ef0 */
    param_1[3] = param_1[3] ^ 0x2b091f553d21efc9;
    param_1[2] = param_1[2] ^ 0x2b091f553d21efc9;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x3d21efc9;
  }
  return;
}


/* ELF VA 0x004b7f90 | FUN_005b7f90 */

void FUN_005b7f90(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x004b7fa8 | FUN_005b7fa8 */

bool FUN_005b7fa8(uint param_1)

{
  bool bVar1;
  ulong uVar2;
  
                    /* catch() { ... } // from try @ 005b7f74 with catch @ 005b7fb0 */
  if ((DAT_009768ac & 1) == 0) {
    bVar1 = false;
  }
  else {
    uVar2 = FUN_006424dc();
    bVar1 = false;
    if ((((param_1 < 4) && ((uVar2 & 1) != 0)) && (bVar1 = true, param_1 != 0)) && (param_1 != 3)) {
      return DAT_009768b0 == 1;
    }
  }
  return bVar1;
}


/* ELF VA 0x004b802c | FUN_005b802c */

uint FUN_005b802c(void)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  if ((DAT_009768ac & 1) == 0) {
    return 0;
  }
  uVar4 = FUN_006424dc();
  lVar6 = DAT_0095fff0;
  if (((uVar4 & 1) != 0) && ((DAT_00976cb4 & 1) != 0)) {
    if ((DAT_00976cb8 & 1) == 0) {
      return 0;
    }
    if (DAT_0096ea84 != '\0') {
      return 0;
    }
    if (((DAT_00976ee0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00976ee0), iVar3 != 0)) {
      FUN_005cbcd4();
      DAT_00976ed8 = FUN_003b8460(&DAT_009783a0);
      FUN_00850a04(&DAT_00976ee0);
    }
    lVar5 = FUN_007a715c(DAT_00976ed8);
    lVar1 = DAT_0095fff0;
    if (*(char *)(lVar5 + lVar6) == '\0') {
      if (((DAT_00976ef8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00976ef8), iVar3 != 0)) {
        FUN_005cbd58();
        DAT_00976ef0 = FUN_005cbddc(&DAT_009783b0);
        FUN_00850a04(&DAT_00976ef8);
      }
      lVar5 = FUN_007a715c(DAT_00976ef0);
      lVar6 = DAT_0095fff0;
      if (*(char *)(lVar5 + lVar1) == '\0') {
        FUN_005b81f0();
        lVar5 = FUN_007a715c();
        lVar1 = DAT_0095fff0;
        lVar6 = *(long *)(lVar5 + lVar6);
        if (lVar6 != 0) {
          FUN_005b828c();
          lVar5 = FUN_007a715c();
          uVar2 = (*(code *)(lVar5 + lVar1))(lVar6);
          return (uVar2 ^ 1) & 1;
        }
      }
    }
  }
  return 0;
}


/* ELF VA 0x004b81f0 | FUN_005b81f0 */

undefined8 FUN_005b81f0(void)

{
  int iVar1;
  
  if (((DAT_00976f10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976f10), iVar1 != 0)) {
    FUN_005cbe30();
    DAT_00976f08 = FUN_005cbeb4(&DAT_009783c0);
                    /* try { // try from 005b8254 to 006b8263 has its CatchHandler @ 005b8288 */
    FUN_00850a04(&DAT_00976f10);
                    /* try { // try from 005b8264 to 006b82b3 has its CatchHandler @ 005b81d4 */
    return DAT_00976f08;
  }
  return DAT_00976f08;
}


/* ELF VA 0x004b828c | FUN_005b828c */

undefined8 FUN_005b828c(void)

{
  int iVar1;
  
  if (((DAT_00976f28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976f28), iVar1 != 0)) {
    FUN_005cbf0c();
    DAT_00976f20 = FUN_005cbf88(&DAT_009782f0);
    FUN_00850a04(&DAT_00976f28);
    return DAT_00976f20;
  }
  return DAT_00976f20;
}


/* ELF VA 0x004b8328 | FUN_005b8328 */

bool FUN_005b8328(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  
  iVar1 = DAT_00976d30;
  uVar4 = FUN_005b802c();
  if ((uVar4 & 1) != 0) {
    bVar2 = false;
    if ((iVar1 != 0) && (DAT_009768a8 == 3)) {
      iVar3 = FUN_004a4ab4(0);
      bVar2 = (uint)(iVar3 - iVar1) < 0xfa;
    }
    return bVar2;
  }
  return false;
}


/* ELF VA 0x004b839c | FUN_005b839c */

bool FUN_005b839c(uint param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  
  iVar1 = DAT_00976d30;
  if ((DAT_009768ac & 1) != 0) {
    uVar3 = FUN_006424dc();
    if ((uVar3 & 1) == 0) {
      return false;
    }
    if ((iVar1 != 0) && (DAT_009768a8 == 3)) {
      iVar2 = FUN_004a4ab4(0);
      return (uint)(iVar2 - iVar1) < param_1;
    }
  }
  return false;
}


/* ELF VA 0x004b8438 | FUN_005b8438 */

int FUN_005b8438(void)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  if (DAT_009768b0 != 0) {
    return DAT_009768b0;
  }
  uVar3 = FUN_006424dc();
  lVar5 = DAT_0095fff0;
  if ((uVar3 & 1) != 0) {
    if (((DAT_00976f40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00976f40), iVar2 != 0)) {
      FUN_005cbfd0();
      DAT_00976f38 = FUN_0035d53c(&DAT_009783d0);
      FUN_00850a04(&DAT_00976f40);
    }
    lVar4 = FUN_007a715c(DAT_00976f38);
    lVar1 = DAT_0095fff0;
    if (*(char *)(lVar4 + lVar5) == '\x01') {
      if (((DAT_00976f58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00976f58), iVar2 != 0)) {
        FUN_005cc054();
        DAT_00976f50 = FUN_005cc0d8(&DAT_009783e0);
        FUN_00850a04(&DAT_00976f58);
      }
      lVar5 = FUN_007a715c(DAT_00976f50);
      uVar3 = (*(code *)(lVar5 + lVar1))();
      iVar2 = 1;
      if ((uVar3 & 1) == 0) {
        iVar2 = 2;
      }
      return iVar2;
    }
  }
  return 0;
}


/* ELF VA 0x004b859c | FUN_005b859c */

bool FUN_005b859c(void)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  iVar2 = DAT_00976d30;
  uVar3 = FUN_005b802c();
  if ((uVar3 & 1) == 0) {
    return false;
  }
  if ((iVar2 != 0) && (DAT_009768a8 == 3)) {
    iVar1 = FUN_004a4ab4(0);
    lVar5 = DAT_0095fff0;
    if (0xf9 < (uint)(iVar1 - iVar2)) {
      return false;
    }
    if ((DAT_00976cbc & 1) != 0) {
      if (((DAT_00976f70 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00976f70), iVar2 != 0)) {
        FUN_005cc130();
        DAT_00976f68 = FUN_0035e2d4(&DAT_009783f0);
                    /* try { // try from 005b86bc to 006b86cb has its CatchHandler @ 005b86f0 */
        FUN_00850a04(&DAT_00976f70);
      }
      lVar4 = FUN_007a715c(DAT_00976f68);
                    /* catch() { ... } // from try @ 005b86cc with catch @ 005b863c */
      if (*(char *)(lVar4 + lVar5) != '\0') {
        return false;
      }
      if ((DAT_0095ffc8 != (char *)0x0) && (*DAT_0095ffc8 != '\0')) {
        return false;
      }
      lVar5 = FUN_007a4188(0);
      if (lVar5 != 0) {
        return *(short *)(lVar5 + 0x10e) == 0;
      }
    }
  }
  return false;
}


/* ELF VA 0x004b86e4 | FUN_005b86e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_005b86e4(uint param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
                    /* catch() { ... } // from try @ 005b86bc with catch @ 005b86f0 */
  if ((DAT_0095ffd8 != 0) && ((DAT_009768ac & 1) != 0)) {
    uVar4 = FUN_006424dc();
    uVar3 = 0;
    if ((3 < param_1) || (uVar3 = 0, (uVar4 & 1) == 0)) goto LAB_005b8720;
    if (((param_1 == 0) || (param_1 == 3)) || (DAT_009768b0 == 1)) {
      FUN_00828ec4(&DAT_00979024);
      FUN_00828d90(&DAT_00978ffc);
      lVar5 = FUN_00376c98(DAT_0095ffd8);
      uVar1 = *(undefined4 *)(lVar5 + 0x58);
      lVar6 = FUN_00376ca0(DAT_0095ffd8);
      lVar5 = DAT_0095ffd8;
      *(uint *)(lVar6 + 0x58) = param_1;
      uVar3 = FUN_00376acc(lVar5);
      if ((uVar3 & 1) == 0) {
                    /* catch() { ... } // from try @ 005b88f4 with catch @ 005b8864 */
        lVar5 = FUN_00376ca0(DAT_0095ffd8);
        *(undefined4 *)(lVar5 + 0x58) = uVar1;
      }
      else {
        if (-1 < (int)DAT_0093c86c) {
          DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
        }
        DAT_0093c86c = 0xffffffff;
        DAT_00976cb1 = 0x100;
        DAT_00976d48 = 0;
        DAT_00976ccc = 0;
        DAT_00976e48 = 0;
        DAT_00976d04 = 0;
        _DAT_0093c880 = _DAT_0093c880 + 1;
        DAT_00976d30 = 0;
        DAT_00976ce8 = 0;
        DAT_00976ca8 = 0;
        DAT_00976cc0 = 0;
        uVar2 = param_1;
        if ((param_1 == 3) && (uVar2 = DAT_00976d34, (DAT_00976ca9 & 1) == 0)) {
          DAT_00976cc4 = 1;
        }
        DAT_00976d34 = uVar2;
        DAT_0093c85c = 1;
        DAT_00976cc8 = 1;
        DAT_0093c870 = param_1;
        DAT_009768a8 = param_1;
      }
      FUN_00828dbc(&DAT_00978ffc);
      FUN_00828ef0(&DAT_00979024);
      goto LAB_005b8720;
    }
  }
  uVar3 = 0;
LAB_005b8720:
  return uVar3 & 1;
}


/* ELF VA 0x004b88fc | FUN_005b88fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b88fc(void)

{
  if (-1 < (int)DAT_0093c86c) {
                    /* catch() { ... } // from try @ 005b88e4 with catch @ 005b8918 */
    DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
  }
  DAT_0093c86c = 0xffffffff;
  DAT_00976cb1 = 0x100;
  DAT_00976d48 = 0;
  DAT_00976ccc = 0;
  DAT_00976e48 = 0;
  DAT_00976d04 = 0;
  _DAT_0093c880 = _DAT_0093c880 + 1;
  return;
}


/* ELF VA 0x004b8970 | FUN_005b8970 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b8970(char *param_1)

{
  char cVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined1 uStack_2d;
  uint local_2c;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  if (param_1 != (char *)0x0) {
    if (((DAT_00976f88 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00976f88), iVar4 != 0)) {
      FUN_005cc1b4();
      DAT_00976f80 = (char *)FUN_005cc234(&DAT_00976f90);
      FUN_00850a04(&DAT_00976f88);
    }
    iVar4 = strncmp(param_1,DAT_00976f80,6);
    if (iVar4 == 0) {
      cVar1 = param_1[6];
      if (cVar1 == '\0') {
        local_2c = 3;
LAB_005b8a84:
        if ((DAT_009768ac & 1) == 0) {
LAB_005b8a94:
          puVar6 = DAT_00976fe8;
          if (((DAT_00976ff0 & 1) == 0) &&
             (iVar4 = FUN_008508d4(&DAT_00976ff0), puVar6 = DAT_00976fe8, iVar4 != 0)) {
            FUN_005cc828();
            if (DAT_00979742 != '\0') {
              DAT_00979742 = '\0';
              _DAT_009796c0 = _DAT_009796c0 ^ 0x1301a3a71d258b29;
              uRam00000000009796c8 = uRam00000000009796c8 ^ 0x1301a3a71d258b29;
              _DAT_009796d0 = _DAT_009796d0 ^ 0x1301a3a71d258b29;
              uRam00000000009796d8 = uRam00000000009796d8 ^ 0x1301a3a71d258b29;
              _DAT_00979700 = _DAT_00979700 ^ 0x1301a3a71d258b29;
              uRam0000000000979708 = uRam0000000000979708 ^ 0x1301a3a71d258b29;
              DAT_00979740._0_1_ = (byte)DAT_00979740 ^ 0x29;
              DAT_00979740._1_1_ = DAT_00979740._1_1_ ^ 0x8b;
              _DAT_00979710 = _DAT_00979710 ^ 0x1301a3a71d258b29;
              uRam0000000000979718 = uRam0000000000979718 ^ 0x1301a3a71d258b29;
              _DAT_009796e0 = _DAT_009796e0 ^ 0x1301a3a71d258b29;
              uRam00000000009796e8 = uRam00000000009796e8 ^ 0x1301a3a71d258b29;
              _DAT_009796f0 = _DAT_009796f0 ^ 0x1301a3a71d258b29;
              uRam00000000009796f8 = uRam00000000009796f8 ^ 0x1301a3a71d258b29;
              _DAT_00979720 = _DAT_00979720 ^ 0x1301a3a71d258b29;
              uRam0000000000979728 = uRam0000000000979728 ^ 0x1301a3a71d258b29;
              _DAT_00979730 = _DAT_00979730 ^ 0x1301a3a71d258b29;
              uRam0000000000979738 = uRam0000000000979738 ^ 0x1301a3a71d258b29;
            }
            DAT_00976fe8 = &DAT_009796c0;
            FUN_00850a04(&DAT_00976ff0);
            puVar6 = DAT_00976fe8;
          }
          goto LAB_005b8b30;
        }
LAB_005b8ae0:
        uVar3 = local_2c;
        uVar5 = FUN_006424dc();
        if (((3 < uVar3) || ((uVar5 & 1) == 0)) ||
           ((uVar3 != 0 && ((uVar3 != 3 && (DAT_009768b0 != 1)))))) goto LAB_005b8a94;
        uVar5 = FUN_005b86e4(local_2c);
        if ((uVar5 & 1) == 0) {
          puVar6 = (undefined *)FUN_005b8ecc();
          goto LAB_005b8b30;
        }
        uVar7 = FUN_005b8e30();
        FUN_003f7670(uVar7,local_2c);
      }
      else {
        if (cVar1 != ' ') goto LAB_005b89c4;
        local_2c = 3;
        if (((DAT_00976fa8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00976fa8), iVar4 != 0)) {
          FUN_005cc2a4();
          DAT_00976fa0 = (char *)FUN_005cc334(&DAT_00976d5c);
          FUN_00850a04(&DAT_00976fa8);
        }
        iVar4 = sscanf(param_1 + 6,DAT_00976fa0,&local_2c,&uStack_2d);
        if (((iVar4 == 1) && (-1 < (int)local_2c)) && (local_2c < 4)) {
          if (1 < local_2c - 1) goto LAB_005b8a84;
          if (DAT_009768b0 != 2) {
            if ((DAT_009768ac & 1) != 0) goto LAB_005b8ae0;
            goto LAB_005b8a94;
          }
          puVar6 = DAT_00976fd0;
          if (((DAT_00976fd8 & 1) == 0) &&
             (iVar4 = FUN_008508d4(&DAT_00976fd8), puVar6 = DAT_00976fd0, iVar4 != 0)) {
            FUN_005cc758();
            if (DAT_00979893 != '\0') {
              DAT_00979893 = '\0';
              _DAT_009797f0 = _DAT_009797f0 ^ 0x193305173d3dc37b;
              uRam00000000009797f8 = uRam00000000009797f8 ^ 0x193305173d3dc37b;
              _DAT_00979800 = _DAT_00979800 ^ 0x193305173d3dc37b;
              uRam0000000000979808 = uRam0000000000979808 ^ 0x193305173d3dc37b;
              _DAT_00979810 = _DAT_00979810 ^ 0x193305173d3dc37b;
              uRam0000000000979818 = uRam0000000000979818 ^ 0x193305173d3dc37b;
              _DAT_00979820 = _DAT_00979820 ^ 0x193305173d3dc37b;
              uRam0000000000979828 = uRam0000000000979828 ^ 0x193305173d3dc37b;
              _DAT_00979830 = _DAT_00979830 ^ 0x193305173d3dc37b;
              uRam0000000000979838 = uRam0000000000979838 ^ 0x193305173d3dc37b;
              _DAT_00979840 = _DAT_00979840 ^ 0x193305173d3dc37b;
              uRam0000000000979848 = uRam0000000000979848 ^ 0x193305173d3dc37b;
              DAT_0097988f._1_1_ = DAT_0097988f._1_1_ ^ 0x7b;
              DAT_0097988f._2_1_ = DAT_0097988f._2_1_ ^ 0xc3;
              _DAT_00979850 = _DAT_00979850 ^ 0x193305173d3dc37b;
              uRam0000000000979858 = uRam0000000000979858 ^ 0x193305173d3dc37b;
              _DAT_00979860 = _DAT_00979860 ^ 0x193305173d3dc37b;
              uRam0000000000979868 = uRam0000000000979868 ^ 0x193305173d3dc37b;
              _DAT_00979870 = _DAT_00979870 ^ 0x193305173d3dc37b;
              uRam0000000000979878 = uRam0000000000979878 ^ 0x193305173d3dc37b;
              _DAT_00979880 = _DAT_00979880 ^ 0x193305173d3dc37b;
              uRam0000000000979888 = uRam0000000000979888 ^ 0x193305173d3dc37b;
              DAT_0097988f._3_1_ = DAT_0097988f._3_1_ ^ 0x3d;
            }
            DAT_00976fd0 = &DAT_009797f0;
            FUN_00850a04(&DAT_00976fd8);
            puVar6 = DAT_00976fd0;
          }
        }
        else {
          puVar6 = DAT_00976fb8;
          if (((DAT_00976fc0 & 1) == 0) &&
             (iVar4 = FUN_008508d4(&DAT_00976fc0), puVar6 = DAT_00976fb8, iVar4 != 0)) {
            FUN_005cc390();
            if (DAT_009795d5 != '\0') {
              DAT_009795d5 = '\0';
              DAT_009795d4 = DAT_009795d4 ^ 0x4b;
              _DAT_00979580 = _DAT_00979580 ^ 0x4509d34b5f0f115b;
              uRam0000000000979588 = uRam0000000000979588 ^ 0x4509d34b5f0f115b;
              _DAT_00979590 = _DAT_00979590 ^ 0x4509d34b5f0f115b;
              uRam0000000000979598 = uRam0000000000979598 ^ 0x4509d34b5f0f115b;
              _DAT_009795a0 = _DAT_009795a0 ^ 0x4509d34b5f0f115b;
              uRam00000000009795a8 = uRam00000000009795a8 ^ 0x4509d34b5f0f115b;
              _DAT_009795b0 = _DAT_009795b0 ^ 0x4509d34b5f0f115b;
              uRam00000000009795b8 = uRam00000000009795b8 ^ 0x4509d34b5f0f115b;
              _DAT_009795c0 = _DAT_009795c0 ^ 0x4509d34b5f0f115b;
              uRam00000000009795c8 = uRam00000000009795c8 ^ 0x4509d34b5f0f115b;
              DAT_009795d0 = DAT_009795d0 ^ 0x5f0f115b;
            }
            DAT_00976fb8 = &DAT_00979580;
            FUN_00850a04(&DAT_00976fc0);
            puVar6 = DAT_00976fb8;
          }
        }
LAB_005b8b30:
        FUN_003f7670(puVar6);
      }
      FUN_003fb32c();
      uVar7 = 1;
      if (*(long *)(lVar2 + 0x28) == local_28) {
        return;
      }
      goto LAB_005b8b4c;
    }
  }
LAB_005b89c4:
  uVar7 = 0;
  if (*(long *)(lVar2 + 0x28) == local_28) {
    return;
  }
LAB_005b8b4c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


/* ELF VA 0x004b8e30 | FUN_005b8e30 */

undefined * FUN_005b8e30(void)

{
  int iVar1;
  
  if (((DAT_00977008 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977008), iVar1 != 0)) {
    FUN_005cc8e8();
    FUN_005ccb18(&DAT_00978fae);
    DAT_00977000 = &DAT_00978fae;
    FUN_00850a04(&DAT_00977008);
    return DAT_00977000;
  }
  return DAT_00977000;
}


/* ELF VA 0x004b8ecc | FUN_005b8ecc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005b8ecc(void)

{
  int iVar1;
  
  if (((DAT_00977020 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977020), iVar1 != 0)) {
    FUN_005ccb6c();
    if (DAT_00979641 != '\0') {
      _DAT_009795e0 = _DAT_009795e0 ^ 0x7765a7895dd951e3;
      uRam00000000009795e8 = uRam00000000009795e8 ^ 0x7765a7895dd951e3;
      _DAT_009795f0 = _DAT_009795f0 ^ 0x7765a7895dd951e3;
      uRam00000000009795f8 = uRam00000000009795f8 ^ 0x7765a7895dd951e3;
      DAT_00979641 = '\0';
      _DAT_00979600 = _DAT_00979600 ^ 0x7765a7895dd951e3;
      uRam0000000000979608 = uRam0000000000979608 ^ 0x7765a7895dd951e3;
      _DAT_00979610 = _DAT_00979610 ^ 0x7765a7895dd951e3;
      uRam0000000000979618 = uRam0000000000979618 ^ 0x7765a7895dd951e3;
      DAT_00979640 = DAT_00979640 ^ 0xe3;
      _DAT_00979620 = _DAT_00979620 ^ 0x7765a7895dd951e3;
      uRam0000000000979628 = uRam0000000000979628 ^ 0x7765a7895dd951e3;
      _DAT_00979630 = _DAT_00979630 ^ 0x7765a7895dd951e3;
      uRam0000000000979638 = uRam0000000000979638 ^ 0x7765a7895dd951e3;
    }
    DAT_00977018 = &DAT_009795e0;
    FUN_00850a04(&DAT_00977020);
    return DAT_00977018;
  }
  return DAT_00977018;
}


/* ELF VA 0x004b8fb4 | FUN_005b8fb4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b8fb4(void)

{
  FUN_00828d90(&DAT_00978ffc);
  DAT_00976d30 = 0;
                    /* catch() { ... } // from try @ 005b906c with catch @ 005b8fe0 */
  if (-1 < (int)DAT_0093c86c) {
    DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
  }
  DAT_0093c86c = 0xffffffff;
  DAT_00976cb1 = 0x100;
  DAT_00976d48 = 0;
  DAT_00976ccc = 0;
  DAT_00976e48 = 0;
  DAT_00976d04 = 0;
  _DAT_0093c880 = _DAT_0093c880 + 1;
  DAT_00976ce8 = 0;
  DAT_00976ca8 = 0;
  FUN_00828dbc(&DAT_00978ffc);
  return;
}


/* ELF VA 0x004b905c | FUN_005b905c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b905c(int param_1,int param_2)

{
                    /* try { // try from 005b906c to 006b90c3 has its CatchHandler @ 005b8fe0 */
  FUN_00828d90(&DAT_00978ffc);
                    /* catch() { ... } // from try @ 005b905c with catch @ 005b9098 */
  if ((DAT_00976cec == param_1) && (DAT_00976cf0 == param_2)) {
    FUN_00828dbc(&DAT_00978ffc);
    return;
  }
  DAT_0093c878 = DAT_0093c878 + 1;
  if (-1 < (int)DAT_0093c86c) {
    DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
  }
  DAT_0093c86c = 0xffffffff;
  DAT_00976cb1 = 0x100;
  DAT_00976d48 = 0;
  DAT_00976ccc = 0;
  DAT_00976e48 = 0;
  DAT_00976d04 = 0;
  _DAT_0093c880 = _DAT_0093c880 + 1;
  DAT_00976d30 = 0;
  DAT_00976ce8 = 0;
  DAT_00976ca8 = 0;
  DAT_00976cec = param_1;
  DAT_00976cf0 = param_2;
  FUN_00828dbc(&DAT_00978ffc);
  return;
}


/* ELF VA 0x004b9154 | FUN_005b9154 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_005b9154(void)

{
  uint uVar1;
  ulong uVar2;
  
  FUN_00828d90(&DAT_00978ffc);
  uVar2 = FUN_0086d200(0,&DAT_00976ccc);
  uVar1 = 0;
  if ((uVar2 & 1) != 0) {
    if (DAT_00976d88 == _DAT_0093c880) {
      uVar1 = FUN_005b859c();
    }
    else {
      uVar1 = 0;
    }
  }
  FUN_00828dbc(&DAT_00978ffc);
  return uVar1 & 1;
}


/* ELF VA 0x004b91e8 | FUN_005b91e8 */

void FUN_005b91e8(void)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_0086c640(&DAT_0093c8a0);
  *puVar1 = 1;
  puVar1 = (undefined1 *)FUN_0086c640(&DAT_0093c8c0);
  *puVar1 = 0;
  FUN_005b9224();
  return;
}


/* ELF VA 0x004b9224 | FUN_005b9224 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b9224(void)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined *puVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 extraout_x1;
  undefined8 *puVar18;
  undefined4 uVar19;
  float fVar20;
  undefined1 auVar21 [16];
  int local_6c;
  int local_68;
  int local_64;
  
                    /* catch() { ... } // from try @ 005b92d8 with catch @ 005b9248 */
  uVar8 = FUN_004a4ab4();
  iVar4 = FUN_0086d230(uVar8,&DAT_00976d3c);
  if ((iVar4 != 0) && (0xf9 < (uint)((int)uVar8 - iVar4))) {
    FUN_00828d90(&DAT_00978ffc);
    DAT_00976d30 = 0;
    if (-1 < (int)DAT_0093c86c) {
      DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
    }
    DAT_0093c86c = 0xffffffff;
                    /* try { // try from 005b92c8 to 006b92d7 has its CatchHandler @ 005b92fc */
    DAT_00976cb1 = 0x100;
    DAT_00976d48 = 0;
                    /* try { // try from 005b92d8 to 006b9327 has its CatchHandler @ 005b9248 */
    DAT_00976ccc = 0;
    DAT_00976e48 = 0;
    DAT_00976d04 = 0;
    _DAT_0093c880 = _DAT_0093c880 + 1;
    DAT_00976ce8 = 0;
    DAT_00976ca8 = 0;
                    /* catch() { ... } // from try @ 005b92c8 with catch @ 005b92fc */
    FUN_00828dbc(&DAT_00978ffc);
  }
  if (((DAT_009768ac & 1) == 0) || (uVar9 = FUN_006424dc(), (uVar9 & 1) == 0)) {
    DAT_00976cc0 = 0;
    FUN_00828d90(&DAT_00978ffc);
    DAT_00976d30 = 0;
    if (-1 < (int)DAT_0093c86c) {
      DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
    }
    DAT_0093c86c = 0xffffffff;
                    /* try { // try from 005b94e0 to 006b94ef has its CatchHandler @ 005b9514 */
    DAT_00976cb1 = 0x100;
    DAT_00976d48 = 0;
                    /* try { // try from 005b94f0 to 006b953f has its CatchHandler @ 005b9460 */
    DAT_00976ccc = 0;
    DAT_00976e48 = 0;
    DAT_00976d04 = 0;
    _DAT_0093c880 = _DAT_0093c880 + 1;
    DAT_00976ce8 = 0;
    DAT_00976ca8 = 0;
                    /* catch() { ... } // from try @ 005b94e0 with catch @ 005b9514 */
    FUN_00828dbc(&DAT_00978ffc);
    return;
  }
  DAT_00976cc0 = 0;
  FUN_00828ec4(&DAT_00979024);
  lVar11 = DAT_0095fff0;
  if (DAT_009768b0 == 0) {
    if (((DAT_00977730 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00977730), iVar4 != 0)) {
      FUN_005da080();
      DAT_00977728 = FUN_005da104(&DAT_00978470);
                    /* catch() { ... } // from try @ 005b9db4 with catch @ 005b9d24 */
      FUN_00850a04(&DAT_00977730);
    }
    lVar10 = FUN_007a715c(DAT_00977728);
    lVar12 = DAT_0095fff0;
    if (*(char *)(lVar10 + lVar11) != '\x01') goto LAB_005b9a08;
    if (((DAT_00977748 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00977748), iVar4 != 0)) {
      FUN_005da158();
      DAT_00977740 = FUN_005da1dc(&DAT_00978480);
      FUN_00850a04(&DAT_00977748);
    }
    lVar11 = FUN_007a715c(DAT_00977740);
    uVar9 = (*(code *)(lVar11 + lVar12))();
    lVar11 = DAT_0095fff0;
    iVar4 = 1;
    if ((uVar9 & 1) == 0) {
      iVar4 = 2;
    }
    if (((DAT_00977760 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00977760), iVar5 != 0)) {
      FUN_005da234();
      DAT_00977758 = FUN_005da2b8(&DAT_00978490);
      FUN_00850a04(&DAT_00977760);
    }
    lVar12 = FUN_007a715c(DAT_00977758);
    DAT_0093c860 = *(undefined4 *)(lVar12 + lVar11);
    DAT_009768b0 = iVar4;
    if (((uVar9 & 1) == 0) && ((DAT_009768a8 == 1 || (DAT_009768a8 == 2)))) {
      DAT_009768a8 = 0;
      DAT_0093c870 = 0xffffffff;
      DAT_00976d34 = 0;
      FUN_005c4948();
      FUN_003f7670();
    }
    if (((DAT_00977790 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00977790), iVar4 != 0)) {
      FUN_005da3d8();
      if (DAT_00979266 != '\0') {
        DAT_00979264 = DAT_00979264 ^ 0x1b;
        DAT_00979266 = '\0';
        DAT_00979265 = DAT_00979265 ^ 0xb3;
        _DAT_00979230 = _DAT_00979230 ^ 0x3f73b31b692dfdc3;
        uRam0000000000979238 = uRam0000000000979238 ^ 0x3f73b31b692dfdc3;
        _DAT_00979240 = _DAT_00979240 ^ 0x3f73b31b692dfdc3;
        uRam0000000000979248 = uRam0000000000979248 ^ 0x3f73b31b692dfdc3;
        _DAT_00979250 = _DAT_00979250 ^ 0x3f73b31b692dfdc3;
        uRam0000000000979258 = uRam0000000000979258 ^ 0x3f73b31b692dfdc3;
        DAT_00979260 = DAT_00979260 ^ 0x692dfdc3;
      }
      DAT_00977788 = &DAT_00979230;
      FUN_00850a04(&DAT_00977790);
    }
    puVar14 = DAT_00977788;
    if (DAT_009768b0 == 1) {
      puVar18 = &DAT_009777a0;
                    /* catch() { ... } // from try @ 005b94f0 with catch @ 005b9460 */
      if (((DAT_009777a8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009777a8), iVar4 != 0)) {
        FUN_005da69c();
        uVar8 = FUN_005da71c(&DAT_009777b0);
LAB_005ba0a8:
        *puVar18 = uVar8;
        FUN_00850a04(puVar18 + 1);
      }
    }
    else {
      puVar18 = &DAT_009777c0;
      if (((DAT_009777c8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009777c8), iVar4 != 0)) {
        FUN_005da78c();
        uVar8 = FUN_005da71c(&DAT_009777d0);
        goto LAB_005ba0a8;
      }
    }
    FUN_007b14c0(puVar14,*puVar18);
  }
  lVar11 = DAT_0095fff0;
  if (DAT_009768b0 == 2) {
    DAT_0093c870 = 0xffffffff;
  }
  if (DAT_009768a8 != 3) {
    FUN_00828d90(&DAT_00978ffc);
    DAT_00976d30 = 0;
    if (-1 < (int)DAT_0093c86c) {
      DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
    }
    DAT_0093c86c = 0xffffffff;
    DAT_00976cb1 = 0x100;
    DAT_00976d48 = 0;
    DAT_00976ccc = 0;
    DAT_00976e48 = 0;
    DAT_00976d04 = 0;
    _DAT_0093c880 = _DAT_0093c880 + 1;
    DAT_00976ce8 = 0;
    DAT_00976ca8 = 0;
    FUN_00828dbc(&DAT_00978ffc);
    goto LAB_005b9a08;
  }
  if (((DAT_009777e8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009777e8), iVar4 != 0)) {
    FUN_005da80c();
    DAT_009777e0 = FUN_005da890(&DAT_009784a0);
    FUN_00850a04(&DAT_009777e8);
  }
  lVar10 = FUN_007a715c(DAT_009777e0);
  lVar12 = DAT_0095fff0;
  lVar11 = *(long *)(lVar10 + lVar11);
  if (((DAT_00977800 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00977800), iVar4 != 0)) {
    FUN_005da8e8();
    DAT_009777f8 = FUN_005da96c(&DAT_009784b0);
    FUN_00850a04(&DAT_00977800);
  }
  lVar10 = FUN_007a715c(DAT_009777f8);
  iVar4 = *(int *)(lVar10 + lVar12);
  local_68 = FUN_004a4ab4();
  iVar5 = DAT_00976d40;
  if (((DAT_00977818 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00977818), iVar7 != 0)) {
    FUN_005da9c4();
    DAT_00977810 = (undefined *)FUN_005daa54(&DAT_00976d64);
    FUN_00850a04(&DAT_00977818);
  }
  puVar14 = DAT_00977810;
  local_68 = local_68 - iVar5;
  if ((lVar11 == 0) || (iVar4 != 3)) {
    if (((DAT_00977830 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00977830), iVar5 != 0)) {
      FUN_005daab0();
      FUN_005dac50(&DAT_00978bae);
      DAT_00977828 = &DAT_00978bae;
      FUN_00850a04(&DAT_00977830);
    }
    lVar10 = 0;
    lVar12 = 0;
    uVar1 = 0;
    puVar14 = DAT_00977828;
LAB_005b98a8:
    local_64 = 0;
    bVar3 = false;
    lVar15 = 0;
    local_6c = 0;
LAB_005b98ac:
    uVar19 = 0;
  }
  else {
    if ((DAT_00976ca9 == '\x01') && (DAT_00976db0 != lVar11)) {
      DAT_009792d8 = 0;
      DAT_009792c0 = 0;
      DAT_009792b8 = 0;
      DAT_009792d0 = 0;
      DAT_009792c8 = 0;
      DAT_009792b0 = 0;
      DAT_009792a8 = 0;
      memset(&DAT_00979a38,0,0x238);
      DAT_00976ca9 = '\0';
      DAT_00976db0 = 0;
      DAT_00976cf4 = 0;
      DAT_00976cc4 = 1;
                    /* catch() { ... } // from try @ 005b9718 with catch @ 005b9688 */
      FUN_00828d90(&DAT_00978ffc);
      DAT_00976d30 = 0;
      if (-1 < (int)DAT_0093c86c) {
        DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
      }
      DAT_0093c86c = 0xffffffff;
      DAT_00976cb1 = 0x100;
      DAT_00976d48 = 0;
      DAT_00976ccc = 0;
      DAT_00976e48 = 0;
      DAT_00976d04 = 0;
      _DAT_0093c880 = _DAT_0093c880 + 1;
      DAT_00976ce8 = 0;
                    /* try { // try from 005b9708 to 006b9717 has its CatchHandler @ 005b973c */
      DAT_00976ca8 = 0;
      FUN_00828dbc(&DAT_00978ffc);
    }
    lVar12 = DAT_0095fff0;
                    /* try { // try from 005b9718 to 006b9767 has its CatchHandler @ 005b9688 */
    if (((DAT_00977848 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00977848), iVar5 != 0)) {
      FUN_005daca4();
      DAT_00977840 = FUN_005dad28(&DAT_009784c0);
      FUN_00850a04(&DAT_00977848);
    }
    lVar10 = FUN_007a715c(DAT_00977840);
    lVar15 = DAT_0095fff0;
    lVar10 = *(long *)(lVar10 + lVar12);
    if (lVar10 == 0) {
      lVar12 = 0;
    }
    else {
                    /* catch() { ... } // from try @ 005b9708 with catch @ 005b973c */
      if (((DAT_00977860 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00977860), iVar5 != 0)) {
        FUN_005dad80();
        DAT_00977858 = FUN_003462e0(&DAT_009784d0);
        FUN_00850a04(&DAT_00977860);
      }
      lVar12 = FUN_007a715c(DAT_00977858);
      lVar12 = (*(code *)(lVar12 + lVar15))(lVar10);
    }
    lVar15 = DAT_0095fff0;
    if (((DAT_00977878 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00977878), iVar5 != 0)) {
      FUN_005dae04();
      DAT_00977870 = FUN_005dae88(&DAT_009784e0);
      FUN_00850a04(&DAT_00977878);
    }
    lVar13 = FUN_007a715c(DAT_00977870);
    lVar17 = DAT_0095fff0;
    uVar1 = *(ushort *)(lVar13 + lVar15);
    if (lVar12 == 0) {
      puVar14 = (undefined *)FUN_005c4ab0();
      lVar12 = 0;
      goto LAB_005b98a8;
    }
    if (0x5df < uVar1) {
      puVar14 = (undefined *)FUN_005c4b4c();
                    /* catch() { ... } // from try @ 005b9914 with catch @ 005b9884 */
      goto LAB_005b98a8;
    }
    if (*(char *)(lVar12 + 0x1d7) == '\0') {
      lVar15 = FUN_004a9ec4();
    }
    else {
      FUN_005c4be8();
      lVar15 = FUN_007a715c();
      lVar15 = (*(code *)(lVar15 + lVar17))(lVar12);
    }
    lVar17 = DAT_0095fff0;
    if (lVar15 != 0) {
      FUN_005c4d20();
      lVar16 = FUN_007a715c();
      lVar13 = DAT_0095fff0;
      local_64 = *(int *)(lVar16 + lVar17);
      FUN_005c4dbc();
      lVar17 = FUN_007a715c();
      local_6c = *(int *)(lVar13 + lVar17 + 4);
                    /* catch() { ... } // from try @ 005b9b28 with catch @ 005b9a9c */
      if ((local_64 < 1) || (local_6c < 1)) {
                    /* try { // try from 005b9b18 to 006b9b27 has its CatchHandler @ 005b9b54 */
        puVar14 = (undefined *)FUN_005c4e58();
LAB_005b9b24:
                    /* try { // try from 005b9b28 to 006b9b7f has its CatchHandler @ 005b9a9c */
        bVar3 = false;
      }
      else {
        local_68 = FUN_004a4ab4();
        iVar7 = DAT_00976d40;
        iVar5 = DAT_009768b0;
        bVar3 = DAT_009768b0 == 1;
        uVar6 = FUN_005b802c();
        lVar17 = DAT_0095fff0;
        local_68 = local_68 - iVar7;
        if (iVar5 == 1 && ((uVar6 ^ 0xffffffff) & 1) == 0) {
          FUN_005c4ef4();
          lVar13 = FUN_007a715c();
          if (*(char *)(lVar13 + lVar17) != '\0') {
LAB_005b9b34:
            lVar17 = DAT_0095fff0;
            if (DAT_0096ea84 == '\0') {
              FUN_005c5164();
              lVar16 = FUN_007a715c();
              lVar13 = DAT_0095fff0;
              if (*(char *)(lVar16 + lVar17) == '\0') {
                FUN_005c529c();
                lVar17 = FUN_007a715c();
                if (*(char *)(lVar17 + lVar13) != '\0') {
                  puVar14 = (undefined *)FUN_005c5338();
                  goto LAB_005b9b50;
                }
                uVar9 = FUN_005bc794();
                if ((uVar9 & 1) == 0) {
                  puVar14 = (undefined *)FUN_005c53d4();
                }
                else {
                  FUN_005c264c(local_64,local_6c);
                  lVar17 = DAT_0095fff0;
                  FUN_005c5470();
                  lVar13 = FUN_007a715c();
                  DAT_00976cfc = (float)(*(code *)(lVar13 + lVar17))();
                  fVar20 = ABS(DAT_00976cfc);
                  bVar2 = fVar20 < INFINITY;
                  DAT_00976cc0 = fVar20 != INFINITY && !bVar2 || bVar2;
                  if ((fVar20 == INFINITY || bVar2) && !bVar2) {
                    puVar14 = (undefined *)FUN_005c550c();
                  }
                }
              }
              else {
                puVar14 = (undefined *)FUN_005c5200();
              }
              uVar19 = 1;
            }
            else {
              puVar14 = (undefined *)FUN_005c50c8();
LAB_005b9b50:
                    /* catch() { ... } // from try @ 005b9b18 with catch @ 005b9b54 */
              uVar19 = 1;
            }
            goto LAB_005b98b0;
          }
        }
        else {
          if ((uVar6 & 1) != 0) goto LAB_005b9b34;
          if (iVar5 != 1) {
            puVar14 = (undefined *)FUN_005c502c();
            goto LAB_005b9b24;
          }
        }
        puVar14 = (undefined *)FUN_005c4f90();
      }
      goto LAB_005b98ac;
    }
    puVar14 = (undefined *)FUN_005c4c84();
    local_64 = 0;
    bVar3 = false;
    local_6c = 0;
    uVar19 = 0;
  }
LAB_005b98b0:
  if ((DAT_00976cc0 & 1) == 0) {
    FUN_00828d90(&DAT_00978ffc);
    DAT_00976d30 = 0;
    if (-1 < (int)DAT_0093c86c) {
      DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
    }
                    /* try { // try from 005b9904 to 006b9913 has its CatchHandler @ 005b9938 */
    DAT_0093c86c = 0xffffffff;
                    /* try { // try from 005b9914 to 006b9963 has its CatchHandler @ 005b9884 */
    DAT_00976cb1 = 0x100;
    DAT_00976d48 = 0;
    DAT_00976ccc = 0;
    DAT_00976e48 = 0;
    DAT_00976d04 = 0;
                    /* catch() { ... } // from try @ 005b9904 with catch @ 005b9938 */
    _DAT_0093c880 = _DAT_0093c880 + 1;
    DAT_00976ce8 = 0;
    DAT_00976ca8 = 0;
    FUN_00828dbc(&DAT_00978ffc);
  }
  iVar5 = FUN_004a4ab4();
  uVar9 = FUN_0086d200(0,&DAT_00976cc8);
  if (((uVar9 & 1) != 0) || ((puVar14 != DAT_00976e18 && (499 < (uint)(iVar5 - DAT_00976d00))))) {
    DAT_00976d00 = iVar5;
    DAT_00976e18 = puVar14;
    if (((DAT_00977a40 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00977a40), iVar5 != 0)) {
      FUN_005dc6d0();
      if (DAT_009794d7 != '\0') {
        DAT_009794d4 = DAT_009794d4 ^ 0x2f;
        _DAT_00979490 = _DAT_00979490 ^ 0xa5154b2f555969cd;
        uRam0000000000979498 = uRam0000000000979498 ^ 0xa5154b2f555969cd;
        _DAT_009794a0 = _DAT_009794a0 ^ 0xa5154b2f555969cd;
        uRam00000000009794a8 = uRam00000000009794a8 ^ 0xa5154b2f555969cd;
        DAT_009794d5 = DAT_009794d5 ^ 0x4b;
        _DAT_009794b0 = _DAT_009794b0 ^ 0xa5154b2f555969cd;
        uRam00000000009794b8 = uRam00000000009794b8 ^ 0xa5154b2f555969cd;
                    /* try { // try from 005b9da4 to 006b9db3 has its CatchHandler @ 005b9dd8 */
        _DAT_009794c0 = _DAT_009794c0 ^ 0xa5154b2f555969cd;
        uRam00000000009794c8 = uRam00000000009794c8 ^ 0xa5154b2f555969cd;
        DAT_009794d0 = DAT_009794d0 ^ 0x555969cd;
                    /* try { // try from 005b9db4 to 006b9e03 has its CatchHandler @ 005b9d24 */
        DAT_009794d6 = DAT_009794d6 ^ 0x15;
        DAT_009794d7 = '\0';
      }
      DAT_00977a38 = &DAT_00979490;
                    /* catch() { ... } // from try @ 005b9da4 with catch @ 005b9dd8 */
      FUN_00850a04(&DAT_00977a40);
    }
    FUN_007b14c0(DAT_00977a38,puVar14,lVar11,iVar4,lVar10,lVar12,lVar15,uVar1);
    if ((DAT_00977a58 & 1) == 0) {
      auVar21 = FUN_008508d4(&DAT_00977a58,extraout_x1,local_6c);
      if (auVar21._0_4_ != 0) {
        FUN_005dca1c(auVar21._0_8_,auVar21._8_8_,local_6c);
        if (DAT_00979521 != '\0') {
          DAT_009794d8 = DAT_009794d8 ^ 0xb311cb71af79a3b7;
          DAT_009794e0 = DAT_009794e0 ^ 0xb311cb71af79a3b7;
          DAT_009794e8 = DAT_009794e8 ^ 0xb311cb71af79a3b7;
          DAT_009794f0 = DAT_009794f0 ^ 0xb311cb71af79a3b7;
          DAT_00979521 = '\0';
          DAT_00979500 = DAT_00979500 ^ 0xb311cb71af79a3b7;
          DAT_00979520 = DAT_00979520 ^ 0xb7;
          DAT_009794f8 = DAT_009794f8 ^ 0xb311cb71af79a3b7;
          DAT_00979508 = DAT_00979508 ^ 0xb311cb71af79a3b7;
          DAT_00979510 = DAT_00979510 ^ 0xb311cb71af79a3b7;
          DAT_00979518 = DAT_00979518 ^ 0xb311cb71af79a3b7;
        }
        DAT_00977a50 = &DAT_009794d8;
        FUN_00850a04(&DAT_00977a58);
      }
    }
    FUN_007b14c0(DAT_00977a50,local_64,local_6c,bVar3,uVar19,DAT_00976cb8 & 1,local_68,DAT_00976ca9)
    ;
  }
LAB_005b9a08:
  FUN_00828ef0(&DAT_00979024);
  return;
}


/* ELF VA 0x004ba624 | FUN_005ba624 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ba624(void)

{
  undefined1 *puVar1;
  char *pcVar2;
  
  puVar1 = (undefined1 *)FUN_0086c640(&DAT_0093c8a0);
  *puVar1 = 0;
  pcVar2 = (char *)FUN_0086c640(&DAT_0093c8c0);
  if (*pcVar2 != '\0') {
    return;
  }
  DAT_00976cc0 = 0;
  FUN_00828d90(&DAT_00978ffc);
  DAT_00976d30 = 0;
  if (-1 < (int)DAT_0093c86c) {
                    /* catch() { ... } // from try @ 005ba730 with catch @ 005ba6a0 */
    DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
  }
  DAT_0093c86c = 0xffffffff;
  DAT_00976cb1 = 0x100;
  DAT_00976d48 = 0;
  DAT_00976ccc = 0;
  DAT_00976e48 = 0;
  DAT_00976d04 = 0;
  _DAT_0093c880 = _DAT_0093c880 + 1;
  DAT_00976ce8 = 0;
  DAT_00976ca8 = 0;
  FUN_00828dbc(&DAT_00978ffc);
  return;
}


/* ELF VA 0x004ba710 | FUN_005ba710 */

void FUN_005ba710(void)

{
  char *pcVar1;
  
                    /* try { // try from 005ba720 to 006ba72f has its CatchHandler @ 005ba754 */
  pcVar1 = (char *)FUN_0086c640(&DAT_0093c8a0);
                    /* try { // try from 005ba730 to 006ba77f has its CatchHandler @ 005ba6a0 */
  if ((*pcVar1 != '\0') && (pcVar1 = (char *)FUN_0086c640(&DAT_0093c8c0), *pcVar1 == '\0')) {
    *pcVar1 = '\x01';
    FUN_005ba778();
                    /* WARNING: Could not recover jumptable at 0x005ba774. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00976d90)();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005ba754. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* catch() { ... } // from try @ 005ba720 with catch @ 005ba754 */
  (*DAT_00976d90)();
  return;
}


/* ELF VA 0x004ba778 | FUN_005ba778 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ba778(void)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  char cVar5;
  byte bVar6;
  undefined1 uVar7;
  ushort uVar8;
  long lVar9;
  bool bVar10;
  undefined4 uVar11;
  long lVar12;
  uint uVar13;
  bool bVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  long *plVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  long lVar39;
  undefined1 *puVar40;
  long lVar41;
  undefined8 uVar42;
  undefined8 uVar43;
  uint uVar44;
  ulong uVar45;
  long lVar46;
  long *plVar47;
  uint uVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float local_284;
  float local_258;
  undefined8 local_1b0;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  long local_170;
  long lStack_168;
  long local_160;
  long lStack_158;
  long local_148;
  long lStack_140;
  float local_138;
  float fStack_134;
  float local_130;
  float fStack_12c;
  float local_128;
  float local_124;
  undefined4 uStack_120;
  undefined8 local_11c;
  undefined8 local_114;
  float local_10c;
  float local_108;
  undefined4 uStack_104;
  undefined8 local_100;
  undefined8 local_f8;
  float local_f0;
  float local_ec;
  undefined4 uStack_e8;
  undefined8 local_e4;
  undefined8 local_dc;
  float local_d4;
  float local_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 local_c0;
  long local_b8;
  
  lVar9 = tpidr_el0;
  local_b8 = *(long *)(lVar9 + 0x28);
  FUN_00828ec4(&DAT_00979024);
  FUN_00828d90(&DAT_00978ffc);
  lVar12 = DAT_0093c878;
  FUN_00828dbc(&DAT_00978ffc);
  uVar19 = FUN_005b802c();
  lVar46 = DAT_0095fff0;
  if ((((uVar19 & 1) == 0) || ((DAT_00976cc0 & 1) == 0)) || (DAT_009768a8 != 3)) {
    FUN_00828d90(&DAT_00978ffc);
    DAT_00976d30 = 0;
    if (-1 < (int)DAT_0093c86c) {
      DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
    }
    DAT_0093c86c = 0xffffffff;
                    /* catch() { ... } // from try @ 005ba978 with catch @ 005ba8e8 */
    DAT_00976cb1 = 0x100;
    DAT_00976d48 = 0;
    DAT_00976ccc = 0;
    DAT_00976e48 = 0;
    DAT_00976d04 = 0;
    _DAT_0093c880 = _DAT_0093c880 + 1;
    DAT_00976ce8 = 0;
    DAT_00976ca8 = 0;
    FUN_00828dbc(&DAT_00978ffc);
    goto LAB_005ba91c;
  }
  if (((DAT_00977c68 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00977c68), iVar17 != 0)) {
    FUN_005ddedc();
    DAT_00977c60 = FUN_005ddf60(&DAT_00978670);
    FUN_00850a04(&DAT_00977c68);
  }
  lVar20 = FUN_007a715c(DAT_00977c60);
  lVar22 = DAT_0095fff0;
  lVar46 = *(long *)(lVar20 + lVar46);
  if (lVar46 == 0) {
    lVar46 = 0;
                    /* try { // try from 005ba978 to 006ba9c7 has its CatchHandler @ 005ba8e8 */
  }
  else {
    if (((DAT_00977c80 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00977c80), iVar17 != 0)) {
      FUN_005ddfb4();
      DAT_00977c78 = FUN_005de038(&DAT_00978680);
                    /* try { // try from 005bc33c to 006bc357 has its CatchHandler @ 005c0c30 */
      FUN_00850a04(&DAT_00977c80);
    }
    lVar20 = FUN_007a715c(DAT_00977c78);
    lVar46 = (*(code *)(lVar20 + lVar22))(lVar46);
    lVar22 = DAT_0095fff0;
  }
  DAT_0095fff0 = lVar22;
  if (((DAT_00977c98 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00977c98), iVar17 != 0)) {
    FUN_005de090();
    DAT_00977c90 = FUN_005de11c(&DAT_00978690);
    FUN_00850a04(&DAT_00977c98);
  }
  lVar21 = FUN_007a715c(DAT_00977c90);
  lVar20 = DAT_0095fff0;
                    /* catch() { ... } // from try @ 005ba968 with catch @ 005ba99c */
  if ((lVar46 == 0) || (uVar8 = *(ushort *)(lVar21 + lVar22), 0x5df < uVar8)) {
    FUN_00828d90(&DAT_00978ffc);
  }
  else {
    cVar5 = *(char *)(lVar46 + 0x1d7);
    if (cVar5 == '\0') {
      lVar22 = FUN_004a9ec4();
    }
    else {
      if (((DAT_00977cb0 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00977cb0), iVar17 != 0)) {
        FUN_005de170();
        DAT_00977ca8 = FUN_005de1fc(&DAT_009786a0);
        FUN_00850a04(&DAT_00977cb0);
      }
      lVar22 = FUN_007a715c(DAT_00977ca8);
      lVar22 = (*(code *)(lVar22 + lVar20))(lVar46);
    }
    lVar20 = DAT_0095fff0;
    if (lVar22 != 0) {
      lVar21 = *(long *)(lVar22 + 0x5b0);
      if (lVar21 == 0) {
        local_1b0 = 0;
        uVar48 = 0;
        bVar10 = true;
      }
      else {
        uVar19 = (ulong)*(byte *)(lVar21 + 0x44);
        uVar48 = 0;
        bVar10 = true;
        if ((uVar19 == 0xff) || (uVar45 = *(ulong *)(lVar21 + 0x48), uVar45 == 0)) {
          local_1b0 = 0;
        }
        else {
          local_1b0 = 0;
          if (uVar45 <= *(ulong *)(lVar21 + 0x50)) {
            if (uVar19 < *(ulong *)(lVar21 + 0x50) - uVar45 >> 5) {
              pbVar1 = (byte *)(uVar45 + uVar19 * 0x20);
              bVar10 = false;
              uVar48 = (uint)*pbVar1;
              local_1b0 = *(undefined8 *)(pbVar1 + 8);
            }
            else {
              local_1b0 = 0;
              uVar48 = 0;
            }
          }
        }
      }
      if (((DAT_00977cc8 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00977cc8), iVar17 != 0)) {
        FUN_005de254();
        DAT_00977cc0 = FUN_005de2e0(&DAT_009786b0);
        FUN_00850a04(&DAT_00977cc8);
      }
      lVar23 = FUN_007a715c(DAT_00977cc0);
      lVar21 = DAT_0095fff0;
      lVar20 = *(long *)(lVar20 + (ulong)(uint)uVar8 * 0xf8 + lVar23 + 0x60);
      if (((DAT_00977ce0 & 1) == 0) && (iVar17 = FUN_008508d4(&DAT_00977ce0), iVar17 != 0)) {
        FUN_005de334();
        DAT_00977cd8 = FUN_005de3c0(&DAT_009786c0);
        FUN_00850a04(&DAT_00977ce0);
      }
      lVar24 = FUN_007a715c(DAT_00977cd8);
      lVar23 = DAT_0095fff0;
      iVar17 = *(int *)(lVar24 + lVar21);
      if (((DAT_00977cf8 & 1) == 0) && (iVar18 = FUN_008508d4(&DAT_00977cf8), iVar18 != 0)) {
        FUN_005de418();
        DAT_00977cf0 = FUN_005de4a4(&DAT_009786d0);
        FUN_00850a04(&DAT_00977cf8);
      }
      lVar21 = FUN_007a715c(DAT_00977cf0);
      if ((iVar17 < 1) || (iVar18 = *(int *)(lVar23 + lVar21 + 4), iVar18 < 1)) {
        FUN_005b8fb4();
      }
      else {
        lVar21 = FUN_007a38c8();
        plVar25 = (long *)FUN_0086c640(&DAT_0093c900);
        *plVar25 = lVar21;
        fVar50 = DAT_00978a5c;
        fVar52 = DAT_00978a54;
        fVar49 = DAT_00978a50;
        if (lVar21 != 0) {
          fVar53 = (float)iVar17;
          fVar64 = (float)iVar18;
          fVar59 = DAT_00978a58 - DAT_00978a50;
          fVar51 = 0.35;
          if (fVar53 / fVar64 <= 1.9) {
            fVar51 = 0.4;
          }
          fVar51 = fVar51 * fVar59;
          FUN_007a4950(DAT_00978a58 - fVar51,DAT_00978a5c,DAT_00978a58,DAT_00978a5c + fVar51,
                       &local_138);
          iVar15 = FUN_004a4ab4();
          lVar21 = DAT_0095fff0;
          FUN_005c8670();
          lVar24 = FUN_007a715c();
          lVar23 = DAT_0095fff0;
          uVar4 = *(uint *)(lVar24 + lVar21);
          FUN_005c870c();
          lVar21 = FUN_007a715c();
          uVar13 = DAT_00976d14;
          bVar6 = *(byte *)(lVar21 + lVar23);
          uVar44 = (uint)bVar6;
                    /* try { // try from 005bac70 to 006bafa7 has its CatchHandler @ 005bac70
                       catch() { ... } // from try @ 005bac70 with catch @ 005bac70
                       catch() { ... } // from try @ 005bafe8 with catch @ 005bac70
                       catch() { ... } // from try @ 005bb2f8 with catch @ 005bac70
                       catch() { ... } // from try @ 005bb67c with catch @ 005bac70
                       catch() { ... } // from try @ 005bbb50 with catch @ 005bac70
                       catch() { ... } // from try @ 005bbd64 with catch @ 005bac70
                       catch() { ... } // from try @ 005bcae4 with catch @ 005bac70
                       catch() { ... } // from try @ 005bcc74 with catch @ 005bac70
                       catch() { ... } // from try @ 005bcf58 with catch @ 005bac70
                       catch() { ... } // from try @ 005bd7d0 with catch @ 005bac70
                       catch() { ... } // from try @ 005bd8e0 with catch @ 005bac70
                       catch() { ... } // from try @ 005bdadc with catch @ 005bac70
                       catch() { ... } // from try @ 005bdfc0 with catch @ 005bac70
                       catch() { ... } // from try @ 005bf3a8 with catch @ 005bac70
                       catch() { ... } // from try @ 005c04c8 with catch @ 005bac70 */
          if (5 < bVar6) {
            uVar44 = 6;
          }
          if (DAT_00976d14 != uVar44) {
            DAT_00976d14 = uVar44;
            DAT_00976d18 = uVar4;
          }
          uVar26 = (*DAT_00976e90)(0);
          uVar27 = (*DAT_00976e90)(1);
          uVar28 = (*DAT_00976e90)(2);
          uVar29 = (*DAT_00976e90)(3);
          uVar30 = (*DAT_00976e90)(4);
          uVar31 = (*DAT_00976e90)(5);
          uVar32 = (*DAT_00976e90)(7);
          uVar33 = (*DAT_00976e90)(8);
          uVar34 = (*DAT_00976e90)(10);
          uVar35 = (*DAT_00976e90)(0xb);
          uVar36 = (*DAT_00976e90)(0xc);
          uVar37 = (*DAT_00976e90)(0xe);
          uVar38 = (*DAT_00976e90)(0x10);
          lVar21 = DAT_0095fff0;
          FUN_005c87a8();
          lVar39 = FUN_007a715c();
          uVar7 = *(undefined1 *)(lVar39 + lVar21);
          *(undefined1 *)(lVar39 + lVar21) = 1;
          DAT_00976d10 = 0;
          puVar40 = (undefined1 *)FUN_0086c640(&DAT_0093c920);
          *puVar40 = 1;
          (*DAT_00976e98)(4,2);
          (*DAT_00976e98)(5,1);
          (*DAT_00976e98)(7,5);
          (*DAT_00976e98)(8,6);
          (*DAT_00976e98)(10,0);
          (*DAT_00976e98)(0xb,0);
          (*DAT_00976e98)(0xc,0);
          (*DAT_00976e98)(0xe,1);
          lVar23 = DAT_0095fff0;
          FUN_005c8844();
          lVar41 = FUN_007a715c();
          lVar24 = DAT_0095fff0;
          if (*(char *)(lVar41 + lVar23) == '\0') {
            FUN_005c88e0();
            lVar23 = FUN_007a715c();
            (*(code *)(lVar23 + lVar24))();
            (*DAT_00978a60)();
            (*DAT_00976e98)(5,1);
            (*DAT_00976e98)(7,5);
            (*DAT_00976e98)(8,6);
            (*DAT_00976e98)(10,0);
            (*DAT_00976e98)(0xb,0);
            uVar42 = DAT_009792b8;
            fVar56 = DAT_00976cd8._4_4_;
            fVar62 = (float)DAT_00976cd8;
            fVar54 = (float)DAT_00976ce0 * 1.02;
            fVar65 = DAT_00976ce0._4_4_ * 1.02;
            fVar55 = (float)DAT_00976cd8 - fVar54;
            fVar60 = DAT_00976cd8._4_4_ - fVar65;
            FUN_007a4950(fVar55,fVar60,(float)DAT_00976cd8,DAT_00976cd8._4_4_,&local_128);
            FUN_005c6fcc(0,0,0x3f800000,0x3f800000,uVar42,&local_128,0xff000000);
            uVar42 = DAT_009792b8;
            fVar54 = fVar62 + fVar54;
            FUN_007a4950(fVar62,fVar60,fVar54,fVar56,&local_128);
            FUN_005c6fcc(0x3f800000,0,0,0x3f800000,uVar42,&local_128,0xff000000);
            uVar42 = DAT_009792b8;
            fVar65 = fVar56 + fVar65;
            FUN_007a4950(fVar55,fVar56,fVar62,fVar65,&local_128);
                    /* try { // try from 005bafa8 to 006bafcf has its CatchHandler @ 005c0c64 */
            FUN_005c6fcc(0,0x3f800000,0x3f800000,0,uVar42,&local_128,0xff000000);
            uVar42 = DAT_009792b8;
            FUN_007a4950(fVar62,fVar56,fVar54,fVar65,&local_128);
                    /* try { // try from 005bafe0 to 006bafe7 has its CatchHandler @ 005c0b4c */
                    /* try { // try from 005bafe8 to 006bb0a3 has its CatchHandler @ 005bac70 */
            FUN_005c6fcc(0x3f800000,0x3f800000,0,0,uVar42,&local_128,0xff000000);
            (*DAT_00978a68)();
            lVar23 = lVar22;
            if ((*(char *)(lVar22 + 0x548) != '\0') && (*(long *)(lVar22 + 0x540) != 0)) {
              lVar23 = *(long *)(lVar22 + 0x540);
            }
            fVar54 = atan2f(-*(float *)(lVar23 + 0x18),*(float *)(lVar23 + 0x1c));
            lVar23 = DAT_0095fff0;
            FUN_005c897c();
            lVar24 = FUN_007a715c();
            fVar55 = atan2f(((float *)(lVar24 + lVar23))[1],*(float *)(lVar24 + lVar23));
            uVar3 = DAT_00976cfc;
            fVar60 = (float)DAT_00976ce0 * 0.2;
            fVar65 = DAT_00976ce0._4_4_ * 0.2;
            fVar54 = (fVar54 - fVar55) + -3.1416 + -0.7854;
            sincosf(fVar54,&local_174,&local_178);
                    /* try { // try from 005bb0a4 to 006bb123 has its CatchHandler @ 005c0d60 */
            local_128 = fVar62 + local_174 * fVar60;
            local_124 = fVar56 + local_178 * fVar65;
            local_114 = 0;
            local_11c = 0xffffffff3f800000;
            uStack_120 = uVar3;
            sincosf(fVar54 + 1.5708,&local_18c,&local_190);
            local_10c = fVar62 + local_18c * fVar60;
            local_108 = fVar56 + local_190 * fVar65;
            local_100 = 0xffffffff3f800000;
            uStack_104 = uVar3;
            local_f8 = 0x3f800000;
            sincosf(fVar54 + 3.1416,&local_184,&local_188);
                    /* try { // try from 005bb134 to 006bb13b has its CatchHandler @ 005c0cd4 */
            local_dc = NEON_fmov(0x3f800000,4);
                    /* try { // try from 005bb13c to 006bb147 has its CatchHandler @ 005c0ccc */
            local_f0 = fVar62 + local_184 * fVar60;
            local_ec = fVar56 + local_188 * fVar65;
            local_e4 = 0xffffffff3f800000;
            uStack_e8 = uVar3;
            sincosf(fVar54 + 4.7124,&local_17c,&local_180);
                    /* try { // try from 005bb174 to 006bb183 has its CatchHandler @ 005c0cd8 */
            local_c8 = 0xffffffff3f800000;
            local_d4 = fVar62 + local_17c * fVar60;
            local_d0 = fVar56 + local_180 * fVar65;
            local_c0 = 0x3f80000000000000;
            uStack_cc = uVar3;
            FUN_005c6c78(DAT_009792c0,5,&local_128,4);
          }
          (*DAT_00976e98)(4,2);
          (*DAT_00976e98)(5,1);
          (*DAT_00976e98)(7,5);
          (*DAT_00976e98)(8,6);
          (*DAT_00976e98)(10,0);
          (*DAT_00976e98)(0xb,0);
          (*DAT_00976e98)(0xc,0);
          (*DAT_00976e98)(0xe,1);
          uVar42 = FUN_005c8ac4();
          FUN_005c8a18(&local_128,0x30,0x30,uVar42,lVar20);
          fVar52 = fVar52 - fVar50;
                    /* try { // try from 005bb288 to 006bb297 has its CatchHandler @ 005c0d60 */
          fVar50 = 0.00485;
          if (lVar20 < 10000000) {
            fVar50 = 0.00525;
          }
          fVar49 = fVar49 + fVar59 * 0.55;
          uVar3 = 0xff1d19b4;
          if (-1 < lVar20) {
            uVar3 = 0xff2c6836;
          }
                    /* try { // try from 005bb2d0 to 006bb2f7 has its CatchHandler @ 005c0c38 */
          local_284 = (float)FUN_005c7124(fVar49,DAT_00978a5c + fVar52 * 0.255,fVar50 * fVar59,0,
                                          &local_128,uVar3,3,0,0,1);
          lVar20 = DAT_0095fff0;
                    /* try { // try from 005bb2f8 to 006bb40f has its CatchHandler @ 005bac70 */
          fVar62 = *(float *)(lVar22 + 0x4b0);
          fVar54 = *(float *)(lVar22 + 0x4b8);
          fVar56 = *(float *)(lVar22 + 0x4b4);
          fVar50 = *(float *)(lVar22 + 0x4bc);
          if (cVar5 == '\0') {
            local_258 = *(float *)(lVar22 + 0x9a0);
          }
          else {
            FUN_005c8b60();
            lVar23 = FUN_007a715c();
            lVar20 = (*(code *)(lVar23 + lVar20))(lVar46);
            lVar46 = DAT_0095fff0;
            if (lVar20 != 0) {
              FUN_005c8bfc();
              lVar23 = FUN_007a715c();
              fVar62 = (float)(*(code *)(lVar23 + lVar46))(lVar20);
              lVar46 = DAT_0095fff0;
              FUN_005c8c98();
              lVar23 = FUN_007a715c();
              fVar54 = (float)(*(code *)(lVar23 + lVar46))(lVar20);
            }
            local_258 = 1250.0;
          }
          fVar55 = 1.0;
          if (1.0 <= fVar64 / 448.0) {
            fVar55 = fVar64 / 448.0;
          }
          fVar65 = fVar59 * 0.55;
          fVar60 = (float)(int)(fVar52 * 0.095);
                    /* try { // try from 005bb410 to 006bb417 has its CatchHandler @ 005c0c08 */
          if ((10.0 <= fVar62) || (0x96 < uVar4 % 0x15e)) {
            fVar58 = 0.0;
                    /* try { // try from 005bb430 to 006bb437 has its CatchHandler @ 005c0c00 */
            if ((ABS(fVar62) != INFINITY) &&
               ((!NAN(ABS(fVar62)) &&
                (-1 < (int)fVar56 && (int)ABS(fVar56) - 0x800000U >> 0x18 < 0x7f ||
                 (int)fVar56 - 1U < 0x7fffff)))) {
                    /* try { // try from 005bb460 to 006bb46f has its CatchHandler @ 005c0bf8 */
              fVar56 = fVar62 / fVar56;
                    /* try { // try from 005bb470 to 006bb47b has its CatchHandler @ 005c0c94 */
              fVar57 = 1.0;
              if (fVar56 <= 1.0) {
                fVar57 = fVar56;
              }
              fVar58 = 0.0;
              if (0.0 <= fVar56) {
                fVar58 = fVar57;
              }
            }
                    /* try { // try from 005bb4a0 to 006bb4af has its CatchHandler @ 005c0bf0 */
            fVar56 = (float)(int)(fVar65 * 0.569);
                    /* try { // try from 005bb4b0 to 006bb4bb has its CatchHandler @ 005c0c94 */
            fVar57 = (float)(int)(DAT_00978a5c + fVar52 * 0.455);
            fVar66 = (float)(int)(fVar49 - fVar56);
            fVar63 = fVar60 + fVar57;
            fVar61 = fVar56 + fVar66;
                    /* try { // try from 005bb4d4 to 006bb4db has its CatchHandler @ 005c0be8 */
            FUN_007a4950(fVar66,fVar57,fVar61,fVar63,&local_148);
            FUN_005c6fcc(0,0,0x3f800000,0x3f800000,0,&local_148,0xff0e0c5a);
            if (0.0 < fVar58) {
                    /* try { // try from 005bb50c to 006bb517 has its CatchHandler @ 005c0be0 */
              FUN_007a4950(fVar66,fVar57,fVar66 + fVar58 * fVar56,fVar63,&local_148);
                    /* try { // try from 005bb53c to 006bb557 has its CatchHandler @ 005c0bc8 */
              FUN_005c6fcc(0,0,0x3f800000,0x3f800000,0,&local_148,0xff1d19b4);
            }
            FUN_007a4950(fVar66,fVar57,fVar61,fVar55 + fVar57,&local_148);
                    /* try { // try from 005bb568 to 006bb573 has its CatchHandler @ 005c0c94 */
            FUN_005c6fcc(0,0,0x3f800000,0x3f800000,0,&local_148,0xff000000);
                    /* try { // try from 005bb58c to 006bb593 has its CatchHandler @ 005c0bc0 */
                    /* try { // try from 005bb594 to 006bb59b has its CatchHandler @ 005c0bb8 */
            FUN_007a4950(fVar66,fVar63 - fVar55,fVar61,fVar63,&local_148);
            FUN_005c6fcc(0,0,0x3f800000,0x3f800000,0,&local_148,0xff000000);
            FUN_007a4950(fVar66,fVar57,fVar55 + fVar66,fVar63,&local_148);
            FUN_005c6fcc(0,0,0x3f800000,0x3f800000,0,&local_148,0xff000000);
                    /* try { // try from 005bb5fc to 006bb603 has its CatchHandler @ 005c0d10 */
                    /* try { // try from 005bb604 to 006bb60b has its CatchHandler @ 005c0d30 */
            FUN_007a4950(fVar61 - fVar55,fVar57,fVar61,fVar63,&local_148);
            FUN_005c6fcc(0,0,0x3f800000,0x3f800000,0,&local_148,0xff000000);
          }
                    /* try { // try from 005bb63c to 006bb63f has its CatchHandler @ 005c0d14 */
                    /* try { // try from 005bb640 to 006bb64b has its CatchHandler @ 005c0d30 */
          if (1.0 < fVar54) {
            fVar56 = 0.0;
                    /* try { // try from 005bb678 to 006bb67b has its CatchHandler @ 005c0ae4 */
                    /* try { // try from 005bb67c to 006bbaf3 has its CatchHandler @ 005bac70 */
            if (((ABS(fVar54) != INFINITY) && (!NAN(ABS(fVar54)))) &&
               (-1 < (int)fVar50 && (int)ABS(fVar50) - 0x800000U >> 0x18 < 0x7f ||
                (int)fVar50 - 1U < 0x7fffff)) {
              fVar54 = fVar54 / fVar50;
              fVar50 = 1.0;
              if (fVar54 <= 1.0) {
                fVar50 = fVar54;
              }
              fVar56 = 0.0;
              if (0.0 <= fVar54) {
                fVar56 = fVar50;
              }
            }
            fVar50 = (float)(int)(fVar65 * 0.569);
            fVar54 = (float)(int)(DAT_00978a5c + fVar52 * 0.565);
            fVar61 = (float)(int)(fVar49 - fVar50);
            fVar57 = fVar60 + fVar54;
            fVar58 = fVar50 + fVar61;
            FUN_007a4950(fVar61,fVar54,fVar58,fVar57,&local_148);
            FUN_005c6fcc(0,0,0x3f800000,0x3f800000,0,&local_148,0xff7f7f7f);
            if (0.0 < fVar56) {
              FUN_007a4950(fVar61,fVar54,fVar61 + fVar56 * fVar50,fVar57,&local_148);
              FUN_005c6fcc(0,0,0x3f800000,0x3f800000,0,&local_148,0xffffffff);
            }
            FUN_007a4950(fVar61,fVar54,fVar58,fVar55 + fVar54,&local_148);
            FUN_005c6fcc(0,0,0x3f800000,0x3f800000,0,&local_148,0xff000000);
            FUN_007a4950(fVar61,fVar57 - fVar55,fVar58,fVar57,&local_148);
            FUN_005c6fcc(0,0,0x3f800000,0x3f800000,0,&local_148,0xff000000);
            FUN_007a4950(fVar61,fVar54,fVar55 + fVar61,fVar57,&local_148);
            FUN_005c6fcc(0,0,0x3f800000,0x3f800000,0,&local_148,0xff000000);
            FUN_007a4950(fVar58 - fVar55,fVar54,fVar58,fVar57,&local_148);
            FUN_005c6fcc(0,0,0x3f800000,0x3f800000,0,&local_148,0xff000000);
          }
          if (local_258 < 1250.0) {
            fVar50 = 0.0;
            if ((ABS(local_258) != INFINITY) && (!NAN(ABS(local_258)))) {
              local_258 = local_258 / 1250.0;
              fVar56 = 1.0;
              if (local_258 <= 1.0) {
                fVar56 = local_258;
              }
              fVar50 = 0.0;
              if (0.0 <= local_258) {
                fVar50 = fVar56;
              }
            }
            fVar56 = (float)(int)fVar65;
            fVar54 = (float)(int)(fVar49 - fVar56);
            fVar49 = (float)(int)(DAT_00978a5c + fVar52 * 0.675);
            fVar52 = fVar56 + fVar54;
            fVar60 = fVar60 + fVar49;
            FUN_007a4950(fVar54,fVar49,fVar52,fVar60,&local_148);
            FUN_005c6fcc(0,0,0x3f800000,0x3f800000,0,&local_148,0xff605144);
            if (0.0 < fVar50) {
              FUN_007a4950(fVar54,fVar49,fVar54 + fVar50 * fVar56,fVar60,&local_148);
              FUN_005c6fcc(0,0,0x3f800000,0x3f800000,0,&local_148,0xffc0a289);
            }
            FUN_007a4950(fVar54,fVar49,fVar52,fVar55 + fVar49,&local_148);
            FUN_005c6fcc(0,0,0x3f800000,0x3f800000,0,&local_148,0xff000000);
            FUN_007a4950(fVar54,fVar60 - fVar55,fVar52,fVar60,&local_148);
            FUN_005c6fcc(0,0,0x3f800000,0x3f800000,0,&local_148,0xff000000);
            FUN_007a4950(fVar54,fVar49,fVar55 + fVar54,fVar60,&local_148);
            FUN_005c6fcc(0,0,0x3f800000,0x3f800000,0,&local_148,0xff000000);
            FUN_007a4950(fVar52 - fVar55,fVar49,fVar52,fVar60,&local_148);
            FUN_005c6fcc(0,0,0x3f800000,0x3f800000,0,&local_148,0xff000000);
          }
          lVar46 = DAT_0095fff0;
          if ((uVar48 < 0x47) && ((&DAT_00979a38)[uVar48] != 0)) {
            FUN_005c6fcc(0,0,0x3f800000,0x3f800000,(&DAT_00979a38)[uVar48],&local_138,0xffffffff);
          }
          else {
            FUN_005c8d34();
            lVar20 = FUN_007a715c();
            if (uVar48 < 0x47) {
              plVar47 = *(long **)(lVar20 + lVar46 + (ulong)uVar48 * 8);
              if (plVar47 == (long *)0x0) goto LAB_005bbb08;
              if (*plVar47 != 0) {
                FUN_005c6fcc(0,0,0x3f800000,0x3f800000,plVar47,&local_138,0xffffffff);
              }
              bVar14 = false;
                    /* try { // try from 005bbaf4 to 006bbb03 has its CatchHandler @ 005c0b54 */
            }
            else {
              plVar47 = (long *)0x0;
LAB_005bbb08:
                    /* try { // try from 005bbb08 to 006bbb0b has its CatchHandler @ 005c0b08 */
              bVar14 = true;
            }
            if (DAT_0093c868 != uVar48) {
              DAT_0093c868 = uVar48;
              uVar42 = FUN_005c8dd0();
              if ((bVar14) || (*plVar47 == 0)) {
                uVar43 = FUN_005c8f74();
              }
              else {
                uVar43 = FUN_005c8ed8();
              }
                    /* try { // try from 005bbb48 to 006bbb4f has its CatchHandler @ 005c0b28 */
              FUN_007b14c0(uVar42,uVar48,uVar43);
            }
          }
                    /* try { // try from 005bbb50 to 006bbccf has its CatchHandler @ 005bac70 */
          lVar46 = DAT_0095fff0;
          local_1b0._0_4_ = (uint)local_1b0 & ((int)(uint)local_1b0 >> 0x1f ^ 0xffffffffU);
          uVar2 = (uint)local_1b0;
          if ((int)(uint)local_1b0 <= (int)local_1b0._4_4_) {
            uVar2 = local_1b0._4_4_;
          }
          if (cVar5 != '\0') {
            bVar10 = true;
          }
          if (!bVar10) {
            FUN_005c9010();
            lVar20 = FUN_007a715c();
            lVar46 = (*(code *)(lVar20 + lVar46))(uVar48);
            if ((((lVar46 != 0) && (*(int *)(lVar46 + 0x20) != 0)) && (1 < *(int *)(lVar46 + 0x168))
                ) && ((int)(uVar2 - (uint)local_1b0) < 9999)) {
              if ((*(int *)(lVar46 + 0x34) - 2U < 0x3e6) &&
                 ((*(ushort *)(lVar46 + 0x1c4) >> 4 & 1) == 0)) {
                uVar42 = FUN_005c90ac();
                FUN_005c8a18(&local_128,0x30,0x30,uVar42,uVar2 - (uint)local_1b0,(uint)local_1b0);
              }
              else {
                uVar42 = FUN_005c9148();
                FUN_005c8a18(&local_128,0x30,0x30,uVar42,uVar2);
              }
              local_284 = (float)FUN_005c7124((local_138 + local_130) * 0.5,
                                              fStack_12c + fVar51 * 0.9,fVar59 * 0.0055,
                                              fVar59 * 0.425,&local_128,0xfff1cbac,1,1,1,1);
            }
          }
          if ((bVar6 != 0) && (uVar13 == uVar44)) {
            uVar48 = 0;
                    /* try { // try from 005bbcd0 to 006bbcd7 has its CatchHandler @ 005c0b5c */
            fVar52 = DAT_00978a54 + local_284 * -18.0;
            fVar49 = 30.0;
            if (fVar53 / fVar64 <= 1.9) {
              fVar49 = 0.0;
            }
            do {
                    /* try { // try from 005bbd18 to 006bbd1f has its CatchHandler @ 005c0b9c */
                    /* try { // try from 005bbd38 to 006bbd47 has its CatchHandler @ 005c0b58 */
              if (((uVar44 <= uVar48) || (0x96 < uVar4 % 0x15e)) || (2000 < uVar4 - DAT_00976d18)) {
                if (((DAT_00977ea8 & 1) == 0) && (iVar16 = FUN_008508d4(&DAT_00977ea8), iVar16 != 0)
                   ) {
                  FUN_005df688();
                  if (DAT_00976cd6 != '\0') {
                    DAT_00976cd6 = '\0';
                    DAT_00976cd4._0_1_ = (byte)DAT_00976cd4 ^ 0x27;
                    DAT_00976cd4._1_1_ = DAT_00976cd4._1_1_ ^ 0x5b;
                  }
                  DAT_00977ea0 = &DAT_00976cd4;
                  FUN_00850a04(&DAT_00977ea8);
                }
                    /* try { // try from 005bbd60 to 006bbd63 has its CatchHandler @ 005c0b9c */
                    /* try { // try from 005bbd64 to 006bbe37 has its CatchHandler @ 005bac70 */
                bVar14 = uVar48 < uVar44;
                uVar3 = 0xff106290;
                if (!bVar14) {
                  uVar3 = 0xb2000000;
                }
                fVar50 = 0.007;
                if (!bVar14) {
                  fVar50 = 0.0075;
                }
                FUN_005c7124(DAT_00978a58 + -fVar59 * (float)uVar48 * 0.15,fVar52 - fVar49,
                             fVar59 * fVar50,0,DAT_00977ea0,uVar3,0,1,0,bVar14);
              }
              uVar48 = uVar48 + 1;
            } while (uVar48 != 6);
          }
          FUN_00828d90(&DAT_00978ffc);
          lVar46 = 0;
                    /* try { // try from 005bbe38 to 006bbe3b has its CatchHandler @ 005c0ad0 */
          if (((lVar12 == DAT_0093c878) && (0 < DAT_00976cec)) && (0 < DAT_00976cf0)) {
                    /* try { // try from 005bbe7c to 006bbe7f has its CatchHandler @ 005c0ac0 */
            DAT_00976ca8 = 0.0 < fVar62 & (bVar10 ^ 0xffU);
            DAT_00976ce8 = iVar15;
            FUN_007a4950(local_138 / fVar53,fStack_12c / fVar64,local_130 / fVar53,
                         fStack_134 / fVar64,&local_148);
                    /* try { // try from 005bbeb0 to 006bbeb3 has its CatchHandler @ 005c0ab0 */
            FUN_007a4950(((float)DAT_00976cd8 - (float)DAT_00976ce0) / fVar53,
                         (DAT_00976cd8._4_4_ - DAT_00976ce0._4_4_) / fVar64,
                         ((float)DAT_00976cd8 + (float)DAT_00976ce0) / fVar53,
                         (DAT_00976cd8._4_4_ + DAT_00976ce0._4_4_) / fVar64,&local_160);
            lVar12 = DAT_0095fff0;
            FUN_005c91f0();
                    /* try { // try from 005bbee8 to 006bbeeb has its CatchHandler @ 005c0cc4 */
            lVar46 = FUN_007a715c();
            if (*(char *)(lVar46 + lVar12) != '\0') {
              FUN_007a4950(0xc0000000,0xc0000000,0xbf800000,0xbf800000,&local_170);
              lStack_158 = lStack_168;
              local_160 = local_170;
            }
                    /* try { // try from 005bbf18 to 006bbf2b has its CatchHandler @ 005c0ca0 */
                    /* try { // try from 005bc264 to 006bc26f has its CatchHandler @ 005c0b80 */
            if (((((_DAT_00979270 != local_148 || _DAT_00979278 != lStack_140) ||
                  (_DAT_00979280 != local_160 || _DAT_00979288 != lStack_158)) ||
                 (DAT_009792a0 != lVar22)) ||
                (((int)DAT_00979290 != DAT_00976cec || (DAT_00979290._4_4_ != DAT_00976cf0)))) ||
               (((int)DAT_00979298 != (int)fVar53 || (DAT_00979298._4_4_ != (int)fVar64)))) {
              if (DAT_009792a0 == lVar22) {
                if (-1 < (int)DAT_0093c86c) {
                    /* try { // try from 005bbf4c to 006bbf57 has its CatchHandler @ 005c0c9c */
                  uVar48 = DAT_0093c86c & 0x1f;
                  DAT_0093c86c = 0xffffffff;
                  DAT_00976d24 = DAT_00976d24 | 1 << (ulong)uVar48;
                    /* try { // try from 005bbf6c to 006bbf87 has its CatchHandler @ 005c0ca4 */
                  DAT_00976cb1 = 0x100;
                }
              }
              else {
                FUN_005b88fc();
              }
            }
            iVar16 = DAT_00976d20;
            cVar5 = DAT_00976cac;
            lVar46 = _DAT_0093c880;
            DAT_00979298._0_4_ = (int)fVar53;
            DAT_00979298._4_4_ = (int)fVar64;
                    /* try { // try from 005bbf98 to 006bbfa3 has its CatchHandler @ 005c0d1c */
                    /* try { // try from 005bbfa4 to 006bbfc7 has its CatchHandler @ 005c0d18 */
            _DAT_00979278 = lStack_140;
            _DAT_00979270 = local_148;
            _DAT_00979288 = lStack_158;
            _DAT_00979280 = local_160;
            DAT_00979290._0_4_ = DAT_00976cec;
            DAT_00979290._4_4_ = DAT_00976cf0;
            DAT_009792a0 = lVar22;
            if ((DAT_00976d1c != 0) && (uVar48 = iVar15 - DAT_00976d1c, uVar48 < 0x294)) {
                    /* try { // try from 005bbfc8 to 006bbfd7 has its CatchHandler @ 005c0d1c */
                    /* try { // try from 005bbfd8 to 006bbfe7 has its CatchHandler @ 005c0cfc */
              fVar49 = local_138 - fVar51 * 0.2;
              if (-1 < DAT_00976d20) {
                    /* try { // try from 005bc008 to 006bc01b has its CatchHandler @ 005c0cc8 */
                local_138 = local_130 + fVar51 * 0.2;
                fVar49 = local_130;
              }
              FUN_007a4950(fVar49,fStack_12c + fVar51 * 0.1,local_138,fStack_134 - fVar51 * 0.1,
                           &local_170);
              uVar44 = 0xffffff;
              if (cVar5 != '\0') {
                uVar44 = 0xff;
              }
              uVar3 = 0x3f800000;
              uVar11 = 0;
              if (-1 < iVar16) {
                uVar3 = 0;
                uVar11 = 0x3f800000;
              }
              FUN_005c6fcc(uVar11,0,uVar3,0x3f800000,DAT_009792c8,&local_170,
                           uVar44 | (int)((float)(0x294 - uVar48) * 0.255) << 0x18);
            }
          }
          FUN_00828dbc(&DAT_00978ffc);
          *puVar40 = 0;
          *plVar25 = 0;
          *(undefined1 *)(lVar39 + lVar21) = uVar7;
          (*DAT_00976e98)(0,uVar26);
          (*DAT_00976e98)(1,uVar27);
          (*DAT_00976e98)(2,uVar28);
          (*DAT_00976e98)(3,uVar29);
          (*DAT_00976e98)(4,uVar30);
          (*DAT_00976e98)(5,uVar31);
          (*DAT_00976e98)(7,uVar32);
          (*DAT_00976e98)(8,uVar33);
                    /* try { // try from 005bc12c to 006bc133 has its CatchHandler @ 005c0b84 */
          (*DAT_00976e98)(10,uVar34);
          (*DAT_00976e98)(0xb,uVar35);
          (*DAT_00976e98)(0xc,uVar36);
          (*DAT_00976e98)(0xe,uVar37);
          (*DAT_00976e98)(0x10,uVar38);
          FUN_00828d90(&DAT_00978ffc);
          if ((((lVar46 != 0) && (lVar46 == _DAT_0093c880)) && ((DAT_00976cc0 & 1) != 0)) &&
             (uVar19 = FUN_005b802c(), (uVar19 & 1) != 0)) {
            DAT_00976d30 = iVar15;
          }
          FUN_00828dbc(&DAT_00978ffc);
          if ((DAT_00976cad & 1) == 0) {
            DAT_00976cad = 1;
            uVar26 = FUN_005c928c();
            FUN_007b14c0((double)iVar17,(double)iVar18,(double)DAT_00978a50,(double)DAT_00978a5c,
                         (double)(float)DAT_00976cd8,(double)DAT_00976cd8._4_4_,
                         (double)(float)DAT_00976ce0,uVar26,DAT_00976d10);
          }
          goto LAB_005ba91c;
        }
        FUN_005b8fb4();
      }
      DAT_00976cc0 = 0;
      goto LAB_005ba91c;
    }
    FUN_00828d90(&DAT_00978ffc);
  }
  DAT_00976d30 = 0;
  if (-1 < (int)DAT_0093c86c) {
    DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
  }
  DAT_0093c86c = 0xffffffff;
  DAT_00976cb1 = 0x100;
  DAT_00976d48 = 0;
  DAT_00976ccc = 0;
  DAT_00976e48 = 0;
  DAT_00976d04 = 0;
  _DAT_0093c880 = _DAT_0093c880 + 1;
  DAT_00976ce8 = 0;
  DAT_00976ca8 = 0;
  FUN_00828dbc(&DAT_00978ffc);
  DAT_00976cc0 = 0;
LAB_005ba91c:
  FUN_00828ef0(&DAT_00979024);
  if (*(long *)(lVar9 + 0x28) != local_b8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 005ba968 to 006ba977 has its CatchHandler @ 005ba99c */
  return;
}


/* ELF VA 0x004bc5e8 | FUN_005bc5e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005bc5e8(long param_1)

{
  ulong uVar1;
  
  (*DAT_00976d98)();
  if (((DAT_009768ac & 1) != 0) && (uVar1 = FUN_006424dc(), (uVar1 & 1) != 0)) {
    if (DAT_00976da0 != param_1) {
      DAT_00976da0 = param_1;
      FUN_00828d90(&DAT_00978ffc);
      DAT_00976d30 = 0;
      if (-1 < (int)DAT_0093c86c) {
        DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
      }
                    /* try { // try from 005bc674 to 006bc67f has its CatchHandler @ 005c0b78 */
      DAT_0093c86c = 0xffffffff;
      DAT_00976cb1 = 0x100;
      DAT_00976d48 = 0;
      DAT_00976ccc = 0;
      DAT_00976e48 = 0;
      DAT_00976d04 = 0;
      _DAT_0093c880 = _DAT_0093c880 + 1;
      DAT_00976ce8 = 0;
      DAT_00976ca8 = 0;
      FUN_00828dbc(&DAT_00978ffc);
    }
    DAT_00976cb4 = *(char *)(param_1 + 0x13d);
    if (DAT_00976cb4 == '\0') {
      DAT_00976cc0 = 0;
      FUN_00828d90(&DAT_00978ffc);
      DAT_00976d30 = 0;
      if (-1 < (int)DAT_0093c86c) {
        DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
      }
                    /* try { // try from 005bc738 to 006bc73f has its CatchHandler @ 005c0b88 */
      DAT_0093c86c = 0xffffffff;
      DAT_00976cb1 = 0x100;
      DAT_00976d48 = 0;
      DAT_00976ccc = 0;
      DAT_00976e48 = 0;
      DAT_00976d04 = 0;
      _DAT_0093c880 = _DAT_0093c880 + 1;
      DAT_00976ce8 = 0;
      DAT_00976ca8 = 0;
      FUN_00828dbc(&DAT_00978ffc);
      return;
    }
  }
  return;
}


/* ELF VA 0x004bc794 | FUN_005bc794 */
/* Ghidra could not produce C. Instructions recovered for this function:
  004bc794  paciasp
  004bc798  str d8,[sp, #-0x70]!
  004bc79c  stp x29,x30,[sp, #0x10]
  004bc7a0  stp x28,x27,[sp, #0x20]
  004bc7a4  stp x26,x25,[sp, #0x30]
  004bc7a8  stp x24,x23,[sp, #0x40]
  004bc7ac  stp x22,x21,[sp, #0x50]
  004bc7b0  stp x20,x19,[sp, #0x60]
  004bc7b4  add x29,sp,#0x10
  004bc7b8  sub sp,sp,#0x9a0
  004bc7bc  mrs x8,tpidr_el0
  004bc7c0  adrp x20,0x976000
  004bc7c4  add x20,x20,#0xca9
  004bc7c8  str x8,[sp, #0x8]
  004bc7cc  add x1,x20,#0x1b
  004bc7d0  mov w0,wzr
  004bc7d4  ldr x8,[x8, #0x28]
  004bc7d8  stur x8,[x29, #-0x28]
  004bc7dc  bl 0x0086d200
  004bc7e0  mov w19,w0
  004bc7e4  tbnz w0,#0x0,0x005bc7f8
  004bc7e8  ldrb w8,[x20]
  004bc7ec  tbz w8,#0x0,0x005bc7f8
  004bc7f0  mov w0,#0x1
  004bc7f4  b 0x005beda8
  004bc7f8  bl 0x004a4ab4
  004bc7fc  tbnz w19,#0x0,0x005bc820
  004bc800  adrp x8,0x976000
  004bc804  ldr w8,[x8, #0xcf4]
  004bc808  cbz w8,0x005bc820
  004bc80c  sub w8,w0,w8
  004bc810  cmp w8,#0xbb8
  004bc814  b.cs 0x005bc820
  004bc818  mov w0,wzr
  004bc81c  b 0x005beda8
  004bc820  movi v0.2D,#0x0
  004bc824  adrp x19,0x976000
  004bc828  add x19,x19,#0xcf4
  004bc82c  str w0,[x19]
  004bc830  add x0,sp,#0x718
  004bc834  mov w1,wzr
  004bc838  mov w2,#0x238
  004bc83c  stur xzr,[x29, #-0x30]
  004bc840  stp q0,q0,[x29, #-0x50]
  004bc844  stur q0,[x29, #-0x60]
  004bc848  bl 0x008714d0
  004bc84c  add x8,x19,#0x344
  004bc850  ldarb w8,[x8]
  004bc854  tbz w8,#0x0,0x005bf100
  004bc858  adrp x8,0x977000
  004bc85c  ldr x20,[x8, #0x30]
  004bc860  mov x0,x20
  004bc864  bl 0x008714a0
  004bc868  cmn x0,#0x10
  004bc86c  b.cs 0x005bf138
  004bc870  mov x19,x0
  004bc874  cmp x0,#0x17
  004bc878  b.cs 0x005bc894
  004bc87c  lsl w8,w19,#0x1
  004bc880  add x9,sp,#0x178
  004bc884  orr x21,x9,#0x1
  004bc888  strb w8,[sp, #0x178]
  004bc88c  cbnz x19,0x005bc8b0
  004bc890  b 0x005bc8c0
  004bc894  orr x22,x19,#0xf
  004bc898  add x0,x22,#0x1
  004bc89c  bl 0x0086ab34
  004bc8a0  add x8,x22,#0x2
  004bc8a4  mov x21,x0
  004bc8a8  stp x19,x0,[sp, #0x180]
  004bc8ac  str x8,[sp, #0x178]
  004bc8b0  mov x0,x21
  004bc8b4  mov x1,x20
  004bc8b8  mov x2,x19
  004bc8bc  bl 0x008714b0
  004bc8c0  strb wzr,[x21, x19]
  004bc8c4  adrp x8,0x977000
  004bc8c8  add x8,x8,#0x50
  004bc8cc  ldarb w8,[x8]
  004bc8d0  tbz w8,#0x0,0x005bf154
  004bc8d4  adrp x8,0x977000
  004bc8d8  ldr x20,[x8, #0x48]
  004bc8dc  mov x0,x20
  004bc8e0  bl 0x008714a0
  004bc8e4  cmn x0,#0x10
  004bc8e8  b.cs 0x005bf1cc
  004bc8ec  mov x19,x0
  004bc8f0  cmp x0,#0x17
  004bc8f4  b.cs 0x005bc910
  004bc8f8  lsl w8,w19,#0x1
  004bc8fc  add x9,sp,#0x160
  004bc900  orr x21,x9,#0x1
  004bc904  strb w8,[sp, #0x160]
  004bc908  cbnz x19,0x005bc930
  004bc90c  b 0x005bc940
  004bc910  orr x8,x19,#0xf
  004bc914  add x22,x8,#0x1
  004bc918  mov x0,x22
  004bc91c  bl 0x0086ab34
  004bc920  orr x8,x22,#0x1
  004bc924  mov x21,x0
  004bc928  stp x19,x0,[sp, #0x168]
  004bc92c  str x8,[sp, #0x160]
  004bc930  mov x0,x21
  004bc934  mov x1,x20
  004bc938  mov x2,x19
  004bc93c  bl 0x008714b0
  004bc940  strb wzr,[x21, x19]
  004bc944  adrp x8,0x977000
  004bc948  add x8,x8,#0x68
  004bc94c  ldarb w8,[x8]
  004bc950  tbz w8,#0x0,0x005bf1e8
  004bc954  ldrb w8,[sp, #0x160]
  004bc958  adrp x9,0x977000
  004bc95c  ldr x10,[sp, #0x170]
  004bc960  add x11,sp,#0x160
  004bc964  ldr x0,[x9, #0x60]
  004bc968  orr x9,x11,#0x1
  004bc96c  tst w8,#0x1
  004bc970  csel x1,x9,x10,eq
  004bc974  str x9,[sp, #0x20]
  004bc978  bl 0x007b14c0
  004bc97c  ldrb w23,[sp, #0x160]
  004bc980  ldrb w22,[sp, #0x178]
  004bc984  ldr x8,[sp, #0x168]
  004bc988  ldr x10,[sp, #0x180]
  004bc98c  lsr x9,x23,#0x1
  004bc990  tst w23,#0x1
  004bc994  lsr x11,x22,#0x1
  004bc998  csel x20,x9,x8,eq
  004bc99c  tst w22,#0x1
  004bc9a0  csel x19,x11,x10,eq
  004bc9a4  add x24,x19,x20
  004bc9a8  cmn x24,#0x10
  004bc9ac  b.cs 0x005bf220
  004bc9b0  cmp x24,#0x16
  004bc9b4  b.hi 0x005bcac8
  004bc9b8  and w8,w24,#0xff
  004bc9bc  mov x0,xzr
  004bc9c0  str xzr,[sp, #0x3f0]
  004bc9c4  lsl w8,w8,#0x1
  004bc9c8  str xzr,[sp, #0x3f8]
  004bc9cc  str xzr,[sp, #0x400]
  004bc9d0  strb w8,[sp, #0x3f0]
  004bc9d4  add x9,sp,#0x3f0
  004bc9d8  tst w8,#0x1
  004bc9dc  orr x9,x9,#0x1
  004bc9e0  csel x21,x9,x0,eq
  004bc9e4  cbz x20,0x005bca04
  004bc9e8  ldr x8,[sp, #0x170]
  004bc9ec  ldr x9,[sp, #0x20]
  004bc9f0  tst w23,#0x1
  004bc9f4  mov x0,x21
  004bc9f8  mov x2,x20
  004bc9fc  csel x1,x9,x8,eq
  004bca00  bl 0x008714b0
  004bca04  add x20,x21,x20
  004bca08  cbz x19,0x005bca2c
  004bca0c  add x8,sp,#0x178
  004bca10  ldr x9,[sp, #0x188]
  004bca14  tst w22,#0x1
  004bca18  orr x8,x8,#0x1
  004bca1c  mov x0,x20
  004bca20  mov x2,x19
  004bca24  csel x1,x8,x9,eq
  004bca28  bl 0x008714b0
  004bca2c  strb wzr,[x20, x19]
  004bca30  add x0,sp,#0x5c0
  004bca34  add x1,sp,#0x3f0
  004bca38  mov w2,#0x6
  004bca3c  bl 0x0031e49c
  004bca40  ldrb w8,[sp, #0x3f0]
  004bca44  tbz w8,#0x0,0x005bca50
  004bca48  ldr x0,[sp, #0x400]
  004bca4c  bl 0x0086ac1c
  004bca50  ldr x8,[sp, #0x5c0]
  004bca54  add x9,sp,#0x5c0
  004bca58  ldur x8,[x8, #-0x18]
  004bca5c  add x8,x9,x8
  004bca60  mov w9,#0x5
  004bca64  ldrb w8,[x8, #0x20]
  004bca68  tst w8,w9
  004bca6c  b.ne 0x005bf0b4
  004bca70  add x0,sp,#0x5c0
  004bca74  bl 0x0082a54c
  004bca78  cmp x1,#0x10, LSL #12
  004bca7c  b.gt 0x005bf0b4
  004bca80  add x0,sp,#0x5c0
  004bca84  mov x1,xzr
  004bca88  mov x2,xzr
  004bca8c  bl 0x0082a648
  004bca90  str xzr,[sp, #0x5b0]
  004bca94  add x8,sp,#0x150
  004bca98  add x0,sp,#0x5c0
  004bca9c  add x1,sp,#0x590
  004bcaa0  mov w2,#0x1
  004bcaa4  mov w3,wzr
  004bcaa8  add x19,sp,#0x590
  004bcaac  bl 0x00378f5c
  004bcab0  ldr x0,[sp, #0x5b0]
  004bcab4  cmp x0,x19
  004bcab8  b.eq 0x005bcb04
  004bcabc  cbz x0,0x005bcb18
  004bcac0  mov w8,#0x5
  004bcac4  b 0x005bcb0c
  004bcac8  orr x8,x24,#0xf
  004bcacc  add x21,x8,#0x1
  004bcad0  mov x0,x21
  004bcad4  bl 0x0086ab34
  004bcad8  orr x8,x21,#0x1
  004bcadc  str x0,[sp, #0x400]
  004bcae0  str x8,[sp, #0x3f0]
  004bcae4  and w8,w8,#0xff
  004bcae8  str x24,[sp, #0x3f8]
  004bcaec  add x9,sp,#0x3f0
  004bcaf0  tst w8,#0x1
  004bcaf4  orr x9,x9,#0x1
  004bcaf8  csel x21,x9,x0,eq
  004bcafc  cbnz x20,0x005bc9e8
  004bcb00  b 0x005bca04
  004bcb04  mov w8,#0x4
  004bcb08  add x0,sp,#0x590
  004bcb0c  ldr x9,[x0]
  004bcb10  ldr x8,[x9, x8, LSL #0x3]
  004bcb14  blr x8
  004bcb18  stp xzr,xzr,[sp, #0x138]
  004bcb1c  adrp x8,0x977000
  004bcb20  add x8,x8,#0x98
  004bcb24  str xzr,[sp, #0x148]
  004bcb28  adrp x19,0x977000
  004bcb2c  add x19,x19,#0x90
  004bcb30  ldarb w8,[x8]
  004bcb34  tbz w8,#0x0,0x005bf23c
  004bcb38  ldr x8,[x19], #0x20
  004bcb3c  str x8,[sp, #0x540]
  004bcb40  ldarb w8,[x19]
  004bcb44  adrp x19,0x977000
  004bcb48  add x19,x19,#0xa8
  004bcb4c  tbz w8,#0x0,0x005bf270
  004bcb50  ldr x8,[x19], #0x20
  004bcb54  str x8,[sp, #0x548]
  004bcb58  ldarb w8,[x19]
  004bcb5c  adrp x19,0x977000
  004bcb60  add x19,x19,#0xc0
  004bcb64  tbz w8,#0x0,0x005bf2a4
  004bcb68  ldr x8,[x19], #0x20
  004bcb6c  str x8,[sp, #0x550]
  004bcb70  ldarb w8,[x19]
  004bcb74  adrp x19,0x977000
  004bcb78  add x19,x19,#0xd8
  004bcb7c  tbz w8,#0x0,0x005bf2d8
  004bcb80  ldr x8,[x19], #0x20
  004bcb84  str x8,[sp, #0x558]
  004bcb88  ldarb w8,[x19]
  004bcb8c  adrp x19,0x977000
  004bcb90  add x19,x19,#0xf0
  004bcb94  tbz w8,#0x0,0x005bf30c
  004bcb98  ldr x8,[x19], #0x20
  004bcb9c  str x8,[sp, #0x560]
  004bcba0  ldarb w8,[x19]
  004bcba4  adrp x19,0x977000
  004bcba8  add x19,x19,#0x108
  004bcbac  tbz w8,#0x0,0x005bf340
  004bcbb0  ldr x8,[x19], #0x20
  004bcbb4  str x8,[sp, #0x568]
  004bcbb8  ldarb w8,[x19]
  004bcbbc  adrp x19,0x977000
  004bcbc0  add x19,x19,#0x120
  004bcbc4  tbz w8,#0x0,0x005bf374
  004bcbc8  ldr x8,[x19], #0x20
  004bcbcc  str x8,[sp, #0x570]
  004bcbd0  ldarb w8,[x19]
  004bcbd4  adrp x19,0x977000
  004bcbd8  add x19,x19,#0x138
  004bcbdc  tbz w8,#0x0,0x005bf3a8
  004bcbe0  ldr x8,[x19], #0x20
  004bcbe4  adrp x20,0x977000
  004bcbe8  add x20,x20,#0x150
  004bcbec  str x8,[sp, #0x578]
  004bcbf0  ldarb w8,[x19]
  004bcbf4  tbz w8,#0x0,0x005bf3dc
  004bcbf8  ldr x8,[x20], #0x20
  004bcbfc  str x8,[sp, #0x580]
  004bcc00  ldarb w8,[x20]
  004bcc04  tbz w8,#0x0,0x005bf410
  004bcc08  adrp x8,0x977000
  004bcc0c  adrp x11,0x87e000
  004bcc10  add x23,sp,#0x3f0
  004bcc14  ldr x8,[x8, #0x168]
  004bcc18  add x9,sp,#0x2c0
  004bcc1c  add x10,sp,#0x178
  004bcc20  ldr x11,[x11, #0x548]
  004bcc24  add x12,x23,#0x20
  004bcc28  orr x9,x9,#0x1
  004bcc2c  str x8,[sp, #0x588]
  004bcc30  orr x8,x10,#0x1
  004bcc34  mov x22,xzr
  004bcc38  stp x12,x9,[sp, #0x90]
  004bcc3c  ldr x9,[x11]
  004bcc40  mov w27,#0x5
  004bcc44  str x8,[sp, #0x18]
  004bcc48  ldr x8,[x11, #0x18]
  004bcc4c  mov x28,#-0x1000001
  004bcc50  stp x8,x9,[sp, #0x30]
  004bcc54  b 0x005bccb8
  004bcc58  stp xzr,xzr,[x8]
  004bcc5c  add x10,x8,#0x18
  004bcc60  str xzr,[x8, #0x10]
  004bcc64  ldr q0,[sp, #0x2c0]
  004bcc68  str q0,[x8]
  004bcc6c  ldr x9,[sp, #0x2d0]
  004bcc70  str x10,[sp, #0x140]
  004bcc74  str x9,[x8, #0x10]
  004bcc78  ldp x9,x8,[sp, #0x30]
  004bcc7c  add x0,x23,#0x10
  004bcc80  str x8,[sp, #0x3f0]
  004bcc84  ldur x8,[x8, #-0x18]
  004bcc88  str x9,[x23, x8#0x0]
  004bcc8c  bl 0x0082b42c
  004bcc90  adrp x8,0x87e000
  004bcc94  add x0,sp,#0x3f0
  004bcc98  ldr x8,[x8, #0x548]
  004bcc9c  add x1,x8,#0x8
  004bcca0  bl 0x00829bcc
  004bcca4  add x0,x23,#0xb8
  004bcca8  bl 0x008298b0
  004bccac  add x22,x22,#0x8
  004bccb0  cmp x22,#0x50
  004bccb4  b.eq 0x005bce90
  004bccb8  add x8,sp,#0x540
  004bccbc  ldr x1,[x8, x22#0x0]
  004bccc0  add x0,sp,#0x178
  004bccc4  bl 0x0082620c
  004bccc8  ldrb w24,[sp, #0x160]
  004bcccc  ldrb w26,[sp, #0x178]
  004bccd0  ldr x8,[sp, #0x168]
  004bccd4  ldr x10,[sp, #0x180]
  004bccd8  lsr x9,x24,#0x1
  004bccdc  tst w24,#0x1
  004bcce0  lsr x11,x26,#0x1
  004bcce4  csel x20,x9,x8,eq
  004bcce8  tst w26,#0x1
  004bccec  csel x19,x11,x10,eq
  004bccf0  add x25,x19,x20
  004bccf4  cmn x25,#0x10
  004bccf8  b.cs 0x005bef7c
  004bccfc  cmp x25,#0x16
  004bcd00  b.hi 0x005bce58
  004bcd04  and w8,w25,#0xff
  004bcd08  mov x0,xzr
  004bcd0c  str xzr,[sp, #0x2c0]
  004bcd10  lsl w8,w8,#0x1
  004bcd14  str xzr,[sp, #0x2c8]
  004bcd18  str xzr,[sp, #0x2d0]
  004bcd1c  strb w8,[sp, #0x2c0]
  004bcd20  tst w8,#0x1
  004bcd24  ldr x8,[sp, #0x98]
  004bcd28  csel x21,x8,x0,eq
  004bcd2c  cbz x20,0x005bcd4c
  004bcd30  ldr x8,[sp, #0x170]
  004bcd34  ldr x9,[sp, #0x20]
  004bcd38  tst w24,#0x1
  004bcd3c  mov x0,x21
  004bcd40  mov x2,x20
  004bcd44  csel x1,x9,x8,eq
  004bcd48  bl 0x008714b0
  004bcd4c  add x20,x21,x20
  004bcd50  cbz x19,0x005bcd70
  004bcd54  ldr x8,[sp, #0x188]
  004bcd58  ldr x9,[sp, #0x18]
  004bcd5c  tst w26,#0x1
  004bcd60  mov x0,x20
  004bcd64  mov x2,x19
  004bcd68  csel x1,x9,x8,eq
  004bcd6c  bl 0x008714b0
  004bcd70  strb wzr,[x20, x19]
  004bcd74  add x0,sp,#0x3f0
  004bcd78  add x1,sp,#0x2c0
  004bcd7c  mov w2,#0x6
  004bcd80  bl 0x0031e49c
  004bcd84  ldrb w8,[sp, #0x2c0]
  004bcd88  tbz w8,#0x0,0x005bcd94
  004bcd8c  ldr x0,[sp, #0x2d0]
  004bcd90  bl 0x0086ac1c
  004bcd94  ldr x8,[sp, #0x3f0]
  004bcd98  ldr x9,[sp, #0x90]
  004bcd9c  ldur x8,[x8, #-0x18]
  004bcda0  ldrb w8,[x9, x8]
  004bcda4  tst w8,w27
  004bcda8  b.ne 0x005bef30
  004bcdac  add x0,sp,#0x3f0
  004bcdb0  bl 0x0082a54c
  004bcdb4  add x8,x1,x28
  004bcdb8  mov x19,x1
  004bcdbc  cmp x8,x28
  004bcdc0  b.ls 0x005bef98
  004bcdc4  mov x0,x19
  004bcdc8  bl 0x0086ab34
  004bcdcc  add x20,x0,x19
  004bcdd0  mov w1,wzr
  004bcdd4  mov x2,x19
  004bcdd8  str x0,[sp, #0x2c0]
  004bcddc  str x20,[sp, #0x2d0]
  004bcde0  bl 0x008714d0
  004bcde4  str x20,[sp, #0x2c8]
  004bcde8  add x0,sp,#0x3f0
  004bcdec  mov x1,xzr
  004bcdf0  mov x2,xzr
  004bcdf4  bl 0x0082a648
  004bcdf8  ldr x1,[sp, #0x2c0]
  004bcdfc  ldr x8,[sp, #0x2c8]
  004bce00  sub x2,x8,x1
  004bce04  add x0,sp,#0x3f0
  004bce08  bl 0x0082a454
  004bce0c  ldr x8,[x0]
  004bce10  ldur x8,[x8, #-0x18]
  004bce14  add x8,x0,x8
  004bce18  ldrb w8,[x8, #0x20]
  004bce1c  tst w8,w27
  004bce20  b.ne 0x005beee4
  004bce24  ldp x8,x9,[sp, #0x140]
  004bce28  cmp x8,x9
  004bce2c  b.cc 0x005bcc58
  004bce30  add x0,sp,#0x138
  004bce34  add x1,sp,#0x2c0
  004bce38  bl 0x005e24b0
  004bce3c  mov x8,x0
  004bce40  ldr x0,[sp, #0x2c0]
  004bce44  str x8,[sp, #0x140]
  004bce48  cbz x0,0x005bcc78
  004bce4c  str x0,[sp, #0x2c8]
  004bce50  bl 0x0086ac1c
  004bce54  b 0x005bcc78
  004bce58  orr x8,x25,#0xf
  004bce5c  add x21,x8,#0x1
  004bce60  mov x0,x21
  004bce64  bl 0x0086ab34
  004bce68  orr x8,x21,#0x1
  004bce6c  str x0,[sp, #0x2d0]
  004bce70  str x8,[sp, #0x2c0]
  004bce74  and w8,w8,#0xff
  004bce78  str x25,[sp, #0x2c8]
  004bce7c  tst w8,#0x1
  004bce80  ldr x8,[sp, #0x98]
  004bce84  csel x21,x8,x0,eq
  004bce88  cbnz x20,0x005bcd30
  004bce8c  b 0x005bcd4c
  004bce90  adrp x8,0x977000
  004bce94  add x8,x8,#0x1d0
  004bce98  ldarb w8,[x8]
  004bce9c  tbz w8,#0x0,0x005bf448
  004bcea0  adrp x8,0x977000
  004bcea4  ldr x1,[x8, #0x1c8]
  004bcea8  add x0,sp,#0x178
  004bceac  bl 0x0082620c
  004bceb0  ldr x8,[sp, #0x138]
  004bceb4  ldp x22,x20,[x8, #0xa8]
  004bceb8  sub x21,x20,x22
  004bcebc  cmn x21,#0x10
  004bcec0  b.cs 0x005bf480
  004bcec4  cmp x21,#0x16
  004bcec8  b.hi 0x005bcf34
  004bcecc  lsl w8,w21,#0x1
  004bced0  add x9,sp,#0x3f0
  004bced4  orr x0,x9,#0x1
  004bced8  strb w8,[sp, #0x3f0]
  004bcedc  cmp x22,x20
  004bcee0  b.eq 0x005bcf5c
  004bcee4  cmp x21,#0x20
  004bcee8  b.cc 0x005bcf64
  004bceec  sub x8,x0,x22
  004bcef0  cmp x8,#0x20
  004bcef4  b.cc 0x005bcf64
  004bcef8  and x10,x21,#-0x20
  004bcefc  add x11,x22,#0x10
  004bcf00  add x12,x0,#0x10
  004bcf04  add x8,x0,x10
  004bcf08  add x9,x22,x10
  004bcf0c  mov x13,x10
  004bcf10  ldp q0,q1,[x11, #-0x10]
  004bcf14  subs x13,x13,#0x20
  004bcf18  add x11,x11,#0x20
  004bcf1c  stp q0,q1,[x12, #-0x10]
  004bcf20  add x12,x12,#0x20
  004bcf24  b.ne 0x005bcf10
  004bcf28  cmp x21,x10
  004bcf2c  b.ne 0x005bcf6c
  004bcf30  b 0x005bcf7c
  004bcf34  orr x8,x21,#0xf
  004bcf38  add x19,x8,#0x1
  004bcf3c  mov x0,x19
  004bcf40  bl 0x0086ab34
  004bcf44  orr x8,x19,#0x1
  004bcf48  str x0,[sp, #0x400]
  004bcf4c  str x8,[sp, #0x3f0]
  004bcf50  str x21,[sp, #0x3f8]
  004bcf54  cmp x22,x20
  004bcf58  b.ne 0x005bcee4
  004bcf5c  mov x8,x0
  004bcf60  b 0x005bcf7c
  004bcf64  mov x8,x0
  004bcf68  mov x9,x22
  004bcf6c  ldrb w10,[x9], #0x1
  004bcf70  cmp x9,x20
  004bcf74  strb w10,[x8], #0x1
  004bcf78  b.ne 0x005bcf6c
  004bcf7c  strb wzr,[x8]
  004bcf80  add x0,sp,#0x2c0
  004bcf84  add x1,sp,#0x3f0
  004bcf88  mov w2,#0x8
  004bcf8c  bl 0x00414664
  004bcf90  ldrb w8,[sp, #0x3f0]
  004bcf94  tbz w8,#0x0,0x005bcfa0
  004bcf98  ldr x0,[sp, #0x400]
  004bcf9c  bl 0x0086ac1c
  004bcfa0  add x8,sp,#0x120
  004bcfa4  stp xzr,xzr,[sp, #0x120]
  004bcfa8  adrp x9,0x87e000
  004bcfac  orr x8,x8,#0x1
  004bcfb0  adrp x19,0x87e000
  004bcfb4  add x10,sp,#0x3f0
  004bcfb8  str x8,[sp, #0x98]
  004bcfbc  add x8,sp,#0x108
  004bcfc0  orr x24,x10,#0x1
  004bcfc4  ldr x9,[x9, #0x690]
  004bcfc8  orr x8,x8,#0x1
  004bcfcc  str xzr,[sp, #0x130]
  004bcfd0  str x8,[sp, #0x80]
  004bcfd4  adrp x23,0x977000
  004bcfd8  add x23,x23,#0x1e8
  004bcfdc  ldr x8,[x9]
  004bcfe0  stp xzr,xzr,[sp, #0x108]
  004bcfe4  mov w20,#0xffffffff
  004bcfe8  add x25,sp,#0x2c0
  004bcfec  mov w22,#0x5
  004bcff0  str x8,[sp, #0x90]
  004bcff4  ldr x8,[x9, #0x18]
  004bcff8  ldr x19,[x19, #0x578]
  004bcffc  str xzr,[sp, #0x118]
  004bd000  str xzr,[sp, #0x3e8]
  004bd004  strh wzr,[sp, #0x2bc]
  004bd008  str x8,[sp, #0x88]
  004bd00c  adrp x8,0x87e000
  004bd010  ldr x8,[x8, #0x568]
  004bd014  add x8,x8,#0x10
  004bd018  str x8,[sp, #0x78]
  004bd01c  ldr x8,[sp, #0x2c0]
  004bd020  ldur x9,[x8, #-0x18]
  004bd024  add x8,sp,#0x3f0
  004bd028  add x0,x25,x9
  004bd02c  bl 0x00829664
  004bd030  add x0,sp,#0x3f0
  004bd034  mov x1,x19
  004bd038  bl 0x0084610c
  004bd03c  ldr x8,[x0]
  004bd040  ldr x8,[x8, #0x38]
  004bd044  mov w1,#0xa
  004bd048  blr x8
  004bd04c  mov w21,w0
  004bd050  add x0,sp,#0x3f0
  004bd054  bl 0x00845f84
  004bd058  add x0,sp,#0x2c0
  004bd05c  add x1,sp,#0x120
  004bd060  mov w2,w21
  004bd064  bl 0x003b5840
  004bd068  ldr x8,[x0]
  004bd06c  ldur x8,[x8, #-0x18]
  004bd070  add x8,x0,x8
  004bd074  ldrb w8,[x8, #0x20]
  004bd078  tst w8,w22
  004bd07c  b.ne 0x005bd5c4
  004bd080  add x0,sp,#0x120
  004bd084  mov w1,#0x23
  004bd088  mov x2,xzr
  004bd08c  bl 0x00825c04
  004bd090  ldrb w8,[sp, #0x120]
  004bd094  lsr x9,x8,#0x1
  004bd098  tst w8,#0x1
  004bd09c  ldp x10,x8,[sp, #0x128]
  004bd0a0  csel x9,x9,x10,eq
  004bd0a4  ldr x10,[sp, #0x98]
  004bd0a8  csel x27,x10,x8,eq
  004bd0ac  cmp x9,x0
  004bd0b0  csel x26,x9,x0,cc
  004bd0b4  cmn x26,#0x10
  004bd0b8  b.cs 0x005bf04c
  004bd0bc  cmp x26,#0x17
  004bd0c0  b.cs 0x005bd120
  004bd0c4  lsl w8,w26,#0x1
  004bd0c8  mov x28,x24
  004bd0cc  strb w8,[sp, #0x3f0]
  004bd0d0  cbnz x26,0x005bd144
  004bd0d4  ldrb w8,[sp, #0x120]
  004bd0d8  strb wzr,[x28, x26]
  004bd0dc  tbz w8,#0x0,0x005bd0e8
  004bd0e0  ldr x0,[sp, #0x130]
  004bd0e4  bl 0x0086ac1c
  004bd0e8  ldr q0,[sp, #0x3f0]
  004bd0ec  ldr x8,[sp, #0x400]
  004bd0f0  add x0,sp,#0x120
  004bd0f4  mov w1,#0x5b
  004bd0f8  mov x2,xzr
  004bd0fc  str q0,[sp, #0x120]
  004bd100  str x8,[sp, #0x130]
  004bd104  bl 0x00825c04
  004bd108  cmn x0,#0x1
  004bd10c  b.eq 0x005bd164
  004bd110  add x0,sp,#0x108
  004bd114  add x1,sp,#0x120
  004bd118  bl 0x00826250
  004bd11c  b 0x005bd01c
  004bd120  orr x8,x26,#0xf
  004bd124  add x21,x8,#0x1
  004bd128  mov x0,x21
  004bd12c  bl 0x0086ab34
  004bd130  orr x8,x21,#0x1
  004bd134  mov x28,x0
  004bd138  str x0,[sp, #0x400]
  004bd13c  str x8,[sp, #0x3f0]
  004bd140  str x26,[sp, #0x3f8]
  004bd144  mov x0,x28
  004bd148  mov x1,x27
  004bd14c  mov x2,x26
  004bd150  bl 0x008714b0
  004bd154  ldrb w8,[sp, #0x120]
  004bd158  strb wzr,[x28, x26]
  004bd15c  tbnz w8,#0x0,0x005bd0e0
  004bd160  b 0x005bd0e8
  004bd164  add x0,sp,#0x3f0
  004bd168  add x1,sp,#0x120
  004bd16c  mov w2,#0x8
  004bd170  bl 0x00414664
  004bd174  ldarb w8,[x23]
  004bd178  tbz w8,#0x0,0x005bd51c
  004bd17c  ldrb w21,[sp, #0x108]
  004bd180  adrp x9,0x977000
  004bd184  ldr x8,[sp, #0x118]
  004bd188  ldr x26,[x9, #0x1e0]
  004bd18c  ldr x9,[sp, #0x80]
  004bd190  tst w21,#0x1
  004bd194  csel x8,x9,x8,eq
  004bd198  mov x0,x26
  004bd19c  str x8,[sp, #0x70]
  004bd1a0  bl 0x008714a0
  004bd1a4  cbz x0,0x005bd228
  004bd1a8  lsr x8,x21,#0x1
  004bd1ac  ldr x9,[sp, #0x110]
  004bd1b0  tst w21,#0x1
  004bd1b4  mov x27,x0
  004bd1b8  csel x8,x8,x9,eq
  004bd1bc  cmp x8,x0
  004bd1c0  b.lt 0x005bd24c
  004bd1c4  ldr x0,[sp, #0x70]
  004bd1c8  ldrb w28,[x26]
  004bd1cc  add x23,x0,x8
  004bd1d0  sub x8,x8,x27
  004bd1d4  adds x2,x8,#0x1
  004bd1d8  b.cs 0x005bd24c
  004bd1dc  mov w1,w28
  004bd1e0  bl 0x008715a0
  004bd1e4  cbz x0,0x005bd24c
  004bd1e8  mov x1,x26
  004bd1ec  mov x2,x27
  004bd1f0  mov x21,x0
  004bd1f4  bl 0x00871500
  004bd1f8  cbz w0,0x005bd210
  004bd1fc  add x0,x21,#0x1
  004bd200  sub x8,x23,x0
  004bd204  cmp x8,x27
  004bd208  b.ge 0x005bd1d0
  004bd20c  b 0x005bd24c
  004bd210  cmp x21,x23
  004bd214  b.eq 0x005bd24c
  004bd218  ldr x8,[sp, #0x70]
  004bd21c  sub x8,x21,x8
  004bd220  cmn x8,#0x1
  004bd224  b.eq 0x005bd24c
  004bd228  add x0,sp,#0x3f0
  004bd22c  add x1,sp,#0x1a8
  004bd230  bl 0x00829f30
  004bd234  ldr x8,[x0]
  004bd238  ldur x8,[x8, #-0x18]
  004bd23c  add x8,x0,x8
  004bd240  ldrb w8,[x8, #0x20]
  004bd244  tst w8,w22
  004bd248  b.eq 0x005bd354
  004bd24c  cmp x20,#0x1
  004bd250  b.hi 0x005bd364
  004bd254  adrp x8,0x977000
  004bd258  add x8,x8,#0x200
  004bd25c  ldarb w8,[x8]
  004bd260  tbz w8,#0x0,0x005bd554
  004bd264  ldrb w21,[sp, #0x108]
  004bd268  adrp x9,0x977000
  004bd26c  ldr x8,[sp, #0x118]
  004bd270  ldr x26,[x9, #0x1f8]
  004bd274  ldr x9,[sp, #0x80]
  004bd278  tst w21,#0x1
  004bd27c  csel x8,x9,x8,eq
  004bd280  mov x0,x26
  004bd284  str x8,[sp, #0x70]
  004bd288  bl 0x008714a0
  004bd28c  cbz x0,0x005bd438
  004bd290  lsr x8,x21,#0x1
  004bd294  ldr x9,[sp, #0x110]
  004bd298  tst w21,#0x1
  004bd29c  mov x27,x0
  004bd2a0  csel x8,x8,x9,eq
  004bd2a4  cmp x8,x0
  004bd2a8  b.ge 0x005bd3c0
  004bd2ac  adrp x8,0x977000
  004bd2b0  add x8,x8,#0x238
  004bd2b4  ldarb w8,[x8]
  004bd2b8  tbz w8,#0x0,0x005bd58c
  004bd2bc  adrp x9,0x977000
  004bd2c0  ldrb w21,[sp, #0x108]
  004bd2c4  ldr x8,[sp, #0x118]
  004bd2c8  ldr x26,[x9, #0x230]
  004bd2cc  ldr x9,[sp, #0x80]
  004bd2d0  tst w21,#0x1
  004bd2d4  mov x0,x26
  004bd2d8  csel x28,x9,x8,eq
  004bd2dc  bl 0x008714a0
  004bd2e0  add x23,sp,#0x3f0
  004bd2e4  cbz x0,0x005bd4c8
  004bd2e8  lsr x8,x21,#0x1
  004bd2ec  ldr x9,[sp, #0x110]
  004bd2f0  tst w21,#0x1
  004bd2f4  mov x27,x0
  004bd2f8  csel x8,x8,x9,eq
  004bd2fc  cmp x8,x0
  004bd300  b.lt 0x005bd368
  004bd304  mov x0,x28
  004bd308  ldrb w28,[x26]
  004bd30c  add x23,x0,x8
  004bd310  str x0,[sp, #0x70]
  004bd314  sub x8,x8,x27
  004bd318  adds x2,x8,#0x1
  004bd31c  b.cs 0x005bd364
  004bd320  mov w1,w28
  004bd324  bl 0x008715a0
  004bd328  cbz x0,0x005bd364
  004bd32c  mov x1,x26
  004bd330  mov x2,x27
  004bd334  mov x21,x0
  004bd338  bl 0x00871500
  004bd33c  cbz w0,0x005bd4ac
  004bd340  add x0,x21,#0x1
  004bd344  sub x8,x23,x0
  004bd348  cmp x8,x27
  004bd34c  b.ge 0x005bd314
  004bd350  b 0x005bd364
  004bd354  ldrb w8,[sp, #0x108]
  004bd358  ldr w20,[sp, #0x1a8]
  004bd35c  tbnz w8,#0x0,0x005bd40c
  004bd360  strh wzr,[sp, #0x108]
  004bd364  add x23,sp,#0x3f0
  004bd368  ldp x9,x8,[sp, #0x88]
  004bd36c  str x8,[sp, #0x3f0]
  004bd370  ldur x8,[x8, #-0x18]
  004bd374  str x9,[x23, x8#0x0]
  004bd378  ldr x9,[sp, #0x78]
  004bd37c  ldrb w8,[sp, #0x440]
  004bd380  str x9,[sp, #0x400]
  004bd384  tbz w8,#0x0,0x005bd390
  004bd388  ldr x0,[sp, #0x450]
  004bd38c  bl 0x0086ac1c
  004bd390  add x0,x23,#0x10
  004bd394  bl 0x008298e4
  004bd398  adrp x8,0x87e000
  004bd39c  add x0,sp,#0x3f0
  004bd3a0  ldr x8,[x8, #0x690]
  004bd3a4  add x1,x8,#0x8
  004bd3a8  bl 0x00829bcc
  004bd3ac  add x0,x23,#0x78
  004bd3b0  bl 0x008298b0
  004bd3b4  adrp x23,0x977000
  004bd3b8  add x23,x23,#0x1e8
  004bd3bc  b 0x005bd01c
  004bd3c0  ldr x0,[sp, #0x70]
  004bd3c4  ldrb w28,[x26]
  004bd3c8  add x23,x0,x8
  004bd3cc  sub x8,x8,x27
  004bd3d0  adds x2,x8,#0x1
  004bd3d4  b.cs 0x005bd2ac
  004bd3d8  mov w1,w28
  004bd3dc  bl 0x008715a0
  004bd3e0  cbz x0,0x005bd2ac
  004bd3e4  mov x1,x26
  004bd3e8  mov x2,x27
  004bd3ec  mov x21,x0
  004bd3f0  bl 0x00871500
  004bd3f4  cbz w0,0x005bd420
  004bd3f8  add x0,x21,#0x1
  004bd3fc  sub x8,x23,x0
  004bd400  cmp x8,x27
  004bd404  b.ge 0x005bd3cc
  004bd408  b 0x005bd2ac
  004bd40c  ldr x8,[sp, #0x118]
  004bd410  add x23,sp,#0x3f0
  004bd414  strb wzr,[x8]
  004bd418  str xzr,[sp, #0x110]
  004bd41c  b 0x005bd368
  004bd420  cmp x21,x23
  004bd424  b.eq 0x005bd2ac
  004bd428  ldr x8,[sp, #0x70]
  004bd42c  sub x8,x21,x8
  004bd430  cmn x8,#0x1
  004bd434  b.eq 0x005bd2ac
  004bd438  mov w9,#0xd0
  004bd43c  adrp x8,0x978000
  004bd440  add x8,x8,#0xca0
  004bd444  madd x21,x20,x9,x8
  004bd448  add x23,sp,#0x3f0
  004bd44c  add x0,sp,#0x3f0
  004bd450  add x1,sp,#0x1a8
  004bd454  bl 0x00829f30
  004bd458  ldr x8,[x0]
  004bd45c  ldur x8,[x8, #-0x18]
  004bd460  add x8,x0,x8
  004bd464  ldrb w8,[x8, #0x20]
  004bd468  tst w8,w22
  004bd46c  b.ne 0x005bd368
  004bd470  add x8,sp,#0x3e8
  004bd474  ldrsw x8,[x8, x20, LSL #0x2]
  004bd478  cmp w8,#0xcf
  004bd47c  b.gt 0x005bf068
  004bd480  ldr w9,[sp, #0x1a8]
  004bd484  cmp w9,#0x1
  004bd488  b.lt 0x005bf068
  004bd48c  cmp w9,#0x41
  004bd490  b.ge 0x005bf068
  004bd494  add w10,w8,#0x1
  004bd498  add x11,sp,#0x3e8
  004bd49c  add x8,x21,x8
  004bd4a0  str w10,[x11, x20, LSL #0x2]
  004bd4a4  strb w9,[x8, #0xbf4]
  004bd4a8  b 0x005bd44c
  004bd4ac  cmp x21,x23
  004bd4b0  b.eq 0x005bd364
  004bd4b4  ldr x8,[sp, #0x70]
  004bd4b8  add x23,sp,#0x3f0
  004bd4bc  sub x8,x21,x8
  004bd4c0  cmn x8,#0x1
  004bd4c4  b.eq 0x005bd368
  004bd4c8  add x0,sp,#0x3f0
  004bd4cc  add x1,sp,#0x1a8
  004bd4d0  bl 0x00829f30
  004bd4d4  ldr x8,[x0]
  004bd4d8  ldur x8,[x8, #-0x18]
  004bd4dc  add x8,x0,x8
  004bd4e0  ldrb w8,[x8, #0x20]
  004bd4e4  tst w8,w22
  004bd4e8  b.ne 0x005bd368
  004bd4ec  ldr w8,[sp, #0x1a8]
  004bd4f0  sub w9,w8,#0x41
  004bd4f4  cmn w9,#0x41
  004bd4f8  b.ls 0x005bf650
  004bd4fc  adrp x9,0x976000
  004bd500  add x9,x9,#0xca8
  004bd504  add x9,x9,x20
  004bd508  strb w8,[x9, #0x25]
  004bd50c  add x8,sp,#0x2bc
  004bd510  mov w9,#0x1
  004bd514  strb w9,[x8, x20]
  004bd518  b 0x005bd368
  004bd51c  adrp x0,0x977000
  004bd520  add x0,x0,#0x1e8
  004bd524  bl 0x008508d4
  004bd528  cbz w0,0x005bd17c
  004bd52c  bl 0x005ceaec
  004bd530  adrp x0,0x978000
  004bd534  add x0,x0,#0x440
  004bd538  bl 0x005ceb70
  004bd53c  adrp x8,0x977000
  004bd540  add x8,x8,#0x1e0
  004bd544  str x0,[x8], #0x8
  004bd548  mov x0,x8
  004bd54c  bl 0x00850a04
  004bd550  b 0x005bd17c
  004bd554  adrp x0,0x977000
  004bd558  add x0,x0,#0x200
  004bd55c  bl 0x008508d4
  004bd560  cbz w0,0x005bd264
  004bd564  bl 0x005cebc4
  004bd568  adrp x0,0x977000
  004bd56c  add x0,x0,#0x208
  004bd570  bl 0x005cec44
  004bd574  adrp x8,0x977000
  004bd578  add x8,x8,#0x1f8
  004bd57c  str x0,[x8], #0x8
  004bd580  mov x0,x8
  004bd584  bl 0x00850a04
  004bd588  b 0x005bd264
  004bd58c  adrp x0,0x977000
  004bd590  add x0,x0,#0x238
  004bd594  bl 0x008508d4
  004bd598  cbz w0,0x005bd2bc
  004bd59c  bl 0x005cee98
  004bd5a0  adrp x0,0x978000
  004bd5a4  add x0,x0,#0x300
  004bd5a8  bl 0x005cef14
  004bd5ac  adrp x8,0x977000
  004bd5b0  add x8,x8,#0x230
  004bd5b4  str x0,[x8], #0x8
  004bd5b8  mov x0,x8
  004bd5bc  bl 0x00850a04
  004bd5c0  b 0x005bd2bc
  004bd5c4  ldr w8,[sp, #0x3e8]
  004bd5c8  cmp w8,#0xd0
  004bd5cc  b.ne 0x005bf49c
  004bd5d0  ldr w8,[sp, #0x3ec]
  004bd5d4  cmp w8,#0xd0
  004bd5d8  b.ne 0x005bf49c
  004bd5dc  ldrb w8,[sp, #0x2bc]
  004bd5e0  cbz w8,0x005bf49c
  004bd5e4  ldrb w8,[sp, #0x2bd]
  004bd5e8  cbz w8,0x005bf49c
  004bd5ec  adrp x8,0x87e000
  004bd5f0  add x9,sp,#0x1a8
  004bd5f4  movi v8.8B,#0x2c
  004bd5f8  ldr x8,[x8, #0x690]
  004bd5fc  mov x19,xzr
  004bd600  mov w20,#0x20
  004bd604  ldp x10,x8,[x8, #0x8]
  004bd608  stp x8,x10,[sp, #0x70]
  004bd60c  orr x8,x9,#0x1
  004bd610  add x10,x9,#0x51
  004bd614  str x8,[sp, #0x10]
  004bd618  add x8,sp,#0xa0
  004bd61c  orr x8,x8,#0x1
  004bd620  stp x8,x10,[sp, #0x40]
  004bd624  adrp x8,0x87e000
  004bd628  ldr x8,[x8, #0x698]
  004bd62c  add x8,x8,#0x40
  004bd630  str x8,[sp, #0x68]
  004bd634  adrp x8,0x87e000
  004bd638  ldr x8,[x8, #0x568]
  004bd63c  add x8,x8,#0x10
  004bd640  str x8,[sp, #0x50]
  004bd644  mov w8,#0x1
  004bd648  b 0x005bd684
  004bd64c  add x19,sp,#0x3f0
  004bd650  add x0,x19,#0x10
  004bd654  bl 0x008298e4
  004bd658  adrp x8,0x87e000
  004bd65c  add x0,sp,#0x3f0
  004bd660  ldr x8,[x8, #0x690]
  004bd664  add x1,x8,#0x8
  004bd668  bl 0x00829bcc
  004bd66c  add x0,x19,#0x78
  004bd670  bl 0x008298b0
  004bd674  ldr w9,[sp, #0x2c]
  004bd678  mov w8,wzr
  004bd67c  mov w19,#0x1
  004bd680  tbz w9,#0x0,0x005be0a0
  004bd684  orr x21,x19,#0x8
  004bd688  add x9,sp,#0x540
  004bd68c  str w8,[sp, #0x2c]
  004bd690  ldr x1,[x9, x21, LSL #0x3]
  004bd694  add x0,sp,#0x178
  004bd698  bl 0x0082620c
  004bd69c  ldr x8,[sp, #0x138]
  004bd6a0  mov w9,#0x18
  004bd6a4  madd x8,x21,x9,x8
  004bd6a8  ldp x24,x22,[x8]
  004bd6ac  sub x23,x22,x24
  004bd6b0  cmn x23,#0x10
  004bd6b4  b.cs 0x005befe4
  004bd6b8  cmp x23,#0x16
  004bd6bc  b.hi 0x005bd724
  004bd6c0  lsl w8,w23,#0x1
  004bd6c4  ldr x0,[sp, #0x10]
  004bd6c8  strb w8,[sp, #0x1a8]
  004bd6cc  cmp x24,x22
  004bd6d0  b.eq 0x005bd748
  004bd6d4  cmp x23,#0x20
  004bd6d8  b.cc 0x005bd750
  004bd6dc  sub x8,x0,x24
  004bd6e0  cmp x8,#0x20
  004bd6e4  b.cc 0x005bd750
  004bd6e8  and x10,x23,#-0x20
  004bd6ec  add x11,x24,#0x10
  004bd6f0  add x12,x0,#0x10
  004bd6f4  add x8,x0,x10
  004bd6f8  add x9,x24,x10
  004bd6fc  mov x13,x10
  004bd700  ldp q0,q1,[x11, #-0x10]
  004bd704  subs x13,x13,#0x20
  004bd708  add x11,x11,#0x20
  004bd70c  stp q0,q1,[x12, #-0x10]
  004bd710  add x12,x12,#0x20
  004bd714  b.ne 0x005bd700
  004bd718  cmp x23,x10
  004bd71c  b.ne 0x005bd758
  004bd720  b 0x005bd768
  004bd724  orr x8,x23,#0xf
  004bd728  add x21,x8,#0x1
  004bd72c  mov x0,x21
  004bd730  bl 0x0086ab34
  004bd734  orr x8,x21,#0x1
  004bd738  stp x23,x0,[sp, #0x1b0]
  004bd73c  str x8,[sp, #0x1a8]
  004bd740  cmp x24,x22
  004bd744  b.ne 0x005bd6d4
  004bd748  mov x8,x0
  004bd74c  b 0x005bd768
  004bd750  mov x8,x0
  004bd754  mov x9,x24
  004bd758  ldrb w10,[x9], #0x1
  004bd75c  cmp x9,x22
  004bd760  strb w10,[x8], #0x1
  004bd764  b.ne 0x005bd758
  004bd768  strb wzr,[x8]
  004bd76c  add x0,sp,#0x3f0
  004bd770  add x1,sp,#0x1a8
  004bd774  mov w2,#0x8
  004bd778  bl 0x00414664
  004bd77c  ldrb w8,[sp, #0x1a8]
  004bd780  tbz w8,#0x0,0x005bd78c
  004bd784  ldr x0,[sp, #0x1b8]
  004bd788  bl 0x0086ac1c
  004bd78c  adrp x8,0x978000
  004bd790  add x8,x8,#0xca0
  004bd794  strh wzr,[sp, #0x190]
  004bd798  add x8,x8,x19, LSL #0x5
  004bd79c  str x8,[sp, #0x80]
  004bd7a0  b 0x005bd7c8
  004bd7a4  add x0,x24,#0x10
  004bd7a8  bl 0x008298e4
  004bd7ac  adrp x8,0x87e000
  004bd7b0  add x0,sp,#0x1a8
  004bd7b4  ldr x8,[x8, #0x690]
  004bd7b8  add x1,x8,#0x8
  004bd7bc  bl 0x00829bcc
  004bd7c0  add x0,x24,#0x78
  004bd7c4  bl 0x008298b0
  004bd7c8  ldr x8,[sp, #0x3f0]
  004bd7cc  ldur x9,[x8, #-0x18]
  004bd7d0  add x10,sp,#0x3f0
  004bd7d4  add x8,sp,#0x1a8
  004bd7d8  add x0,x10,x9
  004bd7dc  bl 0x00829664
  004bd7e0  adrp x1,0x87e000
  004bd7e4  add x0,sp,#0x1a8
  004bd7e8  ldr x1,[x1, #0x578]
  004bd7ec  bl 0x0084610c
  004bd7f0  ldr x8,[x0]
  004bd7f4  ldr x8,[x8, #0x38]
  004bd7f8  mov w1,#0xa
  004bd7fc  blr x8
  004bd800  mov w21,w0
  004bd804  add x0,sp,#0x1a8
  004bd808  bl 0x00845f84
  004bd80c  add x0,sp,#0x3f0
  004bd810  add x1,sp,#0x120
  004bd814  mov w2,w21
  004bd818  bl 0x003b5840
  004bd81c  ldr x8,[x0]
  004bd820  mov w9,#0x5
  004bd824  ldur x8,[x8, #-0x18]
  004bd828  add x8,x0,x8
  004bd82c  ldrb w8,[x8, #0x20]
  004bd830  tst w8,w9
  004bd834  b.ne 0x005be058
  004bd838  adrp x8,0x977000
  004bd83c  add x8,x8,#0x280
  004bd840  ldarb w8,[x8]
  004bd844  tbz w8,#0x0,0x005bdfb0
  004bd848  adrp x9,0x977000
  004bd84c  ldrb w24,[sp, #0x120]
  004bd850  ldr x8,[sp, #0x130]
  004bd854  ldr x21,[x9, #0x278]
  004bd858  ldr x9,[sp, #0x98]
  004bd85c  ands w28,w24,#0x1
  004bd860  mov x0,x21
  004bd864  csel x27,x9,x8,eq
  004bd868  bl 0x008714a0
  004bd86c  ldr x22,[sp, #0x128]
  004bd870  cbz x0,0x005bd98c
  004bd874  lsr x8,x24,#0x1
  004bd878  cmp w28,#0x0
  004bd87c  mov x23,x0
  004bd880  csel x8,x8,x22,eq
  004bd884  cmp x8,x0
  004bd888  b.ge 0x005bd92c
  004bd88c  adrp x8,0x977000
  004bd890  add x8,x8,#0x298
  004bd894  ldarb w8,[x8]
  004bd898  tbz w8,#0x0,0x005be020
  004bd89c  adrp x9,0x977000
  004bd8a0  ldrb w24,[sp, #0x120]
  004bd8a4  ldr x8,[sp, #0x130]
  004bd8a8  ldr x21,[x9, #0x290]
  004bd8ac  ldr x9,[sp, #0x98]
  004bd8b0  ands w28,w24,#0x1
  004bd8b4  mov x0,x21
  004bd8b8  csel x27,x9,x8,eq
  004bd8bc  bl 0x008714a0
  004bd8c0  ldr x22,[sp, #0x128]
  004bd8c4  cbz x0,0x005bd9c0
  004bd8c8  lsr x8,x24,#0x1
  004bd8cc  cmp w28,#0x0
  004bd8d0  mov x23,x0
  004bd8d4  csel x8,x8,x22,eq
  004bd8d8  cmp x8,x0
  004bd8dc  b.lt 0x005bd7c8
  004bd8e0  ldrb w26,[x21]
  004bd8e4  add x19,x27,x8
  004bd8e8  mov x0,x27
  004bd8ec  sub x8,x8,x23
  004bd8f0  adds x2,x8,#0x1
  004bd8f4  b.cs 0x005bd7c8
  004bd8f8  mov w1,w26
  004bd8fc  bl 0x008715a0
  004bd900  cbz x0,0x005bd7c8
  004bd904  mov x1,x21
  004bd908  mov x2,x23
  004bd90c  mov x25,x0
  004bd910  bl 0x00871500
  004bd914  cbz w0,0x005bd9ac
  004bd918  add x0,x25,#0x1
  004bd91c  sub x8,x19,x0
  004bd920  cmp x8,x23
  004bd924  b.ge 0x005bd8ec
  004bd928  b 0x005bd7c8
  004bd92c  ldrb w26,[x21]
  004bd930  add x19,x27,x8
  004bd934  mov x0,x27
  004bd938  sub x8,x8,x23
  004bd93c  adds x2,x8,#0x1
  004bd940  b.cs 0x005bd88c
  004bd944  mov w1,w26
  004bd948  bl 0x008715a0
  004bd94c  cbz x0,0x005bd88c
  004bd950  mov x1,x21
  004bd954  mov x2,x23
  004bd958  mov x25,x0
  004bd95c  bl 0x00871500
  004bd960  cbz w0,0x005bd978
  004bd964  add x0,x25,#0x1
  004bd968  sub x8,x19,x0
  004bd96c  cmp x8,x23
  004bd970  b.ge 0x005bd938
  004bd974  b 0x005bd88c
  004bd978  cmp x25,x19
  004bd97c  b.eq 0x005bd88c
  004bd980  sub x8,x25,x27
  004bd984  cmn x8,#0x1
  004bd988  b.eq 0x005bd88c
  004bd98c  mov x19,xzr
  004bd990  movi v1.16B,#0x2c
  004bd994  lsr w8,w24,#0x1
  004bd998  cmp w28,#0x0
  004bd99c  add x24,sp,#0x1a8
  004bd9a0  csel x8,x8,x22,eq
  004bd9a4  cbnz x8,0x005bd9dc
  004bd9a8  b 0x005bdc38
  004bd9ac  cmp x25,x19
  004bd9b0  b.eq 0x005bd7c8
  004bd9b4  sub x8,x25,x27
  004bd9b8  cmn x8,#0x1
  004bd9bc  b.eq 0x005bd7c8
  004bd9c0  mov w19,#0x1
  004bd9c4  movi v1.16B,#0x2c
  004bd9c8  lsr w8,w24,#0x1
  004bd9cc  cmp w28,#0x0
  004bd9d0  add x24,sp,#0x1a8
  004bd9d4  csel x8,x8,x22,eq
  004bd9d8  cbz x8,0x005bdc38
  004bd9dc  cmp x8,#0x8
  004bd9e0  mov x10,x27
  004bd9e4  b.cc 0x005bdf88
  004bd9e8  cmp x8,#0x10
  004bd9ec  b.cs 0x005bdacc
  004bd9f0  mov x9,xzr
  004bd9f4  and x11,x8,#-0x8
  004bd9f8  add x12,x27,x9
  004bd9fc  add x10,x27,x11
  004bda00  sub x9,x9,x11
  004bda04  add x12,x12,#0x3
  004bda08  b 0x005bda18
  004bda0c  adds x9,x9,#0x8
  004bda10  add x12,x12,#0x8
  004bda14  b.eq 0x005bdac0
  004bda18  ldur d0,[x12, #-0x3]
  004bda1c  cmeq v0.8B,v0.8B,v8.8B
  004bda20  umov w13,v0.B[0x0]
  004bda24  tbz w13,#0x0,0x005bda74
  004bda28  sturb w20,[x12, #-0x3]
  004bda2c  umov w13,v0.B[0x1]
  004bda30  tbnz w13,#0x0,0x005bda7c
  004bda34  umov w13,v0.B[0x2]
  004bda38  tbz w13,#0x0,0x005bda88
  004bda3c  sturb w20,[x12, #-0x1]
  004bda40  umov w13,v0.B[0x3]
  004bda44  tbnz w13,#0x0,0x005bda90
  004bda48  umov w13,v0.B[0x4]
  004bda4c  tbz w13,#0x0,0x005bda9c
  004bda50  strb w20,[x12, #0x1]
  004bda54  umov w13,v0.B[0x5]
  004bda58  tbnz w13,#0x0,0x005bdaa4
  004bda5c  umov w13,v0.B[0x6]
  004bda60  tbz w13,#0x0,0x005bdab0
  004bda64  strb w20,[x12, #0x3]
  004bda68  umov w13,v0.B[0x7]
  004bda6c  tbz w13,#0x0,0x005bda0c
  004bda70  b 0x005bdab8
  004bda74  umov w13,v0.B[0x1]
  004bda78  tbz w13,#0x0,0x005bda34
  004bda7c  sturb w20,[x12, #-0x2]
  004bda80  umov w13,v0.B[0x2]
  004bda84  tbnz w13,#0x0,0x005bda3c
  004bda88  umov w13,v0.B[0x3]
  004bda8c  tbz w13,#0x0,0x005bda48
  004bda90  strb w20,[x12]
  004bda94  umov w13,v0.B[0x4]
  004bda98  tbnz w13,#0x0,0x005bda50
  004bda9c  umov w13,v0.B[0x5]
  004bdaa0  tbz w13,#0x0,0x005bda5c
  004bdaa4  strb w20,[x12, #0x2]
  004bdaa8  umov w13,v0.B[0x6]
  004bdaac  tbnz w13,#0x0,0x005bda64
  004bdab0  umov w13,v0.B[0x7]
  004bdab4  tbz w13,#0x0,0x005bda0c
  004bdab8  strb w20,[x12, #0x4]
  004bdabc  b 0x005bda0c
  004bdac0  cmp x8,x11
  004bdac4  b.eq 0x005bdc38
  004bdac8  b 0x005bdf88
  004bdacc  and x9,x8,#-0x10
  004bdad0  add x10,x27,#0x7
  004bdad4  mov x11,x9
  004bdad8  b 0x005bdae8
  004bdadc  subs x11,x11,#0x10
  004bdae0  add x10,x10,#0x10
  004bdae4  b.eq 0x005bdc30
  004bdae8  ldur q0,[x10, #-0x7]
  004bdaec  cmeq v0.16B,v0.16B,v1.16B
  004bdaf0  umov w12,v0.B[0x0]
  004bdaf4  tbz w12,#0x0,0x005bdb94
  004bdaf8  sturb w20,[x10, #-0x7]
  004bdafc  umov w12,v0.B[0x1]
  004bdb00  tbnz w12,#0x0,0x005bdb9c
  004bdb04  umov w12,v0.B[0x2]
  004bdb08  tbz w12,#0x0,0x005bdba8
  004bdb0c  sturb w20,[x10, #-0x5]
  004bdb10  umov w12,v0.B[0x3]
  004bdb14  tbnz w12,#0x0,0x005bdbb0
  004bdb18  umov w12,v0.B[0x4]
  004bdb1c  tbz w12,#0x0,0x005bdbbc
  004bdb20  sturb w20,[x10, #-0x3]
  004bdb24  umov w12,v0.B[0x5]
  004bdb28  tbnz w12,#0x0,0x005bdbc4
  004bdb2c  umov w12,v0.B[0x6]
  004bdb30  tbz w12,#0x0,0x005bdbd0
  004bdb34  sturb w20,[x10, #-0x1]
  004bdb38  umov w12,v0.B[0x7]
  004bdb3c  tbnz w12,#0x0,0x005bdbd8
  004bdb40  umov w12,v0.B[0x8]
  004bdb44  tbz w12,#0x0,0x005bdbe4
  004bdb48  strb w20,[x10, #0x1]
  004bdb4c  umov w12,v0.B[0x9]
  004bdb50  tbnz w12,#0x0,0x005bdbec
  004bdb54  umov w12,v0.B[0xa]
  004bdb58  tbz w12,#0x0,0x005bdbf8
  004bdb5c  strb w20,[x10, #0x3]
  004bdb60  umov w12,v0.B[0xb]
  004bdb64  tbnz w12,#0x0,0x005bdc00
  004bdb68  umov w12,v0.B[0xc]
  004bdb6c  tbz w12,#0x0,0x005bdc0c
  004bdb70  strb w20,[x10, #0x5]
  004bdb74  umov w12,v0.B[0xd]
  004bdb78  tbnz w12,#0x0,0x005bdc14
  004bdb7c  umov w12,v0.B[0xe]
  004bdb80  tbz w12,#0x0,0x005bdc20
  004bdb84  strb w20,[x10, #0x7]
  004bdb88  umov w12,v0.B[0xf]
  004bdb8c  tbz w12,#0x0,0x005bdadc
  004bdb90  b 0x005bdc28
  004bdb94  umov w12,v0.B[0x1]
  004bdb98  tbz w12,#0x0,0x005bdb04
  004bdb9c  sturb w20,[x10, #-0x6]
  004bdba0  umov w12,v0.B[0x2]
  004bdba4  tbnz w12,#0x0,0x005bdb0c
  004bdba8  umov w12,v0.B[0x3]
  004bdbac  tbz w12,#0x0,0x005bdb18
  004bdbb0  sturb w20,[x10, #-0x4]
  004bdbb4  umov w12,v0.B[0x4]
  004bdbb8  tbnz w12,#0x0,0x005bdb20
  004bdbbc  umov w12,v0.B[0x5]
  004bdbc0  tbz w12,#0x0,0x005bdb2c
  004bdbc4  sturb w20,[x10, #-0x2]
  004bdbc8  umov w12,v0.B[0x6]
  004bdbcc  tbnz w12,#0x0,0x005bdb34
  004bdbd0  umov w12,v0.B[0x7]
  004bdbd4  tbz w12,#0x0,0x005bdb40
  004bdbd8  strb w20,[x10]
  004bdbdc  umov w12,v0.B[0x8]
  004bdbe0  tbnz w12,#0x0,0x005bdb48
  004bdbe4  umov w12,v0.B[0x9]
  004bdbe8  tbz w12,#0x0,0x005bdb54
  004bdbec  strb w20,[x10, #0x2]
  004bdbf0  umov w12,v0.B[0xa]
  004bdbf4  tbnz w12,#0x0,0x005bdb5c
  004bdbf8  umov w12,v0.B[0xb]
  004bdbfc  tbz w12,#0x0,0x005bdb68
  004bdc00  strb w20,[x10, #0x4]
  004bdc04  umov w12,v0.B[0xc]
  004bdc08  tbnz w12,#0x0,0x005bdb70
  004bdc0c  umov w12,v0.B[0xd]
  004bdc10  tbz w12,#0x0,0x005bdb7c
  004bdc14  strb w20,[x10, #0x6]
  004bdc18  umov w12,v0.B[0xe]
  004bdc1c  tbnz w12,#0x0,0x005bdb84
  004bdc20  umov w12,v0.B[0xf]
  004bdc24  tbz w12,#0x0,0x005bdadc
  004bdc28  strb w20,[x10, #0x8]
  004bdc2c  b 0x005bdadc
  004bdc30  cmp x8,x9
  004bdc34  b.ne 0x005bdf80
  004bdc38  ldp x8,x9,[sp, #0x68]
  004bdc3c  str x8,[sp, #0x220]
  004bdc40  ldr x8,[sp, #0x78]
  004bdc44  str x8,[sp, #0x1a8]
  004bdc48  ldur x8,[x8, #-0x18]
  004bdc4c  str x9,[x24, x8#0x0]
  004bdc50  ldr x8,[sp, #0x1a8]
  004bdc54  str xzr,[sp, #0x1b0]
  004bdc58  ldur x8,[x8, #-0x18]
  004bdc5c  add x21,x24,x8
  004bdc60  add x1,x24,#0x10
  004bdc64  mov x0,x21
  004bdc68  bl 0x0082980c
  004bdc6c  mov w8,#0xffffffff
  004bdc70  str xzr,[x21, #0x88]
  004bdc74  adrp x9,0x87e000
  004bdc78  str w8,[x21, #0x90]
  004bdc7c  ldr x9,[x9, #0x698]
  004bdc80  add x8,x9,#0x18
  004bdc84  add x9,x9,#0x40
  004bdc88  str x8,[sp, #0x1a8]
  004bdc8c  str x9,[sp, #0x220]
  004bdc90  add x0,x24,#0x10
  004bdc94  bl 0x00829928
  004bdc98  movi v0.2D,#0x0
  004bdc9c  ldr x8,[sp, #0x50]
  004bdca0  str x8,[sp, #0x1b8]
  004bdca4  mov w8,#0x8
  004bdca8  str w8,[sp, #0x218]
  004bdcac  stp q0,q0,[x24, #0x50]
  004bdcb0  add x0,x24,#0x50
  004bdcb4  add x1,sp,#0x120
  004bdcb8  bl 0x00826250
  004bdcbc  ldrb w8,[sp, #0x1f8]
  004bdcc0  ldr x10,[sp, #0x208]
  004bdcc4  ldr x11,[sp, #0x200]
  004bdcc8  ldr x13,[sp, #0x48]
  004bdccc  ldr w9,[sp, #0x218]
  004bdcd0  str xzr,[sp, #0x210]
  004bdcd4  lsr x12,x8,#0x1
  004bdcd8  tst w8,#0x1
  004bdcdc  csel x21,x13,x10,eq
  004bdce0  csel x22,x12,x11,eq
  004bdce4  tbz w9,#0x3,0x005bdcf8
  004bdce8  add x10,x21,x22
  004bdcec  stp x21,x21,[sp, #0x1c8]
  004bdcf0  str x10,[sp, #0x210]
  004bdcf4  str x10,[sp, #0x1d8]
  004bdcf8  tbz w9,#0x4,0x005bddac
  004bdcfc  ldr x9,[sp, #0x1f8]
  004bdd00  tst w8,#0x1
  004bdd04  mov w8,#0x16
  004bdd08  add x10,x21,x22
  004bdd0c  and x9,x9,#-0x2
  004bdd10  str x10,[sp, #0x210]
  004bdd14  sub x9,x9,#0x1
  004bdd18  csel x1,x8,x9,eq
  004bdd1c  add x0,x24,#0x50
  004bdd20  mov w2,wzr
  004bdd24  bl 0x00826660
  004bdd28  ldrb w8,[sp, #0x1f8]
  004bdd2c  ldr x9,[sp, #0x200]
  004bdd30  stp x21,x21,[sp, #0x1e0]
  004bdd34  lsr x10,x8,#0x1
  004bdd38  tst w8,#0x1
  004bdd3c  ldrb w8,[sp, #0x218]
  004bdd40  csel x9,x10,x9,eq
  004bdd44  tst w8,#0x3
  004bdd48  add x9,x21,x9
  004bdd4c  str x9,[sp, #0x1f0]
  004bdd50  b.eq 0x005bddac
  004bdd54  lsr x8,x22,#0x1f
  004bdd58  cbz x8,0x005bdda0
  004bdd5c  orr x8,xzr,#-0x80000000
  004bdd60  mov x9,#0x5
  004bdd64  add x8,x22,x8
  004bdd68  movk x9,#0x2, LSL #32
  004bdd6c  umulh x9,x8,x9
  004bdd70  sub x8,x8,x9
  004bdd74  add x8,x9,x8, LSR #0x1
  004bdd78  lsr x8,x8,#0x1e
  004bdd7c  lsl x9,x8,#0x1f
  004bdd80  sub x8,x9,x8
  004bdd84  mov w9,#0x7fffffff
  004bdd88  add x9,x21,x9
  004bdd8c  add x21,x9,x8
  004bdd90  sub x8,x22,x8
  004bdd94  orr x9,xzr,#-0x7fffffff
  004bdd98  add x22,x8,x9
  004bdd9c  str x21,[sp, #0x1e8]
  004bdda0  cbz x22,0x005bddac
  004bdda4  add x8,x21,x22
  004bdda8  str x8,[sp, #0x1e8]
  004bddac  stp xzr,xzr,[sp, #0xa0]
  004bddb0  str xzr,[sp, #0xb0]
  004bddb4  add x0,sp,#0x1a8
  004bddb8  add x1,sp,#0xa0
  004bddbc  bl 0x005c03dc
  004bddc0  ldr x8,[sp, #0x80]
  004bddc4  add x8,x8,x19, LSL #0x4
  004bddc8  add x21,x8,#0x67c
  004bddcc  mov x1,x21
  004bddd0  bl 0x0082a1e4
  004bddd4  add x28,x21,#0x4
  004bddd8  mov x1,x28
  004bdddc  bl 0x0082a1e4
  004bdde0  add x27,x21,#0x8
  004bdde4  mov x1,x27
  004bdde8  bl 0x0082a1e4
  004bddec  add x26,x21,#0xc
  004bddf0  mov x1,x26
  004bddf4  bl 0x0082a1e4
  004bddf8  ldr x8,[x0]
  004bddfc  mov w9,#0x5
  004bde00  ldur x8,[x8, #-0x18]
  004bde04  add x8,x0,x8
  004bde08  ldrb w8,[x8, #0x20]
  004bde0c  tst w8,w9
  004bde10  b.ne 0x005bee30
  004bde14  adrp x8,0x977000
  004bde18  add x8,x8,#0x2b0
  004bde1c  ldarb w8,[x8]
  004bde20  tbz w8,#0x0,0x005bdfe8
  004bde24  adrp x8,0x977000
  004bde28  ldr x25,[x8, #0x2a8]
  004bde2c  mov x0,x25
  004bde30  bl 0x008714a0
  004bde34  ldrb w22,[sp, #0xa0]
  004bde38  ldr x8,[sp, #0xa8]
  004bde3c  lsr x9,x22,#0x1
  004bde40  tst w22,#0x1
  004bde44  csel x8,x9,x8,eq
  004bde48  cmp x0,x8
  004bde4c  b.ne 0x005bee30
  004bde50  mov x2,x0
  004bde54  cmn x0,#0x1
  004bde58  b.eq 0x005bee7c
  004bde5c  ldr x23,[sp, #0xb0]
  004bde60  ldr x8,[sp, #0x40]
  004bde64  tst w22,#0x1
  004bde68  mov x1,x25
  004bde6c  csel x0,x8,x23,eq
  004bde70  bl 0x00871500
  004bde74  cbnz w0,0x005bee30
  004bde78  ldr s0,[x21]
  004bde7c  mov w8,#0x7f800000
  004bde80  mov w9,#0x44200000
  004bde84  fmov s2,w8
  004bde88  fabs s1,s0
  004bde8c  fcmp s1,s2
  004bde90  b.eq 0x005bede4
  004bde94  b.vs 0x005bede4
  004bde98  fcmp s0,#0.0
  004bde9c  b.ls 0x005bede4
  004bdea0  fmov s1,w9
  004bdea4  fcmp s0,s1
  004bdea8  b.gt 0x005bede4
  004bdeac  ldr s0,[x28]
  004bdeb0  fmov s2,w8
  004bdeb4  fabs s1,s0
  004bdeb8  fcmp s1,s2
  004bdebc  b.eq 0x005bede4
  004bdec0  b.vs 0x005bede4
  004bdec4  fcmp s0,#0.0
  004bdec8  b.ls 0x005bede4
  004bdecc  fmov s1,w9
  004bded0  fcmp s0,s1
  004bded4  b.gt 0x005bede4
  004bded8  ldr s0,[x27]
  004bdedc  fmov s2,w8
  004bdee0  fabs s1,s0
  004bdee4  fcmp s1,s2
  004bdee8  b.eq 0x005bede4
  004bdeec  b.vs 0x005bede4
  004bdef0  fcmp s0,#0.0
  004bdef4  b.ls 0x005bede4
  004bdef8  fmov s1,w9
  004bdefc  fcmp s0,s1
  004bdf00  b.gt 0x005bede4
  004bdf04  ldr s0,[x26]
  004bdf08  fmov s2,w8
  004bdf0c  fabs s1,s0
  004bdf10  fcmp s1,s2
  004bdf14  b.eq 0x005bede4
  004bdf18  b.vs 0x005bede4
  004bdf1c  fcmp s0,#0.0
  004bdf20  b.ls 0x005bede4
  004bdf24  fmov s1,w9
  004bdf28  fcmp s0,s1
  004bdf2c  b.gt 0x005bede4
  004bdf30  add x8,sp,#0x190
  004bdf34  mov w9,#0x1
  004bdf38  orr x8,x8,x19
  004bdf3c  strb w9,[x8]
  004bdf40  tbz w22,#0x0,0x005bdf4c
  004bdf44  mov x0,x23
  004bdf48  bl 0x0086ac1c
  004bdf4c  ldp x9,x8,[sp, #0x88]
  004bdf50  str x8,[sp, #0x1a8]
  004bdf54  ldur x8,[x8, #-0x18]
  004bdf58  str x9,[x24, x8#0x0]
  004bdf5c  adrp x9,0x87e000
  004bdf60  ldrb w8,[sp, #0x1f8]
  004bdf64  ldr x9,[x9, #0x568]
  004bdf68  add x9,x9,#0x10
  004bdf6c  str x9,[sp, #0x1b8]
  004bdf70  tbz w8,#0x0,0x005bd7a4
  004bdf74  ldr x0,[sp, #0x208]
  004bdf78  bl 0x0086ac1c
  004bdf7c  b 0x005bd7a4
  004bdf80  tbnz w8,#0x3,0x005bd9f4
  004bdf84  add x10,x27,x9
  004bdf88  add x8,x27,x8
  004bdf8c  b 0x005bdf9c
  004bdf90  add x10,x10,#0x1
  004bdf94  cmp x10,x8
  004bdf98  b.eq 0x005bdc38
  004bdf9c  ldrb w9,[x10]
  004bdfa0  cmp w9,#0x2c
  004bdfa4  b.ne 0x005bdf90
  004bdfa8  strb w20,[x10]
  004bdfac  b 0x005bdf90
  004bdfb0  adrp x0,0x977000
  004bdfb4  add x0,x0,#0x280
  004bdfb8  bl 0x008508d4
  004bdfbc  cbz w0,0x005bd848
  004bdfc0  bl 0x005cf3c0
  004bdfc4  adrp x19,0x978000
  004bdfc8  add x19,x19,#0xe6f
  004bdfcc  mov x0,x19
  004bdfd0  bl 0x005cf5a8
  004bdfd4  adrp x0,0x977000
  004bdfd8  add x0,x0,#0x278
  004bdfdc  str x19,[x0], #0x8
  004bdfe0  bl 0x00850a04
  004bdfe4  b 0x005bd848
  004bdfe8  adrp x0,0x977000
  004bdfec  add x0,x0,#0x2b0
  004bdff0  bl 0x008508d4
  004bdff4  cbz w0,0x005bde24
  004bdff8  bl 0x005cf818
  004bdffc  adrp x0,0x978000
  004be000  add x0,x0,#0xb07
  004be004  bl 0x005cf8fc
  004be008  adrp x8,0x977000
  004be00c  add x8,x8,#0x2a8
  004be010  str x0,[x8], #0x8
  004be014  mov x0,x8
  004be018  bl 0x00850a04
  004be01c  b 0x005bde24
  004be020  adrp x0,0x977000
  004be024  add x0,x0,#0x298
  004be028  bl 0x008508d4
  004be02c  cbz w0,0x005bd89c
  004be030  bl 0x005cf600
  004be034  adrp x19,0x978000
  004be038  add x19,x19,#0xc6d
  004be03c  mov x0,x19
  004be040  bl 0x005cf7b4
  004be044  adrp x0,0x977000
  004be048  add x0,x0,#0x290
  004be04c  str x19,[x0], #0x8
  004be050  bl 0x00850a04
  004be054  b 0x005bd89c
  004be058  ldrb w8,[sp, #0x190]
  004be05c  cbz w8,0x005bf000
  004be060  ldrb w8,[sp, #0x191]
  004be064  cbz w8,0x005bf000
  004be068  ldp x9,x8,[sp, #0x88]
  004be06c  add x10,sp,#0x3f0
  004be070  str x8,[sp, #0x3f0]
  004be074  ldur x8,[x8, #-0x18]
  004be078  str x9,[x10, x8#0x0]
  004be07c  adrp x9,0x87e000
  004be080  ldrb w8,[sp, #0x440]
  004be084  ldr x9,[x9, #0x568]
  004be088  add x9,x9,#0x10
  004be08c  str x9,[sp, #0x400]
  004be090  tbz w8,#0x0,0x005bd64c
  004be094  ldr x0,[sp, #0x450]
  004be098  bl 0x0086ac1c
  004be09c  b 0x005bd64c
  004be0a0  ldr x1,[sp, #0x540]
  004be0a4  add x8,sp,#0x178
  004be0a8  str x8,[sp, #0x100]
  004be0ac  add x0,sp,#0x178
  004be0b0  bl 0x0082620c
  004be0b4  ldr x1,[sp, #0x138]
  004be0b8  add x0,sp,#0x100
  004be0bc  sub x2,x29,#0x60
  004be0c0  bl 0x005c0810
  004be0c4  ldr x1,[sp, #0x548]
  004be0c8  add x0,sp,#0x178
  004be0cc  bl 0x0082620c
  004be0d0  ldr x8,[sp, #0x138]
  004be0d4  sub x9,x29,#0x60
  004be0d8  add x0,sp,#0x100
  004be0dc  add x1,x8,#0x18
  004be0e0  orr x2,x9,#0x8
  004be0e4  bl 0x005c0810
  004be0e8  ldr x1,[sp, #0x550]
  004be0ec  add x0,sp,#0x178
  004be0f0  bl 0x0082620c
  004be0f4  ldr x8,[sp, #0x138]
  004be0f8  sub x9,x29,#0x60
  004be0fc  add x0,sp,#0x100
  004be100  add x1,x8,#0x30
  004be104  add x2,x9,#0x10
  004be108  bl 0x005c0810
  004be10c  ldr x1,[sp, #0x558]
  004be110  add x0,sp,#0x178
  004be114  bl 0x0082620c
  004be118  ldr x8,[sp, #0x138]
  004be11c  sub x9,x29,#0x60
  004be120  add x0,sp,#0x100
  004be124  add x1,x8,#0x48
  004be128  add x2,x9,#0x18
  004be12c  bl 0x005c0810
  004be130  ldr x1,[sp, #0x560]
  004be134  add x0,sp,#0x178
  004be138  bl 0x0082620c
  004be13c  ldr x8,[sp, #0x138]
  004be140  sub x9,x29,#0x60
  004be144  add x0,sp,#0x100
  004be148  add x1,x8,#0x60
  004be14c  add x2,x9,#0x20
  004be150  bl 0x005c0810
  004be154  ldr x1,[sp, #0x568]
  004be158  add x0,sp,#0x178
  004be15c  bl 0x0082620c
  004be160  ldr x8,[sp, #0x138]
  004be164  sub x9,x29,#0x60
  004be168  add x0,sp,#0x100
  004be16c  add x1,x8,#0x78
  004be170  add x2,x9,#0x28
  004be174  bl 0x005c0810
  004be178  ldr x1,[sp, #0x570]
  004be17c  add x0,sp,#0x178
  004be180  bl 0x0082620c
  004be184  ldr x8,[sp, #0x138]
  004be188  sub x9,x29,#0x60
  004be18c  add x0,sp,#0x100
  004be190  add x1,x8,#0x90
  004be194  add x2,x9,#0x30
  004be198  bl 0x005c0810
  004be19c  adrp x8,0x977000
  004be1a0  add x8,x8,#0x400
  004be1a4  ldarb w8,[x8]
  004be1a8  tbz w8,#0x0,0x005bf4e8
  004be1ac  adrp x8,0x977000
  004be1b0  ldr x1,[x8, #0x3f8]
  004be1b4  add x0,sp,#0x178
  004be1b8  bl 0x0082620c
  004be1bc  adrp x8,0x977000
  004be1c0  add x8,x8,#0x418
  004be1c4  ldarb w8,[x8]
  004be1c8  tbz w8,#0x0,0x005bf520
  004be1cc  adrp x8,0x977000
  004be1d0  ldr x8,[x8, #0x410]
  004be1d4  str x8,[sp, #0x3f0]
  004be1d8  add x0,sp,#0x150
  004be1dc  add x1,sp,#0x3f0
  004be1e0  bl 0x00532604
  004be1e4  ldrb w8,[x0]
  004be1e8  cbz w8,0x005be224
  004be1ec  cmp w8,#0x2
  004be1f0  b.eq 0x005be210
  004be1f4  cmp w8,#0x1
  004be1f8  b.ne 0x005be234
  004be1fc  ldr x9,[x0, #0x8]
  004be200  mov x8,xzr
  004be204  mov x10,#-0x8000000000000000
  004be208  ldr x9,[x9]
  004be20c  b 0x005be240
  004be210  ldr x8,[x0, #0x8]
  004be214  mov x9,xzr
  004be218  mov x10,#-0x8000000000000000
  004be21c  ldr x8,[x8]
  004be220  b 0x005be240
  004be224  mov x8,xzr
  004be228  mov x9,xzr
  004be22c  mov w10,#0x1
  004be230  b 0x005be240
  004be234  mov x8,xzr
  004be238  mov x10,xzr
  004be23c  mov x9,xzr
  004be240  stp x8,x10,[sp, #0x1b8]
  004be244  mov w8,#0x3002
  004be248  add x11,sp,#0x1a8
  004be24c  stp x0,x9,[sp, #0x1a8]
  004be250  add x9,x11,#0x48
  004be254  stp xzr,xzr,[sp, #0x1c8]
  004be258  strh w8,[sp, #0x1d8]
  004be25c  strb wzr,[sp, #0x1da]
  004be260  stp xzr,xzr,[sp, #0x1f8]
  004be264  str xzr,[sp, #0x1f0]
  004be268  ldrb w8,[x0]
  004be26c  str x9,[sp, #0x70]
  004be270  cmp w8,#0x2
  004be274  b.eq 0x005be290
  004be278  cmp w8,#0x1
  004be27c  b.ne 0x005be2a4
  004be280  ldr x9,[x0, #0x8]
  004be284  mov x8,xzr
  004be288  add x10,x9,#0x8
  004be28c  b 0x005be29c
  004be290  ldr x8,[x0, #0x8]
  004be294  mov x10,xzr
  004be298  ldr x8,[x8, #0x8]
  004be29c  mov x9,#-0x8000000000000000
  004be2a0  b 0x005be2b0
  004be2a4  mov x8,xzr
  004be2a8  mov x10,xzr
  004be2ac  mov w9,#0x1
  004be2b0  add x24,sp,#0x3f0
  004be2b4  stp x8,x9,[sp, #0xb0]
  004be2b8  add x8,sp,#0x178
  004be2bc  add x9,sp,#0x3d0
  004be2c0  add x12,x24,#0x20
  004be2c4  orr x25,x8,#0x2
  004be2c8  orr x8,x9,#0x1
  004be2cc  add x11,x11,#0x30
  004be2d0  stp x0,x10,[sp, #0xa0]
  004be2d4  stp x12,x8,[sp, #0x78]
  004be2d8  adrp x8,0x162000
  004be2dc  add x10,sp,#0x190
  004be2e0  ldr q0,[x8, #0x450]
  004be2e4  str x11,[sp, #0x68]
  004be2e8  mov w11,#0x3002
  004be2ec  orr x10,x10,#0x1
  004be2f0  mov x21,#-0x1000001
  004be2f4  stp xzr,xzr,[sp, #0xc0]
  004be2f8  str x10,[sp, #0x98]
  004be2fc  strh w11,[sp, #0xd0]
  004be300  strb wzr,[sp, #0xd2]
  004be304  stp xzr,xzr,[sp, #0xf0]
  004be308  str xzr,[sp, #0xe8]
  004be30c  str q0,[sp, #0x50]
  004be310  b 0x005be32c
  004be314  ldr x8,[sp, #0x1b8]
  004be318  add x8,x8,#0x10
  004be31c  str x8,[sp, #0x1b8]
  004be320  ldr x8,[sp, #0x1c8]
  004be324  add x8,x8,#0x1
  004be328  str x8,[sp, #0x1c8]
  004be32c  add x0,sp,#0x1a8
  004be330  add x1,sp,#0xa0
  004be334  bl 0x003725ac
  004be338  tbnz w0,#0x0,0x005bea68
  004be33c  ldr x8,[sp, #0x1a8]
  004be340  ldrb w8,[x8]
  004be344  cmp w8,#0x1
  004be348  b.eq 0x005be3a4
  004be34c  ldr x0,[sp, #0x70]
  004be350  cmp w8,#0x2
  004be354  b.ne 0x005be3ac
  004be358  ldp x9,x8,[sp, #0x1c8]
  004be35c  ldr x0,[sp, #0x68]
  004be360  cmp x9,x8
  004be364  b.eq 0x005be3ac
  004be368  add x8,sp,#0x3f0
  004be36c  mov x0,x9
  004be370  bl 0x0082756c
  004be374  ldrb w8,[sp, #0x1d8]
  004be378  tbz w8,#0x0,0x005be384
  004be37c  ldr x0,[sp, #0x1e8]
  004be380  bl 0x0086ac1c
  004be384  ldr q0,[sp, #0x3f0]
  004be388  ldr x8,[sp, #0x400]
  004be38c  ldr x9,[sp, #0x1c8]
  004be390  ldr x0,[sp, #0x68]
  004be394  str x9,[sp, #0x1d0]
  004be398  str q0,[x0]
  004be39c  str x8,[x0, #0x10]
  004be3a0  b 0x005be3ac
  004be3a4  add x0,sp,#0x1a8
  004be3a8  bl 0x0052198c
  004be3ac  mov x1,xzr
  004be3b0  mov w2,#0xa
  004be3b4  bl 0x00826b10
  004be3b8  mov w28,w0
  004be3bc  add x0,sp,#0x1a8
  004be3c0  bl 0x003633bc
  004be3c4  stp xzr,xzr,[sp, #0x190]
  004be3c8  str xzr,[sp, #0x1a0]
  004be3cc  add x1,sp,#0x190
  004be3d0  bl 0x003657f0
  004be3d4  cmp w28,#0x46
  004be3d8  b.hi 0x005bee98
  004be3dc  ldrb w8,[sp, #0x190]
  004be3e0  ldr x9,[sp, #0x198]
  004be3e4  lsr x10,x8,#0x1
  004be3e8  tst w8,#0x1
  004be3ec  csel x8,x10,x9,eq
  004be3f0  cbz x8,0x005bee98
  004be3f4  adrp x8,0x977000
  004be3f8  add x8,x8,#0x430
  004be3fc  ldarb w8,[x8]
  004be400  tbz w8,#0x0,0x005be774
  004be404  ldrb w8,[sp, #0x190]
  004be408  adrp x12,0x977000
  004be40c  ldp x10,x9,[sp, #0x198]
  004be410  ldr x19,[x12, #0x428]
  004be414  lsr x11,x8,#0x1
  004be418  tst w8,#0x1
  004be41c  ldr x8,[sp, #0x98]
  004be420  mov x0,x19
  004be424  csel x22,x8,x9,eq
  004be428  csel x23,x11,x10,eq
  004be42c  bl 0x008714a0
  004be430  cbz x23,0x005be470
  004be434  mov x26,x22
  004be438  mov x20,x0
  004be43c  cbz x0,0x005be464
  004be440  ldrb w1,[x26]
  004be444  mov x0,x19
  004be448  mov x2,x20
  004be44c  bl 0x008715a0
  004be450  cbz x0,0x005be464
  004be454  subs x23,x23,#0x1
  004be458  add x26,x26,#0x1
  004be45c  b.ne 0x005be440
  004be460  b 0x005be470
  004be464  sub x8,x26,x22
  004be468  cmn x8,#0x1
  004be46c  b.ne 0x005bee98
  004be470  adrp x8,0x977000
  004be474  add x8,x8,#0x460
  004be478  ldarb w8,[x8]
  004be47c  tbz w8,#0x0,0x005be7f0
  004be480  adrp x8,0x977000
  004be484  ldr x0,[x8, #0x458]
  004be488  add x8,sp,#0x3f0
  004be48c  add x1,sp,#0x190
  004be490  bl 0x0081c2fc
  004be494  adrp x8,0x977000
  004be498  add x8,x8,#0x478
  004be49c  ldarb w8,[x8]
  004be4a0  tbz w8,#0x0,0x005be828
  004be4a4  adrp x8,0x977000
  004be4a8  ldr x1,[x8, #0x470]
  004be4ac  add x0,sp,#0x3f0
  004be4b0  bl 0x00826470
  004be4b4  ldur x8,[x0, #0x2]
  004be4b8  ldrb w22,[x0]
  004be4bc  add x9,sp,#0x3d0
  004be4c0  ldrb w20,[x0, #0x1]
  004be4c4  str x8,[sp, #0x3d0]
  004be4c8  ldp x8,x19,[x0, #0x8]
  004be4cc  stur x8,[x9, #0x6]
  004be4d0  stp xzr,xzr,[x0, #0x8]
  004be4d4  str xzr,[x0]
  004be4d8  ldrb w8,[sp, #0x178]
  004be4dc  tbz w8,#0x0,0x005be4e8
  004be4e0  ldr x0,[sp, #0x188]
  004be4e4  bl 0x0086ac1c
  004be4e8  add x9,sp,#0x3d0
  004be4ec  ldr x8,[sp, #0x3d0]
  004be4f0  ldrb w10,[sp, #0x3f0]
  004be4f4  ldur x9,[x9, #0x6]
  004be4f8  strb w22,[sp, #0x178]
  004be4fc  strb w20,[sp, #0x179]
  004be500  str x8,[x25]
  004be504  stur x9,[x25, #0x6]
  004be508  str x19,[sp, #0x188]
  004be50c  tbz w10,#0x0,0x005be51c
  004be510  ldr x0,[sp, #0x400]
  004be514  bl 0x0086ac1c
  004be518  ldrb w22,[sp, #0x178]
  004be51c  ldrb w26,[sp, #0x160]
  004be520  ldr x8,[sp, #0x168]
  004be524  lsr w11,w22,#0x1
  004be528  ldr x10,[sp, #0x180]
  004be52c  lsr x9,x26,#0x1
  004be530  tst w26,#0x1
  004be534  csel x20,x9,x8,eq
  004be538  tst w22,#0x1
  004be53c  csel x19,x11,x10,eq
  004be540  add x27,x19,x20
  004be544  cmn x27,#0x10
  004be548  b.cs 0x005be860
  004be54c  cmp x27,#0x16
  004be550  b.hi 0x005be728
  004be554  and w8,w27,#0xff
  004be558  mov x0,xzr
  004be55c  str xzr,[sp, #0x3d0]
  004be560  lsl w8,w8,#0x1
  004be564  str xzr,[sp, #0x3d8]
  004be568  str xzr,[sp, #0x3e0]
  004be56c  strb w8,[sp, #0x3d0]
  004be570  tst w8,#0x1
  004be574  ldr x8,[sp, #0x80]
  004be578  mov w27,#0x5
  004be57c  csel x23,x8,x0,eq
  004be580  cbz x20,0x005be5a0
  004be584  ldr x8,[sp, #0x170]
  004be588  ldr x9,[sp, #0x20]
  004be58c  tst w26,#0x1
  004be590  mov x0,x23
  004be594  mov x2,x20
  004be598  csel x1,x9,x8,eq
  004be59c  bl 0x008714b0
  004be5a0  add x20,x23,x20
  004be5a4  cbz x19,0x005be5c4
  004be5a8  ldr x8,[sp, #0x188]
  004be5ac  ldr x9,[sp, #0x18]
  004be5b0  tst w22,#0x1
  004be5b4  mov x0,x20
  004be5b8  mov x2,x19
  004be5bc  csel x1,x9,x8,eq
  004be5c0  bl 0x008714b0
  004be5c4  strb wzr,[x20, x19]
  004be5c8  add x0,sp,#0x3f0
  004be5cc  add x1,sp,#0x3d0
  004be5d0  mov w2,#0x6
  004be5d4  bl 0x0031e49c
  004be5d8  ldrb w8,[sp, #0x3d0]
  004be5dc  tbz w8,#0x0,0x005be5e8
  004be5e0  ldr x0,[sp, #0x3e0]
  004be5e4  bl 0x0086ac1c
  004be5e8  ldr x8,[sp, #0x3f0]
  004be5ec  ldr x9,[sp, #0x78]
  004be5f0  ldur x8,[x8, #-0x18]
  004be5f4  ldrb w8,[x9, x8]
  004be5f8  tst w8,w27
  004be5fc  b.ne 0x005be880
  004be600  add x0,sp,#0x3f0
  004be604  bl 0x0082a54c
  004be608  add x8,x1,x21
  004be60c  mov x20,x1
  004be610  cmp x8,x21
  004be614  b.ls 0x005be8cc
  004be618  mov x0,x20
  004be61c  bl 0x0086ab34
  004be620  add x22,x0,x20
  004be624  mov w1,wzr
  004be628  mov x2,x20
  004be62c  mov x19,x0
  004be630  str x0,[sp, #0x3d0]
  004be634  str x22,[sp, #0x3e0]
  004be638  bl 0x008714d0
  004be63c  str x22,[sp, #0x3d8]
  004be640  add x0,sp,#0x3f0
  004be644  mov x1,xzr
  004be648  mov x2,xzr
  004be64c  bl 0x0082a648
  004be650  add x0,sp,#0x3f0
  004be654  mov x1,x19
  004be658  mov x2,x20
  004be65c  bl 0x0082a454
  004be660  ldr x8,[x0]
  004be664  ldur x8,[x8, #-0x18]
  004be668  add x8,x0,x8
  004be66c  ldrb w8,[x8, #0x20]
  004be670  tst w8,w27
  004be674  b.ne 0x005be918
  004be678  add x8,sp,#0x718
  004be67c  add x2,x8,w28, UXTW  #0x3
  004be680  add x0,sp,#0x100
  004be684  add x1,sp,#0x3d0
  004be688  bl 0x005c0810
  004be68c  mov x0,x19
  004be690  bl 0x0086ac1c
  004be694  ldp x9,x8,[sp, #0x30]
  004be698  add x0,x24,#0x10
  004be69c  str x8,[sp, #0x3f0]
  004be6a0  ldur x8,[x8, #-0x18]
  004be6a4  str x9,[x24, x8#0x0]
  004be6a8  bl 0x0082b42c
  004be6ac  adrp x8,0x87e000
  004be6b0  add x0,sp,#0x3f0
  004be6b4  ldr x8,[x8, #0x548]
  004be6b8  add x1,x8,#0x8
  004be6bc  bl 0x00829bcc
  004be6c0  add x0,x24,#0xb8
  004be6c4  bl 0x008298b0
  004be6c8  ldrb w8,[sp, #0x190]
  004be6cc  tbz w8,#0x0,0x005be6d8
  004be6d0  ldr x0,[sp, #0x1a0]
  004be6d4  bl 0x0086ac1c
  004be6d8  ldr x8,[sp, #0x1a8]
  004be6dc  ldrb w8,[x8]
  004be6e0  cmp w8,#0x2
  004be6e4  b.eq 0x005be314
  004be6e8  cmp w8,#0x1
  004be6ec  b.ne 0x005be764
  004be6f0  ldr x8,[sp, #0x1b0]
  004be6f4  ldr x10,[x8, #0x8]
  004be6f8  cbz x10,0x005be70c
  004be6fc  mov x9,x10
  004be700  ldr x10,[x10]
  004be704  cbnz x10,0x005be6fc
  004be708  b 0x005be720
  004be70c  ldr x9,[x8, #0x10]
  004be710  ldr x10,[x9]
  004be714  cmp x10,x8
  004be718  mov x8,x9
  004be71c  b.ne 0x005be70c
  004be720  str x9,[sp, #0x1b0]
  004be724  b 0x005be320
  004be728  orr x8,x27,#0xf
  004be72c  add x23,x8,#0x1
  004be730  mov x0,x23
  004be734  bl 0x0086ab34
  004be738  orr x8,x23,#0x1
  004be73c  str x0,[sp, #0x3e0]
  004be740  str x8,[sp, #0x3d0]
  004be744  and w8,w8,#0xff
  004be748  str x27,[sp, #0x3d8]
  004be74c  tst w8,#0x1
  004be750  ldr x8,[sp, #0x80]
  004be754  mov w27,#0x5
  004be758  csel x23,x8,x0,eq
  004be75c  cbnz x20,0x005be584
  004be760  b 0x005be5a0
  004be764  ldr x8,[sp, #0x1c0]
  004be768  add x8,x8,#0x1
  004be76c  str x8,[sp, #0x1c0]
  004be770  b 0x005be320
  004be774  adrp x0,0x977000
  004be778  add x0,x0,#0x430
  004be77c  bl 0x008508d4
  004be780  cbz w0,0x005be404
  004be784  bl 0x005d6d70
  004be788  adrp x8,0x979000
  004be78c  ldrb w8,[x8, #0x431]
  004be790  cbz w8,0x005be7d4
  004be794  adrp x9,0x979000
  004be798  add x9,x9,#0x3f0
  004be79c  ldr q4,[sp, #0x50]
  004be7a0  ldp q0,q1,[x9]
  004be7a4  ldrb w8,[x9, #0x40]
  004be7a8  ldp q2,q3,[x9, #0x20]
  004be7ac  mov w10,#0xd5
  004be7b0  eor w8,w8,w10
  004be7b4  strb wzr,[x9, #0x41]
  004be7b8  eor v0.16B,v0.16B,v4.16B
  004be7bc  eor v1.16B,v1.16B,v4.16B
  004be7c0  strb w8,[x9, #0x40]
  004be7c4  eor v2.16B,v2.16B,v4.16B
  004be7c8  stp q0,q1,[x9]
  004be7cc  eor v0.16B,v3.16B,v4.16B
  004be7d0  stp q2,q0,[x9, #0x20]
  004be7d4  adrp x0,0x977000
  004be7d8  add x0,x0,#0x428
  004be7dc  adrp x8,0x979000
  004be7e0  add x8,x8,#0x3f0
  004be7e4  str x8,[x0], #0x8
  004be7e8  bl 0x00850a04
  004be7ec  b 0x005be404
  004be7f0  adrp x0,0x977000
  004be7f4  add x0,x0,#0x460
  004be7f8  bl 0x008508d4
  004be7fc  cbz w0,0x005be480
  004be800  bl 0x005d72bc
  004be804  adrp x0,0x978000
  004be808  add x0,x0,#0x310
  004be80c  bl 0x005d7338
  004be810  adrp x8,0x977000
  004be814  add x8,x8,#0x458
  004be818  str x0,[x8], #0x8
  004be81c  mov x0,x8
  004be820  bl 0x00850a04
  004be824  b 0x005be480
  004be828  adrp x0,0x977000
  004be82c  add x0,x0,#0x478
  004be830  bl 0x008508d4
  004be834  cbz w0,0x005be4a4
  004be838  bl 0x005d737c
  004be83c  adrp x0,0x976000
  004be840  add x0,x0,#0xd54
  004be844  bl 0x005d7404
  004be848  adrp x8,0x977000
  004be84c  add x8,x8,#0x470
  004be850  str x0,[x8], #0x8
  004be854  mov x0,x8
  004be858  bl 0x00850a04
  004be85c  b 0x005be4a4
  004be860  ldr x8,[sp, #0x8]
  004be864  ldr x8,[x8, #0x28]
  004be868  ldur x9,[x29, #-0x28]
  004be86c  cmp x8,x9
  004be870  b.ne 0x005bfdd4
  004be874  add x0,sp,#0x3d0
  004be878  bl 0x002e4b14
  004be880  mov w0,#0x10
  004be884  bl 0x0086ac5c
  004be888  mov x19,x0
  004be88c  bl 0x005c1e34
  004be890  mov x1,x0
  004be894  mov x0,x19
  004be898  bl 0x008257ac
  004be89c  ldr x8,[sp, #0x8]
  004be8a0  ldr x8,[x8, #0x28]
  004be8a4  ldur x9,[x29, #-0x28]
  004be8a8  cmp x8,x9
  004be8ac  b.ne 0x005bfdd4
  004be8b0  adrp x1,0x87e000
  004be8b4  adrp x2,0x87e000
  004be8b8  mov x0,x19
  004be8bc  ldr x1,[x1, #0x650]
  004be8c0  ldr x2,[x2, #0x608]
  004be8c4  bl 0x0086ad7c
  004be8cc  mov w0,#0x10
  004be8d0  bl 0x0086ac5c
  004be8d4  mov x19,x0
  004be8d8  bl 0x005c1ed0
  004be8dc  mov x1,x0
  004be8e0  mov x0,x19
  004be8e4  bl 0x008257ac
  004be8e8  ldr x8,[sp, #0x8]
  004be8ec  ldr x8,[x8, #0x28]
  004be8f0  ldur x9,[x29, #-0x28]
  004be8f4  cmp x8,x9
  004be8f8  b.ne 0x005bfdd4
  004be8fc  adrp x1,0x87e000
  004be900  adrp x2,0x87e000
  004be904  mov x0,x19
  004be908  ldr x1,[x1, #0x650]
  004be90c  ldr x2,[x2, #0x608]
  004be910  bl 0x0086ad7c
  004be918  mov w0,#0x10
  004be91c  bl 0x0086ac5c
  004be920  mov x23,x0
  004be924  bl 0x005c1f6c
  004be928  mov x1,x0
  004be92c  mov x0,x23
  004be930  bl 0x008257ac
  004be934  ldr x8,[sp, #0x8]
  004be938  ldr x8,[x8, #0x28]
  004be93c  ldur x9,[x29, #-0x28]
  004be940  cmp x8,x9
  004be944  b.ne 0x005bfdd4
  004be948  adrp x1,0x87e000
  004be94c  adrp x2,0x87e000
  004be950  mov x0,x23
  004be954  ldr x1,[x1, #0x650]
  004be958  ldr x2,[x2, #0x608]
  004be95c  bl 0x0086ad7c
  004bea68  ldrb w8,[sp, #0xe8]
  004bea6c  tbnz w8,#0x0,0x005beaa4
  004bea70  ldrb w8,[sp, #0xd0]
  004bea74  adrp x20,0x976000
  004bea78  add x20,x20,#0xca9
  004bea7c  adrp x21,0x976000
  004bea80  tbnz w8,#0x0,0x005beac0
  004bea84  ldrb w8,[sp, #0x1f0]
  004bea88  tbnz w8,#0x0,0x005bead0
  004bea8c  ldrb w8,[sp, #0x1d8]
  004bea90  tbnz w8,#0x0,0x005beae0
  004bea94  adrp x8,0x979000
  004bea98  ldr x0,[x8, #0x2a8]
  004bea9c  cbnz x0,0x005beaf4
  004beaa0  b 0x005beafc
  004beaa4  ldr x0,[sp, #0xf8]
  004beaa8  bl 0x0086ac1c
  004beaac  ldrb w8,[sp, #0xd0]
  004beab0  adrp x20,0x976000
  004beab4  add x20,x20,#0xca9
  004beab8  adrp x21,0x976000
  004beabc  tbz w8,#0x0,0x005bea84
  004beac0  ldr x0,[sp, #0xe0]
  004beac4  bl 0x0086ac1c
  004beac8  ldrb w8,[sp, #0x1f0]
  004beacc  tbz w8,#0x0,0x005bea8c
  004bead0  ldr x0,[sp, #0x200]
  004bead4  bl 0x0086ac1c
  004bead8  ldrb w8,[sp, #0x1d8]
  004beadc  tbz w8,#0x0,0x005bea94
  004beae0  ldr x0,[sp, #0x1e8]
  004beae4  bl 0x0086ac1c
  004beae8  adrp x8,0x979000
  004beaec  ldr x0,[x8, #0x2a8]
  004beaf0  cbz x0,0x005beafc
  004beaf4  ldr x8,[x21, #0xda8]
  004beaf8  blr x8
  004beafc  adrp x8,0x979000
  004beb00  ldr x0,[x8, #0x2b0]
  004beb04  cbz x0,0x005beb10
  004beb08  ldr x8,[x21, #0xda8]
  004beb0c  blr x8
  004beb10  adrp x8,0x979000
  004beb14  ldr x0,[x8, #0x2b8]
  004beb18  cbz x0,0x005beb24
  004beb1c  ldr x8,[x21, #0xda8]
  004beb20  blr x8
  004beb24  adrp x8,0x979000
  004beb28  ldr x0,[x8, #0x2c0]
  004beb2c  cbz x0,0x005beb38
  004beb30  ldr x8,[x21, #0xda8]
  004beb34  blr x8
  004beb38  adrp x8,0x979000
  004beb3c  ldr x0,[x8, #0x2c8]
  004beb40  cbz x0,0x005beb4c
  004beb44  ldr x8,[x21, #0xda8]
  004beb48  blr x8
  004beb4c  adrp x8,0x979000
  004beb50  ldr x0,[x8, #0x2d0]
  004beb54  cbz x0,0x005beb60
  004beb58  ldr x8,[x21, #0xda8]
  004beb5c  blr x8
  004beb60  adrp x8,0x979000
  004beb64  ldr x0,[x8, #0x2d8]
  004beb68  cbz x0,0x005beb74
  004beb6c  ldr x8,[x21, #0xda8]
  004beb70  blr x8
  004beb74  mov x19,xzr
  004beb78  b 0x005beb88
  004beb7c  add x19,x19,#0x8
  004beb80  cmp x19,#0x238
  004beb84  b.eq 0x005beba8
  004beb88  adrp x8,0x978000
  004beb8c  add x8,x8,#0xca0
  004beb90  add x8,x8,x19
  004beb94  ldr x0,[x8, #0xd98]
  004beb98  cbz x0,0x005beb7c
  004beb9c  ldr x8,[x21, #0xda8]
  004beba0  blr x8
  004beba4  b 0x005beb7c
  004beba8  adrp x19,0x979000
  004bebac  add x19,x19,#0x2a8
  004bebb0  add x1,sp,#0x718
  004bebb4  add x0,x19,#0x790
  004bebb8  mov w2,#0x238
  004bebbc  bl 0x008714f0
  004bebc0  ldp q0,q1,[x29, #-0x60]
  004bebc4  adrp x9,0x87e000
  004bebc8  ldur q2,[x29, #-0x40]
  004bebcc  ldur x8,[x29, #-0x30]
  004bebd0  stp q0,q1,[x19]
  004bebd4  ldr x9,[x9, #0x580]
  004bebd8  str q2,[x19, #0x20]
  004bebdc  str x8,[x19, #0x30]
  004bebe0  adrp x8,0x977000
  004bebe4  add x8,x8,#0x4f0
  004bebe8  ldr x19,[x9]
  004bebec  ldarb w8,[x8]
  004bebf0  tbz w8,#0x0,0x005bf558
  004bebf4  adrp x8,0x977000
  004bebf8  ldr x0,[x8, #0x4e8]
  004bebfc  bl 0x007a715c
  004bec00  ldr x9,[x0, x19#0x0]
  004bec04  adrp x8,0x978000
  004bec08  add x10,x20,#0x107
  004bec0c  ldrb w11,[x8, #0xcb8]
  004bec10  str x9,[x10]
  004bec14  mov w9,#0x1
  004bec18  strb w9,[x20]
  004bec1c  tbnz w11,#0x0,0x005bec28
  004bec20  strh wzr,[x8, #0xcb8]
  004bec24  b 0x005bec3c
  004bec28  adrp x8,0x978000
  004bec2c  add x8,x8,#0xcc0
  004bec30  ldr x9,[x8, #0x8]
  004bec34  strb wzr,[x9]
  004bec38  str xzr,[x8]
  004bec3c  adrp x8,0x977000
  004bec40  add x8,x8,#0x508
  004bec44  ldarb w8,[x8]
  004bec48  tbz w8,#0x0,0x005bf598
  004bec4c  ldrb w8,[sp, #0x160]
  004bec50  adrp x9,0x977000
  004bec54  ldr x10,[sp, #0x170]
  004bec58  ldr x0,[x9, #0x500]
  004bec5c  tst w8,#0x1
  004bec60  ldr x8,[sp, #0x20]
  004bec64  csel x1,x8,x10,eq
  004bec68  bl 0x007b14c0
  004bec6c  ldrb w8,[sp, #0x108]
  004bec70  tbz w8,#0x0,0x005bec7c
  004bec74  ldr x0,[sp, #0x118]
  004bec78  bl 0x0086ac1c
  004bec7c  ldrb w8,[sp, #0x120]
  004bec80  tbz w8,#0x0,0x005bec8c
  004bec84  ldr x0,[sp, #0x130]
  004bec88  bl 0x0086ac1c
  004bec8c  ldp x9,x8,[sp, #0x88]
  004bec90  add x19,sp,#0x2c0
  004bec94  str x8,[sp, #0x2c0]
  004bec98  ldur x8,[x8, #-0x18]
  004bec9c  str x9,[x19, x8#0x0]
  004beca0  adrp x9,0x87e000
  004beca4  ldrb w8,[sp, #0x310]
  004beca8  ldr x9,[x9, #0x568]
  004becac  add x9,x9,#0x10
  004becb0  str x9,[sp, #0x2d0]
  004becb4  tbz w8,#0x0,0x005becc0
  004becb8  ldr x0,[sp, #0x320]
  004becbc  bl 0x0086ac1c
  004becc0  add x0,x19,#0x10
  004becc4  bl 0x008298e4
  004becc8  adrp x8,0x87e000
  004beccc  add x0,sp,#0x2c0
  004becd0  ldr x8,[x8, #0x690]
  004becd4  add x1,x8,#0x8
  004becd8  bl 0x00829bcc
  004becdc  add x0,x19,#0x78
  004bece0  bl 0x008298b0
  004bece4  ldr x19,[sp, #0x138]
  004bece8  cbz x19,0x005bed30
  004becec  ldr x8,[sp, #0x140]
  004becf0  mov x0,x19
  004becf4  cmp x8,x19
  004becf8  b.eq 0x005bed28
  004becfc  mov x20,x8
  004bed00  b 0x005bed10
  004bed04  cmp x20,x19
  004bed08  mov x8,x20
  004bed0c  b.eq 0x005bed24
  004bed10  ldr x0,[x20, #-0x18]!
  004bed14  cbz x0,0x005bed04
  004bed18  stur x0,[x8, #-0x10]
  004bed1c  bl 0x0086ac1c
  004bed20  b 0x005bed04
  004bed24  ldr x0,[sp, #0x138]
  004bed28  str x19,[sp, #0x140]
  004bed2c  bl 0x0086ac1c
  004bed30  ldrb w1,[sp, #0x150]
  004bed34  add x8,sp,#0x150
  004bed38  add x0,x8,#0x8
  004bed3c  bl 0x00366678
  004bed40  ldp x9,x8,[sp, #0x30]
  004bed44  add x19,sp,#0x5c0
  004bed48  add x0,x19,#0x10
  004bed4c  str x8,[sp, #0x5c0]
  004bed50  ldur x8,[x8, #-0x18]
  004bed54  str x9,[x19, x8#0x0]
  004bed58  bl 0x0082b42c
  004bed5c  adrp x8,0x87e000
  004bed60  add x0,sp,#0x5c0
  004bed64  ldr x8,[x8, #0x548]
  004bed68  add x1,x8,#0x8
  004bed6c  bl 0x00829bcc
  004bed70  add x0,x19,#0xb8
  004bed74  bl 0x008298b0
  004bed78  ldrb w8,[sp, #0x160]
  004bed7c  tbz w8,#0x0,0x005bed88
  004bed80  ldr x0,[sp, #0x170]
  004bed84  bl 0x0086ac1c
  004bed88  mov w0,#0x1
  004bed8c  ldrb w8,[sp, #0x178]
  004bed90  tbz w8,#0x0,0x005beda8
  004bed94  ldr x8,[sp, #0x188]
  004bed98  mov w19,w0
  004bed9c  mov x0,x8
  004beda0  bl 0x0086ac1c
  004beda4  mov w0,w19
  004beda8  ldr x8,[sp, #0x8]
  004bedac  ldr x8,[x8, #0x28]
  004bedb0  ldur x9,[x29, #-0x28]
  004bedb4  cmp x8,x9
  004bedb8  b.ne 0x005bfdd4
  004bedbc  add sp,sp,#0x9a0
  004bedc0  ldp x20,x19,[sp, #0x60]
  004bedc4  ldp x22,x21,[sp, #0x50]
  004bedc8  ldp x24,x23,[sp, #0x40]
  004bedcc  ldp x26,x25,[sp, #0x30]
  004bedd0  ldp x28,x27,[sp, #0x20]
  004bedd4  ldp x29,x30,[sp, #0x10]
  004bedd8  ldr d8,[sp], #0x70
  004beddc  autiasp
  004bede0  ret
  004bede4  mov w0,#0x10
  004bede8  bl 0x0086ac5c
  004bedec  mov x19,x0
  004bedf0  bl 0x005c06d8
  004bedf4  mov x1,x0
  004bedf8  mov x0,x19
  004bedfc  bl 0x008257ac
  004bee00  ldr x8,[sp, #0x8]
  004bee04  ldr x8,[x8, #0x28]
  004bee08  ldur x9,[x29, #-0x28]
  004bee0c  cmp x8,x9
  004bee10  b.ne 0x005bfdd4
  004bee14  adrp x1,0x87e000
  004bee18  adrp x2,0x87e000
  004bee1c  mov x0,x19
  004bee20  ldr x1,[x1, #0x650]
  004bee24  ldr x2,[x2, #0x608]
  004bee28  bl 0x0086ad7c
  004bee30  mov w0,#0x10
  004bee34  bl 0x0086ac5c
  004bee38  mov x19,x0
  004bee3c  bl 0x005c063c
  004bee40  mov x1,x0
  004bee44  mov x0,x19
  004bee48  bl 0x008257ac
  004bee4c  ldr x8,[sp, #0x8]
  004bee50  ldr x8,[x8, #0x28]
  004bee54  ldur x9,[x29, #-0x28]
  004bee58  cmp x8,x9
  004bee5c  b.ne 0x005bfdd4
  004bee60  adrp x1,0x87e000
  004bee64  adrp x2,0x87e000
  004bee68  mov x0,x19
  004bee6c  ldr x1,[x1, #0x650]
  004bee70  ldr x2,[x2, #0x608]
  004bee74  bl 0x0086ad7c
  004bee7c  ldr x8,[sp, #0x8]
  004bee80  ldr x8,[x8, #0x28]
  004bee84  ldur x9,[x29, #-0x28]
  004bee88  cmp x8,x9
  004bee8c  b.ne 0x005bfdd4
  004bee90  add x0,sp,#0xa0
  004bee94  bl 0x002e4a70
  004bee98  mov w0,#0x10
  004bee9c  bl 0x0086ac5c
  004beea0  mov x19,x0
  004beea4  bl 0x005c1d98
  004beea8  mov x1,x0
  004beeac  mov x0,x19
  004beeb0  bl 0x008257ac
  004beeb4  ldr x8,[sp, #0x8]
  004beeb8  ldr x8,[x8, #0x28]
  004beebc  ldur x9,[x29, #-0x28]
  004beec0  cmp x8,x9
  004beec4  b.ne 0x005bfdd4
  004beec8  adrp x1,0x87e000
  004beecc  adrp x2,0x87e000
  004beed0  mov x0,x19
  004beed4  ldr x1,[x1, #0x650]
  004beed8  ldr x2,[x2, #0x608]
  004beedc  bl 0x0086ad7c
  004beee4  mov w0,#0x10
  004beee8  bl 0x0086ac5c
  004beeec  mov x19,x0
  004beef0  bl 0x005c016c
  004beef4  mov x1,x0
  004beef8  mov x0,x19
  004beefc  bl 0x008257ac
  004bef00  ldr x8,[sp, #0x8]
  004bef04  ldr x8,[x8, #0x28]
  004bef08  ldur x9,[x29, #-0x28]
  004bef0c  cmp x8,x9
  004bef10  b.ne 0x005bfdd4
  004bef14  adrp x1,0x87e000
  004bef18  adrp x2,0x87e000
  004bef1c  mov x0,x19
  004bef20  ldr x1,[x1, #0x650]
  004bef24  ldr x2,[x2, #0x608]
  004bef28  bl 0x0086ad7c
  004bef30  mov w0,#0x10
  004bef34  bl 0x0086ac5c
  004bef38  mov x19,x0
  004bef3c  bl 0x005c0034
  004bef40  mov x1,x0
  004bef44  mov x0,x19
  004bef48  bl 0x008257ac
  004bef4c  ldr x8,[sp, #0x8]
  004bef50  ldr x8,[x8, #0x28]
  004bef54  ldur x9,[x29, #-0x28]
  004bef58  cmp x8,x9
  004bef5c  b.ne 0x005bfdd4
  004bef60  adrp x1,0x87e000
  004bef64  adrp x2,0x87e000
  004bef68  mov x0,x19
  004bef6c  ldr x1,[x1, #0x650]
  004bef70  ldr x2,[x2, #0x608]
  004bef74  bl 0x0086ad7c
  004bef7c  ldr x8,[sp, #0x8]
  004bef80  ldr x8,[x8, #0x28]
  004bef84  ldur x9,[x29, #-0x28]
  004bef88  cmp x8,x9
  004bef8c  b.ne 0x005bfdd4
  004bef90  add x0,sp,#0x2c0
  004bef94  bl 0x002e4b14
  004bef98  mov w0,#0x10
  004bef9c  bl 0x0086ac5c
  004befa0  mov x19,x0
  004befa4  bl 0x005c00d0
  004befa8  mov x1,x0
  004befac  mov x0,x19
  004befb0  bl 0x008257ac
  004befb4  ldr x8,[sp, #0x8]
  004befb8  ldr x8,[x8, #0x28]
  004befbc  ldur x9,[x29, #-0x28]
  004befc0  cmp x8,x9
  004befc4  b.ne 0x005bfdd4
  004befc8  adrp x1,0x87e000
  004befcc  adrp x2,0x87e000
  004befd0  mov x0,x19
  004befd4  ldr x1,[x1, #0x650]
  004befd8  ldr x2,[x2, #0x608]
  004befdc  bl 0x0086ad7c
  004befe4  ldr x8,[sp, #0x8]
  004befe8  ldr x8,[x8, #0x28]
  004befec  ldur x9,[x29, #-0x28]
  004beff0  cmp x8,x9
  004beff4  b.ne 0x005bfdd4
  004beff8  add x0,sp,#0x1a8
  004beffc  bl 0x002e4b14
  004bf000  mov w0,#0x10
  004bf004  bl 0x0086ac5c
  004bf008  mov x19,x0
  004bf00c  bl 0x005c0774
  004bf010  mov x1,x0
  004bf014  mov x0,x19
  004bf018  bl 0x008257ac
  004bf01c  ldr x8,[sp, #0x8]
  004bf020  ldr x8,[x8, #0x28]
  004bf024  ldur x9,[x29, #-0x28]
  004bf028  cmp x8,x9
  004bf02c  b.ne 0x005bfdd4
  004bf030  adrp x1,0x87e000
  004bf034  adrp x2,0x87e000
  004bf038  mov x0,x19
  004bf03c  ldr x1,[x1, #0x650]
  004bf040  ldr x2,[x2, #0x608]
  004bf044  bl 0x0086ad7c
  004bf04c  ldr x8,[sp, #0x8]
  004bf050  ldr x8,[x8, #0x28]
  004bf054  ldur x9,[x29, #-0x28]
  004bf058  cmp x8,x9
  004bf05c  b.ne 0x005bfdd4
  004bf060  add x0,sp,#0x3f0
  004bf064  bl 0x002e4b14
  004bf068  mov w0,#0x10
  004bf06c  bl 0x0086ac5c
  004bf070  mov x19,x0
  004bf074  bl 0x005c0208
  004bf078  mov x1,x0
  004bf07c  mov x0,x19
  004bf080  bl 0x008257ac
  004bf084  ldr x8,[sp, #0x8]
  004bf088  ldr x8,[x8, #0x28]
  004bf08c  ldur x9,[x29, #-0x28]
  004bf090  cmp x8,x9
  004bf094  b.ne 0x005bfdd4
  004bf098  adrp x1,0x87e000
  004bf09c  adrp x2,0x87e000
  004bf0a0  mov x0,x19
  004bf0a4  ldr x1,[x1, #0x650]
  004bf0a8  ldr x2,[x2, #0x608]
  004bf0ac  bl 0x0086ad7c
  004bf0b4  mov w0,#0x10
  004bf0b8  bl 0x0086ac5c
  004bf0bc  mov x19,x0
  004bf0c0  bl 0x005bff98
  004bf0c4  mov x1,x0
  004bf0c8  mov x0,x19
  004bf0cc  bl 0x008257ac
  004bf0d0  ldr x8,[sp, #0x8]
  004bf0d4  ldr x8,[x8, #0x28]
  004bf0d8  ldur x9,[x29, #-0x28]
  004bf0dc  cmp x8,x9
  004bf0e0  b.ne 0x005bfdd4
  004bf0e4  adrp x1,0x87e000
  004bf0e8  adrp x2,0x87e000
  004bf0ec  mov x0,x19
  004bf0f0  ldr x1,[x1, #0x650]
  004bf0f4  ldr x2,[x2, #0x608]
  004bf0f8  bl 0x0086ad7c
  004bf100  adrp x0,0x977000
  004bf104  add x0,x0,#0x38
  004bf108  bl 0x008508d4
  004bf10c  cbz w0,0x005bc858
  004bf110  bl 0x005ccf98
  004bf114  adrp x0,0x978000
  004bf118  add x0,x0,#0x9a0
  004bf11c  bl 0x005cd020
  004bf120  adrp x8,0x977000
  004bf124  add x8,x8,#0x30
  004bf128  str x0,[x8], #0x8
  004bf12c  mov x0,x8
  004bf130  bl 0x00850a04
  004bf134  b 0x005bc858
  004bf138  ldr x8,[sp, #0x8]
  004bf13c  ldr x8,[x8, #0x28]
  004bf140  ldur x9,[x29, #-0x28]
  004bf144  cmp x8,x9
  004bf148  b.ne 0x005bfdd4
  004bf14c  add x0,sp,#0x178
  004bf150  bl 0x002e4b14
  004bf154  adrp x0,0x977000
  004bf158  add x0,x0,#0x50
  004bf15c  bl 0x008508d4
  004bf160  cbz w0,0x005bc8d4
  004bf164  bl 0x005cd074
  004bf168  adrp x8,0x979000
  004bf16c  ldrb w9,[x8, #0x3e1]
  004bf170  adrp x8,0x979000
  004bf174  add x8,x8,#0x3a0
  004bf178  cbz w9,0x005bf1b8
  004bf17c  adrp x9,0x161000
  004bf180  ldp q1,q2,[x8]
  004bf184  ldp q3,q4,[x8, #0x20]
  004bf188  mov w10,#0xe5
  004bf18c  ldr q0,[x9, #0x950]
  004bf190  ldrb w9,[x8, #0x40]
  004bf194  strb wzr,[x8, #0x41]
  004bf198  eor v1.16B,v1.16B,v0.16B
  004bf19c  eor v2.16B,v2.16B,v0.16B
  004bf1a0  eor v3.16B,v3.16B,v0.16B
  004bf1a4  eor v0.16B,v4.16B,v0.16B
  004bf1a8  eor w9,w9,w10
  004bf1ac  strb w9,[x8, #0x40]
  004bf1b0  stp q1,q2,[x8]
  004bf1b4  stp q3,q0,[x8, #0x20]
  004bf1b8  adrp x0,0x977000
  004bf1bc  add x0,x0,#0x48
  004bf1c0  str x8,[x0], #0x8
  004bf1c4  bl 0x00850a04
  004bf1c8  b 0x005bc8d4
  004bf1cc  ldr x8,[sp, #0x8]
  004bf1d0  ldr x8,[x8, #0x28]
  004bf1d4  ldur x9,[x29, #-0x28]
  004bf1d8  cmp x8,x9
  004bf1dc  b.ne 0x005bfdd4
  004bf1e0  add x0,sp,#0x160
  004bf1e4  bl 0x002e4b14
  004bf1e8  adrp x0,0x977000
  004bf1ec  add x0,x0,#0x68
  004bf1f0  bl 0x008508d4
  004bf1f4  cbz w0,0x005bc954
  004bf1f8  bl 0x005cd394
  004bf1fc  adrp x19,0x978000
  004bf200  add x19,x19,#0xea9
  004bf204  mov x0,x19
  004bf208  bl 0x005cd584
  004bf20c  adrp x0,0x977000
  004bf210  add x0,x0,#0x60
  004bf214  str x19,[x0], #0x8
  004bf218  bl 0x00850a04
  004bf21c  b 0x005bc954
  004bf220  ldr x8,[sp, #0x8]
  004bf224  ldr x8,[x8, #0x28]
  004bf228  ldur x9,[x29, #-0x28]
  004bf22c  cmp x8,x9
  004bf230  b.ne 0x005bfdd4
  004bf234  add x0,sp,#0x3f0
  004bf238  bl 0x002e4b14
  004bf23c  adrp x0,0x977000
  004bf240  add x0,x0,#0x98
  004bf244  bl 0x008508d4
  004bf248  cbz w0,0x005bcb38
  004bf24c  bl 0x005cd85c
  004bf250  adrp x0,0x978000
  004bf254  add x0,x0,#0x400
  004bf258  bl 0x005cd8e0
  004bf25c  mov x8,x19
  004bf260  str x0,[x8], #0x8
  004bf264  mov x0,x8
  004bf268  bl 0x00850a04
  004bf26c  b 0x005bcb38
  004bf270  adrp x0,0x977000
  004bf274  add x0,x0,#0xb0
  004bf278  bl 0x008508d4
  004bf27c  cbz w0,0x005bcb50
  004bf280  bl 0x005cd934
  004bf284  adrp x0,0x978000
  004bf288  add x0,x0,#0x410
  004bf28c  bl 0x005cd9b8
  004bf290  mov x8,x19
  004bf294  str x0,[x8], #0x8
  004bf298  mov x0,x8
  004bf29c  bl 0x00850a04
  004bf2a0  b 0x005bcb50
  004bf2a4  adrp x0,0x977000
  004bf2a8  add x0,x0,#0xc8
  004bf2ac  bl 0x008508d4
  004bf2b0  cbz w0,0x005bcb68
  004bf2b4  bl 0x005cda10
  004bf2b8  adrp x0,0x978000
  004bf2bc  add x0,x0,#0xa00
  004bf2c0  bl 0x005cdaa0
  004bf2c4  mov x8,x19
  004bf2c8  str x0,[x8], #0x8
  004bf2cc  mov x0,x8
  004bf2d0  bl 0x00850a04
  004bf2d4  b 0x005bcb68
  004bf2d8  adrp x0,0x977000
  004bf2dc  add x0,x0,#0xe0
  004bf2e0  bl 0x008508d4
  004bf2e4  cbz w0,0x005bcb80
  004bf2e8  bl 0x005cdb0c
  004bf2ec  adrp x0,0x978000
  004bf2f0  add x0,x0,#0xae3
  004bf2f4  bl 0x005cdbf0
  004bf2f8  mov x8,x19
  004bf2fc  str x0,[x8], #0x8
  004bf300  mov x0,x8
  004bf304  bl 0x00850a04
  004bf308  b 0x005bcb80
  004bf30c  adrp x0,0x977000
  004bf310  add x0,x0,#0xf8
  004bf314  bl 0x008508d4
  004bf318  cbz w0,0x005bcb98
  004bf31c  bl 0x005cdcd0
  004bf320  adrp x0,0x978000
  004bf324  add x0,x0,#0xa70
  004bf328  bl 0x005cdd44
  004bf32c  mov x8,x19
  004bf330  str x0,[x8], #0x8
  004bf334  mov x0,x8
  004bf338  bl 0x00850a04
  004bf33c  b 0x005bcb98
  004bf340  adrp x0,0x977000
  004bf344  add x0,x0,#0x110
  004bf348  bl 0x008508d4
  004bf34c  cbz w0,0x005bcbb0
  004bf350  bl 0x005cddc4
  004bf354  adrp x0,0x978000
  004bf358  add x0,x0,#0xa80
  004bf35c  bl 0x005cde38
  004bf360  mov x8,x19
  004bf364  str x0,[x8], #0x8
  004bf368  mov x0,x8
  004bf36c  bl 0x00850a04
  004bf370  b 0x005bcbb0
  004bf374  adrp x0,0x977000
  004bf378  add x0,x0,#0x128
  004bf37c  bl 0x008508d4
  004bf380  cbz w0,0x005bcbc8
  004bf384  bl 0x005cdeb4
  004bf388  adrp x0,0x978000
  004bf38c  add x0,x0,#0xa10
  004bf390  bl 0x005cdf44
  004bf394  mov x8,x19
  004bf398  str x0,[x8], #0x8
  004bf39c  mov x0,x8
  004bf3a0  bl 0x00850a04
  004bf3a4  b 0x005bcbc8
  004bf3a8  adrp x0,0x977000
  004bf3ac  add x0,x0,#0x140
  004bf3b0  bl 0x008508d4
  004bf3b4  cbz w0,0x005bcbe0
  004bf3b8  bl 0x005cdfb8
  004bf3bc  adrp x0,0x978000
  004bf3c0  add x0,x0,#0x420
  004bf3c4  bl 0x005ce03c
  004bf3c8  mov x8,x19
  004bf3cc  str x0,[x8], #0x8
  004bf3d0  mov x0,x8
  004bf3d4  bl 0x00850a04
  004bf3d8  b 0x005bcbe0
  004bf3dc  adrp x0,0x977000
  004bf3e0  add x0,x0,#0x158
  004bf3e4  bl 0x008508d4
  004bf3e8  cbz w0,0x005bcbf8
  004bf3ec  bl 0x005ce094
  004bf3f0  adrp x19,0x978000
  004bf3f4  add x19,x19,#0xd62
  004bf3f8  mov x0,x19
  004bf3fc  bl 0x005ce264
  004bf400  mov x0,x20
  004bf404  str x19,[x0], #0x8
  004bf408  bl 0x00850a04
  004bf40c  b 0x005bcbf8
  004bf410  adrp x0,0x977000
  004bf414  add x0,x0,#0x170
  004bf418  bl 0x008508d4
  004bf41c  cbz w0,0x005bcc08
  004bf420  bl 0x005ce2ac
  004bf424  adrp x19,0x978000
  004bf428  add x19,x19,#0xf48
  004bf42c  mov x0,x19
  004bf430  bl 0x005ce4a8
  004bf434  adrp x0,0x977000
  004bf438  add x0,x0,#0x168
  004bf43c  str x19,[x0], #0x8
  004bf440  bl 0x00850a04
  004bf444  b 0x005bcc08
  004bf448  adrp x0,0x977000
  004bf44c  add x0,x0,#0x1d0
  004bf450  bl 0x008508d4
  004bf454  cbz w0,0x005bcea0
  004bf458  bl 0x005cea10
  004bf45c  adrp x0,0x978000
  004bf460  add x0,x0,#0x430
  004bf464  bl 0x005cea94
  004bf468  adrp x8,0x977000
  004bf46c  add x8,x8,#0x1c8
  004bf470  str x0,[x8], #0x8
  004bf474  mov x0,x8
  004bf478  bl 0x00850a04
  004bf47c  b 0x005bcea0
  004bf480  ldr x8,[sp, #0x8]
  004bf484  ldr x8,[x8, #0x28]
  004bf488  ldur x9,[x29, #-0x28]
  004bf48c  cmp x8,x9
  004bf490  b.ne 0x005bfdd4
  004bf494  add x0,sp,#0x3f0
  004bf498  bl 0x002e4b14
  004bf49c  mov w0,#0x10
  004bf4a0  bl 0x0086ac5c
  004bf4a4  mov x19,x0
  004bf4a8  bl 0x005c0340
  004bf4ac  mov x1,x0
  004bf4b0  mov x0,x19
  004bf4b4  bl 0x008257ac
  004bf4b8  ldr x8,[sp, #0x8]
  004bf4bc  ldr x8,[x8, #0x28]
  004bf4c0  ldur x9,[x29, #-0x28]
  004bf4c4  cmp x8,x9
  004bf4c8  b.ne 0x005bfdd4
  004bf4cc  adrp x1,0x87e000
  004bf4d0  adrp x2,0x87e000
  004bf4d4  mov x0,x19
  004bf4d8  ldr x1,[x1, #0x650]
  004bf4dc  ldr x2,[x2, #0x608]
  004bf4e0  bl 0x0086ad7c
  004bf4e8  adrp x0,0x977000
  004bf4ec  add x0,x0,#0x400
  004bf4f0  bl 0x008508d4
  004bf4f4  cbz w0,0x005be1ac
  004bf4f8  bl 0x005d6ac0
  004bf4fc  adrp x19,0x978000
  004bf500  add x19,x19,#0xc2b
  004bf504  mov x0,x19
  004bf508  bl 0x005d6c6c
  004bf50c  adrp x0,0x977000
  004bf510  add x0,x0,#0x3f8
  004bf514  str x19,[x0], #0x8
  004bf518  bl 0x00850a04
  004bf51c  b 0x005be1ac
  004bf520  adrp x0,0x977000
  004bf524  add x0,x0,#0x418
  004bf528  bl 0x008508d4
  004bf52c  cbz w0,0x005be1cc
  004bf530  bl 0x005d6cc0
  004bf534  adrp x0,0x978000
  004bf538  add x0,x0,#0x2c0
  004bf53c  bl 0x005d6d3c
  004bf540  adrp x8,0x977000
  004bf544  add x8,x8,#0x410
  004bf548  str x0,[x8], #0x8
  004bf54c  mov x0,x8
  004bf550  bl 0x00850a04
  004bf554  b 0x005be1cc
  004bf558  adrp x0,0x977000
  004bf55c  add x0,x0,#0x4f0
  004bf560  bl 0x008508d4
  004bf564  cbz w0,0x005bebf4
  004bf568  bl 0x005d7bec
  004bf56c  adrp x0,0x978000
  004bf570  add x0,x0,#0x450
  004bf574  bl 0x005d7c70
  004bf578  adrp x8,0x977000
  004bf57c  add x8,x8,#0x4e8
  004bf580  str x0,[x8], #0x8
  004bf584  mov x0,x8
  004bf588  bl 0x00850a04
  004bf58c  adrp x20,0x976000
  004bf590  add x20,x20,#0xca9
  004bf594  b 0x005bebf4
  004bf598  adrp x0,0x977000
  004bf59c  add x0,x0,#0x508
  004bf5a0  bl 0x008508d4
  004bf5a4  cbz w0,0x005bec4c
  004bf5a8  bl 0x005d7cc4
  004bf5ac  adrp x8,0x979000
  004bf5b0  ldrb w9,[x8, #0x18d]
  004bf5b4  adrp x8,0x979000
  004bf5b8  add x8,x8,#0x160
  004bf5bc  cbz w9,0x005bf63c
  004bf5c0  adrp x9,0x168000
  004bf5c4  ldp d1,d2,[x8]
  004bf5c8  ldr d0,[x9, #0x918]
  004bf5cc  ldrb w9,[x8, #0x28]
  004bf5d0  ldrb w10,[x8, #0x29]
  004bf5d4  ldp d3,d4,[x8, #0x10]
  004bf5d8  ldrb w11,[x8, #0x2a]
  004bf5dc  eor v1.8B,v1.8B,v0.8B
  004bf5e0  eor v2.8B,v2.8B,v0.8B
  004bf5e4  eor w9,w9,#0xfffffff1
  004bf5e8  strb w9,[x8, #0x28]
  004bf5ec  mov w9,#0xb
  004bf5f0  ldrb w12,[x8, #0x2b]
  004bf5f4  eor w10,w10,#0xbbbbbbbb
  004bf5f8  eor w9,w11,w9
  004bf5fc  eor v3.8B,v3.8B,v0.8B
  004bf600  stp d1,d2,[x8]
  004bf604  ldr d1,[x8, #0x20]
  004bf608  eor v4.8B,v4.8B,v0.8B
  004bf60c  strb w10,[x8, #0x29]
  004bf610  ldrb w10,[x8, #0x2c]
  004bf614  eor v0.8B,v1.8B,v0.8B
  004bf618  strb w9,[x8, #0x2a]
  004bf61c  eor w9,w12,#0xffffff9f
  004bf620  strb w9,[x8, #0x2b]
  004bf624  mov w9,#0xc9
  004bf628  eor w9,w10,w9
  004bf62c  stp d3,d4,[x8, #0x10]
  004bf630  str d0,[x8, #0x20]
  004bf634  strb w9,[x8, #0x2c]
  004bf638  strb wzr,[x8, #0x2d]
  004bf63c  adrp x0,0x977000
  004bf640  add x0,x0,#0x500
  004bf644  str x8,[x0], #0x8
  004bf648  bl 0x00850a04
  004bf64c  b 0x005bec4c
  004bf650  mov w0,#0x10
  004bf654  bl 0x0086ac5c
  004bf658  mov x19,x0
  004bf65c  bl 0x005c02a4
  004bf660  mov x1,x0
  004bf664  mov x0,x19
  004bf668  bl 0x008257ac
  004bf66c  ldr x8,[sp, #0x8]
  004bf670  ldr x8,[x8, #0x28]
  004bf674  ldur x9,[x29, #-0x28]
  004bf678  cmp x8,x9
  004bf67c  b.ne 0x005bfdd4
  004bf680  adrp x1,0x87e000
  004bf684  adrp x2,0x87e000
  004bf688  mov x0,x19
  004bf68c  ldr x1,[x1, #0x650]
  004bf690  ldr x2,[x2, #0x608]
  004bf694  bl 0x0086ad7c
  004bfdd4  bl 0x008714c0
*/

/* ELF VA 0x004bff98 | FUN_005bff98 */

undefined * FUN_005bff98(void)

{
  int iVar1;
  
  if (((DAT_00977080 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977080), iVar1 != 0)) {
    FUN_005cd5ec();
    FUN_005cd7e4(&DAT_00978ec7);
    DAT_00977078 = &DAT_00978ec7;
    FUN_00850a04(&DAT_00977080);
    return DAT_00977078;
  }
  return DAT_00977078;
}


/* ELF VA 0x004c0034 | FUN_005c0034 */

undefined8 FUN_005c0034(void)

{
  int iVar1;
  
  if (((DAT_00977188 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977188), iVar1 != 0)) {
    FUN_005ce4d4();
    DAT_00977180 = FUN_005ce5b0(&DAT_00978ab0);
    FUN_00850a04(&DAT_00977188);
    return DAT_00977180;
  }
                    /* try { // try from 005c0054 to 006c0057 has its CatchHandler @ 005c058c */
  return DAT_00977180;
}


/* ELF VA 0x004c00d0 | FUN_005c00d0 */

undefined * FUN_005c00d0(void)

{
  int iVar1;
  
                    /* try { // try from 005c0108 to 006c010b has its CatchHandler @ 005c057c */
  if (((DAT_009771a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009771a0), iVar1 != 0)) {
    FUN_005ce674();
    FUN_005ce808(&DAT_00978b4f);
    DAT_00977198 = &DAT_00978b4f;
    FUN_00850a04(&DAT_009771a0);
    return DAT_00977198;
  }
  return DAT_00977198;
}


/* ELF VA 0x004c016c | FUN_005c016c */

undefined8 FUN_005c016c(void)

{
  int iVar1;
  
  if (((DAT_009771b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009771b8), iVar1 != 0)) {
    FUN_005ce84c();
                    /* try { // try from 005c01bc to 006c01bf has its CatchHandler @ 005c056c */
    DAT_009771b0 = FUN_005ce930(&DAT_00978af5);
    FUN_00850a04(&DAT_009771b8);
    return DAT_009771b0;
  }
  return DAT_009771b0;
}


/* ELF VA 0x004c0208 | FUN_005c0208 */

undefined * FUN_005c0208(void)

{
  int iVar1;
  
  if (((DAT_00977220 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977220), iVar1 != 0)) {
    FUN_005cecac();
                    /* try { // try from 005c0258 to 006c025b has its CatchHandler @ 005c055c */
    FUN_005cee54(&DAT_00978bc2);
    DAT_00977218 = &DAT_00978bc2;
    FUN_00850a04(&DAT_00977220);
    return DAT_00977218;
  }
  return DAT_00977218;
}


/* ELF VA 0x004c02a4 | FUN_005c02a4 */

undefined * FUN_005c02a4(void)

{
  int iVar1;
  
  if (((DAT_00977250 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977250), iVar1 != 0)) {
    FUN_005cef58();
    FUN_005cf100(&DAT_00978bd7);
    DAT_00977248 = &DAT_00978bd7;
    FUN_00850a04(&DAT_00977250);
    return DAT_00977248;
  }
  return DAT_00977248;
}


/* ELF VA 0x004c0340 | FUN_005c0340 */

undefined * FUN_005c0340(void)

{
  int iVar1;
  
  if (((DAT_00977268 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977268), iVar1 != 0)) {
    FUN_005cf144();
    FUN_005cf368(&DAT_00978f8a);
    DAT_00977260 = &DAT_00978f8a;
    FUN_00850a04(&DAT_00977268);
    return DAT_00977260;
  }
                    /* try { // try from 005c036c to 006c036f has its CatchHandler @ 005c054c */
  return DAT_00977260;
}


/* ELF VA 0x004c03dc | FUN_005c03dc */

long * FUN_005c03dc(long *param_1,byte *param_2)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined1 auStack_68 [12];
  char local_5c [4];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_00829c60(local_5c,param_1,0);
  if (local_5c[0] != '\0') {
    if ((*param_2 & 1) == 0) {
      param_2[0] = 0;
      param_2[1] = 0;
    }
    else {
      **(undefined1 **)(param_2 + 0x10) = 0;
      param_2[8] = 0;
      param_2[9] = 0;
      param_2[10] = 0;
      param_2[0xb] = 0;
      param_2[0xc] = 0;
      param_2[0xd] = 0;
      param_2[0xe] = 0;
      param_2[0xf] = 0;
    }
                    /* try { // try from 005c044c to 006c044f has its CatchHandler @ 005c053c */
    lVar9 = *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18);
    lVar6 = lVar9;
    if (lVar9 < 2) {
      lVar6 = 1;
    }
    FUN_00829664(auStack_68);
    lVar4 = FUN_0084610c(auStack_68,&DAT_00995108);
    FUN_00845f84(auStack_68);
    lVar8 = 0;
    lVar1 = 0x7fffffffffffffff;
    if (0 < lVar9) {
      lVar1 = lVar6;
    }
    do {
      plVar5 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
      if ((byte *)plVar5[3] == (byte *)plVar5[4]) {
        uVar3 = (**(code **)(*plVar5 + 0x48))();
        if (uVar3 != 0xffffffff) goto LAB_005c04e4;
                    /* catch() { ... } // from try @ 005c044c with catch @ 005c053c */
        uVar3 = 2;
LAB_005c0540:
        lVar6 = *param_1;
        uVar7 = uVar3 | 4;
                    /* catch() { ... } // from try @ 005c036c with catch @ 005c054c */
        if (lVar8 != 0) {
          uVar7 = uVar3;
        }
        goto LAB_005c0550;
      }
                    /* try { // try from 005c04c4 to 006c04c7 has its CatchHandler @ 005c052c */
      uVar3 = (uint)*(byte *)plVar5[3];
                    /* try { // try from 005c04c8 to 006c0d8b has its CatchHandler @ 005bac70 */
LAB_005c04e4:
      if (((uVar3 >> 7 & 1) == 0) &&
         ((*(ulong *)(*(long *)(lVar4 + 0x10) + (ulong)(uVar3 & 0xff) * 8) & 1) != 0)) {
        uVar3 = 0;
        goto LAB_005c0540;
      }
      FUN_0081bba8(param_2);
      plVar5 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
      if (plVar5[3] == plVar5[4]) {
        (**(code **)(*plVar5 + 0x50))();
      }
      else {
        plVar5[3] = plVar5[3] + 1;
      }
      lVar8 = lVar8 + 1;
    } while (lVar1 != lVar8);
    lVar6 = *param_1;
                    /* catch() { ... } // from try @ 005c04c4 with catch @ 005c052c */
    uVar7 = 0;
LAB_005c0550:
    *(undefined8 *)((long)param_1 + *(long *)(lVar6 + -0x18) + 0x18) = 0;
                    /* catch() { ... } // from try @ 005c0258 with catch @ 005c055c */
    lVar6 = (long)param_1 + *(long *)(lVar6 + -0x18);
                    /* catch() { ... } // from try @ 005c01bc with catch @ 005c056c */
    FUN_0082972c(lVar6,*(uint *)(lVar6 + 0x20) | uVar7);
  }
                    /* catch() { ... } // from try @ 005c0108 with catch @ 005c057c */
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* catch() { ... } // from try @ 005c0054 with catch @ 005c058c */
                    /* catch() { ... } // from try @ 005bfec8 with catch @ 005c059c */
  return param_1;
}


/* ELF VA 0x004c063c | FUN_005c063c */

undefined * FUN_005c063c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005bfa7c with catch @ 005c064c */
                    /* catch() { ... } // from try @ 005bf9d8 with catch @ 005c067c */
  if (((DAT_009772c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009772c8), iVar1 != 0)) {
    FUN_005cf9d8();
                    /* catch() { ... } // from try @ 005bf9a8 with catch @ 005c068c */
    FUN_005cfba8(&DAT_00978d7c);
                    /* catch() { ... } // from try @ 005bdad8 with catch @ 005c069c */
    DAT_009772c0 = &DAT_00978d7c;
    FUN_00850a04(&DAT_009772c8);
                    /* catch() { ... } // from try @ 005bf96c with catch @ 005c06ac */
                    /* catch() { ... } // from try @ 005bf934 with catch @ 005c06bc */
    return DAT_009772c0;
  }
                    /* catch() { ... } // from try @ 005bfa44 with catch @ 005c065c */
                    /* catch() { ... } // from try @ 005bfa10 with catch @ 005c066c */
  return DAT_009772c0;
}


/* ELF VA 0x004c06d8 | FUN_005c06d8 */

undefined * FUN_005c06d8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005bf88c with catch @ 005c06dc */
                    /* catch() { ... } // from try @ 005bf728 with catch @ 005c06ec */
                    /* catch() { ... } // from try @ 005bf6b8 with catch @ 005c0710 */
  if (((DAT_009772e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009772e0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005bf620 with catch @ 005c0720 */
    FUN_005cfbf4();
                    /* catch() { ... } // from try @ 005bf8c4 with catch @ 005c0730 */
    FUN_005cfdb8(&DAT_00978d30);
    DAT_009772d8 = &DAT_00978d30;
                    /* catch() { ... } // from try @ 005bf554 with catch @ 005c0740 */
    FUN_00850a04(&DAT_009772e0);
                    /* catch() { ... } // from try @ 005bf488 with catch @ 005c0750 */
    return DAT_009772d8;
  }
                    /* catch() { ... } // from try @ 005bf6ec with catch @ 005c0700 */
  return DAT_009772d8;
}


/* ELF VA 0x004c0774 | FUN_005c0774 */

undefined * FUN_005c0774(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005bf2d8 with catch @ 005c0784 */
                    /* catch() { ... } // from try @ 005bf074 with catch @ 005c07ac */
  if (((DAT_009772f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009772f8), iVar1 != 0)) {
    FUN_005cfdf4();
                    /* catch() { ... } // from try @ 005bf03c with catch @ 005c07c0 */
    FUN_005d0044(&DAT_00979074);
                    /* catch() { ... } // from try @ 005bf004 with catch @ 005c07d4 */
    DAT_009772f0 = &DAT_00979074;
    FUN_00850a04(&DAT_009772f8);
                    /* catch() { ... } // from try @ 005befcc with catch @ 005c07e8 */
    return DAT_009772f0;
  }
                    /* catch() { ... } // from try @ 005bf0ac with catch @ 005c0798 */
  return DAT_009772f0;
}


/* ELF VA 0x004c0810 | FUN_005c0810 */

void FUN_005c0810(undefined8 *param_1,long *param_2,undefined8 *param_3)

{
  uint ****ppppuVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined8 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined2 uVar17;
  undefined2 uVar18;
  undefined8 uVar19;
  undefined2 uVar20;
  undefined2 uVar21;
  undefined2 uVar22;
  undefined2 uVar23;
  undefined8 uVar24;
  undefined2 uVar25;
  undefined2 uVar26;
  undefined2 uVar27;
  uint ***pppuVar28;
  undefined1 *puVar29;
  undefined1 *puVar30;
  undefined2 *puVar31;
  undefined1 *puVar32;
  undefined1 *puVar33;
  int iVar34;
  ulong uVar35;
  void *pvVar36;
  int *piVar37;
  uint ****ppppuVar38;
  undefined8 *puVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined2 *puVar42;
  undefined2 *puVar43;
  ulong uVar44;
  undefined1 *puVar45;
  byte *pbVar46;
  char *pcVar47;
  uint uVar48;
  ulong uVar49;
  undefined8 *puVar50;
  uint uVar51;
  long lVar52;
  ulong uVar53;
  byte *pbVar54;
  uint uVar55;
  uint uVar56;
  ulong uVar57;
  undefined2 *puVar58;
  long lVar59;
  undefined2 *puVar60;
  ulong uVar61;
  size_t sVar62;
  uint uVar63;
  void *pvVar64;
  ulong uVar65;
  void *pvVar66;
  undefined1 uVar67;
  undefined1 uVar68;
  undefined1 uVar69;
  undefined1 uVar70;
  undefined1 uVar71;
  undefined1 uVar72;
  undefined1 uVar73;
  undefined1 uVar74;
  undefined1 uVar75;
  undefined1 uVar76;
  undefined1 uVar77;
  undefined1 uVar78;
  undefined1 uVar79;
  undefined1 uVar80;
  undefined1 uVar81;
  undefined1 uVar82;
  undefined1 uVar83;
  undefined1 uVar84;
  undefined1 uVar85;
  undefined1 uVar86;
  undefined1 uVar87;
  undefined1 uVar88;
  undefined1 uVar89;
  undefined1 uVar90;
  undefined1 uVar91;
  undefined1 uVar92;
  undefined1 uVar93;
  undefined1 uVar94;
  undefined1 uVar95;
  undefined1 uVar96;
  undefined1 uVar97;
  undefined1 uVar98;
  undefined2 uVar99;
  undefined8 uVar100;
  undefined8 uVar101;
  undefined2 uVar102;
  undefined2 uVar103;
  undefined2 uVar104;
  undefined2 uVar105;
  undefined2 uVar106;
  undefined2 uVar107;
  undefined2 uVar108;
  undefined1 uVar109;
  undefined1 uVar112;
  undefined2 uVar110;
  undefined2 uVar111;
  undefined1 uVar113;
  undefined1 uVar116;
  undefined2 uVar114;
  undefined2 uVar115;
  undefined1 uVar117;
  undefined1 uVar120;
  undefined2 uVar118;
  undefined2 uVar119;
  undefined1 uVar121;
  undefined1 uVar124;
  undefined2 uVar122;
  undefined2 uVar123;
  undefined1 uVar125;
  undefined1 uVar128;
  undefined2 uVar126;
  undefined2 uVar127;
  undefined1 uVar129;
  undefined1 uVar132;
  undefined2 uVar130;
  undefined2 uVar131;
  undefined1 uVar133;
  undefined1 uVar136;
  undefined2 uVar134;
  undefined2 uVar135;
  undefined1 uVar137;
  undefined1 uVar140;
  undefined2 uVar138;
  undefined2 uVar139;
  undefined1 uVar141;
  undefined1 uVar143;
  undefined2 uVar142;
  undefined1 uVar144;
  undefined1 uVar146;
  undefined2 uVar145;
  undefined1 uVar147;
  undefined1 uVar149;
  undefined2 uVar148;
  undefined1 uVar150;
  undefined1 uVar152;
  undefined2 uVar151;
  undefined1 uVar153;
  undefined1 uVar155;
  undefined2 uVar154;
  undefined1 uVar156;
  undefined1 uVar158;
  undefined2 uVar157;
  undefined1 uVar159;
  undefined1 uVar161;
  undefined2 uVar160;
  undefined1 uVar162;
  undefined1 uVar164;
  undefined2 uVar163;
  undefined1 uVar165;
  undefined1 uVar166;
  undefined1 uVar167;
  undefined1 uVar168;
  undefined1 uVar169;
  undefined1 uVar170;
  undefined1 uVar171;
  undefined1 uVar172;
  undefined1 uVar173;
  undefined1 uVar174;
  undefined1 uVar175;
  undefined1 uVar176;
  undefined1 uVar177;
  undefined1 uVar178;
  undefined1 uVar179;
  undefined1 uVar180;
  undefined1 uVar181;
  undefined1 uVar182;
  undefined1 uVar183;
  undefined1 uVar184;
  undefined1 uVar185;
  undefined1 uVar186;
  undefined1 uVar187;
  undefined1 uVar188;
  undefined1 uVar189;
  undefined1 uVar190;
  undefined1 uVar191;
  undefined1 uVar192;
  undefined1 uVar193;
  undefined1 uVar194;
  undefined1 uVar195;
  uint ***local_950 [2];
  undefined8 local_940;
  undefined4 local_920;
  undefined4 local_898;
  char *local_890;
  char *pcStack_888;
  char *local_880;
  char *pcStack_878;
  uint ***local_870;
  void *local_868;
  void *local_860;
  void *local_858;
  int local_850;
  undefined4 local_840;
  undefined4 local_7b8;
  long local_7b0;
  long lStack_7a8;
  long local_7a0;
  long lStack_798;
  long local_70;
  
                    /* catch() { ... } // from try @ 005bee98 with catch @ 005c0824 */
  lVar4 = tpidr_el0;
                    /* catch() { ... } // from try @ 005bee60 with catch @ 005c0838 */
  local_70 = *(long *)(lVar4 + 0x28);
                    /* catch() { ... } // from try @ 005bedc0 with catch @ 005c084c */
  local_7b0 = *param_2;
                    /* catch() { ... } // from try @ 005bed88 with catch @ 005c0860 */
  local_860 = (void *)0x0;
  local_840 = 0;
  lStack_7a8 = local_7b0 + ((int)param_2[1] - (int)local_7b0);
  local_7b8 = 0;
                    /* catch() { ... } // from try @ 005bed04 with catch @ 005c0874 */
  local_950[0] = (uint ***)&local_870;
  local_7a0 = local_7b0;
  lStack_798 = lStack_7a8;
  iVar34 = FUN_005d046c(local_950,2,0);
                    /* catch() { ... } // from try @ 005beb7c with catch @ 005c0888 */
  if (iVar34 == 0) {
    ppppuVar38 = (uint ****)(local_950[0] + 0x1a);
    ppppuVar1 = (uint ****)(local_950[0] + 0x18);
                    /* catch() { ... } // from try @ 005beb10 with catch @ 005c08ac */
    local_950[0][0x19] = local_950[0][0x1b];
    *ppppuVar1 = *ppppuVar38;
    puVar39 = (undefined8 *)FUN_0086c640(&DAT_0093c9e0);
                    /* catch() { ... } // from try @ 005bead8 with catch @ 005c08bc */
    *puVar39 = "unknown image type";
LAB_005c1930:
    uVar40 = FUN_0086ac5c(0x10);
    uVar41 = FUN_005d0094();
    FUN_008257ac(uVar40,uVar41);
  }
  else {
    uVar2 = *(uint *)local_950[0];
    uVar63 = *(uint *)((long)local_950[0] + 4);
                    /* catch() { ... } // from try @ 005beaa4 with catch @ 005c08cc */
                    /* catch() { ... } // from try @ 005bea6c with catch @ 005c08dc */
    if ((((iVar34 == 0) || ((int)uVar2 < 1)) || ((int)uVar63 < 1)) ||
       ((0x1000 < (int)uVar2 || (0x1000 < (int)uVar63)))) goto LAB_005c1930;
    local_880 = (char *)*param_2;
    local_940 = 0;
                    /* catch() { ... } // from try @ 005bea38 with catch @ 005c08ec */
    local_920 = 0;
    local_898 = 0;
    uVar51 = (int)param_2[1] - (int)local_880;
    pcStack_878 = local_880 + (int)uVar51;
                    /* catch() { ... } // from try @ 005bea00 with catch @ 005c08fc */
                    /* catch() { ... } // from try @ 005be9cc with catch @ 005c090c */
                    /* catch() { ... } // from try @ 005be8ec with catch @ 005c091c */
                    /* catch() { ... } // from try @ 005be8bc with catch @ 005c0930 */
                    /* catch() { ... } // from try @ 005be884 with catch @ 005c0940 */
                    /* catch() { ... } // from try @ 005be7f8 with catch @ 005c0950 */
                    /* catch() { ... } // from try @ 005be78c with catch @ 005c0960 */
                    /* catch() { ... } // from try @ 005be754 with catch @ 005c0974 */
                    /* catch() { ... } // from try @ 005be718 with catch @ 005c0988 */
                    /* catch() { ... } // from try @ 005be6e4 with catch @ 005c099c */
    if (((((((int)uVar51 < 1) || (uVar51 == 1)) ||
          ((*local_880 != -0x77 || (((uVar51 < 3 || (local_880[1] != 'P')) || (uVar51 == 3)))))) ||
         ((local_880[2] != 'N' || (uVar51 < 5)))) || (local_880[3] != 'G')) ||
       ((((uVar51 == 5 || (local_880[4] != '\r')) ||
         ((uVar51 < 7 || (((local_880[5] != '\n' || (uVar51 == 7)) || (local_880[6] != '\x1a'))))))
        || (local_880[7] != '\n')))) {
      puVar39 = (undefined8 *)FUN_0086c640(&DAT_0093c9e0);
      pcVar47 = "unknown image type";
LAB_005c1898:
      *puVar39 = pcVar47;
    }
    else {
      local_870 = (uint ***)local_950;
      local_890 = local_880;
      pcStack_888 = pcStack_878;
                    /* catch() { ... } // from try @ 005be598 with catch @ 005c09b0 */
      iVar34 = FUN_005d046c(&local_870,0,4);
      pppuVar28 = local_870;
                    /* catch() { ... } // from try @ 005be490 with catch @ 005c09c0 */
      if (iVar34 == 0) {
                    /* catch() { ... } // from try @ 005be380 with catch @ 005c09f0 */
        pvVar64 = (void *)0x0;
        iVar34 = 8;
LAB_005c10c4:
        uVar61 = (ulong)uVar2;
        free(local_858);
        free(local_860);
        free(local_868);
        if (pvVar64 != (void *)0x0) {
          pvVar36 = pvVar64;
          if (iVar34 == 8) {
LAB_005c1154:
            piVar37 = (int *)FUN_0086c640(&DAT_0093ca00);
            iVar34 = *piVar37;
          }
          else {
            uVar51 = uVar2 * uVar63 * 4;
            uVar65 = (ulong)uVar51;
            pvVar36 = malloc((long)(int)uVar51);
            if (pvVar36 != (void *)0x0) {
              if (0 < (int)uVar51) {
                if ((uVar51 < 8) ||
                   ((pvVar36 < (void *)((long)pvVar64 + uVar65 * 2) &&
                    (pvVar64 < (void *)((long)pvVar36 + uVar65))))) {
                  uVar44 = 0;
                }
                else {
                  if (uVar51 < 0x20) {
                    uVar49 = 0;
                  }
                  else {
                    uVar44 = uVar65 & 0x7fffffe0;
                    puVar39 = (undefined8 *)((long)pvVar36 + 0x10);
                    puVar50 = (undefined8 *)((long)pvVar64 + 0x20);
                    uVar49 = uVar44;
                    do {
                      uVar101 = puVar50[-3];
                      uVar100 = puVar50[-4];
                      uVar41 = puVar50[-1];
                      uVar40 = puVar50[-2];
                      uVar49 = uVar49 - 0x20;
                      uVar24 = puVar50[1];
                      uVar19 = *puVar50;
                      uVar14 = puVar50[3];
                      uVar9 = puVar50[2];
                      puVar39[-1] = CONCAT17((char)((ulong)uVar41 >> 0x38),
                                             CONCAT16((char)((ulong)uVar41 >> 0x28),
                                                      CONCAT15((char)((ulong)uVar41 >> 0x18),
                                                               CONCAT14((char)((ulong)uVar41 >> 8),
                                                                        CONCAT13((char)((ulong)
                                                  uVar40 >> 0x38),
                                                  CONCAT12((char)((ulong)uVar40 >> 0x28),
                                                           CONCAT11((char)((ulong)uVar40 >> 0x18),
                                                                    (char)((ulong)uVar40 >> 8)))))))
                                            );
                      puVar39[-2] = CONCAT17((char)((ulong)uVar101 >> 0x38),
                                             CONCAT16((char)((ulong)uVar101 >> 0x28),
                                                      CONCAT15((char)((ulong)uVar101 >> 0x18),
                                                               CONCAT14((char)((ulong)uVar101 >> 8),
                                                                        CONCAT13((char)((ulong)
                                                  uVar100 >> 0x38),
                                                  CONCAT12((char)((ulong)uVar100 >> 0x28),
                                                           CONCAT11((char)((ulong)uVar100 >> 0x18),
                                                                    (char)((ulong)uVar100 >> 8))))))
                                                  ));
                      puVar39[1] = CONCAT17((char)((ulong)uVar14 >> 0x38),
                                            CONCAT16((char)((ulong)uVar14 >> 0x28),
                                                     CONCAT15((char)((ulong)uVar14 >> 0x18),
                                                              CONCAT14((char)((ulong)uVar14 >> 8),
                                                                       CONCAT13((char)((ulong)uVar9
                                                                                      >> 0x38),
                                                                                CONCAT12((char)((
                                                  ulong)uVar9 >> 0x28),
                                                  CONCAT11((char)((ulong)uVar9 >> 0x18),
                                                           (char)((ulong)uVar9 >> 8))))))));
                      *puVar39 = CONCAT17((char)((ulong)uVar24 >> 0x38),
                                          CONCAT16((char)((ulong)uVar24 >> 0x28),
                                                   CONCAT15((char)((ulong)uVar24 >> 0x18),
                                                            CONCAT14((char)((ulong)uVar24 >> 8),
                                                                     CONCAT13((char)((ulong)uVar19
                                                                                    >> 0x38),
                                                                              CONCAT12((char)((ulong
                                                  )uVar19 >> 0x28),
                                                  CONCAT11((char)((ulong)uVar19 >> 0x18),
                                                           (char)((ulong)uVar19 >> 8))))))));
                      puVar39 = puVar39 + 4;
                      puVar50 = puVar50 + 8;
                    } while (uVar49 != 0);
                    if (uVar44 == uVar65) goto LAB_005c1148;
                    uVar49 = uVar44;
                    if ((uVar51 & 0x18) == 0) goto LAB_005c1128;
                  }
                  uVar44 = uVar65 & 0x7ffffff8;
                  lVar52 = uVar49 - uVar44;
                  puVar39 = (undefined8 *)((long)pvVar64 + uVar49 * 2);
                  puVar50 = (undefined8 *)((long)pvVar36 + uVar49);
                  do {
                    uVar41 = puVar39[1];
                    uVar40 = *puVar39;
                    lVar52 = lVar52 + 8;
                    *puVar50 = CONCAT17((char)((ulong)uVar41 >> 0x38),
                                        CONCAT16((char)((ulong)uVar41 >> 0x28),
                                                 CONCAT15((char)((ulong)uVar41 >> 0x18),
                                                          CONCAT14((char)((ulong)uVar41 >> 8),
                                                                   CONCAT13((char)((ulong)uVar40 >>
                                                                                  0x38),
                                                                            CONCAT12((char)((ulong)
                                                  uVar40 >> 0x28),
                                                  CONCAT11((char)((ulong)uVar40 >> 0x18),
                                                           (char)((ulong)uVar40 >> 8))))))));
                    puVar39 = puVar39 + 2;
                    puVar50 = puVar50 + 1;
                  } while (lVar52 != 0);
                  if (uVar44 == uVar65) goto LAB_005c1148;
                }
LAB_005c1128:
                pvVar66 = (void *)((long)pvVar64 + uVar44 * 2);
                lVar52 = uVar65 - uVar44;
                puVar45 = (undefined1 *)((long)pvVar36 + uVar44);
                do {
                  puVar29 = (undefined1 *)((long)pvVar66 + 1);
                  lVar52 = lVar52 + -1;
                  pvVar66 = (void *)((long)pvVar66 + 2);
                  *puVar45 = *puVar29;
                  puVar45 = puVar45 + 1;
                } while (lVar52 != 0);
              }
LAB_005c1148:
              free(pvVar64);
              goto LAB_005c1154;
            }
            puVar39 = (undefined8 *)FUN_0086c640(&DAT_0093c9e0);
            pvVar36 = (void *)0x0;
            *puVar39 = "outofmem";
            piVar37 = (int *)FUN_0086c640(&DAT_0093ca00);
            iVar34 = *piVar37;
          }
          if ((((iVar34 != 0) && (piVar37 = (int *)FUN_0086c640(&DAT_0093ca20), *piVar37 != 0)) &&
              (uVar2 != 0)) && (0 < (int)uVar63 >> 1)) {
            uVar65 = 0;
            uVar44 = -(ulong)(uVar2 >> 0x1f) & 0xfffffffc00000000 | uVar61 << 2;
            do {
              pvVar64 = (void *)((long)pvVar36 + uVar65 * uVar44);
              pvVar66 = (void *)((long)pvVar36 + uVar44 * (long)(int)(uVar63 + ~(uint)uVar65));
              uVar49 = uVar44;
              do {
                sVar62 = uVar49;
                if (0x7ff < uVar49) {
                  sVar62 = 0x800;
                }
                __memcpy_chk(&local_870,pvVar64,sVar62,0x800);
                memcpy(pvVar64,pvVar66,sVar62);
                memcpy(pvVar66,&local_870,sVar62);
                uVar49 = uVar49 - sVar62;
                pvVar64 = (void *)((long)pvVar64 + sVar62);
                pvVar66 = (void *)((long)pvVar66 + sVar62);
              } while (uVar49 != 0);
              uVar65 = uVar65 + 1;
                    /* try { // try from 005c1218 to 006c121f has its CatchHandler @ 005c3cac */
            } while (uVar65 != (uint)((int)uVar63 >> 1));
          }
          if (pvVar36 != (void *)0x0) {
                    /* try { // try from 005c195c to 006c197f has its CatchHandler @ 005c3cbc */
            if (((DAT_00977340 & 1) == 0) && (iVar34 = FUN_008508d4(&DAT_00977340), iVar34 != 0)) {
              FUN_005d57fc();
              FUN_005d59f8(&DAT_00978f69);
              DAT_00977338 = &DAT_00978f69;
              FUN_00850a04(&DAT_00977340);
            }
            pbVar46 = (byte *)*param_1;
            pbVar54 = *(byte **)(pbVar46 + 0x10);
            if ((*pbVar46 & 1) == 0) {
              pbVar54 = pbVar46 + 1;
            }
            FUN_007b14c0(DAT_00977338,pbVar54,uVar61,uVar63);
            ppppuVar38 = (uint ****)FUN_007a4cf8(uVar61,uVar63,0x20,0x504,0);
                    /* try { // try from 005c1280 to 006c138f has its CatchHandler @ 005c3ca4 */
            local_870 = (uint ***)ppppuVar38;
            if (ppppuVar38 == (uint ****)0x0) {
              uVar40 = FUN_0086ac5c(0x10);
              uVar41 = FUN_005d01cc();
                    /* try { // try from 005c19a8 to 006c19cb has its CatchHandler @ 005c3cb8 */
              FUN_008257ac(uVar40,uVar41);
              if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar40,&PTR_PTR_0087b328,FUN_00850f64);
              }
            }
            else {
              if (((DAT_00977370 & 1) == 0) && (iVar34 = FUN_008508d4(&DAT_00977370), iVar34 != 0))
              {
                FUN_005d5c54();
                if (DAT_0097939f != '\0') {
                  DAT_00979398 = DAT_00979398 ^ 0xf5;
                  DAT_0097939f = '\0';
                  DAT_00979360 = DAT_00979360 ^ 0xfbbb351f3f6575f5;
                  DAT_00979368 = DAT_00979368 ^ 0xfbbb351f3f6575f5;
                  DAT_00979399 = DAT_00979399 ^ 0x75;
                  DAT_0097939a = DAT_0097939a ^ 0x65;
                  DAT_00979380 = DAT_00979380 ^ 0xfbbb351f3f6575f5;
                  DAT_00979388 = DAT_00979388 ^ 0xfbbb351f3f6575f5;
                  DAT_0097939b = DAT_0097939b ^ 0x3f;
                  DAT_0097939c = DAT_0097939c ^ 0x1f;
                  DAT_00979378 = DAT_00979378 ^ 0xfbbb351f3f6575f5;
                  DAT_0097939d = DAT_0097939d ^ 0x35;
                  DAT_0097939e = DAT_0097939e ^ 0xbb;
                  DAT_00979370 = DAT_00979370 ^ 0xfbbb351f3f6575f5;
                  DAT_00979390 = DAT_00979390 ^ 0xfbbb351f3f6575f5;
                }
                DAT_00977368 = &DAT_00979360;
                FUN_00850a04(&DAT_00977370);
              }
              pbVar46 = (byte *)*param_1;
              pbVar54 = *(byte **)(pbVar46 + 0x10);
              if ((*pbVar46 & 1) == 0) {
                pbVar54 = pbVar46 + 1;
              }
              FUN_007b14c0(DAT_00977368,pbVar54,*(uint *)(ppppuVar38 + 4),*(uint *)(ppppuVar38 + 8),
                           *(uint *)((long)ppppuVar38 + 0x44),*(uint *)(ppppuVar38 + 9),
                           *(uint *)((long)ppppuVar38 + 0x1c));
              if ((((*(uint *)((long)ppppuVar38 + 0x14) == uVar2) &&
                   (*(uint *)(ppppuVar38 + 3) == uVar63)) &&
                  (*(uint *)((long)ppppuVar38 + 0x1c) == 0x20)) &&
                 (((*(uint *)(ppppuVar38 + 4) == uVar2 * 4 && (*(uint *)(ppppuVar38 + 8) == uVar2))
                  && ((*(uint *)((long)ppppuVar38 + 0x44) == uVar63 &&
                      (*(uint *)(ppppuVar38 + 9) == uVar2 * 4)))))) {
                pvVar64 = (void *)(*DAT_00976eb0)(ppppuVar38,0,5);
                if (pvVar64 == (void *)0x0) {
                  uVar40 = FUN_0086ac5c(0x10);
                  uVar41 = FUN_005d0304();
                  FUN_008257ac(uVar40,uVar41);
                  if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                    FUN_0086ad7c(uVar40,&PTR_PTR_0087b328,FUN_00850f64);
                  }
                }
                else {
                  if (((DAT_009773b8 & 1) == 0) &&
                     (iVar34 = FUN_008508d4(&DAT_009773b8), iVar34 != 0)) {
                    FUN_005d63e4();
                    if (DAT_009790fb != '\0') {
                      DAT_009790fb = '\0';
                      DAT_009790f8 = DAT_009790f8 ^ 0x95;
                    /* try { // try from 005c1b78 to 006c1b7b has its CatchHandler @ 005c3ad4 */
                      DAT_009790d0 = DAT_009790d0 ^ 0x25b94f45693df995;
                      DAT_009790d8 = DAT_009790d8 ^ 0x25b94f45693df995;
                      DAT_009790f9 = DAT_009790f9 ^ 0xf9;
                      DAT_009790fa = DAT_009790fa ^ 0x3d;
                      DAT_009790e0 = DAT_009790e0 ^ 0x25b94f45693df995;
                      DAT_009790e8 = DAT_009790e8 ^ 0x25b94f45693df995;
                      DAT_009790f0 = DAT_009790f0 ^ 0x25b94f45693df995;
                    }
                    DAT_009773b0 = &DAT_009790d0;
                    FUN_00850a04(&DAT_009773b8);
                    /* try { // try from 005c1bc0 to 006c1ca7 has its CatchHandler @ 005c3ca4 */
                  }
                  pbVar46 = (byte *)*param_1;
                  pbVar54 = *(byte **)(pbVar46 + 0x10);
                  sVar62 = (long)(int)uVar63 * (long)(int)uVar2 * 4;
                  if ((*pbVar46 & 1) == 0) {
                    pbVar54 = pbVar46 + 1;
                  }
                  FUN_007b14c0(DAT_009773b0,pbVar54,sVar62);
                  memcpy(pvVar64,pvVar36,sVar62);
                  (*DAT_00976eb8)(ppppuVar38,0);
                  (*DAT_00976ea8)(local_950,ppppuVar38);
                  if ((uint ****)local_950[0] == (uint ****)0x0) {
                    uVar40 = FUN_0086ac5c(0x10);
                    uVar41 = FUN_005d03a0();
                    FUN_008257ac(uVar40,uVar41);
                    if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                      FUN_0086ad7c(uVar40,&PTR_PTR_0087b328,FUN_00850f64);
                    }
                  }
                  else {
                    local_870 = (uint ***)0x0;
                    *param_3 = local_950[0];
                    *(uint *)(local_950[0] + 0xc) = 0x3302;
                    if (((DAT_009773e8 & 1) == 0) &&
                       (iVar34 = FUN_008508d4(&DAT_009773e8), iVar34 != 0)) {
                      FUN_005d688c();
                      FUN_005d6a64(&DAT_00978dcb);
                      DAT_009773e0 = &DAT_00978dcb;
                      FUN_00850a04(&DAT_009773e8);
                    }
                    pbVar46 = (byte *)*param_1;
                    /* try { // try from 005c13e8 to 006c13f3 has its CatchHandler @ 005c3af4 */
                    pbVar54 = *(byte **)(pbVar46 + 0x10);
                    if ((*pbVar46 & 1) == 0) {
                      pbVar54 = pbVar46 + 1;
                    }
                    FUN_007b14c0(DAT_009773e0,pbVar54);
                    pppuVar28 = local_870;
                    local_870 = (uint ***)0x0;
                    if (pppuVar28 != (uint ***)0x0) {
                      FUN_007a4dd0();
                    }
                    free(pvVar36);
                    if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* try { // try from 005c1438 to 006c1533 has its CatchHandler @ 005c3ca4 */
                      return;
                    }
                  }
                }
              }
              else {
                uVar40 = FUN_0086ac5c(0x10);
                uVar41 = FUN_005d0268();
                FUN_008257ac(uVar40,uVar41);
                if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                  FUN_0086ad7c(uVar40,&PTR_PTR_0087b328,FUN_00850f64);
                }
              }
            }
            goto LAB_005c1d94;
          }
        }
      }
      else {
        pvVar64 = local_858;
        if (local_850 < 9) {
                    /* catch() { ... } // from try @ 005be458 with catch @ 005c09d0 */
          uVar2 = *(uint *)((long)local_870 + 0xc);
                    /* catch() { ... } // from try @ 005be3b4 with catch @ 005c09e0 */
          if (uVar2 == 4) {
            iVar34 = 8;
LAB_005c10bc:
            uVar2 = *(uint *)pppuVar28;
            uVar63 = *(uint *)((long)pppuVar28 + 4);
            local_858 = (void *)0x0;
            goto LAB_005c10c4;
          }
                    /* catch() { ... } // from try @ 005be16c with catch @ 005c0a20 */
          uVar63 = *(uint *)local_870;
          uVar61 = (ulong)uVar63;
          if (uVar63 >> 0x1d == 0) {
            uVar51 = *(uint *)((long)local_870 + 4);
            uVar65 = (ulong)uVar51;
                    /* catch() { ... } // from try @ 005be6a8 with catch @ 005c0a34 */
            if (-1 < (int)uVar51) {
              if (uVar51 == 0) {
                pvVar64 = malloc(0);
                if (pvVar64 != (void *)0x0) goto LAB_005c0df4;
              }
              else {
                uVar3 = uVar63 * 4;
                uVar48 = 0;
                if (uVar51 != 0) {
                  uVar48 = 0x7fffffff / uVar51;
                }
                    /* catch() { ... } // from try @ 005bce8c with catch @ 005c0a48 */
                if ((uVar3 <= uVar48) &&
                   (pvVar64 = malloc((ulong)(uVar3 * uVar51)), pvVar64 != (void *)0x0)) {
                    /* catch() { ... } // from try @ 005bcec8 with catch @ 005c0a5c */
                  uVar51 = uVar2 << 3 | 4;
                  uVar48 = uVar63 - 1;
                  uVar44 = (ulong)uVar48;
                    /* catch() { ... } // from try @ 005bcdb8 with catch @ 005c0a70 */
                  if (uVar51 == 0xc) {
                    if (uVar63 != 0) {
                      uVar35 = uVar61 & 0x1fffffe0;
                    /* try { // try from 005c1674 to 006c16cb has its CatchHandler @ 005c3ca4 */
                      uVar53 = uVar61 & 0x1ffffff8;
                      uVar55 = 0;
                      uVar51 = 0;
                      uVar49 = 0;
                      do {
                        iVar34 = (int)uVar49;
                        lVar52 = (long)pvVar64 + (ulong)(uVar63 * iVar34 * 4);
                        puVar45 = (undefined1 *)((long)local_858 + (ulong)(uVar63 * iVar34 * uVar2))
                        ;
                        uVar56 = uVar48;
                        if (uVar63 < 8) {
LAB_005c17e4:
                          iVar34 = uVar56 + 1;
                          puVar29 = (undefined1 *)(lVar52 + 3);
                          do {
                            uVar67 = *puVar45;
                            iVar34 = iVar34 + -1;
                            puVar29[-1] = uVar67;
                            puVar29[-2] = uVar67;
                            puVar29[-3] = uVar67;
                            *puVar29 = 0xff;
                            puVar29 = puVar29 + 4;
                            puVar45 = puVar45 + 1;
                          } while (0 < iVar34);
                        }
                        else {
                          uVar57 = (ulong)(uVar2 * uVar63 * iVar34);
                    /* try { // try from 005c1718 to 006c171b has its CatchHandler @ 005c3c94 */
                          if (((long)pvVar64 + (ulong)(uVar3 * iVar34) <
                               (long)local_858 + uVar57 + uVar61) &&
                             ((long)local_858 + uVar57 <
                              (long)pvVar64 + (ulong)(uVar3 * iVar34) + uVar44 * 4 + 4))
                          goto LAB_005c17e4;
                          if (uVar63 < 0x20) {
                            uVar57 = 0;
LAB_005c1790:
                            lVar52 = lVar52 + uVar53 * 4;
                            puVar45 = puVar45 + uVar53;
                            lVar59 = uVar57 - uVar53;
                            puVar29 = (undefined1 *)((long)pvVar64 + (ulong)uVar55 + uVar57 * 4);
                            puVar39 = (undefined8 *)((long)local_858 + uVar57 + uVar51);
                            do {
                              uVar40 = *puVar39;
                              lVar59 = lVar59 + 8;
                              uVar67 = (undefined1)uVar40;
                              *puVar29 = uVar67;
                              puVar29[1] = uVar67;
                              puVar29[2] = uVar67;
                              puVar29[3] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar40 >> 8);
                              puVar29[4] = uVar67;
                              puVar29[5] = uVar67;
                              puVar29[6] = uVar67;
                              puVar29[7] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar40 >> 0x10);
                              puVar29[8] = uVar67;
                              puVar29[9] = uVar67;
                              puVar29[10] = uVar67;
                              puVar29[0xb] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar40 >> 0x18);
                              puVar29[0xc] = uVar67;
                              puVar29[0xd] = uVar67;
                              puVar29[0xe] = uVar67;
                              puVar29[0xf] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar40 >> 0x20);
                              puVar29[0x10] = uVar67;
                              puVar29[0x11] = uVar67;
                              puVar29[0x12] = uVar67;
                              puVar29[0x13] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar40 >> 0x28);
                              puVar29[0x14] = uVar67;
                              puVar29[0x15] = uVar67;
                              puVar29[0x16] = uVar67;
                              puVar29[0x17] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar40 >> 0x30);
                              puVar29[0x18] = uVar67;
                              puVar29[0x19] = uVar67;
                              puVar29[0x1a] = uVar67;
                              puVar29[0x1b] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar40 >> 0x38);
                              puVar29[0x1c] = uVar67;
                              puVar29[0x1d] = uVar67;
                              puVar29[0x1e] = uVar67;
                              puVar29[0x1f] = 0xff;
                              puVar29 = puVar29 + 0x20;
                              puVar39 = puVar39 + 1;
                            } while (lVar59 != 0);
                            uVar56 = uVar48 - (int)uVar53;
                            if (uVar53 != uVar61) goto LAB_005c17e4;
                          }
                          else {
                            puVar39 = (undefined8 *)((long)local_858 + (ulong)uVar51 + 0x10);
                            puVar29 = (undefined1 *)((long)pvVar64 + (ulong)uVar55 + 0x40);
                            uVar57 = uVar35;
                            do {
                              uVar40 = puVar39[-1];
                              uVar76 = (undefined1)uVar40;
                              uVar78 = (undefined1)((ulong)uVar40 >> 8);
                              uVar80 = (undefined1)((ulong)uVar40 >> 0x10);
                              uVar82 = (undefined1)((ulong)uVar40 >> 0x18);
                              uVar84 = (undefined1)((ulong)uVar40 >> 0x20);
                              uVar86 = (undefined1)((ulong)uVar40 >> 0x28);
                              uVar88 = (undefined1)((ulong)uVar40 >> 0x30);
                              uVar90 = (undefined1)((ulong)uVar40 >> 0x38);
                              uVar40 = puVar39[-2];
                              uVar67 = (undefined1)uVar40;
                              uVar68 = (undefined1)((ulong)uVar40 >> 8);
                              uVar69 = (undefined1)((ulong)uVar40 >> 0x10);
                              uVar70 = (undefined1)((ulong)uVar40 >> 0x18);
                              uVar71 = (undefined1)((ulong)uVar40 >> 0x20);
                              uVar72 = (undefined1)((ulong)uVar40 >> 0x28);
                              uVar73 = (undefined1)((ulong)uVar40 >> 0x30);
                              uVar74 = (undefined1)((ulong)uVar40 >> 0x38);
                              uVar41 = puVar39[1];
                              uVar40 = *puVar39;
                              uVar57 = uVar57 - 0x20;
                              puVar39 = puVar39 + 4;
                              puVar29[-0x40] = uVar67;
                              puVar29[-0x3f] = uVar67;
                              puVar29[-0x3e] = uVar67;
                              puVar29[-0x3d] = 0xff;
                              puVar29[-0x3c] = uVar68;
                              puVar29[-0x3b] = uVar68;
                              puVar29[-0x3a] = uVar68;
                              puVar29[-0x39] = 0xff;
                              puVar29[-0x38] = uVar69;
                              puVar29[-0x37] = uVar69;
                              puVar29[-0x36] = uVar69;
                              puVar29[-0x35] = 0xff;
                              puVar29[-0x34] = uVar70;
                              puVar29[-0x33] = uVar70;
                              puVar29[-0x32] = uVar70;
                              puVar29[-0x31] = 0xff;
                              puVar29[-0x30] = uVar71;
                              puVar29[-0x2f] = uVar71;
                              puVar29[-0x2e] = uVar71;
                              puVar29[-0x2d] = 0xff;
                              puVar29[-0x2c] = uVar72;
                              puVar29[-0x2b] = uVar72;
                              puVar29[-0x2a] = uVar72;
                              puVar29[-0x29] = 0xff;
                              puVar29[-0x28] = uVar73;
                              puVar29[-0x27] = uVar73;
                              puVar29[-0x26] = uVar73;
                              puVar29[-0x25] = 0xff;
                              puVar29[-0x24] = uVar74;
                              puVar29[-0x23] = uVar74;
                              puVar29[-0x22] = uVar74;
                              puVar29[-0x21] = 0xff;
                              puVar29[-0x20] = uVar76;
                              puVar29[-0x1f] = uVar76;
                              puVar29[-0x1e] = uVar76;
                              puVar29[-0x1d] = 0xff;
                              puVar29[-0x1c] = uVar78;
                              puVar29[-0x1b] = uVar78;
                              puVar29[-0x1a] = uVar78;
                              puVar29[-0x19] = 0xff;
                              puVar29[-0x18] = uVar80;
                              puVar29[-0x17] = uVar80;
                              puVar29[-0x16] = uVar80;
                              puVar29[-0x15] = 0xff;
                              puVar29[-0x14] = uVar82;
                              puVar29[-0x13] = uVar82;
                              puVar29[-0x12] = uVar82;
                              puVar29[-0x11] = 0xff;
                              puVar29[-0x10] = uVar84;
                              puVar29[-0xf] = uVar84;
                              puVar29[-0xe] = uVar84;
                              puVar29[-0xd] = 0xff;
                              puVar29[-0xc] = uVar86;
                              puVar29[-0xb] = uVar86;
                              puVar29[-10] = uVar86;
                              puVar29[-9] = 0xff;
                              puVar29[-8] = uVar88;
                              puVar29[-7] = uVar88;
                              puVar29[-6] = uVar88;
                              puVar29[-5] = 0xff;
                              puVar29[-4] = uVar90;
                              puVar29[-3] = uVar90;
                              puVar29[-2] = uVar90;
                              puVar29[-1] = 0xff;
                              uVar67 = (undefined1)uVar40;
                              *puVar29 = uVar67;
                              puVar29[1] = uVar67;
                              puVar29[2] = uVar67;
                              puVar29[3] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar40 >> 8);
                              puVar29[4] = uVar67;
                              puVar29[5] = uVar67;
                              puVar29[6] = uVar67;
                              puVar29[7] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar40 >> 0x10);
                              puVar29[8] = uVar67;
                              puVar29[9] = uVar67;
                              puVar29[10] = uVar67;
                              puVar29[0xb] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar40 >> 0x18);
                              puVar29[0xc] = uVar67;
                              puVar29[0xd] = uVar67;
                              puVar29[0xe] = uVar67;
                              puVar29[0xf] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar40 >> 0x20);
                              puVar29[0x10] = uVar67;
                              puVar29[0x11] = uVar67;
                              puVar29[0x12] = uVar67;
                              puVar29[0x13] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar40 >> 0x28);
                              puVar29[0x14] = uVar67;
                              puVar29[0x15] = uVar67;
                              puVar29[0x16] = uVar67;
                              puVar29[0x17] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar40 >> 0x30);
                              puVar29[0x18] = uVar67;
                              puVar29[0x19] = uVar67;
                              puVar29[0x1a] = uVar67;
                              puVar29[0x1b] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar40 >> 0x38);
                              puVar29[0x1c] = uVar67;
                              puVar29[0x1d] = uVar67;
                              puVar29[0x1e] = uVar67;
                              puVar29[0x1f] = 0xff;
                              uVar67 = (undefined1)uVar41;
                              puVar29[0x20] = uVar67;
                              puVar29[0x21] = uVar67;
                              puVar29[0x22] = uVar67;
                              puVar29[0x23] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar41 >> 8);
                              puVar29[0x24] = uVar67;
                              puVar29[0x25] = uVar67;
                              puVar29[0x26] = uVar67;
                              puVar29[0x27] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar41 >> 0x10);
                              puVar29[0x28] = uVar67;
                              puVar29[0x29] = uVar67;
                              puVar29[0x2a] = uVar67;
                              puVar29[0x2b] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar41 >> 0x18);
                              puVar29[0x2c] = uVar67;
                              puVar29[0x2d] = uVar67;
                              puVar29[0x2e] = uVar67;
                              puVar29[0x2f] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar41 >> 0x20);
                              puVar29[0x30] = uVar67;
                              puVar29[0x31] = uVar67;
                              puVar29[0x32] = uVar67;
                              puVar29[0x33] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar41 >> 0x28);
                              puVar29[0x34] = uVar67;
                              puVar29[0x35] = uVar67;
                              puVar29[0x36] = uVar67;
                              puVar29[0x37] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar41 >> 0x30);
                              puVar29[0x38] = uVar67;
                              puVar29[0x39] = uVar67;
                              puVar29[0x3a] = uVar67;
                              puVar29[0x3b] = 0xff;
                              uVar67 = (undefined1)((ulong)uVar41 >> 0x38);
                              puVar29[0x3c] = uVar67;
                              puVar29[0x3d] = uVar67;
                              puVar29[0x3e] = uVar67;
                              puVar29[0x3f] = 0xff;
                              puVar29 = puVar29 + 0x80;
                            } while (uVar57 != 0);
                    /* try { // try from 005c1784 to 006c17b3 has its CatchHandler @ 005c3cb4 */
                            if (uVar35 != uVar61) {
                              uVar57 = uVar35;
                              if ((uVar63 & 0x18) == 0) {
                                puVar45 = puVar45 + uVar35;
                                lVar52 = lVar52 + uVar35 * 4;
                                uVar56 = uVar48 - (int)uVar35;
                                goto LAB_005c17e4;
                              }
                              goto LAB_005c1790;
                            }
                          }
                        }
                        uVar49 = uVar49 + 1;
                        uVar51 = uVar51 + uVar2 * uVar63;
                        uVar55 = uVar55 + uVar3;
                    /* try { // try from 005c16cc to 006c1717 has its CatchHandler @ 005c0d8c */
                      } while (uVar49 != uVar65);
                    }
                  }
                  else if (uVar51 == 0x1c) {
                    if (uVar63 != 0) {
                      uVar53 = uVar61 & 0x1fffffe0;
                      uVar35 = uVar61 & 0x1ffffff8;
                      uVar55 = 0;
                      uVar51 = 0;
                      uVar49 = 0;
                      do {
                        iVar34 = (int)uVar49;
                        puVar29 = (undefined1 *)((long)pvVar64 + (ulong)(uVar63 * iVar34 * 4));
                        puVar45 = (undefined1 *)((long)local_858 + (ulong)(uVar63 * iVar34 * uVar2))
                        ;
                        uVar56 = uVar48;
                        if (uVar63 < 8) {
LAB_005c1624:
                          iVar34 = uVar56 + 1;
                          do {
                            iVar34 = iVar34 + -1;
                            *puVar29 = *puVar45;
                            puVar29[1] = puVar45[1];
                            uVar67 = puVar45[2];
                    /* try { // try from 005c1644 to 006c1647 has its CatchHandler @ 005c3ae4 */
                            puVar29[3] = 0xff;
                            puVar45 = puVar45 + 3;
                            puVar29[2] = uVar67;
                            puVar29 = puVar29 + 4;
                          } while (0 < iVar34);
                        }
                        else {
                          uVar57 = (ulong)(uVar2 * uVar63 * iVar34);
                          if (((long)pvVar64 + (ulong)(uVar3 * iVar34) <
                               (long)local_858 + uVar57 + uVar44 * 3 + 3) &&
                             ((long)local_858 + uVar57 <
                              (long)pvVar64 + (ulong)(uVar3 * iVar34) + uVar44 * 4 + 4))
                          goto LAB_005c1624;
                          if (uVar63 < 0x20) {
                            uVar57 = 0;
LAB_005c15d0:
                    /* try { // try from 005c15d0 to 006c15f3 has its CatchHandler @ 005c3ca4 */
                            puVar29 = puVar29 + uVar35 * 4;
                            puVar45 = puVar45 + uVar35 * 3;
                            lVar52 = uVar57 - uVar35;
                            puVar30 = (undefined1 *)((long)local_858 + uVar57 * 3 + (ulong)uVar51);
                            puVar33 = (undefined1 *)((long)pvVar64 + (ulong)uVar55 + uVar57 * 4);
                            do {
                              uVar67 = *puVar30;
                              uVar76 = puVar30[1];
                              uVar75 = puVar30[2];
                              uVar68 = puVar30[3];
                              uVar78 = puVar30[4];
                              uVar77 = puVar30[5];
                              uVar69 = puVar30[6];
                              uVar80 = puVar30[7];
                              uVar79 = puVar30[8];
                              uVar70 = puVar30[9];
                              uVar82 = puVar30[10];
                              uVar81 = puVar30[0xb];
                              uVar71 = puVar30[0xc];
                              uVar84 = puVar30[0xd];
                              uVar83 = puVar30[0xe];
                              uVar72 = puVar30[0xf];
                              uVar86 = puVar30[0x10];
                              uVar85 = puVar30[0x11];
                              uVar73 = puVar30[0x12];
                              uVar88 = puVar30[0x13];
                              uVar87 = puVar30[0x14];
                              uVar74 = puVar30[0x15];
                              uVar90 = puVar30[0x16];
                              uVar89 = puVar30[0x17];
                              puVar30 = puVar30 + 0x18;
                    /* try { // try from 005c15f4 to 006c1643 has its CatchHandler @ 005c0d8c */
                              lVar52 = lVar52 + 8;
                              *puVar33 = uVar67;
                              puVar33[1] = uVar76;
                              puVar33[2] = uVar75;
                              puVar33[3] = 0xff;
                              puVar33[4] = uVar68;
                              puVar33[5] = uVar78;
                              puVar33[6] = uVar77;
                              puVar33[7] = 0xff;
                              puVar33[8] = uVar69;
                              puVar33[9] = uVar80;
                              puVar33[10] = uVar79;
                              puVar33[0xb] = 0xff;
                              puVar33[0xc] = uVar70;
                              puVar33[0xd] = uVar82;
                              puVar33[0xe] = uVar81;
                              puVar33[0xf] = 0xff;
                              puVar33[0x10] = uVar71;
                              puVar33[0x11] = uVar84;
                              puVar33[0x12] = uVar83;
                              puVar33[0x13] = 0xff;
                              puVar33[0x14] = uVar72;
                              puVar33[0x15] = uVar86;
                              puVar33[0x16] = uVar85;
                              puVar33[0x17] = 0xff;
                              puVar33[0x18] = uVar73;
                              puVar33[0x19] = uVar88;
                              puVar33[0x1a] = uVar87;
                              puVar33[0x1b] = 0xff;
                              puVar33[0x1c] = uVar74;
                              puVar33[0x1d] = uVar90;
                              puVar33[0x1e] = uVar89;
                              puVar33[0x1f] = 0xff;
                              puVar33 = puVar33 + 0x20;
                            } while (lVar52 != 0);
                            uVar56 = uVar48 - (int)uVar35;
                            if (uVar35 != uVar61) goto LAB_005c1624;
                          }
                          else {
                    /* try { // try from 005c1580 to 006c1583 has its CatchHandler @ 005c3b64 */
                            puVar30 = (undefined1 *)((long)local_858 + (ulong)uVar51);
                            puVar33 = (undefined1 *)((long)pvVar64 + (ulong)uVar55 + 0x40);
                            uVar57 = uVar53;
                            do {
                              uVar57 = uVar57 - 0x20;
                              uVar67 = *puVar30;
                              uVar75 = puVar30[1];
                              uVar109 = puVar30[2];
                              uVar68 = puVar30[3];
                              uVar77 = puVar30[4];
                              uVar112 = puVar30[5];
                              uVar69 = puVar30[6];
                              uVar79 = puVar30[7];
                              uVar113 = puVar30[8];
                              uVar70 = puVar30[9];
                              uVar81 = puVar30[10];
                              uVar116 = puVar30[0xb];
                              uVar71 = puVar30[0xc];
                              uVar83 = puVar30[0xd];
                              uVar117 = puVar30[0xe];
                              uVar72 = puVar30[0xf];
                              uVar85 = puVar30[0x10];
                              uVar120 = puVar30[0x11];
                              uVar73 = puVar30[0x12];
                              uVar87 = puVar30[0x13];
                              uVar121 = puVar30[0x14];
                              uVar74 = puVar30[0x15];
                              uVar89 = puVar30[0x16];
                              uVar124 = puVar30[0x17];
                              uVar76 = puVar30[0x18];
                              uVar91 = puVar30[0x19];
                              uVar125 = puVar30[0x1a];
                              uVar78 = puVar30[0x1b];
                              uVar92 = puVar30[0x1c];
                              uVar128 = puVar30[0x1d];
                              uVar80 = puVar30[0x1e];
                              uVar93 = puVar30[0x1f];
                              uVar129 = puVar30[0x20];
                              uVar82 = puVar30[0x21];
                              uVar94 = puVar30[0x22];
                              uVar132 = puVar30[0x23];
                              uVar84 = puVar30[0x24];
                              uVar95 = puVar30[0x25];
                              uVar133 = puVar30[0x26];
                              uVar86 = puVar30[0x27];
                              uVar96 = puVar30[0x28];
                              uVar136 = puVar30[0x29];
                              uVar88 = puVar30[0x2a];
                              uVar97 = puVar30[0x2b];
                              uVar137 = puVar30[0x2c];
                              uVar90 = puVar30[0x2d];
                              uVar98 = puVar30[0x2e];
                              uVar140 = puVar30[0x2f];
                              puVar32 = puVar30 + 0x30;
                              uVar164 = puVar30[0x31];
                              uVar180 = puVar30[0x32];
                              uVar141 = puVar30[0x33];
                              uVar165 = puVar30[0x34];
                              uVar181 = puVar30[0x35];
                              uVar143 = puVar30[0x36];
                              uVar166 = puVar30[0x37];
                              uVar182 = puVar30[0x38];
                              uVar144 = puVar30[0x39];
                              uVar167 = puVar30[0x3a];
                              uVar183 = puVar30[0x3b];
                              uVar146 = puVar30[0x3c];
                              uVar168 = puVar30[0x3d];
                              uVar184 = puVar30[0x3e];
                              uVar147 = puVar30[0x3f];
                              uVar169 = puVar30[0x40];
                              uVar185 = puVar30[0x41];
                              uVar149 = puVar30[0x42];
                              uVar170 = puVar30[0x43];
                              uVar186 = puVar30[0x44];
                              uVar150 = puVar30[0x45];
                              uVar171 = puVar30[0x46];
                              uVar187 = puVar30[0x47];
                              uVar152 = puVar30[0x48];
                              uVar172 = puVar30[0x49];
                              uVar188 = puVar30[0x4a];
                              uVar153 = puVar30[0x4b];
                              uVar173 = puVar30[0x4c];
                              uVar189 = puVar30[0x4d];
                              uVar155 = puVar30[0x4e];
                              uVar174 = puVar30[0x4f];
                              uVar190 = puVar30[0x50];
                              uVar156 = puVar30[0x51];
                              uVar175 = puVar30[0x52];
                              uVar191 = puVar30[0x53];
                              uVar158 = puVar30[0x54];
                              uVar176 = puVar30[0x55];
                              uVar192 = puVar30[0x56];
                              uVar159 = puVar30[0x57];
                              uVar177 = puVar30[0x58];
                              uVar193 = puVar30[0x59];
                              uVar161 = puVar30[0x5a];
                              uVar178 = puVar30[0x5b];
                              uVar194 = puVar30[0x5c];
                              uVar162 = puVar30[0x5d];
                              uVar179 = puVar30[0x5e];
                              uVar195 = puVar30[0x5f];
                              puVar30 = puVar30 + 0x60;
                              *puVar33 = *puVar32;
                              puVar33[1] = uVar164;
                              puVar33[2] = uVar180;
                              puVar33[3] = 0xff;
                              puVar33[4] = uVar141;
                              puVar33[5] = uVar165;
                              puVar33[6] = uVar181;
                              puVar33[7] = 0xff;
                              puVar33[8] = uVar143;
                              puVar33[9] = uVar166;
                              puVar33[10] = uVar182;
                              puVar33[0xb] = 0xff;
                              puVar33[0xc] = uVar144;
                              puVar33[0xd] = uVar167;
                              puVar33[0xe] = uVar183;
                              puVar33[0xf] = 0xff;
                              puVar33[0x10] = uVar146;
                              puVar33[0x11] = uVar168;
                              puVar33[0x12] = uVar184;
                              puVar33[0x13] = 0xff;
                              puVar33[0x14] = uVar147;
                              puVar33[0x15] = uVar169;
                              puVar33[0x16] = uVar185;
                              puVar33[0x17] = 0xff;
                              puVar33[0x18] = uVar149;
                              puVar33[0x19] = uVar170;
                              puVar33[0x1a] = uVar186;
                              puVar33[0x1b] = 0xff;
                              puVar33[0x1c] = uVar150;
                              puVar33[0x1d] = uVar171;
                              puVar33[0x1e] = uVar187;
                              puVar33[0x1f] = 0xff;
                              puVar33[0x20] = uVar152;
                              puVar33[0x21] = uVar172;
                              puVar33[0x22] = uVar188;
                              puVar33[0x23] = 0xff;
                              puVar33[0x24] = uVar153;
                              puVar33[0x25] = uVar173;
                              puVar33[0x26] = uVar189;
                              puVar33[0x27] = 0xff;
                              puVar33[0x28] = uVar155;
                              puVar33[0x29] = uVar174;
                              puVar33[0x2a] = uVar190;
                              puVar33[0x2b] = 0xff;
                              puVar33[0x2c] = uVar156;
                              puVar33[0x2d] = uVar175;
                              puVar33[0x2e] = uVar191;
                              puVar33[0x2f] = 0xff;
                              puVar33[0x30] = uVar158;
                              puVar33[0x31] = uVar176;
                              puVar33[0x32] = uVar192;
                              puVar33[0x33] = 0xff;
                              puVar33[0x34] = uVar159;
                              puVar33[0x35] = uVar177;
                              puVar33[0x36] = uVar193;
                              puVar33[0x37] = 0xff;
                              puVar33[0x38] = uVar161;
                              puVar33[0x39] = uVar178;
                              puVar33[0x3a] = uVar194;
                              puVar33[0x3b] = 0xff;
                              puVar33[0x3c] = uVar162;
                              puVar33[0x3d] = uVar179;
                              puVar33[0x3e] = uVar195;
                              puVar33[0x3f] = 0xff;
                              puVar33[-0x40] = uVar67;
                              puVar33[-0x3f] = uVar75;
                              puVar33[-0x3e] = uVar109;
                              puVar33[-0x3d] = 0xff;
                              puVar33[-0x3c] = uVar68;
                              puVar33[-0x3b] = uVar77;
                              puVar33[-0x3a] = uVar112;
                              puVar33[-0x39] = 0xff;
                              puVar33[-0x38] = uVar69;
                              puVar33[-0x37] = uVar79;
                              puVar33[-0x36] = uVar113;
                              puVar33[-0x35] = 0xff;
                              puVar33[-0x34] = uVar70;
                              puVar33[-0x33] = uVar81;
                              puVar33[-0x32] = uVar116;
                              puVar33[-0x31] = 0xff;
                              puVar33[-0x30] = uVar71;
                              puVar33[-0x2f] = uVar83;
                              puVar33[-0x2e] = uVar117;
                              puVar33[-0x2d] = 0xff;
                              puVar33[-0x2c] = uVar72;
                              puVar33[-0x2b] = uVar85;
                              puVar33[-0x2a] = uVar120;
                              puVar33[-0x29] = 0xff;
                              puVar33[-0x28] = uVar73;
                              puVar33[-0x27] = uVar87;
                              puVar33[-0x26] = uVar121;
                              puVar33[-0x25] = 0xff;
                              puVar33[-0x24] = uVar74;
                              puVar33[-0x23] = uVar89;
                              puVar33[-0x22] = uVar124;
                              puVar33[-0x21] = 0xff;
                              puVar33[-0x20] = uVar76;
                              puVar33[-0x1f] = uVar91;
                              puVar33[-0x1e] = uVar125;
                              puVar33[-0x1d] = 0xff;
                              puVar33[-0x1c] = uVar78;
                              puVar33[-0x1b] = uVar92;
                              puVar33[-0x1a] = uVar128;
                              puVar33[-0x19] = 0xff;
                              puVar33[-0x18] = uVar80;
                              puVar33[-0x17] = uVar93;
                              puVar33[-0x16] = uVar129;
                              puVar33[-0x15] = 0xff;
                              puVar33[-0x14] = uVar82;
                              puVar33[-0x13] = uVar94;
                              puVar33[-0x12] = uVar132;
                              puVar33[-0x11] = 0xff;
                              puVar33[-0x10] = uVar84;
                              puVar33[-0xf] = uVar95;
                              puVar33[-0xe] = uVar133;
                              puVar33[-0xd] = 0xff;
                              puVar33[-0xc] = uVar86;
                              puVar33[-0xb] = uVar96;
                              puVar33[-10] = uVar136;
                              puVar33[-9] = 0xff;
                              puVar33[-8] = uVar88;
                              puVar33[-7] = uVar97;
                              puVar33[-6] = uVar137;
                              puVar33[-5] = 0xff;
                              puVar33[-4] = uVar90;
                              puVar33[-3] = uVar98;
                              puVar33[-2] = uVar140;
                              puVar33[-1] = 0xff;
                              puVar33 = puVar33 + 0x80;
                            } while (uVar57 != 0);
                            if (uVar53 != uVar61) {
                              uVar57 = uVar53;
                              if ((uVar63 & 0x18) == 0) {
                                puVar45 = puVar45 + uVar53 * 3;
                                puVar29 = puVar29 + uVar53 * 4;
                                uVar56 = uVar48 - (int)uVar53;
                                goto LAB_005c1624;
                              }
                              goto LAB_005c15d0;
                            }
                          }
                        }
                        uVar49 = uVar49 + 1;
                        uVar51 = uVar51 + uVar2 * uVar63;
                        uVar55 = uVar55 + uVar3;
                      } while (uVar49 != uVar65);
                    }
                  }
                  else {
                    /* catch() { ... } // from try @ 005bcd78 with catch @ 005c0a80 */
                    if (uVar51 != 0x14) goto LAB_005c1c94;
                    if (uVar63 != 0) {
                      uVar53 = uVar61 & 0x1fffffe0;
                    /* catch() { ... } // from try @ 005bce00 with catch @ 005c0a90 */
                    /* catch() { ... } // from try @ 005bce40 with catch @ 005c0aa0 */
                      uVar35 = uVar61 & 0x1ffffff8;
                      uVar55 = 0;
                    /* catch() { ... } // from try @ 005bbeb0 with catch @ 005c0ab0 */
                    /* catch() { ... } // from try @ 005bbe7c with catch @ 005c0ac0 */
                      uVar51 = 0;
                      uVar49 = 0;
                    /* catch() { ... } // from try @ 005bbe38 with catch @ 005c0ad0 */
                    /* catch() { ... } // from try @ 005bb678 with catch @ 005c0ae4 */
                      do {
                        iVar34 = (int)uVar49;
                    /* catch() { ... } // from try @ 005bbb08 with catch @ 005c0b08 */
                    /* catch() { ... } // from try @ 005bc914 with catch @ 005c0b0c */
                        lVar52 = (long)pvVar64 + (ulong)(uVar63 * iVar34 * 4);
                        puVar45 = (undefined1 *)((long)local_858 + (ulong)(uVar63 * iVar34 * uVar2))
                        ;
                        uVar56 = uVar48;
                    /* catch() { ... } // from try @ 005bc8d8 with catch @ 005c0b24 */
                        if (uVar63 < 8) {
LAB_005c0c24:
                          iVar34 = uVar56 + 1;
                          puVar29 = (undefined1 *)(lVar52 + 3);
                          do {
                            uVar67 = *puVar45;
                    /* catch() { ... } // from try @ 005bc33c with catch @ 005c0c30 */
                            iVar34 = iVar34 + -1;
                    /* catch() { ... } // from try @ 005be7c4 with catch @ 005c0c34 */
                    /* catch() { ... } // from try @ 005bb2d0 with catch @ 005c0c38 */
                            puVar29[-1] = uVar67;
                    /* catch() { ... } // from try @ 005bd6d4 with catch @ 005c0c3c */
                            puVar29[-2] = uVar67;
                    /* catch() { ... } // from try @ 005bd658 with catch @ 005c0c40 */
                            puVar29[-3] = uVar67;
                    /* catch() { ... } // from try @ 005bd5dc with catch @ 005c0c44 */
                            puVar30 = puVar45 + 1;
                    /* catch() { ... } // from try @ 005bd560 with catch @ 005c0c48 */
                            puVar45 = puVar45 + 2;
                    /* catch() { ... } // from try @ 005bd4e4 with catch @ 005c0c4c */
                            *puVar29 = *puVar30;
                    /* catch() { ... } // from try @ 005bd4c0 with catch @ 005c0c50 */
                            puVar29 = puVar29 + 4;
                          } while (0 < iVar34);
                        }
                        else {
                    /* catch() { ... } // from try @ 005bcf54 with catch @ 005c0b30 */
                          uVar57 = (ulong)(uVar2 * uVar63 * iVar34);
                    /* catch() { ... } // from try @ 005bd840 with catch @ 005c0b34 */
                    /* catch() { ... } // from try @ 005bd7f4 with catch @ 005c0b38 */
                    /* catch() { ... } // from try @ 005bafe0 with catch @ 005c0b4c */
                    /* catch() { ... } // from try @ 005bcadc with catch @ 005c0b50 */
                    /* catch() { ... } // from try @ 005bbaf4 with catch @ 005c0b54 */
                    /* catch() { ... } // from try @ 005bbd38 with catch @ 005c0b58 */
                    /* catch() { ... } // from try @ 005bbcd0 with catch @ 005c0b5c */
                          if (((long)pvVar64 + (ulong)(uVar3 * iVar34) <
                               (long)local_858 + uVar57 + uVar44 * 2 + 2) &&
                             ((long)local_858 + uVar57 <
                              (long)pvVar64 + (ulong)(uVar3 * iVar34) + uVar44 * 4 + 4))
                          goto LAB_005c0c24;
                          if (uVar63 < 0x20) {
                            uVar57 = 0;
LAB_005c0bcc:
                            lVar52 = lVar52 + uVar35 * 4;
                            puVar45 = puVar45 + uVar35 * 2;
                            lVar59 = uVar57 - uVar35;
                    /* catch() { ... } // from try @ 005bb50c with catch @ 005c0be0 */
                            puVar29 = (undefined1 *)((long)local_858 + (ulong)uVar51 + uVar57 * 2);
                            puVar30 = (undefined1 *)((long)pvVar64 + (ulong)uVar55 + uVar57 * 4);
                            do {
                    /* catch() { ... } // from try @ 005bb4d4 with catch @ 005c0be8 */
                              uVar67 = *puVar29;
                              uVar76 = puVar29[1];
                              uVar68 = puVar29[2];
                              uVar78 = puVar29[3];
                              uVar69 = puVar29[4];
                              uVar80 = puVar29[5];
                              uVar70 = puVar29[6];
                              uVar82 = puVar29[7];
                              uVar71 = puVar29[8];
                              uVar84 = puVar29[9];
                              uVar72 = puVar29[10];
                              uVar86 = puVar29[0xb];
                              uVar73 = puVar29[0xc];
                              uVar88 = puVar29[0xd];
                              uVar74 = puVar29[0xe];
                              uVar90 = puVar29[0xf];
                              puVar29 = puVar29 + 0x10;
                              lVar59 = lVar59 + 8;
                    /* catch() { ... } // from try @ 005bb4a0 with catch @ 005c0bf0 */
                    /* catch() { ... } // from try @ 005bb460 with catch @ 005c0bf8 */
                              *puVar30 = uVar67;
                              puVar30[1] = uVar67;
                              puVar30[2] = uVar67;
                              puVar30[3] = uVar76;
                              puVar30[4] = uVar68;
                              puVar30[5] = uVar68;
                              puVar30[6] = uVar68;
                              puVar30[7] = uVar78;
                              puVar30[8] = uVar69;
                              puVar30[9] = uVar69;
                              puVar30[10] = uVar69;
                              puVar30[0xb] = uVar80;
                              puVar30[0xc] = uVar70;
                              puVar30[0xd] = uVar70;
                              puVar30[0xe] = uVar70;
                              puVar30[0xf] = uVar82;
                              puVar30[0x10] = uVar71;
                              puVar30[0x11] = uVar71;
                              puVar30[0x12] = uVar71;
                              puVar30[0x13] = uVar84;
                              puVar30[0x14] = uVar72;
                              puVar30[0x15] = uVar72;
                              puVar30[0x16] = uVar72;
                              puVar30[0x17] = uVar86;
                              puVar30[0x18] = uVar73;
                              puVar30[0x19] = uVar73;
                              puVar30[0x1a] = uVar73;
                              puVar30[0x1b] = uVar88;
                              puVar30[0x1c] = uVar74;
                              puVar30[0x1d] = uVar74;
                              puVar30[0x1e] = uVar74;
                              puVar30[0x1f] = uVar90;
                              puVar30 = puVar30 + 0x20;
                            } while (lVar59 != 0);
                    /* catch() { ... } // from try @ 005bb430 with catch @ 005c0c00 */
                            uVar56 = uVar48 - (int)uVar35;
                    /* catch() { ... } // from try @ 005bb410 with catch @ 005c0c08 */
                            if (uVar35 != uVar61) goto LAB_005c0c24;
                          }
                          else {
                    /* catch() { ... } // from try @ 005bcc6c with catch @ 005c0b74 */
                    /* catch() { ... } // from try @ 005bc674 with catch @ 005c0b78 */
                            puVar29 = (undefined1 *)((long)local_858 + (ulong)uVar51 + 0x20);
                            puVar30 = (undefined1 *)((long)pvVar64 + (ulong)uVar55 + 0x40);
                            uVar57 = uVar53;
                            do {
                    /* catch() { ... } // from try @ 005bc52c with catch @ 005c0b7c */
                    /* catch() { ... } // from try @ 005bc264 with catch @ 005c0b80 */
                              uVar109 = *puVar29;
                              uVar141 = puVar29[1];
                              uVar112 = puVar29[2];
                              uVar143 = puVar29[3];
                              uVar113 = puVar29[4];
                              uVar144 = puVar29[5];
                              uVar116 = puVar29[6];
                              uVar146 = puVar29[7];
                              uVar117 = puVar29[8];
                              uVar147 = puVar29[9];
                              uVar120 = puVar29[10];
                              uVar149 = puVar29[0xb];
                              uVar121 = puVar29[0xc];
                              uVar150 = puVar29[0xd];
                              uVar124 = puVar29[0xe];
                              uVar152 = puVar29[0xf];
                              uVar125 = puVar29[0x10];
                              uVar153 = puVar29[0x11];
                              uVar128 = puVar29[0x12];
                              uVar155 = puVar29[0x13];
                              uVar129 = puVar29[0x14];
                              uVar156 = puVar29[0x15];
                              uVar132 = puVar29[0x16];
                              uVar158 = puVar29[0x17];
                              uVar133 = puVar29[0x18];
                              uVar159 = puVar29[0x19];
                              uVar136 = puVar29[0x1a];
                              uVar161 = puVar29[0x1b];
                              uVar137 = puVar29[0x1c];
                              uVar162 = puVar29[0x1d];
                              uVar140 = puVar29[0x1e];
                              uVar164 = puVar29[0x1f];
                    /* catch() { ... } // from try @ 005bc12c with catch @ 005c0b84 */
                              uVar57 = uVar57 - 0x20;
                    /* catch() { ... } // from try @ 005bc738 with catch @ 005c0b88 */
                    /* catch() { ... } // from try @ 005bd7c8 with catch @ 005c0b8c
                       catch() { ... } // from try @ 005bf760 with catch @ 005c0b8c */
                              uVar67 = puVar29[-0x20];
                              uVar75 = puVar29[-0x1f];
                              uVar68 = puVar29[-0x1e];
                              uVar77 = puVar29[-0x1d];
                              uVar69 = puVar29[-0x1c];
                              uVar79 = puVar29[-0x1b];
                              uVar70 = puVar29[-0x1a];
                              uVar81 = puVar29[-0x19];
                              uVar71 = puVar29[-0x18];
                              uVar83 = puVar29[-0x17];
                              uVar72 = puVar29[-0x16];
                              uVar85 = puVar29[-0x15];
                              uVar73 = puVar29[-0x14];
                              uVar87 = puVar29[-0x13];
                              uVar74 = puVar29[-0x12];
                              uVar89 = puVar29[-0x11];
                              uVar76 = puVar29[-0x10];
                              uVar91 = puVar29[-0xf];
                              uVar78 = puVar29[-0xe];
                              uVar92 = puVar29[-0xd];
                              uVar80 = puVar29[-0xc];
                              uVar93 = puVar29[-0xb];
                              uVar82 = puVar29[-10];
                              uVar94 = puVar29[-9];
                              uVar84 = puVar29[-8];
                              uVar95 = puVar29[-7];
                              uVar86 = puVar29[-6];
                              uVar96 = puVar29[-5];
                              uVar88 = puVar29[-4];
                              uVar97 = puVar29[-3];
                              uVar90 = puVar29[-2];
                              uVar98 = puVar29[-1];
                    /* catch() { ... } // from try @ 005bd0c4 with catch @ 005c0b94 */
                    /* catch() { ... } // from try @ 005bd004 with catch @ 005c0b98 */
                    /* catch() { ... } // from try @ 005bbd18 with catch @ 005c0b9c
                       catch() { ... } // from try @ 005bbd60 with catch @ 005c0b9c */
                              *puVar30 = uVar109;
                              puVar30[1] = uVar109;
                              puVar30[2] = uVar109;
                              puVar30[3] = uVar141;
                              puVar30[4] = uVar112;
                              puVar30[5] = uVar112;
                              puVar30[6] = uVar112;
                              puVar30[7] = uVar143;
                              puVar30[8] = uVar113;
                              puVar30[9] = uVar113;
                              puVar30[10] = uVar113;
                              puVar30[0xb] = uVar144;
                              puVar30[0xc] = uVar116;
                              puVar30[0xd] = uVar116;
                              puVar30[0xe] = uVar116;
                              puVar30[0xf] = uVar146;
                              puVar30[0x10] = uVar117;
                              puVar30[0x11] = uVar117;
                              puVar30[0x12] = uVar117;
                              puVar30[0x13] = uVar147;
                              puVar30[0x14] = uVar120;
                              puVar30[0x15] = uVar120;
                              puVar30[0x16] = uVar120;
                              puVar30[0x17] = uVar149;
                              puVar30[0x18] = uVar121;
                              puVar30[0x19] = uVar121;
                              puVar30[0x1a] = uVar121;
                              puVar30[0x1b] = uVar150;
                              puVar30[0x1c] = uVar124;
                              puVar30[0x1d] = uVar124;
                              puVar30[0x1e] = uVar124;
                              puVar30[0x1f] = uVar152;
                              puVar30[0x20] = uVar125;
                              puVar30[0x21] = uVar125;
                              puVar30[0x22] = uVar125;
                              puVar30[0x23] = uVar153;
                              puVar30[0x24] = uVar128;
                              puVar30[0x25] = uVar128;
                              puVar30[0x26] = uVar128;
                              puVar30[0x27] = uVar155;
                              puVar30[0x28] = uVar129;
                              puVar30[0x29] = uVar129;
                              puVar30[0x2a] = uVar129;
                              puVar30[0x2b] = uVar156;
                              puVar30[0x2c] = uVar132;
                              puVar30[0x2d] = uVar132;
                              puVar30[0x2e] = uVar132;
                              puVar30[0x2f] = uVar158;
                              puVar30[0x30] = uVar133;
                              puVar30[0x31] = uVar133;
                              puVar30[0x32] = uVar133;
                              puVar30[0x33] = uVar159;
                              puVar30[0x34] = uVar136;
                              puVar30[0x35] = uVar136;
                              puVar30[0x36] = uVar136;
                              puVar30[0x37] = uVar161;
                              puVar30[0x38] = uVar137;
                              puVar30[0x39] = uVar137;
                              puVar30[0x3a] = uVar137;
                              puVar30[0x3b] = uVar162;
                              puVar30[0x3c] = uVar140;
                              puVar30[0x3d] = uVar140;
                              puVar30[0x3e] = uVar140;
                              puVar30[0x3f] = uVar164;
                              puVar30[-0x40] = uVar67;
                              puVar30[-0x3f] = uVar67;
                              puVar30[-0x3e] = uVar67;
                              puVar30[-0x3d] = uVar75;
                              puVar30[-0x3c] = uVar68;
                              puVar30[-0x3b] = uVar68;
                              puVar30[-0x3a] = uVar68;
                              puVar30[-0x39] = uVar77;
                              puVar30[-0x38] = uVar69;
                              puVar30[-0x37] = uVar69;
                              puVar30[-0x36] = uVar69;
                              puVar30[-0x35] = uVar79;
                              puVar30[-0x34] = uVar70;
                              puVar30[-0x33] = uVar70;
                              puVar30[-0x32] = uVar70;
                              puVar30[-0x31] = uVar81;
                              puVar30[-0x30] = uVar71;
                              puVar30[-0x2f] = uVar71;
                              puVar30[-0x2e] = uVar71;
                              puVar30[-0x2d] = uVar83;
                              puVar30[-0x2c] = uVar72;
                              puVar30[-0x2b] = uVar72;
                              puVar30[-0x2a] = uVar72;
                              puVar30[-0x29] = uVar85;
                              puVar30[-0x28] = uVar73;
                              puVar30[-0x27] = uVar73;
                              puVar30[-0x26] = uVar73;
                              puVar30[-0x25] = uVar87;
                              puVar30[-0x24] = uVar74;
                              puVar30[-0x23] = uVar74;
                              puVar30[-0x22] = uVar74;
                              puVar30[-0x21] = uVar89;
                              puVar30[-0x20] = uVar76;
                              puVar30[-0x1f] = uVar76;
                              puVar30[-0x1e] = uVar76;
                              puVar30[-0x1d] = uVar91;
                              puVar30[-0x1c] = uVar78;
                              puVar30[-0x1b] = uVar78;
                              puVar30[-0x1a] = uVar78;
                              puVar30[-0x19] = uVar92;
                              puVar30[-0x18] = uVar80;
                              puVar30[-0x17] = uVar80;
                              puVar30[-0x16] = uVar80;
                              puVar30[-0x15] = uVar93;
                              puVar30[-0x14] = uVar82;
                              puVar30[-0x13] = uVar82;
                              puVar30[-0x12] = uVar82;
                              puVar30[-0x11] = uVar94;
                              puVar30[-0x10] = uVar84;
                              puVar30[-0xf] = uVar84;
                              puVar30[-0xe] = uVar84;
                              puVar30[-0xd] = uVar95;
                              puVar30[-0xc] = uVar86;
                              puVar30[-0xb] = uVar86;
                              puVar30[-10] = uVar86;
                              puVar30[-9] = uVar96;
                              puVar30[-8] = uVar88;
                              puVar30[-7] = uVar88;
                              puVar30[-6] = uVar88;
                              puVar30[-5] = uVar97;
                              puVar30[-4] = uVar90;
                              puVar30[-3] = uVar90;
                              puVar30[-2] = uVar90;
                              puVar30[-1] = uVar98;
                              puVar29 = puVar29 + 0x40;
                              puVar30 = puVar30 + 0x80;
                            } while (uVar57 != 0);
                    /* catch() { ... } // from try @ 005bd8d8 with catch @ 005c0bb4 */
                    /* catch() { ... } // from try @ 005bb594 with catch @ 005c0bb8 */
                            if (uVar53 != uVar61) {
                    /* catch() { ... } // from try @ 005bb58c with catch @ 005c0bc0 */
                    /* catch() { ... } // from try @ 005bb53c with catch @ 005c0bc8 */
                              uVar57 = uVar53;
                              if ((uVar63 & 0x18) == 0) {
                    /* catch() { ... } // from try @ 005be7e0 with catch @ 005c0c10 */
                    /* catch() { ... } // from try @ 005bcb0c with catch @ 005c0c14 */
                                puVar45 = puVar45 + uVar53 * 2;
                    /* catch() { ... } // from try @ 005bcc98 with catch @ 005c0c18 */
                                lVar52 = lVar52 + uVar53 * 4;
                                uVar56 = uVar48 - (int)uVar53;
                                goto LAB_005c0c24;
                              }
                              goto LAB_005c0bcc;
                            }
                          }
                        }
                        uVar49 = uVar49 + 1;
                        uVar51 = uVar51 + uVar2 * uVar63;
                    /* catch() { ... } // from try @ 005bdfb0 with catch @ 005c0af8 */
                        uVar55 = uVar55 + uVar3;
                      } while (uVar49 != uVar65);
                    }
                  }
LAB_005c0df4:
                  iVar34 = 8;
                  goto LAB_005c10a4;
                }
              }
            }
          }
LAB_005c1c4c:
          free(local_858);
          pcVar47 = "outofmem";
        }
        else {
                    /* catch() { ... } // from try @ 005be294 with catch @ 005c0a00 */
          if (local_850 != 0x10) {
            puVar39 = (undefined8 *)FUN_0086c640(&DAT_0093c9e0);
            pcVar47 = "bad bits_per_channel";
            goto LAB_005c1898;
          }
          uVar2 = *(uint *)((long)local_870 + 0xc);
                    /* catch() { ... } // from try @ 005be1a4 with catch @ 005c0a10 */
          if (uVar2 == 4) {
            iVar34 = 0x10;
            goto LAB_005c10bc;
          }
                    /* catch() { ... } // from try @ 005bd444 with catch @ 005c0c58 */
          uVar63 = *(uint *)local_870;
          uVar61 = (ulong)uVar63;
          uVar51 = *(uint *)((long)local_870 + 4);
          uVar65 = (ulong)uVar51;
                    /* catch() { ... } // from try @ 005bd0ec with catch @ 005c0c5c */
                    /* catch() { ... } // from try @ 005bd090 with catch @ 005c0c60 */
                    /* catch() { ... } // from try @ 005bafa8 with catch @ 005c0c64 */
          pvVar64 = malloc((ulong)(uVar63 * uVar51 * 8));
          if (pvVar64 == (void *)0x0) goto LAB_005c1c4c;
                    /* catch() { ... } // from try @ 005bcb94 with catch @ 005c0c74 */
          if ((int)uVar51 < 1) {
LAB_005c10a0:
            iVar34 = 0x10;
LAB_005c10a4:
            free(local_858);
            *(uint *)((long)pppuVar28 + 0xc) = 4;
            goto LAB_005c10bc;
          }
          uVar51 = uVar2 << 3 | 4;
                    /* catch() { ... } // from try @ 005bcb88 with catch @ 005c0c84 */
          uVar3 = uVar63 - 1;
          if (uVar51 == 0xc) {
            if (-1 < (int)uVar3) {
              uVar49 = uVar61 & 0xfffffff0;
              uVar48 = 0;
              uVar51 = 0;
              uVar44 = 0;
              do {
                iVar34 = (int)uVar44;
                puVar42 = (undefined2 *)((long)local_858 + (ulong)(uVar63 * iVar34 * uVar2) * 2);
                pvVar36 = (void *)((long)pvVar64 + (ulong)(uVar63 * iVar34 * 4) * 2);
                uVar55 = uVar3;
                if (uVar63 < 0x10) {
LAB_005c1070:
                  iVar34 = uVar55 + 1;
                  puVar43 = (undefined2 *)((long)pvVar36 + 4);
                  do {
                    uVar99 = *puVar42;
                    iVar34 = iVar34 + -1;
                    puVar43[1] = 0xffff;
                    *puVar43 = uVar99;
                    puVar43[-1] = uVar99;
                    puVar43[-2] = uVar99;
                    puVar43 = puVar43 + 4;
                    puVar42 = puVar42 + 1;
                  } while (0 < iVar34);
                }
                else {
                  lVar52 = (ulong)(uVar2 * uVar63 * iVar34) * 2;
                  lVar59 = (ulong)(uVar63 * 4 * iVar34) * 2;
                  if (((void *)((long)pvVar64 + lVar59) <
                       (void *)((long)local_858 + lVar52 + (ulong)uVar3 * 2 + 2)) &&
                     ((void *)((long)local_858 + lVar52) <
                      (void *)((long)pvVar64 + lVar59 + (ulong)uVar3 * 8 + 8))) goto LAB_005c1070;
                  puVar39 = (undefined8 *)((long)local_858 + (ulong)uVar51 * 2 + 0x10);
                  puVar43 = (undefined2 *)((long)pvVar64 + (ulong)uVar48 * 2 + 0x40);
                  pvVar36 = (void *)((long)pvVar36 + uVar49 * 8);
                  puVar42 = puVar42 + uVar49;
                  uVar35 = uVar49;
                  do {
                    uVar41 = puVar39[-1];
                    uVar40 = puVar39[-2];
                    uVar101 = puVar39[1];
                    uVar100 = *puVar39;
                    uVar35 = uVar35 - 0x10;
                    puVar39 = puVar39 + 4;
                    uVar99 = (undefined2)uVar40;
                    puVar43[-0x20] = uVar99;
                    puVar43[-0x1f] = uVar99;
                    puVar43[-0x1e] = uVar99;
                    puVar43[-0x1d] = 0xffff;
                    uVar99 = (undefined2)((ulong)uVar40 >> 0x10);
                    puVar43[-0x1c] = uVar99;
                    puVar43[-0x1b] = uVar99;
                    puVar43[-0x1a] = uVar99;
                    puVar43[-0x19] = 0xffff;
                    uVar99 = (undefined2)((ulong)uVar40 >> 0x20);
                    puVar43[-0x18] = uVar99;
                    puVar43[-0x17] = uVar99;
                    puVar43[-0x16] = uVar99;
                    puVar43[-0x15] = 0xffff;
                    uVar99 = (undefined2)((ulong)uVar40 >> 0x30);
                    puVar43[-0x14] = uVar99;
                    puVar43[-0x13] = uVar99;
                    puVar43[-0x12] = uVar99;
                    puVar43[-0x11] = 0xffff;
                    uVar99 = (undefined2)uVar41;
                    puVar43[-0x10] = uVar99;
                    puVar43[-0xf] = uVar99;
                    puVar43[-0xe] = uVar99;
                    puVar43[-0xd] = 0xffff;
                    uVar99 = (undefined2)((ulong)uVar41 >> 0x10);
                    puVar43[-0xc] = uVar99;
                    puVar43[-0xb] = uVar99;
                    puVar43[-10] = uVar99;
                    puVar43[-9] = 0xffff;
                    uVar99 = (undefined2)((ulong)uVar41 >> 0x20);
                    puVar43[-8] = uVar99;
                    puVar43[-7] = uVar99;
                    puVar43[-6] = uVar99;
                    puVar43[-5] = 0xffff;
                    uVar99 = (undefined2)((ulong)uVar41 >> 0x30);
                    puVar43[-4] = uVar99;
                    puVar43[-3] = uVar99;
                    puVar43[-2] = uVar99;
                    puVar43[-1] = 0xffff;
                    uVar99 = (undefined2)uVar100;
                    *puVar43 = uVar99;
                    puVar43[1] = uVar99;
                    puVar43[2] = uVar99;
                    puVar43[3] = 0xffff;
                    uVar99 = (undefined2)((ulong)uVar100 >> 0x10);
                    puVar43[4] = uVar99;
                    puVar43[5] = uVar99;
                    puVar43[6] = uVar99;
                    puVar43[7] = 0xffff;
                    uVar99 = (undefined2)((ulong)uVar100 >> 0x20);
                    puVar43[8] = uVar99;
                    puVar43[9] = uVar99;
                    puVar43[10] = uVar99;
                    puVar43[0xb] = 0xffff;
                    uVar99 = (undefined2)((ulong)uVar100 >> 0x30);
                    puVar43[0xc] = uVar99;
                    puVar43[0xd] = uVar99;
                    puVar43[0xe] = uVar99;
                    puVar43[0xf] = 0xffff;
                    uVar99 = (undefined2)uVar101;
                    puVar43[0x10] = uVar99;
                    puVar43[0x11] = uVar99;
                    puVar43[0x12] = uVar99;
                    puVar43[0x13] = 0xffff;
                    uVar99 = (undefined2)((ulong)uVar101 >> 0x10);
                    puVar43[0x14] = uVar99;
                    puVar43[0x15] = uVar99;
                    puVar43[0x16] = uVar99;
                    puVar43[0x17] = 0xffff;
                    uVar99 = (undefined2)((ulong)uVar101 >> 0x20);
                    puVar43[0x18] = uVar99;
                    puVar43[0x19] = uVar99;
                    puVar43[0x1a] = uVar99;
                    puVar43[0x1b] = 0xffff;
                    uVar99 = (undefined2)((ulong)uVar101 >> 0x30);
                    puVar43[0x1c] = uVar99;
                    puVar43[0x1d] = uVar99;
                    puVar43[0x1e] = uVar99;
                    puVar43[0x1f] = 0xffff;
                    puVar43 = puVar43 + 0x40;
                  } while (uVar35 != 0);
                  uVar55 = uVar3 - (int)uVar49;
                  if (uVar49 != uVar61) goto LAB_005c1070;
                }
                uVar44 = uVar44 + 1;
                uVar51 = uVar51 + uVar2 * uVar63;
                uVar48 = uVar48 + uVar63 * 4;
              } while (uVar44 != uVar65);
            }
            goto LAB_005c10a0;
          }
                    /* catch() { ... } // from try @ 005bb470 with catch @ 005c0c94
                       catch() { ... } // from try @ 005bb4b0 with catch @ 005c0c94
                       catch() { ... } // from try @ 005bb568 with catch @ 005c0c94 */
          if (uVar51 == 0x1c) {
            if (-1 < (int)uVar3) {
                    /* try { // try from 005c0e04 to 006c0e0f has its CatchHandler @ 005c3a6c */
                    /* try { // try from 005c0e10 to 006c0e6b has its CatchHandler @ 005c0d8c */
              uVar49 = uVar61 & 0xfffffff0;
              uVar48 = 0;
              uVar51 = 0;
              uVar44 = 0;
              do {
                iVar34 = (int)uVar44;
                    /* try { // try from 005c0e70 to 006c1217 has its CatchHandler @ 005c0d8c */
                puVar42 = (undefined2 *)((long)local_858 + (ulong)(uVar63 * iVar34 * uVar2) * 2);
                puVar43 = (undefined2 *)((long)pvVar64 + (ulong)(uVar63 * iVar34 * 4) * 2);
                uVar55 = uVar3;
                if (uVar63 < 0x10) {
LAB_005c0f2c:
                  iVar34 = uVar55 + 1;
                  do {
                    iVar34 = iVar34 + -1;
                    *puVar43 = *puVar42;
                    puVar43[1] = puVar42[1];
                    uVar99 = puVar42[2];
                    puVar43[3] = 0xffff;
                    puVar42 = puVar42 + 3;
                    puVar43[2] = uVar99;
                    puVar43 = puVar43 + 4;
                  } while (0 < iVar34);
                }
                else {
                  lVar52 = (ulong)(uVar2 * uVar63 * iVar34) * 2;
                  lVar59 = (ulong)(uVar63 * 4 * iVar34) * 2;
                  if (((void *)((long)pvVar64 + lVar59) <
                       (void *)((long)local_858 + lVar52 + (ulong)uVar3 * 6 + 6)) &&
                     ((void *)((long)local_858 + lVar52) <
                      (void *)((long)pvVar64 + lVar59 + (ulong)uVar3 * 8 + 8))) goto LAB_005c0f2c;
                  puVar58 = (undefined2 *)((long)local_858 + (ulong)uVar51 * 2);
                  puVar42 = puVar42 + uVar49 * 3;
                  puVar43 = puVar43 + uVar49 * 4;
                  puVar60 = (undefined2 *)((long)pvVar64 + (ulong)uVar48 * 2 + 0x40);
                  uVar35 = uVar49;
                  do {
                    uVar35 = uVar35 - 0x10;
                    uVar99 = *puVar58;
                    uVar18 = puVar58[1];
                    uVar110 = puVar58[2];
                    uVar10 = puVar58[3];
                    uVar20 = puVar58[4];
                    uVar114 = puVar58[5];
                    uVar11 = puVar58[6];
                    uVar21 = puVar58[7];
                    uVar118 = puVar58[8];
                    uVar12 = puVar58[9];
                    uVar22 = puVar58[10];
                    uVar122 = puVar58[0xb];
                    uVar13 = puVar58[0xc];
                    uVar23 = puVar58[0xd];
                    uVar126 = puVar58[0xe];
                    uVar15 = puVar58[0xf];
                    uVar25 = puVar58[0x10];
                    uVar130 = puVar58[0x11];
                    uVar16 = puVar58[0x12];
                    uVar26 = puVar58[0x13];
                    uVar134 = puVar58[0x14];
                    uVar17 = puVar58[0x15];
                    uVar27 = puVar58[0x16];
                    uVar138 = puVar58[0x17];
                    puVar31 = puVar58 + 0x18;
                    uVar163 = puVar58[0x19];
                    uVar111 = puVar58[0x1a];
                    uVar142 = puVar58[0x1b];
                    uVar102 = puVar58[0x1c];
                    uVar115 = puVar58[0x1d];
                    uVar145 = puVar58[0x1e];
                    uVar103 = puVar58[0x1f];
                    uVar119 = puVar58[0x20];
                    uVar148 = puVar58[0x21];
                    uVar104 = puVar58[0x22];
                    uVar123 = puVar58[0x23];
                    uVar151 = puVar58[0x24];
                    uVar105 = puVar58[0x25];
                    uVar127 = puVar58[0x26];
                    uVar154 = puVar58[0x27];
                    uVar106 = puVar58[0x28];
                    uVar131 = puVar58[0x29];
                    uVar157 = puVar58[0x2a];
                    uVar107 = puVar58[0x2b];
                    uVar135 = puVar58[0x2c];
                    uVar160 = puVar58[0x2d];
                    uVar108 = puVar58[0x2e];
                    uVar139 = puVar58[0x2f];
                    puVar58 = puVar58 + 0x30;
                    *puVar60 = *puVar31;
                    puVar60[1] = uVar163;
                    puVar60[2] = uVar111;
                    puVar60[3] = 0xffff;
                    puVar60[4] = uVar142;
                    puVar60[5] = uVar102;
                    puVar60[6] = uVar115;
                    puVar60[7] = 0xffff;
                    puVar60[8] = uVar145;
                    puVar60[9] = uVar103;
                    puVar60[10] = uVar119;
                    puVar60[0xb] = 0xffff;
                    puVar60[0xc] = uVar148;
                    puVar60[0xd] = uVar104;
                    puVar60[0xe] = uVar123;
                    puVar60[0xf] = 0xffff;
                    puVar60[0x10] = uVar151;
                    puVar60[0x11] = uVar105;
                    puVar60[0x12] = uVar127;
                    puVar60[0x13] = 0xffff;
                    puVar60[0x14] = uVar154;
                    puVar60[0x15] = uVar106;
                    puVar60[0x16] = uVar131;
                    puVar60[0x17] = 0xffff;
                    puVar60[0x18] = uVar157;
                    puVar60[0x19] = uVar107;
                    puVar60[0x1a] = uVar135;
                    puVar60[0x1b] = 0xffff;
                    puVar60[0x1c] = uVar160;
                    puVar60[0x1d] = uVar108;
                    puVar60[0x1e] = uVar139;
                    puVar60[0x1f] = 0xffff;
                    puVar60[-0x20] = uVar99;
                    puVar60[-0x1f] = uVar18;
                    puVar60[-0x1e] = uVar110;
                    puVar60[-0x1d] = 0xffff;
                    puVar60[-0x1c] = uVar10;
                    puVar60[-0x1b] = uVar20;
                    puVar60[-0x1a] = uVar114;
                    puVar60[-0x19] = 0xffff;
                    puVar60[-0x18] = uVar11;
                    puVar60[-0x17] = uVar21;
                    puVar60[-0x16] = uVar118;
                    puVar60[-0x15] = 0xffff;
                    puVar60[-0x14] = uVar12;
                    puVar60[-0x13] = uVar22;
                    puVar60[-0x12] = uVar122;
                    puVar60[-0x11] = 0xffff;
                    puVar60[-0x10] = uVar13;
                    puVar60[-0xf] = uVar23;
                    puVar60[-0xe] = uVar126;
                    puVar60[-0xd] = 0xffff;
                    puVar60[-0xc] = uVar15;
                    puVar60[-0xb] = uVar25;
                    puVar60[-10] = uVar130;
                    puVar60[-9] = 0xffff;
                    puVar60[-8] = uVar16;
                    puVar60[-7] = uVar26;
                    puVar60[-6] = uVar134;
                    puVar60[-5] = 0xffff;
                    puVar60[-4] = uVar17;
                    puVar60[-3] = uVar27;
                    puVar60[-2] = uVar138;
                    puVar60[-1] = 0xffff;
                    puVar60 = puVar60 + 0x40;
                  } while (uVar35 != 0);
                  uVar55 = uVar3 - (int)uVar49;
                  if (uVar49 != uVar61) goto LAB_005c0f2c;
                }
                uVar44 = uVar44 + 1;
                uVar51 = uVar51 + uVar2 * uVar63;
                uVar48 = uVar48 + uVar63 * 4;
                    /* try { // try from 005c0e6c to 006c0e6f has its CatchHandler @ 005c3a2c */
              } while (uVar44 != uVar65);
            }
            goto LAB_005c10a0;
          }
                    /* catch() { ... } // from try @ 005bbf4c with catch @ 005c0c9c */
          if (uVar51 == 0x14) {
                    /* catch() { ... } // from try @ 005bbf18 with catch @ 005c0ca0 */
            if (-1 < (int)uVar3) {
                    /* catch() { ... } // from try @ 005bbf6c with catch @ 005c0ca4 */
              uVar49 = uVar61 & 0xfffffff0;
                    /* catch() { ... } // from try @ 005bd350 with catch @ 005c0cbc */
                    /* catch() { ... } // from try @ 005bd00c with catch @ 005c0cc0 */
                    /* catch() { ... } // from try @ 005bbee8 with catch @ 005c0cc4 */
              uVar48 = 0;
                    /* catch() { ... } // from try @ 005bc008 with catch @ 005c0cc8 */
              uVar51 = 0;
                    /* catch() { ... } // from try @ 005bb13c with catch @ 005c0ccc */
              uVar44 = 0;
                    /* catch() { ... } // from try @ 005bb134 with catch @ 005c0cd4 */
                    /* catch() { ... } // from try @ 005bb174 with catch @ 005c0cd8 */
              do {
                iVar34 = (int)uVar44;
                    /* catch() { ... } // from try @ 005bbfd8 with catch @ 005c0cfc */
                    /* catch() { ... } // from try @ 005bd248 with catch @ 005c0d00 */
                puVar42 = (undefined2 *)((long)local_858 + (ulong)(uVar63 * iVar34 * uVar2) * 2);
                    /* catch() { ... } // from try @ 005bb5fc with catch @ 005c0d10 */
                pvVar36 = (void *)((long)pvVar64 + (ulong)(uVar63 * iVar34 * 4) * 2);
                uVar55 = uVar3;
                    /* catch() { ... } // from try @ 005bb63c with catch @ 005c0d14 */
                if (uVar63 < 0x10) {
LAB_005c0dac:
                  iVar34 = uVar55 + 1;
                  puVar43 = (undefined2 *)((long)pvVar36 + 4);
                  do {
                    uVar99 = *puVar42;
                    iVar34 = iVar34 + -1;
                    *puVar43 = uVar99;
                    puVar43[-1] = uVar99;
                    puVar43[-2] = uVar99;
                    puVar58 = puVar42 + 1;
                    puVar42 = puVar42 + 2;
                    puVar43[1] = *puVar58;
                    puVar43 = puVar43 + 4;
                  } while (0 < iVar34);
                }
                else {
                  lVar52 = (ulong)(uVar2 * uVar63 * iVar34) * 2;
                    /* catch() { ... } // from try @ 005bd134 with catch @ 005c0d2c */
                  lVar59 = (ulong)(uVar63 * 4 * iVar34) * 2;
                    /* catch() { ... } // from try @ 005bb604 with catch @ 005c0d30
                       catch() { ... } // from try @ 005bb640 with catch @ 005c0d30 */
                    /* catch() { ... } // from try @ 005bd1c8 with catch @ 005c0d50
                       catch() { ... } // from try @ 005bd38c with catch @ 005c0d50 */
                  if (((void *)((long)pvVar64 + lVar59) <
                       (void *)((long)local_858 + lVar52 + (ulong)uVar3 * 4 + 4)) &&
                     ((void *)((long)local_858 + lVar52) <
                      (void *)((long)pvVar64 + lVar59 + (ulong)uVar3 * 8 + 8))) goto LAB_005c0dac;
                  pvVar36 = (void *)((long)pvVar36 + uVar49 * 8);
                    /* catch() { ... } // from try @ 005bb0a4 with catch @ 005c0d60
                       catch() { ... } // from try @ 005bb288 with catch @ 005c0d60 */
                  puVar42 = puVar42 + uVar49 * 2;
                  puVar43 = (undefined2 *)((long)local_858 + (ulong)uVar51 * 2 + 0x20);
                  puVar58 = (undefined2 *)((long)pvVar64 + (ulong)uVar48 * 2 + 0x40);
                  uVar35 = uVar49;
                  do {
                    uVar110 = *puVar43;
                    uVar142 = puVar43[1];
                    uVar114 = puVar43[2];
                    uVar145 = puVar43[3];
                    uVar118 = puVar43[4];
                    uVar148 = puVar43[5];
                    uVar122 = puVar43[6];
                    uVar151 = puVar43[7];
                    uVar126 = puVar43[8];
                    uVar154 = puVar43[9];
                    uVar130 = puVar43[10];
                    uVar157 = puVar43[0xb];
                    uVar134 = puVar43[0xc];
                    uVar160 = puVar43[0xd];
                    uVar138 = puVar43[0xe];
                    uVar163 = puVar43[0xf];
                    uVar35 = uVar35 - 0x10;
                    uVar99 = puVar43[-0x10];
                    uVar18 = puVar43[-0xf];
                    uVar10 = puVar43[-0xe];
                    uVar67 = (undefined1)((ushort)uVar10 >> 8);
                    uVar20 = puVar43[-0xd];
                    uVar11 = puVar43[-0xc];
                    uVar68 = (undefined1)((ushort)uVar11 >> 8);
                    uVar21 = puVar43[-0xb];
                    uVar12 = puVar43[-10];
                    uVar22 = puVar43[-9];
                    uVar13 = puVar43[-8];
                    uVar23 = puVar43[-7];
                    uVar15 = puVar43[-6];
                    uVar69 = (undefined1)((ushort)uVar15 >> 8);
                    uVar25 = puVar43[-5];
                    uVar16 = puVar43[-4];
                    uVar70 = (undefined1)((ushort)uVar16 >> 8);
                    uVar26 = puVar43[-3];
                    uVar17 = puVar43[-2];
                    uVar27 = puVar43[-1];
                    uVar7 = CONCAT13(uVar69,CONCAT12((char)uVar15,uVar13));
                    uVar5 = CONCAT13(uVar67,CONCAT12((char)uVar10,uVar99));
                    uVar8 = CONCAT13(uVar69,CONCAT12((char)uVar15,uVar13));
                    /* catch() { ... } // from try @ 005c0e10 with catch @ 005c0d8c
                       catch() { ... } // from try @ 005c0e70 with catch @ 005c0d8c
                       catch() { ... } // from try @ 005c15f4 with catch @ 005c0d8c
                       catch() { ... } // from try @ 005c16cc with catch @ 005c0d8c
                       catch() { ... } // from try @ 005c18ac with catch @ 005c0d8c
                       catch() { ... } // from try @ 005c2614 with catch @ 005c0d8c
                       catch() { ... } // from try @ 005c37f8 with catch @ 005c0d8c */
                    uVar6 = CONCAT13(uVar67,CONCAT12((char)uVar10,uVar99));
                    *puVar58 = uVar110;
                    puVar58[1] = uVar110;
                    puVar58[2] = uVar110;
                    puVar58[3] = uVar142;
                    puVar58[4] = uVar114;
                    puVar58[5] = uVar114;
                    puVar58[6] = uVar114;
                    puVar58[7] = uVar145;
                    puVar58[8] = uVar118;
                    puVar58[9] = uVar118;
                    puVar58[10] = uVar118;
                    puVar58[0xb] = uVar148;
                    puVar58[0xc] = uVar122;
                    puVar58[0xd] = uVar122;
                    puVar58[0xe] = uVar122;
                    puVar58[0xf] = uVar151;
                    puVar58[0x10] = uVar126;
                    puVar58[0x11] = uVar126;
                    puVar58[0x12] = uVar126;
                    puVar58[0x13] = uVar154;
                    puVar58[0x14] = uVar130;
                    puVar58[0x15] = uVar130;
                    puVar58[0x16] = uVar130;
                    puVar58[0x17] = uVar157;
                    puVar58[0x18] = uVar134;
                    puVar58[0x19] = uVar134;
                    puVar58[0x1a] = uVar134;
                    puVar58[0x1b] = uVar160;
                    puVar58[0x1c] = uVar138;
                    puVar58[0x1d] = uVar138;
                    puVar58[0x1e] = uVar138;
                    puVar58[0x1f] = uVar163;
                    puVar58[-0x20] = uVar99;
                    puVar58[-0x1f] = uVar99;
                    puVar58[-0x1e] = uVar99;
                    puVar58[-0x1d] = uVar18;
                    puVar58[-0x1c] = (short)((uint)uVar5 >> 0x10);
                    puVar58[-0x1b] = (short)((uint)uVar6 >> 0x10);
                    puVar58[-0x1a] = uVar10;
                    puVar58[-0x19] = uVar20;
                    puVar58[-0x18] = (short)(CONCAT15(uVar68,CONCAT14((char)uVar11,uVar5)) >> 0x20);
                    puVar58[-0x17] = (short)(CONCAT15(uVar68,CONCAT14((char)uVar11,uVar6)) >> 0x20);
                    puVar58[-0x16] = uVar11;
                    puVar58[-0x15] = uVar21;
                    puVar58[-0x14] = uVar12;
                    puVar58[-0x13] = uVar12;
                    puVar58[-0x12] = uVar12;
                    puVar58[-0x11] = uVar22;
                    puVar58[-0x10] = uVar13;
                    puVar58[-0xf] = uVar13;
                    puVar58[-0xe] = uVar13;
                    puVar58[-0xd] = uVar23;
                    puVar58[-0xc] = (short)((uint)uVar7 >> 0x10);
                    puVar58[-0xb] = (short)((uint)uVar8 >> 0x10);
                    puVar58[-10] = uVar15;
                    puVar58[-9] = uVar25;
                    puVar58[-8] = (short)(CONCAT15(uVar70,CONCAT14((char)uVar16,uVar7)) >> 0x20);
                    puVar58[-7] = (short)(CONCAT15(uVar70,CONCAT14((char)uVar16,uVar8)) >> 0x20);
                    puVar58[-6] = uVar16;
                    puVar58[-5] = uVar26;
                    puVar58[-4] = uVar17;
                    puVar58[-3] = uVar17;
                    puVar58[-2] = uVar17;
                    puVar58[-1] = uVar27;
                    puVar43 = puVar43 + 0x20;
                    puVar58 = puVar58 + 0x40;
                  } while (uVar35 != 0);
                  uVar55 = uVar3 - (int)uVar49;
                  if (uVar49 != uVar61) goto LAB_005c0dac;
                }
                uVar44 = uVar44 + 1;
                uVar51 = uVar51 + uVar2 * uVar63;
                uVar48 = uVar48 + uVar63 * 4;
                    /* catch() { ... } // from try @ 005bd0cc with catch @ 005c0cf8
                       catch() { ... } // from try @ 005bd3ec with catch @ 005c0cf8
                       catch() { ... } // from try @ 005bd468 with catch @ 005c0cf8
                       catch() { ... } // from try @ 005bd4c8 with catch @ 005c0cf8
                       catch() { ... } // from try @ 005bd520 with catch @ 005c0cf8
                       catch() { ... } // from try @ 005bd59c with catch @ 005c0cf8
                       catch() { ... } // from try @ 005bd618 with catch @ 005c0cf8
                       catch() { ... } // from try @ 005bd694 with catch @ 005c0cf8
                       catch() { ... } // from try @ 005bd710 with catch @ 005c0cf8 */
              } while (uVar44 != uVar65);
            }
            goto LAB_005c10a0;
          }
LAB_005c1c94:
          free(local_858);
          free(pvVar64);
          pcVar47 = "unsupported";
        }
        puVar39 = (undefined8 *)FUN_0086c640(&DAT_0093c9e0);
        *puVar39 = pcVar47;
        *(uint *)((long)pppuVar28 + 0xc) = 4;
      }
    }
                    /* try { // try from 005c18a4 to 006c18ab has its CatchHandler @ 005c3c90 */
    uVar40 = FUN_0086ac5c(0x10);
                    /* try { // try from 005c18ac to 006c195b has its CatchHandler @ 005c0d8c */
    uVar41 = FUN_005d0130();
    FUN_008257ac(uVar40,uVar41);
  }
  if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar40,&PTR_PTR_0087b328,FUN_00850f64);
  }
LAB_005c1d94:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004c1d98 | FUN_005c1d98 */

undefined * FUN_005c1d98(void)

{
  int iVar1;
  
                    /* try { // try from 005c1da0 to 006c1dab has its CatchHandler @ 005c3b24 */
                    /* try { // try from 005c1dd4 to 006c1dd7 has its CatchHandler @ 005c3b14 */
  if (((DAT_00977448 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977448), iVar1 != 0)) {
    FUN_005d7090();
    FUN_005d7268(&DAT_00978de6);
    DAT_00977440 = &DAT_00978de6;
    FUN_00850a04(&DAT_00977448);
                    /* try { // try from 005c1e08 to 006c1e13 has its CatchHandler @ 005c3b04 */
    return DAT_00977440;
  }
  return DAT_00977440;
}


/* ELF VA 0x004c1e34 | FUN_005c1e34 */

undefined8 FUN_005c1e34(void)

{
  int iVar1;
  
                    /* try { // try from 005c1e38 to 006c1e3b has its CatchHandler @ 005c3ac4 */
  if (((DAT_00977490 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977490), iVar1 != 0)) {
    FUN_005d7454();
    DAT_00977488 = FUN_005d7530(&DAT_00978ac1);
                    /* try { // try from 005c1e9c to 006c1e9f has its CatchHandler @ 005c3aa4 */
    FUN_00850a04(&DAT_00977490);
    return DAT_00977488;
  }
                    /* try { // try from 005c1e68 to 006c1e6b has its CatchHandler @ 005c3ab4 */
  return DAT_00977488;
}


/* ELF VA 0x004c1ed0 | FUN_005c1ed0 */

undefined * FUN_005c1ed0(void)

{
  int iVar1;
  
                    /* try { // try from 005c1ed4 to 006c1ed7 has its CatchHandler @ 005c3a94 */
  if (((DAT_009774a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009774a8), iVar1 != 0)) {
                    /* try { // try from 005c1f18 to 006c1f2b has its CatchHandler @ 005c3c48 */
    FUN_005d75f4();
    FUN_005d7788(&DAT_00978b75);
    DAT_009774a0 = &DAT_00978b75;
    FUN_00850a04(&DAT_009774a8);
                    /* try { // try from 005c1f40 to 006c1f43 has its CatchHandler @ 005c3c80 */
    return DAT_009774a0;
  }
  return DAT_009774a0;
}


/* ELF VA 0x004c1f6c | FUN_005c1f6c */

undefined8 FUN_005c1f6c(void)

{
  int iVar1;
  
                    /* try { // try from 005c1f7c to 006c1f83 has its CatchHandler @ 005c3c40 */
  if (((DAT_009774c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009774c0), iVar1 != 0)) {
    FUN_005d77cc();
    DAT_009774b8 = FUN_005d78b0(&DAT_00978b19);
    FUN_00850a04(&DAT_009774c0);
    return DAT_009774b8;
  }
                    /* try { // try from 005c1f9c to 006c1fcb has its CatchHandler @ 005c3c70 */
  return DAT_009774b8;
}


/* ELF VA 0x004c2008 | FUN_005c2008 */

undefined8 * FUN_005c2008(void)

{
  int iVar1;
  
                    /* try { // try from 005c200c to 006c200f has its CatchHandler @ 005c3c80 */
  if (((DAT_009774d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009774d8), iVar1 != 0)) {
    FUN_005d798c();
                    /* try { // try from 005c2054 to 006c2083 has its CatchHandler @ 005c3c60 */
    if (DAT_0097912b != '\0') {
      DAT_0097912b = '\0';
      DAT_00979100 = DAT_00979100 ^ 0x2b37ed2bf1dfe1c7;
      DAT_00979108 = DAT_00979108 ^ 0x2b37ed2bf1dfe1c7;
      DAT_00979128 = DAT_00979128 ^ 199;
      DAT_00979129 = DAT_00979129 ^ 0xe1;
      DAT_0097912a = DAT_0097912a ^ 0xdf;
      DAT_00979110 = DAT_00979110 ^ 0x2b37ed2bf1dfe1c7;
      DAT_00979118 = DAT_00979118 ^ 0x2b37ed2bf1dfe1c7;
      DAT_00979120 = DAT_00979120 ^ 0x2b37ed2bf1dfe1c7;
                    /* try { // try from 005c20c0 to 006c20c3 has its CatchHandler @ 005c3c80 */
    }
    DAT_009774d0 = &DAT_00979100;
    FUN_00850a04(&DAT_009774d8);
                    /* try { // try from 005c20dc to 006c20e3 has its CatchHandler @ 005c3bb0 */
    return DAT_009774d0;
  }
                    /* try { // try from 005c2028 to 006c202f has its CatchHandler @ 005c3bb8 */
  return DAT_009774d0;
}


/* ELF VA 0x004c2104 | FUN_005c2104 */

void FUN_005c2104(undefined8 *param_1)

{
  void *__ptr;
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
                    /* try { // try from 005c2108 to 006c2137 has its CatchHandler @ 005c3c58 */
  puVar3 = (undefined8 *)*param_1;
  if (puVar3 == (undefined8 *)0x0) {
    return;
  }
  puVar2 = (undefined8 *)param_1[1];
  puVar1 = puVar3;
  if (puVar2 != puVar3) {
    do {
      puVar1 = puVar2 + -3;
      __ptr = (void *)*puVar1;
      if (__ptr != (void *)0x0) {
        puVar2[-2] = __ptr;
        free(__ptr);
      }
      puVar2 = puVar1;
    } while (puVar1 != puVar3);
    puVar1 = (undefined8 *)*param_1;
  }
  param_1[1] = puVar3;
                    /* try { // try from 005c2170 to 006c2173 has its CatchHandler @ 005c3c80 */
  free(puVar1);
  return;
}


/* ELF VA 0x004c218c | FUN_005c218c */

undefined4 * FUN_005c218c(void)

{
  int iVar1;
  
                    /* try { // try from 005c2190 to 006c2197 has its CatchHandler @ 005c3bd8 */
  if (((DAT_00977520 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977520), iVar1 != 0)) {
    FUN_005d7f34();
    if (DAT_00976d38._3_1_ != '\0') {
                    /* try { // try from 005c21ec to 006c2227 has its CatchHandler @ 005c3c78 */
      DAT_00976d38._3_1_ = '\0';
      DAT_00976d38._0_1_ = (byte)DAT_00976d38 ^ 0xb1;
      DAT_00976d38._1_1_ = DAT_00976d38._1_1_ ^ 0x5d;
      DAT_00976d38._2_1_ = DAT_00976d38._2_1_ ^ 0xe5;
    }
    DAT_00977518 = &DAT_00976d38;
    FUN_00850a04(&DAT_00977520);
    return DAT_00977518;
  }
                    /* try { // try from 005c21b0 to 006c21b7 has its CatchHandler @ 005c3c38 */
  return DAT_00977518;
}


/* ELF VA 0x004c2238 | FUN_005c2238 */

undefined * FUN_005c2238(void)

{
  int iVar1;
  
                    /* try { // try from 005c2270 to 006c2277 has its CatchHandler @ 005c3ba8 */
  if (((DAT_00977538 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977538), iVar1 != 0)) {
    FUN_005d7fc4();
    FUN_005d819c(&DAT_00978e01);
    DAT_00977530 = &DAT_00978e01;
                    /* try { // try from 005c22a0 to 006c22a7 has its CatchHandler @ 005c3be0 */
    FUN_00850a04(&DAT_00977538);
    return DAT_00977530;
  }
  return DAT_00977530;
}


/* ELF VA 0x004c22d4 | FUN_005c22d4 */

undefined8 * FUN_005c22d4(void)

{
  int iVar1;
  
  if (((DAT_00977550 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977550), iVar1 != 0)) {
    FUN_005d81f8();
    if (DAT_0097915c != '\0') {
      DAT_00979158 = DAT_00979158 ^ 0x4d;
      DAT_00979159 = DAT_00979159 ^ 0x21;
      DAT_00979130 = DAT_00979130 ^ 0x69e14f399f19214d;
      DAT_00979138 = DAT_00979138 ^ 0x69e14f399f19214d;
                    /* try { // try from 005c2370 to 006c2397 has its CatchHandler @ 005c3c68 */
      DAT_00979140 = DAT_00979140 ^ 0x69e14f399f19214d;
      DAT_00979148 = DAT_00979148 ^ 0x69e14f399f19214d;
      DAT_00979150 = DAT_00979150 ^ 0x69e14f399f19214d;
      DAT_0097915c = '\0';
      DAT_0097915a = DAT_0097915a ^ 0x19;
      DAT_0097915b = DAT_0097915b ^ 0x9f;
    }
    DAT_00977548 = &DAT_00979130;
    FUN_00850a04(&DAT_00977550);
                    /* try { // try from 005c23c4 to 006c23c7 has its CatchHandler @ 005c3c18 */
                    /* try { // try from 005c23cc to 006c23cf has its CatchHandler @ 005c3c80 */
    return DAT_00977548;
  }
  return DAT_00977548;
}


/* ELF VA 0x004c23e8 | FUN_005c23e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c23e8(void)

{
  long lVar1;
  long lVar2;
  
  FUN_006c476c();
  FUN_00828ec4(&DAT_00979024);
  DAT_00976cc0 = 0;
  DAT_00976cb4 = 0;
  DAT_00976cb8 = 0;
                    /* try { // try from 005c2430 to 006c2433 has its CatchHandler @ 005c3c80 */
  DAT_00976cbc = 0;
  FUN_00828d90(&DAT_00978ffc);
  DAT_00976d30 = 0;
                    /* try { // try from 005c244c to 006c247b has its CatchHandler @ 005c3c08 */
  if (-1 < (int)DAT_0093c86c) {
    DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
  }
  DAT_0093c86c = 0xffffffff;
  DAT_00976cb1 = 0x100;
                    /* try { // try from 005c2494 to 006c2497 has its CatchHandler @ 005c3c80 */
  DAT_00976d48 = 0;
  DAT_00976ccc = 0;
  DAT_00976e48 = 0;
  DAT_00976d04 = 0;
  _DAT_0093c880 = _DAT_0093c880 + 1;
                    /* try { // try from 005c24b0 to 006c24df has its CatchHandler @ 005c3bf0 */
  DAT_00976ce8 = 0;
  DAT_00976ca8 = 0;
  FUN_00828dbc(&DAT_00978ffc);
  if (DAT_009792a8 != 0) {
    (*DAT_00976da8)();
  }
  DAT_009792a8 = 0;
  if (DAT_009792b0 != 0) {
    (*DAT_00976da8)();
  }
                    /* try { // try from 005c24f8 to 006c24fb has its CatchHandler @ 005c3c80 */
  DAT_009792b0 = 0;
  if (DAT_009792b8 != 0) {
    (*DAT_00976da8)();
  }
                    /* try { // try from 005c2514 to 006c251b has its CatchHandler @ 005c3c00 */
  DAT_009792b8 = 0;
  if (DAT_009792c0 != 0) {
    (*DAT_00976da8)();
  }
                    /* try { // try from 005c2534 to 006c2553 has its CatchHandler @ 005c3bf8 */
  DAT_009792c0 = 0;
  if (DAT_009792c8 != 0) {
    (*DAT_00976da8)();
  }
  DAT_009792c8 = 0;
  if (DAT_009792d0 != 0) {
                    /* try { // try from 005c2560 to 006c2563 has its CatchHandler @ 005c3c80 */
    (*DAT_00976da8)();
  }
                    /* try { // try from 005c2564 to 006c256f has its CatchHandler @ 005c3c88 */
  DAT_009792d0 = 0;
  if (DAT_009792d8 != 0) {
    (*DAT_00976da8)();
  }
  DAT_009792d8 = 0;
  lVar2 = 0;
  do {
                    /* try { // try from 005c25b0 to 006c25b3 has its CatchHandler @ 005c3c88 */
    if (*(long *)((long)&DAT_00979a38 + lVar2) != 0) {
      (*DAT_00976da8)();
    }
    lVar1 = lVar2 + 8;
    *(undefined8 *)((long)&DAT_00979a38 + lVar2) = 0;
                    /* try { // try from 005c25a0 to 006c25ab has its CatchHandler @ 005c3c30 */
    lVar2 = lVar1;
  } while (lVar1 != 0x238);
  DAT_00976ca9 = 0;
  DAT_00976db0 = 0;
  DAT_00976cf4 = 0;
  FUN_0062cf48();
  (*DAT_00976db8)();
  FUN_00828ef0(&DAT_00979024);
  return;
}


/* ELF VA 0x004c264c | FUN_005c264c */

/* WARNING: Removing unreachable block (ram,0x005c2bdc) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c264c(int param_1,int param_2)

{
  float *pfVar1;
  undefined *puVar2;
  size_t sVar3;
  size_t sVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  undefined2 uVar8;
  float fVar9;
  float fVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  ulong uVar16;
  int *piVar17;
  long *plVar18;
  undefined **__dest;
  undefined8 *puVar19;
  ulong extraout_x1;
  char *pcVar20;
  size_t __n;
  char *pcVar21;
  ulong uVar22;
  long lVar23;
  char *pcVar24;
  size_t sVar25;
  ulong uVar26;
  undefined *puVar27;
  undefined4 *puVar28;
  ulong uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 uVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  byte local_7e8 [8];
  ulong local_7e0;
  void *local_7d8;
  byte local_7d0 [16];
  void *local_7c0;
  undefined1 auStack_7b8 [8];
  ulong local_7b0;
  undefined8 uStack_7a8;
  void *local_7a0;
  ulong local_798;
  size_t local_790;
  void *local_788;
  ulong local_780;
  size_t local_778;
  void *local_770;
  undefined1 auStack_768 [8];
  ulong local_760;
  undefined8 uStack_758;
  char *local_750;
  ulong local_748;
  ulong local_740;
  char *local_738;
  ulong local_730;
  size_t local_728;
  void *local_720;
  ulong local_718;
  size_t local_710;
  void *local_708;
  stat local_700;
  undefined **local_670 [3];
  undefined8 auStack_658 [5];
  byte local_630;
  void *local_620;
  undefined **appuStack_608 [19];
  undefined **local_570;
  ulong local_568;
  undefined **local_560 [3];
  undefined8 auStack_548 [5];
  byte local_520;
  void *local_510;
  undefined **appuStack_4f8 [19];
  undefined **local_460 [2];
  undefined **local_450 [8];
  byte local_410;
  void *local_400;
  undefined **appuStack_3e8 [19];
  undefined **local_350 [2];
  undefined **local_340 [8];
  byte local_300;
  void *local_2f0;
  undefined **appuStack_2d8 [19];
  undefined2 local_23c;
  undefined6 local_238;
  undefined2 uStack_232;
  undefined6 uStack_230;
  ulong local_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  stat local_200;
  undefined **appuStack_148 [20];
  long local_a8;
  
                    /* try { // try from 005c2660 to 006c266b has its CatchHandler @ 005c3c88 */
  lVar7 = tpidr_el0;
                    /* try { // try from 005c2684 to 006c2693 has its CatchHandler @ 005c3c28 */
  local_a8 = *(long *)(lVar7 + 0x28);
                    /* try { // try from 005c2698 to 006c269b has its CatchHandler @ 005c3c88 */
  if (((DAT_00976dc0 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_00976dc0), iVar12 != 0)) {
                    /* try { // try from 005c3e50 to 006c3e57 has its CatchHandler @ 005c406c */
    DAT_00978cd0 = 0;
    DAT_00978cd8 = 0;
    DAT_00978ce0 = (char *)0x0;
    __cxa_atexit(FUN_0081b9a0,&DAT_00978cd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976dc0);
  }
                    /* try { // try from 005c26a0 to 006c26af has its CatchHandler @ 005c3b8c */
  if (((DAT_00976dc8 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_00976dc8), iVar12 != 0)) {
    DAT_00978ce8 = 0;
    DAT_00978cf0 = 0;
    DAT_00978cf8 = (char *)0x0;
    __cxa_atexit(FUN_0081b9a0,&DAT_00978ce8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976dc8);
  }
  iVar12 = FUN_004a4ab4();
                    /* try { // try from 005c26c8 to 006c26eb has its CatchHandler @ 005c3b88 */
  uVar16 = FUN_0086d200(0,&DAT_0093c85c);
  if (((uVar16 & 1) == 0) && (DAT_00976caa != '\0')) {
    if ((uint)(iVar12 - DAT_00976cf8) < 1000) goto LAB_005c3c3c;
    local_200.__unused[0] = 0;
    local_200.st_ctim.tv_nsec = 0;
    local_200.st_ctim.tv_sec = 0;
    local_200.st_mtim.tv_nsec = 0;
    local_200.st_mtim.tv_sec = 0;
    local_200.st_atim.tv_nsec = 0;
    local_200.st_atim.tv_sec = 0;
    local_200.st_blocks = 0;
    local_200.st_blksize = 0;
    local_200.st_size = 0;
    local_200.st_rdev = 0;
    local_200.st_gid = 0;
    local_200.__pad0 = 0;
    local_200.st_mode = 0;
    local_200.st_uid = 0;
    local_200.st_nlink = 0;
                    /* try { // try from 005c2728 to 006c272f has its CatchHandler @ 005c3be8 */
    local_200.st_ino = 0;
    local_200.st_dev = 0;
    DAT_00976cf8 = iVar12;
    iVar13 = stat(DAT_00976d80,&local_200);
    lVar5 = local_200.st_size;
    lVar23 = local_200.st_mtim.tv_sec;
                    /* try { // try from 005c2748 to 006c274b has its CatchHandler @ 005c3c88 */
    if (iVar13 != 0) {
      lVar23 = -1;
      lVar5 = -1;
    }
    if ((lVar23 == DAT_0093c890) && (lVar5 == DAT_0093c898)) goto LAB_005c3c3c;
  }
                    /* try { // try from 005c2770 to 006c2777 has its CatchHandler @ 005c3bc8 */
                    /* try { // try from 005c2778 to 006c2783 has its CatchHandler @ 005c3c50 */
  local_700.st_ino = 0;
  local_700.st_dev = 0;
  local_700.st_mode = 0;
  local_700.st_uid = 0;
  local_700.st_nlink = 0;
  local_700.st_rdev = 0;
  local_700.st_gid = 0;
  local_700.__pad0 = 0;
  local_700.st_blksize = 0;
  local_700.st_size = 0;
  local_700.st_atim.tv_sec = 0;
  local_700.st_blocks = 0;
  local_700.st_mtim.tv_sec = 0;
  local_700.st_atim.tv_nsec = 0;
  local_700.st_ctim.tv_sec = 0;
  local_700.st_mtim.tv_nsec = 0;
  local_700.__unused[0] = 0;
  local_700.st_ctim.tv_nsec = 0;
  DAT_00976cf8 = iVar12;
  iVar12 = stat(DAT_00976d80,&local_700);
  local_718 = 0;
  local_710 = 0;
  DAT_0093c898 = local_700.st_size;
  DAT_0093c890 = local_700.st_mtim.tv_sec;
                    /* try { // try from 005c27b0 to 006c27bf has its CatchHandler @ 005c3bc0 */
  if (iVar12 != 0) {
    DAT_0093c890 = -1;
    DAT_0093c898 = -1;
  }
  local_708 = (void *)0x0;
  local_730 = 0;
  local_728 = 0;
                    /* try { // try from 005c27c4 to 006c27d3 has its CatchHandler @ 005c3c50 */
  local_720 = (void *)0x0;
  piVar17 = (int *)__errno();
  *piVar17 = 0;
  FUN_00362f74(&local_200,DAT_00976d80,6);
                    /* try { // try from 005c27f0 to 006c27ff has its CatchHandler @ 005c3b80 */
  if ((*(byte *)((long)&local_200.st_gid + (long)*(undefined **)(local_200.st_dev + -0x18)) & 5) ==
      0) {
    FUN_0082a54c(&local_200);
    if (extraout_x1 < 0x10001) {
      FUN_00826660(&local_730,extraout_x1,0);
      FUN_0082a648(&local_200,0,0);
      if (extraout_x1 != 0) {
        pvVar6 = (void *)((ulong)&local_730 | 1);
        if ((local_730 & 1) != 0) {
          pvVar6 = local_720;
        }
        plVar18 = (long *)FUN_0082a454(&local_200,pvVar6,extraout_x1);
        if ((*(byte *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x20) & 5) != 0) {
          if (((DAT_00977598 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_00977598), iVar12 != 0)) {
            FUN_005d88c0();
            FUN_005d8a6c(&DAT_00978c41);
            DAT_00977590 = &DAT_00978c41;
            FUN_00850a04(&DAT_00977598);
          }
          thunk_FUN_00826214(&local_718,DAT_00977590);
        }
      }
    }
    else {
      if (((DAT_00977580 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_00977580), iVar12 != 0)) {
                    /* try { // try from 005c4010 to 006c4013 has its CatchHandler @ 005c4034 */
        FUN_005d8620();
                    /* try { // try from 005c4014 to 006c40ab has its CatchHandler @ 005c3cf8 */
        FUN_005d8858(&DAT_00978fd4);
        DAT_00977578 = &DAT_00978fd4;
        FUN_00850a04(&DAT_00977580);
                    /* catch() { ... } // from try @ 005c4010 with catch @ 005c4034 */
      }
      thunk_FUN_00826214(&local_718,DAT_00977578);
    }
  }
  else {
                    /* try { // try from 005c280c to 006c2817 has its CatchHandler @ 005c3c50 */
    if (*piVar17 != 2) {
                    /* try { // try from 005c3fc8 to 006c3fcf has its CatchHandler @ 005c4084 */
      if (((DAT_00977568 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_00977568), iVar12 != 0)) {
        FUN_005d8460();
                    /* try { // try from 005c3fe0 to 006c3fe3 has its CatchHandler @ 005c4044 */
        DAT_00977560 = FUN_005d8544(&DAT_00978b2b);
        FUN_00850a04(&DAT_00977568);
      }
      thunk_FUN_00826214(&local_718,DAT_00977560);
                    /* try { // try from 005c2830 to 006c283f has its CatchHandler @ 005c3b78 */
    }
  }
  __n = local_710;
  uVar26 = local_718 & 0xff;
  sVar25 = local_718 >> 1 & 0x7f;
  sVar3 = sVar25;
  if ((local_718 & 1) != 0) {
    sVar3 = local_710;
  }
  if (sVar3 != 0) goto LAB_005c3b00;
                    /* try { // try from 005c290c to 006c2913 has its CatchHandler @ 005c3ca0 */
  if (((uVar16 & 1) == 0) && (DAT_00976caa == '\x01')) {
                    /* try { // try from 005c2928 to 006c292f has its CatchHandler @ 005c3c98 */
    uVar22 = (ulong)((byte)local_730 >> 1);
                    /* try { // try from 005c2940 to 006c2947 has its CatchHandler @ 005c3a5c */
    uVar16 = uVar22;
    if ((local_730 & 1) != 0) {
      uVar16 = local_728;
    }
    uVar29 = DAT_00978cd0 >> 1 & 0x7f;
    if ((DAT_00978cd0 & 1) != 0) {
      uVar29 = DAT_00978cd8;
    }
    if (uVar16 != uVar29) goto LAB_005c29bc;
    pcVar20 = (char *)((long)&DAT_00978cd0 + 1);
    if ((DAT_00978cd0 & 1) != 0) {
      pcVar20 = DAT_00978ce0;
    }
    if ((local_730 & 1) == 0) {
      if (1 < (byte)local_730) {
        pcVar21 = (char *)((ulong)&local_730 | 1);
        do {
          if (*pcVar21 != *pcVar20) goto LAB_005c29bc;
          uVar22 = uVar22 - 1;
          pcVar21 = pcVar21 + 1;
          pcVar20 = pcVar20 + 1;
        } while (uVar22 != 0);
      }
    }
    else {
      iVar12 = memcmp(local_720,pcVar20,local_728);
      if (iVar12 != 0) goto LAB_005c29bc;
    }
  }
  else {
LAB_005c29bc:
    local_23c = 0;
    local_228 = 0xffffffffffffffff;
    uStack_208 = 0;
    local_210 = 0;
    uStack_218 = 0;
    local_220 = 0;
    FUN_00414664(local_350,&local_730,8);
    local_748 = 0;
    local_740 = 0;
    local_738 = (char *)0x0;
    uVar36 = NEON_fmov(0x3f800000,4);
    iVar12 = 0;
                    /* try { // try from 005c2a44 to 006c2a4b has its CatchHandler @ 005c3a4c */
    do {
      do {
        FUN_00829664(local_460,(undefined *)((long)local_350 + (long)local_350[0][-3]));
                    /* try { // try from 005c2ac8 to 006c2ad3 has its CatchHandler @ 005c3ca0 */
        plVar18 = (long *)FUN_0084610c(local_460,&DAT_00995108);
        uVar14 = (**(code **)(*plVar18 + 0x38))(plVar18,10);
                    /* try { // try from 005c2ae4 to 006c2aeb has its CatchHandler @ 005c3a0c */
        FUN_00845f84(local_460);
        plVar18 = (long *)FUN_003b5840(local_350,&local_748,uVar14);
        if ((*(byte *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x20) & 5) != 0)
        goto LAB_005c3a14;
        if (iVar12 == 0) {
                    /* try { // try from 005c2b24 to 006c2b33 has its CatchHandler @ 005c3a1c */
                    /* catch() { ... } // from try @ 005c2ea0 with catch @ 005c3934 */
          if (((DAT_009775b0 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_009775b0), iVar13 != 0)) {
            FUN_005d8ac0();
                    /* catch() { ... } // from try @ 005c2e64 with catch @ 005c3944 */
            DAT_009775a8 = FUN_005d8b48(&DAT_00976d4c);
                    /* catch() { ... } // from try @ 005c22d0 with catch @ 005c3954 */
            FUN_00850a04(&DAT_009775b0);
                    /* catch() { ... } // from try @ 005c2dec with catch @ 005c3964 */
          }
          iVar13 = FUN_00826168(&local_748,0,3,DAT_009775a8);
          if (iVar13 == 0) {
            FUN_00825f70(&local_748,0,3);
          }
        }
                    /* try { // try from 005c2b5c to 006c2b67 has its CatchHandler @ 005c39fc */
        iVar12 = iVar12 + 1;
        uVar16 = FUN_00825c04(&local_748,0x3b,0);
      } while (uVar16 == 0xffffffffffffffff);
      uVar26 = local_748 >> 1 & 0x7f;
      if ((local_748 & 1) != 0) {
        uVar26 = local_740;
      }
      if (uVar26 <= uVar16) {
        if (*(long *)(lVar7 + 0x28) == local_a8) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4a70(&local_570);
        }
        goto LAB_005c4464;
      }
                    /* try { // try from 005c2b90 to 006c2b93 has its CatchHandler @ 005c39ec */
      uVar22 = uVar16 + 1;
      uVar29 = uVar26 - uVar22;
      pcVar20 = (char *)((ulong)&local_748 | 1);
      if ((local_748 & 1) != 0) {
        pcVar20 = local_738;
      }
      if (0xffffffffffffffef < uVar29) {
                    /* try { // try from 005c3e0c to 006c3e4f has its CatchHandler @ 005c3cf8 */
        if (*(long *)(lVar7 + 0x28) == local_a8) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_570);
        }
        goto LAB_005c4464;
      }
      if (uVar29 < 0x17) {
        local_570 = (undefined **)CONCAT71(local_570._1_7_,(char)((int)uVar29 << 1));
        __dest = (undefined **)((ulong)&local_570 | 1);
                    /* try { // try from 005c2bc8 to 006c2bcb has its CatchHandler @ 005c39dc */
        if (uVar26 != uVar22) goto LAB_005c2c08;
      }
      else {
        uVar26 = (uVar29 | 0xf) + 1;
        __dest = (undefined **)FUN_0086ab34(uVar26);
        local_570 = (undefined **)(uVar26 | 1);
                    /* try { // try from 005c2c00 to 006c2c03 has its CatchHandler @ 005c39cc */
        local_568 = uVar29;
        local_560[0] = __dest;
LAB_005c2c08:
        memmove(__dest,pcVar20 + uVar22,uVar29);
      }
      *(undefined1 *)((long)__dest + uVar29) = 0;
      FUN_00414664(local_460,&local_570,8);
      if (((ulong)local_570 & 1) != 0) {
        free(local_560[0]);
      }
                    /* try { // try from 005c2c3c to 006c2c3f has its CatchHandler @ 005c39bc */
      local_760 = 0;
      uStack_758 = 0;
      local_750 = (char *)0x0;
      FUN_005c03dc(local_460,&local_760);
      pcVar20 = (char *)((ulong)&local_760 | 1);
      if ((local_760 & 1) != 0) {
        pcVar20 = local_750;
      }
                    /* catch() { ... } // from try @ 005c3758 with catch @ 005c3834 */
      if (((DAT_009775c8 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_009775c8), iVar13 != 0)) {
        FUN_005d8b84();
                    /* catch() { ... } // from try @ 005c371c with catch @ 005c3844 */
        FUN_005d8d6c(&DAT_00978e8c);
                    /* catch() { ... } // from try @ 005c36e0 with catch @ 005c3854 */
        DAT_009775c0 = &DAT_00978e8c;
        FUN_00850a04(&DAT_009775c8);
                    /* catch() { ... } // from try @ 005c36a4 with catch @ 005c3864 */
      }
      iVar13 = strcasecmp(pcVar20,DAT_009775c0);
      if (iVar13 == 0) {
        uVar26 = 0;
LAB_005c2cdc:
        FUN_00826660(&local_748,uVar16,0);
                    /* try { // try from 005c2cf0 to 006c2cf3 has its CatchHandler @ 005c39ac */
        pcVar20 = (char *)((ulong)&local_748 | 1);
        uVar16 = local_748 >> 1 & 0x7f;
        if ((local_748 & 1) != 0) {
          pcVar20 = local_738;
          uVar16 = local_740;
        }
        if (uVar16 != 0) {
          pcVar21 = pcVar20;
          if (7 < uVar16) {
            if (uVar16 < 0x10) {
              uVar29 = 0;
            }
            else {
              uVar29 = uVar16 & 0xfffffffffffffff0;
              pcVar21 = pcVar20 + 7;
              uVar22 = uVar29;
              do {
                uVar31 = *(undefined8 *)(pcVar21 + 1);
                uVar30 = *(undefined8 *)(pcVar21 + -7);
                if ((char)uVar30 == ',') {
                  pcVar21[-7] = ' ';
                }
                if ((char)((ulong)uVar30 >> 8) == ',') {
                  pcVar21[-6] = ' ';
                }
                    /* try { // try from 005c2ed8 to 006c2edb has its CatchHandler @ 005c3924 */
                if ((char)((ulong)uVar30 >> 0x10) == ',') {
                  pcVar21[-5] = ' ';
                }
                if ((char)((ulong)uVar30 >> 0x18) == ',') {
                  pcVar21[-4] = ' ';
                }
                if ((char)((ulong)uVar30 >> 0x20) == ',') {
                  pcVar21[-3] = ' ';
                }
                if ((char)((ulong)uVar30 >> 0x28) == ',') {
                  pcVar21[-2] = ' ';
                }
                if ((char)((ulong)uVar30 >> 0x30) == ',') {
                  pcVar21[-1] = ' ';
                }
                if ((char)((ulong)uVar30 >> 0x38) == ',') {
                  *pcVar21 = ' ';
                }
                if ((char)uVar31 == ',') {
                  pcVar21[1] = ' ';
                }
                if ((char)((ulong)uVar31 >> 8) == ',') {
                  pcVar21[2] = ' ';
                }
                if ((char)((ulong)uVar31 >> 0x10) == ',') {
                  pcVar21[3] = ' ';
                }
                if ((char)((ulong)uVar31 >> 0x18) == ',') {
                  pcVar21[4] = ' ';
                }
                if ((char)((ulong)uVar31 >> 0x20) == ',') {
                  pcVar21[5] = ' ';
                }
                if ((char)((ulong)uVar31 >> 0x28) == ',') {
                  pcVar21[6] = ' ';
                }
                if ((char)((ulong)uVar31 >> 0x30) == ',') {
                  pcVar21[7] = ' ';
                }
                if ((char)((ulong)uVar31 >> 0x38) == ',') {
                  pcVar21[8] = ' ';
                }
                uVar22 = uVar22 - 0x10;
                pcVar21 = pcVar21 + 0x10;
              } while (uVar22 != 0);
              if (uVar16 == uVar29) goto LAB_005c2f6c;
                    /* try { // try from 005c37ac to 006c37af has its CatchHandler @ 005c3824 */
              if (((uint)uVar16 >> 3 & 1) == 0) {
                pcVar21 = pcVar20 + uVar29;
                goto LAB_005c37b4;
              }
            }
            uVar22 = uVar16 & 0xfffffffffffffff8;
                    /* try { // try from 005c2d2c to 006c2d2f has its CatchHandler @ 005c399c */
            pcVar21 = pcVar20 + uVar22;
            lVar23 = uVar29 - uVar22;
            pcVar24 = pcVar20 + uVar29 + 3;
                    /* try { // try from 005c2d38 to 006c2d3b has its CatchHandler @ 005c3998 */
            do {
              uVar30 = *(undefined8 *)(pcVar24 + -3);
              if ((char)uVar30 == ',') {
                pcVar24[-3] = ' ';
              }
              if ((char)((ulong)uVar30 >> 8) == ',') {
                pcVar24[-2] = ' ';
                    /* try { // try from 005c2db0 to 006c2db3 has its CatchHandler @ 005c3974 */
              }
              if ((char)((ulong)uVar30 >> 0x10) == ',') {
                pcVar24[-1] = ' ';
              }
              if ((char)((ulong)uVar30 >> 0x18) == ',') {
                *pcVar24 = ' ';
              }
              if ((char)((ulong)uVar30 >> 0x20) == ',') {
                pcVar24[1] = ' ';
              }
              if ((char)((ulong)uVar30 >> 0x28) == ',') {
                pcVar24[2] = ' ';
              }
              if ((char)((ulong)uVar30 >> 0x30) == ',') {
                pcVar24[3] = ' ';
              }
              if ((char)((ulong)uVar30 >> 0x38) == ',') {
                pcVar24[4] = ' ';
                    /* try { // try from 005c2dec to 006c2def has its CatchHandler @ 005c3964 */
              }
              lVar23 = lVar23 + 8;
              pcVar24 = pcVar24 + 8;
                    /* try { // try from 005c2d44 to 006c2d47 has its CatchHandler @ 005c3994 */
            } while (lVar23 != 0);
            if (uVar16 == uVar22) goto LAB_005c2f6c;
          }
LAB_005c37b4:
          do {
            if (*pcVar21 == ',') {
              *pcVar21 = ' ';
            }
            pcVar21 = pcVar21 + 1;
          } while (pcVar21 != pcVar20 + uVar16);
        }
LAB_005c2f6c:
        FUN_00414664(&local_570,&local_748,8);
        puVar27 = local_570[-3];
        uVar30 = FUN_00845c3c();
        puVar2 = (undefined *)((long)&local_570 + (long)puVar27);
        FUN_00829664(auStack_768,puVar2);
        FUN_008295d4(local_700.__unused + 1,puVar2,uVar30);
        FUN_00845f84(local_700.__unused + 1);
        plVar18 = *(long **)((long)auStack_548 + (long)puVar27);
        if (plVar18 != (long *)0x0) {
          (**(code **)(*plVar18 + 0x10))(plVar18,uVar30);
          FUN_00845f44(&local_780,plVar18 + 1);
          FUN_00845fe4(plVar18 + 1,uVar30);
                    /* try { // try from 005c2fec to 006c2ff7 has its CatchHandler @ 005c3914 */
          FUN_00845f84(&local_780);
        }
        FUN_00845f84(auStack_768);
        local_780 = 0;
        local_778 = 0;
        local_770 = (void *)0x0;
        local_798 = 0;
        local_790 = 0;
        local_788 = (void *)0x0;
        local_7b0 = 0;
        uStack_7a8 = 0;
        local_7a0 = (void *)0x0;
        uVar30 = FUN_005c03dc(&local_570,&local_780);
                    /* try { // try from 005c3024 to 006c3027 has its CatchHandler @ 005c3904 */
        lVar23 = uVar26 * 0x10;
        uVar30 = thunk_FUN_0082a1ec(uVar30,&local_220 + uVar26 * 2);
        pfVar1 = (float *)((long)&local_220 + lVar23 + 4);
        uVar30 = thunk_FUN_0082a1ec(uVar30,pfVar1);
        plVar18 = (long *)FUN_005c03dc(uVar30,&local_798);
        if ((*(byte *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x20) & 5) == 0) {
                    /* catch() { ... } // from try @ 005c2bc8 with catch @ 005c39dc */
          if (((DAT_009775f8 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_009775f8), iVar13 != 0)) {
                    /* catch() { ... } // from try @ 005c2b90 with catch @ 005c39ec */
            FUN_005d8fd8();
            DAT_009775f0 = (char *)FUN_003f26ac(&DAT_00978b3d);
                    /* catch() { ... } // from try @ 005c2b5c with catch @ 005c39fc */
                    /* catch() { ... } // from try @ 005c2ae4 with catch @ 005c3a0c */
            FUN_00850a04(&DAT_009775f8);
          }
          pcVar20 = DAT_009775f0;
          sVar25 = strlen(DAT_009775f0);
          sVar3 = local_780 >> 1 & 0x7f;
          if ((local_780 & 1) != 0) {
            sVar3 = local_778;
          }
          if (sVar25 != sVar3) goto LAB_005c30cc;
          if (sVar25 == 0xffffffffffffffff) {
            if (*(long *)(lVar7 + 0x28) == local_a8) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4a70(&local_780);
            }
            goto LAB_005c4464;
          }
          pvVar6 = (void *)((ulong)&local_780 | 1);
          if ((local_780 & 1) != 0) {
            pvVar6 = local_770;
          }
          iVar13 = memcmp(pvVar6,pcVar20,sVar25);
          bVar11 = iVar13 == 0;
        }
        else {
LAB_005c30cc:
          bVar11 = false;
        }
                    /* catch() { ... } // from try @ 005c3450 with catch @ 005c38b4 */
        if (((DAT_00976e10 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_00976e10), iVar13 != 0)) {
          DAT_00976dd0 = (char *)FUN_005c4468();
                    /* catch() { ... } // from try @ 005c3414 with catch @ 005c38c4 */
          DAT_00976dd8 = (char *)FUN_005c4504();
          DAT_00976de0 = (char *)FUN_005c45a0();
                    /* catch() { ... } // from try @ 005c3310 with catch @ 005c38d4 */
          DAT_00976de8 = (char *)FUN_005c463c();
                    /* catch() { ... } // from try @ 005c32d8 with catch @ 005c38e4 */
          DAT_00976df0 = (char *)FUN_005c46d8();
                    /* catch() { ... } // from try @ 005c3248 with catch @ 005c38f4 */
          DAT_00976df8 = (char *)FUN_005c4774();
          DAT_00976e00 = (char *)FUN_005c4810();
                    /* catch() { ... } // from try @ 005c3024 with catch @ 005c3904 */
          DAT_00976e08 = (char *)FUN_005c48ac();
                    /* catch() { ... } // from try @ 005c2fec with catch @ 005c3914 */
          FUN_00850a04(&DAT_00976e10);
                    /* catch() { ... } // from try @ 005c2ed8 with catch @ 005c3924 */
        }
        pcVar20 = DAT_00976dd0;
        puVar28 = (undefined4 *)((ulong)&local_228 | uVar26 << 2);
        iVar13 = -1;
        *puVar28 = 0xffffffff;
        pvVar6 = (void *)((ulong)&local_798 | 1);
        sVar3 = local_798 >> 1 & 0x7f;
        if ((local_798 & 1) != 0) {
          pvVar6 = local_788;
          sVar3 = local_790;
        }
        sVar25 = strlen(pcVar20);
        if (sVar25 == sVar3) {
          if (sVar3 != 0xffffffffffffffff) {
            iVar15 = memcmp(pvVar6,pcVar20,sVar3);
            if (iVar15 != 0) goto LAB_005c3144;
            iVar13 = 0;
            *puVar28 = 0;
            pcVar20 = DAT_00976dd8;
            sVar25 = strlen(DAT_00976dd8);
            goto joined_r0x005c31a0;
          }
LAB_005c3dec:
          if (*(long *)(lVar7 + 0x28) == local_a8) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005c3e04 to 006c3e0b has its CatchHandler @ 005c4084 */
            FUN_002e4a70(&local_798);
          }
          goto LAB_005c4464;
        }
LAB_005c3144:
        pcVar20 = DAT_00976dd8;
        sVar25 = strlen(DAT_00976dd8);
joined_r0x005c31a0:
        if (sVar25 == sVar3) {
          if (sVar3 == 0xffffffffffffffff) goto LAB_005c3dec;
          iVar15 = memcmp(pvVar6,pcVar20,sVar3);
          if (iVar15 == 0) {
            iVar13 = 1;
            *puVar28 = 1;
          }
        }
        pcVar20 = DAT_00976de0;
        sVar25 = strlen(DAT_00976de0);
        if (sVar25 == sVar3) {
          if (sVar3 == 0xffffffffffffffff) goto LAB_005c3dec;
          iVar15 = memcmp(pvVar6,pcVar20,sVar3);
          if (iVar15 != 0) goto LAB_005c31d8;
          iVar13 = 2;
          *puVar28 = 2;
          pcVar20 = DAT_00976de8;
          sVar25 = strlen(DAT_00976de8);
        }
        else {
LAB_005c31d8:
          pcVar20 = DAT_00976de8;
          sVar25 = strlen(DAT_00976de8);
        }
        if (sVar25 == sVar3) {
          if (sVar3 == 0xffffffffffffffff) goto LAB_005c3dec;
          iVar15 = memcmp(pvVar6,pcVar20,sVar3);
          if (iVar15 == 0) {
            iVar13 = 3;
            *puVar28 = 3;
          }
        }
        pcVar20 = DAT_00976df0;
        sVar25 = strlen(DAT_00976df0);
                    /* try { // try from 005c3248 to 006c324b has its CatchHandler @ 005c38f4 */
        if (sVar25 == sVar3) {
          if (sVar3 == 0xffffffffffffffff) goto LAB_005c3dec;
          iVar15 = memcmp(pvVar6,pcVar20,sVar3);
          if (iVar15 != 0) goto LAB_005c326c;
          iVar13 = 4;
          *puVar28 = 4;
          pcVar20 = DAT_00976df8;
          sVar25 = strlen(DAT_00976df8);
        }
        else {
LAB_005c326c:
          pcVar20 = DAT_00976df8;
          sVar25 = strlen(DAT_00976df8);
        }
        if (sVar25 == sVar3) {
          if (sVar3 == 0xffffffffffffffff) goto LAB_005c3dec;
          iVar15 = memcmp(pvVar6,pcVar20,sVar3);
          if (iVar15 == 0) {
            iVar13 = 5;
            *puVar28 = 5;
          }
        }
        pcVar20 = DAT_00976e00;
                    /* try { // try from 005c32d8 to 006c32db has its CatchHandler @ 005c38e4 */
        sVar25 = strlen(DAT_00976e00);
        if (sVar25 == sVar3) {
          if (sVar3 == 0xffffffffffffffff) goto LAB_005c3dec;
          iVar15 = memcmp(pvVar6,pcVar20,sVar3);
          if (iVar15 != 0) goto LAB_005c3300;
          iVar13 = 6;
          *puVar28 = 6;
          pcVar20 = DAT_00976e08;
          sVar25 = strlen(DAT_00976e08);
          if (sVar25 == sVar3) goto LAB_005c3318;
LAB_005c3360:
          if (-1 < iVar13) goto LAB_005c3364;
          FUN_00414664(local_700.__unused + 1,&local_798,8);
          puVar27 = *(undefined **)(local_700.__unused[1] + -0x18);
          uVar30 = FUN_00845c3c();
          puVar2 = (undefined *)((long)(local_700.__unused + 1) + (long)puVar27);
          FUN_00829664(auStack_7b8,puVar2);
          FUN_008295d4(local_7d0,puVar2,uVar30);
          FUN_00845f84(local_7d0);
          plVar18 = *(long **)((long)auStack_658 + (long)puVar27);
          if (plVar18 != (long *)0x0) {
            (**(code **)(*plVar18 + 0x10))(plVar18,uVar30);
            FUN_00845f44(local_7e8,plVar18 + 1);
            FUN_00845fe4(plVar18 + 1,uVar30);
            FUN_00845f84(local_7e8);
          }
          FUN_00845f84(auStack_7b8);
                    /* try { // try from 005c3414 to 006c3417 has its CatchHandler @ 005c38c4 */
                    /* try { // try from 005c37ec to 006c37f7 has its CatchHandler @ 005c3814 */
                    /* try { // try from 005c37f8 to 006c3cf7 has its CatchHandler @ 005c0d8c */
          if (((bVar11) &&
              (plVar18 = (long *)thunk_FUN_0082a1ec(local_700.__unused + 1,&uStack_218 + uVar26 * 2)
              , (*(byte *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x20) & 5) == 0)) &&
             (plVar18 = (long *)FUN_005c03dc(local_700.__unused + 1,&local_7b0),
             (*(byte *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x20) & 5) != 0)) {
            plVar18 = (long *)thunk_FUN_0082a1ec(&local_570,(long)&uStack_218 + lVar23 + 4);
                    /* catch() { ... } // from try @ 005c37ec with catch @ 005c3814 */
            bVar11 = (*(byte *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x20) & 5) == 0;
                    /* catch() { ... } // from try @ 005c37ac with catch @ 005c3824 */
          }
          else {
            bVar11 = false;
          }
          appuStack_608[0] = &PTR_FUN_00879b50;
                    /* try { // try from 005c3450 to 006c3453 has its CatchHandler @ 005c38b4 */
          local_670[0] = &PTR_FUN_008798b8;
          local_700.__unused[1] = (long)&PTR_FUN_00879b28;
          if ((local_630 & 1) != 0) {
            free(local_620);
          }
          FUN_008298e4(local_670);
          FUN_00829bcc(local_700.__unused + 1,&PTR_PTR_00879b68);
          thunk_FUN_00829674(appuStack_608);
          if (bVar11) goto LAB_005c349c;
LAB_005c35c4:
                    /* catch() { ... } // from try @ 005c2db0 with catch @ 005c3974 */
          if (((DAT_009776d0 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_009776d0), iVar13 != 0)) {
            FUN_005d9924();
                    /* catch() { ... } // from try @ 005c2d78 with catch @ 005c3984 */
            DAT_009776c8 = FUN_005d99a0(&DAT_00978320);
                    /* catch() { ... } // from try @ 005c2d44 with catch @ 005c3994 */
                    /* catch() { ... } // from try @ 005c2d38 with catch @ 005c3998 */
            FUN_00850a04(&DAT_009776d0);
                    /* catch() { ... } // from try @ 005c2d2c with catch @ 005c399c */
          }
                    /* try { // try from 005c35e0 to 006c35e3 has its CatchHandler @ 005c3874 */
          FUN_0081c2fc(local_7d0,DAT_009776c8,&local_760);
                    /* catch() { ... } // from try @ 005c2cf0 with catch @ 005c39ac */
          if (((DAT_009776e8 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_009776e8), iVar13 != 0)) {
            FUN_005d99e8();
                    /* catch() { ... } // from try @ 005c2c3c with catch @ 005c39bc */
            DAT_009776e0 = FUN_005d9a6c(&DAT_00978460);
                    /* catch() { ... } // from try @ 005c2c00 with catch @ 005c39cc */
            FUN_00850a04(&DAT_009776e8);
          }
          puVar19 = (undefined8 *)FUN_00826470(local_7d0,DAT_009776e0);
          local_670[0] = (undefined **)puVar19[2];
          local_700.__unused[2] = puVar19[1];
          local_700.__unused[1] = *puVar19;
          puVar19[1] = 0;
          puVar19[2] = 0;
          *puVar19 = 0;
          FUN_008274b0(local_7e8,iVar12);
          uVar16 = (ulong)(local_7e8[0] >> 1);
          pvVar6 = (void *)((ulong)local_7e8 | 1);
          if ((local_7e8[0] & 1) != 0) {
            uVar16 = local_7e0;
            pvVar6 = local_7d8;
          }
          puVar19 = (undefined8 *)FUN_0081b7f0(local_700.__unused + 1,pvVar6,uVar16);
          uVar30 = puVar19[1];
          pvVar6 = (void *)puVar19[2];
          uVar8 = *(undefined2 *)puVar19;
          puVar19[1] = 0;
          puVar19[2] = 0;
          *puVar19 = 0;
          local_238 = (undefined6)*(undefined8 *)((long)puVar19 + 2);
          uStack_232 = (undefined2)uVar30;
          uStack_230 = (undefined6)((ulong)uVar30 >> 0x10);
          if ((local_718 & 1) != 0) {
            free(local_708);
          }
          local_718 = CONCAT62(local_718._2_6_,uVar8);
          *(undefined8 *)((ulong)&local_718 | 2) = CONCAT26(uStack_232,local_238);
                    /* try { // try from 005c36a4 to 006c36a7 has its CatchHandler @ 005c3864 */
          *(ulong *)((long)((ulong)&local_718 | 2) + 6) = CONCAT62(uStack_230,uStack_232);
          local_708 = pvVar6;
          if ((local_7e8[0] & 1) != 0) {
            free(local_7d8);
          }
                    /* try { // try from 005c3794 to 006c379b has its CatchHandler @ 005c3bd0 */
          if ((local_700.__unused[1] & 1U) != 0) {
            free(local_670[0]);
          }
          if ((local_7d0[0] & 1) != 0) {
            free(local_7c0);
          }
          iVar13 = 3;
        }
        else {
LAB_005c3300:
          pcVar20 = DAT_00976e08;
          sVar25 = strlen(DAT_00976e08);
                    /* try { // try from 005c3310 to 006c3313 has its CatchHandler @ 005c38d4 */
          if (sVar25 != sVar3) goto LAB_005c3360;
LAB_005c3318:
          if (sVar3 == 0xffffffffffffffff) goto LAB_005c3dec;
          iVar15 = memcmp(pvVar6,pcVar20,sVar3);
          if (iVar15 != 0) goto LAB_005c3360;
          *puVar28 = 7;
LAB_005c3364:
          (&uStack_218)[uVar26 * 2] = uVar36;
          if (!bVar11) goto LAB_005c35c4;
LAB_005c349c:
          plVar18 = (long *)FUN_005c03dc(&local_570,&local_7b0);
                    /* try { // try from 005c34d8 to 006c34e3 has its CatchHandler @ 005c38a4 */
                    /* try { // try from 005c3510 to 006c3513 has its CatchHandler @ 005c3894 */
          if ((((*(byte *)((long)plVar18 + *(long *)(*plVar18 + -0x18) + 0x20) & 5) == 0) ||
              (fVar34 = ABS(*(float *)(&local_220 + uVar26 * 2)), fVar34 == INFINITY)) ||
             ((4096.0 < fVar34 || ((fVar34 = ABS(*pfVar1), fVar34 == INFINITY || (4096.0 < fVar34)))
              ))) goto LAB_005c35c4;
          fVar34 = ABS(*(float *)(&uStack_218 + uVar26 * 2));
          if ((fVar34 == INFINITY) ||
             ((4096.0 < fVar34 || (*(float *)(&uStack_218 + uVar26 * 2) <= 0.0))))
          goto LAB_005c35c4;
          fVar34 = *(float *)((long)&uStack_218 + lVar23 + 4);
          fVar32 = ABS(fVar34);
          if ((fVar32 == INFINITY) || ((4096.0 < fVar32 || (fVar34 <= 0.0)))) goto LAB_005c35c4;
          iVar13 = 0;
          *(undefined1 *)((ulong)&local_23c | uVar26) = 1;
        }
        if ((local_7b0 & 1) != 0) {
          free(local_7a0);
                    /* try { // try from 005c35a8 to 006c35b3 has its CatchHandler @ 005c3884 */
        }
        if ((local_798 & 1) != 0) {
          free(local_788);
        }
        if ((local_780 & 1) != 0) {
          free(local_770);
        }
        appuStack_4f8[0] = &PTR_FUN_00879b50;
        local_560[0] = &PTR_FUN_008798b8;
        local_570 = &PTR_FUN_00879b28;
        if ((local_520 & 1) != 0) {
          free(local_510);
        }
                    /* try { // try from 005c371c to 006c371f has its CatchHandler @ 005c3844 */
        FUN_008298e4(local_560);
        FUN_00829bcc(&local_570,&PTR_PTR_00879b68);
        thunk_FUN_00829674(appuStack_4f8);
      }
      else {
        pcVar20 = (char *)((ulong)&local_760 | 1);
        if ((local_760 & 1) != 0) {
          pcVar20 = local_750;
        }
                    /* catch() { ... } // from try @ 005c35e0 with catch @ 005c3874 */
        if (((DAT_009775e0 & 1) == 0) && (iVar13 = FUN_008508d4(&DAT_009775e0), iVar13 != 0)) {
          FUN_005d8dc4();
                    /* catch() { ... } // from try @ 005c35a8 with catch @ 005c3884 */
          FUN_005d8f78(&DAT_00978c84);
                    /* catch() { ... } // from try @ 005c3510 with catch @ 005c3894 */
          DAT_009775d8 = &DAT_00978c84;
          FUN_00850a04(&DAT_009775e0);
                    /* catch() { ... } // from try @ 005c34d8 with catch @ 005c38a4 */
        }
        iVar13 = strcasecmp(pcVar20,DAT_009775d8);
        if (iVar13 == 0) {
          uVar26 = 1;
          goto LAB_005c2cdc;
        }
        iVar13 = 2;
      }
      if ((local_760 & 1) != 0) {
        free(local_750);
      }
                    /* try { // try from 005c3758 to 006c375b has its CatchHandler @ 005c3834 */
      appuStack_3e8[0] = &PTR_FUN_00879b50;
      local_450[0] = &PTR_FUN_008798b8;
      local_460[0] = &PTR_FUN_00879b28;
      if ((local_410 & 1) != 0) {
        free(local_400);
      }
      FUN_008298e4(local_450);
                    /* try { // try from 005c2a84 to 006c2a8b has its CatchHandler @ 005c3a3c */
      FUN_00829bcc(local_460,&PTR_PTR_00879b68);
      thunk_FUN_00829674(appuStack_3e8);
    } while (iVar13 != 3);
LAB_005c3a14:
                    /* catch() { ... } // from try @ 005c2b24 with catch @ 005c3a1c */
    FUN_00826250(&DAT_00978cd0,&local_730);
                    /* catch() { ... } // from try @ 005c0e6c with catch @ 005c3a2c */
    sVar3 = local_718 >> 1 & 0x7f;
    if ((local_718 & 1) != 0) {
      sVar3 = local_710;
    }
    if (sVar3 == 0) {
                    /* catch() { ... } // from try @ 005c2a84 with catch @ 005c3a3c */
                    /* catch() { ... } // from try @ 005c2a44 with catch @ 005c3a4c */
      _DAT_00978ef0 = uStack_218;
      _DAT_00978ee8 = local_220;
      _DAT_00978f00 = uStack_208;
      _DAT_00978ef8 = local_210;
                    /* catch() { ... } // from try @ 005c2940 with catch @ 005c3a5c */
      DAT_00976cd0 = local_23c;
      DAT_0093c888 = local_228;
                    /* catch() { ... } // from try @ 005c0e04 with catch @ 005c3a6c */
                    /* catch() { ... } // from try @ 005c3fe0 with catch @ 005c4044 */
      if (((DAT_00977700 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_00977700), iVar12 != 0)) {
        FUN_005d9ac4();
                    /* catch() { ... } // from try @ 005c3d70 with catch @ 005c4054 */
        if (DAT_00979484 != '\0') {
                    /* catch() { ... } // from try @ 005c3da0 with catch @ 005c4068 */
                    /* catch() { ... } // from try @ 005c3e50 with catch @ 005c406c */
          DAT_00979484 = '\0';
                    /* catch() { ... } // from try @ 005c3e04 with catch @ 005c4084
                       catch() { ... } // from try @ 005c3fc8 with catch @ 005c4084 */
          _DAT_00979440 = _DAT_00979440 ^ 0xc9b595cdbfdf2d51;
          uRam0000000000979448 = uRam0000000000979448 ^ 0xc9b595cdbfdf2d51;
          _DAT_00979450 = _DAT_00979450 ^ 0xc9b595cdbfdf2d51;
          uRam0000000000979458 = uRam0000000000979458 ^ 0xc9b595cdbfdf2d51;
          DAT_00979480 = DAT_00979480 ^ 0xbfdf2d51;
          _DAT_00979460 = _DAT_00979460 ^ 0xc9b595cdbfdf2d51;
          uRam0000000000979468 = uRam0000000000979468 ^ 0xc9b595cdbfdf2d51;
          _DAT_00979470 = _DAT_00979470 ^ 0xc9b595cdbfdf2d51;
          uRam0000000000979478 = uRam0000000000979478 ^ 0xc9b595cdbfdf2d51;
        }
                    /* try { // try from 005c40ac to 006c410f has its CatchHandler @ 005c40ac
                       catch() { ... } // from try @ 005c40ac with catch @ 005c40ac
                       catch() { ... } // from try @ 005c43f4 with catch @ 005c40ac
                       catch() { ... } // from try @ 005c4600 with catch @ 005c40ac
                       catch() { ... } // from try @ 005c4b10 with catch @ 005c40ac */
        DAT_009776f8 = &DAT_00979440;
        FUN_00850a04(&DAT_00977700);
      }
                    /* catch() { ... } // from try @ 005c1cbc with catch @ 005c3a80 */
      FUN_007b14c0(DAT_009776f8,(undefined1)local_23c,local_23c._1_1_);
    }
    if ((local_748 & 1) != 0) {
                    /* catch() { ... } // from try @ 005c1ed4 with catch @ 005c3a94 */
      free(local_738);
    }
                    /* catch() { ... } // from try @ 005c1e9c with catch @ 005c3aa4 */
    appuStack_2d8[0] = &PTR_FUN_00879b50;
                    /* catch() { ... } // from try @ 005c1e68 with catch @ 005c3ab4 */
    local_340[0] = &PTR_FUN_008798b8;
                    /* catch() { ... } // from try @ 005c1e38 with catch @ 005c3ac4 */
    local_350[0] = &PTR_FUN_00879b28;
    if ((local_300 & 1) != 0) {
      free(local_2f0);
    }
                    /* catch() { ... } // from try @ 005c1b78 with catch @ 005c3ad4 */
    FUN_008298e4(local_340);
                    /* catch() { ... } // from try @ 005c1644 with catch @ 005c3ae4 */
    FUN_00829bcc(local_350,&PTR_PTR_00879b68);
    thunk_FUN_00829674(appuStack_2d8);
                    /* catch() { ... } // from try @ 005c13e8 with catch @ 005c3af4 */
    uVar26 = local_718 & 0xff;
    sVar25 = local_718 >> 1 & 0x7f;
    __n = local_710;
  }
LAB_005c3b00:
  sVar3 = sVar25;
                    /* catch() { ... } // from try @ 005c1e08 with catch @ 005c3b04 */
  if ((uVar26 & 1) != 0) {
    sVar3 = __n;
  }
  if (sVar3 != 0) {
                    /* catch() { ... } // from try @ 005c1dd4 with catch @ 005c3b14 */
    sVar4 = DAT_00978ce8 >> 1 & 0x7f;
                    /* catch() { ... } // from try @ 005c1da0 with catch @ 005c3b24 */
    if ((DAT_00978ce8 & 1) != 0) {
      sVar4 = DAT_00978cf0;
    }
    if (sVar3 == sVar4) {
                    /* catch() { ... } // from try @ 005c1d68 with catch @ 005c3b34 */
      pcVar20 = (char *)((long)&DAT_00978ce8 + 1);
      if ((DAT_00978ce8 & 1) != 0) {
        pcVar20 = DAT_00978cf8;
      }
                    /* catch() { ... } // from try @ 005c1d30 with catch @ 005c3b44 */
      if ((uVar26 & 1) == 0) {
        if (1 < (uint)uVar26) {
                    /* catch() { ... } // from try @ 005c1cf8 with catch @ 005c3b54 */
          pcVar21 = (char *)((ulong)&local_718 | 1);
          do {
                    /* catch() { ... } // from try @ 005c1580 with catch @ 005c3b64 */
            if (*pcVar21 != *pcVar20) goto LAB_005c3b88;
            sVar25 = sVar25 - 1;
            pcVar21 = pcVar21 + 1;
            pcVar20 = pcVar20 + 1;
          } while (sVar25 != 0);
        }
      }
      else {
                    /* catch() { ... } // from try @ 005c27f0 with catch @ 005c3b80 */
        iVar12 = memcmp(local_708,pcVar20,__n);
        if (iVar12 != 0) goto LAB_005c3b88;
      }
    }
    else {
LAB_005c3b88:
                    /* catch() { ... } // from try @ 005c26c8 with catch @ 005c3b88 */
                    /* catch() { ... } // from try @ 005c26a0 with catch @ 005c3b8c */
                    /* catch() { ... } // from try @ 005c2638 with catch @ 005c3b94 */
      if (((DAT_00977718 & 1) == 0) && (iVar12 = FUN_008508d4(&DAT_00977718), iVar12 != 0)) {
        FUN_005d9e00();
        if (DAT_009791ef != '\0') {
          DAT_009791e8 = DAT_009791e8 ^ 0x77;
          DAT_009791e9 = DAT_009791e9 ^ 0xbf;
          DAT_009791ea = DAT_009791ea ^ 0x79;
          DAT_009791c0 = DAT_009791c0 ^ 0x9b2d194bb779bf77;
          DAT_009791c8 = DAT_009791c8 ^ 0x9b2d194bb779bf77;
          DAT_009791ef = '\0';
          DAT_009791eb = DAT_009791eb ^ 0xb7;
          DAT_009791ec = DAT_009791ec ^ 0x4b;
          DAT_009791d0 = DAT_009791d0 ^ 0x9b2d194bb779bf77;
          DAT_009791d8 = DAT_009791d8 ^ 0x9b2d194bb779bf77;
          DAT_009791e0 = DAT_009791e0 ^ 0x9b2d194bb779bf77;
          DAT_009791ed = DAT_009791ed ^ 0x19;
          DAT_009791ee = DAT_009791ee ^ 0x2d;
        }
        DAT_00977710 = &DAT_009791c0;
        FUN_00850a04(&DAT_00977718);
      }
                    /* catch() { ... } // from try @ 005c2270 with catch @ 005c3ba8 */
                    /* catch() { ... } // from try @ 005c20dc with catch @ 005c3bb0 */
      pvVar6 = (void *)((ulong)&local_718 | 1);
      if ((local_718 & 1) != 0) {
        pvVar6 = local_708;
      }
                    /* catch() { ... } // from try @ 005c2028 with catch @ 005c3bb8 */
      FUN_007b14c0(DAT_00977710,pvVar6);
    }
  }
                    /* catch() { ... } // from try @ 005c27b0 with catch @ 005c3bc0 */
                    /* catch() { ... } // from try @ 005c2770 with catch @ 005c3bc8 */
  FUN_00826250(&DAT_00978ce8,&local_718);
                    /* catch() { ... } // from try @ 005c260c with catch @ 005c3bd0
                       catch() { ... } // from try @ 005c3794 with catch @ 005c3bd0 */
                    /* catch() { ... } // from try @ 005c2190 with catch @ 005c3bd8 */
  DAT_00976caa = '\x01';
                    /* catch() { ... } // from try @ 005c22a0 with catch @ 005c3be0 */
                    /* catch() { ... } // from try @ 005c2728 with catch @ 005c3be8 */
  local_200.st_dev = (__dev_t)&PTR_FUN_00879c00;
                    /* catch() { ... } // from try @ 005c24b0 with catch @ 005c3bf0 */
                    /* catch() { ... } // from try @ 005c2534 with catch @ 005c3bf8 */
  appuStack_148[0] = &PTR_FUN_00879c28;
  FUN_0082b42c(&local_200.st_nlink);
                    /* catch() { ... } // from try @ 005c2514 with catch @ 005c3c00 */
                    /* catch() { ... } // from try @ 005c244c with catch @ 005c3c08 */
  FUN_00829bcc(&local_200,&PTR_DAT_00879c40);
                    /* catch() { ... } // from try @ 005c23e8 with catch @ 005c3c10 */
  thunk_FUN_00829674(appuStack_148);
                    /* catch() { ... } // from try @ 005c23c4 with catch @ 005c3c18 */
  if ((local_730 & 1) != 0) {
                    /* catch() { ... } // from try @ 005c2004 with catch @ 005c3c20 */
    free(local_720);
  }
                    /* catch() { ... } // from try @ 005c2684 with catch @ 005c3c28 */
                    /* catch() { ... } // from try @ 005c25a0 with catch @ 005c3c30 */
  if ((local_718 & 1) != 0) {
                    /* catch() { ... } // from try @ 005c21b0 with catch @ 005c3c38 */
    free(local_708);
  }
LAB_005c3c3c:
                    /* catch() { ... } // from try @ 005c1f7c with catch @ 005c3c40 */
                    /* catch() { ... } // from try @ 005c1f18 with catch @ 005c3c48 */
                    /* catch() { ... } // from try @ 005c2778 with catch @ 005c3c50
                       catch() { ... } // from try @ 005c27c4 with catch @ 005c3c50
                       catch() { ... } // from try @ 005c280c with catch @ 005c3c50 */
                    /* catch() { ... } // from try @ 005c2108 with catch @ 005c3c58 */
  fVar34 = 0.85;
                    /* catch() { ... } // from try @ 005c2054 with catch @ 005c3c60 */
  fVar32 = (float)param_1 / (float)param_2;
                    /* catch() { ... } // from try @ 005c2370 with catch @ 005c3c68 */
                    /* catch() { ... } // from try @ 005c1f9c with catch @ 005c3c70 */
  uVar16 = (ulong)(1.5 <= fVar32);
                    /* catch() { ... } // from try @ 005c21ec with catch @ 005c3c78 */
                    /* catch() { ... } // from try @ 005c1f40 with catch @ 005c3c80
                       catch() { ... } // from try @ 005c200c with catch @ 005c3c80
                       catch() { ... } // from try @ 005c20c0 with catch @ 005c3c80
                       catch() { ... } // from try @ 005c2170 with catch @ 005c3c80
                       catch() { ... } // from try @ 005c23cc with catch @ 005c3c80
                       catch() { ... } // from try @ 005c2430 with catch @ 005c3c80
                       catch() { ... } // from try @ 005c2494 with catch @ 005c3c80
                       catch() { ... } // from try @ 005c24f8 with catch @ 005c3c80
                       catch() { ... } // from try @ 005c2560 with catch @ 005c3c80 */
  lVar23 = uVar16 * 0x20;
                    /* catch() { ... } // from try @ 005c2564 with catch @ 005c3c88
                       catch() { ... } // from try @ 005c25b0 with catch @ 005c3c88
                       catch() { ... } // from try @ 005c2660 with catch @ 005c3c88
                       catch() { ... } // from try @ 005c2698 with catch @ 005c3c88
                       catch() { ... } // from try @ 005c2748 with catch @ 005c3c88 */
  if (fVar32 <= 1.9) {
    fVar34 = 1.0;
  }
                    /* catch() { ... } // from try @ 005c18a4 with catch @ 005c3c90 */
  if ((char)DAT_00976cd0 == '\0') {
    fVar33 = *(float *)(&DAT_00979324 + lVar23);
    fVar32 = *(float *)(&DAT_0097931c + lVar23);
    fVar9 = *(float *)(&DAT_00979320 + lVar23);
    fVar10 = *(float *)(&DAT_00979328 + lVar23);
  }
  else {
                    /* catch() { ... } // from try @ 005c1718 with catch @ 005c3c94 */
                    /* catch() { ... } // from try @ 005c2928 with catch @ 005c3c98 */
                    /* catch() { ... } // from try @ 005c290c with catch @ 005c3ca0
                       catch() { ... } // from try @ 005c2ac8 with catch @ 005c3ca0 */
                    /* catch() { ... } // from try @ 005c1280 with catch @ 005c3ca4
                       catch() { ... } // from try @ 005c1438 with catch @ 005c3ca4
                       catch() { ... } // from try @ 005c15d0 with catch @ 005c3ca4
                       catch() { ... } // from try @ 005c1674 with catch @ 005c3ca4
                       catch() { ... } // from try @ 005c1bc0 with catch @ 005c3ca4 */
    fVar32 = DAT_00978ee8;
    fVar9 = DAT_00978eec;
    if ((int)DAT_0093c888 < 0) {
      fVar33 = DAT_00978ef0;
      fVar10 = DAT_00978ef4;
    }
    else {
                    /* catch() { ... } // from try @ 005c1218 with catch @ 005c3cac */
                    /* catch() { ... } // from try @ 005c1784 with catch @ 005c3cb4 */
                    /* catch() { ... } // from try @ 005c19a8 with catch @ 005c3cb8 */
      fVar33 = fVar34 * *(float *)(&UNK_0016c29c + (DAT_0093c888 & 0xffffffff) * 4);
                    /* catch() { ... } // from try @ 005c195c with catch @ 005c3cbc */
      fVar10 = fVar33;
    }
  }
  if (DAT_00976cd0._1_1_ == '\0') {
    fVar37 = (float)(&DAT_0097932c)[uVar16 * 8];
    fVar35 = (float)(&DAT_00979330)[uVar16 * 8];
    fVar34 = (float)(&DAT_00979334)[uVar16 * 8];
    fVar38 = (float)(&DAT_00979338)[uVar16 * 8];
  }
  else {
    fVar35 = DAT_00978efc;
    fVar37 = DAT_00978ef8;
    if ((long)DAT_0093c888 < 0) {
      fVar38 = DAT_00978f04;
      fVar34 = DAT_00978f00;
    }
    else {
      fVar38 = fVar34 * *(float *)(&UNK_0016c29c + (DAT_0093c888 >> 0x20) * 4);
      fVar34 = fVar34 * *(float *)(&UNK_0016c29c + (DAT_0093c888 >> 0x20) * 4);
                    /* try { // try from 005c3cf8 to 006c3d6f has its CatchHandler @ 005c3cf8
                       catch() { ... } // from try @ 005c3cf8 with catch @ 005c3cf8
                       catch() { ... } // from try @ 005c3e0c with catch @ 005c3cf8
                       catch() { ... } // from try @ 005c4014 with catch @ 005c3cf8 */
    }
  }
  fVar39 = (float)param_1 / 640.0;
  fVar40 = (float)param_2 / 448.0;
                    /* try { // try from 005c3d70 to 006c3d73 has its CatchHandler @ 005c4054 */
  FUN_007a4950(fVar39 * (fVar32 - fVar33),fVar9 * fVar40 - fVar39 * fVar10,
               fVar39 * (fVar32 + fVar33),fVar39 * fVar10 + fVar40 * fVar9,&local_200);
  DAT_00976cd8._0_4_ = fVar39 * fVar37;
  DAT_00976cd8._4_4_ = fVar40 * fVar35;
  DAT_00976ce0._0_4_ = fVar39 * fVar34;
  DAT_00976ce0._4_4_ = fVar39 * fVar38;
  _DAT_00978a58 = local_200.st_ino;
  _DAT_00978a50 = (undefined **)local_200.st_dev;
                    /* try { // try from 005c3da0 to 006c3dab has its CatchHandler @ 005c4068 */
  if (*(long *)(lVar7 + 0x28) == local_a8) {
    return;
  }
LAB_005c4464:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004c4468 | FUN_005c4468 */

undefined8 FUN_005c4468(void)

{
  int iVar1;
  
                    /* try { // try from 005c4470 to 006c4477 has its CatchHandler @ 005c4c54 */
  if (((DAT_00977610 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977610), iVar1 != 0)) {
    FUN_005d90bc();
    DAT_00977608 = FUN_005d9130(&DAT_00978a90);
                    /* try { // try from 005c44c8 to 006c44cf has its CatchHandler @ 005c4c3c */
    FUN_00850a04(&DAT_00977610);
                    /* try { // try from 005c44e0 to 006c44eb has its CatchHandler @ 005c4cbc */
    return DAT_00977608;
  }
  return DAT_00977608;
}


/* ELF VA 0x004c4504 | FUN_005c4504 */

undefined8 FUN_005c4504(void)

{
  int iVar1;
  
  if (((DAT_00977628 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977628), iVar1 != 0)) {
    FUN_005d91b0();
                    /* try { // try from 005c4558 to 006c4567 has its CatchHandler @ 005c4c0c */
    DAT_00977620 = FUN_005d9240(&DAT_00978a20);
                    /* try { // try from 005c456c to 006c457b has its CatchHandler @ 005c4cbc */
    FUN_00850a04(&DAT_00977628);
    return DAT_00977620;
  }
                    /* try { // try from 005c4524 to 006c4533 has its CatchHandler @ 005c4c38 */
                    /* try { // try from 005c4538 to 006c453b has its CatchHandler @ 005c4cbc */
  return DAT_00977620;
}


/* ELF VA 0x004c45a0 | FUN_005c45a0 */

undefined8 FUN_005c45a0(void)

{
  int iVar1;
  
                    /* try { // try from 005c45a8 to 006c45b7 has its CatchHandler @ 005c4cbc */
                    /* try { // try from 005c45e4 to 006c45eb has its CatchHandler @ 005c4cbc */
  if (((DAT_00977640 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977640), iVar1 != 0)) {
    FUN_005d92b0();
    DAT_00977638 = FUN_005d9338(&DAT_009789b0);
                    /* try { // try from 005c45f8 to 006c45ff has its CatchHandler @ 005c4c2c */
                    /* try { // try from 005c4600 to 006c4643 has its CatchHandler @ 005c40ac */
    FUN_00850a04(&DAT_00977640);
    return DAT_00977638;
  }
                    /* try { // try from 005c45d0 to 006c45df has its CatchHandler @ 005c4c88 */
  return DAT_00977638;
}


/* ELF VA 0x004c463c | FUN_005c463c */

undefined8 FUN_005c463c(void)

{
  int iVar1;
  
                    /* try { // try from 005c4644 to 006c464b has its CatchHandler @ 005c4c28 */
  if (((DAT_00977658 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977658), iVar1 != 0)) {
    FUN_005d938c();
                    /* try { // try from 005c468c to 006c4693 has its CatchHandler @ 005c4c10 */
    DAT_00977650 = FUN_005d9414(&DAT_009789e0);
    FUN_00850a04(&DAT_00977658);
    return DAT_00977650;
  }
  return DAT_00977650;
}


/* ELF VA 0x004c46d8 | FUN_005c46d8 */

undefined8 FUN_005c46d8(void)

{
  int iVar1;
  
  if (((DAT_00977670 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977670), iVar1 != 0)) {
    FUN_005d9478();
    DAT_00977668 = FUN_005d9500(&DAT_009789c0);
    FUN_00850a04(&DAT_00977670);
    return DAT_00977668;
  }
  return DAT_00977668;
}


/* ELF VA 0x004c4774 | FUN_005c4774 */

undefined8 FUN_005c4774(void)

{
  int iVar1;
  
  if (((DAT_00977688 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977688), iVar1 != 0)) {
    FUN_005d9554();
    DAT_00977680 = FUN_005d95dc(&DAT_009789f0);
                    /* try { // try from 005c47dc to 006c47df has its CatchHandler @ 005c4bd8 */
    FUN_00850a04(&DAT_00977688);
    return DAT_00977680;
  }
                    /* try { // try from 005c47a4 to 006c47a7 has its CatchHandler @ 005c4be8 */
  return DAT_00977680;
}


/* ELF VA 0x004c4810 | FUN_005c4810 */

undefined8 FUN_005c4810(void)

{
  int iVar1;
  
                    /* try { // try from 005c4814 to 006c4817 has its CatchHandler @ 005c4bc8 */
                    /* try { // try from 005c4850 to 006c485b has its CatchHandler @ 005c4ba8 */
  if (((DAT_009776a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009776a0), iVar1 != 0)) {
    FUN_005d963c();
    DAT_00977698 = FUN_005d96cc(&DAT_00978a30);
    FUN_00850a04(&DAT_009776a0);
                    /* try { // try from 005c4884 to 006c488b has its CatchHandler @ 005c4c84 */
    return DAT_00977698;
  }
  return DAT_00977698;
}


/* ELF VA 0x004c48ac | FUN_005c48ac */

undefined * FUN_005c48ac(void)

{
  int iVar1;
  
  if (((DAT_009776b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009776b8), iVar1 != 0)) {
    FUN_005d9738();
    FUN_005d98e0(&DAT_00978bec);
    DAT_009776b0 = &DAT_00978bec;
    FUN_00850a04(&DAT_009776b8);
    return DAT_009776b0;
  }
  return DAT_009776b0;
}


/* ELF VA 0x004c4948 | FUN_005c4948 */

undefined8 * FUN_005c4948(void)

{
  int iVar1;
  
                    /* try { // try from 005c495c to 006c495f has its CatchHandler @ 005c4b84 */
  if (((DAT_00977778 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977778), iVar1 != 0)) {
    FUN_005da30c();
                    /* try { // try from 005c4994 to 006c4997 has its CatchHandler @ 005c4b74 */
    if (DAT_009797e5 != '\0') {
      DAT_00979748 = DAT_00979748 ^ 0xc38169cfdfd35f8f;
      DAT_00979750 = DAT_00979750 ^ 0xc38169cfdfd35f8f;
      DAT_00979758 = DAT_00979758 ^ 0xc38169cfdfd35f8f;
      DAT_00979760 = DAT_00979760 ^ 0xc38169cfdfd35f8f;
                    /* try { // try from 005c49cc to 006c49cf has its CatchHandler @ 005c4b64 */
      DAT_009797e0 = DAT_009797e0 ^ 0x8f;
      DAT_00979770 = DAT_00979770 ^ 0xc38169cfdfd35f8f;
      DAT_00979768 = DAT_00979768 ^ 0xc38169cfdfd35f8f;
      DAT_009797e1 = DAT_009797e1 ^ 0x5f;
      DAT_00979780 = DAT_00979780 ^ 0xc38169cfdfd35f8f;
      DAT_00979778 = DAT_00979778 ^ 0xc38169cfdfd35f8f;
      DAT_009797e2 = DAT_009797e2 ^ 0xd3;
      DAT_00979788 = DAT_00979788 ^ 0xc38169cfdfd35f8f;
      DAT_00979790 = DAT_00979790 ^ 0xc38169cfdfd35f8f;
      DAT_009797e3 = DAT_009797e3 ^ 0xdf;
      DAT_009797e4 = DAT_009797e4 ^ 0xcf;
      DAT_00979798 = DAT_00979798 ^ 0xc38169cfdfd35f8f;
      DAT_009797a0 = DAT_009797a0 ^ 0xc38169cfdfd35f8f;
      DAT_009797e5 = '\0';
      DAT_009797a8 = DAT_009797a8 ^ 0xc38169cfdfd35f8f;
      DAT_009797b0 = DAT_009797b0 ^ 0xc38169cfdfd35f8f;
      DAT_009797b8 = DAT_009797b8 ^ 0xc38169cfdfd35f8f;
      DAT_009797c0 = DAT_009797c0 ^ 0xc38169cfdfd35f8f;
      DAT_009797c8 = DAT_009797c8 ^ 0xc38169cfdfd35f8f;
      DAT_009797d0 = DAT_009797d0 ^ 0xc38169cfdfd35f8f;
      DAT_009797d8 = DAT_009797d8 ^ 0xc38169cfdfd35f8f;
                    /* try { // try from 005c4a88 to 006c4a8b has its CatchHandler @ 005c4b54 */
    }
    DAT_00977770 = &DAT_00979748;
    FUN_00850a04(&DAT_00977778);
    return DAT_00977770;
  }
  return DAT_00977770;
}


/* ELF VA 0x004c4ab0 | FUN_005c4ab0 */

undefined * FUN_005c4ab0(void)

{
  int iVar1;
  
                    /* try { // try from 005c4abc to 006c4abf has its CatchHandler @ 005c4b44 */
                    /* try { // try from 005c4af4 to 006c4afb has its CatchHandler @ 005c4c2c */
  if (((DAT_00977890 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977890), iVar1 != 0)) {
    FUN_005daee0();
    FUN_005db0b0(&DAT_00978d96);
                    /* try { // try from 005c4b0c to 006c4b0f has its CatchHandler @ 005c4b34 */
                    /* try { // try from 005c4b10 to 006c4ce3 has its CatchHandler @ 005c40ac */
    DAT_00977888 = &DAT_00978d96;
    FUN_00850a04(&DAT_00977890);
    return DAT_00977888;
  }
  return DAT_00977888;
}


/* ELF VA 0x004c4b4c | FUN_005c4b4c */

undefined * FUN_005c4b4c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005c4a88 with catch @ 005c4b54 */
                    /* catch() { ... } // from try @ 005c49cc with catch @ 005c4b64 */
                    /* catch() { ... } // from try @ 005c495c with catch @ 005c4b84 */
  if (((DAT_009778a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009778a8), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005c489c with catch @ 005c4b94 */
    FUN_005db0fc();
    FUN_005db2d4(&DAT_00978e1c);
                    /* catch() { ... } // from try @ 005c4850 with catch @ 005c4ba8 */
    DAT_009778a0 = &DAT_00978e1c;
    FUN_00850a04(&DAT_009778a8);
                    /* catch() { ... } // from try @ 005c4110 with catch @ 005c4bb8 */
                    /* catch() { ... } // from try @ 005c4814 with catch @ 005c4bc8 */
    return DAT_009778a0;
  }
                    /* catch() { ... } // from try @ 005c4994 with catch @ 005c4b74 */
  return DAT_009778a0;
}


/* ELF VA 0x004c4be8 | FUN_005c4be8 */

undefined8 FUN_005c4be8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005c476c with catch @ 005c4bf8 */
                    /* catch() { ... } // from try @ 005c4644 with catch @ 005c4c28 */
                    /* catch() { ... } // from try @ 005c45f8 with catch @ 005c4c2c
                       catch() { ... } // from try @ 005c4af4 with catch @ 005c4c2c */
  if (((DAT_009778c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009778c0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005c4160 with catch @ 005c4c30 */
    FUN_005db32c();
                    /* catch() { ... } // from try @ 005c4140 with catch @ 005c4c34 */
                    /* catch() { ... } // from try @ 005c4524 with catch @ 005c4c38 */
                    /* catch() { ... } // from try @ 005c44c8 with catch @ 005c4c3c */
    DAT_009778b8 = FUN_004b58c8(&DAT_009784f0);
    FUN_00850a04(&DAT_009778c0);
                    /* catch() { ... } // from try @ 005c4470 with catch @ 005c4c54 */
    return DAT_009778b8;
  }
                    /* catch() { ... } // from try @ 005c4558 with catch @ 005c4c0c */
                    /* catch() { ... } // from try @ 005c468c with catch @ 005c4c10 */
  return DAT_009778b8;
}


/* ELF VA 0x004c4c84 | FUN_005c4c84 */

undefined8 FUN_005c4c84(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005c45d0 with catch @ 005c4c88 */
                    /* catch() { ... } // from try @ 005c4594 with catch @ 005c4c8c */
                    /* catch() { ... } // from try @ 005c4304 with catch @ 005c4c90 */
                    /* catch() { ... } // from try @ 005c4278 with catch @ 005c4c94 */
                    /* catch() { ... } // from try @ 005c4250 with catch @ 005c4c98 */
                    /* catch() { ... } // from try @ 005c44e0 with catch @ 005c4cbc
                       catch() { ... } // from try @ 005c4538 with catch @ 005c4cbc
                       catch() { ... } // from try @ 005c456c with catch @ 005c4cbc
                       catch() { ... } // from try @ 005c45a8 with catch @ 005c4cbc
                       catch() { ... } // from try @ 005c45e4 with catch @ 005c4cbc */
  if (((DAT_009778d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009778d8), iVar1 != 0)) {
    FUN_005db3b0();
    DAT_009778d0 = FUN_005db48c(&DAT_00978ad2);
                    /* try { // try from 005c4ce4 to 006c4d43 has its CatchHandler @ 005c4ce4
                       catch() { ... } // from try @ 005c4ce4 with catch @ 005c4ce4
                       catch() { ... } // from try @ 005c4ed0 with catch @ 005c4ce4 */
    FUN_00850a04(&DAT_009778d8);
    return DAT_009778d0;
  }
                    /* catch() { ... } // from try @ 005c4220 with catch @ 005c4cb0 */
                    /* catch() { ... } // from try @ 005c41f4 with catch @ 005c4cb4 */
                    /* catch() { ... } // from try @ 005c4318 with catch @ 005c4cb8 */
  return DAT_009778d0;
}


/* ELF VA 0x004c4d20 | FUN_005c4d20 */

undefined8 FUN_005c4d20(void)

{
  int iVar1;
  
  if (((DAT_009778f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009778f0), iVar1 != 0)) {
    FUN_005db550();
    DAT_009778e8 = FUN_005db5d4(&DAT_00978500);
    FUN_00850a04(&DAT_009778f0);
                    /* try { // try from 005c4d8c to 006c4d93 has its CatchHandler @ 005c4f58 */
    return DAT_009778e8;
  }
                    /* try { // try from 005c4d44 to 006c4d7f has its CatchHandler @ 005c4f60 */
  return DAT_009778e8;
}


/* ELF VA 0x004c4dbc | FUN_005c4dbc */

undefined8 FUN_005c4dbc(void)

{
  int iVar1;
  
                    /* try { // try from 005c4dc8 to 006c4dcf has its CatchHandler @ 005c4f5c */
  if (((DAT_00977908 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977908), iVar1 != 0)) {
    FUN_005db62c();
    DAT_00977900 = FUN_005db6b0(&DAT_00978510);
    FUN_00850a04(&DAT_00977908);
    return DAT_00977900;
  }
  return DAT_00977900;
}


/* ELF VA 0x004c4e58 | FUN_005c4e58 */

undefined * FUN_005c4e58(void)

{
  int iVar1;
  
                    /* try { // try from 005c4e94 to 006c4e97 has its CatchHandler @ 005c4f3c */
  if (((DAT_00977920 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977920), iVar1 != 0)) {
    FUN_005db708();
    FUN_005db8b0(&DAT_00978c01);
    DAT_00977918 = &DAT_00978c01;
    FUN_00850a04(&DAT_00977920);
                    /* try { // try from 005c4ec4 to 006c4ecf has its CatchHandler @ 005c4f28 */
                    /* try { // try from 005c4ed0 to 006c4f87 has its CatchHandler @ 005c4ce4 */
    return DAT_00977918;
  }
                    /* try { // try from 005c4e7c to 006c4e7f has its CatchHandler @ 005c4f44 */
                    /* try { // try from 005c4e88 to 006c4e8b has its CatchHandler @ 005c4f40 */
  return DAT_00977918;
}


/* ELF VA 0x004c4ef4 | FUN_005c4ef4 */

undefined8 FUN_005c4ef4(void)

{
  int iVar1;
  
  if (((DAT_00977938 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977938), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005c4e94 with catch @ 005c4f3c */
    FUN_005db8f4();
                    /* catch() { ... } // from try @ 005c4e88 with catch @ 005c4f40 */
                    /* catch() { ... } // from try @ 005c4e7c with catch @ 005c4f44 */
    DAT_00977930 = FUN_003468bc(&DAT_00978520);
                    /* catch() { ... } // from try @ 005c4d8c with catch @ 005c4f58 */
                    /* catch() { ... } // from try @ 005c4dc8 with catch @ 005c4f5c */
    FUN_00850a04(&DAT_00977938);
                    /* catch() { ... } // from try @ 005c4d44 with catch @ 005c4f60 */
    return DAT_00977930;
  }
                    /* catch() { ... } // from try @ 005c4ec4 with catch @ 005c4f28 */
  return DAT_00977930;
}


/* ELF VA 0x004c4f90 | FUN_005c4f90 */

undefined * FUN_005c4f90(void)

{
  int iVar1;
  
                    /* try { // try from 005c4fd0 to 006c4fd3 has its CatchHandler @ 005c500c */
                    /* try { // try from 005c4fd4 to 006c5023 has its CatchHandler @ 005c4f88 */
  if (((DAT_00977950 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977950), iVar1 != 0)) {
    FUN_005db978();
    FUN_005dbb0c(&DAT_00978b88);
    DAT_00977948 = &DAT_00978b88;
    FUN_00850a04(&DAT_00977950);
                    /* catch() { ... } // from try @ 005c4fd0 with catch @ 005c500c */
    return DAT_00977948;
  }
  return DAT_00977948;
}


/* ELF VA 0x004c502c | FUN_005c502c */

undefined * FUN_005c502c(void)

{
  int iVar1;
  
                    /* try { // try from 005c5070 to 006c507b has its CatchHandler @ 005c50a8 */
  if (((DAT_00977968 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977968), iVar1 != 0)) {
    FUN_005dbb54();
                    /* try { // try from 005c507c to 006c50bf has its CatchHandler @ 005c5024 */
    FUN_005dbd34(&DAT_00978e53);
    DAT_00977960 = &DAT_00978e53;
    FUN_00850a04(&DAT_00977968);
                    /* catch() { ... } // from try @ 005c5070 with catch @ 005c50a8 */
    return DAT_00977960;
  }
  return DAT_00977960;
}


/* ELF VA 0x004c50c8 | FUN_005c50c8 */

undefined8 FUN_005c50c8(void)

{
  int iVar1;
  
                    /* try { // try from 005c5108 to 006c510b has its CatchHandler @ 005c5144 */
                    /* try { // try from 005c510c to 006c515b has its CatchHandler @ 005c50c0 */
  if (((DAT_00977980 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977980), iVar1 != 0)) {
    FUN_005dbda0();
    DAT_00977978 = FUN_005dbe30(&DAT_00978a40);
    FUN_00850a04(&DAT_00977980);
                    /* catch() { ... } // from try @ 005c5108 with catch @ 005c5144 */
    return DAT_00977978;
  }
  return DAT_00977978;
}


/* ELF VA 0x004c5164 | FUN_005c5164 */

undefined8 FUN_005c5164(void)

{
  int iVar1;
  
  if (((DAT_00977998 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977998), iVar1 != 0)) {
    FUN_005dbea4();
    DAT_00977990 = FUN_005dbf28(&DAT_00978530);
    FUN_00850a04(&DAT_00977998);
    return DAT_00977990;
  }
  return DAT_00977990;
}


/* ELF VA 0x004c5200 | FUN_005c5200 */

undefined * FUN_005c5200(void)

{
  int iVar1;
  
  if (((DAT_009779b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009779b0), iVar1 != 0)) {
    FUN_005dbf7c();
    FUN_005dc128(&DAT_00978c57);
    DAT_009779a8 = &DAT_00978c57;
    FUN_00850a04(&DAT_009779b0);
    return DAT_009779a8;
  }
  return DAT_009779a8;
}


/* ELF VA 0x004c529c | FUN_005c529c */

undefined8 FUN_005c529c(void)

{
  int iVar1;
  
  if (((DAT_009779c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009779c8), iVar1 != 0)) {
    FUN_005dc178();
    DAT_009779c0 = FUN_005dc1fc(&DAT_00978540);
    FUN_00850a04(&DAT_009779c8);
    return DAT_009779c0;
  }
  return DAT_009779c0;
}


/* ELF VA 0x004c5338 | FUN_005c5338 */

undefined8 FUN_005c5338(void)

{
  int iVar1;
  
  if (((LAB_009779e0 & 1) == 0) && (iVar1 = FUN_008508d4(&LAB_009779e0), iVar1 != 0)) {
    FUN_005dc250();
    DAT_009779d8 = FUN_005dc2cc(&DAT_00978330);
    FUN_00850a04(&LAB_009779e0);
    return DAT_009779d8;
  }
  return DAT_009779d8;
}


/* ELF VA 0x004c53d4 | FUN_005c53d4 */

undefined * FUN_005c53d4(void)

{
  int iVar1;
  
  if (((DAT_009779f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009779f8), iVar1 != 0)) {
    FUN_005dc310();
    FUN_005dc4b8(&DAT_00978c16);
    DAT_009779f0 = &DAT_00978c16;
    FUN_00850a04(&DAT_009779f8);
    return DAT_009779f0;
  }
  return DAT_009779f0;
}


/* ELF VA 0x004c5470 | FUN_005c5470 */

undefined8 FUN_005c5470(void)

{
  int iVar1;
  
  if (((DAT_00977a10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977a10), iVar1 != 0)) {
    FUN_005dc4fc();
    DAT_00977a08 = FUN_005dc580(&DAT_00978550);
                    /* try { // try from 005c54cc to 006c551f has its CatchHandler @ 005c54cc
                       catch() { ... } // from try @ 005c54cc with catch @ 005c54cc
                       catch() { ... } // from try @ 005c5d28 with catch @ 005c54cc
                       catch() { ... } // from try @ 005c5ea4 with catch @ 005c54cc
                       catch() { ... } // from try @ 005c6d30 with catch @ 005c54cc */
    FUN_00850a04(&DAT_00977a10);
    return DAT_00977a08;
  }
  return DAT_00977a08;
}


/* ELF VA 0x004c550c | FUN_005c550c */

undefined8 FUN_005c550c(void)

{
  int iVar1;
  
                    /* try { // try from 005c5520 to 006c5547 has its CatchHandler @ 005c7060 */
  if (((DAT_00977a28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977a28), iVar1 != 0)) {
    FUN_005dc5d8();
    DAT_00977a20 = FUN_005dc64c(&DAT_00978aa0);
                    /* try { // try from 005c5564 to 006c5567 has its CatchHandler @ 005c7068 */
    FUN_00850a04(&DAT_00977a28);
                    /* try { // try from 005c5580 to 006c5587 has its CatchHandler @ 005c6fec */
    return DAT_00977a20;
  }
  return DAT_00977a20;
}


/* ELF VA 0x004c55a8 | FUN_005c55a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c55a8(long param_1)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  undefined8 uVar10;
  undefined1 local_4c [4];
  long local_48;
  
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  (*DAT_00976e20)();
  if ((DAT_009768ac & 1) != 0) {
    uVar8 = FUN_006424dc();
                    /* try { // try from 005c55f8 to 006c5623 has its CatchHandler @ 005c7050 */
    if ((uVar8 & 1) == 0) {
      bVar2 = *(byte *)(param_1 + 0x88);
    }
    else {
      bVar2 = DAT_00976cb8 & 1;
    }
    if (bVar2 == 0) {
      FUN_0050b340(param_1);
    }
    uVar8 = FUN_006424dc();
    bVar2 = DAT_00976cb8;
    if ((uVar8 & 1) == 0) {
      if (DAT_00976e28 == param_1) {
        (*DAT_00976e30)(param_1,&DAT_0093c858);
      }
                    /* try { // try from 005c582c to 006c584f has its CatchHandler @ 005c7008 */
      FUN_00828d90(&DAT_00978ffc);
      DAT_00976d30 = 0;
      if (-1 < (int)DAT_0093c86c) {
        DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
      }
      DAT_0093c86c = 0xffffffff;
      DAT_00976cb1 = 0x100;
      DAT_00976d48 = 0;
                    /* try { // try from 005c5888 to 006c588f has its CatchHandler @ 005c6f90 */
      DAT_00976ccc = 0;
      DAT_00976e48 = 0;
      DAT_00976d04 = 0;
      _DAT_0093c880 = _DAT_0093c880 + 1;
      DAT_00976ce8 = 0;
      DAT_00976ca8 = 0;
                    /* try { // try from 005c58ac to 006c58bb has its CatchHandler @ 005c6f88 */
      if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* try { // try from 005c58d8 to 006c58df has its CatchHandler @ 005c6fdc */
        FUN_00828dbc(&DAT_00978ffc);
        return;
      }
      goto LAB_005c5a88;
    }
    if (DAT_00976e28 != param_1) {
      DAT_0093c858 = *(char *)(param_1 + 0x58);
      DAT_00976e28 = param_1;
      FUN_00828d90(&DAT_00978ffc);
                    /* try { // try from 005c5650 to 006c567b has its CatchHandler @ 005c7048 */
      DAT_00976d30 = 0;
      if (-1 < (int)DAT_0093c86c) {
        DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
      }
      DAT_0093c86c = 0xffffffff;
      DAT_00976cb1 = 0x100;
      DAT_00976d48 = 0;
                    /* try { // try from 005c56a8 to 006c56d3 has its CatchHandler @ 005c7040 */
      DAT_00976ccc = 0;
      DAT_00976e48 = 0;
      DAT_00976d04 = 0;
      _DAT_0093c880 = _DAT_0093c880 + 1;
      DAT_00976ce8 = 0;
      DAT_00976ca8 = 0;
      FUN_00828dbc(&DAT_00978ffc);
    }
    DAT_00976cbc = DAT_0093c858;
    if ((bVar2 & 1) == 0) {
      DAT_00976cc0 = 0;
      FUN_00828d90(&DAT_00978ffc);
                    /* try { // try from 005c5700 to 006c5707 has its CatchHandler @ 005c6fe4 */
      DAT_00976d30 = 0;
      if (-1 < (int)DAT_0093c86c) {
                    /* try { // try from 005c5720 to 006c574b has its CatchHandler @ 005c7038 */
        DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
      }
      DAT_0093c86c = 0xffffffff;
      DAT_00976cb1 = 0x100;
      DAT_00976d48 = 0;
      DAT_00976ccc = 0;
      DAT_00976e48 = 0;
      DAT_00976d04 = 0;
      _DAT_0093c880 = _DAT_0093c880 + 1;
      DAT_00976ce8 = 0;
      DAT_00976ca8 = 0;
      FUN_00828dbc(&DAT_00978ffc);
    }
    iVar7 = DAT_00976d30;
                    /* try { // try from 005c578c to 006c5793 has its CatchHandler @ 005c6fa8 */
    uVar8 = FUN_005b802c();
                    /* try { // try from 005c57b0 to 006c57cb has its CatchHandler @ 005c6fa0 */
    if ((((uVar8 & 1) == 0) || (iVar7 == 0)) || (DAT_009768a8 != 3)) {
      bVar1 = true;
    }
    else {
      iVar6 = FUN_004a4ab4();
      uVar3 = iVar6 - iVar7;
      bVar1 = 0xf9 < uVar3;
      if ((((bVar2 & 1) != 0) && (uVar3 < 0xfa)) &&
         ((DAT_009768b0 == 2 && (*(char *)(param_1 + 0x88) == '\0')))) {
                    /* try { // try from 005c57e8 to 006c57ef has its CatchHandler @ 005c6f98 */
        FUN_0050b4d8(param_1);
      }
    }
    lVar5 = DAT_0095fff0;
                    /* try { // try from 005c58f8 to 006c5923 has its CatchHandler @ 005c7030 */
    if ((((bVar2 & 1) != 0) && (!bVar1)) && ((DAT_009768b0 == 2 && (DAT_0096ea84 == '\0')))) {
      if (((DAT_00977a70 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00977a70), iVar7 != 0)) {
        FUN_005dcd78();
        DAT_00977a68 = FUN_005dcdfc(&DAT_00978560);
        FUN_00850a04(&DAT_00977a70);
      }
      lVar9 = FUN_007a715c(DAT_00977a68);
      if ((*(char *)(lVar9 + lVar5) == '\0') && (*(long *)(param_1 + 0x70) != 0)) {
        FUN_00828d90(&DAT_00978ffc);
                    /* try { // try from 005c5954 to 006c595b has its CatchHandler @ 005c6f80 */
        uVar8 = FUN_0086d200(0,&DAT_00976ccc);
                    /* try { // try from 005c5978 to 006c5997 has its CatchHandler @ 005c6f78 */
        if (((uVar8 & 1) == 0) || (DAT_00976d88 != _DAT_0093c880)) {
                    /* try { // try from 005c59b8 to 006c59bf has its CatchHandler @ 005c6f70 */
          FUN_00828dbc(&DAT_00978ffc);
        }
        else {
          uVar8 = FUN_005b859c();
          FUN_00828dbc(&DAT_00978ffc);
          lVar5 = DAT_0095fff0;
          if ((uVar8 & 1) != 0) {
            FUN_005c5a8c();
            lVar9 = FUN_007a715c();
            uVar10 = FUN_005c5b28();
            (*(code *)(lVar9 + lVar5))(0x6f,uVar10);
          }
        }
      }
    }
    local_4c[0] = false;
    if (DAT_0093c858 != '\0') {
      local_4c[0] = bVar1;
    }
    (*DAT_00976e30)(param_1,local_4c);
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* try { // try from 005c59f8 to 006c5a1b has its CatchHandler @ 005c7000 */
    return;
  }
LAB_005c5a88:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004c5a8c | FUN_005c5a8c */

undefined8 FUN_005c5a8c(void)

{
  int iVar1;
  
                    /* try { // try from 005c5ac8 to 006c5af3 has its CatchHandler @ 005c6ff8 */
  if (((DAT_00977a88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977a88), iVar1 != 0)) {
    FUN_005dce50();
    DAT_00977a80 = FUN_005dcecc(&DAT_00978340);
    FUN_00850a04(&DAT_00977a88);
    return DAT_00977a80;
  }
  return DAT_00977a80;
}


/* ELF VA 0x004c5b28 | FUN_005c5b28 */

undefined8 FUN_005c5b28(void)

{
  int iVar1;
  
                    /* try { // try from 005c5b34 to 006c5b3b has its CatchHandler @ 005c6f60 */
                    /* try { // try from 005c5b6c to 006c5ba3 has its CatchHandler @ 005c7098 */
  if (((DAT_00977aa0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977aa0), iVar1 != 0)) {
    FUN_005dcf14();
    DAT_00977a98 = FUN_005dcf90(&DAT_009782d0);
    FUN_00850a04(&DAT_00977aa0);
    return DAT_00977a98;
  }
  return DAT_00977a98;
}


/* ELF VA 0x004c5bc4 | FUN_005c5bc4 */

void FUN_005c5bc4(long param_1,char *param_2)

{
  long lVar1;
  ulong uVar2;
  byte local_3c [4];
  long local_38;
  
                    /* try { // try from 005c5bdc to 006c5be3 has its CatchHandler @ 005c6f6c */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 005c5bfc to 006c5c0b has its CatchHandler @ 005c6f68 */
  if (((DAT_009768ac & 1) == 0) || (uVar2 = FUN_006424dc(), (uVar2 & 1) == 0)) {
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Could not recover jumptable at 0x005c5c9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_00976e38)(param_1);
      return;
    }
  }
  else {
    DAT_00976cb4 = *(undefined1 *)(param_1 + 0x79);
    DAT_00976cb8 = *param_2;
    DAT_00976d40 = FUN_004a4ab4();
    local_3c[0] = 0;
    if (*param_2 != '\0') {
      if ((DAT_009768a8 == 3) && ((DAT_00976cc0 & 1) != 0)) {
        local_3c[0] = FUN_005b802c();
        local_3c[0] = local_3c[0] ^ 1;
      }
      else {
        local_3c[0] = 1;
      }
    }
    local_3c[0] = local_3c[0] & 1;
    (*DAT_00976e38)(param_1,local_3c);
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004c5cf0 | FUN_005c5cf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c5cf0(long param_1,char *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined1 local_3c [4];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 005c5d20 to 006c5d27 has its CatchHandler @ 005c7078 */
                    /* try { // try from 005c5d28 to 006c5e9b has its CatchHandler @ 005c54cc */
  if (((DAT_009768ac & 1) == 0) || (uVar4 = FUN_006424dc(), (uVar4 & 1) == 0)) {
                    /* try { // try from 005c5eec to 006c5ef3 has its CatchHandler @ 005c6fb0 */
    if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Could not recover jumptable at 0x005c5f14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_00976e30)(param_1,param_2);
      return;
    }
    goto LAB_005c5f5c;
  }
  if (DAT_00976e28 != param_1) {
    DAT_00976cb8 = 0;
    FUN_00828d90(&DAT_00978ffc);
    DAT_00976d30 = 0;
    if (-1 < (int)DAT_0093c86c) {
      DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
    }
    DAT_0093c86c = 0xffffffff;
    DAT_00976cb1 = 0x100;
    DAT_00976d48 = 0;
    DAT_00976ccc = 0;
    DAT_00976e48 = 0;
    DAT_00976d04 = 0;
    _DAT_0093c880 = _DAT_0093c880 + 1;
    DAT_00976ce8 = 0;
    DAT_00976ca8 = 0;
    FUN_00828dbc(&DAT_00978ffc);
  }
  DAT_0093c858 = *param_2;
  DAT_00976cbc = DAT_0093c858;
  DAT_00976e28 = param_1;
  if (*param_2 == '\0') {
    FUN_00828d90(&DAT_00978ffc);
    DAT_00976d30 = 0;
    if (-1 < (int)DAT_0093c86c) {
      DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
    }
    DAT_0093c86c = 0xffffffff;
    DAT_00976cb1 = 0x100;
    DAT_00976d48 = 0;
    DAT_00976ccc = 0;
    DAT_00976e48 = 0;
    DAT_00976d04 = 0;
    _DAT_0093c880 = _DAT_0093c880 + 1;
    DAT_00976ce8 = 0;
    DAT_00976ca8 = 0;
    FUN_00828dbc(&DAT_00978ffc);
                    /* try { // try from 005c5e9c to 006c5ea3 has its CatchHandler @ 005c7070 */
    local_3c[0] = false;
    if (*param_2 != '\0') goto LAB_005c5ea4;
  }
  else {
LAB_005c5ea4:
                    /* try { // try from 005c5ea4 to 006c5ed3 has its CatchHandler @ 005c54cc */
    iVar2 = DAT_00976d30;
    uVar4 = FUN_005b802c();
    if ((uVar4 & 1) == 0) {
      local_3c[0] = true;
    }
    else {
      local_3c[0] = true;
      if ((iVar2 != 0) && (DAT_009768a8 == 3)) {
        iVar3 = FUN_004a4ab4();
                    /* try { // try from 005c5ed4 to 006c5ee3 has its CatchHandler @ 005c7010 */
        local_3c[0] = 0xf9 < (uint)(iVar3 - iVar2);
      }
    }
  }
  (*DAT_00976e30)(param_1,local_3c);
                    /* try { // try from 005c5f38 to 006c5f3f has its CatchHandler @ 005c6f64 */
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_005c5f5c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004c5f60 | FUN_005c5f60 */

undefined8 FUN_005c5f60(long param_1)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 uVar5;
  
  iVar1 = DAT_00976d30;
                    /* try { // try from 005c5f78 to 006c5f9b has its CatchHandler @ 005c6ff4 */
  if ((param_1 != 0) && (DAT_009768b0 == 1)) {
    uVar3 = FUN_005b802c();
    if ((uVar3 & 1) != 0) {
                    /* try { // try from 005c5fbc to 006c5fbf has its CatchHandler @ 005c7068 */
      if ((iVar1 != 0) && (DAT_009768a8 == 3)) {
        iVar2 = FUN_004a4ab4(param_1);
                    /* try { // try from 005c5fd8 to 006c5fdf has its CatchHandler @ 005c6fcc */
                    /* try { // try from 005c5ff8 to 006c5fff has its CatchHandler @ 005c6fc4 */
                    /* try { // try from 005c601c to 006c6037 has its CatchHandler @ 005c6fbc */
        if (((uint)(iVar2 - iVar1) < 0xfa) &&
           (((plVar4 = (long *)FUN_0086c640(&DAT_0093c8e0), *plVar4 == param_1 ||
             (plVar4[1] == param_1)) ||
            ((plVar4[2] == param_1 && (uVar3 = FUN_003f48bc(), (uVar3 & 1) != 0)))))) {
          return 0;
        }
      }
    }
  }
                    /* try { // try from 005c6040 to 006c6047 has its CatchHandler @ 005c7068 */
                    /* WARNING: Could not recover jumptable at 0x005c6048. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*DAT_00976e40)(param_1);
  return uVar5;
}


/* ELF VA 0x004c604c | FUN_005c604c */

undefined4 FUN_005c604c(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  float *pfVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  uVar6 = FUN_005b859c();
  if ((uVar6 & 1) == 0) {
                    /* try { // try from 005c6134 to 006c615b has its CatchHandler @ 005c707c */
    return 0;
  }
  FUN_00828d90(&DAT_00978ffc);
  uVar9 = 0;
  if (((0 < DAT_00976cec) && (0 < DAT_00976cf0)) && (DAT_00976d04 != 0)) {
    iVar5 = FUN_004a4ab4();
    if (((uint)(iVar5 - DAT_00976d04) < 0xfa) && (DAT_00976e48 != 0)) {
      pfVar8 = (float *)&DAT_009768bc;
      fVar10 = (float)param_1 / (float)DAT_00976cec;
      fVar11 = (float)param_2 / (float)DAT_00976cf0;
      lVar7 = DAT_00976e48;
      do {
        fVar12 = pfVar8[-1];
        bVar1 = true;
        bVar4 = false;
        if (pfVar8[-2] <= fVar10) {
          bVar1 = false;
          bVar4 = true;
          if (!NAN(*pfVar8) && !NAN(fVar10)) {
            bVar1 = *pfVar8 < fVar10;
            bVar4 = false;
          }
        }
        bVar2 = false;
        bVar3 = true;
        if (bVar1 == bVar4) {
          bVar2 = false;
          bVar3 = true;
          if (!NAN(fVar12) && !NAN(fVar11)) {
            bVar2 = fVar12 == fVar11;
            bVar3 = fVar11 <= fVar12;
          }
        }
        if ((!bVar3 || bVar2) && (fVar11 <= pfVar8[1])) {
          uVar9 = 1;
          goto LAB_005c614c;
        }
        lVar7 = lVar7 + -1;
        pfVar8 = pfVar8 + 4;
                    /* try { // try from 005c60fc to 006c611f has its CatchHandler @ 005c70a0 */
      } while (lVar7 != 0);
    }
    uVar9 = 0;
  }
LAB_005c614c:
  FUN_00828dbc(&DAT_00978ffc);
                    /* try { // try from 005c616c to 006c616f has its CatchHandler @ 005c6f2c */
  return uVar9;
}


/* ELF VA 0x004c6188 | FUN_005c6188 */

void FUN_005c6188(long param_1)

{
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  undefined8 *puVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  
                    /* try { // try from 005c61a4 to 006c61b3 has its CatchHandler @ 005c6f4c */
                    /* try { // try from 005c61dc to 006c61df has its CatchHandler @ 005c6f1c */
  if (((((DAT_009768ac & 1) == 0) ||
       (uVar10 = FUN_006424dc(), lVar12 = DAT_0095fff0, (uVar10 & 1) == 0)) || (DAT_009768b0 != 1))
     || (*(char *)(param_1 + 0x3f8) == '\0')) {
    DAT_00976e50 = 0;
    puVar14 = (undefined8 *)FUN_0086c640(&DAT_0093c8e0);
    puVar14[1] = 0;
    puVar14[2] = 0;
    *puVar14 = 0;
  }
  else {
                    /* try { // try from 005c6564 to 006c6567 has its CatchHandler @ 005c6ebc */
    if (((DAT_00977ab8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00977ab8), iVar8 != 0)) {
      FUN_005dcfc4();
      DAT_00977ab0 = FUN_005dd048(&DAT_00978570);
      FUN_00850a04(&DAT_00977ab8);
    }
    lVar11 = FUN_007a715c(DAT_00977ab0);
    lVar17 = DAT_0095fff0;
    iVar8 = *(int *)(lVar11 + lVar12);
    if (((DAT_00977ad0 & 1) == 0) && (iVar9 = FUN_008508d4(&DAT_00977ad0), iVar9 != 0)) {
      FUN_005dd0a0();
      DAT_00977ac8 = FUN_005dd124(&DAT_00978580);
      FUN_00850a04(&DAT_00977ad0);
    }
    lVar12 = FUN_007a715c(DAT_00977ac8);
    if ((0 < iVar8) && (iVar9 = *(int *)(lVar17 + lVar12 + 4), 0 < iVar9)) {
      plVar13 = (long *)FUN_0086c640(&DAT_0093c8e0);
      lVar12 = 0;
      if (*(long *)(param_1 + 0x108) != 0) {
        lVar12 = *(long *)(*(long *)(param_1 + 0x108) + 0x38);
      }
      *plVar13 = lVar12;
      lVar17 = 0;
      if (*(long *)(param_1 + 0x118) != 0) {
        lVar17 = *(long *)(*(long *)(param_1 + 0x118) + 0x38);
      }
                    /* try { // try from 005c6270 to 006c6273 has its CatchHandler @ 005c6f0c */
      plVar13[1] = lVar17;
      lVar11 = 0;
      if (*(long *)(param_1 + 0x3a8) != 0) {
        lVar11 = *(long *)(*(long *)(param_1 + 0x3a8) + 0x38);
      }
      plVar13[2] = lVar11;
      if ((lVar12 != 0) && (lVar17 != 0)) {
        iVar6 = FUN_0086d230(0xffffffff,&DAT_0093c870);
        lVar12 = DAT_0095fff0;
        if ((-1 < iVar6) && (iVar6 != 3)) {
          FUN_005c68d0();
          lVar17 = FUN_007a715c();
          uVar1 = iVar6 - 1U;
          if (1 < iVar6 - 1U) {
            uVar1 = DAT_0093c860;
          }
          (*(code *)(lVar17 + lVar12))(uVar1);
        }
        lVar12 = DAT_0095fff0;
        FUN_005c696c();
        lVar11 = FUN_007a715c();
        lVar17 = DAT_0095fff0;
        iVar7 = *(int *)(lVar11 + lVar12);
        bVar2 = DAT_00976e50 == param_1;
        bVar3 = iVar7 == DAT_0093c864;
        bVar4 = iVar8 == DAT_00976d08;
        bVar5 = iVar9 == DAT_00976d0c;
        if ((((bVar2 && bVar3) && iVar6 < 0) && bVar4) && bVar5) {
          uVar10 = FUN_005b8328();
          if (((((bVar2 && bVar3) && iVar6 < 0) && bVar4) && bVar5) && (uVar10 & 1) == 0)
          goto LAB_005c6480;
        }
        else {
          FUN_005c6a08();
                    /* try { // try from 005c6324 to 006c6327 has its CatchHandler @ 005c6efc */
          lVar12 = FUN_007a715c();
          (*(code *)(lVar12 + lVar17))(param_1);
          DAT_0093c864 = iVar7;
          DAT_00976d08 = iVar8;
          DAT_00976d0c = iVar9;
          DAT_00976e50 = param_1;
          FUN_005b8328();
        }
        lVar12 = 0;
        do {
          lVar17 = plVar13[lVar12];
          if (lVar17 != 0) {
            if ((lVar12 == 2) && (uVar10 = FUN_003f48bc(), (uVar10 & 1) == 0)) break;
            iVar6 = 0;
            do {
              lVar11 = DAT_0095fff0;
              if (((DAT_00977b30 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00977b30), iVar7 != 0)) {
                FUN_005dd40c();
                DAT_00977b28 = FUN_005dd490(&DAT_009785c0);
                FUN_00850a04(&DAT_00977b30);
              }
              lVar15 = FUN_007a715c(DAT_00977b28);
              (*(code *)(lVar15 + lVar11))(lVar17,iVar6);
              iVar6 = iVar6 + 1;
            } while (iVar6 != 10);
          }
                    /* try { // try from 005c63f0 to 006c63f3 has its CatchHandler @ 005c6eec */
          lVar12 = lVar12 + 1;
        } while (lVar12 != 3);
LAB_005c6480:
        (*DAT_00976e58)(param_1);
        FUN_005c660c(param_1,iVar8,iVar9);
        uVar10 = FUN_005b8328();
        lVar12 = DAT_0095fff0;
                    /* try { // try from 005c64bc to 006c64cb has its CatchHandler @ 005c6f3c */
        if ((((uVar10 & 1) != 0) && (DAT_0096ea84 == '\0')) &&
           ((DAT_0095ffc8 == (char *)0x0 || (*DAT_0095ffc8 == '\0')))) {
          FUN_005c6aa4();
          lVar17 = FUN_007a715c();
          if ((*(char *)(lVar17 + lVar12) == '\0') &&
             (uVar10 = FUN_005b9154(), lVar12 = DAT_0095fff0, (uVar10 & 1) != 0)) {
            FUN_005c6b40();
                    /* try { // try from 005c64f4 to 006c64f7 has its CatchHandler @ 005c6edc */
            lVar17 = FUN_007a715c();
            uVar16 = FUN_005c6bdc();
                    /* try { // try from 005c652c to 006c652f has its CatchHandler @ 005c6ecc */
                    /* WARNING: Could not recover jumptable at 0x005c6530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)(lVar17 + lVar12))(0x6f,uVar16);
            return;
          }
        }
        return;
      }
      (*DAT_00976e58)(param_1);
      goto LAB_005c6380;
    }
  }
  (*DAT_00976e58)(param_1);
  iVar8 = 0;
  iVar9 = 0;
LAB_005c6380:
  FUN_005c660c(param_1,iVar8,iVar9);
  return;
}


/* ELF VA 0x004c660c | FUN_005c660c */

void FUN_005c660c(long param_1,int param_2,int param_3)

{
  long lVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_458 [252];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 005c6640 to 006c6643 has its CatchHandler @ 005c6e9c */
  memset(local_458,0,0x3f0);
  FUN_00828d90(&DAT_00978ffc);
  lVar2 = DAT_0093c878;
  FUN_00828dbc(&DAT_00978ffc);
  iVar3 = DAT_00976d30;
  uVar5 = FUN_005b802c();
  if ((uVar5 & 1) != 0) {
    lVar9 = 0;
    if ((iVar3 == 0) || (DAT_009768a8 != 3)) goto LAB_005c66fc;
    iVar4 = FUN_004a4ab4();
    if ((uint)(iVar4 - iVar3) < 0xfa) {
      lVar9 = 0;
      if (((param_3 < 1) || (param_2 < 1)) || (DAT_009768b0 != 1)) goto LAB_005c66fc;
      if (((*(char *)(param_1 + 0x3f8) != '\0') && (*(char *)(param_1 + 0x3f9) != '\0')) &&
         (*(char *)(param_1 + 0x3fa) == '\0')) {
        lVar9 = 0;
        uVar5 = 0;
        plVar6 = (long *)(param_1 + 8);
        do {
          if ((((uVar5 & 0x3e) != 0x10) && (*plVar6 != 0)) &&
             ((lVar8 = *(long *)(*plVar6 + 0x38), lVar8 != 0 &&
              (((*(char *)(lVar8 + 0x22) != '\0' || (*(char *)(lVar8 + 0x23) != '\0')) &&
               (*(long *)(lVar8 + 0x30) != 0 || *(long *)(lVar8 + 0x38) != 0)))))) {
            fVar10 = *(float *)(lVar8 + 0x58);
            if ((ABS(fVar10) != INFINITY) && (!NAN(ABS(fVar10)))) {
              fVar11 = *(float *)(lVar8 + 0x5c);
              if ((ABS(fVar11) != INFINITY) && (!NAN(ABS(fVar11)))) {
                fVar13 = *(float *)(lVar8 + 0x70);
                    /* try { // try from 005c6814 to 006c681f has its CatchHandler @ 005c6e7c */
                if ((ABS(fVar13) != INFINITY) && (!NAN(ABS(fVar13)))) {
                  fVar15 = *(float *)(lVar8 + 0x74);
                    /* try { // try from 005c6848 to 006c684b has its CatchHandler @ 005c6e6c */
                  if ((ABS(fVar15) != INFINITY) &&
                     (((!NAN(ABS(fVar15)) && (0.0 < fVar13)) && (0.0 < fVar15)))) {
                    fVar14 = (fVar10 + fVar13) / (float)param_2;
                    fVar12 = ABS(fVar14);
                    fVar13 = (fVar11 + fVar15) / (float)param_3;
                    local_458[lVar9 * 4] = fVar10 / (float)param_2;
                    local_458[lVar9 * 4 + 1] = fVar11 / (float)param_3;
                    local_458[lVar9 * 4 + 2] = fVar14;
                    local_458[lVar9 * 4 + 3] = fVar13;
                    /* try { // try from 005c6884 to 006c688f has its CatchHandler @ 005c6e5c */
                    if ((fVar12 != INFINITY) && (!NAN(fVar12))) {
                      fVar13 = ABS(fVar13);
                      uVar7 = (uint)(fVar13 < INFINITY);
                      if (INFINITY < fVar13) {
                        uVar7 = 1;
                      }
                      lVar9 = lVar9 + (ulong)uVar7;
                    }
                  }
                }
              }
            }
          }
          uVar5 = uVar5 + 1;
          plVar6 = plVar6 + 2;
        } while (uVar5 != 0x3f);
        goto LAB_005c66fc;
      }
    }
  }
  lVar9 = 0;
LAB_005c66fc:
  FUN_00828d90(&DAT_00978ffc);
  if (lVar2 == DAT_0093c878) {
                    /* try { // try from 005c671c to 006c6727 has its CatchHandler @ 005c6e8c */
    memcpy(&DAT_009768b4,local_458,0x3f0);
    DAT_00976e48 = lVar9;
    DAT_00976d04 = FUN_004a4ab4();
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    FUN_00828dbc(&DAT_00978ffc);
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004c68d0 | FUN_005c68d0 */

undefined8 FUN_005c68d0(void)

{
  int iVar1;
  
  if (((DAT_00977ae8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977ae8), iVar1 != 0)) {
    FUN_005dd17c();
                    /* try { // try from 005c6924 to 006c6927 has its CatchHandler @ 005c6e2c */
    DAT_00977ae0 = FUN_005dd200(&DAT_00978590);
                    /* try { // try from 005c6930 to 006c6933 has its CatchHandler @ 005c6e28 */
    FUN_00850a04(&DAT_00977ae8);
                    /* try { // try from 005c693c to 006c693f has its CatchHandler @ 005c6e24 */
    return DAT_00977ae0;
  }
                    /* try { // try from 005c68f4 to 006c68ff has its CatchHandler @ 005c6e3c */
  return DAT_00977ae0;
}


/* ELF VA 0x004c696c | FUN_005c696c */

undefined8 FUN_005c696c(void)

{
  int iVar1;
  
  if (((DAT_00977b00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977b00), iVar1 != 0)) {
    FUN_005dd254();
    DAT_00977af8 = FUN_005dd2d8(&DAT_009785a0);
    FUN_00850a04(&DAT_00977b00);
                    /* try { // try from 005c69e0 to 006c69eb has its CatchHandler @ 005c6e04 */
    return DAT_00977af8;
  }
  return DAT_00977af8;
}


/* ELF VA 0x004c6a08 | FUN_005c6a08 */

undefined8 FUN_005c6a08(void)

{
  int iVar1;
  
                    /* try { // try from 005c6a14 to 006c6a17 has its CatchHandler @ 005c6df4 */
  if (((DAT_00977b18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977b18), iVar1 != 0)) {
                    /* try { // try from 005c6a50 to 006c6a5b has its CatchHandler @ 005c6de4 */
    FUN_005dd330();
    DAT_00977b10 = FUN_005dd3b4(&DAT_009785b0);
    FUN_00850a04(&DAT_00977b18);
                    /* try { // try from 005c6a84 to 006c6a87 has its CatchHandler @ 005c6dd4 */
    return DAT_00977b10;
  }
  return DAT_00977b10;
}


/* ELF VA 0x004c6aa4 | FUN_005c6aa4 */

undefined8 FUN_005c6aa4(void)

{
  int iVar1;
  
                    /* try { // try from 005c6abc to 006c6abf has its CatchHandler @ 005c6dc4 */
  if (((DAT_00977b48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977b48), iVar1 != 0)) {
    FUN_005dd4e8();
                    /* try { // try from 005c6af4 to 006c6af7 has its CatchHandler @ 005c6dc0 */
    DAT_00977b40 = FUN_005dd56c(&DAT_009785d0);
                    /* try { // try from 005c6b00 to 006c6b03 has its CatchHandler @ 005c6dbc */
                    /* try { // try from 005c6b0c to 006c6b0f has its CatchHandler @ 005c6db8 */
    FUN_00850a04(&DAT_00977b48);
    return DAT_00977b40;
  }
  return DAT_00977b40;
}


/* ELF VA 0x004c6b40 | FUN_005c6b40 */

undefined8 FUN_005c6b40(void)

{
  int iVar1;
  
  if (((DAT_00977b60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977b60), iVar1 != 0)) {
    FUN_005dd5c0();
    DAT_00977b58 = FUN_005dd63c(&DAT_00978350);
    FUN_00850a04(&DAT_00977b60);
    return DAT_00977b58;
  }
  return DAT_00977b58;
}


/* ELF VA 0x004c6bdc | FUN_005c6bdc */

undefined8 FUN_005c6bdc(void)

{
  int iVar1;
  
  if (((DAT_00977b78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977b78), iVar1 != 0)) {
    FUN_005dd684();
    DAT_00977b70 = FUN_005dd700(&DAT_009782e0);
    FUN_00850a04(&DAT_00977b78);
                    /* try { // try from 005c6c58 to 006c6c63 has its CatchHandler @ 005c6d84 */
    return DAT_00977b70;
  }
  return DAT_00977b70;
}


/* ELF VA 0x004c6c78 | FUN_005c6c78 */

void FUN_005c6c78(undefined8 param_1,int param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  
                    /* try { // try from 005c6c90 to 006c6c97 has its CatchHandler @ 005c6d74 */
  uVar1 = (*DAT_00976e60)();
  puVar2 = (undefined8 *)FUN_0086c640(&DAT_0093c900);
  uVar3 = FUN_005c6d00(*puVar2,&DAT_00978d00,uVar1,param_2 == 5,param_3,param_4);
                    /* try { // try from 005c6cd8 to 006c6ce3 has its CatchHandler @ 005c6d64 */
  if ((uVar3 & 1) != 0) {
    DAT_00976d10 = DAT_00976d10 + 1;
  }
  return;
}


/* ELF VA 0x004c6d00 | FUN_005c6d00 */

undefined4
FUN_005c6d00(long param_1,undefined8 *param_2,undefined8 param_3,uint param_4,long param_5,
            uint param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  ulong uVar5;
  code *pcVar6;
  undefined8 *puVar7;
  short *psVar8;
  short *psVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  uint uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  int iVar16;
  int iVar17;
  short sVar18;
  short sVar19;
  short sVar20;
  short sVar21;
  short sVar22;
  short sVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  short sVar28;
  short sVar29;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_5 == 0) {
    return 0;
  }
                    /* try { // try from 005c6d10 to 006c6d17 has its CatchHandler @ 005c6d54 */
  if (param_6 - 0x10000 < 0xffff0003) {
    return 0;
  }
                    /* try { // try from 005c6d20 to 006c6d23 has its CatchHandler @ 005c6d50 */
                    /* try { // try from 005c6d2c to 006c6d2f has its CatchHandler @ 005c6d4c */
                    /* try { // try from 005c6d30 to 006c70db has its CatchHandler @ 005c54cc */
  if ((0x55555555 < (param_6 & 0xffff) * -0x55555555) && ((param_4 & 1) == 0)) {
    return 0;
  }
                    /* catch() { ... } // from try @ 005c6d2c with catch @ 005c6d4c */
                    /* catch() { ... } // from try @ 005c6d20 with catch @ 005c6d50 */
                    /* catch() { ... } // from try @ 005c6d10 with catch @ 005c6d54 */
  if (*(int *)(param_1 + 0x34) + param_6 >> 0x10 != 0) {
    return 0;
  }
                    /* catch() { ... } // from try @ 005c6c90 with catch @ 005c6d74 */
                    /* catch() { ... } // from try @ 005c6c58 with catch @ 005c6d84 */
                    /* catch() { ... } // from try @ 005c6bc8 with catch @ 005c6d94 */
  uVar2 = param_6 * 3 - 6;
  if ((param_4 & 1) == 0) {
    uVar2 = param_6;
  }
                    /* catch() { ... } // from try @ 005c6b38 with catch @ 005c6da8 */
  (*(code *)*param_2)(param_1,param_3);
                    /* catch() { ... } // from try @ 005c6b0c with catch @ 005c6db8 */
                    /* catch() { ... } // from try @ 005c6b00 with catch @ 005c6dbc */
                    /* catch() { ... } // from try @ 005c6af4 with catch @ 005c6dc0 */
                    /* catch() { ... } // from try @ 005c6abc with catch @ 005c6dc4 */
  (*(code *)param_2[2])(param_1,uVar2,param_6);
  iVar4 = *(int *)(param_1 + 0x34);
  psVar9 = *(short **)(param_1 + 0x48);
                    /* catch() { ... } // from try @ 005c6a84 with catch @ 005c6dd4 */
  sVar3 = (short)iVar4;
  psVar8 = psVar9;
  if ((param_4 & 1) == 0) {
    if (param_6 < 0x10) {
                    /* catch() { ... } // from try @ 005c69e0 with catch @ 005c6e04 */
      uVar12 = 0;
    }
    else {
                    /* catch() { ... } // from try @ 005c652c with catch @ 005c6ecc */
      uVar12 = (ulong)param_6 & 0xfffffff0;
                    /* catch() { ... } // from try @ 005c64f4 with catch @ 005c6edc */
      psVar8 = psVar9 + uVar12;
      iVar24 = 6;
      iVar25 = 7;
                    /* catch() { ... } // from try @ 005c63f0 with catch @ 005c6eec */
      uVar14 = 0x500000004;
      iVar26 = 2;
      iVar27 = 3;
      uVar15 = 0x100000000;
      psVar9 = psVar9 + 8;
                    /* catch() { ... } // from try @ 005c6324 with catch @ 005c6efc */
      uVar5 = uVar12;
      do {
        sVar28 = (short)uVar15 + sVar3;
        iVar17 = (int)((ulong)uVar15 >> 0x20);
        sVar18 = (short)(iVar17 + iVar4);
        sVar19 = (short)(iVar26 + iVar4);
        sVar20 = (short)(iVar27 + iVar4);
        sVar29 = (short)uVar14 + sVar3;
        iVar16 = (int)((ulong)uVar14 >> 0x20);
        sVar21 = (short)(iVar16 + iVar4);
        sVar22 = (short)(iVar24 + iVar4);
        sVar23 = (short)(iVar25 + iVar4);
        uVar5 = uVar5 - 0x10;
                    /* catch() { ... } // from try @ 005c6270 with catch @ 005c6f0c */
        uVar15 = CONCAT44(iVar17 + 0x10,(int)uVar15 + 0x10);
        iVar26 = iVar26 + 0x10;
        iVar27 = iVar27 + 0x10;
        uVar14 = CONCAT44(iVar16 + 0x10,(int)uVar14 + 0x10);
        iVar24 = iVar24 + 0x10;
        iVar25 = iVar25 + 0x10;
                    /* catch() { ... } // from try @ 005c61dc with catch @ 005c6f1c */
        *(ulong *)(psVar9 + -4) = CONCAT26(sVar23,CONCAT24(sVar22,CONCAT22(sVar21,sVar29)));
        *(ulong *)(psVar9 + -8) = CONCAT26(sVar20,CONCAT24(sVar19,CONCAT22(sVar18,sVar28)));
        *(ulong *)(psVar9 + 4) =
             CONCAT26(sVar23 + 8,CONCAT24(sVar22 + 8,CONCAT22(sVar21 + 8,sVar29 + 8)));
        *(ulong *)psVar9 = CONCAT26(sVar20 + 8,CONCAT24(sVar19 + 8,CONCAT22(sVar18 + 8,sVar28 + 8)))
        ;
        psVar9 = psVar9 + 0x10;
      } while (uVar5 != 0);
                    /* catch() { ... } // from try @ 005c616c with catch @ 005c6f2c */
      if (uVar12 == param_6) goto LAB_005c6f48;
    }
    iVar25 = param_6 - (int)uVar12;
    iVar24 = (int)uVar12 + iVar4;
    psVar9 = psVar8;
    do {
      iVar25 = iVar25 + -1;
      psVar8 = psVar9 + 1;
                    /* catch() { ... } // from try @ 005c64bc with catch @ 005c6f3c */
      *psVar9 = (short)iVar24;
      iVar24 = iVar24 + 1;
      psVar9 = psVar8;
    } while (iVar25 != 0);
  }
  else {
    uVar2 = param_6 - 2;
                    /* catch() { ... } // from try @ 005c6a50 with catch @ 005c6de4 */
    if (uVar2 < 0x10) {
      uVar13 = 1;
                    /* catch() { ... } // from try @ 005c6a14 with catch @ 005c6df4 */
    }
    else {
                    /* catch() { ... } // from try @ 005c6968 with catch @ 005c6e14 */
      uVar12 = (ulong)uVar2 & 0xfffffff0;
                    /* catch() { ... } // from try @ 005c693c with catch @ 005c6e24 */
                    /* catch() { ... } // from try @ 005c6930 with catch @ 005c6e28 */
                    /* catch() { ... } // from try @ 005c6924 with catch @ 005c6e2c */
      psVar8 = psVar9 + uVar12 * 3;
      iVar24 = 7;
      iVar25 = 8;
                    /* catch() { ... } // from try @ 005c68f4 with catch @ 005c6e3c */
      uVar14 = 0x600000005;
      iVar26 = 3;
      iVar27 = 4;
      uVar15 = 0x200000001;
      uVar13 = (uint)uVar12 | 1;
                    /* catch() { ... } // from try @ 005c68b8 with catch @ 005c6e4c */
      uVar5 = uVar12;
      do {
        sVar28 = (short)uVar15 + sVar3;
        iVar17 = (int)((ulong)uVar15 >> 0x20);
        sVar18 = (short)(iVar17 + iVar4);
        sVar19 = (short)(iVar26 + iVar4);
        sVar20 = (short)(iVar27 + iVar4);
        sVar29 = (short)uVar14 + sVar3;
        iVar16 = (int)((ulong)uVar14 >> 0x20);
        sVar21 = (short)(iVar16 + iVar4);
        sVar22 = (short)(iVar24 + iVar4);
        sVar23 = (short)(iVar25 + iVar4);
                    /* catch() { ... } // from try @ 005c6884 with catch @ 005c6e5c */
        uVar15 = CONCAT44(iVar17 + 0x10,(int)uVar15 + 0x10);
        iVar26 = iVar26 + 0x10;
        iVar27 = iVar27 + 0x10;
        uVar14 = CONCAT44(iVar16 + 0x10,(int)uVar14 + 0x10);
        iVar24 = iVar24 + 0x10;
        iVar25 = iVar25 + 0x10;
        uVar5 = uVar5 - 0x10;
                    /* catch() { ... } // from try @ 005c6848 with catch @ 005c6e6c */
                    /* catch() { ... } // from try @ 005c6814 with catch @ 005c6e7c */
        *psVar9 = sVar3;
        psVar9[1] = sVar28;
        psVar9[2] = sVar28 + 1;
        psVar9[3] = sVar3;
        psVar9[4] = sVar18;
        psVar9[5] = sVar18 + 1;
        psVar9[6] = sVar3;
        psVar9[7] = sVar19;
        psVar9[8] = sVar19 + 1;
        psVar9[9] = sVar3;
        psVar9[10] = sVar20;
        psVar9[0xb] = sVar20 + 1;
        psVar9[0xc] = sVar3;
        psVar9[0xd] = sVar29;
        psVar9[0xe] = sVar29 + 1;
        psVar9[0xf] = sVar3;
        psVar9[0x10] = sVar21;
        psVar9[0x11] = sVar21 + 1;
        psVar9[0x12] = sVar3;
        psVar9[0x13] = sVar22;
        psVar9[0x14] = sVar22 + 1;
        psVar9[0x15] = sVar3;
        psVar9[0x16] = sVar23;
        psVar9[0x17] = sVar23 + 1;
        psVar9[0x18] = sVar3;
        psVar9[0x19] = sVar28 + 8;
        psVar9[0x1a] = sVar28 + 9;
        psVar9[0x1b] = sVar3;
        psVar9[0x1c] = sVar18 + 8;
        psVar9[0x1d] = sVar18 + 9;
        psVar9[0x1e] = sVar3;
        psVar9[0x1f] = sVar19 + 8;
        psVar9[0x20] = sVar19 + 9;
        psVar9[0x21] = sVar3;
        psVar9[0x22] = sVar20 + 8;
        psVar9[0x23] = sVar20 + 9;
        psVar9[0x24] = sVar3;
        psVar9[0x25] = sVar29 + 8;
        psVar9[0x26] = sVar29 + 9;
        psVar9[0x27] = sVar3;
        psVar9[0x28] = sVar21 + 8;
        psVar9[0x29] = sVar21 + 9;
        psVar9[0x2a] = sVar3;
        psVar9[0x2b] = sVar22 + 8;
        psVar9[0x2c] = sVar22 + 9;
        psVar9[0x2d] = sVar3;
        psVar9[0x2e] = sVar23 + 8;
        psVar9[0x2f] = sVar23 + 9;
        psVar9 = psVar9 + 0x30;
                    /* catch() { ... } // from try @ 005c671c with catch @ 005c6e8c */
      } while (uVar5 != 0);
      if (uVar12 == uVar2) goto LAB_005c6f48;
    }
                    /* catch() { ... } // from try @ 005c6640 with catch @ 005c6e9c */
    iVar24 = uVar13 + iVar4;
    iVar25 = ~uVar13 + param_6;
    psVar9 = psVar8;
    do {
      psVar9[1] = (short)iVar24;
      psVar8 = psVar9 + 3;
                    /* catch() { ... } // from try @ 005c660c with catch @ 005c6eac */
      iVar24 = iVar24 + 1;
      *psVar9 = sVar3;
      iVar25 = iVar25 + -1;
      psVar9[2] = (short)iVar24;
      psVar9 = psVar8;
                    /* catch() { ... } // from try @ 005c6564 with catch @ 005c6ebc */
    } while (iVar25 != 0);
  }
LAB_005c6f48:
  puVar10 = *(undefined8 **)(param_1 + 0x40);
                    /* catch() { ... } // from try @ 005c61a4 with catch @ 005c6f4c */
  if (0 < (int)param_6) {
    uVar5 = (ulong)param_6;
    puVar7 = (undefined8 *)(param_5 + 0x14);
    puVar11 = puVar10;
    do {
      uVar14 = *(undefined8 *)((long)puVar7 + -0x14);
                    /* catch() { ... } // from try @ 005c5b34 with catch @ 005c6f60 */
      uVar15 = *puVar7;
                    /* catch() { ... } // from try @ 005c5f38 with catch @ 005c6f64 */
      puVar10 = (undefined8 *)((long)puVar11 + 0x14);
                    /* catch() { ... } // from try @ 005c5bfc with catch @ 005c6f68 */
      puVar1 = (undefined4 *)((long)puVar7 + -4);
                    /* catch() { ... } // from try @ 005c5bdc with catch @ 005c6f6c */
      uVar5 = uVar5 - 1;
                    /* catch() { ... } // from try @ 005c59b8 with catch @ 005c6f70 */
      puVar7 = (undefined8 *)((long)puVar7 + 0x1c);
                    /* catch() { ... } // from try @ 005c5978 with catch @ 005c6f78 */
      *(undefined4 *)(puVar11 + 2) = *puVar1;
      puVar11[1] = uVar15;
      *puVar11 = uVar14;
      puVar11 = puVar10;
                    /* catch() { ... } // from try @ 005c5954 with catch @ 005c6f80 */
    } while (uVar5 != 0);
                    /* catch() { ... } // from try @ 005c58ac with catch @ 005c6f88 */
    iVar4 = *(int *)(param_1 + 0x34);
  }
                    /* catch() { ... } // from try @ 005c5888 with catch @ 005c6f90 */
  pcVar6 = (code *)param_2[1];
                    /* catch() { ... } // from try @ 005c57e8 with catch @ 005c6f98 */
  *(undefined8 **)(param_1 + 0x40) = puVar10;
  *(short **)(param_1 + 0x48) = psVar8;
                    /* catch() { ... } // from try @ 005c57b0 with catch @ 005c6fa0 */
  *(uint *)(param_1 + 0x34) = iVar4 + param_6;
  (*pcVar6)(param_1);
                    /* catch() { ... } // from try @ 005c578c with catch @ 005c6fa8 */
                    /* catch() { ... } // from try @ 005c5eec with catch @ 005c6fb0 */
                    /* catch() { ... } // from try @ 005c601c with catch @ 005c6fbc */
                    /* catch() { ... } // from try @ 005c5ff8 with catch @ 005c6fc4 */
  return 1;
}


/* ELF VA 0x004c6fcc | FUN_005c6fcc */

void FUN_005c6fcc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 *param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  short *psVar2;
  short sVar3;
  code *pcVar4;
  undefined8 uVar5;
  long *plVar6;
  long lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
                    /* catch() { ... } // from try @ 005c5a4c with catch @ 005c6fd4 */
                    /* catch() { ... } // from try @ 005c58d8 with catch @ 005c6fdc */
                    /* catch() { ... } // from try @ 005c5700 with catch @ 005c6fe4 */
                    /* catch() { ... } // from try @ 005c5580 with catch @ 005c6fec */
                    /* catch() { ... } // from try @ 005c5f78 with catch @ 005c6ff4 */
  uVar10 = param_6[2];
  uVar11 = param_6[3];
                    /* catch() { ... } // from try @ 005c5ac8 with catch @ 005c6ff8 */
  uVar8 = *param_6;
  uVar9 = param_6[1];
                    /* catch() { ... } // from try @ 005c59f8 with catch @ 005c7000 */
                    /* catch() { ... } // from try @ 005c582c with catch @ 005c7008 */
                    /* catch() { ... } // from try @ 005c5ed4 with catch @ 005c7010 */
  uVar5 = (*DAT_00976e60)();
  plVar6 = (long *)FUN_0086c640(&DAT_0093c900);
                    /* catch() { ... } // from try @ 005c5a6c with catch @ 005c7028 */
  lVar7 = *plVar6;
                    /* catch() { ... } // from try @ 005c58f8 with catch @ 005c7030 */
                    /* catch() { ... } // from try @ 005c5720 with catch @ 005c7038 */
                    /* catch() { ... } // from try @ 005c56a8 with catch @ 005c7040 */
  if ((lVar7 != 0) && (0xfffeffff < *(int *)(lVar7 + 0x34) - 0xfffcU)) {
                    /* catch() { ... } // from try @ 005c5650 with catch @ 005c7048 */
                    /* catch() { ... } // from try @ 005c55f8 with catch @ 005c7050 */
                    /* catch() { ... } // from try @ 005c55a0 with catch @ 005c7058 */
    (*DAT_00978d00)(lVar7,uVar5);
                    /* catch() { ... } // from try @ 005c5520 with catch @ 005c7060 */
                    /* catch() { ... } // from try @ 005c5564 with catch @ 005c7068
                       catch() { ... } // from try @ 005c5fbc with catch @ 005c7068
                       catch() { ... } // from try @ 005c6040 with catch @ 005c7068 */
    (*DAT_00978d10)(lVar7,6,4);
                    /* catch() { ... } // from try @ 005c5e9c with catch @ 005c7070 */
    sVar3 = *(short *)(lVar7 + 0x34);
    puVar1 = *(undefined4 **)(lVar7 + 0x40);
    psVar2 = *(short **)(lVar7 + 0x48);
                    /* catch() { ... } // from try @ 005c5d20 with catch @ 005c7078 */
                    /* catch() { ... } // from try @ 005c6134 with catch @ 005c707c */
    psVar2[1] = sVar3 + 1;
    *psVar2 = sVar3;
    psVar2[3] = sVar3;
    psVar2[2] = sVar3 + 2;
                    /* catch() { ... } // from try @ 005c5b6c with catch @ 005c7098 */
    psVar2[4] = sVar3 + 2;
                    /* catch() { ... } // from try @ 005c60fc with catch @ 005c70a0 */
    psVar2[5] = sVar3 + 3;
    *puVar1 = uVar8;
    puVar1[1] = uVar11;
    puVar1[2] = param_1;
    puVar1[3] = param_2;
    puVar1[4] = param_7;
    puVar1[5] = uVar10;
    puVar1[6] = uVar11;
    puVar1[7] = param_3;
    puVar1[8] = param_2;
    puVar1[9] = param_7;
    puVar1[10] = uVar10;
    puVar1[0xb] = uVar9;
    puVar1[0xc] = param_3;
    puVar1[0xd] = param_4;
    puVar1[0xe] = param_7;
    puVar1[0xf] = uVar8;
    puVar1[0x10] = uVar9;
    puVar1[0x11] = param_1;
    puVar1[0x12] = param_4;
    puVar1[0x13] = param_7;
                    /* try { // try from 005c70dc to 006c726f has its CatchHandler @ 005c70dc
                       catch() { ... } // from try @ 005c70dc with catch @ 005c70dc
                       catch() { ... } // from try @ 005c7278 with catch @ 005c70dc
                       catch() { ... } // from try @ 005c742c with catch @ 005c70dc */
    *(undefined4 **)(lVar7 + 0x40) = puVar1 + 0x14;
    *(short **)(lVar7 + 0x48) = psVar2 + 6;
    pcVar4 = DAT_00978d08;
    *(int *)(lVar7 + 0x34) = *(int *)(lVar7 + 0x34) + 4;
    (*pcVar4)(lVar7);
    DAT_00976d10 = DAT_00976d10 + 1;
  }
  return;
}


/* ELF VA 0x004c7124 | FUN_005c7124 */

float FUN_005c7124(float param_1,float param_2,float param_3,float param_4,byte *param_5,
                  uint param_6,int param_7,uint param_8,uint param_9,uint param_10)

{
  undefined1 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  uint uVar4;
  long lVar5;
  byte *pbVar6;
  byte bVar7;
  int iVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  code *pcVar12;
  long *plVar13;
  undefined8 uVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  long lVar18;
  undefined8 *puVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  long lVar23;
  long lVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  int iVar29;
  undefined8 uVar28;
  int iVar30;
  int iVar31;
  float fVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  short sVar36;
  short sVar37;
  short sVar38;
  short sVar39;
  undefined2 uVar40;
  short sVar41;
  undefined2 uVar42;
  short sVar43;
  short sVar44;
  short sVar45;
  float fVar46;
  int iVar47;
  int iVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  undefined8 local_4110;
  int iStack_4108;
  int iStack_4104;
  undefined8 local_4100;
  int iStack_40f8;
  int iStack_40f4;
  uint local_40bc;
  float local_40b8 [4];
  uint local_40a8;
  float local_40a4 [4027];
  long local_1b8;
  uint local_1b0 [3];
  undefined8 auStack_1a4 [30];
  long local_b0;
  
  lVar9 = tpidr_el0;
  local_b0 = *(long *)(lVar9 + 0x28);
  uVar22 = (uint)(param_7 != 0);
  puVar1 = &DAT_00976ca8;
  uVar20 = (uint)*param_5;
  local_40bc = (uint)(param_7 != 0);
  if (*param_5 == 0) {
    fVar25 = 0.0;
    uVar21 = 0;
  }
  else {
    fVar25 = 0.0;
    uVar21 = 0;
    if (param_7 != 0) {
      puVar1 = &DAT_00976ca9;
    }
    uVar4 = param_10 & 1;
    if (param_7 == 3) {
      do {
        param_5 = param_5 + 1;
        if (uVar20 - 0x30 < 10) {
          uVar20 = uVar20 + 0x60;
          if (uVar20 < 0xd0) goto LAB_005c71dc;
        }
        else {
          if (uVar20 == 0x3a) {
            uVar20 = 0x9a;
          }
          else if (uVar20 == 0x24) {
            uVar20 = 0x5d;
          }
          else {
            uVar20 = uVar20 - 0x20;
            if (0xcf < uVar20) goto LAB_005c7214;
          }
LAB_005c71dc:
          if (uVar21 == 0x40) break;
          local_1b0[uVar21] = uVar20;
          pbVar6 = (byte *)((ulong)uVar20 + 0x979964);
          if ((param_8 & 1) == 0) {
            pbVar6 = puVar1 + 0x25;
          }
          uVar21 = uVar21 + 1;
          fVar25 = fVar25 + (float)(*pbVar6 + uVar4);
        }
LAB_005c7214:
        uVar20 = (uint)*param_5;
      } while (*param_5 != 0);
    }
    else if ((param_8 & 1) == 0) {
      do {
        param_5 = param_5 + 1;
        if (uVar20 - 0x20 < 0xd0) {
          if (uVar21 == 0x40) break;
                    /* try { // try from 005c77ac to 006c77b3 has its CatchHandler @ 005c7a58 */
          bVar7 = puVar1[0x25];
          local_1b0[uVar21] = uVar20 - 0x20;
          uVar21 = uVar21 + 1;
          fVar25 = fVar25 + (float)(bVar7 + uVar4);
        }
        uVar20 = (uint)*param_5;
      } while (uVar20 != 0);
    }
    else {
      do {
        param_5 = param_5 + 1;
                    /* try { // try from 005c7744 to 006c774b has its CatchHandler @ 005c7a5c */
        uVar20 = uVar20 - 0x20;
        if (uVar20 < 0xd0) {
          if (uVar21 == 0x40) break;
          local_1b0[uVar21] = uVar20;
                    /* try { // try from 005c7764 to 006c77a3 has its CatchHandler @ 005c7a60 */
          uVar21 = uVar21 + 1;
          fVar25 = fVar25 + (float)(*(byte *)((ulong)(param_7 != 0) * 0xd0 + (ulong)uVar20 +
                                             0x979894) + uVar4);
        }
        uVar20 = (uint)*param_5;
      } while (uVar20 != 0);
    }
  }
                    /* try { // try from 005c7270 to 006c7277 has its CatchHandler @ 005c7590 */
                    /* try { // try from 005c7278 to 006c7407 has its CatchHandler @ 005c70dc */
  fVar46 = param_3 * 0.54;
  if ((0.0 < param_4) && (param_4 < fVar46 * fVar25)) {
    param_3 = (param_4 / (fVar46 * fVar25)) * param_3;
    fVar46 = param_3 * 0.54;
  }
  local_1b8 = 0;
  if (uVar21 != 0) {
    fVar51 = 0.5;
    if ((param_9 & 1) == 0) {
      fVar51 = 1.0;
    }
    param_1 = param_1 + fVar51 * -(fVar25 * fVar46);
    plVar13 = (long *)FUN_0086c640(&DAT_0093c900);
    uVar17 = 0;
    lVar5 = 0;
    if ((param_10 & 1) == 0) {
      lVar5 = 8;
    }
    lVar15 = (long)(int)local_40bc;
    iStack_40f8 = 6;
    iStack_40f4 = 7;
    local_4100 = 0x500000004;
    iStack_4108 = 2;
    iStack_4104 = 3;
    local_4110 = 0x100000000;
    do {
      uVar20 = local_1b0[uVar17];
      if (uVar20 != 0) {
        fVar51 = (float)(uVar20 & 0xf) / 16.0;
        fVar25 = (float)(uVar20 >> 4) / 12.8;
                    /* try { // try from 005c7408 to 006c742b has its CatchHandler @ 005c7594 */
        uVar40 = 40999;
        uVar42 = 0x3b09;
                    /* try { // try from 005c742c to 006c75c7 has its CatchHandler @ 005c70dc */
        if (0xbf < uVar20) {
          uVar40 = 0x126f;
          uVar42 = 0x3c83;
        }
        fVar49 = fVar25 + 0.0021;
        fVar50 = fVar51 + 0.0625 + -0.001;
        fVar52 = 20.0;
        if (0xbf < uVar20) {
          fVar52 = 16.0;
        }
        fVar25 = (fVar25 + 0.078125) - (float)CONCAT22(uVar42,uVar40);
        lVar24 = lVar5;
        do {
          fVar11 = DAT_00976cfc;
          uVar22 = param_6;
                    /* catch() { ... } // from try @ 005c7270 with catch @ 005c7590 */
          if (lVar24 != 8) {
            uVar22 = param_6 & 0xff000000;
          }
                    /* catch() { ... } // from try @ 005c7408 with catch @ 005c7594 */
          iVar48 = *(int *)(&UNK_0019787c + lVar24 * 4);
          iVar47 = (&DAT_001978a0)[lVar24];
          if (local_1b8 == 0x240) {
            uVar14 = (*DAT_00976e60)((&DAT_009792a8)[lVar15]);
            lVar23 = *plVar13;
                    /* try { // try from 005c75c8 to 006c7617 has its CatchHandler @ 005c75c8
                       catch() { ... } // from try @ 005c75c8 with catch @ 005c75c8
                       catch() { ... } // from try @ 005c79d4 with catch @ 005c75c8 */
            if ((lVar23 != 0) && (0xfffeffff < *(int *)(lVar23 + 0x34) - 0xfdc0U)) {
              (*DAT_00978d00)(lVar23,uVar14);
              (*DAT_00978d10)(lVar23,0x240,0x240);
              lVar18 = *(long *)(lVar23 + 0x48);
                    /* try { // try from 005c7618 to 006c763f has its CatchHandler @ 005c7a6c */
              iVar8 = *(int *)(lVar23 + 0x34);
              lVar16 = 0;
              uVar14 = local_4110;
              uVar28 = local_4100;
              iVar30 = iStack_4108;
              iVar31 = iStack_4104;
              iVar34 = iStack_40f8;
              iVar35 = iStack_40f4;
              do {
                sVar36 = (short)uVar14 + (short)iVar8;
                iVar29 = (int)((ulong)uVar14 >> 0x20);
                sVar37 = (short)(iVar29 + iVar8);
                sVar38 = (short)(iVar30 + iVar8);
                sVar39 = (short)(iVar31 + iVar8);
                sVar41 = (short)uVar28 + (short)iVar8;
                iVar33 = (int)((ulong)uVar28 >> 0x20);
                sVar43 = (short)(iVar33 + iVar8);
                sVar44 = (short)(iVar34 + iVar8);
                sVar45 = (short)(iVar35 + iVar8);
                puVar19 = (undefined8 *)(lVar18 + lVar16);
                uVar14 = CONCAT44(iVar29 + 0x10,(int)uVar14 + 0x10);
                iVar30 = iVar30 + 0x10;
                iVar31 = iVar31 + 0x10;
                uVar28 = CONCAT44(iVar33 + 0x10,(int)uVar28 + 0x10);
                iVar34 = iVar34 + 0x10;
                iVar35 = iVar35 + 0x10;
                lVar16 = lVar16 + 0x20;
                puVar19[1] = CONCAT26(sVar45,CONCAT24(sVar44,CONCAT22(sVar43,sVar41)));
                *puVar19 = CONCAT26(sVar39,CONCAT24(sVar38,CONCAT22(sVar37,sVar36)));
                puVar19[3] = CONCAT26(sVar45 + 8,
                                      CONCAT24(sVar44 + 8,CONCAT22(sVar43 + 8,sVar41 + 8)));
                puVar19[2] = CONCAT26(sVar39 + 8,
                                      CONCAT24(sVar38 + 8,CONCAT22(sVar37 + 8,sVar36 + 8)));
              } while (lVar16 != 0x480);
              lVar16 = -0x3f00;
              puVar19 = *(undefined8 **)(lVar23 + 0x40);
              do {
                lVar2 = lVar16 + 0x1c;
                uVar14 = *(undefined8 *)((long)local_1b0 + lVar16 + -8);
                uVar28 = *(undefined8 *)((long)auStack_1a4 + lVar16);
                    /* try { // try from 005c766c to 006c7697 has its CatchHandler @ 005c7a68 */
                puVar3 = (undefined8 *)((long)puVar19 + 0x14);
                *(undefined4 *)(puVar19 + 2) = *(undefined4 *)((long)local_1b0 + lVar16 + 8);
                puVar19[1] = uVar28;
                *puVar19 = uVar14;
                lVar16 = lVar2;
                puVar19 = puVar3;
              } while (lVar2 != 0);
              *(undefined8 **)(lVar23 + 0x40) = puVar3;
              *(long *)(lVar23 + 0x48) = lVar18 + 0x480;
              pcVar12 = DAT_00978d08;
              *(int *)(lVar23 + 0x34) = *(int *)(lVar23 + 0x34) + 0x240;
              (*pcVar12)(lVar23);
              DAT_00976d10 = DAT_00976d10 + 1;
            }
            local_1b8 = 0;
          }
          lVar23 = local_1b8 + 1;
          lVar24 = lVar24 + 1;
          fVar26 = param_1 + (float)iVar48;
          fVar32 = (float)iVar47 + param_2;
          local_40b8[local_1b8 * 7 + 2] = fVar11;
          local_40b8[local_1b8 * 7 + 3] = 1.0;
          (&local_40a8)[local_1b8 * 7] = uVar22;
          local_40b8[local_1b8 * 7] = fVar26;
          local_40b8[local_1b8 * 7 + 1] = fVar32;
          fVar10 = fVar26 + fVar46 * 32.0;
          fVar27 = fVar32 + fVar52 * param_3;
          local_40a4[local_1b8 * 7] = fVar51;
          local_40a4[local_1b8 * 7 + 1] = fVar49;
          lVar16 = local_1b8 + 2;
          local_40b8[lVar23 * 7] = fVar10;
          local_40b8[lVar23 * 7 + 1] = fVar32;
          local_40b8[lVar23 * 7 + 2] = fVar11;
          local_40b8[lVar23 * 7 + 3] = 1.0;
          (&local_40a8)[lVar23 * 7] = uVar22;
          lVar18 = local_1b8 + 3;
          local_40a4[lVar23 * 7] = fVar50;
          local_40a4[lVar23 * 7 + 1] = fVar49;
          local_40b8[lVar16 * 7] = fVar10;
          local_40b8[lVar16 * 7 + 1] = fVar27;
          local_40b8[lVar16 * 7 + 2] = fVar11;
          local_40b8[lVar16 * 7 + 3] = 1.0;
          (&local_40a8)[lVar16 * 7] = uVar22;
          lVar23 = local_1b8 + 4;
          local_40a4[lVar16 * 7] = fVar50;
          local_40a4[lVar16 * 7 + 1] = fVar25;
          local_40b8[lVar18 * 7] = fVar26;
          local_40b8[lVar18 * 7 + 1] = fVar32;
          local_40b8[lVar18 * 7 + 2] = fVar11;
          local_40b8[lVar18 * 7 + 3] = 1.0;
          (&local_40a8)[lVar18 * 7] = uVar22;
          lVar16 = local_1b8 + 5;
          local_40a4[lVar18 * 7] = fVar51;
          local_40a4[lVar18 * 7 + 1] = fVar49;
          local_40b8[lVar23 * 7] = fVar10;
          local_40b8[lVar23 * 7 + 1] = fVar27;
          local_40b8[lVar23 * 7 + 2] = fVar11;
          local_40b8[lVar23 * 7 + 3] = 1.0;
          (&local_40a8)[lVar23 * 7] = uVar22;
          local_1b8 = local_1b8 + 6;
          local_40a4[lVar23 * 7] = fVar50;
          local_40a4[lVar23 * 7 + 1] = fVar25;
          local_40b8[lVar16 * 7] = fVar26;
          local_40b8[lVar16 * 7 + 1] = fVar27;
          local_40b8[lVar16 * 7 + 2] = fVar11;
          local_40b8[lVar16 * 7 + 3] = 1.0;
          (&local_40a8)[lVar16 * 7] = uVar22;
          local_40a4[lVar16 * 7] = fVar51;
          local_40a4[lVar16 * 7 + 1] = fVar25;
          uVar22 = local_40bc;
        } while (lVar24 != 9);
      }
      uVar17 = uVar17 + 1;
      pbVar6 = (byte *)((long)(int)uVar22 * 0xd0 + (ulong)uVar20 + 0x979894);
      if ((param_8 & 1) == 0) {
        pbVar6 = &DAT_00976ccd + (int)uVar22;
      }
      param_1 = param_1 + (float)((uint)*pbVar6 + (param_10 & 1)) * fVar46;
    } while (uVar17 != uVar21);
  }
                    /* try { // try from 005c76c4 to 006c76ef has its CatchHandler @ 005c7a64 */
  FUN_005c77d0(local_40b8,&local_40bc);
  if (*(long *)(lVar9 + 0x28) != local_b0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_3;
}


/* ELF VA 0x004c77d0 | FUN_005c77d0 */

void FUN_005c77d0(long param_1,int *param_2)

{
  code *pcVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined2 *puVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  short sVar22;
  short sVar23;
  short sVar24;
  short sVar25;
  short sVar26;
  short sVar27;
  short sVar28;
  short sVar29;
  
  uVar13 = *(ulong *)(param_1 + 0x3f00);
  if (uVar13 == 0) goto LAB_005c7998;
  uVar2 = (*DAT_00976e60)((&DAT_009792a8)[*param_2]);
  plVar3 = (long *)FUN_0086c640(&DAT_0093c900);
  uVar12 = (uint)uVar13;
                    /* try { // try from 005c7860 to 006c7863 has its CatchHandler @ 005c7a44 */
  if ((((0x55555555 < (uVar12 & 0xffff) * -0x55555555) || (uVar12 - 0x10000 < 0xffff0003)) ||
      (lVar14 = *plVar3, lVar14 == 0)) || (*(int *)(lVar14 + 0x34) + uVar12 >> 0x10 != 0))
  goto LAB_005c7998;
  (*DAT_00978d00)(lVar14,uVar2);
  (*DAT_00978d10)(lVar14,uVar13 & 0xffffffff,uVar13 & 0xffffffff);
                    /* try { // try from 005c7898 to 006c789b has its CatchHandler @ 005c7a34 */
  iVar5 = *(int *)(lVar14 + 0x34);
  puVar10 = *(undefined2 **)(lVar14 + 0x48);
  if ((uVar13 & 0xffffffff) < 0x10) {
    lVar8 = 0;
    puVar4 = puVar10;
LAB_005c7910:
    iVar18 = uVar12 - (int)lVar8;
    iVar17 = (int)lVar8 + iVar5;
    puVar10 = puVar4;
    do {
      iVar18 = iVar18 + -1;
      puVar4 = puVar10 + 1;
      *puVar10 = (short)iVar17;
      iVar17 = iVar17 + 1;
      puVar10 = puVar4;
    } while (iVar18 != 0);
  }
  else {
    lVar8 = (uVar13 & 0xffffffff) - (uVar13 & 0xf);
    puVar4 = puVar10 + lVar8;
    iVar17 = 6;
    iVar18 = 7;
    uVar2 = 0x500000004;
    iVar20 = 2;
    iVar21 = 3;
    uVar15 = 0x100000000;
    puVar6 = (undefined8 *)(puVar10 + 8);
    lVar11 = lVar8;
    do {
      sVar22 = (short)uVar15 + (short)iVar5;
      iVar19 = (int)((ulong)uVar15 >> 0x20);
      sVar23 = (short)(iVar19 + iVar5);
      sVar24 = (short)(iVar20 + iVar5);
      sVar25 = (short)(iVar21 + iVar5);
      sVar26 = (short)uVar2 + (short)iVar5;
      iVar16 = (int)((ulong)uVar2 >> 0x20);
      sVar27 = (short)(iVar16 + iVar5);
      sVar28 = (short)(iVar17 + iVar5);
      sVar29 = (short)(iVar18 + iVar5);
      lVar11 = lVar11 + -0x10;
      uVar15 = CONCAT44(iVar19 + 0x10,(int)uVar15 + 0x10);
      iVar20 = iVar20 + 0x10;
      iVar21 = iVar21 + 0x10;
      uVar2 = CONCAT44(iVar16 + 0x10,(int)uVar2 + 0x10);
      iVar17 = iVar17 + 0x10;
      iVar18 = iVar18 + 0x10;
      puVar6[-1] = CONCAT26(sVar29,CONCAT24(sVar28,CONCAT22(sVar27,sVar26)));
      puVar6[-2] = CONCAT26(sVar25,CONCAT24(sVar24,CONCAT22(sVar23,sVar22)));
      puVar6[1] = CONCAT26(sVar29 + 8,CONCAT24(sVar28 + 8,CONCAT22(sVar27 + 8,sVar26 + 8)));
      *puVar6 = CONCAT26(sVar25 + 8,CONCAT24(sVar24 + 8,CONCAT22(sVar23 + 8,sVar22 + 8)));
      puVar6 = puVar6 + 4;
    } while (lVar11 != 0);
                    /* try { // try from 005c790c to 006c790f has its CatchHandler @ 005c7a24 */
    if ((uVar13 & 0xf) != 0) goto LAB_005c7910;
  }
  puVar6 = *(undefined8 **)(lVar14 + 0x40);
  if (0 < (int)uVar12) {
    uVar13 = uVar13 & 0xffffffff;
    puVar7 = puVar6;
    puVar9 = (undefined4 *)(param_1 + 0x10);
    do {
      uVar2 = *(undefined8 *)(puVar9 + -4);
      uVar15 = *(undefined8 *)(puVar9 + 1);
                    /* try { // try from 005c7944 to 006c7947 has its CatchHandler @ 005c7a14 */
      puVar6 = (undefined8 *)((long)puVar7 + 0x14);
      uVar13 = uVar13 - 1;
                    /* try { // try from 005c7950 to 006c7953 has its CatchHandler @ 005c7a10 */
      *(undefined4 *)(puVar7 + 2) = *puVar9;
      puVar7[1] = uVar15;
      *puVar7 = uVar2;
      puVar7 = puVar6;
      puVar9 = puVar9 + 7;
                    /* try { // try from 005c795c to 006c795f has its CatchHandler @ 005c7a0c */
    } while (uVar13 != 0);
    iVar5 = *(int *)(lVar14 + 0x34);
  }
  *(undefined8 **)(lVar14 + 0x40) = puVar6;
  *(undefined2 **)(lVar14 + 0x48) = puVar4;
  pcVar1 = DAT_00978d08;
  *(uint *)(lVar14 + 0x34) = iVar5 + uVar12;
  (*pcVar1)(lVar14);
                    /* try { // try from 005c798c to 006c798f has its CatchHandler @ 005c79fc */
  DAT_00976d10 = DAT_00976d10 + 1;
LAB_005c7998:
  *(undefined8 *)(param_1 + 0x3f00) = 0;
  return;
}


/* ELF VA 0x004c79b4 | FUN_005c79b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005c79b4(undefined8 *param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined4 uVar5;
  
                    /* try { // try from 005c79c8 to 006c79d3 has its CatchHandler @ 005c79ec */
                    /* try { // try from 005c79d4 to 006c7a93 has its CatchHandler @ 005c75c8 */
  FUN_00828d90(&DAT_00978ffc);
  iVar3 = DAT_00976d30;
  uVar4 = FUN_005b802c();
  if ((uVar4 & 1) == 0) {
                    /* catch() { ... } // from try @ 005c76c4 with catch @ 005c7a64 */
    uVar5 = 0;
  }
  else {
                    /* catch() { ... } // from try @ 005c79c8 with catch @ 005c79ec */
    uVar5 = 0;
                    /* catch() { ... } // from try @ 005c798c with catch @ 005c79fc */
    if ((iVar3 != 0) && (DAT_009768a8 == 3)) {
      iVar2 = FUN_004a4ab4();
                    /* catch() { ... } // from try @ 005c795c with catch @ 005c7a0c */
                    /* catch() { ... } // from try @ 005c7950 with catch @ 005c7a10 */
      uVar5 = 0;
                    /* catch() { ... } // from try @ 005c7944 with catch @ 005c7a14 */
                    /* catch() { ... } // from try @ 005c790c with catch @ 005c7a24 */
      if (((uint)(iVar2 - iVar3) < 0xfa) && (DAT_00976ce8 != 0)) {
        iVar3 = FUN_004a4ab4();
        uVar1 = _DAT_00979280;
        uVar5 = 0;
                    /* catch() { ... } // from try @ 005c7898 with catch @ 005c7a34 */
                    /* catch() { ... } // from try @ 005c7860 with catch @ 005c7a44 */
        if (((uint)(iVar3 - DAT_00976ce8) < 0xfa) && (0.0 < DAT_00979288)) {
          uVar5 = 1;
                    /* catch() { ... } // from try @ 005c77ac with catch @ 005c7a58 */
                    /* catch() { ... } // from try @ 005c7744 with catch @ 005c7a5c */
          param_1[1] = CONCAT44(DAT_0097928c,DAT_00979288);
          *param_1 = uVar1;
                    /* catch() { ... } // from try @ 005c7764 with catch @ 005c7a60 */
        }
      }
    }
  }
                    /* catch() { ... } // from try @ 005c766c with catch @ 005c7a68 */
                    /* catch() { ... } // from try @ 005c7618 with catch @ 005c7a6c */
  FUN_00828dbc(&DAT_00978ffc);
  return uVar5;
}


/* ELF VA 0x004c7aa4 | FUN_005c7aa4 */

undefined8 FUN_005c7aa4(long param_1)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  uVar2 = FUN_005b802c();
                    /* try { // try from 005c7adc to 006c7adf has its CatchHandler @ 005c7b18 */
                    /* try { // try from 005c7ae0 to 006c7b2f has its CatchHandler @ 005c7a94 */
  if ((((param_1 != 0) && ((uVar2 & 1) != 0)) && ((DAT_00976cc0 & 1) != 0)) && (DAT_009768a8 == 3))
  {
    pcVar3 = (char *)FUN_0086c640(&DAT_0093c920);
    lVar5 = DAT_0095fff0;
    if (*pcVar3 == '\0') {
                    /* catch() { ... } // from try @ 005c7adc with catch @ 005c7b18 */
      if (((DAT_00977b90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977b90), iVar1 != 0)) {
        FUN_005dd734();
        DAT_00977b88 = FUN_005dd7b8(&DAT_009785e0);
        FUN_00850a04(&DAT_00977b90);
      }
      lVar4 = FUN_007a715c(DAT_00977b88);
      lVar6 = DAT_0095fff0;
                    /* catch() { ... } // from try @ 005c7b88 with catch @ 005c7b30 */
      if (*(char *)(lVar4 + lVar5) == '\0') {
        FUN_005c7cf0();
        lVar5 = FUN_007a715c();
        if (*(long *)(lVar5 + lVar6) == param_1) {
          return 1;
        }
      }
    }
    pcVar3 = (char *)FUN_0086c640(&DAT_0093c940);
    lVar5 = DAT_0095fff0;
    if (*pcVar3 != '\0') {
                    /* try { // try from 005c7b7c to 006c7b87 has its CatchHandler @ 005c7bb4 */
                    /* catch() { ... } // from try @ 005c7c18 with catch @ 005c7c50 */
      if (((DAT_00977bc0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977bc0), iVar1 != 0)) {
        FUN_005dd8e4();
                    /* try { // try from 005c7c68 to 006c7cbf has its CatchHandler @ 005c7c68
                       catch() { ... } // from try @ 005c7c68 with catch @ 005c7c68
                       catch() { ... } // from try @ 005c7e54 with catch @ 005c7c68
                       catch() { ... } // from try @ 005c8804 with catch @ 005c7c68 */
        DAT_00977bb8 = FUN_005dd968(&DAT_00978600);
        FUN_00850a04(&DAT_00977bc0);
      }
                    /* try { // try from 005c7b88 to 006c7bcb has its CatchHandler @ 005c7b30 */
      lVar6 = FUN_007a715c(DAT_00977bb8);
      lVar6 = lVar6 + lVar5;
                    /* catch() { ... } // from try @ 005c7b7c with catch @ 005c7bb4 */
                    /* catch() { ... } // from try @ 005c7c24 with catch @ 005c7bcc */
                    /* try { // try from 005c7c18 to 006c7c23 has its CatchHandler @ 005c7c50 */
      if ((((((*(long *)(lVar6 + 0x270) == param_1) || (*(long *)(lVar6 + 0x278) == param_1)) ||
            (*(long *)(lVar6 + 0x280) == param_1)) ||
           (((*(long *)(lVar6 + 0x288) == param_1 || (*(long *)(lVar6 + 0x290) == param_1)) ||
            ((*(long *)(lVar6 + 0x298) == param_1 ||
             ((*(long *)(lVar6 + 0x2a0) == param_1 || (*(long *)(lVar6 + 0x2a8) == param_1))))))))
          || (*(long *)(lVar6 + 0x2b0) == param_1)) ||
         (((*(long *)(lVar6 + 0x2d8) == param_1 || (*(long *)(lVar6 + 0x2e0) == param_1)) ||
          (*(long *)(lVar6 + 0x2f8) == param_1)))) {
        return 1;
      }
    }
  }
                    /* try { // try from 005c7c24 to 006c7c67 has its CatchHandler @ 005c7bcc */
  return 0;
}


/* ELF VA 0x004c7cf0 | FUN_005c7cf0 */

undefined8 FUN_005c7cf0(void)

{
  int iVar1;
  
                    /* try { // try from 005c7d08 to 006c7d0f has its CatchHandler @ 005c8880 */
  if (((DAT_00977ba8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977ba8), iVar1 != 0)) {
    FUN_005dd808();
    DAT_00977ba0 = FUN_005dd88c(&DAT_009785f0);
    FUN_00850a04(&DAT_00977ba8);
    return DAT_00977ba0;
  }
                    /* try { // try from 005c7d10 to 006c7d1b has its CatchHandler @ 005c887c */
                    /* try { // try from 005c7d1c to 006c7d1f has its CatchHandler @ 005c8878 */
  return DAT_00977ba0;
}


/* ELF VA 0x004c7d8c | FUN_005c7d8c */

void FUN_005c7d8c(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  ulong uVar1;
  char *pcVar2;
  
  uVar1 = FUN_005c7aa4();
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 005c7db8 to 006c7dcf has its CatchHandler @ 005c8840 */
    return;
  }
  pcVar2 = (char *)FUN_0086c640(&DAT_0093c920);
  if (*pcVar2 == '\0') {
    uVar1 = FUN_0050bcdc(param_1,param_2);
    if ((uVar1 & 1) != 0) {
      return;
    }
    if (*pcVar2 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x005c7e4c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* try { // try from 005c7e4c to 006c7e53 has its CatchHandler @ 005c8838 */
      (*DAT_00976e68)(param_1,param_2,param_3);
      return;
    }
  }
  FUN_005c6fcc(0,0,0x3f800000,0x3f800000,param_1,param_2,*param_3);
  return;
}


/* ELF VA 0x004c7e50 | FUN_005c7e50 */

void FUN_005c7e50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined8 param_9,undefined4 *param_10,undefined4 *param_11)

{
  undefined4 *puVar1;
  short *psVar2;
  undefined4 uVar3;
  short sVar4;
  code *pcVar5;
  ulong uVar6;
  char *pcVar7;
  undefined8 uVar8;
  long *plVar9;
  long lVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
                    /* try { // try from 005c7e54 to 006c7e97 has its CatchHandler @ 005c7c68 */
                    /* try { // try from 005c7e98 to 006c7e9f has its CatchHandler @ 005c8820 */
  uVar6 = FUN_005c7aa4();
  if ((uVar6 & 1) == 0) {
    pcVar7 = (char *)FUN_0086c640(&DAT_0093c920);
    if (*pcVar7 == '\0') {
      uVar6 = FUN_0050bcdc(param_9,param_10);
      if ((uVar6 & 1) != 0) {
        return;
      }
      if (*pcVar7 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x005c8074. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*DAT_00976e70)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                        param_10,param_11);
        return;
      }
    }
    uVar11 = param_10[2];
    uVar13 = param_10[3];
    uVar3 = *param_11;
                    /* try { // try from 005c7ed0 to 006c7ed7 has its CatchHandler @ 005c8818 */
                    /* try { // try from 005c7ed8 to 006c7eff has its CatchHandler @ 005c883c */
    uVar14 = *param_10;
    uVar12 = param_10[1];
    uVar8 = (*DAT_00976e60)(param_9);
    plVar9 = (long *)FUN_0086c640(&DAT_0093c900);
    lVar10 = *plVar9;
    if ((lVar10 != 0) && (0xfffeffff < *(int *)(lVar10 + 0x34) - 0xfffcU)) {
      (*DAT_00978d00)(lVar10,uVar8);
      (*DAT_00978d10)(lVar10,6,4);
      sVar4 = *(short *)(lVar10 + 0x34);
      puVar1 = *(undefined4 **)(lVar10 + 0x40);
      psVar2 = *(short **)(lVar10 + 0x48);
                    /* try { // try from 005c7f44 to 006c7f5f has its CatchHandler @ 005c881c */
      psVar2[1] = sVar4 + 1;
      *psVar2 = sVar4;
      psVar2[3] = sVar4;
      psVar2[2] = sVar4 + 2;
      psVar2[4] = sVar4 + 2;
      psVar2[5] = sVar4 + 3;
      *puVar1 = uVar14;
      puVar1[1] = uVar13;
      puVar1[2] = param_1;
      puVar1[3] = param_2;
      puVar1[4] = uVar3;
      puVar1[5] = uVar11;
      puVar1[6] = uVar13;
      puVar1[7] = param_3;
      puVar1[8] = param_4;
      puVar1[9] = uVar3;
      puVar1[10] = uVar11;
      puVar1[0xb] = uVar12;
      puVar1[0xc] = param_7;
      puVar1[0xd] = param_8;
      puVar1[0xe] = uVar3;
      puVar1[0xf] = uVar14;
      puVar1[0x10] = uVar12;
      puVar1[0x11] = param_5;
      puVar1[0x12] = param_6;
      puVar1[0x13] = uVar3;
      *(undefined4 **)(lVar10 + 0x40) = puVar1 + 0x14;
      *(short **)(lVar10 + 0x48) = psVar2 + 6;
      pcVar5 = DAT_00978d08;
      *(int *)(lVar10 + 0x34) = *(int *)(lVar10 + 0x34) + 4;
      (*pcVar5)(lVar10);
      DAT_00976d10 = DAT_00976d10 + 1;
    }
  }
  return;
}


/* ELF VA 0x004c8078 | FUN_005c8078 */

void FUN_005c8078(undefined8 param_1,int param_2,long param_3)

{
  ulong uVar1;
  char *pcVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  uVar1 = FUN_005c7aa4();
                    /* try { // try from 005c809c to 006c80cb has its CatchHandler @ 005c8860 */
  if ((uVar1 & 1) == 0) {
    pcVar2 = (char *)FUN_0086c640(&DAT_0093c920);
    if (*pcVar2 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x005c8160. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*DAT_00976e78)(param_1,param_2,param_3);
      return;
    }
    if ((2 < param_2) && (param_3 != 0)) {
      uVar3 = (*DAT_00976e60)(param_1);
                    /* try { // try from 005c80ec to 006c8113 has its CatchHandler @ 005c885c */
      puVar4 = (undefined8 *)FUN_0086c640(&DAT_0093c900);
      uVar1 = FUN_005c6d00(*puVar4,&DAT_00978d00,uVar3,1,param_3,param_2);
      if ((uVar1 & 1) != 0) {
        DAT_00976d10 = DAT_00976d10 + 1;
        return;
      }
    }
  }
  return;
}


/* ELF VA 0x004c8164 | FUN_005c8164 */

void FUN_005c8164(float *param_1,float *param_2)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  float fVar5;
  
  pcVar3 = (char *)FUN_0086c640(&DAT_0093c920);
  lVar1 = DAT_0095fff0;
  if (*pcVar3 != '\0') {
                    /* try { // try from 005c81a4 to 006c81d3 has its CatchHandler @ 005c8858 */
    if (((DAT_00977bd8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00977bd8), iVar2 != 0)) {
      FUN_005dd9bc();
      DAT_00977bd0 = FUN_005dda40(&DAT_00978610);
      FUN_00850a04(&DAT_00977bd8);
    }
    lVar4 = FUN_007a715c(DAT_00977bd0);
    if (*(char *)(lVar4 + lVar1) == '\0') {
                    /* try { // try from 005c81fc to 006c822b has its CatchHandler @ 005c8854 */
      fVar5 = DAT_00976cd8._4_4_ - DAT_00976ce0._4_4_ * param_2[1];
      *param_1 = (float)DAT_00976cd8 + (float)DAT_00976ce0 * *param_2;
      param_1[1] = fVar5;
      return;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x005c81e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00976e80)(param_1,param_2);
  return;
}


/* ELF VA 0x004c826c | FUN_005c826c */

void FUN_005c826c(void)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ushort uVar3;
  code *pcVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined1 *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
  lVar13 = tpidr_el0;
  lVar12 = *(long *)(lVar13 + 0x28);
  uVar6 = FUN_005b802c();
  lVar8 = DAT_0095fff0;
                    /* try { // try from 005c82bc to 006c830b has its CatchHandler @ 005c8844 */
  if ((((uVar6 & 1) == 0) || ((DAT_00976cc0 & 1) == 0)) || (DAT_009768a8 != 3)) {
    lVar13 = *(long *)(lVar13 + 0x28);
  }
  else {
    if (((DAT_00977bf0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00977bf0), iVar5 != 0)) {
      FUN_005dda98();
      DAT_00977be8 = FUN_005ddb1c(&LAB_00978620);
      FUN_00850a04(&DAT_00977bf0);
    }
    lVar7 = FUN_007a715c(DAT_00977be8);
    lVar10 = DAT_0095fff0;
    uVar3 = *(ushort *)(lVar7 + lVar8);
    if ((ulong)uVar3 < 0x5e0) {
      if (((DAT_00977c08 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00977c08), iVar5 != 0)) {
        FUN_005ddb70();
        DAT_00977c00 = FUN_005ddbf4(&DAT_00978630);
        FUN_00850a04(&DAT_00977c08);
      }
      lVar8 = FUN_007a715c(DAT_00977c00);
      lVar7 = DAT_0095fff0;
                    /* try { // try from 005c8550 to 006c8573 has its CatchHandler @ 005c8894 */
      if (((DAT_00977c20 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00977c20), iVar5 != 0)) {
        FUN_005ddc4c();
        DAT_00977c18 = FUN_005ddcd0(&DAT_00978640);
        FUN_00850a04(&DAT_00977c20);
      }
      lVar8 = lVar10 + (ulong)uVar3 * 0xf8 + lVar8;
      lVar9 = FUN_007a715c(DAT_00977c18);
      lVar10 = DAT_0095fff0;
      puVar1 = (undefined8 *)(lVar9 + lVar7);
      uVar18 = puVar1[5];
      uVar16 = puVar1[4];
      uVar21 = puVar1[7];
      uVar20 = puVar1[6];
      uVar14 = puVar1[8];
      uVar23 = puVar1[1];
      uVar22 = *puVar1;
      *(undefined4 *)((long)puVar1 + 4) = 0;
      *(undefined4 *)(puVar1 + 5) = 0;
      uVar19 = puVar1[3];
      uVar17 = puVar1[2];
      *(undefined4 *)(puVar1 + 2) = 0;
      *(undefined4 *)((long)puVar1 + 0x1c) = 0;
      *(undefined8 *)((long)puVar1 + 0x34) = *(undefined8 *)(lVar8 + 0x60);
                    /* try { // try from 005c8594 to 006c85b7 has its CatchHandler @ 005c8898 */
      if (((DAT_00977c38 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00977c38), iVar5 != 0)) {
        FUN_005ddd28();
        DAT_00977c30 = FUN_005dddac(&DAT_00978650);
        FUN_00850a04(&DAT_00977c38);
      }
      lVar7 = FUN_007a715c(DAT_00977c30);
      *(uint *)((long)puVar1 + 0x3c) = (uint)*(byte *)(lVar7 + lVar10);
      *(undefined4 *)((long)puVar1 + 0x44) = *(undefined4 *)(lVar8 + 0x84);
      lVar8 = FUN_004a9ec4();
      if (((((lVar8 != 0) && (lVar8 = *(long *)(lVar8 + 0x5b0), lVar8 != 0)) &&
           (uVar6 = (ulong)*(byte *)(lVar8 + 0x44), uVar6 != 0xff)) &&
          ((uVar15 = *(ulong *)(lVar8 + 0x48), uVar15 != 0 && (uVar15 <= *(ulong *)(lVar8 + 0x50))))
          ) && (uVar6 < *(ulong *)(lVar8 + 0x50) - uVar15 >> 5)) {
        *(undefined1 *)(puVar1 + 8) = *(undefined1 *)(uVar6 * 0x20 + uVar15);
      }
      lVar8 = DAT_0095fff0;
      if (((DAT_00977c50 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00977c50), iVar5 != 0)) {
        FUN_005dde00();
                    /* try { // try from 005c85e0 to 006c861f has its CatchHandler @ 005c889c */
        DAT_00977c48 = FUN_005dde84(&DAT_00978660);
        FUN_00850a04(&DAT_00977c50);
      }
      lVar10 = FUN_007a715c(DAT_00977c48);
      uVar2 = *(undefined4 *)(lVar10 + lVar8);
      *(undefined4 *)(lVar10 + lVar8) = 0;
      puVar11 = (undefined1 *)FUN_0086c640(&DAT_0093c940);
      pcVar4 = DAT_00976e88;
      *puVar11 = 1;
                    /* try { // try from 005c848c to 006c84ab has its CatchHandler @ 005c8890 */
      (*pcVar4)();
      *puVar11 = 0;
      *(undefined4 *)(lVar10 + lVar8) = uVar2;
      puVar1[5] = uVar18;
      puVar1[4] = uVar16;
      puVar1[7] = uVar21;
      puVar1[6] = uVar20;
      puVar1[8] = uVar14;
      puVar1[1] = uVar23;
      *puVar1 = uVar22;
      puVar1[3] = uVar19;
      puVar1[2] = uVar17;
      if (*(long *)(lVar13 + 0x28) == lVar12) {
        return;
      }
      goto LAB_005c866c;
    }
    lVar13 = *(long *)(lVar13 + 0x28);
  }
  if (lVar13 == lVar12) {
                    /* WARNING: Could not recover jumptable at 0x005c8348. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_00976e88)();
    return;
  }
LAB_005c866c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004c8670 | FUN_005c8670 */

undefined8 FUN_005c8670(void)

{
  int iVar1;
  
  if (((DAT_00977d10 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977d10), iVar1 != 0)) {
    FUN_005de4fc();
    DAT_00977d08 = FUN_005de588(&DAT_009786e0);
    FUN_00850a04(&DAT_00977d10);
    return DAT_00977d08;
  }
  return DAT_00977d08;
}


/* ELF VA 0x004c870c | FUN_005c870c */

undefined8 FUN_005c870c(void)

{
  int iVar1;
  
  if (((DAT_00977d28 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977d28), iVar1 != 0)) {
    FUN_005de5e0();
    DAT_00977d20 = FUN_005de66c(&DAT_009786f0);
    FUN_00850a04(&DAT_00977d28);
    return DAT_00977d20;
  }
  return DAT_00977d20;
}


/* ELF VA 0x004c87a8 | FUN_005c87a8 */

undefined8 FUN_005c87a8(void)

{
  int iVar1;
  
                    /* try { // try from 005c87c0 to 006c87cb has its CatchHandler @ 005c8804 */
  if (((DAT_00977d40 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977d40), iVar1 != 0)) {
    FUN_005de6c4();
                    /* try { // try from 005c87fc to 006c8803 has its CatchHandler @ 005c8838 */
    DAT_00977d38 = FUN_005de750(&DAT_00978700);
                    /* catch() { ... } // from try @ 005c87c0 with catch @ 005c8804
                       try { // try from 005c8804 to 006c88d7 has its CatchHandler @ 005c7c68 */
    FUN_00850a04(&DAT_00977d40);
                    /* catch() { ... } // from try @ 005c7ed0 with catch @ 005c8818 */
                    /* catch() { ... } // from try @ 005c7f44 with catch @ 005c881c */
                    /* catch() { ... } // from try @ 005c7e98 with catch @ 005c8820 */
    return DAT_00977d38;
  }
  return DAT_00977d38;
}


/* ELF VA 0x004c8844 | FUN_005c8844 */

undefined8 FUN_005c8844(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005c7cd0 with catch @ 005c8848 */
                    /* catch() { ... } // from try @ 005c81fc with catch @ 005c8854 */
                    /* catch() { ... } // from try @ 005c81a4 with catch @ 005c8858 */
                    /* catch() { ... } // from try @ 005c80ec with catch @ 005c885c */
                    /* catch() { ... } // from try @ 005c809c with catch @ 005c8860 */
                    /* catch() { ... } // from try @ 005c7d10 with catch @ 005c887c */
                    /* catch() { ... } // from try @ 005c7d08 with catch @ 005c8880 */
                    /* catch() { ... } // from try @ 005c7cc0 with catch @ 005c8884 */
  if (((DAT_00977d58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977d58), iVar1 != 0)) {
    FUN_005de7a8();
                    /* catch() { ... } // from try @ 005c848c with catch @ 005c8890 */
                    /* catch() { ... } // from try @ 005c8550 with catch @ 005c8894 */
                    /* catch() { ... } // from try @ 005c8594 with catch @ 005c8898 */
    DAT_00977d50 = FUN_005de834(&DAT_00978710);
                    /* catch() { ... } // from try @ 005c85e0 with catch @ 005c889c */
    FUN_00850a04(&DAT_00977d58);
    return DAT_00977d50;
  }
                    /* catch() { ... } // from try @ 005c7d1c with catch @ 005c8878 */
  return DAT_00977d50;
}


/* ELF VA 0x004c88e0 | FUN_005c88e0 */

undefined8 FUN_005c88e0(void)

{
  int iVar1;
  
  if (((DAT_00977d70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977d70), iVar1 != 0)) {
    FUN_005de88c();
    DAT_00977d68 = FUN_005de910(&DAT_00978360);
    FUN_00850a04(&DAT_00977d70);
    return DAT_00977d68;
  }
  return DAT_00977d68;
}


/* ELF VA 0x004c897c | FUN_005c897c */

undefined8 FUN_005c897c(void)

{
  int iVar1;
  
  if (((DAT_00977d88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977d88), iVar1 != 0)) {
    FUN_005de958();
    DAT_00977d80 = FUN_005de9e4(&DAT_00978720);
    FUN_00850a04(&DAT_00977d88);
    return DAT_00977d80;
  }
  return DAT_00977d80;
}


/* ELF VA 0x004c8a18 | FUN_005c8a18 */

void FUN_005c8a18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  
                    /* try { // try from 005c8a1c to 006c8b9f has its CatchHandler @ 005c8a1c
                       catch() { ... } // from try @ 005c8a1c with catch @ 005c8a1c
                       catch() { ... } // from try @ 005c8bf0 with catch @ 005c8a1c */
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


/* ELF VA 0x004c8ac4 | FUN_005c8ac4 */

undefined8 FUN_005c8ac4(void)

{
  int iVar1;
  
  if (((DAT_00977da0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977da0), iVar1 != 0)) {
    FUN_005dea38();
    DAT_00977d98 = FUN_005deabc(&DAT_00976d6c);
    FUN_00850a04(&DAT_00977da0);
    return DAT_00977d98;
  }
  return DAT_00977d98;
}


/* ELF VA 0x004c8b60 | FUN_005c8b60 */

undefined8 FUN_005c8b60(void)

{
  int iVar1;
  
                    /* try { // try from 005c8ba0 to 006c8bab has its CatchHandler @ 005c8c1c */
  if (((DAT_00977db8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977db8), iVar1 != 0)) {
    FUN_005deb1c();
    DAT_00977db0 = FUN_005deba8(&DAT_00978730);
    FUN_00850a04(&DAT_00977db8);
    return DAT_00977db0;
  }
  return DAT_00977db0;
}


/* ELF VA 0x004c8bfc | FUN_005c8bfc */

undefined8 FUN_005c8bfc(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005c8be4 with catch @ 005c8c0c */
  if (((DAT_00977dd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977dd0), iVar1 != 0)) {
    FUN_005dec00();
                    /* try { // try from 005c8c48 to 006c8e83 has its CatchHandler @ 005c8c48
                       catch() { ... } // from try @ 005c8c48 with catch @ 005c8c48
                       catch() { ... } // from try @ 005c8eb0 with catch @ 005c8c48 */
    DAT_00977dc8 = FUN_005dec8c(&DAT_00978740);
    FUN_00850a04(&DAT_00977dd0);
    return DAT_00977dc8;
  }
                    /* catch() { ... } // from try @ 005c8ba0 with catch @ 005c8c1c */
  return DAT_00977dc8;
}


/* ELF VA 0x004c8c98 | FUN_005c8c98 */

undefined8 FUN_005c8c98(void)

{
  int iVar1;
  
  if (((DAT_00977de8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977de8), iVar1 != 0)) {
    FUN_005decdc();
    DAT_00977de0 = FUN_005ded68(&DAT_00978750);
    FUN_00850a04(&DAT_00977de8);
    return DAT_00977de0;
  }
  return DAT_00977de0;
}


/* ELF VA 0x004c8d34 | FUN_005c8d34 */

undefined8 FUN_005c8d34(void)

{
  int iVar1;
  
  if (((DAT_00977e00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977e00), iVar1 != 0)) {
    FUN_005dedbc();
    DAT_00977df8 = FUN_005dee48(&DAT_00978760);
    FUN_00850a04(&DAT_00977e00);
    return DAT_00977df8;
  }
  return DAT_00977df8;
}


/* ELF VA 0x004c8dd0 | FUN_005c8dd0 */

undefined8 * FUN_005c8dd0(void)

{
  int iVar1;
  
  if (((DAT_00977e18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977e18), iVar1 != 0)) {
    FUN_005deea0();
    if (DAT_0097931a != '\0') {
      DAT_009792e0 = DAT_009792e0 ^ 0xede71951e981d36b;
      DAT_009792e8 = DAT_009792e8 ^ 0xede71951e981d36b;
      DAT_009792f0 = DAT_009792f0 ^ 0xede71951e981d36b;
      DAT_009792f8 = DAT_009792f8 ^ 0xede71951e981d36b;
      DAT_0097931a = '\0';
      DAT_00979318 = DAT_00979318 ^ 0x6b;
      DAT_00979300 = DAT_00979300 ^ 0xede71951e981d36b;
      DAT_00979308 = DAT_00979308 ^ 0xede71951e981d36b;
      DAT_00979310 = DAT_00979310 ^ 0xede71951e981d36b;
                    /* try { // try from 005c8e84 to 006c8e8f has its CatchHandler @ 005c908c */
      DAT_00979319 = DAT_00979319 ^ 0xd3;
    }
    DAT_00977e10 = &DAT_009792e0;
    FUN_00850a04(&DAT_00977e18);
                    /* try { // try from 005c8ea8 to 006c8eaf has its CatchHandler @ 005c9048 */
                    /* try { // try from 005c8eb0 to 006c90b7 has its CatchHandler @ 005c8c48 */
    return DAT_00977e10;
  }
  return DAT_00977e10;
}


/* ELF VA 0x004c8ed8 | FUN_005c8ed8 */

undefined * FUN_005c8ed8(void)

{
  int iVar1;
  
  if (((DAT_00977e30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977e30), iVar1 != 0)) {
    FUN_005df184();
    FUN_005df314(&DAT_00978b9b);
    DAT_00977e28 = &DAT_00978b9b;
    FUN_00850a04(&DAT_00977e30);
    return DAT_00977e28;
  }
  return DAT_00977e28;
}


/* ELF VA 0x004c8f74 | FUN_005c8f74 */

undefined8 FUN_005c8f74(void)

{
  int iVar1;
  
  if (((DAT_00977e48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977e48), iVar1 != 0)) {
    FUN_005df35c();
    DAT_00977e40 = FUN_005df3ec(&DAT_009789d0);
    FUN_00850a04(&DAT_00977e48);
    return DAT_00977e40;
  }
  return DAT_00977e40;
}


/* ELF VA 0x004c9010 | FUN_005c9010 */

undefined8 FUN_005c9010(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005c8ea8 with catch @ 005c9048 */
  if (((DAT_00977e60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977e60), iVar1 != 0)) {
    FUN_005df440();
    DAT_00977e58 = FUN_005df4cc(&DAT_00978770);
    FUN_00850a04(&DAT_00977e60);
                    /* catch() { ... } // from try @ 005c8e84 with catch @ 005c908c */
    return DAT_00977e58;
  }
  return DAT_00977e58;
}


/* ELF VA 0x004c90ac | FUN_005c90ac */

undefined8 FUN_005c90ac(void)

{
  int iVar1;
  
  if (((DAT_00977e78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977e78), iVar1 != 0)) {
    FUN_005df520();
    DAT_00977e70 = FUN_005df5a4(&DAT_00976d74);
    FUN_00850a04(&DAT_00977e78);
    return DAT_00977e70;
  }
  return DAT_00977e70;
}


/* ELF VA 0x004c9148 | FUN_005c9148 */

undefined4 * FUN_005c9148(void)

{
  int iVar1;
  
  if (((DAT_00977e90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977e90), iVar1 != 0)) {
    FUN_005df604();
    if (DAT_00976d44._3_1_ != '\0') {
      DAT_00976d44._3_1_ = '\0';
      DAT_00976d44._0_1_ = (byte)DAT_00976d44 ^ 0xed;
      DAT_00976d44._1_1_ = DAT_00976d44._1_1_ ^ 0x7f;
      DAT_00976d44._2_1_ = DAT_00976d44._2_1_ ^ 0xf1;
    }
    DAT_00977e88 = &DAT_00976d44;
    FUN_00850a04(&DAT_00977e90);
    return DAT_00977e88;
  }
  return DAT_00977e88;
}


/* ELF VA 0x004c91f0 | FUN_005c91f0 */

undefined8 FUN_005c91f0(void)

{
  int iVar1;
  
  if (((DAT_00977ec0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977ec0), iVar1 != 0)) {
    FUN_005df70c();
    DAT_00977eb8 = FUN_005df798(&DAT_00978780);
    FUN_00850a04(&DAT_00977ec0);
    return DAT_00977eb8;
  }
  return DAT_00977eb8;
}


/* ELF VA 0x004c928c | FUN_005c928c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_005c928c(void)

{
  int iVar1;
  
  if (((DAT_00977ed8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00977ed8), iVar1 != 0)) {
    FUN_005df7ec();
    if (DAT_009796b4 != '\0') {
      DAT_009796b4 = '\0';
      _DAT_00979650 = _DAT_00979650 ^ 0xb9fd1d730d7fdb8d;
      uRam0000000000979658 = uRam0000000000979658 ^ 0xb9fd1d730d7fdb8d;
      _DAT_00979660 = _DAT_00979660 ^ 0xb9fd1d730d7fdb8d;
      uRam0000000000979668 = uRam0000000000979668 ^ 0xb9fd1d730d7fdb8d;
      _DAT_00979670 = _DAT_00979670 ^ 0xb9fd1d730d7fdb8d;
      uRam0000000000979678 = uRam0000000000979678 ^ 0xb9fd1d730d7fdb8d;
      _DAT_00979680 = _DAT_00979680 ^ 0xb9fd1d730d7fdb8d;
      uRam0000000000979688 = uRam0000000000979688 ^ 0xb9fd1d730d7fdb8d;
      _DAT_00979690 = _DAT_00979690 ^ 0xb9fd1d730d7fdb8d;
      uRam0000000000979698 = uRam0000000000979698 ^ 0xb9fd1d730d7fdb8d;
      _DAT_009796a0 = _DAT_009796a0 ^ 0xb9fd1d730d7fdb8d;
      uRam00000000009796a8 = uRam00000000009796a8 ^ 0xb9fd1d730d7fdb8d;
      DAT_009796b0 = DAT_009796b0 ^ 0xd7fdb8d;
    }
    DAT_00977ed0 = &DAT_00979650;
    FUN_00850a04(&DAT_00977ed8);
    return DAT_00977ed0;
  }
  return DAT_00977ed0;
}


/* ELF VA 0x004c9360 | FUN_005c9360 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c9360(byte param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  float *pfVar2;
  uint uVar3;
  byte bVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  byte bVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  undefined8 uVar12;
  ushort uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  if ((param_3 == (undefined4 *)0x0) || (param_4 == (undefined4 *)0x0)) {
                    /* catch() { ... } // from try @ 005c944c with catch @ 005c93c0 */
    return;
  }
  if (param_1 == 5) {
    bVar8 = 0;
LAB_005c93cc:
    FUN_00828d90(&DAT_00978ffc);
  }
  else {
    if (param_1 == 6) {
      bVar8 = 1;
      goto LAB_005c93cc;
    }
    bVar8 = 2;
    if (param_1 != 7) {
      bVar8 = param_1;
    }
    FUN_00828d90(&DAT_00978ffc);
    if (param_1 == 0) {
      if ((-1 < (int)DAT_0093c86c) || (DAT_00976d24 != 0)) {
                    /* try { // try from 005c943c to 006c944b has its CatchHandler @ 005c9478 */
        DAT_0093c86c = 0xffffffff;
        DAT_00976cb1 = 0x100;
                    /* try { // try from 005c944c to 006c94a3 has its CatchHandler @ 005c93c0 */
        DAT_00976d48 = 0;
        DAT_00976ccc = 0;
        DAT_00976e48 = 0;
        DAT_00976d04 = 0;
        _DAT_0093c880 = _DAT_0093c880 + 1;
      }
      DAT_00976d24 = 0;
    }
  }
                    /* catch() { ... } // from try @ 005c943c with catch @ 005c9478 */
  if ((9 < param_2) && (bVar8 < 2)) goto LAB_005c9834;
  uVar3 = DAT_00976d24;
  if (bVar8 == 0) {
    uVar3 = DAT_00976d24 & (1 << (ulong)(param_2 & 0x1f) ^ 0xffffffffU);
  }
  DAT_00976d24 = uVar3;
  if ((uVar3 & 1) != 0) {
    *param_4 = 0xffffd8f0;
    *param_3 = 0xffffd8f0;
  }
  if ((uVar3 >> 1 & 1) != 0) {
    param_4[1] = 0xffffd8f0;
    param_3[1] = 0xffffd8f0;
  }
  if ((uVar3 >> 2 & 1) != 0) {
    param_4[2] = 0xffffd8f0;
    param_3[2] = 0xffffd8f0;
  }
  if ((uVar3 >> 3 & 1) != 0) {
    param_4[3] = 0xffffd8f0;
    param_3[3] = 0xffffd8f0;
  }
  if ((uVar3 >> 4 & 1) != 0) {
    param_4[4] = 0xffffd8f0;
    param_3[4] = 0xffffd8f0;
  }
  if ((uVar3 >> 5 & 1) != 0) {
    param_4[5] = 0xffffd8f0;
    param_3[5] = 0xffffd8f0;
  }
  if ((uVar3 >> 6 & 1) != 0) {
    param_4[6] = 0xffffd8f0;
    param_3[6] = 0xffffd8f0;
  }
  if ((uVar3 >> 7 & 1) != 0) {
    param_4[7] = 0xffffd8f0;
    param_3[7] = 0xffffd8f0;
  }
  if ((uVar3 >> 8 & 1) != 0) {
                    /* try { // try from 005c980c to 006c9813 has its CatchHandler @ 005c9958 */
    param_4[8] = 0xffffd8f0;
    param_3[8] = 0xffffd8f0;
                    /* try { // try from 005c9814 to 006c9883 has its CatchHandler @ 005c96c4 */
  }
  if ((uVar3 >> 9 & 1) != 0) {
    param_4[9] = 0xffffd8f0;
    param_3[9] = 0xffffd8f0;
  }
  if (bVar8 == 1) {
    DAT_00976d24 = uVar3 & (1 << (ulong)(param_2 & 0x1f) ^ 0xffffffffU);
  }
  uVar5 = FUN_004a4ab4();
  bVar4 = FUN_005b859c();
  if (((((bVar4 & 0 < (int)DAT_00979290) != 1) || (DAT_00979290._4_4_ < 1)) ||
      ((int)DAT_00979290 != DAT_00976cec)) || ((bVar8 == 3 || (DAT_00979290._4_4_ != DAT_00976cf0)))
     ) {
    if (-1 < (int)DAT_0093c86c) {
      param_4[DAT_0093c86c] = 0xffffd8f0;
      param_3[DAT_0093c86c] = 0xffffd8f0;
      DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
    }
    DAT_0093c86c = 0xffffffff;
    DAT_00976cb1 = 0x100;
    DAT_00976d48 = 0;
    DAT_00976ccc = 0;
    DAT_00976e48 = 0;
    DAT_00976d04 = 0;
    _DAT_0093c880 = _DAT_0093c880 + 1;
    if (bVar8 == 3) {
      DAT_00976d24 = 0;
    }
    else if (bVar8 == 1) {
      DAT_00976d24 = DAT_00976d24 & (1 << (ulong)(param_2 & 0x1f) ^ 0xffffffffU);
    }
    goto LAB_005c9834;
  }
  uVar7 = (ulong)DAT_0093c86c;
  if ((bVar8 == 0) && ((int)DAT_0093c86c < 0)) {
    uVar7 = -(ulong)(param_2 >> 0x1f) & 0xfffffffc00000000 | (ulong)param_2 << 2;
    uVar10 = NEON_scvtf(CONCAT44(DAT_00979290._4_4_,(int)DAT_00979290),4);
    uVar12 = NEON_scvtf(CONCAT44(*(undefined4 *)((long)param_4 + uVar7),
                                 *(undefined4 *)((long)param_3 + uVar7)),4);
    fVar9 = (float)uVar12 / (float)uVar10;
    fVar11 = (float)((ulong)uVar12 >> 0x20) / (float)((ulong)uVar10 >> 0x20);
    uVar13 = NEON_umaxv(CONCAT26(-(ushort)((short)((ushort)(byte)~-(DAT_0097927c <= fVar11) << 0xf)
                                          < 0),
                                 CONCAT24(-(ushort)((short)((ushort)(byte)~-(fVar9 <= DAT_00979278)
                                                           << 0xf) < 0),
                                          CONCAT22(-(ushort)((short)((ushort)(byte)~-(fVar11 <=
                                                                                     DAT_00979274)
                                                                    << 0xf) < 0),
                                                   -(ushort)((short)((ushort)(byte)~-(DAT_00979270
                                                                                     <= fVar9) <<
                                                                    0xf) < 0)))),2);
    if (((uVar13 & 1) != 0) &&
       ((((fVar9 < DAT_00979280 || (DAT_00979288 < fVar9)) || (fVar11 < DAT_0097928c)) ||
        ((DAT_00979284 < fVar11 ||
         (fVar15 = (fVar11 - (DAT_0097928c + DAT_00979284) * 0.5) /
                   ((DAT_00979284 - DAT_0097928c) * 0.5),
         fVar14 = (fVar9 - (DAT_00979280 + DAT_00979288) * 0.5) /
                  ((DAT_00979288 - DAT_00979280) * 0.5), 1.0 < fVar15 * fVar15 + fVar14 * fVar14))))
       )) goto LAB_005c9834;
    DAT_00976cb1 = 0;
    DAT_00976cb0 = (byte)((-((int)((uint)(ushort)(byte)~-(DAT_00979270 <= fVar9) << 0x1f) < 0) & 1U)
                          + (-((int)((uint)(ushort)(byte)~-(fVar11 <= DAT_00979274) << 0x1f) < 0) &
                            2U) + (-((int)((uint)(ushort)(byte)~-(fVar9 <= DAT_00979278) << 0x1f) <
                                    0) & 4U) +
                                  (-((int)((uint)(ushort)(byte)~-(DAT_0097927c <= fVar11) << 0x1f) <
                                    0) & 8U)) != '\0';
    uVar7 = (ulong)param_2;
    DAT_0093c86c = param_2;
    DAT_00976d28 = CONCAT44(fVar11,fVar9);
  }
  if ((int)uVar7 < 0) goto LAB_005c9834;
  fVar15 = (float)(int)param_3[uVar7] / (float)(int)DAT_00979290;
  fVar16 = (float)(int)param_4[uVar7] / (float)DAT_00979290._4_4_;
  fVar9 = (float)DAT_00976d28;
  fVar11 = DAT_00976d28._4_4_;
  fVar14 = ABS(fVar15 - (float)DAT_00976d28);
  param_4[uVar7] = 0xffffd8f0;
  param_3[uVar7] = 0xffffd8f0;
                    /* try { // try from 005c96c4 to 006c980b has its CatchHandler @ 005c96c4
                       catch() { ... } // from try @ 005c96c4 with catch @ 005c96c4
                       catch() { ... } // from try @ 005c9814 with catch @ 005c96c4
                       catch() { ... } // from try @ 005c988c with catch @ 005c96c4 */
  if (fVar14 <= 0.015) {
                    /* try { // try from 005c9884 to 006c988b has its CatchHandler @ 005c9944 */
    bVar1 = ABS(fVar16 - fVar11) * (float)DAT_00979290._4_4_ <= (float)(int)DAT_00979290 * 0.015;
  }
  else {
    bVar1 = false;
  }
                    /* try { // try from 005c988c to 006c9983 has its CatchHandler @ 005c96c4 */
  if ((DAT_00976cb0 == 1) && (!bVar1)) {
    DAT_00976cb1 = CONCAT11(1,(byte)DAT_00976cb1);
  }
  if ((DAT_00976cb0 & 1) == 0) {
    if (((DAT_00976cb1._1_1_ | (byte)DAT_00976cb1) & 1) == 0 && !bVar1) {
      if (((fVar14 <= 0.015) ||
          (fVar11 = ABS(fVar16 - fVar11),
          fVar14 * (float)(int)DAT_00979290 <= fVar11 * (float)DAT_00979290._4_4_)) ||
         (DAT_00979274 - DAT_0097927c <= fVar11)) {
        DAT_00976cb1 = CONCAT11(1,(byte)DAT_00976cb1);
      }
      else {
        DAT_00976d20 = 0xffffffff;
        if (0.0 <= fVar15 - fVar9) {
          DAT_00976d20 = 1;
        }
                    /* catch() { ... } // from try @ 005c9884 with catch @ 005c9944 */
        DAT_00976cb1 = CONCAT11(DAT_00976cb1._1_1_,1);
        DAT_00976d1c = uVar5;
        if (DAT_00976ca8 == '\0') {
          DAT_00976cac = 1;
        }
        else {
                    /* catch() { ... } // from try @ 005c980c with catch @ 005c9958 */
          iVar6 = FUN_0086d180(0,DAT_00976d20,&DAT_00976d48);
          DAT_00976cac = iVar6 != 0;
          if (!(bool)DAT_00976cac) {
            DAT_00976ea0 = _DAT_0093c880;
          }
                    /* catch() { ... } // from try @ 005c9af0 with catch @ 005c9b2c */
          uVar7 = (ulong)DAT_0093c86c;
        }
      }
    }
  }
  if ((bVar8 != 1) || ((uint)uVar7 != param_2)) goto LAB_005c9834;
  pfVar2 = &DAT_00979280;
  if (DAT_00976cb0 == 0) {
    pfVar2 = &DAT_00979270;
  }
  fVar9 = *pfVar2;
  if (fVar15 < fVar9) {
LAB_005c9a00:
    bVar1 = false;
  }
  else {
    fVar11 = DAT_00979288;
    if (DAT_00976cb0 == 0) {
      fVar11 = DAT_00979278;
    }
    if (fVar11 < fVar15) goto LAB_005c9a00;
    fVar11 = DAT_0097928c;
    if (DAT_00976cb0 == 0) {
      fVar11 = DAT_0097927c;
    }
    if (fVar16 < fVar11) goto LAB_005c9a00;
    fVar11 = DAT_00979284;
    if (DAT_00976cb0 == 0) {
      fVar11 = DAT_00979274;
    }
    bVar8 = 0;
    if (fVar16 <= fVar11) {
      bVar8 = DAT_00976cb0;
    }
                    /* catch() { ... } // from try @ 005c9b00 with catch @ 005c9a74 */
    bVar1 = fVar16 <= fVar11;
    if (bVar8 == 1) {
      fVar11 = (fVar16 - (DAT_0097928c + DAT_00979284) * 0.5) /
               ((DAT_00979284 - DAT_0097928c) * 0.5);
      fVar9 = (fVar15 - (fVar9 + DAT_00979288) * 0.5) / ((DAT_00979288 - fVar9) * 0.5);
      bVar1 = fVar11 * fVar11 + fVar9 * fVar9 <= 1.0;
    }
  }
  if ((((DAT_00976cb1 & 0x100) == 0) && ((DAT_00976cb1 & 1) == 0)) && (!(bool)(bVar1 ^ 1))) {
    if (DAT_00976cb0 == 0) {
      DAT_00976d1c = 0;
      if (DAT_00976ca8 != '\0') {
        iVar6 = FUN_0086d180(0,1,&DAT_00976d48);
                    /* try { // try from 005c9af0 to 006c9aff has its CatchHandler @ 005c9b2c */
        DAT_00976cac = iVar6 != 0;
        if (!(bool)DAT_00976cac) {
                    /* try { // try from 005c9b00 to 006c9b57 has its CatchHandler @ 005c9a74 */
          DAT_00976ea0 = _DAT_0093c880;
        }
      }
    }
    else {
      DAT_00976d88 = _DAT_0093c880;
      DAT_00976ccc = 1;
    }
  }
  DAT_0093c86c = 0xffffffff;
LAB_005c9834:
  FUN_00828dbc(&DAT_00978ffc);
  return;
}


/* ELF VA 0x004c9b68 | FUN_005c9b68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c9b68(long param_1,code *UNRECOVERED_JUMPTABLE)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long extraout_x1;
  int iVar7;
  char cVar8;
  undefined1 auVar9 [16];
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_009768ac & 1) == 0) || (uVar4 = FUN_006424dc(), lVar6 = DAT_0095fff0, (uVar4 & 1) == 0))
  {
    lVar6 = FUN_004a9ec4();
    if (lVar6 == param_1) goto LAB_005c9c74;
  }
  else {
    if (((DAT_00977ef0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00977ef0), iVar3 != 0)) {
      FUN_005df8a4();
      DAT_00977ee8 = FUN_005df930(&DAT_00978790);
      FUN_00850a04(&DAT_00977ef0);
    }
    lVar5 = FUN_007a715c(DAT_00977ee8);
    if (*(ushort *)(lVar5 + lVar6) < 0x5e0) {
      lVar6 = FUN_004a9ec4();
      if (lVar6 != param_1) goto LAB_005c9d08;
      FUN_00828d90(&DAT_00978ffc);
      iVar3 = DAT_00976d48;
      if (((DAT_00976ea0 == _DAT_0093c880) && (DAT_009792a0 == param_1)) && (DAT_00976ca8 != '\0'))
      {
        bVar2 = FUN_005b859c();
        if ((iVar3 != 0 & bVar2) != 1) goto LAB_005c9d44;
        bVar2 = 1;
        DAT_00976d48 = 0;
        iVar7 = iVar3;
      }
      else {
        bVar2 = 0;
LAB_005c9d44:
        iVar7 = 0;
        if ((iVar3 != 0 & (bVar2 ^ 1)) == 0) {
          iVar7 = iVar3;
        }
      }
      FUN_00828dbc(&DAT_00978ffc);
      if (((bVar2 & 1) == 0) || (iVar7 == 0)) {
        lVar6 = extraout_x1;
        if (iVar7 == 0) goto LAB_005c9d08;
      }
      else {
        auVar9 = FUN_007a4188(0);
        lVar5 = auVar9._0_8_;
        lVar6 = auVar9._8_8_;
        if ((lVar5 != 0) && (lVar6 = lVar5, *(short *)(lVar5 + 0x10e) == 0)) {
          if (*(long *)(param_1 + 0x5b0) == 0) {
            cVar8 = -1;
          }
          else {
            cVar8 = *(char *)(*(long *)(param_1 + 0x5b0) + 0x44);
          }
          FUN_005c9ec4(auStack_50,lVar5,iVar7);
          (*UNRECOVERED_JUMPTABLE)(param_1);
          FUN_005c9f08(auStack_50);
          FUN_00828d90(&DAT_00978ffc);
          if (*(long *)(param_1 + 0x5b0) == 0) {
            DAT_00976cac = true;
          }
          else {
            DAT_00976cac = cVar8 == *(char *)(*(long *)(param_1 + 0x5b0) + 0x44);
          }
          FUN_00828dbc(&DAT_00978ffc);
          if (*(long *)(lVar1 + 0x28) == local_38) {
            return;
          }
          goto LAB_005c9ec0;
        }
      }
      FUN_00828d90(&DAT_00978ffc,lVar6);
      DAT_00976cac = 1;
    }
    else {
LAB_005c9c74:
      FUN_00828d90(&DAT_00978ffc);
      DAT_00976d30 = 0;
      if (-1 < (int)DAT_0093c86c) {
        DAT_00976d24 = DAT_00976d24 | 1 << (ulong)(DAT_0093c86c & 0x1f);
      }
      DAT_0093c86c = 0xffffffff;
      DAT_00976cb1 = 0x100;
      DAT_00976d48 = 0;
      DAT_00976ccc = 0;
      DAT_00976e48 = 0;
      DAT_00976d04 = 0;
      _DAT_0093c880 = _DAT_0093c880 + 1;
      DAT_00976ce8 = 0;
      DAT_00976ca8 = '\0';
    }
    FUN_00828dbc(&DAT_00978ffc);
  }
LAB_005c9d08:
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Could not recover jumptable at 0x005c9d34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(param_1);
    return;
  }
LAB_005c9ec0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004c9ec4 | FUN_005c9ec4 */

void FUN_005c9ec4(undefined8 *param_1,long param_2,int param_3)

{
  undefined2 *puVar1;
  long lVar2;
  
  lVar2 = 10;
  if (-1 < param_3) {
    lVar2 = 0xe;
  }
  puVar1 = (undefined2 *)(param_2 + lVar2);
  *param_1 = puVar1;
  param_1[1] = puVar1 + 0x18;
  *(undefined2 *)(param_1 + 2) = *puVar1;
  *(undefined2 *)((long)param_1 + 0x12) = puVar1[0x18];
  *puVar1 = 0xff;
  *(undefined2 *)param_1[1] = 0;
  return;
}


/* ELF VA 0x004c9f08 | FUN_005c9f08 */

void FUN_005c9f08(undefined8 *param_1)

{
  *(undefined2 *)*param_1 = *(undefined2 *)(param_1 + 2);
  *(undefined2 *)param_1[1] = *(undefined2 *)((long)param_1 + 0x12);
  return;
}


/* ELF VA 0x004c9f28 | FUN_005c9f28 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c9f28(void)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  long *plVar5;
  long *plVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined4 *puVar13;
  long *plVar14;
  long **pplVar15;
  undefined1 auStack_388 [96];
  long *local_328;
  long local_320;
  long *local_318;
  long local_310;
  long *local_308;
  long local_300;
  long *local_2f8;
  long local_2f0;
  long *local_2e8;
  long local_2e0;
  long *local_2d8;
  long local_2d0;
  long *local_2c8;
  code *apcStack_2c0 [2];
  long local_2b0;
  long *local_2a8;
  code *pcStack_2a0;
  undefined8 *local_298;
  long local_290;
  long *local_288;
  code *pcStack_280;
  undefined8 *local_278;
  long local_270;
  long *local_268;
  code *pcStack_260;
  undefined8 *local_258;
  long local_250;
  long *local_248;
  code *pcStack_240;
  undefined8 *local_238;
  long local_230;
  long *local_228;
  code *pcStack_220;
  undefined8 *local_218;
  long local_210;
  long *local_208;
  code *pcStack_200;
  undefined8 *local_1f8;
  long local_1f0;
  long *local_1e8;
  code *pcStack_1e0;
  undefined8 *local_1d8;
  long local_1d0;
  long *local_1c8;
  code *pcStack_1c0;
  undefined8 *local_1b8;
  long local_1b0;
  long *local_1a8;
  code *pcStack_1a0;
  undefined8 *local_198;
  long local_190;
  long *local_188;
  code *local_180;
  undefined8 *local_178;
  long local_170;
  long *local_168;
  code *local_160;
  undefined8 *local_158;
  long local_150;
  long *local_148;
  code *local_140;
  undefined8 *local_138;
  long local_130;
  long *local_128;
  code *local_120;
  undefined8 *local_118;
  long local_110;
  long *local_108;
  code *local_100;
  undefined8 *local_f8;
  long local_f0;
  long *local_e8;
  code *local_e0;
  undefined8 *local_d8;
  long local_d0;
  long *local_c8;
  code *local_c0;
  undefined8 *local_b8;
  long local_b0;
  long *local_a8;
  code *local_a0;
  undefined8 *local_98;
  long local_90;
  long *local_88;
  code *local_80;
  undefined8 *local_78;
  long local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar8 = FUN_006424dc();
  lVar12 = DAT_0095fff0;
  if ((uVar8 & 1) == 0) goto LAB_005ca4f4;
  if (((DAT_00977f08 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00977f08), iVar7 != 0)) {
    FUN_005df984();
    DAT_00977f00 = FUN_005dfa10(&DAT_009787a0);
    FUN_00850a04(&DAT_00977f08);
  }
  lVar9 = FUN_007a715c(DAT_00977f00);
  lVar10 = DAT_0095fff0;
  local_2c8 = (long *)(lVar9 + lVar12);
  apcStack_2c0[0] = FUN_005bc5e8;
  apcStack_2c0[1] = (code *)&DAT_00976d98;
  local_2b0 = -0x56fe84022efefc01;
  if (((DAT_00977f20 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00977f20), iVar7 != 0)) {
    FUN_005dfa68();
    DAT_00977f18 = FUN_005dfaf4(&DAT_009787b0);
    FUN_00850a04(&DAT_00977f20);
  }
  lVar9 = FUN_007a715c(DAT_00977f18);
  lVar12 = DAT_0095fff0;
                    /* try { // try from 005c9fd4 to 006ca013 has its CatchHandler @ 005c9fd4
                       catch() { ... } // from try @ 005c9fd4 with catch @ 005c9fd4
                       catch() { ... } // from try @ 005ca2ac with catch @ 005c9fd4
                       catch() { ... } // from try @ 005ca350 with catch @ 005c9fd4 */
  local_2a8 = (long *)(lVar9 + lVar10);
  pcStack_2a0 = FUN_005ba710;
  local_298 = &DAT_00976d90;
  local_290 = -0x2ff54172ef8fc01;
  if (((DAT_00977f38 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00977f38), iVar7 != 0)) {
    FUN_005dfb48();
                    /* try { // try from 005ca9f0 to 006ca9f3 has its CatchHandler @ 005caba8 */
    DAT_00977f30 = FUN_005dfbd4(&DAT_009787c0);
    FUN_00850a04(&DAT_00977f38);
  }
                    /* try { // try from 005ca014 to 006ca023 has its CatchHandler @ 005ca36c */
  lVar9 = FUN_007a715c(DAT_00977f30);
  lVar10 = DAT_0095fff0;
  local_288 = (long *)(lVar9 + lVar12);
  pcStack_280 = FUN_005c826c;
  local_278 = &DAT_00976e88;
  local_270 = 0x6d123befd10703ff;
  if (((DAT_00977f50 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00977f50), iVar7 != 0)) {
    FUN_005dfc28();
    DAT_00977f48 = FUN_005dfcb4(&DAT_009787d0);
    FUN_00850a04(&DAT_00977f50);
  }
  lVar9 = FUN_007a715c(DAT_00977f48);
  lVar12 = DAT_0095fff0;
  local_268 = (long *)(lVar9 + lVar10);
  pcStack_260 = FUN_005c7d8c;
  local_258 = &DAT_00976e68;
  local_250 = -0x56fc84022efe3c01;
                    /* try { // try from 005ca094 to 006ca253 has its CatchHandler @ 005ca354 */
  if (((DAT_00977f68 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00977f68), iVar7 != 0)) {
    FUN_005dfd08();
    DAT_00977f60 = FUN_005dfd94(&DAT_009787e0);
    FUN_00850a04(&DAT_00977f68);
  }
  lVar9 = FUN_007a715c(DAT_00977f60);
  lVar10 = DAT_0095fff0;
  local_248 = (long *)(lVar9 + lVar12);
  pcStack_240 = FUN_005c7e50;
  local_238 = &DAT_00976e70;
  local_230 = 0x6d063befd10383ff;
  if (((DAT_00977f80 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00977f80), iVar7 != 0)) {
    FUN_005dfdec();
    DAT_00977f78 = FUN_005dfe78(&DAT_009787f0);
                    /* try { // try from 005caa98 to 006caa9b has its CatchHandler @ 005cab90 */
    FUN_00850a04(&DAT_00977f80);
  }
  lVar9 = FUN_007a715c(DAT_00977f78);
  lVar12 = DAT_0095fff0;
  local_228 = (long *)(lVar9 + lVar10);
  pcStack_220 = FUN_005c8078;
  local_218 = &DAT_00976e78;
  local_210 = -0x56fea80956428403;
  if (((DAT_00977f98 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00977f98), iVar7 != 0)) {
    FUN_005dfecc();
    DAT_00977f90 = FUN_005dff50(&DAT_00978370);
    FUN_00850a04(&DAT_00977f98);
  }
  lVar9 = FUN_007a715c(DAT_00977f90);
  lVar10 = DAT_0095fff0;
  local_208 = (long *)(lVar9 + lVar12);
  pcStack_200 = FUN_005c8164;
  local_1f8 = &DAT_00976e80;
  local_1f0 = 0x6d013befd10203ff;
  if (((DAT_00977fb0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00977fb0), iVar7 != 0)) {
    FUN_005dff98();
    DAT_00977fa8 = FUN_005e0024(&DAT_00978800);
    FUN_00850a04(&DAT_00977fb0);
  }
  lVar9 = FUN_007a715c(DAT_00977fa8);
  lVar12 = DAT_0095fff0;
  local_1e8 = (long *)(lVar9 + lVar10);
  pcStack_1e0 = FUN_005c5cf0;
  local_1d8 = &DAT_00976e30;
  local_1d0 = 0x3940002839416009;
  if (((DAT_00977fc8 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00977fc8), iVar7 != 0)) {
    FUN_005e007c();
    DAT_00977fc0 = FUN_005e0108(&DAT_00978810);
                    /* try { // try from 005cab3c to 006cab3f has its CatchHandler @ 005cab78 */
                    /* try { // try from 005cab40 to 006cac97 has its CatchHandler @ 005ca394 */
    FUN_00850a04(&DAT_00977fc8);
  }
  lVar9 = FUN_007a715c(DAT_00977fc0);
  lVar10 = DAT_0095fff0;
  local_1c8 = (long *)(lVar9 + lVar12);
  pcStack_1c0 = FUN_005c5bc4;
  local_1b8 = &DAT_00976e38;
  local_1b0 = 0x3940002839422009;
  if (((DAT_00977fe0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00977fe0), iVar7 != 0)) {
    FUN_005e015c();
    DAT_00977fd8 = FUN_005e01e8(&DAT_00978820);
    FUN_00850a04(&DAT_00977fe0);
                    /* catch() { ... } // from try @ 005cab3c with catch @ 005cab78 */
  }
  lVar9 = FUN_007a715c(DAT_00977fd8);
  lVar12 = DAT_0095fff0;
  local_1a8 = (long *)(lVar9 + lVar10);
  pcStack_1a0 = FUN_005c5f60;
  local_198 = &DAT_00976e40;
  local_190 = 0x3940880939408c08;
  if (((DAT_00977ff8 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00977ff8), iVar7 != 0)) {
    FUN_005e023c();
                    /* catch() { ... } // from try @ 005caa98 with catch @ 005cab90 */
    DAT_00977ff0 = FUN_005e02c8(&DAT_00978830);
                    /* catch() { ... } // from try @ 005ca9f0 with catch @ 005caba8 */
    FUN_00850a04(&DAT_00977ff8);
  }
  lVar9 = FUN_007a715c(DAT_00977ff0);
  lVar10 = DAT_0095fff0;
  local_188 = (long *)(lVar9 + lVar12);
  local_180 = FUN_005c6188;
  local_178 = &DAT_00976e58;
  local_170 = -0x56fd84022efe7c01;
  if (((DAT_00978010 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978010), iVar7 != 0)) {
                    /* catch() { ... } // from try @ 005ca930 with catch @ 005cabc0 */
    FUN_005e031c();
    DAT_00978008 = FUN_005e03a8(&DAT_00978840);
                    /* catch() { ... } // from try @ 005ca8e4 with catch @ 005cabd8 */
    FUN_00850a04(&DAT_00978010);
  }
  lVar9 = FUN_007a715c(DAT_00978008);
  lVar12 = DAT_0095fff0;
  local_168 = (long *)(lVar9 + lVar10);
                    /* try { // try from 005ca2a4 to 006ca2ab has its CatchHandler @ 005ca350 */
                    /* try { // try from 005ca2ac to 006ca32b has its CatchHandler @ 005c9fd4 */
  local_160 = FUN_005c55a8;
  local_158 = &DAT_00976e20;
  local_150 = -0x56fd84022efebc01;
                    /* catch() { ... } // from try @ 005ca898 with catch @ 005cabf0 */
  if (((DAT_00978028 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978028), iVar7 != 0)) {
    FUN_005e03fc();
    DAT_00978020 = FUN_005e0480(&DAT_00978380);
                    /* catch() { ... } // from try @ 005ca7d4 with catch @ 005cac08 */
    FUN_00850a04(&DAT_00978028);
  }
  lVar9 = FUN_007a715c(DAT_00978020);
  lVar10 = DAT_0095fff0;
  local_148 = (long *)(lVar9 + lVar12);
  local_140 = FUN_005cb888;
  local_138 = &DAT_00978a60;
  local_130 = -0x6be0ef76fff5898;
                    /* catch() { ... } // from try @ 005ca788 with catch @ 005cac20 */
  if (((DAT_00978040 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978040), iVar7 != 0)) {
    FUN_005e04c8();
    DAT_00978038 = FUN_005e054c(&DAT_00978390);
                    /* catch() { ... } // from try @ 005ca73c with catch @ 005cac38 */
    FUN_00850a04(&DAT_00978040);
  }
                    /* try { // try from 005ca32c to 006ca34f has its CatchHandler @ 005ca350 */
  lVar9 = FUN_007a715c(DAT_00978038);
  lVar12 = DAT_0095fff0;
  local_128 = (long *)(lVar9 + lVar10);
                    /* catch() { ... } // from try @ 005ca2a4 with catch @ 005ca350
                       catch() { ... } // from try @ 005ca32c with catch @ 005ca350
                       try { // try from 005ca350 to 006ca393 has its CatchHandler @ 005c9fd4 */
  local_120 = FUN_005cb8c8;
                    /* catch() { ... } // from try @ 005ca094 with catch @ 005ca354 */
  local_118 = &DAT_00978a68;
  local_110 = -0x56fd84022efe7c01;
                    /* catch() { ... } // from try @ 005ca6f0 with catch @ 005cac50 */
  if (((DAT_00978058 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978058), iVar7 != 0)) {
    FUN_005e0590();
                    /* catch() { ... } // from try @ 005ca64c with catch @ 005cac68 */
    DAT_00978050 = FUN_005e061c(&DAT_00978850);
    FUN_00850a04(&DAT_00978058);
  }
                    /* catch() { ... } // from try @ 005ca014 with catch @ 005ca36c */
  lVar9 = FUN_007a715c(DAT_00978050);
  lVar10 = DAT_0095fff0;
  local_108 = (long *)(lVar9 + lVar12);
  local_100 = FUN_005cb908;
                    /* catch() { ... } // from try @ 005cab40 with catch @ 005ca394 */
  local_f8 = &DAT_00978f08;
  local_f0 = -0x6efffc0256408403;
                    /* catch() { ... } // from try @ 005ca614 with catch @ 005cac80 */
  if (((DAT_00978070 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978070), iVar7 != 0)) {
    FUN_005e0670();
                    /* catch() { ... } // from try @ 005cacf0 with catch @ 005cac98 */
    DAT_00978068 = FUN_005e06fc(&DAT_00978860);
    FUN_00850a04(&DAT_00978070);
  }
  lVar9 = FUN_007a715c(DAT_00978068);
  lVar12 = DAT_0095fff0;
  local_e8 = (long *)(lVar9 + lVar10);
  local_e0 = FUN_005cb918;
  local_d8 = &DAT_00978f10;
  local_d0 = -0x6efffc0256408403;
  if (((DAT_00978088 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978088), iVar7 != 0)) {
    FUN_005e0750();
    DAT_00978080 = FUN_005e07dc(&DAT_00978870);
    FUN_00850a04(&DAT_00978088);
                    /* try { // try from 005cace4 to 006cacef has its CatchHandler @ 005cad1c */
  }
  lVar9 = FUN_007a715c(DAT_00978080);
  lVar10 = DAT_0095fff0;
  local_c0 = FUN_005cb928;
  local_c8 = (long *)(lVar9 + lVar12);
  local_b8 = &DAT_00978f18;
  local_b0 = -0x6efffc0256408403;
                    /* try { // try from 005cacf0 to 006cad33 has its CatchHandler @ 005cac98 */
  if (((DAT_009780a0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009780a0), iVar7 != 0)) {
    FUN_005e0830();
    DAT_00978098 = FUN_005e08bc(&DAT_00978880);
    FUN_00850a04(&DAT_009780a0);
  }
  lVar9 = FUN_007a715c(DAT_00978098);
  lVar12 = DAT_0095fff0;
  local_a0 = FUN_005cb938;
  local_a8 = (long *)(lVar9 + lVar10);
  local_98 = &DAT_00978f20;
  local_90 = -0x6efffc0256408403;
                    /* catch() { ... } // from try @ 005cace4 with catch @ 005cad1c */
  if (((DAT_009780b8 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009780b8), iVar7 != 0)) {
    FUN_005e0910();
                    /* catch() { ... } // from try @ 005cad8c with catch @ 005cad34 */
    DAT_009780b0 = FUN_005e099c(&DAT_00978890);
    FUN_00850a04(&DAT_009780b8);
  }
  lVar10 = FUN_007a715c(DAT_009780b0);
  plVar5 = local_2c8;
  local_80 = FUN_005c23e8;
  plVar14 = (long *)(lVar10 + lVar12);
  local_78 = &DAT_00976db8;
  local_70 = -0x56fe84022efefc01;
  local_88 = plVar14;
  uVar8 = FUN_006425ac(local_2c8,8);
  plVar6 = local_2a8;
  if (((uVar8 & 1) == 0) || (*plVar5 != local_2b0)) {
    pplVar15 = &local_2c8;
LAB_005ca4cc:
    if (((DAT_009780d0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009780d0), iVar7 != 0)) {
      FUN_005e09f4();
      FUN_005e0c4c(&DAT_0097909e);
                    /* try { // try from 005cad80 to 006cad8b has its CatchHandler @ 005cadb8 */
      DAT_009780c8 = (undefined8 *)&DAT_0097909e;
      FUN_00850a04(&DAT_009780d0);
    }
    plVar14 = *pplVar15;
    puVar11 = DAT_009780c8;
  }
  else {
    pplVar15 = &local_2a8;
    uVar8 = FUN_006425ac(local_2a8,8);
    plVar5 = local_288;
    if (((uVar8 & 1) == 0) || (*plVar6 != local_290)) goto LAB_005ca4cc;
    pplVar15 = &local_288;
    uVar8 = FUN_006425ac(local_288,8);
    plVar6 = local_268;
    if (((uVar8 & 1) == 0) || (*plVar5 != local_270)) goto LAB_005ca4cc;
    pplVar15 = &local_268;
    uVar8 = FUN_006425ac(local_268,8);
    plVar5 = local_248;
    if (((uVar8 & 1) == 0) || (*plVar6 != local_250)) goto LAB_005ca4cc;
    pplVar15 = &local_248;
    uVar8 = FUN_006425ac(local_248,8);
    plVar6 = local_228;
    if (((uVar8 & 1) == 0) || (*plVar5 != local_230)) goto LAB_005ca4cc;
    pplVar15 = &local_228;
    uVar8 = FUN_006425ac(local_228,8);
    plVar5 = local_208;
    if (((uVar8 & 1) == 0) || (*plVar6 != local_210)) goto LAB_005ca4cc;
    pplVar15 = &local_208;
    uVar8 = FUN_006425ac(local_208,8);
    plVar6 = local_1e8;
                    /* try { // try from 005ca614 to 006ca617 has its CatchHandler @ 005cac80 */
    if (((uVar8 & 1) == 0) || (*plVar5 != local_1f0)) goto LAB_005ca4cc;
    pplVar15 = &local_1e8;
    uVar8 = FUN_006425ac(local_1e8,8);
    plVar5 = local_1c8;
                    /* try { // try from 005ca64c to 006ca64f has its CatchHandler @ 005cac68 */
    if (((uVar8 & 1) == 0) || (*plVar6 != local_1d0)) goto LAB_005ca4cc;
    pplVar15 = &local_1c8;
    uVar8 = FUN_006425ac(local_1c8,8);
    plVar6 = local_1a8;
    if (((uVar8 & 1) == 0) || (*plVar5 != local_1b0)) goto LAB_005ca4cc;
    pplVar15 = &local_1a8;
    uVar8 = FUN_006425ac(local_1a8,8);
    plVar5 = local_188;
    if (((uVar8 & 1) == 0) || (*plVar6 != local_190)) goto LAB_005ca4cc;
    pplVar15 = &local_188;
    uVar8 = FUN_006425ac(local_188,8);
    plVar6 = local_168;
    if (((uVar8 & 1) == 0) || (*plVar5 != local_170)) goto LAB_005ca4cc;
    pplVar15 = &local_168;
    uVar8 = FUN_006425ac(local_168,8);
    plVar5 = local_148;
                    /* try { // try from 005ca6f0 to 006ca6f3 has its CatchHandler @ 005cac50 */
    if (((uVar8 & 1) == 0) || (*plVar6 != local_150)) goto LAB_005ca4cc;
    pplVar15 = &local_148;
    uVar8 = FUN_006425ac(local_148,8);
    plVar6 = local_128;
    if (((uVar8 & 1) == 0) || (*plVar5 != local_130)) goto LAB_005ca4cc;
    pplVar15 = &local_128;
    uVar8 = FUN_006425ac(local_128,8);
    plVar5 = local_108;
                    /* try { // try from 005ca73c to 006ca73f has its CatchHandler @ 005cac38 */
    if (((uVar8 & 1) == 0) || (*plVar6 != local_110)) goto LAB_005ca4cc;
    pplVar15 = &local_108;
    uVar8 = FUN_006425ac(local_108,8);
    plVar6 = local_e8;
    if (((uVar8 & 1) == 0) || (*plVar5 != local_f0)) goto LAB_005ca4cc;
    pplVar15 = &local_e8;
                    /* try { // try from 005ca788 to 006ca78b has its CatchHandler @ 005cac20 */
    uVar8 = FUN_006425ac(local_e8,8);
    plVar5 = local_c8;
    if (((uVar8 & 1) == 0) || (*plVar6 != local_d0)) goto LAB_005ca4cc;
    pplVar15 = &local_c8;
    uVar8 = FUN_006425ac(local_c8,8);
    plVar6 = local_a8;
    if (((uVar8 & 1) == 0) || (*plVar5 != local_b0)) goto LAB_005ca4cc;
                    /* try { // try from 005ca7d4 to 006ca7d7 has its CatchHandler @ 005cac08 */
    pplVar15 = &local_a8;
    uVar8 = FUN_006425ac(local_a8,8);
    if (((uVar8 & 1) == 0) || (*plVar6 != local_90)) goto LAB_005ca4cc;
    pplVar15 = &local_88;
    uVar8 = FUN_006425ac(plVar14,8);
    lVar12 = DAT_0095fff0;
    if (((uVar8 & 1) == 0) || (*plVar14 != local_70)) goto LAB_005ca4cc;
    if (((DAT_009780e8 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009780e8), iVar7 != 0)) {
      FUN_005e0cac();
      DAT_009780e0 = FUN_005e0d38(&DAT_009788a0);
      FUN_00850a04(&DAT_009780e8);
    }
    lVar9 = FUN_007a715c(DAT_009780e0);
    lVar10 = DAT_0095fff0;
    local_328 = (long *)(lVar9 + lVar12);
    local_320 = -0x56fea80956428403;
    if (((DAT_00978100 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978100), iVar7 != 0)) {
      FUN_005e0d90();
      DAT_009780f8 = FUN_005e0e1c(&DAT_009788b0);
      FUN_00850a04(&DAT_00978100);
    }
    lVar9 = FUN_007a715c(DAT_009780f8);
    lVar12 = DAT_0095fff0;
    local_318 = (long *)(lVar9 + lVar10);
    local_310 = -0x2efffaf7467f57f8;
    if (((DAT_00978118 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978118), iVar7 != 0)) {
      FUN_005e0e74();
      DAT_00978110 = FUN_005e0f00(&DAT_009788c0);
      FUN_00850a04(&DAT_00978118);
    }
    lVar9 = FUN_007a715c(DAT_00978110);
    lVar10 = DAT_0095fff0;
                    /* try { // try from 005ca898 to 006ca89b has its CatchHandler @ 005cabf0 */
    local_308 = (long *)(lVar9 + lVar12);
    local_300 = -0x56fea00756438403;
    if (((DAT_00978130 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978130), iVar7 != 0)) {
      FUN_005e0f54();
      DAT_00978128 = FUN_005e0fe0(&DAT_009788d0);
      FUN_00850a04(&DAT_00978130);
    }
    lVar9 = FUN_007a715c(DAT_00978128);
    lVar12 = DAT_0095fff0;
    local_2f8 = (long *)(lVar9 + lVar10);
    local_2f0 = -0x56fe84022efefc01;
    if (((DAT_00978148 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978148), iVar7 != 0)) {
      FUN_005e1034();
      DAT_00978140 = FUN_005e10c0(&DAT_009788e0);
      FUN_00850a04(&DAT_00978148);
    }
                    /* try { // try from 005ca8e4 to 006ca8e7 has its CatchHandler @ 005cabd8 */
    lVar9 = FUN_007a715c(DAT_00978140);
    lVar10 = DAT_0095fff0;
    local_2e8 = (long *)(lVar9 + lVar12);
    local_2e0 = -0x56fe84022efe7c01;
    if (((DAT_00978160 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978160), iVar7 != 0)) {
      FUN_005e1118();
      DAT_00978158 = FUN_005e11a4(&DAT_009788f0);
      FUN_00850a04(&DAT_00978160);
    }
    lVar12 = FUN_007a715c(DAT_00978158);
    plVar5 = local_328;
    plVar14 = (long *)(lVar12 + lVar10);
                    /* try { // try from 005ca930 to 006ca933 has its CatchHandler @ 005cabc0 */
    local_2d0 = -0x6fff40c56418403;
    local_2d8 = plVar14;
    uVar8 = FUN_006425ac(local_328,8);
    plVar6 = local_318;
    if (((uVar8 & 1) == 0) || (*plVar5 != local_320)) {
      pplVar15 = &local_328;
    }
    else {
                    /* try { // try from 005cad8c to 006cadcf has its CatchHandler @ 005cad34 */
      pplVar15 = &local_318;
      uVar8 = FUN_006425ac(local_318,8);
      plVar5 = local_308;
      if (((uVar8 & 1) != 0) && (*plVar6 == local_310)) {
                    /* catch() { ... } // from try @ 005cad80 with catch @ 005cadb8 */
        pplVar15 = &local_308;
        uVar8 = FUN_006425ac(local_308,8);
        plVar6 = local_2f8;
                    /* catch() { ... } // from try @ 005cae1c with catch @ 005cadd0 */
        if (((uVar8 & 1) != 0) && (*plVar5 == local_300)) {
          pplVar15 = &local_2f8;
          uVar8 = FUN_006425ac(local_2f8,8);
          plVar5 = local_2e8;
          if (((uVar8 & 1) != 0) && (*plVar6 == local_2f0)) {
            pplVar15 = &local_2e8;
                    /* try { // try from 005cae18 to 006cae1b has its CatchHandler @ 005cae54 */
                    /* try { // try from 005cae1c to 006cae6b has its CatchHandler @ 005cadd0 */
            uVar8 = FUN_006425ac(local_2e8,8);
            if (((uVar8 & 1) != 0) && (*plVar5 == local_2e0)) {
              pplVar15 = &local_2d8;
              uVar8 = FUN_006425ac(plVar14,8);
              lVar12 = DAT_0095fff0;
                    /* catch() { ... } // from try @ 005cae18 with catch @ 005cae54 */
              if (((uVar8 & 1) != 0) && (*plVar14 == local_2d0)) {
                    /* catch() { ... } // from try @ 005caef8 with catch @ 005cae6c */
                if (((DAT_00978190 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978190), iVar7 != 0))
                {
                  FUN_005e1468();
                  DAT_00978188 = FUN_005e14f4(&DAT_00978900);
                  FUN_00850a04(&DAT_00978190);
                }
                lVar9 = FUN_007a715c(DAT_00978188);
                lVar10 = DAT_0095fff0;
                DAT_00978d00 = lVar9 + lVar12;
                if (((DAT_009781a8 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009781a8), iVar7 != 0))
                {
                  FUN_005e154c();
                    /* try { // try from 005caee8 to 006caef7 has its CatchHandler @ 005caf24 */
                  DAT_009781a0 = FUN_005e15d8(&DAT_00978910);
                    /* try { // try from 005caef8 to 006caf4f has its CatchHandler @ 005cae6c */
                  FUN_00850a04(&DAT_009781a8);
                }
                lVar9 = FUN_007a715c(DAT_009781a0);
                lVar12 = DAT_0095fff0;
                DAT_00978d08 = lVar9 + lVar10;
                    /* catch() { ... } // from try @ 005caee8 with catch @ 005caf24 */
                if (((DAT_009781c0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009781c0), iVar7 != 0))
                {
                  FUN_005e1630();
                  DAT_009781b8 = FUN_005e16bc(&DAT_00978920);
                  FUN_00850a04(&DAT_009781c0);
                }
                lVar9 = FUN_007a715c(DAT_009781b8);
                lVar10 = DAT_0095fff0;
                DAT_00978d10 = lVar9 + lVar12;
                if (((DAT_009781d8 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009781d8), iVar7 != 0))
                {
                  FUN_005e1714();
                  DAT_009781d0 = FUN_005e17a0(&DAT_00978930);
                  FUN_00850a04(&DAT_009781d8);
                }
                lVar9 = FUN_007a715c(DAT_009781d0);
                lVar12 = DAT_0095fff0;
                DAT_00976e60 = lVar9 + lVar10;
                if (((DAT_009781f0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009781f0), iVar7 != 0))
                {
                  FUN_005e17f8();
                  DAT_009781e8 = FUN_005e1884(&DAT_00978940);
                  FUN_00850a04(&DAT_009781f0);
                }
                lVar9 = FUN_007a715c(DAT_009781e8);
                lVar10 = DAT_0095fff0;
                DAT_00976ea8 = lVar9 + lVar12;
                if (((DAT_00978208 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978208), iVar7 != 0))
                {
                  FUN_005e18dc();
                  DAT_00978200 = FUN_005e1968(&DAT_00978950);
                  FUN_00850a04(&DAT_00978208);
                }
                lVar9 = FUN_007a715c(DAT_00978200);
                lVar12 = DAT_0095fff0;
                DAT_00976da8 = lVar9 + lVar10;
                if (((DAT_00978220 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978220), iVar7 != 0))
                {
                  FUN_005e19c0();
                  DAT_00978218 = FUN_005e1a4c(&DAT_00978960);
                  FUN_00850a04(&DAT_00978220);
                }
                lVar9 = FUN_007a715c(DAT_00978218);
                lVar10 = DAT_0095fff0;
                DAT_00976e98 = lVar9 + lVar12;
                if (((DAT_00978238 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978238), iVar7 != 0))
                {
                  FUN_005e1aa0();
                  DAT_00978230 = FUN_005e1b2c(&DAT_00978970);
                  FUN_00850a04(&DAT_00978238);
                }
                lVar9 = FUN_007a715c(DAT_00978230);
                lVar12 = DAT_0095fff0;
                DAT_00976e90 = lVar9 + lVar10;
                if (((DAT_00978250 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978250), iVar7 != 0))
                {
                    /* catch() { ... } // from try @ 005cb1dc with catch @ 005cb148 */
                  FUN_005e1b84();
                  DAT_00978248 = FUN_005e1c10(&DAT_00978980);
                  FUN_00850a04(&DAT_00978250);
                }
                lVar9 = FUN_007a715c(DAT_00978248);
                lVar10 = DAT_0095fff0;
                DAT_00976eb0 = lVar9 + lVar12;
                if (((DAT_00978268 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978268), iVar7 != 0))
                {
                  FUN_005e1c68();
                  DAT_00978260 = FUN_005e1cf4(&DAT_00978990);
                  FUN_00850a04(&DAT_00978268);
                }
                lVar9 = FUN_007a715c(DAT_00978260);
                lVar12 = 0;
                    /* try { // try from 005cb1cc to 006cb1db has its CatchHandler @ 005cb208 */
                    /* try { // try from 005cb1dc to 006cb233 has its CatchHandler @ 005cb148 */
                DAT_00976eb8 = lVar9 + lVar10;
                do {
                    /* catch() { ... } // from try @ 005cb1cc with catch @ 005cb208 */
                  if (((DAT_00978280 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978280), iVar7 != 0)
                     ) {
                    FUN_005e1d48();
                    FUN_005e1efc(&DAT_00978ca0);
                    DAT_00978278 = &DAT_00978ca0;
                    FUN_00850a04(&DAT_00978280);
                  }
                  FUN_005c8a18(auStack_388,0x60,0x60,DAT_00978278,
                               *(long *)((long)&local_2c8 + lVar12) - DAT_0095fff0);
                  FUN_007a5654(auStack_388);
                  FUN_00484a10(*(long *)((long)&local_2c8 + lVar12),
                               *(undefined8 *)((long)apcStack_2c0 + lVar12),
                               *(undefined8 *)((long)apcStack_2c0 + lVar12 + 8));
                  if (**(long **)((long)apcStack_2c0 + lVar12 + 8) == 0) {
                    /* catch() { ... } // from try @ 005cb550 with catch @ 005cb58c */
                    if (((DAT_00978298 & 1) == 0) &&
                       (iVar7 = FUN_008508d4(&DAT_00978298), iVar7 != 0)) {
                      FUN_005e1f5c();
                      FUN_005e219c(&DAT_0097904c);
                      DAT_00978290 = &DAT_0097904c;
                      FUN_00850a04(&DAT_00978298);
                    }
                    puVar4 = DAT_00978290;
                    lVar12 = *(long *)((long)&local_2c8 + lVar12) - DAT_0095fff0;
                    puVar13 = (undefined4 *)__errno();
                    FUN_007b14c0(puVar4,lVar12,*puVar13);
                    goto LAB_005ca4f4;
                  }
                  lVar12 = lVar12 + 0x20;
                } while (lVar12 != 0x260);
                if (DAT_0095ffd8 != 0) {
                  lVar12 = FUN_00376c98();
                  uVar2 = *(uint *)(lVar12 + 0x58);
                  uVar1 = uVar2;
                  if (2 < (int)uVar2) {
                    uVar1 = 3;
                  }
                  DAT_009768a8 = uVar1 & ((int)uVar1 >> 0x1f ^ 0xffffffffU);
                  DAT_0093c870 = 3;
                  if ((int)uVar2 < 3) {
                    DAT_0093c870 = DAT_009768a8;
                    DAT_00976d34 = DAT_009768a8;
                  }
                  DAT_00976cc4 = 1;
                }
                DAT_009768ac = 1;
                if (((DAT_009782b0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_009782b0), iVar7 != 0))
                {
                  FUN_005e2214();
                  if (DAT_00979221 != '\0') {
                    DAT_00979221 = '\0';
                    _DAT_009791f0 = _DAT_009791f0 ^ 0xfbd5090b5d855b09;
                    uRam00000000009791f8 = uRam00000000009791f8 ^ 0xfbd5090b5d855b09;
                    _DAT_00979200 = _DAT_00979200 ^ 0xfbd5090b5d855b09;
                    uRam0000000000979208 = uRam0000000000979208 ^ 0xfbd5090b5d855b09;
                    _DAT_00979210 = _DAT_00979210 ^ 0xfbd5090b5d855b09;
                    uRam0000000000979218 = uRam0000000000979218 ^ 0xfbd5090b5d855b09;
                    DAT_00979220 = DAT_00979220 ^ 9;
                  }
                  DAT_009782a8 = &DAT_009791f0;
                  FUN_00850a04(&DAT_009782b0);
                }
                FUN_007b14c0(DAT_009782a8,DAT_009768a8);
                goto LAB_005ca4f4;
              }
            }
          }
        }
      }
    }
    if (((DAT_00978178 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_00978178), iVar7 != 0)) {
      FUN_005e11f8();
                    /* catch() { ... } // from try @ 005cb560 with catch @ 005cb4d4 */
      if (DAT_009791bd != '\0') {
        DAT_009791bd = '\0';
        DAT_009791b9 = DAT_009791b9 ^ 0x55;
        DAT_009791b8 = DAT_009791b8 ^ 0x9f;
        DAT_00979190 = DAT_00979190 ^ 0xd1014b0d4345559f;
        DAT_00979198 = DAT_00979198 ^ 0xd1014b0d4345559f;
        DAT_009791ba = DAT_009791ba ^ 0x45;
        DAT_009791a0 = DAT_009791a0 ^ 0xd1014b0d4345559f;
        DAT_009791a8 = DAT_009791a8 ^ 0xd1014b0d4345559f;
        DAT_009791b0 = DAT_009791b0 ^ 0xd1014b0d4345559f;
        DAT_009791bb = DAT_009791bb ^ 0x43;
                    /* try { // try from 005cb550 to 006cb55f has its CatchHandler @ 005cb58c */
        DAT_009791bc = DAT_009791bc ^ 0xd;
                    /* try { // try from 005cb560 to 006cb5b7 has its CatchHandler @ 005cb4d4 */
      }
      DAT_00978170 = &DAT_00979190;
      FUN_00850a04(&DAT_00978178);
    }
    plVar14 = *pplVar15;
    puVar11 = DAT_00978170;
  }
  FUN_007b14c0(puVar11,(long)plVar14 - DAT_0095fff0);
LAB_005ca4f4:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004cb888 | FUN_005cb888 */

void FUN_005cb888(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_0086c640(&DAT_0093c940);
  if (*pcVar1 != '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005cb8c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00978a60)();
  return;
}


/* ELF VA 0x004cb8c8 | FUN_005cb8c8 */

void FUN_005cb8c8(void)

{
  char *pcVar1;
  
  pcVar1 = (char *)FUN_0086c640(&DAT_0093c940);
  if (*pcVar1 != '\0') {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x005cb904. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00978a68)();
  return;
}


/* ELF VA 0x004cb908 | FUN_005cb908 */

void FUN_005cb908(void)

{
                    /* WARNING: Could not recover jumptable at 0x005cb914. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00978f08)();
  return;
}


/* ELF VA 0x004cb918 | FUN_005cb918 */

void FUN_005cb918(void)

{
                    /* WARNING: Could not recover jumptable at 0x005cb924. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00978f10)();
  return;
}


/* ELF VA 0x004cb928 | FUN_005cb928 */

void FUN_005cb928(void)

{
                    /* WARNING: Could not recover jumptable at 0x005cb934. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00978f18)();
  return;
}


/* ELF VA 0x004cb938 | FUN_005cb938 */

void FUN_005cb938(void)

{
                    /* WARNING: Could not recover jumptable at 0x005cb944. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_00978f20)();
  return;
}


/* ELF VA 0x004cb948 | FUN_005cb948 */

void FUN_005cb948(void)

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
  uStack_58 = 0x849978b3361198f7;
  local_60 = 0xcf8773fb740e94ac;
  uStack_48 = 0x91649d5832d8d1;
  uStack_50 = 0xa8af4b9c5c2fd8f0;
  uStack_39 = 0xf576b37a4f92ef83;
  local_41 = 0xce;
  uStack_40 = 0x9465a66c0b93c2;
  uStack_78 = 0x848170b96c0c92ac;
  local_80 = 0x849270a7761584ac;
  uStack_68 = 0x808170b136059eec;
  uStack_70 = 0x93917f943651d8e7;
                    /* catch() { ... } // from try @ 005cba54 with catch @ 005cb9c8 */
  if (((DAT_00976ed0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00976ed0), iVar2 != 0)) {
    FUN_005cba34(&DAT_00979528,&local_80);
    __cxa_atexit(FUN_005cbcbc,&DAT_00979528,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976ed0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004cba34 | FUN_005cba34 */

void FUN_005cba34(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x4f] = 1;
                    /* try { // try from 005cba44 to 006cba53 has its CatchHandler @ 005cba80 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 005cba54 to 006cbaab has its CatchHandler @ 005cb9c8 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 005cba44 with catch @ 005cba80 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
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
                    /* catch() { ... } // from try @ 005cbca4 with catch @ 005cbc20 */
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
                    /* try { // try from 005cbc94 to 006cbca3 has its CatchHandler @ 005cbcd0 */
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
                    /* try { // try from 005cbca4 to 006cbcfb has its CatchHandler @ 005cbc20 */
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
  return;
}


/* ELF VA 0x004cbcbc | FUN_005cbcbc */

void FUN_005cbcbc(undefined8 *param_1)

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
                    /* catch() { ... } // from try @ 005cbc94 with catch @ 005cbcd0 */
  return;
}


/* ELF VA 0x004cbcd4 | FUN_005cbcd4 */

void FUN_005cbcd4(void)

{
  int iVar1;
  
  if (((DAT_00976ee8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976ee8), iVar1 != 0)) {
    DAT_009783aa = 1;
    DAT_009783a0 = 0x3e9e39f6b7ad876f;
    DAT_009783a8 = 0xff6e;
    __cxa_atexit(FUN_003b84a4,&DAT_009783a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976ee8);
    return;
  }
  return;
}


/* ELF VA 0x004cbd58 | FUN_005cbd58 */

void FUN_005cbd58(void)

{
  int iVar1;
  
  if (((DAT_00976f00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976f00), iVar1 != 0)) {
    DAT_009783ba = 1;
    DAT_009783b0 = 0x6db27a412ef7b771;
    DAT_009783b8 = 0xcf02;
    __cxa_atexit(FUN_005cbe20,&DAT_009783b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976f00);
    return;
  }
  return;
}


/* ELF VA 0x004cbddc | FUN_005cbddc */

void FUN_005cbddc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x41;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xcf;
    *param_1 = *param_1 ^ 0x5d8743751dc5cf41;
  }
  return;
}


/* ELF VA 0x004cbe20 | FUN_005cbe20 */

void FUN_005cbe20(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004cbe30 | FUN_005cbe30 */

void FUN_005cbe30(void)

{
  int iVar1;
  
  if (((DAT_00976f18 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976f18), iVar1 != 0)) {
    DAT_009783ca = 1;
    DAT_009783c0 = 0x9e6c597e041e583;
    DAT_009783c8 = 0x9d8b;
                    /* catch() { ... } // from try @ 005cbf28 with catch @ 005cbe9c */
    __cxa_atexit(FUN_005cbefc,&DAT_009783c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976f18);
    return;
  }
  return;
}


/* ELF VA 0x004cbeb4 | FUN_005cbeb4 */

void FUN_005cbeb4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x9d;
    *param_1 = *param_1 ^ 0x3fa781a3d3739db3;
  }
  return;
}


/* ELF VA 0x004cbefc | FUN_005cbefc */

void FUN_005cbefc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004cbf0c | FUN_005cbf0c */

void FUN_005cbf0c(void)

{
  int iVar1;
  
                    /* try { // try from 005cbf18 to 006cbf27 has its CatchHandler @ 005cbf54 */
  if (((DAT_00976f30 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976f30), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005cbf18 with catch @ 005cbf54 */
    DAT_009782f0 = 0xc188b5cf9d803b8d;
    DAT_009782f8 = 0x1bd;
    __cxa_atexit(FUN_005cbfc0,&DAT_009782f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976f30);
    return;
  }
                    /* try { // try from 005cbf28 to 006cbf7f has its CatchHandler @ 005cbe9c */
  return;
}


/* ELF VA 0x004cbf88 | FUN_005cbf88 */

void FUN_005cbf88(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbd;
    *param_1 = *param_1 ^ 0xf1b981fdadc343bd;
  }
  return;
}


/* ELF VA 0x004cbfc0 | FUN_005cbfc0 */

void FUN_005cbfc0(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004cbfd0 | FUN_005cbfd0 */

void FUN_005cbfd0(void)

{
  int iVar1;
  
  if (((DAT_00976f48 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976f48), iVar1 != 0)) {
    DAT_009783da = 1;
    DAT_009783d0 = 0x5886c50e4104916d;
    DAT_009783d8 = 0xe96d;
    __cxa_atexit(FUN_0035d584,&DAT_009783d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976f48);
    return;
  }
  return;
}


/* ELF VA 0x004cc054 | FUN_005cc054 */

void FUN_005cc054(void)

{
  int iVar1;
  
  if (((DAT_00976f60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976f60), iVar1 != 0)) {
    DAT_009783ea = 1;
    DAT_009783e0 = 0xa4eb4ccad5c1bfd;
    DAT_009783e8 = 0x638e;
    __cxa_atexit(FUN_005cc120,&DAT_009783e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976f60);
    return;
  }
  return;
}


/* ELF VA 0x004cc0d8 | FUN_005cc0d8 */

void FUN_005cc0d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcd;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 99;
    *param_1 = *param_1 ^ 0x497df58f9d6d63cd;
  }
  return;
}


/* ELF VA 0x004cc120 | FUN_005cc120 */

void FUN_005cc120(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004cc130 | FUN_005cc130 */

void FUN_005cc130(void)

{
  int iVar1;
  
  if (((DAT_00976f78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976f78), iVar1 != 0)) {
    DAT_009783fa = 1;
    DAT_009783f0 = 0x2670fee72e80bf7;
    DAT_009783f8 = 0x73f3;
    __cxa_atexit(FUN_0035e318,&DAT_009783f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976f78);
    return;
  }
  return;
}


/* ELF VA 0x004cc1b4 | FUN_005cc1b4 */

void FUN_005cc1b4(void)

{
  int iVar1;
  
  if (((DAT_00976f98 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976f98), iVar1 != 0)) {
    DAT_00976f90 = 0x121af30ffded4fe;
    __cxa_atexit(FUN_005cc294,&DAT_00976f90,&PTR_LOOP_008764b0);
                    /* try { // try from 005cc220 to 006cc223 has its CatchHandler @ 005cc41c */
                    /* try { // try from 005cc22c to 006cc22f has its CatchHandler @ 005cc404 */
    FUN_00850a04(&DAT_00976f98);
    return;
  }
                    /* catch() { ... } // from try @ 005cc2c0 with catch @ 005cc1e0 */
  return;
}


/* ELF VA 0x004cc234 | FUN_005cc234 */

void FUN_005cc234(uint *param_1)

{
                    /* try { // try from 005cc238 to 006cc23b has its CatchHandler @ 005cc3ec */
  if (*(char *)((long)param_1 + 7) != '\0') {
                    /* try { // try from 005cc244 to 006cc247 has its CatchHandler @ 005cc3d4 */
                    /* try { // try from 005cc250 to 006cc253 has its CatchHandler @ 005cc3bc */
                    /* try { // try from 005cc25c to 006cc25f has its CatchHandler @ 005cc3a4 */
    *(undefined1 *)((long)param_1 + 7) = 0;
                    /* try { // try from 005cc268 to 006cc26b has its CatchHandler @ 005cc38c */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x45;
                    /* try { // try from 005cc274 to 006cc277 has its CatchHandler @ 005cc374 */
                    /* try { // try from 005cc280 to 006cc283 has its CatchHandler @ 005cc35c */
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xcb;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x21;
                    /* try { // try from 005cc28c to 006cc28f has its CatchHandler @ 005cc344 */
    *param_1 = *param_1 ^ 0x97bfa7d1;
  }
  return;
}


/* ELF VA 0x004cc294 | FUN_005cc294 */

void FUN_005cc294(undefined4 *param_1)

{
                    /* try { // try from 005cc298 to 006cc29b has its CatchHandler @ 005cc32c */
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004cc2a4 | FUN_005cc2a4 */

void FUN_005cc2a4(void)

{
  int iVar1;
  
                    /* try { // try from 005cc2b0 to 006cc2b3 has its CatchHandler @ 005cc2fc */
                    /* try { // try from 005cc2bc to 006cc2bf has its CatchHandler @ 005cc2e4 */
                    /* try { // try from 005cc2c0 to 006cc433 has its CatchHandler @ 005cc1e0 */
  if (((DAT_00976fb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976fb0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005cc2bc with catch @ 005cc2e4 */
                    /* catch() { ... } // from try @ 005cc2b0 with catch @ 005cc2fc */
    DAT_00976d62 = 1;
                    /* catch() { ... } // from try @ 005cc2a4 with catch @ 005cc314 */
    DAT_00976d5c = 0x3c837b78;
    DAT_00976d60 = 0xbd72;
    __cxa_atexit(FUN_005cc380,&DAT_00976d5c,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005cc298 with catch @ 005cc32c */
    FUN_00850a04(&DAT_00976fb0);
    return;
  }
  return;
}


/* ELF VA 0x004cc334 | FUN_005cc334 */

void FUN_005cc334(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* catch() { ... } // from try @ 005cc28c with catch @ 005cc344 */
                    /* catch() { ... } // from try @ 005cc280 with catch @ 005cc35c */
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xbd;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x11;
                    /* catch() { ... } // from try @ 005cc274 with catch @ 005cc374 */
    *param_1 = *param_1 ^ 0x19a31f5d;
  }
  return;
}


/* ELF VA 0x004cc380 | FUN_005cc380 */

void FUN_005cc380(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 005cc268 with catch @ 005cc38c */
  return;
}


/* ELF VA 0x004cc390 | FUN_005cc390 */

void FUN_005cc390(void)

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
  
                    /* catch() { ... } // from try @ 005cc25c with catch @ 005cc3a4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 005cc250 with catch @ 005cc3bc */
  uStack_58 = 0x95b103f08fb5c17b;
  local_60 = 0xfdd9699be6dfaf8b;
  uStack_48 = 0x226c9f6b6d20207b;
  uStack_50 = 0x69b903c98eb2c1ee;
  uStack_38 = 0xa0c2f500f;
  local_40 = 0x229e06b7376723a;
  uStack_33 = 0x2a44f3;
  uStack_30 = 0x4b3a637839;
                    /* catch() { ... } // from try @ 005cc244 with catch @ 005cc3d4 */
  uStack_78 = 0x7529b73e376e6274;
  local_80 = 0x384f950d19495720;
  uStack_68 = 0xc5d8519adedea18b;
  uStack_70 = 0xf8d9f37b7f352276;
  if (((DAT_00976fc8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00976fc8), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 005cc220 with catch @ 005cc41c */
    FUN_005cc484(&DAT_00979580,&local_80);
                    /* catch() { ... } // from try @ 005cc4c0 with catch @ 005cc434 */
    __cxa_atexit(FUN_005cc73c,&DAT_00979580,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976fc8);
  }
                    /* catch() { ... } // from try @ 005cc238 with catch @ 005cc3ec */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 005cc22c with catch @ 005cc404 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004cc484 | FUN_005cc484 */

void FUN_005cc484(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x55] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 005cc4b0 to 006cc4bf has its CatchHandler @ 005cc4ec */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 005cc4c0 to 006cc517 has its CatchHandler @ 005cc434 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 005cc4b0 with catch @ 005cc4ec */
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
                    /* catch() { ... } // from try @ 005cc760 with catch @ 005cc6d4 */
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


/* ELF VA 0x004cc73c | FUN_005cc73c */

void FUN_005cc73c(undefined8 *param_1)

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
                    /* try { // try from 005cc750 to 006cc75f has its CatchHandler @ 005cc78c */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004cc758 | FUN_005cc758 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005cc758(void)

{
  int iVar1;
  
                    /* try { // try from 005cc760 to 006cc7b7 has its CatchHandler @ 005cc6d4 */
                    /* catch() { ... } // from try @ 005cc750 with catch @ 005cc78c */
  if (((DAT_00976fe0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976fe0), iVar1 != 0)) {
    DAT_00979893 = 1;
    uRam0000000000979858 = 0xa5e3bbc78fed7dab;
    _DAT_00979850 = 0xa4e32585ed1dedcb;
    uRam0000000000979868 = 0xc986d593ecbd12ce;
    _DAT_00979860 = 0xc9b1d4aaed85135b;
    uRam0000000000979878 = 0x9ae287c6bcec7dab;
    _DAT_00979870 = 0xade325a2edbc12c2;
    uRam0000000000979888 = 0x8bd5370d1d872e;
    DAT_0097988f = 0x3ded4839;
    _DAT_00979880 = 0x51138ec680ed7cab;
    uRam0000000000979818 = 0xabe325a9ed8713f7;
    _DAT_00979810 = 0xc888d5a9edbf125b;
    uRam0000000000979828 = 0xa1e325abed8313fb;
    _DAT_00979820 = 0xc883d595ecbc125b;
    uRam0000000000979838 = 0x98e2bcc788ed47aa;
    _DAT_00979830 = 0x99e2b0c7bfec7eab;
    uRam0000000000979848 = 0xc9b1d4aaed8813c3;
    _DAT_00979840 = 0xc988d5aded1d76ab;
    uRam00000000009797f8 = 0x39012a261d799633;
    _DAT_009797f0 = 0x6403352e047b8500;
    uRam0000000000979808 = 0x92e2b8c782ed40aa;
    _DAT_00979800 = 0x9be284c683ed77ab;
    __cxa_atexit(FUN_005cc804,&DAT_009797f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976fe0);
    return;
  }
  return;
}


/* ELF VA 0x004cc804 | FUN_005cc804 */

void FUN_005cc804(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x9f) = 0;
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
  return;
}


/* ELF VA 0x004cc828 | FUN_005cc828 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005cc828(void)

{
  int iVar1;
  
  if (((DAT_00976ff8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00976ff8), iVar1 != 0)) {
    DAT_00979742 = 1;
    DAT_00979740 = 0x8b07;
    uRam0000000000979708 = 0xc32113779ff436f9;
    _DAT_00979700 = 0xa6d11b77a6f531f9;
    uRam0000000000979718 = 0xc3bc73878cf402f8;
    _DAT_00979710 = 0xa6d1831fcd9e5b91;
    uRam0000000000979728 = 0xa8d11377a5f50df8;
    _DAT_00979720 = 0xabd11e77a5f5ab9c;
    uRam0000000000979738 = 0xaed11377aff535f9;
    _DAT_00979730 = 0x93d01b77aaf533f9;
    uRam00000000009796c8 = 0xaed183e3486dca7a;
    _DAT_009796c0 = 0x6e31939e2463cd52;
    uRam00000000009796d8 = 0xa6d11c779ef409f8;
    _DAT_009796d0 = 0x92d01d77a9f53ef9;
    uRam00000000009796e8 = 0xadd1217690f4aba6;
    _DAT_009796e0 = 0xc2ba7313cd0536f9;
    uRam00000000009796f8 = 0x33b9731fcda45aa9;
    _DAT_009796f0 = 0xc2b47315cd0532f9;
    __cxa_atexit(FUN_005cc8c8,&DAT_009796c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00976ff8);
    return;
  }
  return;
}


/* ELF VA 0x004cc8c8 | FUN_005cc8c8 */

void FUN_005cc8c8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 0x10) = 0;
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


/* ELF VA 0x004cc8e8 | FUN_005cc8e8 */

void FUN_005cc8e8(void)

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
  uStack_48 = 0xa1ca8c49de5add21;
  local_50 = 0x5c5d7bdf13cd098a;
  uStack_38 = 0xa965f06fcb;
  uStack_40 = 0x654e75b9e85bff21;
  local_33 = 0x115d7b;
  uStack_30 = 0x9931ae32c1;
                    /* catch() { ... } // from try @ 005cc9e8 with catch @ 005cc95c */
  if (((DAT_00977010 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00977010), iVar2 != 0)) {
    FUN_005cc9cc(&DAT_00978fae,&local_50);
    __cxa_atexit(FUN_005ccb04,&DAT_00978fae,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00977010);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004cc9cc | FUN_005cc9cc */

void FUN_005cc9cc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x25] = 1;
                    /* try { // try from 005cc9d8 to 006cc9e7 has its CatchHandler @ 005cca14 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 005cc9e8 to 006cca3f has its CatchHandler @ 005cc95c */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 005cc9d8 with catch @ 005cca14 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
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


/* ELF VA 0x004ccb04 | FUN_005ccb04 */

void FUN_005ccb04(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004ccb18 | FUN_005ccb18 */

void FUN_005ccb18(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x99;
    param_1[1] = param_1[1] ^ 0x211b3d99558b4ff1;
    *param_1 = *param_1 ^ 0x211b3d99558b4ff1;
    param_1[3] = param_1[3] ^ 0x211b3d99558b4ff1;
    param_1[2] = param_1[2] ^ 0x211b3d99558b4ff1;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x558b4ff1;
  }
  return;
}


/* ELF VA 0x004ccb6c | FUN_005ccb6c */

void FUN_005ccb6c(void)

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
  
                    /* catch() { ... } // from try @ 005ccc00 with catch @ 005ccb74 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x4452b58df08e933;
  local_70 = 0xcab51759dd08d432;
  uStack_58 = 0xa6f777a973b03f8a;
  uStack_60 = 0x5916c0e734ad2586;
  uStack_48 = 0xc2b51a597d9d04ab;
  local_50 = 0x57e576378d688168;
  uStack_38 = 0x59d877188c648156;
  uStack_40 = 0xa7d9773e8d6181c3;
  local_30 = 0xe3;
  uStack_88 = 0xa7e676a9e809cc33;
  local_90 = 0xa5597b0649f1798;
  uStack_78 = 0xc9b526587d558062;
  uStack_80 = 0xa6db77328d698157;
                    /* try { // try from 005ccbf0 to 006ccbff has its CatchHandler @ 005ccc2c */
  if (((DAT_00977028 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00977028), iVar2 != 0)) {
                    /* try { // try from 005ccc00 to 006ccc57 has its CatchHandler @ 005ccb74 */
    FUN_005ccc64(&DAT_009795e0,&local_90);
    __cxa_atexit(FUN_005ccf7c,&DAT_009795e0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005ccbf0 with catch @ 005ccc2c */
    FUN_00850a04(&DAT_00977028);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

