/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x003a2228 | FUN_004a2228 */

void FUN_004a2228(void)

{
  int iVar1;
  
  if (((DAT_0095ee58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ee58), iVar1 != 0)) {
    DAT_0095f24a = 1;
    DAT_0095f240 = 0x93da450e15f8a5d9;
    DAT_0095f248 = 0xddd1;
    __cxa_atexit(FUN_004a22f0,&DAT_0095f240,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ee58);
    return;
  }
  return;
}


/* ELF VA 0x003a22ac | FUN_004a22ac */

void FUN_004a22ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xdd;
    *param_1 = *param_1 ^ 0xa79b734b23c9dde9;
  }
  return;
}


/* ELF VA 0x003a22f0 | FUN_004a22f0 */

void FUN_004a22f0(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a2300 | FUN_004a2300 */

void FUN_004a2300(void)

{
  int iVar1;
  
  if (((DAT_0095ee70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ee70), iVar1 != 0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a15d0 with catch @ 004a2344
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a23ec with catch @ 004a2348
                        */
    DAT_0095f040 = 0x2f2969a2d091bb07;
    DAT_0095f048 = 0x137;
    __cxa_atexit(FUN_004a23b4,&DAT_0095f040,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ee70);
    return;
  }
  return;
}


/* ELF VA 0x003a237c | FUN_004a237c */

void FUN_004a237c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x37;
    *param_1 = *param_1 ^ 0x1b195d9593d3c337;
  }
  return;
}


/* ELF VA 0x003a23b4 | FUN_004a23b4 */

void FUN_004a23b4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a23c4 | FUN_004a23c4 */

void FUN_004a23c4(void)

{
  int iVar1;
  
                    /* try { // try from 004a23ec to 005a296f has its CatchHandler @ 004a2348 */
  if (((DAT_0095ee88 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ee88), iVar1 != 0)) {
    DAT_0095f050 = 0x7cbc6830fae5cf01;
    DAT_0095f058 = 0x131;
    __cxa_atexit(FUN_004a2478,&DAT_0095f050,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ee88);
    return;
  }
                    /* try { // try from 004a23e4 to 005a23eb has its CatchHandler @ 004a296c */
  return;
}


/* ELF VA 0x003a2440 | FUN_004a2440 */

void FUN_004a2440(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x31;
    *param_1 = *param_1 ^ 0x3f852d07b9a7b731;
  }
  return;
}


/* ELF VA 0x003a2478 | FUN_004a2478 */

void FUN_004a2478(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a2488 | FUN_004a2488 */

void FUN_004a2488(void)

{
  int iVar1;
  
  if (((DAT_0095eea0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eea0), iVar1 != 0)) {
    DAT_0095f060 = 0x937d1e6c8acfebfd;
    DAT_0095f068 = 0x1cd;
    __cxa_atexit(FUN_004a253c,&DAT_0095f060,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095eea0);
    return;
  }
  return;
}


/* ELF VA 0x003a2504 | FUN_004a2504 */

void FUN_004a2504(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcd;
    *param_1 = *param_1 ^ 0xab3f5f2dbf8d93cd;
  }
  return;
}


/* ELF VA 0x003a253c | FUN_004a253c */

void FUN_004a253c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a254c | FUN_004a254c */

void FUN_004a254c(void)

{
  int iVar1;
  
  if (((DAT_0095eeb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eeb8), iVar1 != 0)) {
    DAT_0095f25a = 1;
    DAT_0095f250 = 0xd75582e5633e1f97;
    DAT_0095f258 = 0x67e4;
    __cxa_atexit(FUN_004a2618,&DAT_0095f250,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095eeb8);
    return;
  }
  return;
}


/* ELF VA 0x003a25d0 | FUN_004a25d0 */

void FUN_004a25d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa7;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x67;
    *param_1 = *param_1 ^ 0xe36db5dd550f67a7;
  }
  return;
}


/* ELF VA 0x003a2618 | FUN_004a2618 */

void FUN_004a2618(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a2628 | FUN_004a2628 */

void FUN_004a2628(void)

{
  int iVar1;
  
  if (((DAT_0095eed0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eed0), iVar1 != 0)) {
    DAT_0095f070 = 0xaf065987155bf51f;
    DAT_0095f078 = 0x12f;
    __cxa_atexit(FUN_004a26dc,&DAT_0095f070,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095eed0);
    return;
  }
  return;
}


/* ELF VA 0x003a26a4 | FUN_004a26a4 */

void FUN_004a26a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x2f;
    *param_1 = *param_1 ^ 0x97456dbf53198d2f;
  }
  return;
}


/* ELF VA 0x003a26dc | FUN_004a26dc */

void FUN_004a26dc(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a26ec | FUN_004a26ec */

void FUN_004a26ec(void)

{
  int iVar1;
  
  if (((DAT_0095eee8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095eee8), iVar1 != 0)) {
    DAT_0095f26a = 1;
    DAT_0095f260 = 0x1705bd1123f409db;
    DAT_0095f268 = 0x71a8;
    __cxa_atexit(FUN_004a27b8,&DAT_0095f260,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095eee8);
    return;
  }
  return;
}


/* ELF VA 0x003a2770 | FUN_004a2770 */

void FUN_004a2770(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xeb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x71;
    *param_1 = *param_1 ^ 0x2f47852915c571eb;
  }
  return;
}


/* ELF VA 0x003a27b8 | FUN_004a27b8 */

void FUN_004a27b8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a27c8 | FUN_004a27c8 */

void FUN_004a27c8(void)

{
  int iVar1;
  
  if (((DAT_0095ef00 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095ef00), iVar1 != 0)) {
    DAT_0095f27a = 1;
    DAT_0095f270 = 0x27ff1619be185331;
    DAT_0095f278 = 0x2b42;
    __cxa_atexit(FUN_004a2890,&DAT_0095f270,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ef00);
    return;
  }
  return;
}


/* ELF VA 0x003a284c | FUN_004a284c */

void FUN_004a284c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x2b;
    *param_1 = *param_1 ^ 0x13cd215d8b292b01;
  }
  return;
}


/* ELF VA 0x003a2890 | FUN_004a2890 */

void FUN_004a2890(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003a28a0 | FUN_004a28a0 */

void FUN_004a28a0(void)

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
  uStack_48 = 0x8740a2dc6e30;
  local_50 = 0x96acc140bad6623b;
  uStack_3a = 0xe112b5dc613f82ab;
  uStack_42 = 0x8faa;
  uStack_40 = 0x925db899743f;
  if (((DAT_0095ef18 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095ef18), iVar2 != 0)) {
    FUN_004a2984(&DAT_0095f802,&local_50);
    __cxa_atexit(FUN_004a2a84,&DAT_0095f802,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ef18);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003a2984 | FUN_004a2984 */

void FUN_004a2984(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003a2a84 | FUN_004a2a84 */

void FUN_004a2a84(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003a2a98 | FUN_004a2a98 */

void FUN_004a2a98(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xe3dfe133d1b90d53;
    *param_1 = *param_1 ^ 0xe3dfe133d1b90d53;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x33;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xe1;
    param_1[2] = param_1[2] ^ 0xe3dfe133d1b90d53;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xd1b90d53;
  }
  return;
}


/* ELF VA 0x003a2b08 | FUN_004a2b08 */

void FUN_004a2b08(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x13deb83a6e565b;
  local_40 = 0x61bedaa2572575a;
  uStack_31 = 0x15c5d36;
  if (((DAT_0095ef30 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095ef30), iVar2 != 0)) {
    FUN_004a2bf0(&DAT_0095f3d7,&local_40);
    __cxa_atexit(FUN_004a2c98,&DAT_0095f3d7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095ef30);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003a2bf0 | FUN_004a2bf0 */

void FUN_004a2bf0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003a2c98 | FUN_004a2c98 */

void FUN_004a2c98(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003a2ca8 | FUN_004a2ca8 */

void FUN_004a2ca8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x33;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x39;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 1;
    param_1[1] = param_1[1] ^ 0x597781cb51013933;
    *param_1 = *param_1 ^ 0x597781cb51013933;
  }
  return;
}


/* ELF VA 0x003a2cf8 | FUN_004a2cf8 */

long * FUN_004a2cf8(long *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar3 = param_1[1];
  if (uVar3 != 0) {
    uVar2 = *param_2;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar3 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar3 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar3 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar3 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar3 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar3 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar3 >> 
                                                  8)),POPCOUNT((char)uVar3))))))));
    uVar4 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar4 = (uVar2 >> 0x20 ^ uVar4 >> 0x2f ^ uVar4) * -0x622015f714c7d297;
    uVar4 = (uVar4 ^ uVar4 >> 0x2f) * -0x622015f714c7d297;
    uVar6 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar6 < 2) {
      uVar5 = uVar4 & uVar3 - 1;
    }
    else {
      uVar5 = uVar4;
      if (uVar3 <= uVar4) {
        uVar5 = 0;
        if (uVar3 != 0) {
          uVar5 = uVar4 / uVar3;
        }
        uVar5 = uVar4 - uVar5 * uVar3;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar5 * 8);
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 == (long *)0x0) {
        return (long *)0x0;
      }
      if (uVar6 < 2) {
                    /* catch() { ... } // from try @ 004a3220 with catch @ 004a2d98
                       catch() { ... } // from try @ 004a3350 with catch @ 004a2d98
                       catch() { ... } // from try @ 004a39dc with catch @ 004a2d98
                       catch() { ... } // from try @ 004a3a48 with catch @ 004a2d98 */
        do {
          if (plVar7[1] == uVar4) {
            if (plVar7[2] == uVar2) {
              return plVar7;
            }
          }
          else if ((plVar7[1] & uVar3 - 1) != uVar5) {
            return (long *)0x0;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
        return (long *)0x0;
      }
      do {
        uVar6 = plVar7[1];
        if (uVar6 == uVar4) {
          if (plVar7[2] == uVar2) {
            return plVar7;
          }
        }
        else {
          if (uVar3 <= uVar6) {
            uVar1 = 0;
            if (uVar3 != 0) {
              uVar1 = uVar6 / uVar3;
            }
            uVar6 = uVar6 - uVar1 * uVar3;
          }
          if (uVar6 != uVar5) {
            return (long *)0x0;
          }
        }
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


/* ELF VA 0x003a2e0c | FUN_004a2e0c */

long * FUN_004a2e0c(long *param_1,ulong *param_2,undefined8 param_3,undefined8 *param_4)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x24;
  undefined2 uVar11;
  undefined8 uVar12;
  float fVar13;
  
                    /* try { // try from 004a2e10 to 005a2e8b has its CatchHandler @ 004a3c2c */
  uVar2 = *param_2;
  uVar9 = param_1[1];
  uVar6 = ((ulong)(uint)((int)uVar2 << 3) + 8 ^ uVar2 >> 0x20) * -0x622015f714c7d297;
  uVar6 = (uVar2 >> 0x20 ^ uVar6 >> 0x2f ^ uVar6) * -0x622015f714c7d297;
  uVar6 = uVar6 ^ uVar6 >> 0x2f;
  uVar10 = uVar6 * -0x622015f714c7d297;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar8 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar8 < 2) {
      unaff_x24 = uVar10 & uVar9 - 1;
    }
    else {
      unaff_x24 = uVar10;
      if (uVar9 <= uVar10) {
        uVar1 = 0;
        if (uVar9 != 0) {
          uVar1 = uVar10 / uVar9;
        }
        unaff_x24 = uVar10 - uVar1 * uVar9;
      }
    }
    plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
                    /* try { // try from 004a2ec0 to 005a2ecf has its CatchHandler @ 004a3c24 */
      if (uVar8 < 2) {
        do {
          if (plVar7[1] == uVar10) {
            if (plVar7[2] == uVar2) {
              return plVar7;
            }
          }
          else if ((plVar7[1] & uVar9 - 1) != unaff_x24) break;
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar7[1];
          if (uVar8 == uVar10) {
            if (plVar7[2] == uVar2) {
              return plVar7;
            }
          }
          else {
            if (uVar9 <= uVar8) {
              uVar1 = 0;
              if (uVar9 != 0) {
                uVar1 = uVar8 / uVar9;
              }
              uVar8 = uVar8 - uVar1 * uVar9;
            }
                    /* try { // try from 004a2ed4 to 005a2f63 has its CatchHandler @ 004a3c2c */
            if (uVar8 != unaff_x24) break;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  plVar7 = (long *)FUN_0086ab34(0x20);
  lVar3 = param_1[3];
  plVar4 = (long *)*param_4;
  *plVar7 = 0;
  fVar13 = *(float *)(param_1 + 4);
  lVar5 = *plVar4;
  *(undefined4 *)(plVar7 + 3) = 0;
  plVar7[1] = uVar10;
  plVar7[2] = lVar5;
  if ((uVar9 == 0) || (fVar13 * (float)uVar9 < (float)(lVar3 + 1))) {
    if (uVar9 < 3) {
      uVar2 = 1;
    }
    else {
      uVar2 = (ulong)((uVar9 & uVar9 - 1) != 0);
    }
    uVar2 = uVar2 | uVar9 << 1;
    uVar8 = (ulong)((float)(lVar3 + 1) / fVar13);
    if (uVar2 <= uVar8) {
      uVar2 = uVar8;
    }
    if (uVar2 - 1 == 0) {
      uVar2 = 2;
    }
    else if ((uVar2 & uVar2 - 1) != 0) {
                    /* try { // try from 004a2fec to 005a3097 has its CatchHandler @ 004a3c2c */
      uVar2 = FUN_00824cb0(uVar2);
      uVar9 = param_1[1];
    }
    if (uVar9 < uVar2) {
LAB_004a3004:
      FUN_004a3164(param_1,uVar2);
    }
    else if (uVar2 < uVar9) {
      uVar8 = (ulong)((float)(ulong)param_1[3] / *(float *)(param_1 + 4));
      if ((uVar9 < 3) ||
         (uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                            CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                                     CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                              CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                       CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                                CONCAT12(POPCOUNT((char)(uVar9 >> 
                                                  0x10)),CONCAT11(POPCOUNT((char)(uVar9 >> 8)),
                                                                  POPCOUNT((char)uVar9)))))))),
         uVar11 = NEON_uaddlv(uVar12,1),
         1 < (CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff))) {
        uVar8 = FUN_00824cb0();
      }
      else if (1 < uVar8) {
        uVar8 = 1L << (-LZCOUNT(uVar8 - 1) & 0x3fU);
      }
      if (uVar2 <= uVar8) {
        uVar2 = uVar8;
      }
      if (uVar2 < uVar9) goto LAB_004a3004;
    }
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x24 = uVar9 - 1 & uVar10;
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
      goto joined_r0x004a30e8;
    }
    if (uVar10 < uVar9) {
                    /* try { // try from 004a30dc to 005a30e3 has its CatchHandler @ 004a3bcc */
      lVar3 = *param_1;
      plVar4 = *(long **)(lVar3 + uVar6 * -0x1100afb8a63e94b8);
      unaff_x24 = uVar10;
      goto joined_r0x004a30e8;
    }
    uVar2 = 0;
    if (uVar9 != 0) {
      uVar2 = uVar10 / uVar9;
    }
    unaff_x24 = uVar10 - uVar2 * uVar9;
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_004a2f94;
LAB_004a30a0:
    plVar4 = param_1 + 2;
    lVar5 = *plVar4;
    *plVar4 = (long)plVar7;
    *plVar7 = lVar5;
    *(long **)(lVar3 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_004a3124;
    uVar2 = *(ulong *)(*plVar7 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar2 = uVar2 & uVar9 - 1;
    }
    else if (uVar9 <= uVar2) {
      uVar6 = 0;
      if (uVar9 != 0) {
        uVar6 = uVar2 / uVar9;
      }
                    /* try { // try from 004a3114 to 005a311b has its CatchHandler @ 004a3bc4 */
      uVar2 = uVar2 - uVar6 * uVar9;
    }
    plVar4 = (long *)(*param_1 + uVar2 * 8);
  }
  else {
                    /* try { // try from 004a2f88 to 005a2fd3 has its CatchHandler @ 004a3c28 */
    lVar3 = *param_1;
    plVar4 = *(long **)(lVar3 + unaff_x24 * 8);
joined_r0x004a30e8:
    if (plVar4 == (long *)0x0) goto LAB_004a30a0;
LAB_004a2f94:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_004a3124:
  param_1[3] = param_1[3] + 1;
                    /* try { // try from 004a3144 to 005a314b has its CatchHandler @ 004a3c2c */
  return plVar7;
}


/* ELF VA 0x003a3164 | FUN_004a3164 */

void FUN_004a3164(long *param_1,ulong param_2)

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
                    /* try { // try from 004a3220 to 005a3283 has its CatchHandler @ 004a2d98 */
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
                    /* try { // try from 004a31f4 to 005a3207 has its CatchHandler @ 004a3b70 */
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
LAB_004a32f4:
          plVar5 = plVar6;
          plVar6 = (long *)*plVar5;
          if (plVar6 == (long *)0x0) {
            return;
          }
        }
                    /* try { // try from 004a3324 to 005a3337 has its CatchHandler @ 004a3ba8 */
        if (*(long *)(*param_1 + uVar8 * 8) != 0) {
          *plVar5 = *plVar6;
          *plVar6 = **(long **)(*param_1 + uVar8 * 8);
          **(undefined8 **)(*param_1 + uVar8 * 8) = plVar6;
          plVar6 = plVar5;
          goto LAB_004a32f4;
        }
        *(long **)(*param_1 + uVar8 * 8) = plVar5;
        plVar7 = (long *)*plVar6;
                    /* try { // try from 004a3338 to 005a334f has its CatchHandler @ 004a3b90 */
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
                    /* try { // try from 004a3284 to 005a329b has its CatchHandler @ 004a3b68 */
      if (*(long *)(*param_1 + uVar8 * 8) == 0) {
        *(long **)(*param_1 + uVar8 * 8) = plVar5;
        uVar4 = uVar8;
                    /* try { // try from 004a32c4 to 005a32df has its CatchHandler @ 004a3be0 */
      }
      else {
        *plVar5 = *plVar6;
                    /* try { // try from 004a329c to 005a32a3 has its CatchHandler @ 004a3bd4 */
        *plVar6 = **(long **)(*param_1 + uVar8 * 8);
        **(undefined8 **)(*param_1 + uVar8 * 8) = plVar6;
        plVar6 = plVar5;
      }
    }
    plVar7 = (long *)*plVar6;
    plVar5 = plVar6;
    plVar6 = plVar7;
  } while (plVar7 != (long *)0x0);
                    /* try { // try from 004a3208 to 005a321f has its CatchHandler @ 004a3b6c */
  return;
}


/* ELF VA 0x003a3348 | FUN_004a3348 */

void FUN_004a3348(undefined8 *param_1,long *param_2,long *param_3)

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
                    /* try { // try from 004a3350 to 005a33b3 has its CatchHandler @ 004a2d98 */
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
                    /* try { // try from 004a33b4 to 005a33cb has its CatchHandler @ 004a3b74 */
    if (uVar7 < 2) {
      uVar9 = uVar9 & uVar5 - 1;
    }
    else if (uVar5 <= uVar9) {
                    /* try { // try from 004a33cc to 005a33d3 has its CatchHandler @ 004a3bd8 */
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = uVar9 / uVar5;
      }
      uVar9 = uVar9 - uVar1 * uVar5;
    }
    if (uVar9 == uVar3) goto LAB_004a3418;
  }
  if (*param_3 != 0) {
    uVar9 = *(ulong *)(*param_3 + 8);
    if (uVar7 < 2) {
                    /* try { // try from 004a33f4 to 005a340f has its CatchHandler @ 004a3be4 */
      uVar9 = uVar9 & uVar5 - 1;
    }
    else if (uVar5 <= uVar9) {
      uVar1 = 0;
      if (uVar5 != 0) {
        uVar1 = uVar9 / uVar5;
      }
      uVar9 = uVar9 - uVar1 * uVar5;
    }
    if (uVar9 == uVar3) goto LAB_004a3418;
  }
  *(undefined8 *)(*param_2 + uVar3 * 8) = 0;
LAB_004a3418:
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
                    /* try { // try from 004a3454 to 005a3467 has its CatchHandler @ 004a3b64 */
      *(long **)(*param_2 + uVar9 * 8) = plVar6;
      lVar8 = *param_3;
    }
  }
  lVar4 = param_2[3];
  *plVar6 = lVar8;
  *param_3 = 0;
                    /* try { // try from 004a3468 to 005a347f has its CatchHandler @ 004a3b60 */
  *param_1 = param_3;
  param_1[1] = param_2 + 2;
  param_2[3] = lVar4 + -1;
  *(undefined1 *)(param_1 + 2) = 1;
  return;
}


/* ELF VA 0x003a3480 | _INIT_37 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_37(void)

{
  long lVar1;
  int iVar2;
  undefined4 local_188 [2];
  undefined8 local_180;
  undefined4 local_178 [2];
  undefined *local_170;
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
  undefined8 local_110;
  undefined4 local_108 [2];
  undefined *local_100;
  undefined4 local_f8 [2];
  undefined *local_f0;
  undefined4 local_e8 [2];
  undefined8 local_e0;
  undefined4 local_d8 [2];
  undefined *local_d0;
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
  undefined8 local_70;
  undefined4 local_68 [2];
  undefined *local_60;
  undefined4 local_58 [2];
  undefined *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004a3660 with catch @ 004a3b1c */
                    /* catch() { ... } // from try @ 004a3608 with catch @ 004a3b20 */
                    /* catch() { ... } // from try @ 004a3644 with catch @ 004a3b24 */
                    /* catch() { ... } // from try @ 004a35f4 with catch @ 004a3b28 */
  if (((DAT_0095e108 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e108), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004a35e4 with catch @ 004a3b2c */
    FUN_004941c4();
                    /* catch() { ... } // from try @ 004a35c8 with catch @ 004a3b30 */
                    /* catch() { ... } // from try @ 004a35a4 with catch @ 004a3b34 */
    DAT_0095e100 = FUN_003367f0(&DAT_0095f300);
    FUN_00850a04(&DAT_0095e108);
                    /* catch() { ... } // from try @ 004a358c with catch @ 004a3b4c */
  }
  local_188[0] = 0x31a;
  local_180 = DAT_0095e100;
                    /* try { // try from 004a34d8 to 005a34df has its CatchHandler @ 004a3bd0 */
                    /* catch() { ... } // from try @ 004a3578 with catch @ 004a3b50 */
                    /* catch() { ... } // from try @ 004a3568 with catch @ 004a3b54 */
                    /* catch() { ... } // from try @ 004a354c with catch @ 004a3b58 */
                    /* catch() { ... } // from try @ 004a3a30 with catch @ 004a3b5c */
  if (((DAT_0095e120 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e120), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004a3468 with catch @ 004a3b60 */
    FUN_00494238();
                    /* catch() { ... } // from try @ 004a3454 with catch @ 004a3b64 */
                    /* catch() { ... } // from try @ 004a3284 with catch @ 004a3b68 */
                    /* catch() { ... } // from try @ 004a3208 with catch @ 004a3b6c */
                    /* catch() { ... } // from try @ 004a31f4 with catch @ 004a3b70 */
    FUN_00336a0c(&DAT_0095f3af);
                    /* catch() { ... } // from try @ 004a33b4 with catch @ 004a3b74 */
    DAT_0095e118 = &DAT_0095f3af;
    FUN_00850a04(&DAT_0095e120);
  }
  local_178[0] = 0x31b;
  local_170 = DAT_0095e118;
                    /* catch() { ... } // from try @ 004a3338 with catch @ 004a3b90 */
  if (((DAT_0095e138 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e138), iVar2 != 0)) {
    FUN_00494320();
    FUN_00336c34(&DAT_0095f686);
                    /* catch() { ... } // from try @ 004a3324 with catch @ 004a3ba8 */
    DAT_0095e130 = &DAT_0095f686;
    FUN_00850a04(&DAT_0095e138);
  }
                    /* try { // try from 004a3500 to 005a351b has its CatchHandler @ 004a3bdc */
  local_168[0] = 0x31c;
  local_160 = DAT_0095e130;
                    /* catch() { ... } // from try @ 004a39d4 with catch @ 004a3bc0 */
                    /* catch() { ... } // from try @ 004a3114 with catch @ 004a3bc4 */
  if (((DAT_0095e150 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e150), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004a39bc with catch @ 004a3bc8 */
    FUN_00494404();
                    /* catch() { ... } // from try @ 004a30dc with catch @ 004a3bcc */
                    /* catch() { ... } // from try @ 004a34d8 with catch @ 004a3bd0 */
                    /* catch() { ... } // from try @ 004a329c with catch @ 004a3bd4 */
                    /* catch() { ... } // from try @ 004a33cc with catch @ 004a3bd8 */
    FUN_00336e38(&DAT_0095f415);
                    /* catch() { ... } // from try @ 004a3500 with catch @ 004a3bdc */
                    /* catch() { ... } // from try @ 004a32c4 with catch @ 004a3be0 */
    DAT_0095e148 = &DAT_0095f415;
                    /* catch() { ... } // from try @ 004a33f4 with catch @ 004a3be4 */
    FUN_00850a04(&DAT_0095e150);
  }
  local_158[0] = 0x31d;
  local_150 = DAT_0095e148;
  if (((DAT_0095e168 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e168), iVar2 != 0)) {
    FUN_004944e8();
    FUN_00337074(&DAT_0095f6d7);
    DAT_0095e160 = &DAT_0095f6d7;
    FUN_00850a04(&DAT_0095e168);
  }
  local_148[0] = 0x31e;
                    /* try { // try from 004a354c to 005a3557 has its CatchHandler @ 004a3b58 */
  local_140 = DAT_0095e160;
                    /* catch() { ... } // from try @ 004a2ec0 with catch @ 004a3c24 */
                    /* catch() { ... } // from try @ 004a2f88 with catch @ 004a3c28 */
                    /* catch() { ... } // from try @ 004a2e10 with catch @ 004a3c2c
                       catch() { ... } // from try @ 004a2ed4 with catch @ 004a3c2c
                       catch() { ... } // from try @ 004a2fec with catch @ 004a3c2c
                       catch() { ... } // from try @ 004a3144 with catch @ 004a3c2c */
  if (((DAT_0095e180 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e180), iVar2 != 0)) {
    FUN_004945cc();
    FUN_00337304(&DAT_0095f88c);
    DAT_0095e178 = &DAT_0095f88c;
    FUN_00850a04(&DAT_0095e180);
                    /* catch() { ... } // from try @ 004a3cf8 with catch @ 004a3c50 */
  }
                    /* try { // try from 004a3568 to 005a3577 has its CatchHandler @ 004a3b54 */
  local_138[0] = 799;
  local_130 = DAT_0095e178;
                    /* try { // try from 004a3578 to 005a358b has its CatchHandler @ 004a3b50 */
  if (((DAT_0095e198 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e198), iVar2 != 0)) {
    FUN_004946b0();
    FUN_00337524(&DAT_0095f5d8);
    DAT_0095e190 = &DAT_0095f5d8;
    FUN_00850a04(&DAT_0095e198);
  }
  local_128[0] = 800;
                    /* try { // try from 004a358c to 005a35a3 has its CatchHandler @ 004a3b4c */
  local_120 = DAT_0095e190;
  if (((DAT_0095e1b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e1b0), iVar2 != 0)) {
    FUN_00494794();
    DAT_0095e1a8 = FUN_0033767c(&DAT_0095f353);
                    /* try { // try from 004a3cb4 to 005a3cbb has its CatchHandler @ 004a3cfc */
    FUN_00850a04(&DAT_0095e1b0);
  }
                    /* try { // try from 004a35a4 to 005a35bb has its CatchHandler @ 004a3b34 */
  local_118[0] = 0x321;
  local_110 = DAT_0095e1a8;
  if (((DAT_0095e1c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e1c8), iVar2 != 0)) {
    FUN_00494878();
                    /* try { // try from 004a3cdc to 005a3cf7 has its CatchHandler @ 004a3d00 */
    FUN_00337994(&DAT_0095f8b3);
    DAT_0095e1c0 = &DAT_0095f8b3;
    FUN_00850a04(&DAT_0095e1c8);
  }
                    /* try { // try from 004a35c8 to 005a35d3 has its CatchHandler @ 004a3b30 */
  local_108[0] = 0x322;
  local_100 = DAT_0095e1c0;
                    /* try { // try from 004a3cf8 to 005a3d2f has its CatchHandler @ 004a3c50 */
                    /* catch() { ... } // from try @ 004a3cb4 with catch @ 004a3cfc */
  if (((DAT_0095e1e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e1e0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 004a3cdc with catch @ 004a3d00 */
    FUN_0049495c();
    FUN_00337bf4(&DAT_0095f786);
    DAT_0095e1d8 = &DAT_0095f786;
    FUN_00850a04(&DAT_0095e1e0);
  }
                    /* try { // try from 004a35e4 to 005a35f3 has its CatchHandler @ 004a3b2c */
  local_f8[0] = 0x323;
                    /* try { // try from 004a35f4 to 005a3607 has its CatchHandler @ 004a3b28 */
  local_f0 = DAT_0095e1d8;
                    /* catch() { ... } // from try @ 004a408c with catch @ 004a3d30 */
  if (((DAT_0095e1f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e1f8), iVar2 != 0)) {
    FUN_00494a40();
    DAT_0095e1f0 = FUN_00337ce0(&DAT_0095f310);
    FUN_00850a04(&DAT_0095e1f8);
  }
                    /* try { // try from 004a3608 to 005a361f has its CatchHandler @ 004a3b20 */
  local_e8[0] = 0x26f6;
  local_e0 = DAT_0095e1f0;
  if (((DAT_0095e210 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e210), iVar2 != 0)) {
    FUN_00494ab4();
    FUN_00337f04(&DAT_0095f3c3);
    DAT_0095e208 = &DAT_0095f3c3;
    FUN_00850a04(&DAT_0095e210);
  }
                    /* try { // try from 004a3620 to 005a3637 has its CatchHandler @ 004a3b18 */
  local_d8[0] = 0x270d;
  local_d0 = DAT_0095e208;
  if (((DAT_0095e228 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e228), iVar2 != 0)) {
    FUN_00494b9c();
                    /* try { // try from 004a3dac to 005a3e1f has its CatchHandler @ 004a4100 */
    FUN_0033812c(&DAT_0095f6a1);
    DAT_0095e220 = &DAT_0095f6a1;
    FUN_00850a04(&DAT_0095e228);
  }
                    /* try { // try from 004a3644 to 005a364f has its CatchHandler @ 004a3b24 */
  local_c8[0] = 0x149a;
  local_c0 = DAT_0095e220;
  if (((DAT_0095e240 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e240), iVar2 != 0)) {
    FUN_00494c80();
    FUN_00338330(&DAT_0095f42b);
    DAT_0095e238 = &DAT_0095f42b;
    FUN_00850a04(&DAT_0095e240);
  }
                    /* try { // try from 004a3660 to 005a366f has its CatchHandler @ 004a3b1c */
  local_b8[0] = 0x1496;
  local_b0 = DAT_0095e238;
                    /* try { // try from 004a3670 to 005a3683 has its CatchHandler @ 004a3b14 */
  if (((DAT_0095e258 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e258), iVar2 != 0)) {
    FUN_00494d64();
    FUN_00338568(&DAT_0095f6f4);
    DAT_0095e250 = &DAT_0095f6f4;
    FUN_00850a04(&DAT_0095e258);
  }
                    /* try { // try from 004a3684 to 005a369b has its CatchHandler @ 004a3b10 */
  local_a8[0] = 0x1498;
  local_a0 = DAT_0095e250;
                    /* try { // try from 004a369c to 005a36b3 has its CatchHandler @ 004a3b0c */
  if (((DAT_0095e270 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e270), iVar2 != 0)) {
    FUN_00494e48();
                    /* try { // try from 004a3e3c to 005a3e43 has its CatchHandler @ 004a40ec */
    FUN_003387f8(&DAT_0095f8da);
    DAT_0095e268 = &DAT_0095f8da;
                    /* try { // try from 004a3e54 to 005a3e63 has its CatchHandler @ 004a40f0 */
    FUN_00850a04(&DAT_0095e270);
  }
  local_98[0] = 0x14ac;
  local_90 = DAT_0095e268;
  if (((DAT_0095e288 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e288), iVar2 != 0)) {
    FUN_00494f2c();
    FUN_00338a1c(&DAT_0095f5f0);
    DAT_0095e280 = &DAT_0095f5f0;
    FUN_00850a04(&DAT_0095e288);
  }
                    /* try { // try from 004a36c0 to 005a36cb has its CatchHandler @ 004a3b08 */
  local_88[0] = 0x149e;
  local_80 = DAT_0095e280;
                    /* try { // try from 004a36dc to 005a36eb has its CatchHandler @ 004a3b04 */
                    /* try { // try from 004a3e90 to 005a3eaf has its CatchHandler @ 004a40e0 */
  if (((DAT_0095e2a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e2a0), iVar2 != 0)) {
    FUN_00495010();
    DAT_0095e298 = FUN_00338b74(&DAT_0095f365);
    FUN_00850a04(&DAT_0095e2a0);
  }
  local_78[0] = 0x14a8;
                    /* try { // try from 004a36ec to 005a36ff has its CatchHandler @ 004a3b00 */
  local_70 = DAT_0095e298;
                    /* try { // try from 004a3ecc to 005a3ed3 has its CatchHandler @ 004a40c8 */
  if (((DAT_0095e2b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e2b8), iVar2 != 0)) {
    FUN_004950f4();
    FUN_00338e88(&DAT_0095f901);
    DAT_0095e2b0 = &DAT_0095f901;
    FUN_00850a04(&DAT_0095e2b8);
                    /* try { // try from 004a3ef4 to 005a3efb has its CatchHandler @ 004a4114 */
  }
                    /* try { // try from 004a3700 to 005a3717 has its CatchHandler @ 004a3afc */
  local_68[0] = 0x1497;
  local_60 = DAT_0095e2b0;
  if (((DAT_0095e2d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095e2d0), iVar2 != 0)) {
    FUN_004951d8();
    FUN_003390e4(&DAT_0095f7a5);
                    /* try { // try from 004a3f1c to 005a3f37 has its CatchHandler @ 004a4118 */
    DAT_0095e2c8 = &DAT_0095f7a5;
    FUN_00850a04(&DAT_0095e2d0);
  }
                    /* try { // try from 004a3718 to 005a372f has its CatchHandler @ 004a3af8 */
  local_58[0] = 0x26fc;
  local_50 = DAT_0095e2c8;
  DAT_0095f930 = 0;
  DAT_0095f928 = 0;
  uRam000000000095f940 = 0;
  _DAT_0095f938 = 0;
  DAT_0095f948 = 0x3f800000;
  FUN_00349d14(&DAT_0095f928,local_188,local_188);
  FUN_00349d14(&DAT_0095f928,local_178,local_178);
  FUN_00349d14(&DAT_0095f928,local_168,local_168);
                    /* try { // try from 004a3788 to 005a3793 has its CatchHandler @ 004a3af4 */
  FUN_00349d14(&DAT_0095f928,local_158,local_158);
                    /* try { // try from 004a3794 to 005a379f has its CatchHandler @ 004a3af0 */
  FUN_00349d14(&DAT_0095f928,local_148,local_148);
                    /* try { // try from 004a37a8 to 005a37bf has its CatchHandler @ 004a3adc */
  FUN_00349d14(&DAT_0095f928,local_138,local_138);
                    /* try { // try from 004a37c0 to 005a37d3 has its CatchHandler @ 004a3ac4 */
  FUN_00349d14(&DAT_0095f928,local_128,local_128);
                    /* try { // try from 004a37d4 to 005a37eb has its CatchHandler @ 004a3aa0 */
  FUN_00349d14(&DAT_0095f928,local_118,local_118);
  FUN_00349d14(&DAT_0095f928,local_108,local_108);
  FUN_00349d14(&DAT_0095f928,local_f8,local_f8);
  FUN_00349d14(&DAT_0095f928,local_e8,local_e8);
                    /* try { // try from 004a3834 to 005a383f has its CatchHandler @ 004a3a9c */
  FUN_00349d14(&DAT_0095f928,local_d8,local_d8);
                    /* try { // try from 004a3850 to 005a385f has its CatchHandler @ 004a3a98 */
  FUN_00349d14(&DAT_0095f928,local_c8,local_c8);
                    /* try { // try from 004a3860 to 005a3873 has its CatchHandler @ 004a3a94 */
  FUN_00349d14(&DAT_0095f928,local_b8,local_b8);
                    /* try { // try from 004a3874 to 005a388b has its CatchHandler @ 004a3a90 */
  FUN_00349d14(&DAT_0095f928,local_a8,local_a8);
                    /* try { // try from 004a388c to 005a38a3 has its CatchHandler @ 004a3a8c */
  FUN_00349d14(&DAT_0095f928,local_98,local_98);
  FUN_00349d14(&DAT_0095f928,local_88,local_88);
                    /* try { // try from 004a38b0 to 005a38bb has its CatchHandler @ 004a3a88 */
  FUN_00349d14(&DAT_0095f928,local_78,local_78);
                    /* try { // try from 004a38cc to 005a38db has its CatchHandler @ 004a3a84 */
  FUN_00349d14(&DAT_0095f928,local_68,local_68);
                    /* try { // try from 004a38dc to 005a38ef has its CatchHandler @ 004a3a80 */
                    /* try { // try from 004a38f0 to 005a3907 has its CatchHandler @ 004a3a7c */
  FUN_00349d14(&DAT_0095f928,local_58,local_58);
                    /* try { // try from 004a3908 to 005a391f has its CatchHandler @ 004a3a78 */
  __cxa_atexit(FUN_0032ebf0,&DAT_0095f928,&PTR_LOOP_008764b0);
                    /* try { // try from 004a3924 to 005a392f has its CatchHandler @ 004a3a74 */
  DAT_0095f970 = 0x3f800000;
  uRam000000000095f958 = 0;
  _DAT_0095f950 = 0;
  uRam000000000095f968 = 0;
  _DAT_0095f960 = 0;
                    /* try { // try from 004a3940 to 005a394f has its CatchHandler @ 004a3a70 */
  __cxa_atexit(FUN_00487b64,&DAT_0095f950,&PTR_LOOP_008764b0);
                    /* try { // try from 004a3950 to 005a3967 has its CatchHandler @ 004a3a6c */
  __cxa_atexit(FUN_00828d70,&DAT_0095f978,&PTR_LOOP_008764b0);
                    /* try { // try from 004a3968 to 005a397f has its CatchHandler @ 004a3a48 */
  __cxa_atexit(FUN_00828d70,&DAT_0095f9a0,&PTR_LOOP_008764b0);
  DAT_0095f4f0 = 0;
  DAT_0095f4f8 = 0;
  _DAT_0095f4e8 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_0095f4e8,&PTR_LOOP_008764b0);
  DAT_0095f508 = 0;
  DAT_0095f510 = 0;
  _DAT_0095f500 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_0095f500,&PTR_LOOP_008764b0);
  DAT_0095f520 = 0;
  DAT_0095f528 = 0;
  _DAT_0095f518 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_0095f518,&PTR_LOOP_008764b0);
                    /* try { // try from 004a39bc to 005a39c3 has its CatchHandler @ 004a3bc8 */
  DAT_0095f538 = 0;
  DAT_0095f540 = 0;
  _DAT_0095f530 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_0095f530,&PTR_LOOP_008764b0);
                    /* try { // try from 004a39d4 to 005a39db has its CatchHandler @ 004a3bc0 */
                    /* try { // try from 004a39dc to 005a3a2f has its CatchHandler @ 004a2d98 */
  DAT_0095f550 = 0;
  DAT_0095f558 = 0;
  _DAT_0095f548 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_0095f548,&PTR_LOOP_008764b0);
  DAT_0095f568 = 0;
  DAT_0095f570 = 0;
  _DAT_0095f560 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_0095f560,&PTR_LOOP_008764b0);
  DAT_0095f580 = 0;
  DAT_0095f588 = 0;
  _DAT_0095f578 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_0095f578,&PTR_LOOP_008764b0);
  DAT_0095f598 = 0;
  DAT_0095f5a0 = 0;
  DAT_0095f590 = 0;
                    /* try { // try from 004a3a30 to 005a3a47 has its CatchHandler @ 004a3b5c */
  __cxa_atexit(FUN_0081b9a0,&DAT_0095f590,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_00828d70,&DAT_0095f9c8,&PTR_LOOP_008764b0);
  DAT_0095f5a8 = 0;
                    /* catch() { ... } // from try @ 004a3968 with catch @ 004a3a48
                       try { // try from 004a3a48 to 005a3c4f has its CatchHandler @ 004a2d98 */
  DAT_0095f5b0 = 0;
  DAT_0095f5b8 = 0;
  __cxa_atexit(FUN_0081b9a0,&DAT_0095f5a8,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004a3950 with catch @ 004a3a6c */
                    /* catch() { ... } // from try @ 004a3940 with catch @ 004a3a70 */
                    /* catch() { ... } // from try @ 004a3924 with catch @ 004a3a74 */
  DAT_0095fdc8 = 0;
                    /* catch() { ... } // from try @ 004a3908 with catch @ 004a3a78 */
  _DAT_0095fdf5 = 1;
                    /* catch() { ... } // from try @ 004a38f0 with catch @ 004a3a7c */
  uRam000000000095fdd4 = 0;
  _DAT_0095fdcc = 0;
  uRam000000000095fde4 = 0;
                    /* catch() { ... } // from try @ 004a38dc with catch @ 004a3a80 */
  _DAT_0095fddc = 0;
                    /* catch() { ... } // from try @ 004a38cc with catch @ 004a3a84 */
  uRam000000000095fded = 0;
  _DAT_0095fde5 = 0;
  uRam000000000095fdec = 0;
                    /* catch() { ... } // from try @ 004a38b0 with catch @ 004a3a88 */
  _DAT_0095fdf8 = 0;
                    /* catch() { ... } // from try @ 004a388c with catch @ 004a3a8c */
  DAT_0095fe08 = 0;
                    /* catch() { ... } // from try @ 004a3874 with catch @ 004a3a90 */
  DAT_0095fe00 = 0;
                    /* catch() { ... } // from try @ 004a3860 with catch @ 004a3a94 */
  DAT_0095fe10 = 0;
                    /* catch() { ... } // from try @ 004a3850 with catch @ 004a3a98 */
  __cxa_atexit(FUN_00487bbc,&DAT_0095fdc8,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004a3834 with catch @ 004a3a9c */
                    /* catch() { ... } // from try @ 004a37d4 with catch @ 004a3aa0 */
  __cxa_atexit(FUN_00828d70,&DAT_0095f9f0,&PTR_LOOP_008764b0);
  DAT_0095faf0 = 0;
  DAT_0095fae8 = 0;
                    /* catch() { ... } // from try @ 004a37c0 with catch @ 004a3ac4 */
  DAT_0095fb00 = 0;
  DAT_0095faf8 = 0;
  DAT_0095fb10 = 0;
  DAT_0095fb08 = 0;
  __cxa_atexit(FUN_0048d0d0,&DAT_0095fae8,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004a37a8 with catch @ 004a3adc */
  __cxa_atexit(FUN_00828d70,&DAT_0095fa18,&PTR_LOOP_008764b0);
  __cxa_atexit(FUN_00828d70,&DAT_0095fa40,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 004a3794 with catch @ 004a3af0 */
                    /* catch() { ... } // from try @ 004a3788 with catch @ 004a3af4 */
                    /* catch() { ... } // from try @ 004a3718 with catch @ 004a3af8 */
                    /* catch() { ... } // from try @ 004a3700 with catch @ 004a3afc */
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* catch() { ... } // from try @ 004a36ec with catch @ 004a3b00 */
                    /* catch() { ... } // from try @ 004a36dc with catch @ 004a3b04 */
                    /* catch() { ... } // from try @ 004a36c0 with catch @ 004a3b08 */
                    /* catch() { ... } // from try @ 004a369c with catch @ 004a3b0c */
                    /* catch() { ... } // from try @ 004a3684 with catch @ 004a3b10 */
                    /* catch() { ... } // from try @ 004a3670 with catch @ 004a3b14 */
                    /* catch() { ... } // from try @ 004a3620 with catch @ 004a3b18 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003a40a0 | FUN_004a40a0 */

undefined8 FUN_004a40a0(long *param_1,undefined1 *param_2)

{
  long lVar1;
  byte *pbVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  byte *pbVar6;
  
  pbVar2 = (byte *)*param_1;
  pbVar6 = (byte *)param_1[1];
                    /* catch() { ... } // from try @ 004a3ecc with catch @ 004a40c8 */
  while (pbVar4 = pbVar6, pbVar4 != pbVar2) {
                    /* catch() { ... } // from try @ 004a3e90 with catch @ 004a40e0 */
    pbVar6 = pbVar4 + -0x40;
                    /* catch() { ... } // from try @ 004a3fd0 with catch @ 004a40e4 */
    if ((*pbVar6 & 1) != 0) {
                    /* catch() { ... } // from try @ 004a4084 with catch @ 004a40e8 */
                    /* catch() { ... } // from try @ 004a3e3c with catch @ 004a40ec */
      free(*(void **)(pbVar4 + -0x30));
                    /* catch() { ... } // from try @ 004a3e54 with catch @ 004a40f0 */
    }
  }
                    /* catch() { ... } // from try @ 004a3f64 with catch @ 004a40f8 */
                    /* catch() { ... } // from try @ 004a4018 with catch @ 004a40fc */
  param_1[1] = (long)pbVar2;
                    /* catch() { ... } // from try @ 004a3dac with catch @ 004a4100 */
  *param_2 = 0;
                    /* catch() { ... } // from try @ 004a3ef4 with catch @ 004a4114 */
                    /* catch() { ... } // from try @ 004a3f1c with catch @ 004a4118 */
  lVar1 = DAT_0095ffe8;
  lVar3 = DAT_009600a8;
  if (DAT_00960200 == 0 || DAT_009600a8 != DAT_00960200) {
    lVar1 = DAT_009600a8;
    lVar3 = DAT_0095ffe8;
  }
  if ((lVar3 == 0) ||
     (uVar5 = FUN_002cda74(lVar3,param_1,param_2), lVar3 = DAT_00960200, (uVar5 & 1) == 0)) {
    if (lVar1 == 0) {
                    /* try { // try from 004a41e0 to 005a42c3 has its CatchHandler @ 004a5008 */
      return 0;
    }
    pbVar2 = (byte *)*param_1;
    pbVar6 = (byte *)param_1[1];
    while (pbVar4 = pbVar6, pbVar4 != pbVar2) {
      pbVar6 = pbVar4 + -0x40;
      if ((*pbVar6 & 1) != 0) {
        free(*(void **)(pbVar4 + -0x30));
      }
    }
    param_1[1] = (long)pbVar2;
    *param_2 = 0;
    uVar5 = FUN_002cda74(lVar1,param_1,param_2);
    lVar3 = lVar1;
    if ((uVar5 & 1) == 0) {
      return 0;
    }
  }
  DAT_00960200 = lVar3;
  return 1;
}


/* ELF VA 0x003a41e8 | FUN_004a41e8 */

void FUN_004a41e8(ulong *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  void *pvVar6;
  ulong uVar7;
  ulong uVar8;
  byte bVar9;
  byte local_120;
  undefined1 uStack_11f;
  undefined6 uStack_11e;
  ulong uStack_118;
  void *local_110;
  ulong local_108;
  ulong uStack_100;
  ulong local_f8;
  ulong uStack_f0;
  ulong local_e8;
  ulong uStack_e0;
  undefined2 local_d8;
  undefined6 uStack_d6;
  ulong uStack_d0;
  void *local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong uStack_90;
  ulong uStack_88;
  ulong local_80;
  ulong uStack_78;
  ulong uStack_70;
  void *local_68;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  local_b0 = (void *)0x0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  local_68 = (void *)0x0;
  uStack_70 = 0;
  lVar1 = DAT_0095ffe8;
  lVar3 = DAT_009600a8;
  if (DAT_00960200 == 0 || DAT_009600a8 != DAT_00960200) {
    lVar1 = DAT_009600a8;
    lVar3 = DAT_0095ffe8;
  }
  if (lVar3 != 0) {
    FUN_002cc938(&local_120,lVar3,param_2,param_3);
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
    local_c0 = CONCAT62(uStack_11e,CONCAT11(uStack_11f,local_120));
    local_120 = 0;
    uStack_11f = 0;
    uStack_b8 = uStack_118;
    local_b0 = local_110;
    local_a0 = uStack_100;
    uStack_a8 = local_108;
    uStack_90 = uStack_f0;
    uStack_98 = local_f8;
    local_80 = uStack_e0;
    uStack_88 = local_e8;
    if ((uStack_78 & 1) == 0) {
      uStack_78 = CONCAT62(uStack_d6,local_d8);
      uStack_70 = uStack_d0;
      local_68 = local_c8;
    }
    else {
      free(local_68);
      uStack_78 = CONCAT62(uStack_d6,local_d8);
      local_d8 = 0;
      uStack_70 = uStack_d0;
      local_68 = local_c8;
                    /* try { // try from 004a42f8 to 005a4303 has its CatchHandler @ 004a5000 */
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
    }
  }
                    /* try { // try from 004a4308 to 005a4387 has its CatchHandler @ 004a5008 */
  if (((char)local_a0 == '\0') && (bVar9 = FUN_004a4434(&uStack_78), (bVar9 & lVar1 != 0) != 0)) {
    FUN_002cc938(param_1,lVar1,param_2,param_3);
    if ((char)param_1[4] != '\0') {
      DAT_00960200 = lVar1;
    }
    if ((uStack_78 & 1) != 0) {
      free(local_68);
    }
  }
  else {
    uVar8 = uStack_70;
    uVar7 = uStack_78;
    pvVar6 = local_b0;
    uVar5 = uStack_b8;
    uVar4 = local_c0;
    uStack_b8 = 0;
    local_b0 = (void *)0x0;
    local_c0 = 0;
    param_1[1] = uVar5;
    *param_1 = uVar4;
    param_1[2] = (ulong)pvVar6;
    param_1[4] = local_a0;
    param_1[3] = uStack_a8;
    param_1[0xb] = (ulong)local_68;
    param_1[6] = uStack_90;
    param_1[5] = uStack_98;
    local_68 = (void *)0x0;
    param_1[8] = local_80;
    param_1[7] = uStack_88;
                    /* try { // try from 004a43ac to 005a43d3 has its CatchHandler @ 004a5004 */
    uStack_78 = 0;
    uStack_70 = 0;
    param_1[10] = uVar8;
    param_1[9] = uVar7;
  }
  if ((local_c0 & 1) == 0) {
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
  else {
    free(local_b0);
    if (*(long *)(lVar2 + 0x28) == local_58) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003a4434 | FUN_004a4434 */

undefined8 FUN_004a4434(byte *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  size_t sVar5;
  undefined8 uVar6;
  byte *pbVar7;
  byte *pbVar8;
  ulong uVar9;
  byte *pbVar10;
  
                    /* try { // try from 004a48dc to 005a48f7 has its CatchHandler @ 004a4fb8 */
  if (((DAT_009600d0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009600d0), iVar4 != 0)) {
    FUN_004aa0e4();
    DAT_009600c8 = (byte *)FUN_004aa160(&DAT_00960b50);
    FUN_00850a04(&DAT_009600d0);
  }
  pbVar2 = DAT_009600c8;
  bVar3 = *param_1;
  pbVar10 = *(byte **)(param_1 + 0x10);
  if ((bVar3 & 1) == 0) {
    pbVar10 = param_1 + 1;
  }
  sVar5 = strlen((char *)DAT_009600c8);
  if (sVar5 != 0) {
    uVar9 = (ulong)(bVar3 >> 1);
    if ((bVar3 & 1) != 0) {
      uVar9 = *(ulong *)(param_1 + 8);
    }
    if ((long)sVar5 <= (long)uVar9) {
                    /* try { // try from 004a4660 to 005a4677 has its CatchHandler @ 004a4f44 */
      bVar3 = *pbVar2;
      pbVar7 = pbVar10 + uVar9;
      pbVar8 = pbVar10;
      do {
                    /* try { // try from 004a4678 to 005a467f has its CatchHandler @ 004a4fb0 */
        if ((0xfffffffffffffffe < uVar9 - sVar5) ||
           (pbVar8 = memchr(pbVar8,(uint)bVar3,(uVar9 - sVar5) + 1), pbVar8 == (byte *)0x0)) break;
        iVar4 = memcmp(pbVar8,pbVar2,sVar5);
        if (iVar4 == 0) {
          if ((pbVar8 != pbVar7) && ((long)pbVar8 - (long)pbVar10 != -1)) {
            return 1;
          }
          break;
        }
        pbVar8 = pbVar8 + 1;
        uVar9 = (long)pbVar7 - (long)pbVar8;
                    /* try { // try from 004a46a0 to 005a46bb has its CatchHandler @ 004a4fbc */
      } while ((long)sVar5 <= (long)uVar9);
    }
    if (((DAT_009600e8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009600e8), iVar4 != 0)) {
      FUN_004aa1e4();
                    /* try { // try from 004a4928 to 005a4933 has its CatchHandler @ 004a4f34 */
      DAT_009600e0 = (byte *)FUN_003bb440(&DAT_00960b60);
      FUN_00850a04(&DAT_009600e8);
    }
                    /* try { // try from 004a44b4 to 005a44bb has its CatchHandler @ 004a4fa8 */
    pbVar8 = DAT_009600e0;
    bVar3 = *param_1;
    pbVar10 = param_1 + 1;
    pbVar2 = pbVar10;
    if ((bVar3 & 1) != 0) {
      pbVar2 = *(byte **)(param_1 + 0x10);
    }
    sVar5 = strlen((char *)DAT_009600e0);
    if (sVar5 != 0) {
      uVar9 = (ulong)(bVar3 >> 1);
                    /* try { // try from 004a44ec to 005a44f3 has its CatchHandler @ 004a4fa0 */
      if ((bVar3 & 1) != 0) {
        uVar9 = *(ulong *)(param_1 + 8);
      }
      if ((long)sVar5 <= (long)uVar9) {
        bVar3 = *pbVar8;
        pbVar1 = pbVar2 + uVar9;
        pbVar7 = pbVar2;
        do {
          if ((0xfffffffffffffffe < uVar9 - sVar5) ||
             (pbVar7 = memchr(pbVar7,(uint)bVar3,(uVar9 - sVar5) + 1), pbVar7 == (byte *)0x0))
          break;
          iVar4 = memcmp(pbVar7,pbVar8,sVar5);
          if (iVar4 == 0) {
                    /* try { // try from 004a47a8 to 005a47af has its CatchHandler @ 004a4fb4 */
            if ((pbVar7 != pbVar1) && ((long)pbVar7 - (long)pbVar2 != -1)) {
              return 1;
            }
            break;
          }
          pbVar7 = pbVar7 + 1;
          uVar9 = (long)pbVar1 - (long)pbVar7;
        } while ((long)sVar5 <= (long)uVar9);
      }
                    /* try { // try from 004a4944 to 005a4953 has its CatchHandler @ 004a4f30 */
      if (((DAT_00960100 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00960100), iVar4 != 0)) {
                    /* try { // try from 004a4954 to 005a4967 has its CatchHandler @ 004a4f2c */
        FUN_004aa260();
        DAT_009600f8 = (byte *)FUN_004aa338(&DAT_00960b70);
                    /* try { // try from 004a4968 to 005a497f has its CatchHandler @ 004a4f28 */
        FUN_00850a04(&DAT_00960100);
      }
      pbVar8 = DAT_009600f8;
      bVar3 = *param_1;
      pbVar2 = pbVar10;
                    /* try { // try from 004a451c to 005a4523 has its CatchHandler @ 004a5008 */
      if ((bVar3 & 1) != 0) {
        pbVar2 = *(byte **)(param_1 + 0x10);
      }
      sVar5 = strlen((char *)DAT_009600f8);
      if (sVar5 != 0) {
        uVar9 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          uVar9 = *(ulong *)(param_1 + 8);
        }
        if ((long)sVar5 <= (long)uVar9) {
          bVar3 = *pbVar8;
          pbVar1 = pbVar2 + uVar9;
                    /* try { // try from 004a4700 to 005a4713 has its CatchHandler @ 004a4f84 */
          pbVar7 = pbVar2;
          do {
                    /* try { // try from 004a4714 to 005a472b has its CatchHandler @ 004a4f6c */
            if ((0xfffffffffffffffe < uVar9 - sVar5) ||
               (pbVar7 = memchr(pbVar7,(uint)bVar3,(uVar9 - sVar5) + 1), pbVar7 == (byte *)0x0))
            break;
            iVar4 = memcmp(pbVar7,pbVar8,sVar5);
                    /* try { // try from 004a472c to 005a478f has its CatchHandler @ 004a4158 */
            if (iVar4 == 0) {
              if ((pbVar7 != pbVar1) && ((long)pbVar7 - (long)pbVar2 != -1)) {
                return 1;
              }
              break;
            }
            pbVar7 = pbVar7 + 1;
            uVar9 = (long)pbVar1 - (long)pbVar7;
          } while ((long)sVar5 <= (long)uVar9);
        }
                    /* try { // try from 004a4980 to 005a4997 has its CatchHandler @ 004a4f10 */
        if (((DAT_00960118 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00960118), iVar4 != 0)) {
          FUN_004aa3fc();
          FUN_004aa5ac(&DAT_00960c88);
                    /* try { // try from 004a49a4 to 005a49af has its CatchHandler @ 004a4f0c */
          DAT_00960110 = &DAT_00960c88;
          FUN_00850a04(&DAT_00960118);
        }
        pbVar8 = DAT_00960110;
        bVar3 = *param_1;
        pbVar2 = pbVar10;
        if ((bVar3 & 1) != 0) {
          pbVar2 = *(byte **)(param_1 + 0x10);
        }
        sVar5 = strlen((char *)DAT_00960110);
        if (sVar5 != 0) {
          uVar9 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            uVar9 = *(ulong *)(param_1 + 8);
          }
          if ((long)sVar5 <= (long)uVar9) {
            bVar3 = *pbVar8;
            pbVar1 = pbVar2 + uVar9;
            pbVar7 = pbVar2;
            do {
              if ((0xfffffffffffffffe < uVar9 - sVar5) ||
                 (pbVar7 = memchr(pbVar7,(uint)bVar3,(uVar9 - sVar5) + 1), pbVar7 == (byte *)0x0))
              break;
              iVar4 = memcmp(pbVar7,pbVar8,sVar5);
                    /* try { // try from 004a4790 to 005a47a7 has its CatchHandler @ 004a4f50 */
              if (iVar4 == 0) {
                if ((pbVar7 != pbVar1) && ((long)pbVar7 - (long)pbVar2 != -1)) {
                  return 1;
                }
                break;
              }
              pbVar7 = pbVar7 + 1;
              uVar9 = (long)pbVar1 - (long)pbVar7;
            } while ((long)sVar5 <= (long)uVar9);
          }
                    /* try { // try from 004a49c0 to 005a49cf has its CatchHandler @ 004a4f08 */
          if (((DAT_00960130 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00960130), iVar4 != 0)) {
            FUN_004aa608();
                    /* try { // try from 004a49d0 to 005a49e3 has its CatchHandler @ 004a4f04 */
            FUN_004aa7a4(&DAT_00960c0e);
            DAT_00960128 = &DAT_00960c0e;
                    /* try { // try from 004a49e4 to 005a49fb has its CatchHandler @ 004a4efc */
            FUN_00850a04(&DAT_00960130);
          }
          pbVar8 = DAT_00960128;
          bVar3 = *param_1;
          pbVar2 = pbVar10;
          if ((bVar3 & 1) != 0) {
            pbVar2 = *(byte **)(param_1 + 0x10);
          }
          sVar5 = strlen((char *)DAT_00960128);
          if (sVar5 != 0) {
                    /* try { // try from 004a45d0 to 005a45e3 has its CatchHandler @ 004a4f4c */
            uVar9 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              uVar9 = *(ulong *)(param_1 + 8);
            }
                    /* try { // try from 004a45e4 to 005a45fb has its CatchHandler @ 004a4f48 */
            if ((long)sVar5 <= (long)uVar9) {
              bVar3 = *pbVar8;
              pbVar1 = pbVar2 + uVar9;
              pbVar7 = pbVar2;
              do {
                    /* try { // try from 004a47d0 to 005a47eb has its CatchHandler @ 004a4fc0 */
                if ((0xfffffffffffffffe < uVar9 - sVar5) ||
                   (pbVar7 = memchr(pbVar7,(uint)bVar3,(uVar9 - sVar5) + 1), pbVar7 == (byte *)0x0))
                break;
                iVar4 = memcmp(pbVar7,pbVar8,sVar5);
                if (iVar4 == 0) {
                  if ((pbVar7 != pbVar1) && ((long)pbVar7 - (long)pbVar2 != -1)) {
                    return 1;
                  }
                  break;
                }
                pbVar7 = pbVar7 + 1;
                uVar9 = (long)pbVar1 - (long)pbVar7;
              } while ((long)sVar5 <= (long)uVar9);
            }
            if (((DAT_00960148 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00960148), iVar4 != 0)) {
                    /* try { // try from 004a49fc to 005a4a13 has its CatchHandler @ 004a4ef4 */
              FUN_004aa7f4();
              DAT_00960140 = (byte *)FUN_0044f8a8(&DAT_00960090);
              FUN_00850a04(&DAT_00960148);
                    /* try { // try from 004a4a20 to 005a4a2b has its CatchHandler @ 004a4f00 */
            }
            pbVar2 = DAT_00960140;
                    /* try { // try from 004a45fc to 005a465f has its CatchHandler @ 004a4158 */
            bVar3 = *param_1;
            if ((bVar3 & 1) != 0) {
              pbVar10 = *(byte **)(param_1 + 0x10);
            }
            sVar5 = strlen((char *)DAT_00960140);
            if (sVar5 != 0) {
              uVar9 = (ulong)(bVar3 >> 1);
              if ((bVar3 & 1) != 0) {
                uVar9 = *(ulong *)(param_1 + 8);
              }
              if ((long)sVar5 <= (long)uVar9) {
                bVar3 = *pbVar2;
                pbVar7 = pbVar10 + uVar9;
                pbVar8 = pbVar10;
                do {
                    /* try { // try from 004a4830 to 005a4843 has its CatchHandler @ 004a4f40 */
                    /* try { // try from 004a4844 to 005a485b has its CatchHandler @ 004a4f3c */
                  if ((0xfffffffffffffffe < uVar9 - sVar5) ||
                     (pbVar8 = memchr(pbVar8,(uint)bVar3,(uVar9 - sVar5) + 1), pbVar8 == (byte *)0x0
                     )) break;
                  iVar4 = memcmp(pbVar8,pbVar2,sVar5);
                  if (iVar4 == 0) {
                    if ((pbVar8 != pbVar7) && ((long)pbVar8 - (long)pbVar10 != -1)) {
                      return 1;
                    }
                    break;
                  }
                  pbVar8 = pbVar8 + 1;
                  uVar9 = (long)pbVar7 - (long)pbVar8;
                } while ((long)sVar5 <= (long)uVar9);
              }
              uVar6 = FUN_004aa048();
              uVar6 = FUN_004a9f5c(param_1,uVar6);
              return uVar6;
            }
          }
        }
      }
    }
  }
                    /* try { // try from 004a48b4 to 005a48bb has its CatchHandler @ 004a4fac */
  return 1;
}


/* ELF VA 0x003a4ab4 | FUN_004a4ab4 */

int FUN_004a4ab4(void)

{
  long lVar1;
  int iVar2;
  timeval local_38;
  long local_28;
  
                    /* try { // try from 004a4ab8 to 005a4ac7 has its CatchHandler @ 004a4ee0 */
                    /* try { // try from 004a4ac8 to 005a4adb has its CatchHandler @ 004a4edc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004a4adc to 005a4af3 has its CatchHandler @ 004a4ed8 */
  iVar2 = gettimeofday(&local_38,(__timezone_ptr_t)0x0);
                    /* try { // try from 004a4af4 to 005a4b0b has its CatchHandler @ 004a4ed4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return ((int)(SUB168(SEXT816(local_38.tv_usec) * SEXT816(0x20c49ba5e353f7cf),8) >> 7) -
           (SUB164(SEXT816(local_38.tv_usec) * SEXT816(0x20c49ba5e353f7cf),0xc) >> 0x1f)) +
           (int)local_38.tv_sec * 1000;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


/* ELF VA 0x003a4b38 | FUN_004a4b38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a4b38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  ulong uVar8;
  undefined8 uVar9;
  uint uVar10;
  long lVar11;
  undefined *puVar12;
  undefined8 *puVar13;
  char *__dest;
  void *pvVar14;
  byte local_700 [8];
  undefined8 uStack_6f8;
  void *local_6f0;
  ulong local_6e0;
  undefined8 uStack_6d8;
  void *local_6d0;
  ulong local_6c0;
  undefined8 uStack_6b8;
  void *local_6b0;
  byte local_6a8 [16];
  void *local_698;
  ulong local_690;
  undefined8 uStack_688;
  void *local_680;
  byte local_678 [8];
  undefined8 uStack_670;
  void *local_668;
  ulong local_660;
  undefined8 uStack_658;
  void *local_650;
  byte local_648 [8];
  undefined8 uStack_640;
  void *local_638;
  undefined8 *local_630;
  undefined8 local_628;
  ulong local_620;
  undefined8 uStack_618;
  void *local_610;
  ushort local_5a0 [2];
  undefined8 local_59c;
  undefined4 local_594;
  undefined4 uStack_590;
  undefined4 local_58c;
  undefined4 uStack_588;
  undefined2 local_584;
  undefined8 local_582;
  undefined8 uStack_57a;
  undefined8 local_572;
  undefined8 uStack_56a;
  undefined8 local_562;
  undefined8 uStack_55a;
  undefined8 local_550;
  undefined8 uStack_548;
  undefined8 uStack_540;
  ulong local_538;
  undefined8 uStack_530;
  void *pvStack_528;
  undefined8 local_520;
  undefined8 uStack_518;
  void *pvStack_510;
  undefined4 local_508;
  byte local_500;
  undefined1 uStack_4ff;
  undefined6 uStack_4fe;
  undefined8 uStack_4f8;
  void *local_4f0;
  undefined8 local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined1 local_438;
  void *local_430;
  void *pvStack_428;
  undefined8 local_420;
  void *local_418;
  void *pvStack_410;
  undefined8 local_408;
  undefined2 local_400;
  undefined6 uStack_3fe;
  size_t sStack_3f8;
  void *local_3f0;
  undefined4 local_368;
  size_t local_360;
  void *pvStack_358;
  undefined4 local_350;
  ulong local_348;
  undefined8 uStack_340;
  void *local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined1 uStack_290;
  undefined7 local_28f;
  undefined1 uStack_288;
  undefined7 uStack_287;
  undefined1 uStack_280;
  void *local_278;
  void *pvStack_270;
  undefined8 local_268;
  void *local_260;
  void *pvStack_258;
  undefined8 uStack_250;
  ulong local_248;
  size_t sStack_240;
  void *local_238;
  ulong local_230;
  size_t sStack_228;
  char *local_220;
  long local_78;
  
  lVar2 = tpidr_el0;
                    /* try { // try from 004a4b64 to 005a4b6f has its CatchHandler @ 004a4ed0 */
  local_78 = *(long *)(lVar2 + 0x28);
  local_628 = param_1;
                    /* try { // try from 004a4b70 to 005a4b7b has its CatchHandler @ 004a4ecc */
                    /* try { // try from 004a4b84 to 005a4b9b has its CatchHandler @ 004a4eb8 */
  iVar5 = FUN_0086d0c0(0,1,&DAT_00960060);
  if (iVar5 == 0) {
                    /* try { // try from 004a4b9c to 005a4baf has its CatchHandler @ 004a4ea0 */
    if (((DAT_00960178 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00960178), iVar5 != 0)) {
      FUN_004aa970();
      FUN_004aab0c(&DAT_00960c22);
      DAT_00960170 = &DAT_00960c22;
      FUN_00850a04(&DAT_00960178);
    }
    FUN_007a5654(DAT_00960170);
                    /* try { // try from 004a4bb0 to 005a4bc7 has its CatchHandler @ 004a4e7c */
    if (DAT_00960064 == '\0') {
      FUN_0032c680();
      if (((DAT_009601a8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009601a8), iVar5 != 0)) {
        FUN_004aae1c();
        FUN_004aafb8(&DAT_00960c36);
        DAT_009601a0 = &DAT_00960c36;
        FUN_00850a04(&DAT_009601a8);
      }
      pcVar3 = DAT_009601a0;
      sVar7 = strlen(DAT_009601a0);
      if (0xffffffffffffffef < sVar7) {
        if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_230);
        }
        goto LAB_004a65b0;
      }
                    /* try { // try from 004a4c10 to 005a4c1b has its CatchHandler @ 004a4e78 */
      if (sVar7 < 0x17) {
        __dest = (char *)((ulong)&local_230 | 1);
        local_230 = CONCAT71(local_230._1_7_,(char)((int)sVar7 << 1));
        if (sVar7 != 0) goto LAB_004a4c54;
      }
      else {
        uVar8 = (sVar7 | 0xf) + 1;
                    /* try { // try from 004a4c3c to 005a4c4f has its CatchHandler @ 004a4e70 */
        __dest = (char *)FUN_0086ab34(uVar8);
        local_230 = uVar8 | 1;
                    /* try { // try from 004a4c50 to 005a4c67 has its CatchHandler @ 004a4e6c */
        sStack_228 = sVar7;
        local_220 = __dest;
LAB_004a4c54:
        memmove(__dest,pcVar3,sVar7);
      }
      __dest[sVar7] = '\0';
                    /* try { // try from 004a4c68 to 005a4c7f has its CatchHandler @ 004a4e68 */
      FUN_0032cb04(&local_230);
      if ((local_230 & 1) != 0) {
        free(local_220);
      }
      FUN_002f6890();
                    /* try { // try from 004a4c8c to 005a4c97 has its CatchHandler @ 004a4e64 */
      FUN_0086d2f0(1,&DAT_0096006c);
      FUN_0030b2c4();
      local_630 = &local_628;
                    /* try { // try from 004a4ca8 to 005a4cb7 has its CatchHandler @ 004a4e60 */
      FUN_004a65b4(local_648,&local_630,param_3);
      local_660 = 0;
      uStack_658 = 0;
      local_650 = (void *)0x0;
                    /* try { // try from 004a4cb8 to 005a4ccb has its CatchHandler @ 004a4e5c */
      uVar8 = FUN_00301abc(&local_660);
      if ((uVar8 & 1) == 0) {
        local_220 = (char *)FUN_0086ab34(0x20);
        builtin_strncpy(local_220,"native Android ID unavailable",0x1e);
        sStack_228 = 0x1d;
        local_230 = 0x21;
        FUN_0032ce14(&local_230);
        if ((local_230 & 1) != 0) {
          free(local_220);
        }
        FUN_00304ee0(&DAT_00173a9b);
      }
      else {
                    /* try { // try from 004a4ccc to 005a4ce3 has its CatchHandler @ 004a4e58 */
        FUN_004a65b4(local_678,&local_630,param_5);
        FUN_00826250(&DAT_009414f0,&local_660);
                    /* try { // try from 004a4ce4 to 005a4cfb has its CatchHandler @ 004a4e54 */
        if (((DAT_009601c0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009601c0), iVar5 != 0)) {
          FUN_004ab010();
          FUN_004ab220(&DAT_009610e2);
          DAT_009601b8 = &DAT_009610e2;
          FUN_00850a04(&DAT_009601c0);
        }
        FUN_007a5654(DAT_009601b8);
                    /* try { // try from 004a4d00 to 005a4d0b has its CatchHandler @ 004a4e50 */
        FUN_003121f0(&local_230,local_628);
                    /* try { // try from 004a4d1c to 005a4d2b has its CatchHandler @ 004a4e4c */
        FUN_002ff450(&local_230,&local_660,local_648,local_678);
                    /* try { // try from 004a4d2c to 005a4d43 has its CatchHandler @ 004a4e48 */
        if (((DAT_009601d8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009601d8), iVar5 != 0)) {
          FUN_004ab258();
          FUN_004ab454(&DAT_009610a0);
          DAT_009601d0 = &DAT_009610a0;
          FUN_00850a04(&DAT_009601d8);
        }
        FUN_007a5654(DAT_009601d0);
        if ((char)local_230 == '\0') {
                    /* try { // try from 004a4d44 to 005a4d5b has its CatchHandler @ 004a4e24 */
          if (((DAT_009601f0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009601f0), iVar5 != 0)) {
            FUN_004ab480();
            if (DAT_0096141b != '\0') {
              DAT_0096141b = '\0';
              DAT_009613f0 = DAT_009613f0 ^ 0x6fd76d51f7579d5d;
              DAT_009613f8 = DAT_009613f8 ^ 0x6fd76d51f7579d5d;
              DAT_00961418 = DAT_00961418 ^ 0x5d;
              DAT_00961400 = DAT_00961400 ^ 0x6fd76d51f7579d5d;
              DAT_00961408 = DAT_00961408 ^ 0x6fd76d51f7579d5d;
              DAT_00961419 = DAT_00961419 ^ 0x9d;
              DAT_00961410 = DAT_00961410 ^ 0x6fd76d51f7579d5d;
              DAT_0096141a = DAT_0096141a ^ 0x57;
            }
            DAT_009601e8 = &DAT_009613f0;
            FUN_00850a04(&DAT_009601f0);
          }
          puVar13 = DAT_009601e8;
          FUN_00318c54(&local_520,&local_230);
          pvVar14 = (void *)((ulong)&local_520 | 1);
          if ((local_520 & 1) != 0) {
            pvVar14 = pvStack_510;
          }
          FUN_007b14c0(puVar13,pvVar14);
          if ((local_520 & 1) != 0) {
            free(pvStack_510);
          }
        }
                    /* try { // try from 004a4d98 to 005a4d9f has its CatchHandler @ 004a4fa4 */
        if (DAT_0095ffe8 == 0) {
          uStack_518._4_4_ = (uint)(uStack_518 >> 0x20) & 0xffffff00;
                    /* try { // try from 004a4db0 to 005a4db7 has its CatchHandler @ 004a4f9c */
                    /* try { // try from 004a4db8 to 005a4e0b has its CatchHandler @ 004a4158 */
          local_520 = 0x382e3339312e3538;
          uStack_518 = CONCAT44(uStack_518._4_4_,0x30362e37);
          DAT_0095ffe8 = FUN_004a66f8(&local_520);
          local_520 = 0;
          uStack_518 = uStack_518 & 0xffffff0000000000;
        }
        if (DAT_009600a8 == 0) {
                    /* try { // try from 004a4e0c to 005a4e23 has its CatchHandler @ 004a4f38 */
          uStack_518 = CONCAT26(uStack_518._6_2_,0x3800000000);
                    /* catch() { ... } // from try @ 004a4d44 with catch @ 004a4e24
                       try { // try from 004a4e24 to 005a502b has its CatchHandler @ 004a4158 */
          local_520 = 0x322e39312e323631;
          uStack_518 = CONCAT44(uStack_518._4_4_,0x312e3435);
          DAT_009600a8 = FUN_004a66f8(&local_520);
                    /* catch() { ... } // from try @ 004a4d2c with catch @ 004a4e48 */
                    /* catch() { ... } // from try @ 004a4d1c with catch @ 004a4e4c */
                    /* catch() { ... } // from try @ 004a4d00 with catch @ 004a4e50 */
                    /* catch() { ... } // from try @ 004a4ce4 with catch @ 004a4e54 */
          local_520 = 0;
                    /* catch() { ... } // from try @ 004a4ccc with catch @ 004a4e58 */
                    /* catch() { ... } // from try @ 004a4cb8 with catch @ 004a4e5c */
                    /* catch() { ... } // from try @ 004a4ca8 with catch @ 004a4e60 */
                    /* catch() { ... } // from try @ 004a4c8c with catch @ 004a4e64 */
                    /* catch() { ... } // from try @ 004a4c68 with catch @ 004a4e68 */
                    /* catch() { ... } // from try @ 004a4c50 with catch @ 004a4e6c */
          uStack_518 = uStack_518 & 0xffff000000000000;
        }
                    /* catch() { ... } // from try @ 004a4c3c with catch @ 004a4e70 */
                    /* catch() { ... } // from try @ 004a4c2c with catch @ 004a4e74 */
                    /* catch() { ... } // from try @ 004a4c10 with catch @ 004a4e78 */
                    /* catch() { ... } // from try @ 004a4bb0 with catch @ 004a4e7c */
        if (DAT_00960200 == 0) {
          DAT_00960200 = DAT_0095ffe8;
        }
                    /* catch() { ... } // from try @ 004a4b9c with catch @ 004a4ea0 */
        lVar1 = DAT_0095ffe8;
        lVar11 = DAT_009600a8;
                    /* catch() { ... } // from try @ 004a4b84 with catch @ 004a4eb8 */
        if (DAT_00960200 == 0 || DAT_009600a8 != DAT_00960200) {
          lVar1 = DAT_009600a8;
          lVar11 = DAT_0095ffe8;
        }
        FUN_00823060();
                    /* catch() { ... } // from try @ 004a4b70 with catch @ 004a4ecc */
                    /* catch() { ... } // from try @ 004a4b64 with catch @ 004a4ed0 */
        local_368 = 0;
                    /* catch() { ... } // from try @ 004a4af4 with catch @ 004a4ed4 */
                    /* catch() { ... } // from try @ 004a4adc with catch @ 004a4ed8 */
                    /* catch() { ... } // from try @ 004a4ac8 with catch @ 004a4edc */
                    /* catch() { ... } // from try @ 004a4ab8 with catch @ 004a4ee0 */
        local_360 = CONCAT35(local_360._5_3_,0x100000000);
                    /* catch() { ... } // from try @ 004a4a9c with catch @ 004a4ee4 */
        pvStack_358 = (void *)0x78c389bd00000000;
                    /* catch() { ... } // from try @ 004a4a78 with catch @ 004a4ee8 */
                    /* catch() { ... } // from try @ 004a4a60 with catch @ 004a4eec */
        local_350 = 0;
                    /* catch() { ... } // from try @ 004a4a4c with catch @ 004a4ef0 */
        local_238 = (void *)0x0;
                    /* catch() { ... } // from try @ 004a49fc with catch @ 004a4ef4 */
        uStack_340 = 0;
        local_348 = 0;
        uStack_330 = 0;
        local_338 = (void *)0x0;
                    /* catch() { ... } // from try @ 004a4a3c with catch @ 004a4ef8 */
        uStack_320 = 0;
        local_328 = 0;
        uStack_310 = 0;
        uStack_318 = 0;
                    /* catch() { ... } // from try @ 004a49e4 with catch @ 004a4efc */
        uStack_300 = 0;
        local_308 = 0;
        uStack_2f0 = 0;
        uStack_2f8 = 0;
                    /* catch() { ... } // from try @ 004a4a20 with catch @ 004a4f00 */
        uStack_2e0 = 0;
        local_2e8 = 0;
        uStack_2d0 = 0;
        uStack_2d8 = 0;
                    /* catch() { ... } // from try @ 004a49d0 with catch @ 004a4f04 */
        uStack_2c0 = 0;
        local_2c8 = 0;
        uStack_2b0 = 0;
        uStack_2b8 = 0;
                    /* catch() { ... } // from try @ 004a49c0 with catch @ 004a4f08 */
        uStack_2a0 = 0;
        local_2a8 = 0;
        uStack_290 = 0;
        uStack_298 = 0;
        uStack_287 = 0;
        uStack_280 = 0;
                    /* catch() { ... } // from try @ 004a49a4 with catch @ 004a4f0c */
        local_28f = 0;
        uStack_288 = 0;
                    /* catch() { ... } // from try @ 004a4980 with catch @ 004a4f10 */
        pvStack_270 = (void *)0x0;
        local_278 = (void *)0x0;
        local_260 = (void *)0x0;
        local_268 = 0;
        uStack_250 = 0;
        pvStack_258 = (void *)0x0;
        sStack_240 = 0;
        local_248 = 0;
        if (lVar11 == 0) {
          if (((DAT_00960210 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00960210), iVar5 != 0)) {
            FUN_004ab918();
            FUN_004abad8(&DAT_00960d18);
            DAT_00960208 = &DAT_00960d18;
            FUN_00850a04(&DAT_00960210);
          }
          pcVar3 = DAT_00960208;
          sVar7 = strlen(DAT_00960208);
          if (0xffffffffffffffef < sVar7) {
            if (*(long *)(lVar2 + 0x28) == local_78) {
                    /* WARNING: Subroutine does not return */
              FUN_002e4b14(&local_520);
            }
            goto LAB_004a65b0;
          }
          if (sVar7 < 0x17) {
            pvVar14 = (void *)((ulong)&local_520 | 1);
            local_520 = CONCAT71(local_520._1_7_,(char)((int)sVar7 << 1));
            if (sVar7 != 0) goto LAB_004a51c8;
          }
          else {
            uVar8 = (sVar7 | 0xf) + 1;
            pvVar14 = (void *)FUN_0086ab34(uVar8);
            local_520 = uVar8 | 1;
            uStack_518 = sVar7;
            pvStack_510 = pvVar14;
LAB_004a51c8:
                    /* try { // try from 004a51c8 to 005a523f has its CatchHandler @ 004a51c8
                       catch() { ... } // from try @ 004a51c8 with catch @ 004a51c8
                       catch() { ... } // from try @ 004a53a8 with catch @ 004a51c8
                       catch() { ... } // from try @ 004a53e0 with catch @ 004a51c8
                       catch() { ... } // from try @ 004a5598 with catch @ 004a51c8
                       catch() { ... } // from try @ 004a5680 with catch @ 004a51c8
                       catch() { ... } // from try @ 004a56ec with catch @ 004a51c8 */
            memmove(pvVar14,pcVar3,sVar7);
          }
          *(undefined1 *)((long)pvVar14 + sVar7) = 0;
          if ((local_248 & 1) != 0) {
            free(local_238);
          }
          sStack_240 = uStack_518;
          local_248 = local_520;
          local_238 = pvStack_510;
          FUN_00823060();
          if ((char)local_368 == '\0') goto LAB_004a520c;
LAB_004a5168:
          puVar13 = &DAT_00960220;
          if (((DAT_00960228 & 1) == 0) && (iVar5 = FUN_008508d4(), iVar5 != 0)) {
            FUN_004abb14();
            puVar12 = &DAT_00960e65;
            FUN_004abce8(&DAT_00960e65);
LAB_004a5f70:
            *puVar13 = puVar12;
            FUN_00850a04(puVar13 + 1);
          }
        }
        else {
                    /* catch() { ... } // from try @ 004a4968 with catch @ 004a4f28 */
                    /* catch() { ... } // from try @ 004a4954 with catch @ 004a4f2c */
                    /* catch() { ... } // from try @ 004a4944 with catch @ 004a4f30 */
                    /* catch() { ... } // from try @ 004a4928 with catch @ 004a4f34 */
                    /* catch() { ... } // from try @ 004a4e0c with catch @ 004a4f38 */
          FUN_002d2468(&local_520,lVar11,&local_660,local_648,local_678,&local_230);
                    /* catch() { ... } // from try @ 004a4844 with catch @ 004a4f3c */
                    /* catch() { ... } // from try @ 004a4830 with catch @ 004a4f40 */
                    /* catch() { ... } // from try @ 004a4660 with catch @ 004a4f44 */
                    /* catch() { ... } // from try @ 004a45e4 with catch @ 004a4f48 */
                    /* catch() { ... } // from try @ 004a45d0 with catch @ 004a4f4c */
                    /* catch() { ... } // from try @ 004a4790 with catch @ 004a4f50 */
          local_368 = (uint)local_520;
          pvStack_358 = pvStack_510;
          local_360 = uStack_518;
          local_350 = local_508;
          if ((local_348 & 1) != 0) {
            free(local_338);
          }
          local_348 = CONCAT62(uStack_4fe,CONCAT11(uStack_4ff,local_500));
                    /* catch() { ... } // from try @ 004a4714 with catch @ 004a4f6c */
          local_500 = 0;
          uStack_4ff = 0;
          uStack_340 = uStack_4f8;
                    /* catch() { ... } // from try @ 004a4700 with catch @ 004a4f84 */
          local_2a8 = uStack_460;
          uStack_2b0 = local_468;
          uStack_298 = uStack_450;
          uStack_2a0 = local_458;
          uStack_288 = (undefined1)uStack_440;
          uStack_287 = (undefined7)((ulong)uStack_440 >> 8);
          uStack_290 = (undefined1)local_448;
          local_28f = (undefined7)((ulong)local_448 >> 8);
                    /* catch() { ... } // from try @ 004a4db0 with catch @ 004a4f9c */
                    /* catch() { ... } // from try @ 004a44ec with catch @ 004a4fa0 */
          local_2e8 = uStack_4a0;
          uStack_2f0 = local_4a8;
                    /* catch() { ... } // from try @ 004a4d98 with catch @ 004a4fa4 */
                    /* catch() { ... } // from try @ 004a44b4 with catch @ 004a4fa8 */
          uStack_2d8 = uStack_490;
          uStack_2e0 = local_498;
                    /* catch() { ... } // from try @ 004a48b4 with catch @ 004a4fac */
                    /* catch() { ... } // from try @ 004a4678 with catch @ 004a4fb0 */
          local_2c8 = uStack_480;
          uStack_2d0 = local_488;
                    /* catch() { ... } // from try @ 004a47a8 with catch @ 004a4fb4 */
                    /* catch() { ... } // from try @ 004a48dc with catch @ 004a4fb8 */
          local_338 = local_4f0;
                    /* catch() { ... } // from try @ 004a46a0 with catch @ 004a4fbc */
                    /* catch() { ... } // from try @ 004a47d0 with catch @ 004a4fc0 */
          local_328 = uStack_4e0;
          uStack_330 = local_4e8;
          uStack_2b8 = uStack_470;
          uStack_2c0 = local_478;
          uStack_318 = uStack_4d0;
          uStack_320 = local_4d8;
          uStack_280 = local_438;
          local_308 = uStack_4c0;
          uStack_310 = local_4c8;
          uStack_2f8 = uStack_4b0;
          uStack_300 = local_4b8;
          if (local_278 != (void *)0x0) {
            pvStack_270 = local_278;
            free(local_278);
          }
          local_268 = local_420;
          pvStack_270 = pvStack_428;
          pvStack_428 = (void *)0x0;
          local_420 = 0;
                    /* catch() { ... } // from try @ 004a42f8 with catch @ 004a5000 */
          local_278 = local_430;
                    /* catch() { ... } // from try @ 004a43ac with catch @ 004a5004 */
                    /* catch() { ... } // from try @ 004a41e0 with catch @ 004a5008
                       catch() { ... } // from try @ 004a4308 with catch @ 004a5008
                       catch() { ... } // from try @ 004a4408 with catch @ 004a5008
                       catch() { ... } // from try @ 004a451c with catch @ 004a5008 */
          local_430 = (void *)0x0;
          if (local_260 != (void *)0x0) {
            pvStack_258 = local_260;
            free(local_260);
          }
          uStack_250 = local_408;
          pvStack_258 = pvStack_410;
          local_408 = 0;
          pvStack_410 = (void *)0x0;
          local_260 = local_418;
          local_418 = (void *)0x0;
          if ((local_248 & 1) == 0) {
            local_248 = CONCAT62(uStack_3fe,local_400);
            local_400 = 0;
            sStack_240 = sStack_3f8;
            local_238 = local_3f0;
          }
          else {
            free(local_238);
            local_248 = CONCAT62(uStack_3fe,local_400);
            local_400 = 0;
            sStack_240 = sStack_3f8;
            local_238 = local_3f0;
            if (local_418 != (void *)0x0) {
              pvStack_410 = local_418;
              free(local_418);
            }
          }
          if (local_430 != (void *)0x0) {
            pvStack_428 = local_430;
            free(local_430);
          }
          if ((local_500 & 1) != 0) {
            free(local_4f0);
          }
          FUN_00823060();
          if ((char)local_368 != '\0') goto LAB_004a5168;
LAB_004a520c:
          puVar13 = &DAT_00960238;
          if (((DAT_00960240 & 1) == 0) && (iVar5 = FUN_008508d4(), iVar5 != 0)) {
            FUN_004abd44();
            puVar12 = &DAT_00960f08;
            FUN_004abf28(&DAT_00960f08);
            goto LAB_004a5f70;
          }
        }
        FUN_007a5654(*puVar13);
                    /* try { // try from 004a5240 to 005a5257 has its CatchHandler @ 004a57e0 */
        if (((char)local_368 == '\0') && (uVar8 = FUN_004a4434(&local_248), (uVar8 & 1) != 0)) {
          FUN_004a6ab8();
          FUN_007b1490();
          FUN_003121f0(&local_520,local_628);
          FUN_004a6bbc(&local_230,&local_520);
          FUN_002d12a0(&local_520);
          FUN_002ff450(&local_230,&local_660,local_648,local_678);
          FUN_00823060();
          if (lVar1 != 0) {
            FUN_002d2468(&local_520,lVar1,&local_660,local_648,local_678,&local_230);
                    /* try { // try from 004a52a4 to 005a52b7 has its CatchHandler @ 004a5744 */
            FUN_004a695c(&local_368,&local_520);
            FUN_002d6fe4(&local_520);
          }
                    /* try { // try from 004a52b8 to 005a52cf has its CatchHandler @ 004a5708 */
          FUN_00823060();
          if ((char)local_368 == '\0') {
            FUN_004a6ed0();
          }
          else {
            FUN_004a6e34();
          }
          FUN_007a5654();
          lVar11 = lVar1;
          if (((char)local_368 != '\0') && (lVar11 = 0, lVar1 != 0)) {
            lVar11 = lVar1;
            DAT_00960200 = lVar1;
          }
        }
        uVar8 = FUN_00319d10(&local_368,&local_230);
        if ((uVar8 & 1) == 0) {
          FUN_0032d078(&local_520);
          FUN_0031a778(&local_230,&local_520);
          if ((local_520 & 1) != 0) {
            free(pvStack_510);
          }
          if (((DAT_009602a0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009602a0), iVar5 != 0)) {
            FUN_004ac6cc();
            FUN_004ac904(&DAT_00961223);
            DAT_00960298 = &DAT_00961223;
            FUN_00850a04(&DAT_009602a0);
          }
          puVar12 = DAT_00960298;
          FUN_0032d078(&local_520);
                    /* try { // try from 004a5348 to 005a534f has its CatchHandler @ 004a57d8 */
          pvVar14 = (void *)((ulong)&local_520 | 1);
          if ((local_520 & 1) != 0) {
            pvVar14 = pvStack_510;
          }
          FUN_007b14c0(puVar12,pvVar14);
                    /* try { // try from 004a5364 to 005a536b has its CatchHandler @ 004a5828 */
          if ((local_520 & 1) != 0) {
            free(pvStack_510);
          }
        }
        uVar8 = (ulong)(DAT_00960cb8 >> 1);
                    /* try { // try from 004a538c to 005a53a7 has its CatchHandler @ 004a5850 */
        if ((DAT_00960cb8 & 1) != 0) {
          uVar8 = DAT_00960cc0;
        }
        if (uVar8 != 0) {
          FUN_0032cb04(&DAT_00960cb8);
        }
        FUN_003090f0(&local_368);
                    /* try { // try from 004a53a8 to 005a53cb has its CatchHandler @ 004a51c8 */
        if ((((char)local_368 != '\0') && (local_368._1_1_ == '\0')) && (lVar11 != 0)) {
          bVar4 = FUN_002cc880(lVar11);
                    /* try { // try from 004a53cc to 005a53df has its CatchHandler @ 004a57f0 */
          if ((bVar4 & (char)local_230 != '\0') == 1) {
                    /* try { // try from 004a53e0 to 005a540b has its CatchHandler @ 004a51c8 */
            uVar8 = (ulong)(DAT_00960cb8 >> 1);
            if ((DAT_00960cb8 & 1) != 0) {
              uVar8 = DAT_00960cc0;
            }
            if (uVar8 == 0) {
              FUN_0032cd38();
            }
          }
        }
        if (DAT_0095ffe8 != 0) {
                    /* try { // try from 004a540c to 005a5423 has its CatchHandler @ 004a5838 */
          FUN_002cc8bc(DAT_0095ffe8,&local_660,local_648,local_678);
        }
        if (DAT_009600a8 != 0) {
          FUN_002cc8bc(DAT_009600a8,&local_660,local_648,local_678);
        }
        uVar8 = FUN_0032d030();
        if (((uVar8 & 1) != 0) && (uVar8 = FUN_00309320(1), (uVar8 & 1) != 0)) {
          FUN_003121f0(&local_520,local_628);
          FUN_002ff450(&local_520,&local_660,local_648,local_678);
          uVar8 = FUN_00319d10(&local_368,&local_520);
          if ((uVar8 & 1) == 0) {
            uVar9 = FUN_004a6f6c();
                    /* try { // try from 004a5520 to 005a5527 has its CatchHandler @ 004a5840 */
            FUN_002c318c(&local_620,uVar9);
            FUN_0032d078(&local_690);
            FUN_002c3234(local_5a0,&local_620,&local_690);
            FUN_0032cb04(local_5a0);
                    /* try { // try from 004a5548 to 005a5563 has its CatchHandler @ 004a5878 */
            if ((local_5a0[0] & 1) != 0) {
              free((void *)CONCAT44(local_58c,uStack_590));
            }
            if ((local_690 & 1) != 0) {
              free(local_680);
            }
                    /* try { // try from 004a558c to 005a5597 has its CatchHandler @ 004a5764 */
            if ((local_620 & 1) != 0) {
              free(local_610);
            }
            FUN_0030b2c4();
          }
          else {
                    /* try { // try from 004a5470 to 005a5483 has its CatchHandler @ 004a57b8 */
            FUN_00823060();
                    /* try { // try from 004a5484 to 005a549b has its CatchHandler @ 004a5784 */
            local_584 = 0x3c;
            local_5a0[0] = 0;
            local_59c = 0;
            local_58c = 0;
            uStack_588 = 0;
            local_594 = 0;
            uStack_590 = 0;
            uStack_57a = 0;
            local_582 = 0;
            lVar1 = DAT_0095ffe8;
            lVar11 = DAT_009600a8;
            if (DAT_00960200 == 0 || DAT_009600a8 != DAT_00960200) {
              lVar1 = DAT_009600a8;
              lVar11 = DAT_0095ffe8;
            }
            uStack_56a = 0;
            local_572 = 0;
            uStack_55a = 0;
            local_562 = 0;
            uStack_548 = 0;
            local_550 = 0;
            local_538 = 0;
            uStack_540 = 0;
            pvStack_528 = (void *)0x0;
            uStack_530 = 0;
            if (lVar11 == 0) {
              uVar9 = FUN_004a70b8();
                    /* try { // try from 004a5598 to 005a5667 has its CatchHandler @ 004a51c8 */
              FUN_002c318c(&local_620,uVar9);
              if ((local_538 & 1) != 0) {
                free(pvStack_528);
              }
              uStack_530 = uStack_618;
              local_538 = local_620;
              pvStack_528 = local_610;
            }
            else {
              FUN_002ce2f4(&local_620,lVar11,&local_660,local_648,local_678,&local_520);
              FUN_004a7008(local_5a0,&local_620);
              FUN_002d13fc(&local_620);
                    /* try { // try from 004a5514 to 005a551b has its CatchHandler @ 004a57dc */
            }
            if (((char)local_5a0[0] == '\0') &&
               (bVar4 = FUN_004a4434(&local_538), (bVar4 & lVar1 != 0) == 1)) {
              local_690 = 0;
              uStack_688 = 0;
              local_680 = (void *)0x0;
              uVar8 = FUN_002cc244(lVar1,&local_690);
              if ((uVar8 & 1) != 0) {
                FUN_002ce2f4(&local_620,lVar1,&local_660,local_648,local_678,&local_520);
                if ((char)local_620 != '\0') {
                  FUN_004a7008(local_5a0,&local_620);
                  DAT_00960200 = lVar1;
                }
                FUN_002d13fc(&local_620);
              }
              if ((local_690 & 1) != 0) {
                free(local_680);
              }
            }
            FUN_00823060();
            if ((char)local_5a0[0] == '\0') {
              FUN_004a71f0();
            }
            else {
              FUN_004a7154();
            }
            FUN_007a5654();
                    /* try { // try from 004a5668 to 005a567f has its CatchHandler @ 004a5768 */
            if ((char)local_5a0[0] == '\0') {
              uVar8 = FUN_004a728c(local_5a0);
                    /* try { // try from 004a56d4 to 005a56eb has its CatchHandler @ 004a56ec */
              if ((uVar8 & 1) == 0) {
                uVar9 = FUN_004a7684();
                    /* catch() { ... } // from try @ 004a558c with catch @ 004a5764 */
                    /* catch() { ... } // from try @ 004a5668 with catch @ 004a5768 */
                FUN_002c318c(&local_690,uVar9);
                FUN_0043c194(&local_620,&local_690,&local_538);
                    /* catch() { ... } // from try @ 004a5484 with catch @ 004a5784 */
                FUN_0032cb04(&local_620);
              }
              else {
                uVar9 = FUN_004a75e8();
                FUN_002c318c(&local_690,uVar9);
                    /* catch() { ... } // from try @ 004a56d4 with catch @ 004a56ec
                       try { // try from 004a56ec to 005a58af has its CatchHandler @ 004a51c8 */
                FUN_0043c194(&local_620,&local_690,&local_538);
                FUN_0031a778(&local_520,&local_620);
              }
              if ((local_620 & 1) != 0) {
                free(local_610);
              }
              if ((local_690 & 1) != 0) {
                free(local_680);
              }
              FUN_0030b2c4();
            }
            else {
                    /* try { // try from 004a5680 to 005a56d3 has its CatchHandler @ 004a51c8 */
              local_620 = 0;
              uStack_618 = 0;
              local_610 = (void *)0x0;
              uVar8 = FUN_0030b33c(local_520._1_1_,local_520._4_4_,local_59c & 0xffffffff,
                                   local_59c._4_4_,local_584,&local_582,&local_572,&local_550,
                                   &local_620);
              if ((uVar8 & 1) == 0) {
                    /* catch() { ... } // from try @ 004a52b8 with catch @ 004a5708 */
                FUN_004a7720();
                FUN_007a5654();
                uVar9 = FUN_004a77bc();
                FUN_002c318c(local_6a8,uVar9);
                FUN_0043c194(&local_690,local_6a8,&local_620);
                FUN_0032cb04(&local_690);
                if ((local_690 & 1) != 0) {
                    /* catch() { ... } // from try @ 004a52a4 with catch @ 004a5744 */
                  free(local_680);
                }
                if ((local_6a8[0] & 1) != 0) {
                  free(local_698);
                }
                FUN_0030b2c4();
              }
              else {
                FUN_004a7858();
                FUN_007a5654();
                if ((local_660 & 1) == 0) {
                  uStack_6b8 = uStack_658;
                  local_6c0 = local_660;
                  local_6b0 = local_650;
                }
                else {
                    /* catch() { ... } // from try @ 004a5470 with catch @ 004a57b8 */
                  FUN_002f188c(&local_6c0,local_650,uStack_658);
                }
                if ((local_648[0] & 1) == 0) {
                  local_6e0 = (ulong)local_648[0];
                  uStack_6d8 = uStack_640;
                  local_6d0 = local_638;
                }
                else {
                    /* catch() { ... } // from try @ 004a5348 with catch @ 004a57d8 */
                    /* catch() { ... } // from try @ 004a5514 with catch @ 004a57dc */
                    /* catch() { ... } // from try @ 004a5240 with catch @ 004a57e0 */
                  FUN_002f188c(&local_6e0,local_638,uStack_640);
                }
                if ((local_678[0] & 1) == 0) {
                  local_700[0] = local_678[0];
                    /* catch() { ... } // from try @ 004a53cc with catch @ 004a57f0 */
                  uStack_6f8 = uStack_670;
                  local_6f0 = local_668;
                }
                else {
                  FUN_002f188c(local_700,local_668,uStack_670);
                }
                FUN_004a78f4(&local_6c0,&local_6e0,local_700);
                if ((local_700[0] & 1) == 0) {
                    /* catch() { ... } // from try @ 004a5364 with catch @ 004a5828 */
                  if ((local_6e0 & 1) != 0) {
LAB_004a59b4:
                    free(local_6d0);
                  }
                }
                else {
                  free(local_6f0);
                  if (((byte)local_6e0 & 1) != 0) goto LAB_004a59b4;
                }
                if ((local_6c0 & 1) != 0) {
                    /* catch() { ... } // from try @ 004a540c with catch @ 004a5838 */
                  free(local_6b0);
                }
              }
                    /* catch() { ... } // from try @ 004a5520 with catch @ 004a5840 */
              if ((local_620 & 1) != 0) {
                free(local_610);
              }
            }
                    /* catch() { ... } // from try @ 004a538c with catch @ 004a5850 */
            FUN_002d13fc(local_5a0);
          }
          FUN_002d12a0(&local_520);
        }
        uVar8 = FUN_0032d030();
        if ((uVar8 & 1) == 0) {
          if (((DAT_00960480 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00960480), iVar5 != 0)) {
            FUN_004b0ac8();
            if (DAT_00961630 != '\0') {
              DAT_00961630 = '\0';
              _DAT_009615f0 = _DAT_009615f0 ^ 0xd797038d3d45a999;
              uRam00000000009615f8 = uRam00000000009615f8 ^ 0xd797038d3d45a999;
              _DAT_00961600 = _DAT_00961600 ^ 0xd797038d3d45a999;
              uRam0000000000961608 = uRam0000000000961608 ^ 0xd797038d3d45a999;
              _DAT_00961610 = _DAT_00961610 ^ 0xd797038d3d45a999;
              uRam0000000000961618 = uRam0000000000961618 ^ 0xd797038d3d45a999;
              _DAT_00961620 = _DAT_00961620 ^ 0xd797038d3d45a999;
              uRam0000000000961628 = uRam0000000000961628 ^ 0xd797038d3d45a999;
            }
            DAT_00960478 = &DAT_009615f0;
            FUN_00850a04(&DAT_00960480);
          }
          FUN_007b1490(DAT_00960478);
          if (((DAT_00960498 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00960498), iVar5 != 0)) {
            FUN_004b0dd0();
            FUN_004b0fbc(&DAT_00960f7c);
            DAT_00960490 = &DAT_00960f7c;
            FUN_00850a04(&DAT_00960498);
          }
          puVar12 = DAT_00960490;
          FUN_0032d078(&local_520);
          pvVar14 = (void *)((ulong)&local_520 | 1);
          if ((local_520 & 1) != 0) {
            pvVar14 = pvStack_510;
          }
          FUN_007b14c0(puVar12,pvVar14);
LAB_004a5928:
          if ((local_520 & 1) != 0) {
                    /* try { // try from 004a5930 to 005a59db has its CatchHandler @ 004a5930
                       catch(type#1 @ 00000000) { ... } // from try @ 004a5930 with catch @ 004a5930
                       catch(type#1 @ 00000000) { ... } // from try @ 004a5a08 with catch @ 004a5930
                        */
            free(pvStack_510);
          }
        }
        else {
          uVar8 = FUN_0032d048();
          if ((uVar8 & 1) != 0) {
                    /* catch() { ... } // from try @ 004a5548 with catch @ 004a5878 */
            if (((DAT_009604b0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009604b0), iVar5 != 0)) {
              FUN_004b1024();
              FUN_004b1254(&DAT_009611fd);
              DAT_009604a8 = &DAT_009611fd;
              FUN_00850a04(&DAT_009604b0);
            }
            FUN_007b1490(DAT_009604a8);
            if (((DAT_009604c8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009604c8), iVar5 != 0)) {
              FUN_004b12ac();
              FUN_004b14fc(&DAT_009612ea);
              DAT_009604c0 = &DAT_009612ea;
              FUN_00850a04(&DAT_009604c8);
            }
            puVar12 = DAT_009604c0;
            FUN_0032d078(&local_520);
            pvVar14 = (void *)((ulong)&local_520 | 1);
            if ((local_520 & 1) != 0) {
              pvVar14 = pvStack_510;
            }
            FUN_007b14c0(puVar12,pvVar14);
            goto LAB_004a5928;
          }
          if ((char)local_368 == '\0') {
            FUN_004a7ae4();
            FUN_007b1490();
          }
          else {
            uVar10 = local_368 >> 8 & 0xff;
            if (uVar10 - 1 < 2) {
              FUN_004a7e60();
              FUN_007b1490();
            }
            else if (uVar10 == 0) {
              uVar8 = FUN_00309440();
              if ((uVar8 & 1) == 0) {
                FUN_004a7bec();
                FUN_007b1490();
              }
              else {
                uVar8 = FUN_003092bc();
                if ((uVar8 & 1) == 0) {
                  FUN_004a7dc4();
                  FUN_007b1490();
                }
                else {
                  FUN_004a7c88();
                  FUN_007b1490();
                }
              }
            }
            else {
              FUN_004a7f54();
              FUN_007b1490();
            }
          }
        }
        uVar8 = FUN_0032d030();
        if ((uVar8 & 1) == 0) {
          if (((DAT_00960810 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00960810), iVar5 != 0)) {
            FUN_004b7414();
            FUN_004b7624(&DAT_00961126);
            DAT_00960808 = &DAT_00961126;
            FUN_00850a04(&DAT_00960810);
          }
          FUN_007a5654(DAT_00960808);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a59dc with catch @ 004a5a64
                        */
          if ((((byte)DAT_00960828 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00960828), iVar5 != 0))
          {
            FUN_004b7660();
            FUN_004b7884(&DAT_0096118e);
            DAT_00960820 = &DAT_0096118e;
            FUN_00850a04(&DAT_00960828);
          }
          puVar12 = DAT_00960820;
          FUN_0032d078(&local_520);
          pvVar14 = (void *)((ulong)&local_520 | 1);
          if ((local_520 & 1) != 0) {
            pvVar14 = pvStack_510;
          }
          FUN_007b14c0(puVar12,pvVar14);
          if ((local_520 & 1) != 0) {
            free(pvStack_510);
          }
        }
        else {
          FUN_004a8058();
                    /* try { // try from 004a59dc to 005a59df has its CatchHandler @ 004a5a64 */
          iVar5 = FUN_0086d0c0(0,1,&DAT_00960064);
          if (iVar5 == 0) {
                    /* try { // try from 004a5a00 to 005a5a07 has its CatchHandler @ 004a5a20 */
                    /* try { // try from 004a5a08 to 005a5a67 has its CatchHandler @ 004a5930 */
            iVar5 = pthread_create(&local_520,(pthread_attr_t *)0x0,FUN_004b4678,(void *)0x0);
            if (iVar5 == 0) {
              pthread_detach(local_520);
            }
            else {
              DAT_00960064 = '\0';
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a5a00 with catch @ 004a5a20
                        */
              if (((DAT_009607e0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009607e0), iVar6 != 0)) {
                FUN_004b6ef8();
                FUN_004b7130(&DAT_00961271);
                DAT_009607d8 = &DAT_00961271;
                FUN_00850a04(&DAT_009607e0);
              }
              FUN_007b14c0(DAT_009607d8,iVar5);
            }
          }
          else {
            if (((DAT_00960678 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00960678), iVar5 != 0)) {
              FUN_004b4f1c();
              FUN_004b5148(&DAT_009611b2);
              DAT_00960670 = &DAT_009611b2;
              FUN_00850a04(&DAT_00960678);
            }
            FUN_007b1490(DAT_00960670);
          }
          if (((DAT_009607f8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009607f8), iVar5 != 0)) {
            FUN_004b7198();
            FUN_004b7398(&DAT_00961080);
            DAT_009607f0 = &DAT_00961080;
            FUN_00850a04(&DAT_009607f8);
          }
          FUN_007a5654(DAT_009607f0);
        }
        FUN_007a5748();
        DAT_00960008 = local_628;
        if ((local_248 & 1) != 0) {
          free(local_238);
        }
        if (local_260 != (void *)0x0) {
          pvStack_258 = local_260;
          free(local_260);
        }
        if (local_278 != (void *)0x0) {
          pvStack_270 = local_278;
          free(local_278);
        }
        if ((local_348 & 1) != 0) {
          free(local_338);
        }
        FUN_002d12a0(&local_230);
        if ((local_678[0] & 1) != 0) {
          free(local_668);
        }
      }
      if ((local_660 & 1) != 0) {
        free(local_650);
      }
      if ((local_648[0] & 1) != 0) {
        free(local_638);
      }
    }
    else {
      if (((DAT_00960190 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00960190), iVar5 != 0)) {
        FUN_004aab64();
        FUN_004aadbc(&DAT_00961368);
        DAT_00960188 = &DAT_00961368;
        FUN_00850a04(&DAT_00960190);
      }
      FUN_007b1490(DAT_00960188);
    }
    DAT_00960060 = 0;
  }
  if (*(long *)(lVar2 + 0x28) == local_78) {
    return;
  }
LAB_004a65b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003a65b4 | FUN_004a65b4 */

void FUN_004a65b4(long *param_1,undefined8 *param_2,long param_3)

{
  char cVar1;
  char *__s;
  size_t __n;
  void *__dest;
  
  if (param_3 == 0) {
LAB_004a6660:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    return;
  }
  __s = (char *)(**(code **)(**(long **)*param_2 + 0x548))(*(long **)*param_2,param_3,0);
  if (__s == (char *)0x0) {
    cVar1 = (**(code **)(**(long **)*param_2 + 0x720))();
    if (cVar1 != '\0') {
      (**(code **)(**(long **)*param_2 + 0x88))();
    }
    goto LAB_004a6660;
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(param_1);
  }
  if (__n < 0x17) {
    __dest = (void *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_004a6698;
  }
  else {
    __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
    param_1[1] = __n;
    param_1[2] = (long)__dest;
    *param_1 = (__n | 0xf) + 2;
  }
  memmove(__dest,__s,__n);
LAB_004a6698:
  *(undefined1 *)((long)__dest + __n) = 0;
  (**(code **)(**(long **)*param_2 + 0x550))(*(long **)*param_2,param_3,__s);
  return;
}


/* ELF VA 0x003a66f8 | FUN_004a66f8 */

undefined8 FUN_004a66f8(char *param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  undefined8 uVar4;
  size_t sVar5;
  char *pcVar6;
  void *pvVar7;
  ulong local_80;
  size_t local_78;
  void *local_70;
  ulong local_68;
  size_t local_60;
  void *local_58;
  undefined1 uStack_49;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar4 = FUN_0086ab34(0x118);
  sVar5 = strlen(param_1);
  if (0xffffffffffffffef < sVar5) {
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_68);
    }
    goto LAB_004a6958;
  }
  if (sVar5 < 0x17) {
    pvVar7 = (void *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)sVar5 << 1));
    if (sVar5 != 0) goto LAB_004a6784;
  }
  else {
    uVar1 = (sVar5 | 0xf) + 1;
    pvVar7 = (void *)FUN_0086ab34(uVar1);
    local_68 = uVar1 | 1;
    local_60 = sVar5;
    local_58 = pvVar7;
LAB_004a6784:
    memcpy(pvVar7,param_1,sVar5);
  }
  *(undefined1 *)((long)pvVar7 + sVar5) = 0;
  FUN_002c2e00(uVar4,&local_68,0xfc9);
  if ((local_68 & 1) != 0) {
    free(local_58);
  }
  if (((DAT_00960038 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00960038), iVar3 != 0)) {
    pcVar6 = (char *)FUN_004ab6e0(&uStack_49);
    FUN_004ab8a4();
    DAT_00960030 = pcVar6;
    FUN_00850a04(&DAT_00960038);
  }
  pcVar6 = DAT_00960030;
  sVar5 = strlen(DAT_00960030);
  if (0xffffffffffffffef < sVar5) {
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_80);
    }
    goto LAB_004a6958;
  }
  if (sVar5 < 0x17) {
    pvVar7 = (void *)((ulong)&local_80 | 1);
    local_80 = CONCAT71(local_80._1_7_,(char)((int)sVar5 << 1));
    if (sVar5 != 0) goto LAB_004a6820;
  }
  else {
    pvVar7 = (void *)FUN_0086ab34((sVar5 | 0xf) + 1);
    local_80 = (sVar5 | 0xf) + 2;
    local_78 = sVar5;
    local_70 = pvVar7;
LAB_004a6820:
    memmove(pvVar7,pcVar6,sVar5);
  }
  *(undefined1 *)((long)pvVar7 + sVar5) = 0;
  FUN_002c328c(uVar4,&local_80);
  if ((local_80 & 1) != 0) {
    free(local_70);
  }
  FUN_002c32f8(uVar4,0x9c4,4000);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return uVar4;
  }
LAB_004a6958:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003a695c | FUN_004a695c */

undefined4 * FUN_004a695c(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *param_1 = *param_2;
  uVar3 = *(undefined8 *)(param_2 + 4);
  uVar2 = *(undefined8 *)(param_2 + 2);
  param_1[6] = param_2[6];
  *(undefined8 *)(param_1 + 4) = uVar3;
  *(undefined8 *)(param_1 + 2) = uVar2;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    free(*(void **)(param_1 + 0xc));
  }
  uVar3 = *(undefined8 *)(param_2 + 10);
  uVar2 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 10) = uVar3;
  *(undefined8 *)(param_1 + 8) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x1a);
  uVar4 = *(undefined8 *)(param_2 + 0x18);
  uVar3 = *(undefined8 *)(param_2 + 0x16);
  uVar6 = *(undefined8 *)(param_2 + 0x10);
  uVar5 = *(undefined8 *)(param_2 + 0xe);
  uVar8 = *(undefined8 *)(param_2 + 0x14);
  uVar7 = *(undefined8 *)(param_2 + 0x12);
  *(undefined2 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
  *(undefined8 *)(param_1 + 0x1a) = uVar2;
  pvVar1 = *(void **)(param_1 + 0x3c);
  *(undefined8 *)(param_1 + 0x18) = uVar4;
  *(undefined8 *)(param_1 + 0x16) = uVar3;
  *(undefined8 *)(param_1 + 0x14) = uVar8;
  *(undefined8 *)(param_1 + 0x12) = uVar7;
  *(undefined8 *)(param_1 + 0x10) = uVar6;
  *(undefined8 *)(param_1 + 0xe) = uVar5;
  uVar2 = *(undefined8 *)(param_2 + 0x2a);
  uVar4 = *(undefined8 *)(param_2 + 0x28);
  uVar3 = *(undefined8 *)(param_2 + 0x26);
  uVar6 = *(undefined8 *)(param_2 + 0x20);
  uVar5 = *(undefined8 *)(param_2 + 0x1e);
  uVar8 = *(undefined8 *)(param_2 + 0x24);
  uVar7 = *(undefined8 *)(param_2 + 0x22);
  *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(param_2 + 0x2c);
  *(undefined8 *)(param_1 + 0x2a) = uVar2;
  *(undefined8 *)(param_1 + 0x28) = uVar4;
  *(undefined8 *)(param_1 + 0x26) = uVar3;
  *(undefined8 *)(param_1 + 0x24) = uVar8;
  *(undefined8 *)(param_1 + 0x22) = uVar7;
  *(undefined8 *)(param_1 + 0x20) = uVar6;
  *(undefined8 *)(param_1 + 0x1e) = uVar5;
  uVar3 = *(undefined8 *)(param_2 + 0x38);
  uVar2 = *(undefined8 *)(param_2 + 0x36);
  uVar5 = *(undefined8 *)(param_2 + 0x30);
  uVar4 = *(undefined8 *)(param_2 + 0x2e);
  uVar7 = *(undefined8 *)(param_2 + 0x34);
  uVar6 = *(undefined8 *)(param_2 + 0x32);
  *(undefined1 *)(param_1 + 0x3a) = *(undefined1 *)(param_2 + 0x3a);
  *(undefined8 *)(param_1 + 0x38) = uVar3;
  *(undefined8 *)(param_1 + 0x36) = uVar2;
  *(undefined8 *)(param_1 + 0x34) = uVar7;
  *(undefined8 *)(param_1 + 0x32) = uVar6;
  *(undefined8 *)(param_1 + 0x30) = uVar5;
  *(undefined8 *)(param_1 + 0x2e) = uVar4;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x3e) = pvVar1;
    free(pvVar1);
    *(undefined8 *)(param_1 + 0x3c) = 0;
    *(undefined8 *)(param_1 + 0x3e) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  uVar2 = *(undefined8 *)(param_2 + 0x3c);
  *(undefined8 *)(param_1 + 0x3e) = *(undefined8 *)(param_2 + 0x3e);
  *(undefined8 *)(param_1 + 0x3c) = uVar2;
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_2 + 0x3c) = 0;
  *(undefined8 *)(param_2 + 0x3e) = 0;
  *(undefined8 *)(param_2 + 0x40) = 0;
  pvVar1 = *(void **)(param_1 + 0x42);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x44) = pvVar1;
    free(pvVar1);
    *(undefined8 *)(param_1 + 0x42) = 0;
    *(undefined8 *)(param_1 + 0x44) = 0;
    *(undefined8 *)(param_1 + 0x46) = 0;
  }
  uVar2 = *(undefined8 *)(param_2 + 0x44);
  *(undefined8 *)(param_1 + 0x42) = *(undefined8 *)(param_2 + 0x42);
  *(undefined8 *)(param_1 + 0x44) = uVar2;
  *(undefined8 *)(param_1 + 0x46) = *(undefined8 *)(param_2 + 0x46);
  *(undefined8 *)(param_2 + 0x42) = 0;
  *(undefined8 *)(param_2 + 0x44) = 0;
  *(undefined8 *)(param_2 + 0x46) = 0;
  if ((*(byte *)(param_1 + 0x48) & 1) != 0) {
    free(*(void **)(param_1 + 0x4c));
  }
  uVar3 = *(undefined8 *)(param_2 + 0x4a);
  uVar2 = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x4c) = *(undefined8 *)(param_2 + 0x4c);
  *(undefined8 *)(param_1 + 0x4a) = uVar3;
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  *(undefined2 *)(param_2 + 0x48) = 0;
  return param_1;
}


/* ELF VA 0x003a6ab8 | FUN_004a6ab8 */

undefined8 * FUN_004a6ab8(void)

{
  int iVar1;
  
  if (((DAT_00960258 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960258), iVar1 != 0)) {
    FUN_004abf80();
    if (DAT_00961522 != '\0') {
      DAT_009614e8 = DAT_009614e8 ^ 0xcf1153b9c5ed1125;
      DAT_009614f0 = DAT_009614f0 ^ 0xcf1153b9c5ed1125;
      DAT_009614f8 = DAT_009614f8 ^ 0xcf1153b9c5ed1125;
      DAT_00961500 = DAT_00961500 ^ 0xcf1153b9c5ed1125;
      DAT_00961520 = DAT_00961520 ^ 0x25;
      DAT_00961522 = '\0';
      DAT_00961508 = DAT_00961508 ^ 0xcf1153b9c5ed1125;
      DAT_00961510 = DAT_00961510 ^ 0xcf1153b9c5ed1125;
      DAT_00961521 = DAT_00961521 ^ 0x11;
      DAT_00961518 = DAT_00961518 ^ 0xcf1153b9c5ed1125;
    }
    DAT_00960250 = &DAT_009614e8;
    FUN_00850a04(&DAT_00960258);
    return DAT_00960250;
  }
  return DAT_00960250;
}


/* ELF VA 0x003a6bbc | FUN_004a6bbc */

undefined8 * FUN_004a6bbc(undefined8 *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  *param_1 = *param_2;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    free((void *)param_1[3]);
  }
  uVar5 = param_2[2];
  uVar4 = param_2[1];
  param_1[3] = param_2[3];
  param_1[2] = uVar5;
  param_1[1] = uVar4;
  *(undefined2 *)(param_2 + 1) = 0;
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    free((void *)param_1[6]);
  }
  uVar5 = param_2[5];
  uVar4 = param_2[4];
  param_1[6] = param_2[6];
  param_1[5] = uVar5;
  param_1[4] = uVar4;
  *(undefined2 *)(param_2 + 4) = 0;
  if ((*(byte *)(param_1 + 7) & 1) != 0) {
    free((void *)param_1[9]);
  }
  uVar5 = param_2[8];
  uVar4 = param_2[7];
  param_1[9] = param_2[9];
  param_1[8] = uVar5;
  param_1[7] = uVar4;
  *(undefined2 *)(param_2 + 7) = 0;
  if ((*(byte *)(param_1 + 10) & 1) != 0) {
    free((void *)param_1[0xc]);
  }
  uVar5 = param_2[0xb];
  uVar4 = param_2[10];
  param_1[0xc] = param_2[0xc];
  param_1[0xb] = uVar5;
  param_1[10] = uVar4;
  uVar4 = param_2[0x11];
  uVar6 = param_2[0x10];
  uVar5 = param_2[0xf];
  uVar8 = param_2[0xe];
  uVar7 = param_2[0xd];
  *(undefined2 *)(param_2 + 10) = 0;
  param_1[0x12] = param_2[0x12];
  param_1[0x11] = uVar4;
  param_1[0x10] = uVar6;
  param_1[0xf] = uVar5;
  param_1[0xe] = uVar8;
  param_1[0xd] = uVar7;
  uVar4 = param_2[0x19];
  uVar6 = param_2[0x18];
  uVar5 = param_2[0x17];
  uVar8 = param_2[0x14];
  uVar7 = param_2[0x13];
  uVar10 = param_2[0x16];
  uVar9 = param_2[0x15];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x19] = uVar4;
  param_1[0x18] = uVar6;
  param_1[0x17] = uVar5;
  param_1[0x16] = uVar10;
  param_1[0x15] = uVar9;
  param_1[0x14] = uVar8;
  param_1[0x13] = uVar7;
  uVar4 = param_2[0x21];
  uVar6 = param_2[0x20];
  uVar5 = param_2[0x1f];
  uVar8 = param_2[0x1c];
  uVar7 = param_2[0x1b];
  uVar10 = param_2[0x1e];
  uVar9 = param_2[0x1d];
  param_1[0x22] = param_2[0x22];
  param_1[0x21] = uVar4;
  param_1[0x20] = uVar6;
  param_1[0x1f] = uVar5;
  param_1[0x1e] = uVar10;
  param_1[0x1d] = uVar9;
  param_1[0x1c] = uVar8;
  param_1[0x1b] = uVar7;
  uVar6 = param_2[0x27];
  uVar5 = param_2[0x2a];
  uVar4 = param_2[0x29];
  uVar8 = param_2[0x24];
  uVar7 = param_2[0x23];
  uVar10 = param_2[0x26];
  uVar9 = param_2[0x25];
  param_1[0x28] = param_2[0x28];
  param_1[0x27] = uVar6;
  param_1[0x2a] = uVar5;
  param_1[0x29] = uVar4;
  param_1[0x24] = uVar8;
  param_1[0x23] = uVar7;
  param_1[0x26] = uVar10;
  param_1[0x25] = uVar9;
  if ((*(byte *)(param_1 + 0x2b) & 1) != 0) {
    free((void *)param_1[0x2d]);
  }
  uVar5 = param_2[0x2c];
  uVar4 = param_2[0x2b];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2c] = uVar5;
  param_1[0x2b] = uVar4;
  *(undefined2 *)(param_2 + 0x2b) = 0;
  if ((*(byte *)(param_1 + 0x2e) & 1) != 0) {
    free((void *)param_1[0x30]);
  }
  uVar5 = param_2[0x2f];
  uVar4 = param_2[0x2e];
  param_1[0x30] = param_2[0x30];
  param_1[0x2f] = uVar5;
  param_1[0x2e] = uVar4;
  *(undefined2 *)(param_2 + 0x2e) = 0;
  pbVar2 = (byte *)param_1[0x31];
  if (pbVar2 != (byte *)0x0) {
    pbVar1 = (byte *)param_1[0x32];
    pbVar3 = pbVar2;
    if (pbVar1 != pbVar2) {
      do {
        pbVar3 = pbVar1 + -0x18;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
        pbVar1 = pbVar3;
      } while (pbVar3 != pbVar2);
      pbVar3 = (byte *)param_1[0x31];
    }
    param_1[0x32] = pbVar2;
    free(pbVar3);
    param_1[0x31] = 0;
    param_1[0x32] = 0;
    param_1[0x33] = 0;
  }
  uVar4 = param_2[0x32];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = uVar4;
  param_1[0x33] = param_2[0x33];
  param_2[0x31] = 0;
  param_2[0x32] = 0;
  param_2[0x33] = 0;
  pbVar2 = (byte *)param_1[0x34];
  if (pbVar2 != (byte *)0x0) {
    pbVar1 = (byte *)param_1[0x35];
    pbVar3 = pbVar2;
    if (pbVar1 != pbVar2) {
      do {
        pbVar3 = pbVar1 + -0x18;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
        pbVar1 = pbVar3;
      } while (pbVar3 != pbVar2);
      pbVar3 = (byte *)param_1[0x34];
    }
    param_1[0x35] = pbVar2;
    free(pbVar3);
    param_1[0x34] = 0;
    param_1[0x35] = 0;
    param_1[0x36] = 0;
  }
  uVar4 = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x34] = uVar4;
  param_1[0x36] = param_2[0x36];
  param_2[0x34] = 0;
  param_2[0x35] = 0;
  param_2[0x36] = 0;
  return param_1;
}


/* ELF VA 0x003a6e34 | FUN_004a6e34 */

undefined * FUN_004a6e34(void)

{
  int iVar1;
  
  if (((DAT_00960270 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960270), iVar1 != 0)) {
    FUN_004ac264();
    FUN_004ac438(&DAT_00960e80);
    DAT_00960268 = &DAT_00960e80;
    FUN_00850a04(&DAT_00960270);
    return DAT_00960268;
  }
  return DAT_00960268;
}


/* ELF VA 0x003a6ed0 | FUN_004a6ed0 */

undefined * FUN_004a6ed0(void)

{
  int iVar1;
  
  if (((DAT_00960288 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960288), iVar1 != 0)) {
    FUN_004ac490();
    FUN_004ac674(&DAT_00960f25);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a61bc with catch @ 004a6f30
                        */
    DAT_00960280 = &DAT_00960f25;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a6fd8 with catch @ 004a6f34
                        */
    FUN_00850a04(&DAT_00960288);
    return DAT_00960280;
  }
  return DAT_00960280;
}


/* ELF VA 0x003a6f6c | FUN_004a6f6c */

undefined * FUN_004a6f6c(void)

{
  int iVar1;
  
  if (((DAT_009602b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009602b8), iVar1 != 0)) {
    FUN_004ac968();
    FUN_004acb64(&DAT_00961033);
    DAT_009602b0 = &DAT_00961033;
                    /* try { // try from 004a6fd0 to 005a6fd7 has its CatchHandler @ 004a7558 */
    FUN_00850a04(&DAT_009602b8);
                    /* try { // try from 004a6fd8 to 005a755b has its CatchHandler @ 004a6f34 */
    return DAT_009602b0;
  }
  return DAT_009602b0;
}


/* ELF VA 0x003a7008 | FUN_004a7008 */

undefined8 * FUN_004a7008(undefined8 *param_1,undefined8 *param_2)

{
  void *__ptr;
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar1;
  uVar1 = *(undefined8 *)((long)param_2 + 0x3e);
  uVar7 = param_2[5];
  uVar6 = param_2[4];
  uVar3 = param_2[7];
  uVar2 = param_2[6];
  uVar5 = param_2[3];
  uVar4 = param_2[2];
  *(undefined8 *)((long)param_1 + 0x46) = *(undefined8 *)((long)param_2 + 0x46);
  *(undefined8 *)((long)param_1 + 0x3e) = uVar1;
  __ptr = (void *)param_1[10];
  param_1[5] = uVar7;
  param_1[4] = uVar6;
  param_1[7] = uVar3;
  param_1[6] = uVar2;
  param_1[3] = uVar5;
  param_1[2] = uVar4;
  if (__ptr != (void *)0x0) {
    param_1[0xb] = __ptr;
    free(__ptr);
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
  }
  uVar1 = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[10] = uVar1;
  param_1[0xc] = param_2[0xc];
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  if ((*(byte *)(param_1 + 0xd) & 1) != 0) {
    free((void *)param_1[0xf]);
  }
  uVar2 = param_2[0xe];
  uVar1 = param_2[0xd];
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = uVar2;
  param_1[0xd] = uVar1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  return param_1;
}


/* ELF VA 0x003a70b8 | FUN_004a70b8 */

undefined * FUN_004a70b8(void)

{
  int iVar1;
  
  if (((DAT_009602d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009602d0), iVar1 != 0)) {
    FUN_004acbe8();
    FUN_004acda8(&DAT_00960d31);
    DAT_009602c8 = &DAT_00960d31;
    FUN_00850a04(&DAT_009602d0);
    return DAT_009602c8;
  }
  return DAT_009602c8;
}


/* ELF VA 0x003a7154 | FUN_004a7154 */

undefined * FUN_004a7154(void)

{
  int iVar1;
  
  if (((DAT_009602e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009602e8), iVar1 != 0)) {
    FUN_004acde4();
    FUN_004acfc8(&DAT_00960f42);
    DAT_009602e0 = &DAT_00960f42;
    FUN_00850a04(&DAT_009602e8);
    return DAT_009602e0;
  }
  return DAT_009602e0;
}


/* ELF VA 0x003a71f0 | FUN_004a71f0 */

undefined * FUN_004a71f0(void)

{
  int iVar1;
  
  if (((DAT_00960300 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960300), iVar1 != 0)) {
    FUN_004ad020();
    FUN_004ad214(&DAT_00960fd6);
    DAT_009602f8 = &DAT_00960fd6;
    FUN_00850a04(&DAT_00960300);
    return DAT_009602f8;
  }
  return DAT_009602f8;
}


/* ELF VA 0x003a728c | FUN_004a728c */

bool FUN_004a728c(char *param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte *pbVar4;
  bool bVar5;
  int iVar6;
  size_t sVar7;
  char *pcVar8;
  char *pcVar9;
  ulong uVar10;
  
  if (*param_1 == '\0') {
    if (((DAT_00960318 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00960318), iVar6 != 0)) {
      FUN_004ad28c();
      FUN_004ad428(&DAT_00960c4a);
      DAT_00960310 = &DAT_00960c4a;
      FUN_00850a04(&DAT_00960318);
    }
    pbVar4 = DAT_00960310;
    bVar3 = param_1[0x68];
    pcVar1 = param_1 + 0x69;
    pcVar2 = pcVar1;
    if ((bVar3 & 1) != 0) {
      pcVar2 = *(char **)(param_1 + 0x78);
    }
    sVar7 = strlen((char *)DAT_00960310);
    if (sVar7 != 0) {
      uVar10 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar10 = *(ulong *)(param_1 + 0x70);
      }
      if ((long)sVar7 <= (long)uVar10) {
        bVar3 = *pbVar4;
        pcVar9 = pcVar2 + uVar10;
        pcVar8 = pcVar2;
        do {
          if ((0xfffffffffffffffe < uVar10 - sVar7) ||
             (pcVar8 = memchr(pcVar8,(uint)bVar3,(uVar10 - sVar7) + 1), pcVar8 == (char *)0x0))
          break;
          iVar6 = memcmp(pcVar8,pbVar4,sVar7);
          if (iVar6 == 0) {
            if ((pcVar8 != pcVar9) && ((long)pcVar8 - (long)pcVar2 != -1)) goto LAB_004a74d8;
            break;
          }
          pcVar8 = pcVar8 + 1;
          uVar10 = (long)pcVar9 - (long)pcVar8;
        } while ((long)sVar7 <= (long)uVar10);
      }
      if (((DAT_00960330 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00960330), iVar6 != 0)) {
        FUN_004ad480();
        FUN_004ad698(&DAT_00961148);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004a6fd0 with catch @ 004a7558
                        */
        DAT_00960328 = &DAT_00961148;
        FUN_00850a04(&DAT_00960330);
      }
      pbVar4 = DAT_00960328;
      bVar3 = param_1[0x68];
      pcVar2 = pcVar1;
      if ((bVar3 & 1) != 0) {
        pcVar2 = *(char **)(param_1 + 0x78);
      }
      sVar7 = strlen((char *)DAT_00960328);
      if (sVar7 != 0) {
        uVar10 = (ulong)(bVar3 >> 1);
        if ((bVar3 & 1) != 0) {
          uVar10 = *(ulong *)(param_1 + 0x70);
        }
        if ((long)sVar7 <= (long)uVar10) {
          bVar3 = *pbVar4;
          pcVar9 = pcVar2 + uVar10;
          pcVar8 = pcVar2;
          do {
            if ((0xfffffffffffffffe < uVar10 - sVar7) ||
               (pcVar8 = memchr(pcVar8,(uint)bVar3,(uVar10 - sVar7) + 1), pcVar8 == (char *)0x0))
            break;
            iVar6 = memcmp(pcVar8,pbVar4,sVar7);
            if (iVar6 == 0) {
              if ((pcVar8 != pcVar9) && ((long)pcVar8 - (long)pcVar2 != -1)) goto LAB_004a74d8;
              break;
            }
            pcVar8 = pcVar8 + 1;
            uVar10 = (long)pcVar9 - (long)pcVar8;
          } while ((long)sVar7 <= (long)uVar10);
        }
        if (((DAT_00960348 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00960348), iVar6 != 0)) {
          FUN_004ad6e0();
          FUN_004ad8c4(&DAT_00960f5f);
          DAT_00960340 = &DAT_00960f5f;
          FUN_00850a04(&DAT_00960348);
        }
        pbVar4 = DAT_00960340;
        bVar3 = param_1[0x68];
        if ((bVar3 & 1) != 0) {
          pcVar1 = *(char **)(param_1 + 0x78);
        }
        sVar7 = strlen((char *)DAT_00960340);
        if (sVar7 != 0) {
          uVar10 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            uVar10 = *(ulong *)(param_1 + 0x70);
          }
          pcVar2 = pcVar1 + uVar10;
          pcVar8 = pcVar2;
          if ((long)sVar7 <= (long)uVar10) {
            bVar3 = *pbVar4;
            pcVar9 = pcVar1;
            do {
              pcVar8 = pcVar2;
              if (((0xfffffffffffffffe < uVar10 - sVar7) ||
                  (pcVar9 = memchr(pcVar9,(uint)bVar3,(uVar10 - sVar7) + 1), pcVar9 == (char *)0x0))
                 || (iVar6 = memcmp(pcVar9,pbVar4,sVar7), pcVar8 = pcVar9, iVar6 == 0)) break;
              pcVar9 = pcVar9 + 1;
              uVar10 = (long)pcVar2 - (long)pcVar9;
              pcVar8 = pcVar2;
            } while ((long)sVar7 <= (long)uVar10);
          }
          return pcVar8 != pcVar2 && (long)pcVar8 - (long)pcVar1 != -1;
        }
      }
    }
LAB_004a74d8:
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  return bVar5;
}


/* ELF VA 0x003a75e8 | FUN_004a75e8 */

undefined * FUN_004a75e8(void)

{
  int iVar1;
  
  if (((DAT_00960360 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960360), iVar1 != 0)) {
    FUN_004ad91c();
    FUN_004adaf0(&DAT_00960e9b);
    DAT_00960358 = &DAT_00960e9b;
    FUN_00850a04(&DAT_00960360);
    return DAT_00960358;
  }
  return DAT_00960358;
}


/* ELF VA 0x003a7684 | FUN_004a7684 */

undefined * FUN_004a7684(void)

{
  int iVar1;
  
  if (((DAT_00960378 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960378), iVar1 != 0)) {
    FUN_004adb4c();
    FUN_004add20(&DAT_00960eb6);
    DAT_00960370 = &DAT_00960eb6;
    FUN_00850a04(&DAT_00960378);
    return DAT_00960370;
  }
  return DAT_00960370;
}


/* ELF VA 0x003a7720 | FUN_004a7720 */

undefined * FUN_004a7720(void)

{
  int iVar1;
  
  if (((DAT_00960390 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960390), iVar1 != 0)) {
    FUN_004add7c();
    FUN_004adfac(&DAT_009611d7);
    DAT_00960388 = &DAT_009611d7;
    FUN_00850a04(&DAT_00960390);
    return DAT_00960388;
  }
  return DAT_00960388;
}


/* ELF VA 0x003a77bc | FUN_004a77bc */

undefined * FUN_004a77bc(void)

{
  int iVar1;
  
  if (((DAT_009603a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009603a8), iVar1 != 0)) {
    FUN_004ae000();
    FUN_004ae1b8(&DAT_00960cd0);
    DAT_009603a0 = &DAT_00960cd0;
    FUN_00850a04(&DAT_009603a8);
    return DAT_009603a0;
  }
  return DAT_009603a0;
}


/* ELF VA 0x003a7858 | FUN_004a7858 */

undefined * FUN_004a7858(void)

{
  int iVar1;
  
  if (((DAT_009603c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009603c0), iVar1 != 0)) {
    FUN_004ae228();
    FUN_004ae428(&DAT_00961060);
    DAT_009603b8 = &DAT_00961060;
    FUN_00850a04(&DAT_009603c0);
    return DAT_009603b8;
  }
  return DAT_009603b8;
}


/* ELF VA 0x003a78f4 | FUN_004a78f4 */

void FUN_004a78f4(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  pthread_t pStack_60;
  undefined8 *local_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  iVar2 = FUN_0086d2f0(1,&DAT_0096006c);
  uVar10 = param_1[1];
  uVar7 = *param_1;
  uVar4 = param_1[2];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar11 = param_2[1];
  uVar8 = *param_2;
  uVar5 = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  uVar6 = param_3[2];
  uVar12 = param_3[1];
  uVar9 = *param_3;
  *param_3 = 0;
  param_3[1] = 0;
                    /* catch() { ... } // from try @ 004a7e0c with catch @ 004a7984
                       catch() { ... } // from try @ 004a7f3c with catch @ 004a7984
                       catch() { ... } // from try @ 004a85c8 with catch @ 004a7984
                       catch() { ... } // from try @ 004a8634 with catch @ 004a7984 */
  param_3[2] = 0;
  uVar3 = FUN_0086ab34(8);
  FUN_008292c4();
  local_50 = uVar3;
  local_58 = (undefined8 *)FUN_0086ab34(0x58);
  local_50 = 0;
  *local_58 = uVar3;
  *(int *)(local_58 + 1) = iVar2 + 1;
  local_58[3] = uVar10;
  local_58[2] = uVar7;
  local_58[4] = uVar4;
  local_58[6] = uVar11;
  local_58[5] = uVar8;
  local_58[7] = uVar5;
  local_58[10] = uVar6;
  local_58[9] = uVar12;
  local_58[8] = uVar9;
                    /* try { // try from 004a79fc to 005a7a77 has its CatchHandler @ 004a8818 */
  iVar2 = pthread_create(&pStack_60,(pthread_attr_t *)0x0,FUN_004ae520,local_58);
  if (iVar2 == 0) {
    local_58 = (undefined8 *)0x0;
    FUN_004af748(&local_58);
    FUN_00829068(&pStack_60);
    FUN_00828ffc(&pStack_60);
    if (*(long *)(lVar1 + 0x28) == local_48) {
      return;
    }
  }
  else if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
    FUN_008284f4(iVar2,"thread constructor failed");
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003a7ae4 | FUN_004a7ae4 */

undefined8 * FUN_004a7ae4(void)

{
  int iVar1;
  
  if (((DAT_009604e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009604e0), iVar1 != 0)) {
    FUN_004b154c();
    if (DAT_00961562 != '\0') {
      DAT_00961528 = DAT_00961528 ^ 0xd3897355db012fad;
      DAT_00961530 = DAT_00961530 ^ 0xd3897355db012fad;
      DAT_00961538 = DAT_00961538 ^ 0xd3897355db012fad;
      DAT_00961540 = DAT_00961540 ^ 0xd3897355db012fad;
      DAT_00961562 = '\0';
                    /* try { // try from 004a7b74 to 005a7bbf has its CatchHandler @ 004a8814 */
      DAT_00961560 = DAT_00961560 ^ 0xad;
      DAT_00961548 = DAT_00961548 ^ 0xd3897355db012fad;
      DAT_00961550 = DAT_00961550 ^ 0xd3897355db012fad;
      DAT_00961558 = DAT_00961558 ^ 0xd3897355db012fad;
      DAT_00961561 = DAT_00961561 ^ 0x2f;
    }
    DAT_009604d8 = &DAT_00961528;
    FUN_00850a04(&DAT_009604e0);
    return DAT_009604d8;
  }
  return DAT_009604d8;
}


/* ELF VA 0x003a7bec | FUN_004a7bec */

undefined * FUN_004a7bec(void)

{
  int iVar1;
  
  if (((DAT_009604f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009604f8), iVar1 != 0)) {
    FUN_004b1830();
    FUN_004b1a68(&DAT_0096124a);
    DAT_009604f0 = &DAT_0096124a;
    FUN_00850a04(&DAT_009604f8);
    return DAT_009604f0;
  }
  return DAT_009604f0;
}


/* ELF VA 0x003a7c88 | FUN_004a7c88 */

undefined8 * FUN_004a7c88(void)

{
  int iVar1;
  
                    /* try { // try from 004a7cc8 to 005a7ccf has its CatchHandler @ 004a87b8 */
  if (((DAT_00960510 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960510), iVar1 != 0)) {
    FUN_004b1ad0();
    if (DAT_009614af != '\0') {
      DAT_009614af = '\0';
                    /* try { // try from 004a7d00 to 005a7d07 has its CatchHandler @ 004a87b0 */
      DAT_009614a8 = DAT_009614a8 ^ 0x43;
      DAT_009614a9 = DAT_009614a9 ^ 0xe5;
      DAT_009614aa = DAT_009614aa ^ 0xaf;
      DAT_00961480 = DAT_00961480 ^ 0xcf997fad33afe543;
      DAT_00961488 = DAT_00961488 ^ 0xcf997fad33afe543;
                    /* try { // try from 004a7d30 to 005a7d37 has its CatchHandler @ 004a8818 */
      DAT_009614ab = DAT_009614ab ^ 0x33;
      DAT_00961490 = DAT_00961490 ^ 0xcf997fad33afe543;
      DAT_009614ac = DAT_009614ac ^ 0xad;
      DAT_00961498 = DAT_00961498 ^ 0xcf997fad33afe543;
      DAT_009614a0 = DAT_009614a0 ^ 0xcf997fad33afe543;
      DAT_009614ad = DAT_009614ad ^ 0x7f;
      DAT_009614ae = DAT_009614ae ^ 0x99;
    }
    DAT_00960508 = &DAT_00961480;
    FUN_00850a04(&DAT_00960510);
    return DAT_00960508;
  }
  return DAT_00960508;
}


/* ELF VA 0x003a7dc4 | FUN_004a7dc4 */

undefined * FUN_004a7dc4(void)

{
  int iVar1;
  
                    /* try { // try from 004a7de0 to 005a7df3 has its CatchHandler @ 004a875c */
  if (((DAT_00960528 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960528), iVar1 != 0)) {
                    /* try { // try from 004a7e0c to 005a7e6f has its CatchHandler @ 004a7984 */
    FUN_004b1d50();
    FUN_004b1f4c(&DAT_009610c1);
    DAT_00960520 = &DAT_009610c1;
    FUN_00850a04(&DAT_00960528);
    return DAT_00960520;
  }
                    /* try { // try from 004a7df4 to 005a7e0b has its CatchHandler @ 004a8758 */
  return DAT_00960520;
}


/* ELF VA 0x003a7e60 | FUN_004a7e60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004a7e60(void)

{
  int iVar1;
  
                    /* try { // try from 004a7e70 to 005a7e87 has its CatchHandler @ 004a8754 */
  if (((DAT_00960540 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960540), iVar1 != 0)) {
    FUN_004b1f78();
                    /* try { // try from 004a7eb0 to 005a7ecb has its CatchHandler @ 004a87cc */
    if (DAT_009614e2 != '\0') {
      DAT_009614e2 = '\0';
      DAT_009614e0 = DAT_009614e0 ^ 0xcf;
      DAT_009614e1 = DAT_009614e1 ^ 0xeb;
      _DAT_009614b0 = _DAT_009614b0 ^ 0x17a9cd4f4333ebcf;
      uRam00000000009614b8 = uRam00000000009614b8 ^ 0x17a9cd4f4333ebcf;
      _DAT_009614c0 = _DAT_009614c0 ^ 0x17a9cd4f4333ebcf;
      uRam00000000009614c8 = uRam00000000009614c8 ^ 0x17a9cd4f4333ebcf;
      _DAT_009614d8 = _DAT_009614d8 ^ 0x17a9cd4f4333ebcf;
      _DAT_009614d0 = _DAT_009614d0 ^ 0x17a9cd4f4333ebcf;
                    /* try { // try from 004a7f10 to 005a7f23 has its CatchHandler @ 004a8794 */
    }
    DAT_00960538 = &DAT_009614b0;
    FUN_00850a04(&DAT_00960540);
                    /* try { // try from 004a7f24 to 005a7f3b has its CatchHandler @ 004a877c */
    return DAT_00960538;
  }
                    /* try { // try from 004a7e88 to 005a7e8f has its CatchHandler @ 004a87c0 */
  return DAT_00960538;
}


/* ELF VA 0x003a7f54 | FUN_004a7f54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004a7f54(void)

{
  int iVar1;
  
  if (((DAT_00960558 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960558), iVar1 != 0)) {
    FUN_004b221c();
                    /* try { // try from 004a7fa0 to 005a7fb7 has its CatchHandler @ 004a8760 */
    if (DAT_009616e5 != '\0') {
                    /* try { // try from 004a7fb8 to 005a7fbf has its CatchHandler @ 004a87c4 */
      DAT_009616e5 = '\0';
                    /* try { // try from 004a7fe0 to 005a7ffb has its CatchHandler @ 004a87d0 */
      DAT_009616e4 = DAT_009616e4 ^ 0xc9;
      _DAT_00961690 = _DAT_00961690 ^ 0x75a19fc9b7438189;
      uRam0000000000961698 = uRam0000000000961698 ^ 0x75a19fc9b7438189;
      _DAT_009616a0 = _DAT_009616a0 ^ 0x75a19fc9b7438189;
      uRam00000000009616a8 = uRam00000000009616a8 ^ 0x75a19fc9b7438189;
      _DAT_009616b0 = _DAT_009616b0 ^ 0x75a19fc9b7438189;
      uRam00000000009616b8 = uRam00000000009616b8 ^ 0x75a19fc9b7438189;
      _DAT_009616c0 = _DAT_009616c0 ^ 0x75a19fc9b7438189;
      uRam00000000009616c8 = uRam00000000009616c8 ^ 0x75a19fc9b7438189;
      _DAT_009616d0 = _DAT_009616d0 ^ 0x75a19fc9b7438189;
      uRam00000000009616d8 = uRam00000000009616d8 ^ 0x75a19fc9b7438189;
      DAT_009616e0 = DAT_009616e0 ^ 0xb7438189;
    }
    DAT_00960550 = &DAT_00961690;
    FUN_00850a04(&DAT_00960558);
    return DAT_00960550;
  }
  return DAT_00960550;
}


/* ELF VA 0x003a8058 | FUN_004a8058 */

void FUN_004a8058(void)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  pthread_t pStack_40;
  undefined8 *local_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_0032d030();
  if (((uVar3 & 1) != 0) && (iVar2 = FUN_0086d0c0(0,1,&DAT_00960068), iVar2 == 0)) {
    uVar4 = FUN_0086ab34(8);
    FUN_008292c4();
    local_30 = uVar4;
    local_38 = (undefined8 *)FUN_0086ab34(8);
    local_30 = 0;
    *local_38 = uVar4;
                    /* try { // try from 004a80c4 to 005a80cb has its CatchHandler @ 004a87bc */
    iVar2 = pthread_create(&pStack_40,(pthread_attr_t *)0x0,FUN_004b25e4,local_38);
    if (iVar2 != 0) {
      if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* WARNING: Subroutine does not return */
        FUN_008284f4(iVar2,"thread constructor failed");
      }
      goto LAB_004a8184;
    }
    FUN_00829068(&pStack_40);
    FUN_00828ffc(&pStack_40);
  }
                    /* try { // try from 004a80ec to 005a8107 has its CatchHandler @ 004a87c8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_004a8184:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003a8188 | FUN_004a8188 */

void FUN_004a8188(void)

{
  long lVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  undefined1 auStack_230 [12];
  undefined1 local_224;
  undefined4 local_218;
  undefined1 local_1e8;
  undefined1 auStack_1a0 [12];
  undefined1 local_194;
  undefined4 local_160;
  undefined1 local_158;
  long local_110 [8];
  undefined4 local_d0;
  undefined1 local_c8;
  long local_80;
  
                    /* try { // try from 004a8190 to 005a81a7 has its CatchHandler @ 004a8720 */
  lVar1 = tpidr_el0;
                    /* try { // try from 004a81b4 to 005a81bf has its CatchHandler @ 004a871c */
  local_80 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004a81d0 to 005a81df has its CatchHandler @ 004a8718 */
  if ((0 < DAT_00960020) && (0 < DAT_00960024)) {
    uVar4 = FUN_0055fa24();
                    /* try { // try from 004a81e0 to 005a81f3 has its CatchHandler @ 004a8714 */
    local_110[0] = FUN_00823060();
                    /* try { // try from 004a81f4 to 005a820b has its CatchHandler @ 004a870c */
    local_110[0] = local_110[0] + 8000000;
    uVar5 = FUN_004ba0f0(uVar4,local_110);
                    /* try { // try from 004a820c to 005a8223 has its CatchHandler @ 004a8704 */
    if ((DAT_00960028 & 1) == 0) {
                    /* try { // try from 004a8230 to 005a823b has its CatchHandler @ 004a8710 */
      FUN_007cd6a4("1.90.9",0x38e0,0x470,8,0x10,0x14,2);
      FUN_007b758c(0);
      lVar6 = FUN_007bb6e4();
                    /* try { // try from 004a824c to 005a825b has its CatchHandler @ 004a8708 */
                    /* try { // try from 004a825c to 005a826f has its CatchHandler @ 004a8700 */
      fVar13 = (float)DAT_00960024;
      *(float *)(lVar6 + 8) = (float)DAT_00960020;
      *(float *)(lVar6 + 0xc) = fVar13;
      FUN_007d6d48(0);
      FUN_0056057c();
                    /* try { // try from 004a8270 to 005a8287 has its CatchHandler @ 004a86fc */
                    /* try { // try from 004a85c0 to 005a85c7 has its CatchHandler @ 004a87ac */
      if (((DAT_00960840 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00960840), iVar3 != 0)) {
                    /* try { // try from 004a85c8 to 005a861b has its CatchHandler @ 004a7984 */
        FUN_004b78e0();
        DAT_00960838 = FUN_004b7970(&DAT_00960ae8);
        FUN_00850a04(&DAT_00960840);
      }
                    /* try { // try from 004a8288 to 005a829f has its CatchHandler @ 004a86f8 */
      FUN_007ee8cc(DAT_00960838);
      uVar10 = *(undefined8 *)(lVar6 + 0x30);
                    /* try { // try from 004a82ac to 005a82b7 has its CatchHandler @ 004a86f4 */
      fVar13 = (float)((ulong)*(undefined8 *)(lVar6 + 8) >> 0x20) * 0.0009259259;
      DAT_00990488 = CONCAT44(fVar13,(float)*(undefined8 *)(lVar6 + 8) * 0.0005208333);
      fVar13 = fVar13 * 30.0;
      DAT_00990490 = fVar13;
      uVar7 = FUN_007ea1cc(uVar10);
                    /* try { // try from 004a82c8 to 005a82d7 has its CatchHandler @ 004a86f0 */
                    /* try { // try from 004a82d8 to 005a82eb has its CatchHandler @ 004a86ec */
      DAT_00990480 = FUN_007dd340(fVar13,uVar10,&DAT_00883610,0x50c78,0,uVar7);
                    /* try { // try from 004a82ec to 005a8303 has its CatchHandler @ 004a86e8 */
      FUN_007dc4e4(local_110);
                    /* try { // try from 004a8304 to 005a831b has its CatchHandler @ 004a86e4 */
      local_c8 = 1;
      local_d0 = 0x41500000;
      DAT_00960000 = FUN_007dd340(0x41a00000,*(undefined8 *)(lVar6 + 0x30),&DAT_008d4288,0x68080,
                                  local_110,&DAT_0018d70a);
      FUN_007dc4e4(auStack_1a0);
      local_194 = 0;
      uVar7 = FUN_007dd340(0x41f00000,*(undefined8 *)(lVar6 + 0x30),&DAT_00883610,0x50c78,
                           auStack_1a0,&DAT_0018d710);
                    /* try { // try from 004a8374 to 005a837f has its CatchHandler @ 004a86e0 */
                    /* try { // try from 004a8380 to 005a838b has its CatchHandler @ 004a86dc */
      local_158 = 1;
      local_160 = 0x41e00000;
                    /* try { // try from 004a8394 to 005a83ab has its CatchHandler @ 004a86c8 */
                    /* try { // try from 004a83ac to 005a83bf has its CatchHandler @ 004a86b0 */
      FUN_007dd340(0x41e00000,*(undefined8 *)(lVar6 + 0x30),&DAT_008d4288,0x68080,auStack_1a0,
                   &DAT_0018d70a);
      FUN_005a53e8(uVar7);
                    /* try { // try from 004a83c0 to 005a83d7 has its CatchHandler @ 004a868c */
      FUN_007dc4e4(auStack_230);
      local_224 = 0;
      local_218 = 1;
      uVar7 = FUN_007dd340(0x42280000,*(undefined8 *)(lVar6 + 0x30),&DAT_00883610,0x50c78,
                           auStack_230,&DAT_0018d726);
      uVar11 = *(undefined8 *)(lVar6 + 0x30);
      local_1e8 = 1;
      uVar10 = FUN_005ad1dc();
                    /* try { // try from 004a8420 to 005a842b has its CatchHandler @ 004a8688 */
      FUN_007dd340(0x42200000,uVar11,&DAT_008d4288,0x68080,auStack_230,uVar10);
      FUN_005ad1cc(uVar7);
                    /* try { // try from 004a843c to 005a844b has its CatchHandler @ 004a8684 */
      lVar8 = FUN_0086ab34(0x3d8);
      FUN_0064590c();
      DAT_0095ffc8 = lVar8;
                    /* try { // try from 004a844c to 005a845f has its CatchHandler @ 004a8680 */
      FUN_003f4910();
      FUN_007dc8f8(*(undefined8 *)(lVar6 + 0x30));
                    /* try { // try from 004a8460 to 005a8477 has its CatchHandler @ 004a867c */
      DAT_00960028 = 1;
    }
    FUN_0055e7d0();
    iVar2 = DAT_00960024;
    iVar3 = DAT_00960020;
    lVar6 = FUN_007bb6e4();
                    /* try { // try from 004a8478 to 005a848f has its CatchHandler @ 004a8678 */
    *(float *)(lVar6 + 8) = (float)iVar3;
    *(float *)(lVar6 + 0xc) = (float)iVar2;
    if (((DAT_009600b8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009600b8), iVar3 != 0)) {
      DAT_009600b0 = FUN_00823060();
                    /* try { // try from 004a85a8 to 005a85af has its CatchHandler @ 004a87b4 */
      FUN_00850a04(&DAT_009600b8);
    }
    lVar8 = FUN_00823060();
    lVar6 = DAT_009600b0;
    DAT_009600b0 = lVar8;
                    /* try { // try from 004a849c to 005a84a7 has its CatchHandler @ 004a8674 */
    lVar9 = FUN_007bb6e4();
                    /* try { // try from 004a84b8 to 005a84c7 has its CatchHandler @ 004a8670 */
                    /* try { // try from 004a84c8 to 005a84db has its CatchHandler @ 004a866c */
    fVar12 = (float)(lVar8 - lVar6) / 1e+09;
                    /* try { // try from 004a84dc to 005a84f3 has its CatchHandler @ 004a8668 */
    fVar13 = 0.1;
    if (fVar12 <= 0.1) {
      fVar13 = fVar12;
    }
    if (fVar12 <= 0.0) {
      fVar13 = 0.016666668;
    }
    *(float *)(lVar9 + 0x10) = fVar13;
    FUN_007eea48();
                    /* try { // try from 004a84f4 to 005a850b has its CatchHandler @ 004a8664 */
    FUN_007bcb9c();
    FUN_0050c4b4();
    FUN_003f5c88();
    FUN_004c7c68();
    FUN_00557900();
    FUN_0055e874();
    FUN_00424c70();
                    /* try { // try from 004a8510 to 005a851b has its CatchHandler @ 004a8660 */
    if (DAT_0095ffc8 != 0) {
      FUN_0064b1b4();
    }
    FUN_007c6688();
    FUN_007c7618();
                    /* try { // try from 004a852c to 005a853b has its CatchHandler @ 004a865c */
    glViewport(0,0,DAT_00960020,DAT_00960024);
    FUN_007bb6f8();
                    /* try { // try from 004a853c to 005a8553 has its CatchHandler @ 004a8658 */
    FUN_007eefbc();
    FUN_0050b9e8();
    thunk_FUN_005a538c();
    if ((uVar5 & 1) != 0) {
      FUN_00828f80(uVar4);
    }
  }
                    /* try { // try from 004a8554 to 005a856b has its CatchHandler @ 004a8634 */
  if (*(long *)(lVar1 + 0x28) == local_80) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 004a8510 with catch @ 004a8660 */
  __stack_chk_fail();
}


/* ELF VA 0x003a8664 | FUN_004a8664 */

void FUN_004a8664(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  DAT_00960020 = param_3;
  DAT_00960024 = param_4;
                    /* catch() { ... } // from try @ 004a84dc with catch @ 004a8668 */
                    /* catch() { ... } // from try @ 004a84c8 with catch @ 004a866c */
                    /* catch() { ... } // from try @ 004a84b8 with catch @ 004a8670 */
                    /* catch() { ... } // from try @ 004a849c with catch @ 004a8674 */
                    /* catch() { ... } // from try @ 004a8478 with catch @ 004a8678 */
                    /* catch() { ... } // from try @ 004a8460 with catch @ 004a867c */
                    /* catch() { ... } // from try @ 004a844c with catch @ 004a8680 */
  FUN_005b905c(param_3,param_4);
  return;
}


/* ELF VA 0x003a8684 | JNI_OnLoad */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void JNI_OnLoad(long *param_1)

{
  undefined *puVar1;
  code *pcVar2;
  long lVar3;
  long *plVar4;
  char cVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  char *local_80;
  undefined *puStack_78;
  code *local_70;
  long *local_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined1 local_54;
  char *local_50;
  undefined *puStack_48;
  code *local_40;
  long local_38;
  
                    /* catch() { ... } // from try @ 004a8420 with catch @ 004a8688 */
                    /* catch() { ... } // from try @ 004a83c0 with catch @ 004a868c */
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
                    /* catch() { ... } // from try @ 004a83ac with catch @ 004a86b0 */
  if (((DAT_00960858 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00960858), iVar6 != 0)) {
    FUN_004b79d4();
                    /* try { // try from 004a8b50 to 005a8b9f has its CatchHandler @ 004a8ce4 */
    FUN_004b7bc8(&DAT_00961014);
    DAT_00960850 = &DAT_00961014;
    FUN_00850a04(&DAT_00960858);
  }
                    /* catch() { ... } // from try @ 004a8394 with catch @ 004a86c8 */
  FUN_007a5654(DAT_00960850);
  FUN_007a5240();
  if (((DAT_00960870 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00960870), iVar6 != 0)) {
    FUN_004b7c3c();
    DAT_00960868 = FUN_004b7d1c(&DAT_00960bd6);
    FUN_00850a04(&DAT_00960870);
  }
                    /* catch() { ... } // from try @ 004a8380 with catch @ 004a86dc */
                    /* catch() { ... } // from try @ 004a8374 with catch @ 004a86e0 */
  FUN_007a5654(DAT_00960868);
                    /* catch() { ... } // from try @ 004a8304 with catch @ 004a86e4 */
  local_68 = (long *)0x0;
                    /* catch() { ... } // from try @ 004a82ec with catch @ 004a86e8 */
                    /* catch() { ... } // from try @ 004a82d8 with catch @ 004a86ec */
                    /* catch() { ... } // from try @ 004a82c8 with catch @ 004a86f0 */
                    /* catch() { ... } // from try @ 004a82ac with catch @ 004a86f4 */
                    /* catch() { ... } // from try @ 004a8288 with catch @ 004a86f8 */
                    /* catch() { ... } // from try @ 004a8270 with catch @ 004a86fc */
                    /* catch() { ... } // from try @ 004a825c with catch @ 004a8700 */
                    /* catch() { ... } // from try @ 004a820c with catch @ 004a8704 */
                    /* catch() { ... } // from try @ 004a824c with catch @ 004a8708 */
                    /* catch() { ... } // from try @ 004a81f4 with catch @ 004a870c */
                    /* catch() { ... } // from try @ 004a8230 with catch @ 004a8710 */
                    /* catch() { ... } // from try @ 004a81e0 with catch @ 004a8714 */
                    /* catch() { ... } // from try @ 004a81d0 with catch @ 004a8718 */
  if (((param_1 != (long *)0x0) &&
      (iVar6 = (**(code **)(*param_1 + 0x30))(param_1,&local_68,0x10006), iVar6 == 0)) &&
     (local_68 != (long *)0x0)) {
                    /* catch() { ... } // from try @ 004a81b4 with catch @ 004a871c */
                    /* catch() { ... } // from try @ 004a8190 with catch @ 004a8720 */
                    /* catch() { ... } // from try @ 004a8178 with catch @ 004a8738 */
    DAT_00960010 = param_1;
    DAT_00960018 = param_1;
    if (((DAT_009600c0 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009600c0), iVar6 != 0)) {
      DAT_009616e8 = FUN_004a8fbc();
                    /* try { // try from 004a8bbc to 005a8bc3 has its CatchHandler @ 004a8cd0 */
      DAT_009616f0 = FUN_004a9058();
      DAT_009616f8 = FUN_004a4b38;
      DAT_00961700 = FUN_004a9160();
      DAT_00961708 = FUN_004a91fc();
      DAT_00961710 = FUN_004a9298;
      DAT_00961718 = FUN_004a9300();
                    /* try { // try from 004a8c04 to 005a8c53 has its CatchHandler @ 004a8ce8 */
      DAT_00961720 = FUN_004a939c();
      DAT_00961728 = FUN_004a9438;
      DAT_00961730 = FUN_004a9458();
      DAT_00961738 = FUN_004a94f4();
      DAT_00961740 = FUN_004a9590;
      DAT_00961748 = FUN_004a9704();
      DAT_00961750 = FUN_004a97a0();
      DAT_00961758 = FUN_004a983c;
      DAT_00961760 = FUN_004a9a78();
                    /* try { // try from 004a8c70 to 005a8c77 has its CatchHandler @ 004a8cd4 */
      DAT_00961768 = FUN_004a9b14();
                    /* try { // try from 004a8c78 to 005a8d43 has its CatchHandler @ 004a891c */
      DAT_00961770 = FUN_004a8188;
      DAT_00961778 = FUN_004a9bb0();
      DAT_00961780 = FUN_004a9c4c();
      DAT_00961788 = FUN_004a8664;
                    /* catch() { ... } // from try @ 004a8ab8 with catch @ 004a8cb4 */
      FUN_00850a04(&DAT_009600c0);
    }
                    /* catch() { ... } // from try @ 004a8164 with catch @ 004a873c */
    plVar4 = local_68;
                    /* catch() { ... } // from try @ 004a8154 with catch @ 004a8740 */
                    /* catch() { ... } // from try @ 004a8138 with catch @ 004a8744 */
                    /* catch() { ... } // from try @ 004a861c with catch @ 004a8748 */
                    /* catch() { ... } // from try @ 004a8054 with catch @ 004a874c */
    if (((DAT_009609d8 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_009609d8), iVar6 != 0)) {
                    /* catch() { ... } // from try @ 004a8a7c with catch @ 004a8ccc */
      FUN_004b8fe0();
                    /* catch() { ... } // from try @ 004a8bbc with catch @ 004a8cd0 */
                    /* catch() { ... } // from try @ 004a8c70 with catch @ 004a8cd4 */
                    /* catch() { ... } // from try @ 004a8a28 with catch @ 004a8cd8 */
                    /* catch() { ... } // from try @ 004a8a40 with catch @ 004a8cdc */
      if (DAT_0096144c != '\0') {
                    /* catch() { ... } // from try @ 004a8b50 with catch @ 004a8ce4 */
                    /* catch() { ... } // from try @ 004a8c04 with catch @ 004a8ce8 */
                    /* catch() { ... } // from try @ 004a8998 with catch @ 004a8cec */
                    /* catch() { ... } // from try @ 004a8ae0 with catch @ 004a8d00 */
        DAT_00961420 = DAT_00961420 ^ 0x95e7010359cfdb3d;
                    /* catch() { ... } // from try @ 004a8b08 with catch @ 004a8d04 */
        DAT_00961428 = DAT_00961428 ^ 0x95e7010359cfdb3d;
        DAT_00961448 = DAT_00961448 ^ 0x3d;
        DAT_0096144c = '\0';
        DAT_00961449 = DAT_00961449 ^ 0xdb;
        DAT_00961430 = DAT_00961430 ^ 0x95e7010359cfdb3d;
        DAT_00961438 = DAT_00961438 ^ 0x95e7010359cfdb3d;
        DAT_0096144a = DAT_0096144a ^ 0xcf;
        DAT_00961440 = DAT_00961440 ^ 0x95e7010359cfdb3d;
                    /* catch() { ... } // from try @ 004a91e8 with catch @ 004a8d44
                       catch() { ... } // from try @ 004a9318 with catch @ 004a8d44
                       catch() { ... } // from try @ 004a99a4 with catch @ 004a8d44
                       catch() { ... } // from try @ 004a9a10 with catch @ 004a8d44 */
        DAT_0096144b = DAT_0096144b ^ 0x59;
      }
      DAT_009609d0 = &DAT_00961420;
      FUN_00850a04(&DAT_009609d8);
    }
                    /* catch() { ... } // from try @ 004a8040 with catch @ 004a8750 */
                    /* catch() { ... } // from try @ 004a7e70 with catch @ 004a8754 */
                    /* catch() { ... } // from try @ 004a7df4 with catch @ 004a8758 */
                    /* catch() { ... } // from try @ 004a7de0 with catch @ 004a875c */
                    /* catch() { ... } // from try @ 004a7fa0 with catch @ 004a8760 */
    lVar7 = (**(code **)(*plVar4 + 0x30))(plVar4,DAT_009609d0);
    lVar10 = *local_68;
    if (lVar7 == 0) {
LAB_004a8864:
      (**(code **)(lVar10 + 0x80))();
      (**(code **)(*local_68 + 0x88))();
    }
    else {
                    /* catch() { ... } // from try @ 004a7f24 with catch @ 004a877c */
      iVar6 = (**(code **)(lVar10 + 0x6b8))(local_68,lVar7,&DAT_009616e8,7);
                    /* catch() { ... } // from try @ 004a7f10 with catch @ 004a8794 */
      if (iVar6 == 0) {
                    /* catch() { ... } // from try @ 004a85c0 with catch @ 004a87ac */
                    /* catch() { ... } // from try @ 004a7d00 with catch @ 004a87b0 */
                    /* catch() { ... } // from try @ 004a85a8 with catch @ 004a87b4 */
                    /* catch() { ... } // from try @ 004a7cc8 with catch @ 004a87b8 */
        lVar10 = (**(code **)(*local_68 + 0x388))
                           (local_68,lVar7,"prepareGameStartupNative",&DAT_0016ead0);
                    /* catch() { ... } // from try @ 004a80c4 with catch @ 004a87bc */
        if (lVar10 == 0) {
          cVar5 = (**(code **)(*local_68 + 0x720))();
                    /* catch() { ... } // from try @ 004a7aac with catch @ 004a8810 */
          if (cVar5 != '\0') {
                    /* catch() { ... } // from try @ 004a7b74 with catch @ 004a8814 */
                    /* catch() { ... } // from try @ 004a79fc with catch @ 004a8818
                       catch() { ... } // from try @ 004a7ac0 with catch @ 004a8818
                       catch() { ... } // from try @ 004a7bd8 with catch @ 004a8818
                       catch() { ... } // from try @ 004a7d30 with catch @ 004a8818 */
            (**(code **)(*local_68 + 0x88))();
          }
          iVar6 = 0;
        }
        else {
                    /* catch() { ... } // from try @ 004a7e88 with catch @ 004a87c0 */
                    /* catch() { ... } // from try @ 004a7fb8 with catch @ 004a87c4 */
                    /* catch() { ... } // from try @ 004a80ec with catch @ 004a87c8 */
                    /* catch() { ... } // from try @ 004a7eb0 with catch @ 004a87cc */
                    /* catch() { ... } // from try @ 004a7fe0 with catch @ 004a87d0 */
          puStack_78 = &DAT_0016ead0;
          local_80 = "prepareGameStartupNative";
          local_70 = FUN_004a9ce8;
          iVar6 = (**(code **)(*local_68 + 0x6b8))(local_68,lVar7,&local_80,1);
        }
      }
      (**(code **)(*local_68 + 0xb8))(local_68,lVar7);
                    /* catch() { ... } // from try @ 004a88e4 with catch @ 004a883c */
      if (iVar6 == 0) {
        FUN_00639b14(param_1);
        FUN_0050d4f8(param_1,local_68);
                    /* try { // try from 004a88c8 to 005a88e3 has its CatchHandler @ 004a88ec */
        if (((DAT_00960a08 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00960a08), iVar6 != 0)) {
          FUN_004b9460();
          FUN_004b9618(&DAT_00960d00);
          DAT_00960a00 = &DAT_00960d00;
          FUN_00850a04(&DAT_00960a08);
        }
        FUN_007a5654(DAT_00960a00);
        uVar8 = FUN_00300124(param_1);
        if ((uVar8 & 1) != 0) {
                    /* try { // try from 004a88e4 to 005a891b has its CatchHandler @ 004a883c */
                    /* catch() { ... } // from try @ 004a88a0 with catch @ 004a88e8 */
                    /* catch() { ... } // from try @ 004a88c8 with catch @ 004a88ec */
          if (((DAT_00960a20 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00960a20), iVar6 != 0)) {
            FUN_004b9688();
            FUN_004b9830(&DAT_00960c72);
            DAT_00960a18 = &DAT_00960c72;
                    /* try { // try from 004a8dcc to 005a8eaf has its CatchHandler @ 004a9bf4 */
            FUN_00850a04(&DAT_00960a20);
          }
          FUN_007a5654(DAT_00960a18);
          if (((ulong)_DAT_00960cb8 & 1) == 0) {
            _DAT_00960cb8 = (char *)((ulong)_DAT_00960cb8 & 0xffffffffffff0000);
          }
          else {
                    /* catch() { ... } // from try @ 004a8c78 with catch @ 004a891c */
            *DAT_00960cc8 = (code)0x0;
            DAT_00960cc0 = (undefined *)0x0;
          }
          local_80 = (char *)0x0;
          puStack_78 = (undefined *)0x0;
          local_70 = (code *)0x0;
          uVar8 = FUN_00318fbc(&local_80);
          if ((uVar8 & 1) == 0) {
            puVar1 = (undefined *)((ulong)local_80 >> 1 & 0x7f);
            if (((ulong)local_80 & 1) != 0) {
              puVar1 = puStack_78;
            }
            if (puVar1 == (undefined *)0x0) {
              uVar9 = FUN_004a9d8c();
              FUN_002c318c(&local_50,uVar9);
            }
            else if (((ulong)local_80 & 1) == 0) {
              puStack_48 = puStack_78;
              local_50 = local_80;
              local_40 = local_70;
            }
            else {
              FUN_002f188c(&local_50,local_70);
            }
                    /* try { // try from 004a8998 to 005a8a0b has its CatchHandler @ 004a8cec */
            if (((ulong)_DAT_00960cb8 & 1) != 0) {
              free(DAT_00960cc8);
            }
            DAT_00960cc0 = puStack_48;
            _DAT_00960cb8 = local_50;
            DAT_00960cc8 = local_40;
            FUN_0032cb04(&DAT_00960cb8);
            uVar9 = FUN_004a9e28();
            pcVar2 = DAT_00960cc8;
            if (((ulong)_DAT_00960cb8 & 1) == 0) {
              pcVar2 = (code *)&DAT_00960cb9;
            }
            FUN_007b14c0(uVar9,pcVar2);
          }
          if (((DAT_00960a68 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00960a68), iVar6 != 0)) {
            FUN_004b9d24();
            FUN_004b9ee4(&DAT_00960d7c);
            DAT_00960a60 = &DAT_00960d7c;
            FUN_00850a04(&DAT_00960a68);
          }
          FUN_007a5654(DAT_00960a60);
          local_54 = 0;
          local_60 = 0x382e3339312e3538;
          local_58 = 0x30362e37;
          DAT_0095ffe8 = FUN_004a66f8(&local_60);
                    /* try { // try from 004a8a28 to 005a8a2f has its CatchHandler @ 004a8cd8 */
          local_50 = (char *)0x322e39312e323631;
                    /* try { // try from 004a8a40 to 005a8a4f has its CatchHandler @ 004a8cdc */
          puStack_48 = (undefined *)CONCAT26(puStack_48._6_2_,0x38312e3435);
          DAT_009600a8 = FUN_004a66f8(&local_50);
          DAT_00960200 = DAT_0095ffe8;
          puVar1 = (undefined *)((ulong)_DAT_00960cb8 >> 1 & 0x7f);
          if (((ulong)_DAT_00960cb8 & 1) != 0) {
            puVar1 = DAT_00960cc0;
          }
                    /* try { // try from 004a8a7c to 005a8a9b has its CatchHandler @ 004a8ccc */
          if (puVar1 == (undefined *)0x0) {
            FUN_004a8058();
          }
          if (((DAT_00960a80 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_00960a80), iVar6 != 0)) {
            FUN_004b9f20();
            DAT_00960a78 = FUN_004b9fb8(&DAT_00960b38);
            FUN_00850a04(&DAT_00960a80);
          }
          FUN_007a5654(DAT_00960a78);
                    /* try { // try from 004a8ab8 to 005a8abf has its CatchHandler @ 004a8cb4 */
          local_50 = (char *)0x0;
          puStack_48 = (undefined *)((ulong)puStack_48 & 0xffff000000000000);
                    /* try { // try from 004a8ae0 to 005a8ae7 has its CatchHandler @ 004a8d00 */
          local_60 = 0;
          local_58 = 0;
                    /* try { // try from 004a8b08 to 005a8b23 has its CatchHandler @ 004a8d04 */
          local_54 = 0;
          if (((ulong)local_80 & 1) != 0) {
            free(local_70);
          }
          uVar9 = 0x10006;
          if (*(long *)(lVar3 + 0x28) == local_38) {
            return;
          }
          goto LAB_004a8b34;
        }
      }
      else {
        cVar5 = (**(code **)(*local_68 + 0x720))(local_68);
        if (cVar5 != '\0') {
          lVar10 = *local_68;
          goto LAB_004a8864;
        }
      }
    }
  }
  uVar9 = 0xffffffff;
  if (*(long *)(lVar3 + 0x28) == local_38) {
                    /* try { // try from 004a88a0 to 005a88a7 has its CatchHandler @ 004a88e8 */
    return;
  }
LAB_004a8b34:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar9);
}


/* ELF VA 0x003a8fbc | FUN_004a8fbc */

undefined8 FUN_004a8fbc(void)

{
  int iVar1;
  
                    /* try { // try from 004a8ff4 to 005a905f has its CatchHandler @ 004a9bf4 */
  if (((DAT_00960888 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960888), iVar1 != 0)) {
    FUN_004b7dfc();
    DAT_00960880 = FUN_004b7e8c(&DAT_00960af8);
    FUN_00850a04(&DAT_00960888);
    return DAT_00960880;
  }
  return DAT_00960880;
}


/* ELF VA 0x003a9058 | FUN_004a9058 */

undefined8 * FUN_004a9058(void)

{
  int iVar1;
  
  if (((DAT_009608a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009608a0), iVar1 != 0)) {
                    /* try { // try from 004a90a0 to 005a90a7 has its CatchHandler @ 004a9b94 */
    FUN_004b7ef0();
    if (DAT_009615a2 != '\0') {
      DAT_00961568 = DAT_00961568 ^ 0x11d71fb1973b276d;
      DAT_00961570 = DAT_00961570 ^ 0x11d71fb1973b276d;
                    /* try { // try from 004a90d8 to 005a90df has its CatchHandler @ 004a9b8c */
      DAT_00961578 = DAT_00961578 ^ 0x11d71fb1973b276d;
      DAT_00961580 = DAT_00961580 ^ 0x11d71fb1973b276d;
      DAT_009615a2 = '\0';
      DAT_009615a0 = DAT_009615a0 ^ 0x6d;
      DAT_00961588 = DAT_00961588 ^ 0x11d71fb1973b276d;
      DAT_00961590 = DAT_00961590 ^ 0x11d71fb1973b276d;
                    /* try { // try from 004a9108 to 005a910f has its CatchHandler @ 004a9bf4 */
      DAT_00961598 = DAT_00961598 ^ 0x11d71fb1973b276d;
      DAT_009615a1 = DAT_009615a1 ^ 0x27;
    }
    DAT_00960898 = &DAT_00961568;
    FUN_00850a04(&DAT_009608a0);
    return DAT_00960898;
  }
  return DAT_00960898;
}


/* ELF VA 0x003a9160 | FUN_004a9160 */

undefined * FUN_004a9160(void)

{
  int iVar1;
  
  if (((DAT_009608b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009608b8), iVar1 != 0)) {
    FUN_004b81d4();
                    /* try { // try from 004a91bc to 005a91cf has its CatchHandler @ 004a9b38 */
    FUN_004b8364(&DAT_00960bfb);
    DAT_009608b0 = &DAT_00960bfb;
    FUN_00850a04(&DAT_009608b8);
                    /* try { // try from 004a91d0 to 005a91e7 has its CatchHandler @ 004a9b34 */
    return DAT_009608b0;
  }
  return DAT_009608b0;
}


/* ELF VA 0x003a91fc | FUN_004a91fc */

undefined8 FUN_004a91fc(void)

{
  int iVar1;
  
  if (((DAT_009608d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009608d0), iVar1 != 0)) {
    FUN_004b83ac();
                    /* try { // try from 004a924c to 005a9263 has its CatchHandler @ 004a9b30 */
    DAT_009608c8 = FUN_004b8434(&DAT_00960070);
                    /* try { // try from 004a9264 to 005a926b has its CatchHandler @ 004a9b9c */
    FUN_00850a04(&DAT_009608d0);
    return DAT_009608c8;
  }
  return DAT_009608c8;
}


/* ELF VA 0x003a9298 | FUN_004a9298 */

undefined4 FUN_004a9298(void)

{
  ulong uVar1;
  
  uVar1 = FUN_0032d030();
  if ((uVar1 & 1) != 0) {
    uVar1 = FUN_0032d048();
    if ((uVar1 & 1) != 0) {
      return 0x14;
    }
    if (DAT_00960064 < 6) {
                    /* try { // try from 004a92ec to 005a92ff has its CatchHandler @ 004a9b70 */
      return *(undefined4 *)(&DAT_0018e170 + (ulong)DAT_00960064 * 4);
    }
  }
  return 10;
}


/* ELF VA 0x003a9300 | FUN_004a9300 */

undefined8 FUN_004a9300(void)

{
  int iVar1;
  
                    /* try { // try from 004a9318 to 005a937b has its CatchHandler @ 004a8d44 */
  if (((DAT_009608e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009608e8), iVar1 != 0)) {
    FUN_004b8470();
    DAT_009608e0 = FUN_004b8508(&DAT_00960b18);
    FUN_00850a04(&DAT_009608e8);
                    /* try { // try from 004a937c to 005a9393 has its CatchHandler @ 004a9b3c */
    return DAT_009608e0;
  }
  return DAT_009608e0;
}


/* ELF VA 0x003a939c | FUN_004a939c */

undefined8 FUN_004a939c(void)

{
  int iVar1;
  
  if (((DAT_00960900 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960900), iVar1 != 0)) {
    FUN_004b8578();
    DAT_009608f8 = FUN_004b8600(&DAT_00960078);
    FUN_00850a04(&DAT_00960900);
                    /* try { // try from 004a941c to 005a942f has its CatchHandler @ 004a9b2c */
    return DAT_009608f8;
  }
                    /* try { // try from 004a93bc to 005a93d7 has its CatchHandler @ 004a9bac */
  return DAT_009608f8;
}


/* ELF VA 0x003a9438 | FUN_004a9438 */

uint FUN_004a9438(void)

{
  uint uVar1;
  
  uVar1 = FUN_003092bc();
  return uVar1 & 1;
}


/* ELF VA 0x003a9458 | FUN_004a9458 */

undefined * FUN_004a9458(void)

{
  int iVar1;
  
  if (((DAT_00960918 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960918), iVar1 != 0)) {
                    /* try { // try from 004a94a0 to 005a94a7 has its CatchHandler @ 004a9b98 */
    FUN_004b863c();
    FUN_004b87f4(&DAT_00960ce8);
    DAT_00960910 = &DAT_00960ce8;
    FUN_00850a04(&DAT_00960918);
                    /* try { // try from 004a94c8 to 005a94e3 has its CatchHandler @ 004a9ba4 */
    return DAT_00960910;
  }
  return DAT_00960910;
}


/* ELF VA 0x003a94f4 | FUN_004a94f4 */

undefined * FUN_004a94f4(void)

{
  int iVar1;
  
                    /* try { // try from 004a9530 to 005a953f has its CatchHandler @ 004a9b1c */
  if (((DAT_00960930 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960930), iVar1 != 0)) {
    FUN_004b8864();
                    /* try { // try from 004a9540 to 005a9553 has its CatchHandler @ 004a9b18 */
    FUN_004b8a14(&DAT_00960c9f);
                    /* try { // try from 004a9554 to 005a956b has its CatchHandler @ 004a9b14 */
    DAT_00960928 = &DAT_00960c9f;
    FUN_00850a04(&DAT_00960930);
                    /* try { // try from 004a956c to 005a9583 has its CatchHandler @ 004a9afc */
    return DAT_00960928;
  }
                    /* try { // try from 004a9514 to 005a951f has its CatchHandler @ 004a9b20 */
  return DAT_00960928;
}


/* ELF VA 0x003a9590 | FUN_004a9590 */

void FUN_004a9590(long *param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  char *__s;
  size_t __n;
  void *__dest;
  ulong local_70;
  size_t local_68;
  void *local_60;
  long local_58;
  
                    /* try { // try from 004a95ac to 005a95bb has its CatchHandler @ 004a9af4 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004a95bc to 005a95cf has its CatchHandler @ 004a9af0 */
  if (param_3 == 0) {
    __n = 0;
  }
  else {
                    /* try { // try from 004a95d0 to 005a95e7 has its CatchHandler @ 004a9ae8 */
    __s = (char *)(**(code **)(*param_1 + 0x548))(param_1,param_3,0);
    __n = 0;
    if (__s != (char *)0x0) {
      __n = strlen(__s);
                    /* try { // try from 004a95e8 to 005a95ff has its CatchHandler @ 004a9ae0 */
      if (0xffffffffffffffef < __n) {
                    /* try { // try from 004a96c8 to 005a96df has its CatchHandler @ 004a9ac4 */
        if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_70);
        }
        goto LAB_004a9700;
      }
      if (__n < 0x17) {
        __dest = (void *)((ulong)&local_70 | 1);
        local_70 = CONCAT71(local_70._1_7_,(char)((int)__n << 1));
                    /* try { // try from 004a960c to 005a9617 has its CatchHandler @ 004a9aec */
        if (__n != 0) goto LAB_004a9638;
      }
      else {
        __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
                    /* try { // try from 004a9628 to 005a9637 has its CatchHandler @ 004a9ae4 */
        local_70 = (__n | 0xf) + 2;
        local_68 = __n;
        local_60 = __dest;
LAB_004a9638:
                    /* try { // try from 004a9638 to 005a964b has its CatchHandler @ 004a9adc */
        memmove(__dest,__s,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 004a964c to 005a9663 has its CatchHandler @ 004a9ad8 */
      (**(code **)(*param_1 + 0x550))(param_1,param_3,__s);
                    /* try { // try from 004a9664 to 005a967b has its CatchHandler @ 004a9ad4 */
      uVar2 = FUN_007a7364(&local_70);
      __n = (size_t)(uVar2 & 1);
      if ((local_70 & 1) != 0) {
        free(local_60);
                    /* try { // try from 004a9688 to 005a9693 has its CatchHandler @ 004a9ad0 */
      }
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 004a96a4 to 005a96b3 has its CatchHandler @ 004a9acc */
                    /* try { // try from 004a96b4 to 005a96c7 has its CatchHandler @ 004a9ac8 */
    return;
  }
LAB_004a9700:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__n);
}


/* ELF VA 0x003a9704 | FUN_004a9704 */

undefined8 FUN_004a9704(void)

{
  int iVar1;
  
  if (((DAT_00960948 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960948), iVar1 != 0)) {
    FUN_004b8a74();
                    /* try { // try from 004a9750 to 005a975b has its CatchHandler @ 004a9abc */
    DAT_00960940 = FUN_004b8b0c(&DAT_00960b28);
                    /* try { // try from 004a975c to 005a9767 has its CatchHandler @ 004a9ab8 */
    FUN_00850a04(&DAT_00960948);
                    /* try { // try from 004a9770 to 005a9787 has its CatchHandler @ 004a9aa4 */
    return DAT_00960940;
  }
  return DAT_00960940;
}


/* ELF VA 0x003a97a0 | FUN_004a97a0 */

undefined8 FUN_004a97a0(void)

{
  int iVar1;
  
  if (((DAT_00960960 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960960), iVar1 != 0)) {
    FUN_004b8b80();
    DAT_00960958 = FUN_004b8c0c(&DAT_00960ac8);
                    /* try { // try from 004a97fc to 005a9807 has its CatchHandler @ 004a9a64 */
    FUN_00850a04(&DAT_00960960);
                    /* try { // try from 004a9818 to 005a9827 has its CatchHandler @ 004a9a60 */
    return DAT_00960958;
  }
  return DAT_00960958;
}


/* ELF VA 0x003a983c | FUN_004a983c */

void FUN_004a983c(long *param_1,undefined8 param_2,long param_3,long param_4,long param_5)

{
  long lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  void *__s;
  ulong __n;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long local_58;
  
                    /* try { // try from 004a9854 to 005a986b has its CatchHandler @ 004a9a54 */
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 004a9878 to 005a9883 has its CatchHandler @ 004a9a50 */
  if ((((param_1 == (long *)0x0) || (param_3 == 0)) || (param_4 == 0)) || (param_5 == 0)) {
LAB_004a9904:
    uVar4 = 0;
                    /* try { // try from 004a9908 to 005a9917 has its CatchHandler @ 004a9a38 */
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return;
    }
  }
  else {
                    /* try { // try from 004a9894 to 005a98a3 has its CatchHandler @ 004a9a4c */
    iVar3 = (**(code **)(*param_1 + 0x558))(param_1,param_3);
                    /* try { // try from 004a98a4 to 005a98b7 has its CatchHandler @ 004a9a48 */
    if (iVar3 == 0x20) {
                    /* try { // try from 004a98b8 to 005a98cf has its CatchHandler @ 004a9a44 */
      iVar3 = (**(code **)(*param_1 + 0x558))(param_1,param_4);
      if (iVar3 != 0x40) goto LAB_004a9904;
                    /* try { // try from 004a98d0 to 005a98e7 has its CatchHandler @ 004a9a40 */
      uVar4 = (**(code **)(*param_1 + 0x558))(param_1,param_5);
      if (0xffffdfff < uVar4 - 0x2001) {
        __n = (ulong)uVar4;
        uStack_78 = 0;
        local_80 = 0;
        uStack_68 = 0;
        uStack_70 = 0;
        uStack_b8 = 0;
        local_c0 = 0;
        uStack_a8 = 0;
        uStack_b0 = 0;
        uStack_98 = 0;
        local_a0 = 0;
        uStack_88 = 0;
        uStack_90 = 0;
        __s = (void *)FUN_0086ab34(__n);
        memset(__s,0,__n);
        (**(code **)(*param_1 + 0x640))(param_1,param_3,0,0x20,&local_80);
                    /* try { // try from 004a9984 to 005a998b has its CatchHandler @ 004a9b90 */
                    /* try { // try from 004a999c to 005a99a3 has its CatchHandler @ 004a9b88 */
        (**(code **)(*param_1 + 0x640))(param_1,param_4,0,0x40,&local_c0);
                    /* try { // try from 004a99a4 to 005a99f7 has its CatchHandler @ 004a8d44 */
        (**(code **)(*param_1 + 0x640))(param_1,param_5,0,uVar4,__s);
        cVar2 = (**(code **)(*param_1 + 0x720))(param_1);
        if (cVar2 == '\0') {
                    /* try { // try from 004a99f8 to 005a9a0f has its CatchHandler @ 004a9b24 */
          uVar4 = FUN_002fcbac(&local_80,&local_c0,__s,__n);
                    /* catch() { ... } // from try @ 004a9930 with catch @ 004a9a10
                       try { // try from 004a9a10 to 005a9c17 has its CatchHandler @ 004a8d44 */
          uStack_78 = 0;
          local_80 = 0;
          uStack_68 = 0;
          uStack_70 = 0;
          uStack_b8 = 0;
          local_c0 = 0;
          uStack_a8 = 0;
          uStack_b0 = 0;
          uStack_98 = 0;
          local_a0 = 0;
          uStack_88 = 0;
          uStack_90 = 0;
          memset(__s,0,__n);
          uVar4 = uVar4 & 1;
        }
        else {
          memset(__s,0,__n);
          uVar4 = 0;
        }
                    /* catch() { ... } // from try @ 004a9918 with catch @ 004a9a34 */
        free(__s);
                    /* catch() { ... } // from try @ 004a9908 with catch @ 004a9a38 */
                    /* catch() { ... } // from try @ 004a98ec with catch @ 004a9a3c */
                    /* catch() { ... } // from try @ 004a98d0 with catch @ 004a9a40 */
                    /* catch() { ... } // from try @ 004a98b8 with catch @ 004a9a44 */
                    /* catch() { ... } // from try @ 004a98a4 with catch @ 004a9a48 */
        if (*(long *)(lVar1 + 0x28) == local_58) {
          return;
        }
        goto LAB_004a9a4c;
      }
    }
    uVar4 = 0;
                    /* try { // try from 004a98ec to 005a98f7 has its CatchHandler @ 004a9a3c */
    if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 004a9918 to 005a992f has its CatchHandler @ 004a9a34 */
                    /* try { // try from 004a9930 to 005a9947 has its CatchHandler @ 004a9a10 */
      return;
    }
  }
LAB_004a9a4c:
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 004a9894 with catch @ 004a9a4c */
  __stack_chk_fail(uVar4);
}


/* ELF VA 0x003a9a78 | FUN_004a9a78 */

undefined8 FUN_004a9a78(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004a9788 with catch @ 004a9a8c */
                    /* catch() { ... } // from try @ 004a975c with catch @ 004a9ab8 */
                    /* catch() { ... } // from try @ 004a9750 with catch @ 004a9abc */
  if (((DAT_00960978 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960978), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004a96e0 with catch @ 004a9ac0 */
    FUN_004b8c60();
                    /* catch() { ... } // from try @ 004a96c8 with catch @ 004a9ac4 */
                    /* catch() { ... } // from try @ 004a96b4 with catch @ 004a9ac8 */
                    /* catch() { ... } // from try @ 004a96a4 with catch @ 004a9acc */
    DAT_00960970 = FUN_004b8ce8(&DAT_00960088);
                    /* catch() { ... } // from try @ 004a9688 with catch @ 004a9ad0 */
                    /* catch() { ... } // from try @ 004a9664 with catch @ 004a9ad4 */
                    /* catch() { ... } // from try @ 004a964c with catch @ 004a9ad8 */
                    /* catch() { ... } // from try @ 004a9638 with catch @ 004a9adc */
                    /* catch() { ... } // from try @ 004a95e8 with catch @ 004a9ae0 */
    FUN_00850a04(&DAT_00960978);
                    /* catch() { ... } // from try @ 004a9628 with catch @ 004a9ae4 */
                    /* catch() { ... } // from try @ 004a95d0 with catch @ 004a9ae8 */
                    /* catch() { ... } // from try @ 004a960c with catch @ 004a9aec */
                    /* catch() { ... } // from try @ 004a95bc with catch @ 004a9af0 */
                    /* catch() { ... } // from try @ 004a95ac with catch @ 004a9af4 */
                    /* catch() { ... } // from try @ 004a9590 with catch @ 004a9af8 */
    return DAT_00960970;
  }
                    /* catch() { ... } // from try @ 004a9770 with catch @ 004a9aa4 */
  return DAT_00960970;
}


/* ELF VA 0x003a9b14 | FUN_004a9b14 */

undefined8 FUN_004a9b14(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004a9540 with catch @ 004a9b18 */
                    /* catch() { ... } // from try @ 004a9530 with catch @ 004a9b1c */
                    /* catch() { ... } // from try @ 004a9514 with catch @ 004a9b20 */
                    /* catch() { ... } // from try @ 004a99f8 with catch @ 004a9b24 */
                    /* catch() { ... } // from try @ 004a9430 with catch @ 004a9b28 */
                    /* catch() { ... } // from try @ 004a941c with catch @ 004a9b2c */
                    /* catch() { ... } // from try @ 004a924c with catch @ 004a9b30 */
                    /* catch() { ... } // from try @ 004a9300 with catch @ 004a9b58 */
  if (((DAT_00960990 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960990), iVar1 != 0)) {
    FUN_004b8d38();
    DAT_00960988 = FUN_004b8dc0(&DAT_00960080);
                    /* catch() { ... } // from try @ 004a92ec with catch @ 004a9b70 */
    FUN_00850a04(&DAT_00960990);
                    /* catch() { ... } // from try @ 004a999c with catch @ 004a9b88 */
                    /* catch() { ... } // from try @ 004a90d8 with catch @ 004a9b8c */
                    /* catch() { ... } // from try @ 004a9984 with catch @ 004a9b90 */
                    /* catch() { ... } // from try @ 004a90a0 with catch @ 004a9b94 */
    return DAT_00960988;
  }
                    /* catch() { ... } // from try @ 004a91d0 with catch @ 004a9b34 */
                    /* catch() { ... } // from try @ 004a91bc with catch @ 004a9b38 */
                    /* catch() { ... } // from try @ 004a937c with catch @ 004a9b3c */
  return DAT_00960988;
}


/* ELF VA 0x003a9bb0 | FUN_004a9bb0 */

undefined8 FUN_004a9bb0(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004a8ee4 with catch @ 004a9bec */
                    /* catch() { ... } // from try @ 004a8f98 with catch @ 004a9bf0 */
                    /* catch() { ... } // from try @ 004a8dcc with catch @ 004a9bf4
                       catch() { ... } // from try @ 004a8ef4 with catch @ 004a9bf4
                       catch() { ... } // from try @ 004a8ff4 with catch @ 004a9bf4
                       catch() { ... } // from try @ 004a9108 with catch @ 004a9bf4 */
  if (((DAT_009609a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009609a8), iVar1 != 0)) {
    FUN_004b8dfc();
    DAT_009609a0 = FUN_004b8e8c(&DAT_00960b08);
    FUN_00850a04(&DAT_009609a8);
                    /* try { // try from 004a9c30 to 005a9cb3 has its CatchHandler @ 004a9c30
                       catch() { ... } // from try @ 004a9c30 with catch @ 004a9c30
                       catch() { ... } // from try @ 004a9d0c with catch @ 004a9c30 */
    return DAT_009609a0;
  }
  return DAT_009609a0;
}


/* ELF VA 0x003a9c4c | FUN_004a9c4c */

undefined8 FUN_004a9c4c(void)

{
  int iVar1;
  
  if (((DAT_009609c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009609c0), iVar1 != 0)) {
    FUN_004b8ef0();
    DAT_009609b8 = FUN_004b8f80(&DAT_009600a0);
                    /* try { // try from 004a9cb4 to 005a9cc7 has its CatchHandler @ 004a9d30 */
    FUN_00850a04(&DAT_009609c0);
                    /* try { // try from 004a9ccc to 005a9d0b has its CatchHandler @ 004a9d0c */
    return DAT_009609b8;
  }
  return DAT_009609b8;
}


/* ELF VA 0x003a9ce8 | FUN_004a9ce8 */

void FUN_004a9ce8(void)

{
  int iVar1;
  ulong uVar2;
  
  uVar2 = FUN_0032d030();
  if ((uVar2 & 1) != 0) {
                    /* catch() { ... } // from try @ 004a9ccc with catch @ 004a9d0c
                       try { // try from 004a9d0c to 005a9d57 has its CatchHandler @ 004a9c30 */
    if (((DAT_009609f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009609f0), iVar1 != 0)) {
      FUN_004b9248();
      FUN_004b9414(&DAT_00960e31);
      DAT_009609e8 = &DAT_00960e31;
      FUN_00850a04(&DAT_009609f0);
    }
    FUN_007a6ccc(DAT_009609e8);
    FUN_003fb688();
    return;
  }
                    /* catch() { ... } // from try @ 004a9cb4 with catch @ 004a9d30 */
  return;
}


/* ELF VA 0x003a9d8c | FUN_004a9d8c */

undefined * FUN_004a9d8c(void)

{
  int iVar1;
  
  if (((DAT_00960a38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960a38), iVar1 != 0)) {
    FUN_004b9884();
    FUN_004b9a50(&DAT_00960e4b);
    DAT_00960a30 = &DAT_00960e4b;
    FUN_00850a04(&DAT_00960a38);
    return DAT_00960a30;
  }
  return DAT_00960a30;
}


/* ELF VA 0x003a9e28 | FUN_004a9e28 */

undefined * FUN_004a9e28(void)

{
  int iVar1;
  
  if (((DAT_00960a50 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960a50), iVar1 != 0)) {
    FUN_004b9a9c();
                    /* try { // try from 004a9e80 to 005a9fb3 has its CatchHandler @ 004a9e80
                       catch() { ... } // from try @ 004a9e80 with catch @ 004a9e80
                       catch() { ... } // from try @ 004a9fbc with catch @ 004a9e80 */
    FUN_004b9ce4(&DAT_009612c1);
    DAT_00960a48 = &DAT_009612c1;
    FUN_00850a04(&DAT_00960a50);
    return DAT_00960a48;
  }
  return DAT_00960a48;
}


/* ELF VA 0x003a9ec4 | FUN_004a9ec4 */

void FUN_004a9ec4(void)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar1 = DAT_0095fff0;
  if (((DAT_00960a98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960a98), iVar2 != 0)) {
    FUN_004ba024();
    DAT_00960a90 = FUN_004ba0a8(&DAT_00960aa8);
    FUN_00850a04(&DAT_00960a98);
  }
  lVar3 = FUN_007a715c(DAT_00960a90);
                    /* WARNING: Could not recover jumptable at 0x004a9f08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(lVar3 + lVar1))();
  return;
}


/* ELF VA 0x003a9f5c | FUN_004a9f5c */

bool FUN_004a9f5c(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  size_t __n;
  byte *pbVar4;
  byte *pbVar5;
  ulong uVar6;
  byte *pbVar7;
  
  bVar2 = *param_1;
  pbVar5 = *(byte **)(param_1 + 0x10);
  if ((bVar2 & 1) == 0) {
    pbVar5 = param_1 + 1;
  }
  __n = strlen((char *)param_2);
  if (__n == 0) {
    return true;
  }
  uVar6 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar6 = *(ulong *)(param_1 + 8);
  }
  pbVar1 = pbVar5 + uVar6;
                    /* try { // try from 004a9fb4 to 005a9fbb has its CatchHandler @ 004aa04c */
  pbVar7 = pbVar1;
  if ((long)__n <= (long)uVar6) {
    bVar2 = *param_2;
    pbVar4 = pbVar5;
    do {
      pbVar7 = pbVar1;
      if (((0xfffffffffffffffe < uVar6 - __n) ||
          (pbVar4 = memchr(pbVar4,(uint)bVar2,(uVar6 - __n) + 1), pbVar4 == (byte *)0x0)) ||
         (iVar3 = memcmp(pbVar4,param_2,__n), pbVar7 = pbVar4, iVar3 == 0)) break;
      pbVar4 = pbVar4 + 1;
      uVar6 = (long)pbVar1 - (long)pbVar4;
      pbVar7 = pbVar1;
    } while ((long)__n <= (long)uVar6);
  }
                    /* try { // try from 004a9fbc to 005aa073 has its CatchHandler @ 004a9e80 */
  return pbVar7 != pbVar1 && (long)pbVar7 - (long)pbVar5 != -1;
}


/* ELF VA 0x003aa048 | FUN_004aa048 */

undefined8 FUN_004aa048(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 004a9fb4 with catch @ 004aa04c */
  if (((DAT_00960160 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960160), iVar1 != 0)) {
    FUN_004aa884();
    DAT_00960158 = FUN_004aa914(&DAT_00960098);
    FUN_00850a04(&DAT_00960160);
    return DAT_00960158;
  }
  return DAT_00960158;
}


/* ELF VA 0x003aa0e4 | FUN_004aa0e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004aa0e4(void)

{
  int iVar1;
  
  if (((DAT_009600d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009600d8), iVar1 != 0)) {
    uRam0000000000960b58 = 0x16389581920d613;
    _DAT_00960b50 = 0x8d178e581b27d816;
    __cxa_atexit(FUN_004aa1d4,&DAT_00960b50,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009600d8);
    return;
  }
  return;
}


/* ELF VA 0x003aa160 | FUN_004aa160 */

void FUN_004aa160(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x3d;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xed;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 99;
    *param_1 = *param_1 ^ 0xad63ed3d7549b775;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x7549b775;
  }
  return;
}


/* ELF VA 0x003aa1d4 | FUN_004aa1d4 */

void FUN_004aa1d4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003aa1e4 | FUN_004aa1e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004aa1e4(void)

{
  int iVar1;
  
  if (((DAT_009600f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009600f0), iVar1 != 0)) {
    uRam0000000000960b68 = 0x1f7cd201f640a01;
    _DAT_00960b60 = 0x4783da20067c0e15;
    __cxa_atexit(FUN_003bb4b0,&DAT_00960b60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009600f0);
    return;
  }
  return;
}


/* ELF VA 0x003aa260 | FUN_004aa260 */

void FUN_004aa260(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe7db48f9cc2a4b43;
  local_40 = 0x82cc43fad5384811;
  if (((DAT_00960108 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960108), iVar2 != 0)) {
    FUN_004aa360(&DAT_00960b70,&local_40);
    __cxa_atexit(FUN_004aa3f0,&DAT_00960b70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960108);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003aa338 | FUN_004aa338 */

void FUN_004aa338(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xe7bf2d95a54b2d63;
    *param_1 = *param_1 ^ 0xe7bf2d95a54b2d63;
  }
  return;
}


/* ELF VA 0x003aa360 | FUN_004aa360 */

void FUN_004aa360(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003aa3f0 | FUN_004aa3f0 */

void FUN_004aa3f0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x003aa3fc | FUN_004aa3fc */

void FUN_004aa3fc(void)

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
  uStack_38 = 0x9350e0f25cc0;
  local_40 = 0x3acd984dfce24ad6;
  uStack_32 = 0x2fcd;
  uStack_30 = 0xfd5beced46c4;
  if (((DAT_00960120 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960120), iVar2 != 0)) {
    FUN_004aa4dc(&DAT_00960c88,&local_40);
    __cxa_atexit(FUN_004aa59c,&DAT_00960c88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960120);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003aa4dc | FUN_004aa4dc */

void FUN_004aa4dc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003aa59c | FUN_004aa59c */

void FUN_004aa59c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x003aa5ac | FUN_004aa5ac */

void FUN_004aa5ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x3f;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xfd;
    param_1[1] = param_1[1] ^ 0x49edfd3f89812fa5;
    *param_1 = *param_1 ^ 0x49edfd3f89812fa5;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x89812fa5;
  }
  return;
}


/* ELF VA 0x003aa608 | FUN_004aa608 */

void FUN_004aa608(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf61c5791abaee2;
  local_40 = 0xabf1125291afaef3;
  uStack_31 = 0xdfa9e2a9;
  if (((DAT_00960138 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960138), iVar2 != 0)) {
    FUN_004aa6ec(&DAT_00960c0e,&local_40);
    __cxa_atexit(FUN_004aa794,&DAT_00960c0e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960138);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003aa6ec | FUN_004aa6ec */

void FUN_004aa6ec(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003aa794 | FUN_004aa794 */

void FUN_004aa794(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003aa7a4 | FUN_004aa7a4 */

void FUN_004aa7a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x87;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xcd;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xdf;
    param_1[1] = param_1[1] ^ 0xc59f7d31b1dfcd87;
    *param_1 = *param_1 ^ 0xc59f7d31b1dfcd87;
  }
  return;
}


/* ELF VA 0x003aa7f4 | FUN_004aa7f4 */

void FUN_004aa7f4(void)

{
  int iVar1;
  
  if (((DAT_00960150 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960150), iVar1 != 0)) {
    DAT_00960096 = 1;
    DAT_00960090 = 0x53348475;
    DAT_00960094 = 0xd90d;
    __cxa_atexit(FUN_0044f8f8,&DAT_00960090,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960150);
    return;
  }
  return;
}


/* ELF VA 0x003aa884 | FUN_004aa884 */

void FUN_004aa884(void)

{
  int iVar1;
  
  if (((DAT_00960168 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960168), iVar1 != 0)) {
    DAT_0096009e = 1;
    DAT_00960098 = 0x576d4886;
    DAT_0096009c = 0x8f33;
    __cxa_atexit(FUN_004aa960,&DAT_00960098,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960168);
    return;
  }
  return;
}


/* ELF VA 0x003aa914 | FUN_004aa914 */

void FUN_004aa914(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x13;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x8f;
    *param_1 = *param_1 ^ 0x33032df5;
  }
  return;
}


/* ELF VA 0x003aa960 | FUN_004aa960 */

void FUN_004aa960(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003aa970 | FUN_004aa970 */

void FUN_004aa970(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x55e8035cd9a2cb;
  local_40 = 0x8e42fe6a51c4a5d0;
  uStack_31 = 0xadbfcb9a;
  if (((DAT_00960180 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960180), iVar2 != 0)) {
    FUN_004aaa54(&DAT_00960c22,&local_40);
    __cxa_atexit(FUN_004aaafc,&DAT_00960c22,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960180);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003aaa54 | FUN_004aaa54 */

void FUN_004aaa54(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003aaafc | FUN_004aaafc */

void FUN_004aaafc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003aab0c | FUN_004aab0c */

void FUN_004aab0c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xb9;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xcb;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xad;
    param_1[1] = param_1[1] ^ 0xfb219b3925adcbb9;
    *param_1 = *param_1 ^ 0xfb219b3925adcbb9;
  }
  return;
}


/* ELF VA 0x003aab64 | FUN_004aab64 */

void FUN_004aab64(void)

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
  uStack_58 = 0x2e25e8ab8dd2a3d4;
  local_60 = 0x3921feadc2e0b1ee;
  uStack_48 = 0x80c1;
  uStack_50 = 0x223be4f9c9eaa7d4;
  uStack_3e = 0xd3d12e27e2b7cae6;
  local_46 = 0x3f3cffacceea;
  uStack_40 = 0xf3cc;
  if (((DAT_00960198 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960198), iVar2 != 0)) {
    FUN_004aac48(&DAT_00961368,&local_60);
    __cxa_atexit(FUN_004aada8,&DAT_00961368,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960198);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003aac48 | FUN_004aac48 */

void FUN_004aac48(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003aada8 | FUN_004aada8 */

void FUN_004aada8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003aadbc | FUN_004aadbc */

void FUN_004aadbc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xb5;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0xd3;
    param_1[1] = param_1[1] ^ 0x4b558dd9ad8fd3b5;
    *param_1 = *param_1 ^ 0x4b558dd9ad8fd3b5;
    param_1[3] = param_1[3] ^ 0x4b558dd9ad8fd3b5;
    param_1[2] = param_1[2] ^ 0x4b558dd9ad8fd3b5;
    param_1[4] = param_1[4] ^ 0x4b558dd9ad8fd3b5;
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
  }
  return;
}


/* ELF VA 0x003aae1c | FUN_004aae1c */

void FUN_004aae1c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x18b9937a82067b;
  local_40 = 0xd12bbc37f99103a;
  uStack_31 = 0xed013e0d;
  if (((DAT_009601b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009601b0), iVar2 != 0)) {
    FUN_004aaf00(&DAT_00960c36,&local_40);
    __cxa_atexit(FUN_004aafa8,&DAT_00960c36,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009601b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003aaf00 | FUN_004aaf00 */

void FUN_004aaf00(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003aafa8 | FUN_004aafa8 */

void FUN_004aafa8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003aafb8 | FUN_004aafb8 */

void FUN_004aafb8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x5b;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x65;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xed;
    param_1[1] = param_1[1] ^ 0x797dd5e317ed655b;
    *param_1 = *param_1 ^ 0x797dd5e317ed655b;
  }
  return;
}


/* ELF VA 0x003ab010 | FUN_004ab010 */

void FUN_004ab010(void)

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
  uStack_48 = 0x13fab483085b5285;
  local_50 = 0xaf6b2ea0546559e;
  uStack_38 = 0xbe7b6cd02704883;
  uStack_40 = 0x1cf4b1e6054c5e9b;
  local_30 = 0xf7;
  if (((DAT_009601c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009601c8), iVar2 != 0)) {
    FUN_004ab0f4(&DAT_009610e2,&local_50);
    __cxa_atexit(FUN_004ab20c,&DAT_009610e2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009601c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ab0f4 | FUN_004ab0f4 */

void FUN_004ab0f4(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  return;
}


/* ELF VA 0x003ab20c | FUN_004ab20c */

void FUN_004ab20c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ab220 | FUN_004ab220 */

void FUN_004ab220(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xf7;
    param_1[1] = param_1[1] ^ 0x7f95d7b9712f3bf7;
    *param_1 = *param_1 ^ 0x7f95d7b9712f3bf7;
    param_1[3] = param_1[3] ^ 0x7f95d7b9712f3bf7;
    param_1[2] = param_1[2] ^ 0x7f95d7b9712f3bf7;
  }
  return;
}


/* ELF VA 0x003ab258 | FUN_004ab258 */

void FUN_004ab258(void)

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
  uStack_48 = 0x871ee87960b12c71;
  local_50 = 0x9e12ee106dac2b6a;
  uStack_38 = 0xeb14e52c7d9a3677;
  uStack_40 = 0x8810ed1c6da6206f;
  if (((DAT_009601e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009601e0), iVar2 != 0)) {
    FUN_004ab334(&DAT_009610a0,&local_50);
    __cxa_atexit(FUN_004ab444,&DAT_009610a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009601e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ab334 | FUN_004ab334 */

void FUN_004ab334(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003ab444 | FUN_004ab444 */

void FUN_004ab444(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ab454 | FUN_004ab454 */

void FUN_004ab454(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0xeb718b4319c54503;
    *param_1 = *param_1 ^ 0xeb718b4319c54503;
    param_1[3] = param_1[3] ^ 0xeb718b4319c54503;
    param_1[2] = param_1[2] ^ 0xeb718b4319c54503;
  }
  return;
}


/* ELF VA 0x003ab480 | FUN_004ab480 */

void FUN_004ab480(void)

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
  uStack_58 = 0x3b60e3e9b77c024;
  local_60 = 0x1bbe1f249432ee06;
  uStack_48 = 0x3ffe7d;
  uStack_50 = 0xaba04259922ef7d;
  uStack_3d = 0x57ee784fed09349b;
  local_45 = 0x4fa4063292;
  uStack_40 = 0x3efc3b;
  if (((DAT_009601f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009601f8), iVar2 != 0)) {
    FUN_004ab564(&DAT_009613f0,&local_60);
    __cxa_atexit(FUN_004ab6cc,&DAT_009613f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009601f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ab564 | FUN_004ab564 */

void FUN_004ab564(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003ab6cc | FUN_004ab6cc */

void FUN_004ab6cc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x23) = 0;
  *(undefined8 *)((long)param_1 + 0x1b) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ab6e0 | FUN_004ab6e0 */

undefined * FUN_004ab6e0(void)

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
  uStack_38 = 0x28cfa3fe60cef3;
  local_40 = 0x6d60d7a2e821d2f4;
  uStack_31 = 0x75;
  uStack_30 = 0x4d8ebbb628cdf0;
  if (((DAT_00960058 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960058), iVar2 != 0)) {
    FUN_004ab7cc(&DAT_00960040,&local_40);
    __cxa_atexit(FUN_004ab894,&DAT_00960040,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960058);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00960040;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ab7cc | FUN_004ab7cc */

void FUN_004ab7cc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003ab894 | FUN_004ab894 */

void FUN_004ab894(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003ab8a4 | FUN_004ab8a4 */

void FUN_004ab8a4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xcd;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xb9;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x4d;
    param_1[1] = param_1[1] ^ 0x194db9cd9b4dbd9f;
    *param_1 = *param_1 ^ 0x194db9cd9b4dbd9f;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x9b4dbd9f;
  }
  return;
}


/* ELF VA 0x003ab918 | FUN_004ab918 */

void FUN_004ab918(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5b6693d40f0573c2;
  local_40 = 0x446b9e81470568c6;
  local_30 = 0x2d6291c34e1d74c6;
  if (((DAT_00960218 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960218), iVar2 != 0)) {
    FUN_004ab9f8(&DAT_00960d18,&local_40);
    __cxa_atexit(FUN_004abac8,&DAT_00960d18,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960218);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ab9f8 | FUN_004ab9f8 */

void FUN_004ab9f8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003abac8 | FUN_004abac8 */

void FUN_004abac8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003abad8 | FUN_004abad8 */

void FUN_004abad8(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x2d07fda12f711da7;
    *param_1 = *param_1 ^ 0x2d07fda12f711da7;
    param_1[2] = param_1[2] ^ 0x2d07fda12f711da7;
  }
  return;
}


/* ELF VA 0x003abb14 | FUN_004abb14 */

void FUN_004abb14(void)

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
  uStack_48 = 0xce65;
  local_50 = 0xea2f0f4a936c97e;
  uStack_3e = 0xa77c149ee0d58226;
  uStack_46 = 0x9a4e39da42b;
  uStack_40 = 0xc17e;
  if (((DAT_00960230 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960230), iVar2 != 0)) {
    FUN_004abbf4(&DAT_00960e65,&local_50);
    __cxa_atexit(FUN_004abcd4,&DAT_00960e65,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960230);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003abbf4 | FUN_004abbf4 */

void FUN_004abbf4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003abcd4 | FUN_004abcd4 */

void FUN_004abcd4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003abce8 | FUN_004abce8 */

void FUN_004abce8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x17;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xa7;
    param_1[1] = param_1[1] ^ 0x7bc195a7dd5fa717;
    *param_1 = *param_1 ^ 0x7bc195a7dd5fa717;
    param_1[2] = param_1[2] ^ 0x7bc195a7dd5fa717;
  }
  return;
}


/* ELF VA 0x003abd44 | FUN_004abd44 */

void FUN_004abd44(void)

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
  uStack_48 = 0xa42bce65;
  local_50 = 0xea2f0f4a936c97e;
  uStack_3c = 0xdd33ce761d9ee0d5;
  uStack_44 = 0x9a4e39d;
  uStack_40 = 0x8226c17e;
  if (((DAT_00960248 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960248), iVar2 != 0)) {
    FUN_004abe24(&DAT_00960f08,&local_50);
    __cxa_atexit(FUN_004abf14,&DAT_00960f08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960248);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003abe24 | FUN_004abe24 */

void FUN_004abe24(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003abf14 | FUN_004abf14 */

void FUN_004abf14(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003abf28 | FUN_004abf28 */

void FUN_004abf28(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x7bc195a7dd5fa717;
    *param_1 = *param_1 ^ 0x7bc195a7dd5fa717;
    param_1[2] = param_1[2] ^ 0x7bc195a7dd5fa717;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xdd5fa717;
  }
  return;
}


/* ELF VA 0x003abf80 | FUN_004abf80 */

void FUN_004abf80(void)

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
  uStack_68 = 0x1f908299753dabf5;
  local_70 = 0x7ec1eb694d3c8ff5;
  uStack_58 = 0x1ea983041558c198;
  uStack_60 = 0x1fa9830d1558c19b;
  uStack_48 = 0xc090;
  local_50 = 0x1f908299443c31aa;
  uStack_3e = 0x1114ff3273051553;
  uStack_46 = 0x1ea4830b156d;
  uStack_40 = 0xc1a5;
  if (((DAT_00960260 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960260), iVar2 != 0)) {
    FUN_004ac06c(&DAT_009614e8,&local_70);
    __cxa_atexit(FUN_004ac24c,&DAT_009614e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960260);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ac06c | FUN_004ac06c */

void FUN_004ac06c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003ac24c | FUN_004ac24c */

void FUN_004ac24c(undefined8 *param_1)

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


/* ELF VA 0x003ac264 | FUN_004ac264 */

void FUN_004ac264(void)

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
  uStack_48 = 0x6ae5;
  local_50 = 0xa4da8c8a41926dfe;
  uStack_3e = 0x3fcbee69cbc6a82;
  uStack_46 = 0xa3dc9fe34c8f;
  uStack_40 = 0x65fe;
  if (((DAT_00960278 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960278), iVar2 != 0)) {
    FUN_004ac344(&DAT_00960e80,&local_50);
    __cxa_atexit(FUN_004ac424,&DAT_00960e80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960278);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ac344 | FUN_004ac344 */

void FUN_004ac344(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003ac424 | FUN_004ac424 */

void FUN_004ac424(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ac438 | FUN_004ac438 */

void FUN_004ac438(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x97;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 3;
    param_1[1] = param_1[1] ^ 0xd1b9e9d935fb0397;
    *param_1 = *param_1 ^ 0xd1b9e9d935fb0397;
    param_1[2] = param_1[2] ^ 0xd1b9e9d935fb0397;
  }
  return;
}


/* ELF VA 0x003ac490 | FUN_004ac490 */

void FUN_004ac490(void)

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
  uStack_48 = 0x4c8f6ae5;
  local_50 = 0xa4da8c8a41926dfe;
  uStack_3c = 0x35976af6b7e69cbc;
  uStack_44 = 0xa3dc9fe3;
  uStack_40 = 0x6a8265fe;
  if (((DAT_00960290 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960290), iVar2 != 0)) {
    FUN_004ac570(&DAT_00960f25,&local_50);
    __cxa_atexit(FUN_004ac660,&DAT_00960f25,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960290);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ac570 | FUN_004ac570 */

void FUN_004ac570(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003ac660 | FUN_004ac660 */

void FUN_004ac660(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ac674 | FUN_004ac674 */

void FUN_004ac674(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0xd1b9e9d935fb0397;
    *param_1 = *param_1 ^ 0xd1b9e9d935fb0397;
    param_1[2] = param_1[2] ^ 0xd1b9e9d935fb0397;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x35fb0397;
  }
  return;
}


/* ELF VA 0x003ac6cc | FUN_004ac6cc */

void FUN_004ac6cc(void)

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
  uStack_48 = 0x52326a9cc931184e;
  local_50 = 0xb3e6b88c874366c;
  uStack_38 = 0x7b9cc5746552;
  uStack_40 = 0x1b3874ddd27d2b58;
  local_32 = 0x1a3b;
  uStack_30 = 0x198e8e317f53;
  if (((DAT_009602a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009602a8), iVar2 != 0)) {
    FUN_004ac7b0(&DAT_00961223,&local_50);
    __cxa_atexit(FUN_004ac8f0,&DAT_00961223,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009602a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ac7b0 | FUN_004ac7b0 */

void FUN_004ac7b0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003ac8f0 | FUN_004ac8f0 */

void FUN_004ac8f0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ac904 | FUN_004ac904 */

void FUN_004ac904(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xfd;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x19;
    param_1[1] = param_1[1] ^ 0x7f5719fdab114537;
    *param_1 = *param_1 ^ 0x7f5719fdab114537;
    param_1[3] = param_1[3] ^ 0x7f5719fdab114537;
    param_1[2] = param_1[2] ^ 0x7f5719fdab114537;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0xab114537;
  }
  return;
}


/* ELF VA 0x003ac968 | FUN_004ac968 */

void FUN_004ac968(void)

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
  uStack_48 = 0xa781c620a69e62;
  local_50 = 0xa5b181c326aa8161;
  uStack_39 = 0xc1819131aa8764b2;
  uStack_41 = 0xb6;
  uStack_40 = 0xabc4d975bc8764;
  if (((DAT_009602c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009602c0), iVar2 != 0)) {
    FUN_004aca48(&DAT_00961033,&local_50);
    __cxa_atexit(FUN_004acb50,&DAT_00961033,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009602c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003aca48 | FUN_004aca48 */

void FUN_004aca48(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003acb50 | FUN_004acb50 */

void FUN_004acb50(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003acb64 | FUN_004acb64 */

void FUN_004acb64(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xab;
    param_1[1] = param_1[1] ^ 0xd7c1a1ab55cff307;
    *param_1 = *param_1 ^ 0xd7c1a1ab55cff307;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xa1;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0xc1;
    param_1[2] = param_1[2] ^ 0xd7c1a1ab55cff307;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x55cff307;
  }
  return;
}


/* ELF VA 0x003acbe8 | FUN_004acbe8 */

void FUN_004acbe8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x85b0af5489797da4;
  local_40 = 0x9abda201c17966a0;
  local_30 = 0xf3b4ad43c8617aa0;
  if (((DAT_009602d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009602d8), iVar2 != 0)) {
    FUN_004accc8(&DAT_00960d31,&local_40);
    __cxa_atexit(FUN_004acd98,&DAT_00960d31,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009602d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003accc8 | FUN_004accc8 */

void FUN_004accc8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003acd98 | FUN_004acd98 */

void FUN_004acd98(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003acda8 | FUN_004acda8 */

void FUN_004acda8(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xf3d1c121a90d13c1;
    *param_1 = *param_1 ^ 0xf3d1c121a90d13c1;
    param_1[2] = param_1[2] ^ 0xf3d1c121a90d13c1;
  }
  return;
}


/* ELF VA 0x003acde4 | FUN_004acde4 */

void FUN_004acde4(void)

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
  uStack_48 = 0x5a290259;
  local_50 = 0x828aeba57340542;
  uStack_3c = 0x233604741628aa99;
  uStack_44 = 0x1b2da4d3;
  uStack_40 = 0x7c290e58;
  if (((DAT_009602f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009602f0), iVar2 != 0)) {
    FUN_004acec4(&DAT_00960f42,&local_50);
    __cxa_atexit(FUN_004acfb4,&DAT_00960f42,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009602f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003acec4 | FUN_004acec4 */

void FUN_004acec4(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003acfb4 | FUN_004acfb4 */

void FUN_004acfb4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003acfc8 | FUN_004acfc8 */

void FUN_004acfc8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x7d4bcbe9235d6b2b;
    *param_1 = *param_1 ^ 0x7d4bcbe9235d6b2b;
    param_1[2] = param_1[2] ^ 0x7d4bcbe9235d6b2b;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x235d6b2b;
  }
  return;
}


/* ELF VA 0x003ad020 | FUN_004ad020 */

void FUN_004ad020(void)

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
  uStack_48 = 0xa4d35a290259;
  local_50 = 0x828aeba57340542;
  uStack_3a = 0xcb854a3c0d741628;
  uStack_42 = 0x1b2d;
  uStack_40 = 0xaa997c290e58;
  if (((DAT_00960308 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960308), iVar2 != 0)) {
    FUN_004ad100(&DAT_00960fd6,&local_50);
    __cxa_atexit(FUN_004ad200,&DAT_00960fd6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960308);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ad100 | FUN_004ad100 */

void FUN_004ad100(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003ad200 | FUN_004ad200 */

void FUN_004ad200(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ad214 | FUN_004ad214 */

void FUN_004ad214(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0x7d4bcbe9235d6b2b;
    *param_1 = *param_1 ^ 0x7d4bcbe9235d6b2b;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xe9;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xcb;
    param_1[2] = param_1[2] ^ 0x7d4bcbe9235d6b2b;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x235d6b2b;
  }
  return;
}


/* ELF VA 0x003ad28c | FUN_004ad28c */

void FUN_004ad28c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x5002676d43a6b4;
  local_40 = 0xaf570c626d47a6a5;
  uStack_31 = 0x37a1b4ad;
  if (((DAT_00960320 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960320), iVar2 != 0)) {
    FUN_004ad370(&DAT_00960c4a,&local_40);
    __cxa_atexit(FUN_004ad418,&DAT_00960c4a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960320);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ad370 | FUN_004ad370 */

void FUN_004ad370(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003ad418 | FUN_004ad418 */

void FUN_004ad418(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003ad428 | FUN_004ad428 */

void FUN_004ad428(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xd1;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xc5;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x37;
    param_1[1] = param_1[1] ^ 0xc13963014d37c5d1;
    *param_1 = *param_1 ^ 0xc13963014d37c5d1;
  }
  return;
}


/* ELF VA 0x003ad480 | FUN_004ad480 */

void FUN_004ad480(void)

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
  uStack_48 = 0x5ae72f580f337097;
  local_50 = 0x4ee83a174b39708a;
  uStack_38 = 0x4ced20564977618a;
  uStack_40 = 0x4cf438525d77619c;
  local_30 = 0x159d;
  if (((DAT_00960338 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960338), iVar2 != 0)) {
    FUN_004ad564(&DAT_00961148,&local_50);
    __cxa_atexit(FUN_004ad684,&DAT_00961148,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960338);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ad564 | FUN_004ad564 */

void FUN_004ad564(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 004ae3ec with catch @ 004ad654 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  return;
}


/* ELF VA 0x003ad684 | FUN_004ad684 */

void FUN_004ad684(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ad698 | FUN_004ad698 */

void FUN_004ad698(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xf9;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x15;
    param_1[1] = param_1[1] ^ 0x298149372f5715f9;
    *param_1 = *param_1 ^ 0x298149372f5715f9;
    param_1[3] = param_1[3] ^ 0x298149372f5715f9;
    param_1[2] = param_1[2] ^ 0x298149372f5715f9;
  }
  return;
}


/* ELF VA 0x003ad6e0 | FUN_004ad6e0 */

void FUN_004ad6e0(void)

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
  uStack_48 = 0xbbd5442e;
  local_50 = 0xe3ff6c75edc2442f;
  uStack_3c = 0x9bc54431ecf86575;
  uStack_44 = 0xf5ea6627;
  uStack_40 = 0xfed24f32;
  if (((DAT_00960350 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960350), iVar2 != 0)) {
    FUN_004ad7c0(&DAT_00960f5f,&local_50);
    __cxa_atexit(FUN_004ad8b0,&DAT_00960f5f,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960350);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ad7c0 | FUN_004ad7c0 */

void FUN_004ad7c0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003ad8b0 | FUN_004ad8b0 */

void FUN_004ad8b0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ad8c4 | FUN_004ad8c4 */

void FUN_004ad8c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x859903559ba1215d;
    *param_1 = *param_1 ^ 0x859903559ba1215d;
    param_1[2] = param_1[2] ^ 0x859903559ba1215d;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x9ba1215d;
  }
  return;
}


/* ELF VA 0x003ad91c | FUN_004ad91c */

void FUN_004ad91c(void)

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
  uStack_48 = 0xf036;
  local_50 = 0x6bd797604877f538;
  uStack_3e = 0x937721928f675a7d;
  uStack_46 = 0x6d968d701b7a;
  uStack_40 = 0xfa36;
  if (((DAT_00960368 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960368), iVar2 != 0)) {
    FUN_004ad9fc(&DAT_00960e9b,&local_50);
    __cxa_atexit(FUN_004adadc,&DAT_00960e9b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960368);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ad9fc | FUN_004ad9fc */

void FUN_004ad9fc(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003adadc | FUN_004adadc */

void FUN_004adadc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003adaf0 | FUN_004adaf0 */

void FUN_004adaf0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x57;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x93;
    param_1[1] = param_1[1] ^ 0x1bf7e3053b119357;
    *param_1 = *param_1 ^ 0x1bf7e3053b119357;
    param_1[2] = param_1[2] ^ 0x1bf7e3053b119357;
  }
  return;
}


/* ELF VA 0x003adb4c | FUN_004adb4c */

void FUN_004adb4c(void)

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
  uStack_48 = 0x1676;
  local_50 = 0xaf9d1904bc8d1378;
  uStack_3e = 0x7537e5d80103ae87;
  uStack_46 = 0xa9dc0314ef80;
  uStack_40 = 0x1c76;
  if (((DAT_00960380 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960380), iVar2 != 0)) {
    FUN_004adc2c(&DAT_00960eb6,&local_50);
    __cxa_atexit(FUN_004add0c,&DAT_00960eb6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960380);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003adc2c | FUN_004adc2c */

void FUN_004adc2c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003add0c | FUN_004add0c */

void FUN_004add0c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003add20 | FUN_004add20 */

void FUN_004add20(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x17;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x75;
    param_1[1] = param_1[1] ^ 0xdfbd6d61cfeb7517;
    *param_1 = *param_1 ^ 0xdfbd6d61cfeb7517;
    param_1[2] = param_1[2] ^ 0xdfbd6d61cfeb7517;
  }
  return;
}


/* ELF VA 0x003add7c | FUN_004add7c */

void FUN_004add7c(void)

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
  uStack_48 = 0xe1cfaadd2207ba59;
  local_50 = 0xf2caa0b42f1abd42;
  uStack_38 = 0x95041fbf4a;
  uStack_40 = 0xf3daab8e0407b658;
  local_33 = 0xe2c3a0;
  uStack_30 = 0xe73f16a748;
                    /* try { // try from 004addb4 to 005addbf has its CatchHandler @ 004ae620 */
                    /* try { // try from 004adde8 to 005addf7 has its CatchHandler @ 004ae6b0 */
  if (((DAT_00960398 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960398), iVar2 != 0)) {
    FUN_004ade60(&DAT_009611d7,&local_50);
    __cxa_atexit(FUN_004adf98,&DAT_009611d7,&PTR_LOOP_008764b0);
                    /* try { // try from 004ade24 to 005ade2f has its CatchHandler @ 004ae608 */
    FUN_00850a04(&DAT_00960398);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 004ade5c to 005ade67 has its CatchHandler @ 004ae5f0 */
  __stack_chk_fail();
}


/* ELF VA 0x003ade60 | FUN_004ade60 */

void FUN_004ade60(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x25] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 004ade90 to 005ade9f has its CatchHandler @ 004ae698 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 004adecc to 005aded7 has its CatchHandler @ 004ae5d8 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 004adf04 to 005adf0f has its CatchHandler @ 004ae5c0 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 004adf38 to 005adf3b has its CatchHandler @ 004ae5a8 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* try { // try from 004adf70 to 005adf73 has its CatchHandler @ 004ae590 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  return;
}


/* ELF VA 0x003adf98 | FUN_004adf98 */

void FUN_004adf98(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003adfac | FUN_004adfac */

void FUN_004adfac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x25) != '\0') {
    *(undefined1 *)((long)param_1 + 0x25) = 0;
                    /* try { // try from 004adfe0 to 005adfe3 has its CatchHandler @ 004ae560 */
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xe7;
    param_1[1] = param_1[1] ^ 0x87a9c5e75b73d32b;
    *param_1 = *param_1 ^ 0x87a9c5e75b73d32b;
    param_1[3] = param_1[3] ^ 0x87a9c5e75b73d32b;
    param_1[2] = param_1[2] ^ 0x87a9c5e75b73d32b;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x5b73d32b;
  }
  return;
}


/* ELF VA 0x003ae000 | FUN_004ae000 */

void FUN_004ae000(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 uStack_31;
  undefined7 uStack_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 004ae018 to 005ae01b has its CatchHandler @ 004ae548 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x7608d45803490;
  local_40 = 0x54d719a168d319e;
  uStack_31 = 0x10;
  uStack_30 = 0x6d25c5018e2392;
  if (((DAT_009603b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009603b0), iVar2 != 0)) {
                    /* try { // try from 004ae08c to 005ae097 has its CatchHandler @ 004ae518 */
    FUN_004ae0e0(&DAT_00960cd0,&local_40);
    __cxa_atexit(FUN_004ae1a8,&DAT_00960cd0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009603b0);
  }
                    /* try { // try from 004ae050 to 005ae053 has its CatchHandler @ 004ae530 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ae0e0 | FUN_004ae0e0 */

void FUN_004ae0e0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x17] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 004ae0fc to 005ae107 has its CatchHandler @ 004ae4e8 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 004ae134 to 005ae13f has its CatchHandler @ 004ae4d0 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 004ae170 to 005ae17b has its CatchHandler @ 004ae4b8 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  return;
}


/* ELF VA 0x003ae1a8 | FUN_004ae1a8 */

void FUN_004ae1a8(undefined8 *param_1)

{
                    /* try { // try from 004ae1ac to 005ae1b7 has its CatchHandler @ 004ae4a0 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x003ae1b8 | FUN_004ae1b8 */

void FUN_004ae1b8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
                    /* try { // try from 004ae1e4 to 005ae1ef has its CatchHandler @ 004ae488 */
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = ~*(byte *)((long)param_1 + 0x14);
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 5;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0x6d;
                    /* try { // try from 004ae21c to 005ae227 has its CatchHandler @ 004ae470 */
    param_1[1] = param_1[1] ^ 0x756d05ff65eb57f1;
    *param_1 = *param_1 ^ 0x756d05ff65eb57f1;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x65eb57f1;
  }
  return;
}


/* ELF VA 0x003ae228 | FUN_004ae228 */

void FUN_004ae228(void)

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
  uStack_48 = 0xf740eb5e5920ad;
                    /* try { // try from 004ae250 to 005ae25f has its CatchHandler @ 004ae680 */
  local_50 = 0xdef24a82534427b6;
  uStack_39 = 0x9144be784125bedf;
  uStack_41 = 0xcd;
  uStack_40 = 0xe241b878592cac;
  if (((DAT_009603c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009603c8), iVar2 != 0)) {
    FUN_004ae30c(&DAT_00961060,&local_50);
                    /* try { // try from 004ae2c0 to 005ae2cf has its CatchHandler @ 004ae650 */
    __cxa_atexit(FUN_004ae414,&DAT_00961060,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009603c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004ae288 to 005ae297 has its CatchHandler @ 004ae668 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003ae30c | FUN_004ae30c */

void FUN_004ae30c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 004ae334 to 005ae337 has its CatchHandler @ 004ae458 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 004ae370 to 005ae373 has its CatchHandler @ 004ae440 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 004ae3ac to 005ae3af has its CatchHandler @ 004ae428 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 004ae3e8 to 005ae3eb has its CatchHandler @ 004ae410 */
                    /* try { // try from 004ae3ec to 005ae6c7 has its CatchHandler @ 004ad654 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 004ae3e8 with catch @ 004ae410 */
  return;
}


/* ELF VA 0x003ae414 | FUN_004ae414 */

void FUN_004ae414(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003ae428 | FUN_004ae428 */

void FUN_004ae428(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
                    /* catch() { ... } // from try @ 004ae370 with catch @ 004ae440 */
                    /* catch() { ... } // from try @ 004ae334 with catch @ 004ae458 */
                    /* catch() { ... } // from try @ 004ae21c with catch @ 004ae470 */
    param_1[1] = param_1[1] ^ 0xab912fd1272d49df;
    *param_1 = *param_1 ^ 0xab912fd1272d49df;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xd1;
                    /* catch() { ... } // from try @ 004ae1e4 with catch @ 004ae488 */
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x2f;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x91;
                    /* catch() { ... } // from try @ 004ae1ac with catch @ 004ae4a0 */
    param_1[2] = param_1[2] ^ 0xab912fd1272d49df;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x272d49df;
  }
  return;
}


/* ELF VA 0x003ae4b0 | FUN_004ae4b0 */

void FUN_004ae4b0(long param_1)

{
  byte bVar1;
  
                    /* catch() { ... } // from try @ 004ae170 with catch @ 004ae4b8 */
  if ((*(byte *)(param_1 + 0x38) & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 0x20);
                    /* catch() { ... } // from try @ 004ae134 with catch @ 004ae4d0 */
  }
  else {
    free(*(void **)(param_1 + 0x48));
    bVar1 = *(byte *)(param_1 + 0x20);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)(param_1 + 8);
  }
  else {
                    /* catch() { ... } // from try @ 004ae0c4 with catch @ 004ae500 */
    free(*(void **)(param_1 + 0x30));
    bVar1 = *(byte *)(param_1 + 8);
  }
  if ((bVar1 & 1) == 0) {
                    /* catch() { ... } // from try @ 004ae0fc with catch @ 004ae4e8 */
    return;
  }
                    /* catch() { ... } // from try @ 004ae08c with catch @ 004ae518 */
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x003ae520 | FUN_004ae520 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined8 FUN_004ae520(undefined8 *param_1)

{
  long lVar1;
  ulong uVar2;
  undefined2 uVar3;
  bool bVar4;
  bool bVar5;
  char *pcVar6;
  byte bVar7;
  int iVar8;
  pthread_key_t *ppVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  size_t sVar14;
  ulong *puVar15;
  void *pvVar16;
  uint uVar17;
  uint uVar18;
  undefined8 *local_5d0;
  ulong local_5c8;
  undefined8 uStack_5c0;
  void *local_5b8;
  undefined8 local_5b0;
  ushort local_5a4 [2];
  undefined8 local_5a0;
  int iStack_598;
  undefined2 uStack_594;
  undefined2 uStack_592;
  undefined6 local_590;
  undefined2 uStack_58a;
  undefined4 uStack_588;
  ushort local_584;
  ulong local_580;
  ulong uStack_578;
  void *local_570;
  undefined8 local_560;
  int iStack_558;
  undefined1 uStack_554;
  undefined1 uStack_553;
  undefined2 uStack_552;
  undefined6 uStack_550;
  undefined2 uStack_54a;
  undefined4 uStack_548;
  ushort uStack_544;
  undefined2 local_542;
  byte bStack_540;
  undefined5 uStack_53f;
  undefined2 uStack_53a;
  undefined6 uStack_538;
  undefined2 local_532;
  undefined6 uStack_530;
  undefined2 uStack_52a;
  undefined6 uStack_528;
  undefined2 local_522;
  undefined6 uStack_520;
  undefined2 uStack_51a;
  undefined6 uStack_518;
  undefined2 uStack_512;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 uStack_4d8;
  undefined8 uStack_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 uStack_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 uStack_490;
  undefined1 uStack_488;
  undefined7 local_487;
  undefined1 uStack_480;
  undefined7 uStack_47f;
  undefined1 uStack_478;
  void *local_470;
  void *pvStack_468;
  undefined8 local_460;
  void *local_458;
  void *pvStack_450;
  undefined8 uStack_448;
  ulong local_440;
  size_t sStack_438;
  void *local_430;
  undefined2 local_3a8;
  undefined4 local_3a4;
  undefined8 local_3a0;
  undefined8 uStack_398;
  undefined8 uStack_390;
  undefined8 uStack_388;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 uStack_370;
  undefined8 uStack_368;
  undefined8 local_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 uStack_310;
  undefined8 uStack_308;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  ulong local_1b8;
  size_t sStack_1b0;
  void *pvStack_1a8;
  undefined4 local_1a0;
  byte local_198;
  undefined1 uStack_197;
  undefined6 uStack_196;
  undefined8 uStack_190;
  void *local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined1 local_d0;
  void *local_c8;
  void *pvStack_c0;
  undefined8 local_b8;
  void *local_b0;
  void *pvStack_a8;
  undefined8 local_a0;
  byte local_98;
  undefined1 uStack_97;
  undefined6 uStack_96;
  size_t sStack_90;
  void *local_88;
  long local_80;
  
                    /* catch() { ... } // from try @ 004ae050 with catch @ 004ae530 */
                    /* catch() { ... } // from try @ 004ae018 with catch @ 004ae548 */
  lVar1 = tpidr_el0;
  local_80 = *(long *)(lVar1 + 0x28);
  local_5d0 = param_1;
  ppVar9 = (pthread_key_t *)FUN_00829130();
                    /* catch() { ... } // from try @ 004adfe0 with catch @ 004ae560 */
  pvVar16 = (void *)*param_1;
  *param_1 = 0;
  pthread_setspecific(*ppVar9,pvVar16);
                    /* catch() { ... } // from try @ 004adfac with catch @ 004ae578 */
  uStack_1c8 = 0;
  local_1d0 = 0;
  local_5a4[0] = 0x3c;
  uStack_1d8 = 0;
  local_1e0 = 0;
  uStack_1e8 = 0;
  local_1f0 = 0;
                    /* catch() { ... } // from try @ 004adf70 with catch @ 004ae590 */
  uVar10 = FUN_0030cf4c(&local_1d0,&local_1f0,local_5a4);
                    /* catch() { ... } // from try @ 004adf38 with catch @ 004ae5a8 */
  if (((uVar10 & 1) != 0) && (*(int *)(param_1 + 1) == DAT_0096006c)) {
                    /* catch() { ... } // from try @ 004adf04 with catch @ 004ae5c0 */
                    /* catch() { ... } // from try @ 004adecc with catch @ 004ae5d8 */
    while( true ) {
                    /* catch() { ... } // from try @ 004ade5c with catch @ 004ae5f0 */
      uVar17 = (uint)local_5a4[0];
      if (0x10e < uVar17 - 0x1e) {
        uVar17 = 0x3c;
      }
      if (uVar17 != 0) {
                    /* catch() { ... } // from try @ 004ade24 with catch @ 004ae608 */
        uVar18 = 0;
        do {
                    /* catch() { ... } // from try @ 004addb4 with catch @ 004ae620 */
          if ((*(int *)(param_1 + 1) != DAT_0096006c) ||
             (uVar10 = FUN_0030cd7c(), (uVar10 & 1) == 0)) goto LAB_004af2c4;
          local_560 = 1000000000;
          FUN_008290b0(&local_560);
          uVar18 = uVar18 + 1;
                    /* catch() { ... } // from try @ 004ae2f8 with catch @ 004ae638 */
        } while (uVar18 < uVar17);
      }
      uVar10 = FUN_0032d030();
      if (((uVar10 & 1) == 0) || (uVar10 = FUN_0032d048(), (uVar10 & 1) != 0)) {
        FUN_0030b2c4();
        goto LAB_004af2c4;
      }
                    /* catch() { ... } // from try @ 004ae2c0 with catch @ 004ae650 */
      uVar10 = FUN_0030cf4c(&local_1d0,&local_1f0,local_5a4);
      if ((uVar10 & 1) == 0) goto LAB_004af2c4;
                    /* catch() { ... } // from try @ 004ae288 with catch @ 004ae668 */
      local_5b0 = 0;
      local_3a8 = 0x100;
      local_3a4 = 0x78c389bd;
                    /* catch() { ... } // from try @ 004ae250 with catch @ 004ae680 */
      uStack_398 = 0;
      local_3a0 = 0;
      uStack_388 = 0;
      uStack_390 = 0;
      uStack_378 = 0;
      local_380 = 0;
      uStack_368 = 0;
      uStack_370 = 0;
      uStack_358 = 0;
      local_360 = 0;
      uStack_348 = 0;
      uStack_350 = 0;
      uStack_338 = 0;
      local_340 = 0;
      uStack_328 = 0;
      uStack_330 = 0;
      uStack_318 = 0;
      local_320 = 0;
      uStack_308 = 0;
      uStack_310 = 0;
                    /* catch() { ... } // from try @ 004ade90 with catch @ 004ae698 */
      uStack_2f8 = 0;
      local_300 = 0;
      uStack_2e8 = 0;
      uStack_2f0 = 0;
      uStack_2d8 = 0;
      local_2e0 = 0;
      uStack_2c8 = 0;
      uStack_2d0 = 0;
      uStack_2b8 = 0;
      local_2c0 = 0;
      uStack_2a8 = 0;
      uStack_2b0 = 0;
      uStack_298 = 0;
      local_2a0 = 0;
      uStack_288 = 0;
      uStack_290 = 0;
      uStack_278 = 0;
      local_280 = 0;
      uStack_268 = 0;
      uStack_270 = 0;
      uStack_258 = 0;
      local_260 = 0;
      uStack_248 = 0;
      uStack_250 = 0;
                    /* catch() { ... } // from try @ 004adde8 with catch @ 004ae6b0 */
      uStack_238 = 0;
      local_240 = 0;
      uStack_228 = 0;
      uStack_230 = 0;
      uStack_218 = 0;
      local_220 = 0;
      uStack_208 = 0;
      uStack_210 = 0;
      uStack_1f8 = 0;
      local_200 = 0;
                    /* try { // try from 004ae6c8 to 005ae6f3 has its CatchHandler @ 004ae6c8
                       catch() { ... } // from try @ 004ae6c8 with catch @ 004ae6c8
                       catch() { ... } // from try @ 004aec74 with catch @ 004ae6c8 */
      if ((DAT_00960010 == (long *)0x0) ||
         (iVar8 = (**(code **)(*DAT_00960010 + 0x20))(DAT_00960010,&local_5b0,0), iVar8 != 0))
      break;
      FUN_003121f0(&local_560,local_5b0);
      FUN_004a6bbc(&local_3a8,&local_560);
                    /* try { // try from 004ae6f4 to 005ae6fb has its CatchHandler @ 004aee58 */
      FUN_002d12a0(&local_560);
      FUN_002ff450(&local_3a8,param_1 + 2,param_1 + 5,param_1 + 8);
      if (DAT_00960010 != (long *)0x0) {
        (**(code **)(*DAT_00960010 + 0x28))();
      }
      if ((char)local_3a8 == '\0') {
        if (((DAT_009603f0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_009603f0), iVar8 != 0)) {
          FUN_004afc74();
          FUN_004afebc(&DAT_00961298);
          DAT_009603e8 = &DAT_00961298;
          FUN_00850a04(&DAT_009603f0);
        }
        pcVar6 = DAT_009603e8;
        sVar14 = strlen(DAT_009603e8);
        if (sVar14 < 0xfffffffffffffff0) {
          if (sVar14 < 0x17) {
            pvVar16 = (void *)((ulong)&local_1b8 | 1);
            local_1b8 = CONCAT71(local_1b8._1_7_,(char)((int)sVar14 << 1));
            if (sVar14 != 0) goto LAB_004af1b8;
          }
          else {
            uVar10 = (sVar14 | 0xf) + 1;
            pvVar16 = (void *)FUN_0086ab34(uVar10);
            local_1b8 = uVar10 | 1;
            sStack_1b0 = sVar14;
            pvStack_1a8 = pvVar16;
LAB_004af1b8:
            memmove(pvVar16,pcVar6,sVar14);
          }
          *(undefined1 *)((long)pvVar16 + sVar14) = 0;
          FUN_00318c54(&local_5a0,&local_3a8);
          uVar10 = local_5a0 >> 1 & 0x7f;
          uVar2 = (ulong)&local_5a0 | 1;
          if ((local_5a0 & 1) != 0) {
            uVar10 = CONCAT26(uStack_592,CONCAT24(uStack_594,iStack_598));
            uVar2 = CONCAT26(uStack_58a,local_590);
          }
          puVar15 = (ulong *)FUN_0081b7f0(&local_1b8,uVar2,uVar10);
          uVar10 = puVar15[1];
          local_560 = *puVar15;
                    /* try { // try from 004af208 to 005af20f has its CatchHandler @ 004af4d8 */
          uStack_550 = (undefined6)puVar15[2];
          uStack_54a = (undefined2)(puVar15[2] >> 0x30);
          iStack_558 = (int)uVar10;
          uStack_554 = (undefined1)(uVar10 >> 0x20);
          uStack_553 = (undefined1)(uVar10 >> 0x28);
          uStack_552 = (undefined2)(uVar10 >> 0x30);
                    /* try { // try from 004af210 to 005af233 has its CatchHandler @ 004aee88 */
          puVar15[1] = 0;
          puVar15[2] = 0;
          *puVar15 = 0;
          FUN_0032cb04(&local_560);
          if ((local_560 & 1) != 0) {
            free((void *)CONCAT26(uStack_54a,uStack_550));
          }
          pvVar16 = pvStack_1a8;
          if ((local_5a0 & 1) != 0) {
            free((void *)CONCAT26(uStack_58a,local_590));
            pvVar16 = pvStack_1a8;
          }
                    /* try { // try from 004af234 to 005af23f has its CatchHandler @ 004af4fc */
          pvStack_1a8 = pvVar16;
          if ((local_1b8 & 1) != 0) goto LAB_004af260;
          goto LAB_004af264;
        }
        if (*(long *)(lVar1 + 0x28) == local_80) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_1b8);
        }
        goto LAB_004af744;
      }
      lVar11 = DAT_0095ffe8;
      lVar12 = DAT_009600a8;
      if (DAT_00960200 == 0 || DAT_009600a8 != DAT_00960200) {
        lVar11 = DAT_009600a8;
        lVar12 = DAT_0095ffe8;
      }
      if (lVar12 == 0) {
                    /* try { // try from 004af460 to 005af467 has its CatchHandler @ 004af4f8 */
        if (((DAT_00960408 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00960408), iVar8 != 0)) {
          FUN_004afefc();
          FUN_004b0154(&DAT_00961393);
                    /* try { // try from 004af47c to 005af49f has its CatchHandler @ 004af52c */
          DAT_00960400 = &DAT_00961393;
          FUN_00850a04(&DAT_00960408);
        }
        pcVar6 = DAT_00960400;
                    /* try { // try from 004af160 to 005af167 has its CatchHandler @ 004af4d4 */
        sVar14 = strlen(DAT_00960400);
                    /* try { // try from 004af168 to 005af18b has its CatchHandler @ 004aee88 */
        if (sVar14 < 0xfffffffffffffff0) {
          if (sVar14 < 0x17) {
            pvVar16 = (void *)((ulong)&local_560 | 1);
            local_560 = CONCAT71(local_560._1_7_,(char)((int)sVar14 << 1));
                    /* try { // try from 004af18c to 005af197 has its CatchHandler @ 004af514 */
            if (sVar14 != 0) goto LAB_004af28c;
          }
          else {
            uVar10 = (sVar14 | 0xf) + 1;
            pvVar16 = (void *)FUN_0086ab34(uVar10);
            local_560 = uVar10 | 1;
            uStack_554 = (undefined1)(sVar14 >> 0x20);
            uStack_553 = (undefined1)(sVar14 >> 0x28);
            uStack_552 = (undefined2)(sVar14 >> 0x30);
            uStack_550 = SUB86(pvVar16,0);
            uStack_54a = (undefined2)((ulong)pvVar16 >> 0x30);
            iStack_558 = (int)sVar14;
LAB_004af28c:
            memmove(pvVar16,pcVar6,sVar14);
          }
          *(undefined1 *)((long)pvVar16 + sVar14) = 0;
          FUN_0032c8f0(&local_560);
                    /* try { // try from 004af2ac to 005af2b3 has its CatchHandler @ 004af4e4 */
          if ((local_560 & 1) != 0) {
            free((void *)CONCAT26(uStack_54a,uStack_550));
          }
          FUN_0030b2c4();
          goto LAB_004af2bc;
        }
        if (*(long *)(lVar1 + 0x28) == local_80) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_560);
        }
        goto LAB_004af744;
      }
      FUN_002d144c(&local_5a0,lVar12,param_1 + 2,param_1 + 5,param_1 + 8,&local_3a8,&local_1d0,
                   &local_1f0);
      if ((char)local_5a0 == '\0') {
        bVar7 = FUN_004a4434(&local_580);
        if ((bVar7 & lVar11 != 0) != 1) {
LAB_004ae8c4:
          if ((char)local_5a0 != '\0') goto LAB_004ae8cc;
          goto LAB_004aea9c;
        }
        sStack_1b0 = 0;
        local_1b8 = 0;
        pvStack_1a8 = (void *)0x0;
        FUN_002cc8bc(lVar11,param_1 + 2,param_1 + 5,param_1 + 8);
        uVar10 = FUN_002cc244(lVar11,&local_1b8);
        if ((uVar10 & 1) == 0) {
LAB_004ae888:
          uVar17 = 0;
          bVar5 = false;
        }
        else {
          FUN_002ce2f4(&local_560,lVar11,param_1 + 2,param_1 + 5,param_1 + 8,&local_3a8);
          local_5c8 = 0;
          uStack_5c0 = 0;
          local_5b8 = (void *)0x0;
          if ((char)local_560 == '\0') {
LAB_004ae86c:
            uVar17 = 0;
            bVar5 = false;
            bVar4 = true;
          }
          else {
            uVar10 = FUN_0030b33c(local_3a8._1_1_,local_3a4,local_560._4_4_,iStack_558,uStack_544,
                                  &local_542,&local_532,&uStack_510,&local_5c8);
            if ((uVar10 & 1) == 0) goto LAB_004ae86c;
            bVar4 = false;
            uVar17 = 4;
            bVar5 = true;
            uStack_1c8 = CONCAT62(uStack_538,uStack_53a);
            local_1d0 = CONCAT53(uStack_53f,CONCAT12(bStack_540,local_542));
            uStack_1e8 = CONCAT62(uStack_528,uStack_52a);
            local_1f0 = CONCAT62(uStack_530,local_532);
            uStack_1d8 = CONCAT62(uStack_518,uStack_51a);
            local_1e0 = CONCAT62(uStack_520,local_522);
            local_5a4[0] = uStack_544;
            DAT_00960200 = lVar11;
          }
          if ((local_5c8 & 1) == 0) {
            FUN_002d13fc(&local_560);
          }
          else {
            free(local_5b8);
            FUN_002d13fc(&local_560);
          }
          if (bVar4) goto LAB_004ae888;
        }
        if ((local_1b8 & 1) != 0) {
          free(pvStack_1a8);
        }
        if (!bVar5) goto LAB_004ae8c4;
      }
      else {
LAB_004ae8cc:
        uVar10 = FUN_0030d078(local_5a0._4_4_,iStack_598,local_584);
        if ((uVar10 & 1) == 0) {
LAB_004aea9c:
          uVar10 = FUN_004a4434(&local_580);
          if ((uVar10 & 1) == 0) {
            uVar10 = local_580 >> 1 & 0x7f;
            if ((local_580 & 1) != 0) {
              uVar10 = uStack_578;
            }
            if (uVar10 == 0) {
              uVar13 = FUN_004af8c4();
              FUN_002c318c(&local_560,uVar13);
            }
            else if ((local_580 & 1) == 0) {
              iStack_558 = (int)uStack_578;
              uStack_554 = (undefined1)(uStack_578 >> 0x20);
              uStack_553 = (undefined1)(uStack_578 >> 0x28);
              uStack_552 = (undefined2)(uStack_578 >> 0x30);
              local_560 = local_580;
              uStack_550 = SUB86(local_570,0);
              uStack_54a = (undefined2)((ulong)local_570 >> 0x30);
                    /* try { // try from 004aebf4 to 005aebff has its CatchHandler @ 004aecd8 */
            }
            else {
              FUN_002f188c(&local_560,local_570);
            }
            FUN_0032cb04(&local_560);
            if ((local_560 & 1) != 0) {
              free((void *)CONCAT26(uStack_54a,uStack_550));
            }
            FUN_0030b2c4();
          }
          else {
            lVar11 = FUN_00823060();
            if (*(int *)(param_1 + 1) == DAT_0096006c) {
                    /* try { // try from 004aeac4 to 005aeacf has its CatchHandler @ 004aed68 */
              do {
                lVar12 = FUN_00823060();
                if (lVar11 + 120000000000 <= lVar12) break;
                local_560 = 15000000000;
                    /* try { // try from 004aeafc to 005aeb07 has its CatchHandler @ 004aed44 */
                FUN_008290b0(&local_560);
                if (*(int *)(param_1 + 1) != DAT_0096006c) goto LAB_004aec64;
                lVar12 = DAT_009600a8;
                if (DAT_009600a8 != DAT_00960200 || DAT_00960200 == 0) {
                  lVar12 = DAT_0095ffe8;
                }
                if (lVar12 != 0) {
                    /* try { // try from 004aeb40 to 005aeb4b has its CatchHandler @ 004aed20 */
                  FUN_002d144c(&local_560,lVar12,param_1 + 2,param_1 + 5,param_1 + 8,&local_3a8,
                               &local_1d0,&local_1f0);
                  iStack_598 = iStack_558;
                  uStack_594 = (undefined2)
                               (CONCAT15(uStack_553,CONCAT14(uStack_554,iStack_558)) >> 0x20);
                  local_5a0 = local_560;
                  uStack_58a = uStack_54a;
                  uStack_588 = uStack_548;
                  local_584 = uStack_544;
                  uStack_592 = uStack_552;
                  local_590 = uStack_550;
                  if ((local_580 & 1) != 0) {
                    free(local_570);
                  }
                  uStack_578 = CONCAT26(local_532,uStack_538);
                  local_580 = CONCAT26(uStack_53a,CONCAT51(uStack_53f,bStack_540));
                    /* try { // try from 004aeb84 to 005aeb8f has its CatchHandler @ 004aecfc */
                  local_570 = (void *)CONCAT26(uStack_52a,uStack_530);
                  if ((char)local_5a0 != '\0') {
                    uVar10 = FUN_0030d078(local_5a0._4_4_,iStack_598,local_584);
                    if ((uVar10 & 1) != 0) {
                      local_5a4[0] = local_584;
                      break;
                    }
                  }
                }
              } while (*(int *)(param_1 + 1) == DAT_0096006c);
            }
            if ((char)local_5a0 != '\0') {
                    /* try { // try from 004aebb8 to 005aebc7 has its CatchHandler @ 004aedf8 */
              uVar17 = 4;
              goto joined_r0x004aebc0;
            }
            uVar13 = FUN_004af828();
            FUN_002c318c(&local_560,uVar13);
            FUN_0032c8f0(&local_560);
            if ((local_560 & 1) != 0) {
                    /* try { // try from 004aec2c to 005aec37 has its CatchHandler @ 004aecb4 */
              free((void *)CONCAT26(uStack_54a,uStack_550));
            }
            FUN_0030b2c4();
          }
LAB_004aec64:
          uVar17 = 1;
        }
        else {
          local_5a4[0] = local_584;
          uVar10 = FUN_00309598();
          if ((uVar10 & 1) != 0) {
            uStack_554 = 1;
            local_560 = local_560 & 0xffffffff00000000;
            iStack_558 = 0;
            uStack_550 = 0x89bd00000000;
            uStack_54a = 0x78c3;
            uStack_548 = 0;
            uStack_538 = 0;
            local_532 = 0;
            bStack_540 = 0;
            uStack_53f = 0;
            uStack_53a = 0;
            uStack_528 = 0;
            local_522 = 0;
            uStack_530 = 0;
            uStack_52a = 0;
            lVar11 = DAT_0095ffe8;
            lVar12 = DAT_009600a8;
            if (DAT_00960200 == 0 || DAT_009600a8 != DAT_00960200) {
              lVar11 = DAT_009600a8;
              lVar12 = DAT_0095ffe8;
            }
            uStack_518 = 0;
            uStack_512 = 0;
            uStack_520 = 0;
            uStack_51a = 0;
            uStack_508 = 0;
            uStack_510 = 0;
            uStack_4f8 = 0;
            local_500 = 0;
            uStack_4e8 = 0;
            uStack_4f0 = 0;
            uStack_4d8 = 0;
            local_4e0 = 0;
            uStack_4c8 = 0;
            uStack_4d0 = 0;
            uStack_4b8 = 0;
            local_4c0 = 0;
            uStack_4a8 = 0;
            uStack_4b0 = 0;
            uStack_498 = 0;
            local_4a0 = 0;
            uStack_488 = 0;
            uStack_490 = 0;
            uStack_47f = 0;
            uStack_478 = 0;
                    /* try { // try from 004ae958 to 005ae98f has its CatchHandler @ 004aee70 */
            local_487 = 0;
            uStack_480 = 0;
            pvStack_468 = (void *)0x0;
            local_470 = (void *)0x0;
            local_458 = (void *)0x0;
            local_460 = 0;
            uStack_448 = 0;
            pvStack_450 = (void *)0x0;
            sStack_438 = 0;
            local_440 = 0;
            local_430 = (void *)0x0;
            if (lVar12 == 0) {
                    /* try { // try from 004af028 to 005af037 has its CatchHandler @ 004af55c */
              if (((DAT_00960450 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00960450), iVar8 != 0)) {
                FUN_004b0680();
                    /* try { // try from 004af038 to 005af043 has its CatchHandler @ 004af548 */
                FUN_004b0840(&DAT_00960d4a);
                DAT_00960448 = &DAT_00960d4a;
                FUN_00850a04(&DAT_00960450);
              }
                    /* catch() { ... } // from try @ 004aec2c with catch @ 004aecb4 */
              pcVar6 = DAT_00960448;
              sVar14 = strlen(DAT_00960448);
              if (0xffffffffffffffef < sVar14) {
                    /* try { // try from 004af310 to 005af31b has its CatchHandler @ 004af4e0 */
                if (*(long *)(lVar1 + 0x28) == local_80) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e4b14(&local_1b8);
                }
                goto LAB_004af744;
              }
              if (sVar14 < 0x17) {
                    /* catch() { ... } // from try @ 004aebf4 with catch @ 004aecd8 */
                local_1b8 = CONCAT71(local_1b8._1_7_,(char)((int)sVar14 << 1));
                pvVar16 = (void *)((ulong)&local_1b8 | 1);
                if (sVar14 != 0) goto LAB_004aed64;
              }
              else {
                uVar10 = (sVar14 | 0xf) + 1;
                    /* catch() { ... } // from try @ 004aeafc with catch @ 004aed44 */
                pvVar16 = (void *)FUN_0086ab34(uVar10);
                local_1b8 = uVar10 | 1;
                sStack_1b0 = sVar14;
                pvStack_1a8 = pvVar16;
LAB_004aed64:
                    /* catch() { ... } // from try @ 004aeac4 with catch @ 004aed68 */
                memmove(pvVar16,pcVar6,sVar14);
              }
              *(undefined1 *)((long)pvVar16 + sVar14) = 0;
              if ((local_440 & 1) != 0) {
                free(local_430);
              }
                    /* catch() { ... } // from try @ 004aea4c with catch @ 004aed8c */
              sStack_438 = sStack_1b0;
              local_440 = local_1b8;
              local_430 = pvStack_1a8;
            }
            else {
              FUN_002d2468(&local_1b8,lVar12,param_1 + 2,param_1 + 5,param_1 + 8,&local_3a8);
                    /* try { // try from 004ae990 to 005ae9a7 has its CatchHandler @ 004aee40 */
              local_560 = CONCAT44(local_560._4_4_,(undefined4)local_1b8);
              uStack_550 = SUB86(pvStack_1a8,0);
              uStack_54a = (undefined2)((ulong)pvStack_1a8 >> 0x30);
              iStack_558 = (int)sStack_1b0;
              uStack_554 = (undefined1)(sStack_1b0 >> 0x20);
              uStack_553 = (undefined1)(sStack_1b0 >> 0x28);
              uStack_552 = (undefined2)(sStack_1b0 >> 0x30);
              uStack_548 = local_1a0;
              if ((bStack_540 & 1) != 0) {
                free((void *)CONCAT26(uStack_52a,uStack_530));
              }
              bStack_540 = local_198;
              uVar3 = CONCAT11(uStack_197,local_198);
              local_198 = 0;
              uStack_197 = 0;
              uStack_538 = (undefined6)uStack_190;
              local_532 = (undefined2)((ulong)uStack_190 >> 0x30);
              uStack_53f = (undefined5)(CONCAT62(uStack_196,uVar3) >> 8);
              uStack_53a = (undefined2)((uint6)uStack_196 >> 0x20);
              local_4a0 = uStack_f8;
              uStack_4a8 = local_100;
              uStack_490 = uStack_e8;
              uStack_498 = local_f0;
              uStack_480 = (undefined1)uStack_d8;
              uStack_47f = (undefined7)((ulong)uStack_d8 >> 8);
              uStack_488 = (undefined1)local_e0;
              local_487 = (undefined7)((ulong)local_e0 >> 8);
                    /* try { // try from 004ae9e0 to 005ae9eb has its CatchHandler @ 004aedd4 */
              local_4e0 = uStack_138;
              uStack_4e8 = local_140;
              uStack_4d0 = uStack_128;
              uStack_4d8 = local_130;
              local_4c0 = uStack_118;
              uStack_4c8 = local_120;
              uStack_530 = SUB86(local_188,0);
              uStack_52a = (undefined2)((ulong)local_188 >> 0x30);
              uStack_520 = (undefined6)uStack_178;
              uStack_51a = (undefined2)((ulong)uStack_178 >> 0x30);
              uStack_528 = (undefined6)local_180;
              local_522 = (undefined2)((ulong)local_180 >> 0x30);
              uStack_4b0 = uStack_108;
              uStack_4b8 = local_110;
              uStack_510 = uStack_168;
              uStack_518 = (undefined6)local_170;
              uStack_512 = (undefined2)((ulong)local_170 >> 0x30);
                    /* try { // try from 004aea14 to 005aea17 has its CatchHandler @ 004aedb0 */
              uStack_478 = local_d0;
              local_500 = uStack_158;
              uStack_508 = local_160;
              uStack_4f0 = uStack_148;
              uStack_4f8 = local_150;
              if (local_470 != (void *)0x0) {
                pvStack_468 = local_470;
                free(local_470);
              }
              local_460 = local_b8;
              pvStack_468 = pvStack_c0;
              local_470 = local_c8;
              pvStack_c0 = (void *)0x0;
              local_b8 = 0;
              local_c8 = (void *)0x0;
                    /* try { // try from 004aea4c to 005aea4f has its CatchHandler @ 004aed8c */
              if (local_458 != (void *)0x0) {
                pvStack_450 = local_458;
                free(local_458);
              }
              pvStack_450 = pvStack_a8;
              local_458 = local_b0;
              uStack_448 = local_a0;
              pvStack_a8 = (void *)0x0;
              local_a0 = 0;
              local_b0 = (void *)0x0;
              if ((local_440 & 1) == 0) {
                local_440 = CONCAT62(uStack_96,CONCAT11(uStack_97,local_98));
                    /* try { // try from 004aea88 to 005aea97 has its CatchHandler @ 004aee1c */
                local_98 = 0;
                uStack_97 = 0;
                sStack_438 = sStack_90;
                local_430 = local_88;
              }
              else {
                free(local_430);
                local_440 = CONCAT62(uStack_96,CONCAT11(uStack_97,local_98));
                    /* catch() { ... } // from try @ 004aeb84 with catch @ 004aecfc */
                local_98 = 0;
                uStack_97 = 0;
                sStack_438 = sStack_90;
                local_430 = local_88;
                if (local_b0 != (void *)0x0) {
                  pvStack_a8 = local_b0;
                  free(local_b0);
                }
              }
              if (local_c8 != (void *)0x0) {
                    /* catch() { ... } // from try @ 004aeb40 with catch @ 004aed20 */
                pvStack_c0 = local_c8;
                free(local_c8);
              }
              if ((local_198 & 1) != 0) {
                free(local_188);
              }
            }
                    /* catch() { ... } // from try @ 004aea14 with catch @ 004aedb0 */
            if (((char)local_560 == '\0') &&
               (bVar7 = FUN_004a4434(&local_440), (bVar7 & lVar11 != 0) == 1)) {
                    /* catch() { ... } // from try @ 004ae9e0 with catch @ 004aedd4 */
              FUN_002cc8bc(lVar11,param_1 + 2,param_1 + 5,param_1 + 8);
                    /* catch() { ... } // from try @ 004aebb8 with catch @ 004aedf8 */
              FUN_002d2468(&local_1b8,lVar11,param_1 + 2,param_1 + 5,param_1 + 8,&local_3a8);
              if ((char)local_1b8 == '\0') {
                if ((local_98 & 1) != 0) {
                  free(local_88);
                }
              }
              else {
                local_560 = CONCAT44(local_560._4_4_,(undefined4)local_1b8);
                uStack_550 = SUB86(pvStack_1a8,0);
                uStack_54a = (undefined2)((ulong)pvStack_1a8 >> 0x30);
                iStack_558 = (int)sStack_1b0;
                uStack_554 = (undefined1)(sStack_1b0 >> 0x20);
                uStack_553 = (undefined1)(sStack_1b0 >> 0x28);
                uStack_552 = (undefined2)(sStack_1b0 >> 0x30);
                    /* catch() { ... } // from try @ 004aea88 with catch @ 004aee1c */
                uStack_548 = local_1a0;
                if ((bStack_540 & 1) != 0) {
                  free((void *)CONCAT26(uStack_52a,uStack_530));
                }
                bStack_540 = local_198;
                uVar3 = CONCAT11(uStack_197,local_198);
                local_198 = 0;
                uStack_197 = 0;
                uStack_538 = (undefined6)uStack_190;
                local_532 = (undefined2)((ulong)uStack_190 >> 0x30);
                    /* catch() { ... } // from try @ 004ae990 with catch @ 004aee40 */
                uStack_53f = (undefined5)(CONCAT62(uStack_196,uVar3) >> 8);
                uStack_53a = (undefined2)((uint6)uStack_196 >> 0x20);
                local_4a0 = uStack_f8;
                uStack_4a8 = local_100;
                uStack_490 = uStack_e8;
                uStack_498 = local_f0;
                uStack_480 = (undefined1)uStack_d8;
                uStack_47f = (undefined7)((ulong)uStack_d8 >> 8);
                    /* catch() { ... } // from try @ 004ae6f4 with catch @ 004aee58 */
                uStack_488 = (undefined1)local_e0;
                local_487 = (undefined7)((ulong)local_e0 >> 8);
                local_4e0 = uStack_138;
                uStack_4e8 = local_140;
                uStack_4d0 = uStack_128;
                uStack_4d8 = local_130;
                    /* catch() { ... } // from try @ 004ae958 with catch @ 004aee70 */
                local_4c0 = uStack_118;
                uStack_4c8 = local_120;
                uStack_530 = SUB86(local_188,0);
                uStack_52a = (undefined2)((ulong)local_188 >> 0x30);
                uStack_520 = (undefined6)uStack_178;
                uStack_51a = (undefined2)((ulong)uStack_178 >> 0x30);
                uStack_528 = (undefined6)local_180;
                local_522 = (undefined2)((ulong)local_180 >> 0x30);
                    /* try { // try from 004aee88 to 005aef8b has its CatchHandler @ 004aee88
                       catch() { ... } // from try @ 004aee88 with catch @ 004aee88
                       catch() { ... } // from try @ 004af168 with catch @ 004aee88
                       catch() { ... } // from try @ 004af210 with catch @ 004aee88
                       catch() { ... } // from try @ 004af2e4 with catch @ 004aee88
                       catch() { ... } // from try @ 004af4bc with catch @ 004aee88 */
                uStack_4b0 = uStack_108;
                uStack_4b8 = local_110;
                uStack_510 = uStack_168;
                uStack_518 = (undefined6)local_170;
                uStack_512 = (undefined2)((ulong)local_170 >> 0x30);
                uStack_478 = local_d0;
                local_500 = uStack_158;
                uStack_508 = local_160;
                uStack_4f0 = uStack_148;
                uStack_4f8 = local_150;
                if (local_470 != (void *)0x0) {
                  pvStack_468 = local_470;
                  free(local_470);
                }
                local_460 = local_b8;
                pvStack_468 = pvStack_c0;
                local_470 = local_c8;
                pvStack_c0 = (void *)0x0;
                local_b8 = 0;
                local_c8 = (void *)0x0;
                if (local_458 != (void *)0x0) {
                  pvStack_450 = local_458;
                  free(local_458);
                }
                pvStack_450 = pvStack_a8;
                local_458 = local_b0;
                uStack_448 = local_a0;
                pvStack_a8 = (void *)0x0;
                local_a0 = 0;
                local_b0 = (void *)0x0;
                if ((local_440 & 1) != 0) {
                  free(local_430);
                }
                local_440 = CONCAT62(uStack_96,CONCAT11(uStack_97,local_98));
                local_98 = 0;
                uStack_97 = 0;
                sStack_438 = sStack_90;
                local_430 = local_88;
                lVar12 = lVar11;
              }
              if (local_b0 != (void *)0x0) {
                pvStack_a8 = local_b0;
                free(local_b0);
              }
              if (local_c8 != (void *)0x0) {
                pvStack_c0 = local_c8;
                free(local_c8);
              }
              if ((local_198 & 1) != 0) {
                free(local_188);
              }
            }
            sStack_1b0 = 0;
            local_1b8 = 0;
            pvStack_1a8 = (void *)0x0;
            uVar10 = FUN_0031a6c8(&local_560,&local_3a8,&local_1b8);
                    /* try { // try from 004aef8c to 005aefb3 has its CatchHandler @ 004af55c */
            if (((((uVar10 & 1) != 0) &&
                 (uVar10 = FUN_003095fc(&local_560,&local_1b8), (uVar10 & 1) != 0)) &&
                (lVar12 == lVar11)) && (lVar12 != 0)) {
              DAT_00960200 = lVar11;
            }
            if ((local_1b8 & 1) != 0) {
              free(pvStack_1a8);
            }
            if ((local_440 & 1) != 0) {
              free(local_430);
                    /* try { // try from 004af014 to 005af023 has its CatchHandler @ 004af544 */
            }
            if (local_458 != (void *)0x0) {
              pvStack_450 = local_458;
              free(local_458);
            }
            if (local_470 != (void *)0x0) {
              pvStack_468 = local_470;
              free(local_470);
            }
                    /* try { // try from 004aefdc to 005aefeb has its CatchHandler @ 004af55c */
            if ((bStack_540 & 1) != 0) {
              free((void *)CONCAT26(uStack_52a,uStack_530));
            }
          }
          uVar17 = 0;
        }
      }
joined_r0x004aebc0:
      if ((local_580 & 1) != 0) {
                    /* try { // try from 004aec74 to 005aee87 has its CatchHandler @ 004ae6c8 */
        free(local_570);
      }
      FUN_002d12a0(&local_3a8);
                    /* catch() { ... } // from try @ 004aec68 with catch @ 004aec90 */
      if (((uVar17 | 4) != 4) || (*(int *)(param_1 + 1) != DAT_0096006c)) goto LAB_004af2c4;
    }
    if (((DAT_009603d8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_009603d8), iVar8 != 0)) {
      FUN_004af9fc();
      if (DAT_0096147e != '\0') {
                    /* try { // try from 004af364 to 005af36f has its CatchHandler @ 004af4bc */
        DAT_0096147e = '\0';
        DAT_00961450 = DAT_00961450 ^ 0xabe3a9e3b59ba741;
        DAT_00961458 = DAT_00961458 ^ 0xabe3a9e3b59ba741;
        DAT_00961478 = DAT_00961478 ^ 0x41;
        DAT_00961479 = DAT_00961479 ^ 0xa7;
        DAT_0096147a = DAT_0096147a ^ 0x9b;
        DAT_0096147b = DAT_0096147b ^ 0xb5;
        DAT_00961460 = DAT_00961460 ^ 0xabe3a9e3b59ba741;
        DAT_00961468 = DAT_00961468 ^ 0xabe3a9e3b59ba741;
        DAT_00961470 = DAT_00961470 ^ 0xabe3a9e3b59ba741;
        DAT_0096147c = DAT_0096147c ^ 0xe3;
        DAT_0096147d = DAT_0096147d ^ 0xa9;
      }
      DAT_009603d0 = (char *)&DAT_00961450;
      FUN_00850a04(&DAT_009603d8);
    }
    pcVar6 = DAT_009603d0;
    sVar14 = strlen(DAT_009603d0);
    if (0xffffffffffffffef < sVar14) {
      if (*(long *)(lVar1 + 0x28) == local_80) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_560);
      }
      goto LAB_004af744;
    }
    if (sVar14 < 0x17) {
      pvVar16 = (void *)((ulong)&local_560 | 1);
      local_560 = CONCAT71(local_560._1_7_,(char)((int)sVar14 << 1));
      if (sVar14 != 0) goto LAB_004af0d0;
    }
    else {
      uVar10 = (sVar14 | 0xf) + 1;
      pvVar16 = (void *)FUN_0086ab34(uVar10);
      local_560 = uVar10 | 1;
      uStack_554 = (undefined1)(sVar14 >> 0x20);
      uStack_553 = (undefined1)(sVar14 >> 0x28);
      uStack_552 = (undefined2)(sVar14 >> 0x30);
      uStack_550 = SUB86(pvVar16,0);
      uStack_54a = (undefined2)((ulong)pvVar16 >> 0x30);
      iStack_558 = (int)sVar14;
LAB_004af0d0:
      memmove(pvVar16,pcVar6,sVar14);
    }
    *(undefined1 *)((long)pvVar16 + sVar14) = 0;
    FUN_0032cb04(&local_560);
    if ((local_560 & 1) != 0) {
      pvVar16 = (void *)CONCAT26(uStack_54a,uStack_550);
LAB_004af260:
      free(pvVar16);
    }
LAB_004af264:
    FUN_0030b2c4();
LAB_004af2bc:
    FUN_002d12a0(&local_3a8);
  }
LAB_004af2c4:
  FUN_004af748(&local_5d0);
  if (*(long *)(lVar1 + 0x28) == local_80) {
                    /* try { // try from 004af2dc to 005af2e3 has its CatchHandler @ 004af4d0 */
                    /* try { // try from 004af2e4 to 005af30f has its CatchHandler @ 004aee88 */
    return 0;
  }
LAB_004af744:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003af748 | FUN_004af748 */

/* WARNING: Type propagation algorithm not settling */

void FUN_004af748(undefined8 *param_1)

{
  byte bVar1;
  undefined8 *__ptr;
  void *__ptr_00;
  
  __ptr = (undefined8 *)*param_1;
  *param_1 = 0;
  if (__ptr != (undefined8 *)0x0) {
    if ((*(byte *)(__ptr + 8) & 1) == 0) {
      bVar1 = *(byte *)(__ptr + 5);
    }
    else {
      free((void *)__ptr[10]);
      bVar1 = *(byte *)(__ptr + 5);
    }
    if ((bVar1 & 1) == 0) {
      bVar1 = *(byte *)(__ptr + 2);
    }
    else {
      free((void *)__ptr[7]);
      bVar1 = *(byte *)(__ptr + 2);
    }
    if ((bVar1 & 1) == 0) {
      __ptr_00 = (void *)*__ptr;
      *__ptr = 0;
    }
    else {
      free((void *)__ptr[4]);
      __ptr_00 = (void *)*__ptr;
      *__ptr = 0;
    }
    if (__ptr_00 != (void *)0x0) {
      FUN_00829300(__ptr_00);
      free(__ptr_00);
    }
    free(__ptr);
    return;
  }
  return;
}


/* ELF VA 0x003af7f4 | FUN_004af7f4 */

void FUN_004af7f4(void)

{
  if (DAT_00960010 != (long *)0x0) {
    (**(code **)(*DAT_00960010 + 0x28))();
  }
  return;
}


/* ELF VA 0x003af828 | FUN_004af828 */

undefined * FUN_004af828(void)

{
  int iVar1;
  
  if (((DAT_00960420 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960420), iVar1 != 0)) {
    FUN_004b01b4();
    FUN_004b040c(&DAT_009613be);
    DAT_00960418 = &DAT_009613be;
    FUN_00850a04(&DAT_00960420);
    return DAT_00960418;
  }
  return DAT_00960418;
}


/* ELF VA 0x003af8c4 | FUN_004af8c4 */

undefined * FUN_004af8c4(void)

{
  int iVar1;
  
  if (((DAT_00960438 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960438), iVar1 != 0)) {
    FUN_004b0468();
    FUN_004b0634(&DAT_00960d95);
    DAT_00960430 = &DAT_00960d95;
    FUN_00850a04(&DAT_00960438);
    return DAT_00960430;
  }
  return DAT_00960430;
}


/* ELF VA 0x003af960 | FUN_004af960 */

undefined * FUN_004af960(void)

{
  int iVar1;
  
  if (((DAT_00960468 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00960468), iVar1 != 0)) {
    FUN_004b087c();
    FUN_004b0a8c(&DAT_00961104);
    DAT_00960460 = &DAT_00961104;
    FUN_00850a04(&DAT_00960468);
    return DAT_00960460;
  }
  return DAT_00960460;
}


/* ELF VA 0x003af9fc | FUN_004af9fc */

void FUN_004af9fc(void)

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
  uStack_58 = 0xca86cb97c7fac229;
  local_60 = 0x8b8edc8ad8fed531;
  uStack_48 = 0xca86d9f7c822;
  uStack_50 = 0x8b90dd80d4fd8735;
  uStack_3a = 0xa986d9f9c62dc282;
  local_42 = 0xc497;
  uStack_40 = 0xdf82dbee8733;
  if (((DAT_009603e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009603e0), iVar2 != 0)) {
    FUN_004afae0(&DAT_00961450,&local_60);
    __cxa_atexit(FUN_004afc60,&DAT_00961450,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009603e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003afae0 | FUN_004afae0 */

void FUN_004afae0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003afc60 | FUN_004afc60 */

void FUN_004afc60(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003afc74 | FUN_004afc74 */

void FUN_004afc74(void)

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
  uStack_48 = 0x98d8c59f95503463;
  local_50 = 0xd9d0d2828a54237b;
  uStack_38 = 0x9f9dd48084543968;
  uStack_40 = 0xd9d1c688885d717f;
  local_30 = 0xf99d9d8f825d386a;
  if (((DAT_009603f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009603f8), iVar2 != 0)) {
    FUN_004afd58(&DAT_00961298,&local_50);
    __cxa_atexit(FUN_004afea8,&DAT_00961298,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009603f8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003afd58 | FUN_004afd58 */

void FUN_004afd58(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x003afea8 | FUN_004afea8 */

void FUN_004afea8(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003afebc | FUN_004afebc */

void FUN_004afebc(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0xf9bda7ebe731510b;
    *param_1 = *param_1 ^ 0xf9bda7ebe731510b;
    param_1[3] = param_1[3] ^ 0xf9bda7ebe731510b;
    param_1[2] = param_1[2] ^ 0xf9bda7ebe731510b;
    param_1[4] = param_1[4] ^ 0xf9bda7ebe731510b;
  }
  return;
}


/* ELF VA 0x003afefc | FUN_004afefc */

void FUN_004afefc(void)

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
  uStack_58 = 0x92b243a9f19ad8a5;
  local_60 = 0xd3ba54b4ee9ecfbd;
  uStack_48 = 0xd4a1;
  uStack_50 = 0x90f749a9f69a9db9;
  uStack_3e = 0xbda89fb540b1ea9a;
  local_46 = 0x9da201a9ed9e;
  uStack_40 = 0xcbac;
  if (((DAT_00960410 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960410), iVar2 != 0)) {
    FUN_004affe0(&DAT_00961393,&local_60);
    __cxa_atexit(FUN_004b0140,&DAT_00961393,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960410);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003affe0 | FUN_004affe0 */

void FUN_004affe0(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004b00e0 to 005b00eb has its CatchHandler @ 004b251c */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 004b011c to 005b0127 has its CatchHandler @ 004b2504 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  return;
}


/* ELF VA 0x003b0140 | FUN_004b0140 */

void FUN_004b0140(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b0154 | FUN_004b0154 */

void FUN_004b0154(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
                    /* try { // try from 004b0190 to 005b019b has its CatchHandler @ 004b24d4 */
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xcd;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0xbd;
    param_1[1] = param_1[1] ^ 0xf3d721dd83fbbdcd;
    *param_1 = *param_1 ^ 0xf3d721dd83fbbdcd;
    param_1[3] = param_1[3] ^ 0xf3d721dd83fbbdcd;
    param_1[2] = param_1[2] ^ 0xf3d721dd83fbbdcd;
    param_1[4] = param_1[4] ^ 0xf3d721dd83fbbdcd;
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
  }
  return;
}


/* ELF VA 0x003b01b4 | FUN_004b01b4 */

void FUN_004b01b4(void)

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
  
                    /* try { // try from 004b01c8 to 005b01d3 has its CatchHandler @ 004b24bc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x4c287105afc69685;
  local_60 = 0xd206618b0c2819d;
  uStack_48 = 0x8182;
  uStack_50 = 0x5d3e7d10afd3d399;
  uStack_3e = 0xf389483f7a01a5c2;
  local_46 = 0x4e2c6116fdd3;
  uStack_40 = 0xd388;
  if (((DAT_00960428 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960428), iVar2 != 0)) {
                    /* try { // try from 004b023c to 005b0247 has its CatchHandler @ 004b248c */
    FUN_004b0298(&DAT_009613be,&local_60);
    __cxa_atexit(FUN_004b03f8,&DAT_009613be,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960428);
  }
                    /* try { // try from 004b0204 to 005b020f has its CatchHandler @ 004b24a4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b0298 | FUN_004b0298 */

void FUN_004b0298(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2a] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004b02b0 to 005b02bb has its CatchHandler @ 004b245c */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 004b02ec to 005b02f7 has its CatchHandler @ 004b2444 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 004b0324 to 005b032f has its CatchHandler @ 004b242c */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 004b0364 to 005b036f has its CatchHandler @ 004b2414 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 004b0398 to 005b039b has its CatchHandler @ 004b23fc */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 004b03dc to 005b03e7 has its CatchHandler @ 004b23f8 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  return;
}


/* ELF VA 0x003b03f8 | FUN_004b03f8 */

void FUN_004b03f8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b040c | FUN_004b040c */

void FUN_004b040c(ulong *param_1)

{
                    /* try { // try from 004b0410 to 005b0413 has its CatchHandler @ 004b23e0 */
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
                    /* try { // try from 004b0454 to 005b045f has its CatchHandler @ 004b23dc */
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xed;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0xf3;
    param_1[1] = param_1[1] ^ 0x2d4d1371dda7f3ed;
    *param_1 = *param_1 ^ 0x2d4d1371dda7f3ed;
    param_1[3] = param_1[3] ^ 0x2d4d1371dda7f3ed;
    param_1[2] = param_1[2] ^ 0x2d4d1371dda7f3ed;
    param_1[4] = param_1[4] ^ 0x2d4d1371dda7f3ed;
  }
  return;
}


/* ELF VA 0x003b0468 | FUN_004b0468 */

void FUN_004b0468(void)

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
                    /* try { // try from 004b0488 to 005b0497 has its CatchHandler @ 004b25dc */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xbf;
  local_50 = 0x7d8e9ee8ce2045a7;
  uStack_3f = 0xd7398682efc62117;
  uStack_47 = 0x3c8689f5d12452;
  uStack_40 = 0xa3;
  if (((DAT_00960440 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960440), iVar2 != 0)) {
    FUN_004b0548(&DAT_00960d95,&local_50);
                    /* try { // try from 004b0504 to 005b050f has its CatchHandler @ 004b23c0 */
    __cxa_atexit(FUN_004b0620,&DAT_00960d95,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960440);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004b04cc to 005b04d7 has its CatchHandler @ 004b23d8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b0548 | FUN_004b0548 */

void FUN_004b0548(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x19] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 004b0578 to 005b0583 has its CatchHandler @ 004b2390 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 004b05b4 to 005b05bf has its CatchHandler @ 004b2378 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 004b05ec to 005b05f7 has its CatchHandler @ 004b2360 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  return;
}


/* ELF VA 0x003b0620 | FUN_004b0620 */

void FUN_004b0620(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 004b0628 to 005b0633 has its CatchHandler @ 004b2348 */
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b0634 | FUN_004b0634 */

void FUN_004b0634(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
                    /* try { // try from 004b0660 to 005b066b has its CatchHandler @ 004b2330 */
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xd7;
    param_1[1] = param_1[1] ^ 0x5de3eb81a34537d7;
    *param_1 = *param_1 ^ 0x5de3eb81a34537d7;
    param_1[2] = param_1[2] ^ 0x5de3eb81a34537d7;
  }
  return;
}


/* ELF VA 0x003b0680 | FUN_004b0680 */

void FUN_004b0680(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 004b069c to 005b06a7 has its CatchHandler @ 004b2318 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe9f695964f5961de;
  local_40 = 0xf6fb98c307597ada;
  local_30 = 0x9ff297810e4166da;
  if (((DAT_00960458 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960458), iVar2 != 0)) {
    FUN_004b0760(&DAT_00960d4a,&local_40);
                    /* try { // try from 004b0710 to 005b071b has its CatchHandler @ 004b22e8 */
    __cxa_atexit(FUN_004b0830,&DAT_00960d4a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960458);
  }
                    /* try { // try from 004b06d4 to 005b06df has its CatchHandler @ 004b2300 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b0760 | FUN_004b0760 */

void FUN_004b0760(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 004b0784 to 005b078f has its CatchHandler @ 004b22b8 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 004b07bc to 005b07c7 has its CatchHandler @ 004b22a0 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 004b07f8 to 005b0803 has its CatchHandler @ 004b2288 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  return;
}


/* ELF VA 0x003b0830 | FUN_004b0830 */

void FUN_004b0830(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b0840 | FUN_004b0840 */

void FUN_004b0840(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
                    /* try { // try from 004b086c to 005b0877 has its CatchHandler @ 004b2258 */
    param_1[1] = param_1[1] ^ 0x9f97fbe36f2d0fbb;
    *param_1 = *param_1 ^ 0x9f97fbe36f2d0fbb;
    param_1[2] = param_1[2] ^ 0x9f97fbe36f2d0fbb;
  }
  return;
}


/* ELF VA 0x003b087c | FUN_004b087c */

void FUN_004b087c(void)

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
                    /* try { // try from 004b08a4 to 005b08af has its CatchHandler @ 004b2240 */
  uStack_48 = 0x24241d8b231a0e65;
  local_50 = 0x652c0a963c1e197d;
  uStack_38 = 0x372e0d8d345b076c;
  uStack_40 = 0x2b331a8b3f124b79;
  local_30 = 0xd;
  if (((DAT_00960470 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960470), iVar2 != 0)) {
    FUN_004b0960(&DAT_00961104,&local_50);
                    /* try { // try from 004b0918 to 005b0923 has its CatchHandler @ 004b2210 */
    __cxa_atexit(FUN_004b0a78,&DAT_00961104,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960470);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 004b08e0 to 005b08eb has its CatchHandler @ 004b2228 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b0960 | FUN_004b0960 */

void FUN_004b0960(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x21] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 004b098c to 005b0997 has its CatchHandler @ 004b21e0 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 004b09c8 to 005b09d3 has its CatchHandler @ 004b21c8 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 004b0a00 to 005b0a0b has its CatchHandler @ 004b21b0 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 004b0a3c to 005b0a47 has its CatchHandler @ 004b2198 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 004b0a74 to 005b0a7f has its CatchHandler @ 004b2180 */
  return;
}


/* ELF VA 0x003b0a78 | FUN_004b0a78 */

void FUN_004b0a78(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003b0a8c | FUN_004b0a8c */

void FUN_004b0a8c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x21) != '\0') {
    *(undefined1 *)((long)param_1 + 0x21) = 0;
                    /* try { // try from 004b0ab0 to 005b0abb has its CatchHandler @ 004b2168 */
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xd;
    param_1[1] = param_1[1] ^ 0x45417fff517b6b0d;
    *param_1 = *param_1 ^ 0x45417fff517b6b0d;
    param_1[3] = param_1[3] ^ 0x45417fff517b6b0d;
    param_1[2] = param_1[2] ^ 0x45417fff517b6b0d;
  }
  return;
}


/* ELF VA 0x003b0ac8 | FUN_004b0ac8 */

void FUN_004b0ac8(void)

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
                    /* try { // try from 004b0ae8 to 005b0af3 has its CatchHandler @ 004b2150 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x6747b95dbd941c49;
  local_70 = 0x6547bd5dbd943649;
  uStack_58 = 0x716d23dedfa7927;
  uStack_60 = 0x720d338edf479b9;
  uStack_48 = 0x7b7b65d80958921;
  local_50 = 0x715d20cecfb7924;
  uStack_38 = 0xd727d330edf0792d;
  uStack_40 = 0x72ed333edc57826;
  if (((DAT_00960488 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00960488), iVar2 != 0)) {
                    /* try { // try from 004b0b50 to 005b0b5b has its CatchHandler @ 004b2120 */
    FUN_004b0bac(&DAT_009615f0,&local_70);
    __cxa_atexit(FUN_004b0dbc,&DAT_009615f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00960488);
  }
                    /* try { // try from 004b0b18 to 005b0b1b has its CatchHandler @ 004b2138 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b0bac | FUN_004b0bac */

void FUN_004b0bac(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x40] = 1;
  *param_1 = *param_2;
                    /* try { // try from 004b0bc4 to 005b0bcf has its CatchHandler @ 004b20f0 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 004b0c04 to 005b0c0f has its CatchHandler @ 004b20d8 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 004b0c38 to 005b0c47 has its CatchHandler @ 004b25c4 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 004b0c7c to 005b0c87 has its CatchHandler @ 004b20d4 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 004b0cb4 to 005b0cbf has its CatchHandler @ 004b20bc */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 004b0cf4 to 005b0cff has its CatchHandler @ 004b20b8 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* try { // try from 004b0d2c to 005b0d37 has its CatchHandler @ 004b20a0 */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
                    /* try { // try from 004b0d6c to 005b0d77 has its CatchHandler @ 004b209c */
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* try { // try from 004b0da0 to 005b0daf has its CatchHandler @ 004b25ac */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  return;
}


/* ELF VA 0x003b0dbc | FUN_004b0dbc */

void FUN_004b0dbc(undefined8 *param_1)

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


/* ELF VA 0x003b0dd0 | FUN_004b0dd0 */

void FUN_004b0dd0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined5 uStack_48;
  undefined3 uStack_43;
  undefined5 uStack_40;
  undefined8 uStack_3b;
  long local_28;
  
                    /* try { // try from 004b0de4 to 005b0def has its CatchHandler @ 004b2098 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x28b8d5a0c6;
  local_50 = 0x11f80928ba908ee4;
  uStack_3b = 0x5daad0dd8501f40f;
  uStack_43 = 0x45f90f;
  uStack_40 = 0x3ebc9f98cd;
  if (((DAT_009604a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009604a0), iVar2 != 0)) {
                    /* try { // try from 004b0e5c to 005b0e67 has its CatchHandler @ 004b2068 */
    FUN_004b0eb0(&DAT_00960f7c,&local_50);
    __cxa_atexit(FUN_004b0fa8,&DAT_00960f7c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009604a0);
  }
                    /* try { // try from 004b0e1c to 005b0e27 has its CatchHandler @ 004b2080 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003b0eb0 | FUN_004b0eb0 */

void FUN_004b0eb0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 004b0ed4 to 005b0edf has its CatchHandler @ 004b204c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 004b0f08 to 005b0f0b has its CatchHandler @ 004b2034 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 004b0f54 to 005b0f5f has its CatchHandler @ 004b2030 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 004b0f88 to 005b0f8b has its CatchHandler @ 004b2018 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  return;
}

