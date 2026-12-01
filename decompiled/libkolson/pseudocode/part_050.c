/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x004884e0 | FUN_005884e0 */

void FUN_005884e0(undefined8 *param_1)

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
  return;
}


/* ELF VA 0x004884f8 | FUN_005884f8 */

void FUN_005884f8(void)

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
  uStack_48 = 0x578d;
  local_50 = 0x9d123d9dcfe7488d;
  uStack_3e = 0xe9d6cc4352fea58f;
  uStack_46 = 0x9112019cf4e6;
  uStack_40 = 0x397d;
  if (((DAT_00971f40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971f40), iVar2 != 0)) {
    FUN_005885d8(&DAT_00972624,&local_50);
    __cxa_atexit(FUN_005886b8,&DAT_00972624,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971f40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004885d8 | FUN_005885d8 */

void FUN_005885d8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004886b8 | FUN_005886b8 */

void FUN_005886b8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004886cc | FUN_005886cc */

void FUN_005886cc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
                    /* try { // try from 005886dc to 006886e7 has its CatchHandler @ 00588c7c */
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x5d;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0xe9;
    param_1[1] = param_1[1] ^ 0x1dc3834d7537e95d;
    *param_1 = *param_1 ^ 0x1dc3834d7537e95d;
    param_1[2] = param_1[2] ^ 0x1dc3834d7537e95d;
  }
  return;
}


/* ELF VA 0x00488728 | FUN_00588728 */

void FUN_00588728(void)

{
  int iVar1;
  
  if (((DAT_00971f58 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971f58), iVar1 != 0)) {
    DAT_0097250c = 1;
    DAT_00972500 = 0xbc50d0a62415f4f8;
    DAT_00972508 = 0x4d04bbba;
    __cxa_atexit(FUN_005887fc,&DAT_00972500,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971f58);
    return;
  }
                    /* try { // try from 0058874c to 00688753 has its CatchHandler @ 00588c78 */
  return;
}


/* ELF VA 0x004887b8 | FUN_005887b8 */

void FUN_005887b8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0xdf03b5cb4d61d7db;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x4d61d7db;
  }
  return;
}


/* ELF VA 0x004887fc | FUN_005887fc */

void FUN_005887fc(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0048880c | FUN_0058880c */

void FUN_0058880c(void)

{
  int iVar1;
  
  if (((DAT_00971f70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971f70), iVar1 != 0)) {
    DAT_00971c3c = 0x2b50f9fe;
    DAT_00971c40 = 0x1cb;
    __cxa_atexit(FUN_0053c4ec,&DAT_00971c3c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971f70);
    return;
  }
  return;
}


/* ELF VA 0x00488894 | FUN_00588894 */

void FUN_00588894(void)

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
  uStack_58 = 0x2bf3bf930cf38c31;
  local_60 = 0x7c02b7930cf38931;
  uStack_48 = 0x4703b1930cf38431;
  uStack_50 = 0x4b03bb939193e95c;
  uStack_38 = 0xd566dfc36096e953;
  local_40 = 0x2b53def661a2e8c1;
  local_30 = 0xe1;
  uStack_78 = 0x77028d9230f28731;
  local_80 = 0x7b02b1930bf39831;
  uStack_68 = 0x7b02bc930ff3196a;
  uStack_70 = 0x2a53def0619be9c1;
  if (((DAT_00971f88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971f88), iVar2 != 0)) {
                    /* try { // try from 00588930 to 00688947 has its CatchHandler @ 00588c04 */
    FUN_00588984(&DAT_00972a20,&local_80);
    __cxa_atexit(FUN_00588c1c,&DAT_00972a20,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971f88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00488984 | FUN_00588984 */

void FUN_00588984(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x51] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 005889a0 to 006889ab has its CatchHandler @ 00588be0 */
  param_1[2] = param_2[2];
                    /* try { // try from 005889ac to 006889bb has its CatchHandler @ 00588c20 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 005889e0 to 006889eb has its CatchHandler @ 00588be4 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 005889f8 to 006889ff has its CatchHandler @ 00588c20 */
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 00588a04 to 00688a13 has its CatchHandler @ 00588bdc */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 00588a14 to 00688a23 has its CatchHandler @ 00588be8 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 00588a4c to 00688a53 has its CatchHandler @ 00588c08 */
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
                    /* try { // try from 00588ad8 to 00688ae3 has its CatchHandler @ 00588bb8 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 00588b10 to 00688b1b has its CatchHandler @ 00588ba8 */
  param_1[0x30] = param_2[0x30];
                    /* try { // try from 00588b1c to 00688b5b has its CatchHandler @ 005884b0 */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
                    /* try { // try from 00588b5c to 00688b67 has its CatchHandler @ 00588b98 */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
                    /* try { // try from 00588b68 to 00688ca3 has its CatchHandler @ 005884b0 */
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
                    /* catch() { ... } // from try @ 00588b5c with catch @ 00588b98 */
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
                    /* catch() { ... } // from try @ 00588b10 with catch @ 00588ba8 */
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
                    /* catch() { ... } // from try @ 00588ad8 with catch @ 00588bb8 */
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
                    /* catch() { ... } // from try @ 00588a04 with catch @ 00588bdc */
  param_1[0x49] = param_2[0x49];
                    /* catch() { ... } // from try @ 005889a0 with catch @ 00588be0 */
                    /* catch() { ... } // from try @ 005889e0 with catch @ 00588be4 */
  param_1[0x4a] = param_2[0x4a];
                    /* catch() { ... } // from try @ 00588a14 with catch @ 00588be8 */
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
                    /* catch() { ... } // from try @ 00588968 with catch @ 00588c00 */
                    /* catch() { ... } // from try @ 00588930 with catch @ 00588c04 */
  param_1[0x4e] = param_2[0x4e];
                    /* catch() { ... } // from try @ 00588a4c with catch @ 00588c08 */
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  return;
}


/* ELF VA 0x00488c1c | FUN_00588c1c */

void FUN_00588c1c(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 005889ac with catch @ 00588c20
                       catch() { ... } // from try @ 005889f8 with catch @ 00588c20 */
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


/* ELF VA 0x00488c38 | FUN_00588c38 */

void FUN_00588c38(void)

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
  uStack_58 = 0x49aa7ea84fc516d7;
  local_60 = 0x47aa44a941c53fd7;
  uStack_48 = 0x1bcb2ff920a47bb9;
  uStack_50 = 0x1bf92ec7213527d6;
  uStack_38 = 0xa94cc58b88;
  local_40 = 0x1ac32fc421a07bb1;
  uStack_33 = 0x71ab47;
  uStack_30 = 0x7943c515d7;
                    /* catch() { ... } // from try @ 0058874c with catch @ 00588c78 */
                    /* catch() { ... } // from try @ 005886dc with catch @ 00588c7c */
  if (((DAT_00971fa0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00971fa0), iVar2 != 0)) {
    FUN_00588d20(&DAT_009728b0,&local_60);
    __cxa_atexit(FUN_00588ed8,&DAT_009728b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971fa0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00488d20 | FUN_00588d20 */

void FUN_00588d20(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00588d84 to 00688f33 has its CatchHandler @ 00588d84
                       catch() { ... } // from try @ 00588d84 with catch @ 00588d84
                       catch() { ... } // from try @ 00588f40 with catch @ 00588d84 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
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


/* ELF VA 0x00488ed8 | FUN_00588ed8 */

void FUN_00588ed8(undefined8 *param_1)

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


/* ELF VA 0x00488ef0 | FUN_00588ef0 */

void FUN_00588ef0(void)

{
  int iVar1;
  
  if (((DAT_00971fb8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971fb8), iVar1 != 0)) {
                    /* try { // try from 00588f34 to 00688f3f has its CatchHandler @ 00588f58 */
                    /* try { // try from 00588f40 to 00688f83 has its CatchHandler @ 00588d84 */
                    /* catch() { ... } // from try @ 00588f34 with catch @ 00588f58 */
    DAT_009723ea = 1;
    DAT_009723e0 = 0x7a36409e256c4d6b;
    DAT_009723e8 = 0x3563;
    __cxa_atexit(FUN_00588fc4,&DAT_009723e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971fb8);
    return;
  }
  return;
}


/* ELF VA 0x00488f7c | FUN_00588f7c */

void FUN_00588f7c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x35;
    *param_1 = *param_1 ^ 0x3b7577db115f355b;
  }
  return;
}


/* ELF VA 0x00488fc4 | FUN_00588fc4 */

void FUN_00588fc4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00488fd4 | FUN_00588fd4 */

void FUN_00588fd4(void)

{
  int iVar1;
  
                    /* try { // try from 00588fe4 to 00689063 has its CatchHandler @ 00588fe4
                       catch() { ... } // from try @ 00588fe4 with catch @ 00588fe4
                       catch() { ... } // from try @ 00589068 with catch @ 00588fe4 */
  if (((DAT_00971fd0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971fd0), iVar1 != 0)) {
    DAT_009723fa = 1;
    DAT_009723f0 = 0xee4074273c595d71;
    DAT_009723f8 = 0x2571;
    __cxa_atexit(FUN_0038684c,&DAT_009723f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00971fd0);
    return;
  }
  return;
}


/* ELF VA 0x00489060 | FUN_00589060 */

void FUN_00589060(void)

{
  int iVar1;
  
                    /* try { // try from 00589064 to 00689067 has its CatchHandler @ 005890e4 */
                    /* try { // try from 00589068 to 006890fb has its CatchHandler @ 00588fe4 */
  if (((DAT_00971fe8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00971fe8), iVar1 != 0)) {
    DAT_009724b0 = 0xa239e0aa6ce17880;
    DAT_009724b8 = 0x18f2fd0;
    __cxa_atexit(FUN_0058913c,&DAT_009724b0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00589064 with catch @ 005890e4 */
    FUN_00850a04(&DAT_00971fe8);
    return;
  }
  return;
}


/* ELF VA 0x004890e8 | FUN_005890e8 */

void FUN_005890e8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa3;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x5b;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x8f;
    *param_1 = *param_1 ^ 0xcb7d8bc9058f5ba3;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x0048913c | FUN_0058913c */

void FUN_0058913c(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0048914c | FUN_0058914c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058914c(void)

{
  int iVar1;
  
  if (((DAT_00972000 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972000), iVar1 != 0)) {
    _DAT_00971c28 = 0x18f3f86;
    __cxa_atexit(FUN_005891cc,&DAT_00971c28,&PTR_LOOP_008764b0);
                    /* try { // try from 005891c4 to 006893e7 has its CatchHandler @ 005891c4
                       catch() { ... } // from try @ 005891c4 with catch @ 005891c4
                       catch() { ... } // from try @ 00589434 with catch @ 005891c4 */
    FUN_00850a04(&DAT_00972000);
    return;
  }
  return;
}


/* ELF VA 0x004891cc | FUN_005891cc */

void FUN_005891cc(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004891dc | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x004891e4 | FUN_005891e4 */

void FUN_005891e4(long param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_0086ab34(0x10);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *puVar2 = &PTR_FUN_008776e0;
  *(undefined4 *)(puVar2 + 1) = uVar1;
  return;
}


/* ELF VA 0x00489224 | FUN_00589224 */

void FUN_00589224(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = &PTR_FUN_008776e0;
  *(undefined4 *)(param_2 + 1) = uVar1;
  return;
}


/* ELF VA 0x00489240 | FUN_00589240 */

void FUN_00589240(void)

{
  return;
}


/* ELF VA 0x00489248 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x00489250 | FUN_00589250 */

void FUN_00589250(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  if (((DAT_00972010 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972010), iVar2 != 0)) {
    FUN_0058934c();
    DAT_00972008 = FUN_0053f804(&DAT_00972400);
    FUN_00850a04(&DAT_00972010);
  }
  lVar1 = DAT_0095fff0;
  lVar3 = FUN_007a715c(DAT_00972008);
  if ((DAT_00971c14 & 1) == 0) {
    DAT_00971c2c = *(undefined4 *)(lVar3 + lVar1);
    DAT_00971c14 = 1;
  }
  *(undefined4 *)(lVar3 + lVar1) = *(undefined4 *)(param_1 + 8);
  return;
}


/* ELF VA 0x0048931c | FUN_0058931c */

long FUN_0058931c(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN12_GLOBAL__N_115SetNickDistanceEfE3$_0") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0048933c | FUN_0058933c */

undefined ** FUN_0058933c(void)

{
  return &PTR_PTR_00877740;
}


/* ELF VA 0x0048934c | FUN_0058934c */

void FUN_0058934c(void)

{
  int iVar1;
  
  if (((DAT_00972018 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972018), iVar1 != 0)) {
    DAT_0097240a = 1;
    DAT_00972400 = 0x8690ecb8633cbfbf;
    DAT_00972408 = 0xc7b7;
    __cxa_atexit(FUN_0053f844,&DAT_00972400,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972018);
    return;
  }
  return;
}


/* ELF VA 0x004893d8 | FUN_005893d8 */

void FUN_005893d8(void)

{
  int iVar1;
  
                    /* try { // try from 005893e8 to 00689433 has its CatchHandler @ 005894dc */
  if (((DAT_00972030 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972030), iVar1 != 0)) {
    DAT_00972ae0 = 1;
                    /* try { // try from 00589434 to 00689507 has its CatchHandler @ 005891c4 */
    DAT_00972ac0 = 0x575313571fc11d7b;
    DAT_00972ab8 = 0x3a33e35d1f5c7d1e;
    DAT_00972ad0 = 0x353343327a312c7a;
    DAT_00972ac8 = 0xa75f135d1f5c7d16;
    DAT_00972ad8 = 0x87cd76334f30187b;
    DAT_00972a80 = 0x3f337e337a31107b;
    DAT_00972a78 = 0x32337f337831357b;
    DAT_00972a90 = 0x565d135e1f6d7c10;
    DAT_00972a88 = 0x575313571fc1187b;
    DAT_00972aa0 = 0x35337d337531157b;
    DAT_00972a98 = 0x3a33e35b1f637c2a;
    DAT_00972ab0 = 0x5764125b1f5c7d1b;
    DAT_00972aa8 = 0x576312501f5f7d8b;
    __cxa_atexit(FUN_00589478,&DAT_00972a78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972030);
    return;
  }
  return;
}


/* ELF VA 0x00489478 | FUN_00589478 */

void FUN_00589478(undefined8 *param_1)

{
  param_1[0xc] = 0;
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


/* ELF VA 0x00489494 | FUN_00589494 */

void FUN_00589494(void)

{
  int iVar1;
  
  if (((DAT_00972048 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972048), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005893e8 with catch @ 005894dc */
    DAT_00972550 = 0xa42f6a0935b9d41c;
    DAT_00972558 = 0x2aafd70e;
    DAT_0097255c = 0x16d;
    __cxa_atexit(FUN_00589578,&DAT_00972550,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972048);
    return;
  }
  return;
}


/* ELF VA 0x00489524 | FUN_00589524 */

void FUN_00589524(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x6d;
    *param_1 = *param_1 ^ 0xcd49476d59cbbb6b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x59cbbb6b;
  }
  return;
}


/* ELF VA 0x00489578 | FUN_00589578 */

void FUN_00589578(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00489588 | FUN_00589588 */

void FUN_00589588(void)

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
  uStack_38 = 0xd455d99c11468;
                    /* try { // try from 005895b4 to 006895eb has its CatchHandler @ 005895b4
                       catch() { ... } // from try @ 005895b4 with catch @ 005895b4
                       catch() { ... } // from try @ 00589608 with catch @ 005895b4 */
  local_40 = 0x350dd03fc9300969;
  uStack_31 = 0x31;
  uStack_30 = 0xddd03fc9302869;
  if (((DAT_00972060 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972060), iVar2 != 0)) {
                    /* try { // try from 00589608 to 00689697 has its CatchHandler @ 005895b4 */
    FUN_00589668(&DAT_009725db,&local_40);
    __cxa_atexit(FUN_00589730,&DAT_009725db,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972060);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 005895ec to 00689607 has its CatchHandler @ 0058966c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00489668 | FUN_00589668 */

void FUN_00589668(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 005895ec with catch @ 0058966c */
  param_1[0x17] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 00589698 to 00689a57 has its CatchHandler @ 00589698
                       catch() { ... } // from try @ 00589698 with catch @ 00589698
                       catch() { ... } // from try @ 00589b2c with catch @ 00589698
                       catch() { ... } // from try @ 00589b5c with catch @ 00589698
                       catch() { ... } // from try @ 0058a138 with catch @ 00589698
                       catch() { ... } // from try @ 0058a184 with catch @ 00589698 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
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


/* ELF VA 0x00489730 | FUN_00589730 */

void FUN_00589730(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00489740 | FUN_00589740 */

void FUN_00589740(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xef;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x65;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0xdd;
    param_1[1] = param_1[1] ^ 0x89dd65ef49e19bb9;
    *param_1 = *param_1 ^ 0x89dd65ef49e19bb9;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x49e19bb9;
  }
  return;
}


/* ELF VA 0x004897ac | FUN_005897ac */

void FUN_005897ac(void)

{
  int iVar1;
  
  if (((DAT_00972078 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972078), iVar1 != 0)) {
    DAT_009724c0 = 0x1473c41ebc8cfcb0;
    DAT_009724c8 = 0x1ebbafe;
    __cxa_atexit(FUN_00589888,&DAT_009724c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972078);
    return;
  }
  return;
}


/* ELF VA 0x00489834 | FUN_00589834 */

void FUN_00589834(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x93;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xdf;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xeb;
    *param_1 = *param_1 ^ 0x7d27a173ddebdf93;
  }
  return;
}


/* ELF VA 0x00489888 | FUN_00589888 */

void FUN_00589888(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00489898 | FUN_00589898 */

void FUN_00589898(void)

{
  int iVar1;
  
  if (((DAT_00972090 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972090), iVar1 != 0)) {
    DAT_009723c8 = 1;
    DAT_009723c0 = 0x7d179149b9d9efb6;
    __cxa_atexit(FUN_00305d74,&DAT_009723c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972090);
    return;
  }
  return;
}


/* ELF VA 0x0048991c | FUN_0058991c */

void FUN_0058991c(void)

{
  int iVar1;
  
  if (((DAT_009720a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009720a8), iVar1 != 0)) {
    DAT_00972560 = 0x11337ce3c1f3e231;
    DAT_00972568 = 0xcff3c931;
    DAT_0097256c = 0x133;
    __cxa_atexit(FUN_005899fc,&DAT_00972560,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009720a8);
    return;
  }
  return;
}


/* ELF VA 0x004899ac | FUN_005899ac */

void FUN_005899ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x33;
    *param_1 = *param_1 ^ 0xafe3cf337f237de1;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x7f237de1;
  }
  return;
}


/* ELF VA 0x004899fc | FUN_005899fc */

void FUN_005899fc(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00489a0c | FUN_00589a0c */

void FUN_00589a0c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x67a4864c0da16bd5;
  local_40 = 0x67a086d763cf24b9;
  local_30 = 0xb7ad864f0da26bd9;
                    /* try { // try from 00589a80 to 00689a8f has its CatchHandler @ 0058a4e4 */
  if (((DAT_009720c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009720c0), iVar2 != 0)) {
    FUN_00589aec(&DAT_0097260b,&local_40);
                    /* try { // try from 00589aac to 00689ab3 has its CatchHandler @ 0058a4d4 */
    __cxa_atexit(FUN_00589bbc,&DAT_0097260b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009720c0);
  }
                    /* try { // try from 00589a58 to 00689a67 has its CatchHandler @ 0058a4f4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00489aec | FUN_00589aec */

void FUN_00589aec(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00589b2c to 00689b4f has its CatchHandler @ 00589698 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 00589b50 to 00689b5b has its CatchHandler @ 0058a488 */
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00589b5c to 00689ccf has its CatchHandler @ 00589698 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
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


/* ELF VA 0x00489bbc | FUN_00589bbc */

void FUN_00589bbc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00489bcc | FUN_00589bcc */

void FUN_00589bcc(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xb72357f7dd1fbb69;
    *param_1 = *param_1 ^ 0xb72357f7dd1fbb69;
    param_1[2] = param_1[2] ^ 0xb72357f7dd1fbb69;
  }
  return;
}


/* ELF VA 0x00489c08 | FUN_00589c08 */

void FUN_00589c08(void)

{
  int iVar1;
  
  if (((DAT_009720d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009720d8), iVar1 != 0)) {
    DAT_009723d8 = 0x169;
    DAT_009723d0 = 0x9f3ea275cce14b9;
    __cxa_atexit(FUN_00589cc4,&DAT_009723d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009720d8);
    return;
  }
  return;
}


/* ELF VA 0x00489c8c | FUN_00589c8c */

void FUN_00589c8c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x69;
    *param_1 = *param_1 ^ 0xb72357f7dd1fbb69;
  }
  return;
}


/* ELF VA 0x00489cc4 | FUN_00589cc4 */

void FUN_00589cc4(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* try { // try from 00589cd0 to 00689cd7 has its CatchHandler @ 0058a45c */
  return;
}


/* ELF VA 0x00489cd4 | FUN_00589cd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00589cd4(void)

{
  int iVar1;
  
                    /* try { // try from 00589cf0 to 00689cff has its CatchHandler @ 0058a43c */
  if (((DAT_009720f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009720f0), iVar1 != 0)) {
                    /* try { // try from 00589d1c to 00689d23 has its CatchHandler @ 0058a408 */
    uRam0000000000972588 = 0x123e92760cf3cb8;
    _DAT_00972580 = 0x7f3ec276ccf25b9;
    __cxa_atexit(FUN_00589dc0,&DAT_00972580,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009720f0);
    return;
  }
  return;
}


/* ELF VA 0x00489d50 | FUN_00589d50 */

void FUN_00589d50(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xf7;
                    /* try { // try from 00589da0 to 00689da3 has its CatchHandler @ 0058a400 */
                    /* try { // try from 00589da4 to 00689daf has its CatchHandler @ 0058a3f8 */
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x57;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x23;
    *param_1 = *param_1 ^ 0xb72357f7dd1fbb69;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xdd1fbb69;
  }
  return;
}


/* ELF VA 0x00489dc0 | FUN_00589dc0 */

void FUN_00589dc0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00489dd0 | FUN_00589dd0 */

void FUN_00589dd0(void)

{
  int iVar1;
  
  if (((DAT_00972108 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972108), iVar1 != 0)) {
    DAT_009724d0 = 0x3f3e12763cf2fb9;
    DAT_009724d8 = 0x11f37b8;
    __cxa_atexit(FUN_00589ea8,&DAT_009724d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972108);
    return;
  }
  return;
}


/* ELF VA 0x00489e58 | FUN_00589e58 */

void FUN_00589e58(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
                    /* try { // try from 00589e8c to 00689e9b has its CatchHandler @ 0058a474 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x69;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xbb;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x1f;
    *param_1 = *param_1 ^ 0xb72357f7dd1fbb69;
  }
  return;
}


/* ELF VA 0x00489ea8 | FUN_00589ea8 */

void FUN_00589ea8(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00489eb8 | FUN_00589eb8 */

void FUN_00589eb8(void)

{
  int iVar1;
  
  if (((DAT_00972120 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972120), iVar1 != 0)) {
                    /* try { // try from 00589f1c to 00689f1f has its CatchHandler @ 0058a3f0 */
    DAT_009724e0 = 0x7f3eb275ece19b9;
                    /* try { // try from 00589f24 to 00689f37 has its CatchHandler @ 0058a3f4 */
    DAT_009724e8 = 0x11f06b9;
    __cxa_atexit(FUN_00589ea8,&DAT_009724e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972120);
    return;
  }
  return;
}


/* ELF VA 0x00489f40 | FUN_00589f40 */

void FUN_00589f40(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 00589f48 to 00689f4b has its CatchHandler @ 0058a3ec */
                    /* try { // try from 00589f54 to 00689f5b has its CatchHandler @ 0058a3b4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00589f68 to 00689f83 has its CatchHandler @ 0058a3b8 */
  uStack_38 = 0x9f3ea275ace0eb9;
  local_40 = 0xaf3ec2763cf1ab9;
  local_30 = 0x69;
  if (((DAT_00972138 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972138), iVar2 != 0)) {
    FUN_0058a058(&DAT_009725b2,&local_40);
    __cxa_atexit(FUN_0058a0f0,&DAT_009725b2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972138);
  }
                    /* try { // try from 00589f88 to 00689ffb has its CatchHandler @ 0058a474 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048a020 | FUN_0058a020 */

void FUN_0058a020(ulong *param_1)

{
                    /* try { // try from 0058a028 to 0068a033 has its CatchHandler @ 0058a3d0 */
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
                    /* try { // try from 0058a048 to 0068a053 has its CatchHandler @ 0058a3b0 */
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x69;
    param_1[1] = param_1[1] ^ 0xb72357f7dd1fbb69;
    *param_1 = *param_1 ^ 0xb72357f7dd1fbb69;
  }
                    /* try { // try from 0058a054 to 0068a05f has its CatchHandler @ 0058a398 */
  return;
}


/* ELF VA 0x0048a058 | FUN_0058a058 */

void FUN_0058a058(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0058a0e8 to 0068a0f3 has its CatchHandler @ 0058a384 */
  param_1[0x10] = param_2[0x10];
  return;
}


/* ELF VA 0x0048a0f0 | FUN_0058a0f0 */

void FUN_0058a0f0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0048a100 | FUN_0058a100 */

void FUN_0058a100(void)

{
  int iVar1;
  
                    /* try { // try from 0058a138 to 0068a17b has its CatchHandler @ 00589698 */
  if (((DAT_00972150 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972150), iVar1 != 0)) {
    DAT_009724f0 = 0x37f2e9275fce13b9;
    DAT_009724f8 = 0x11f07b9;
    __cxa_atexit(FUN_00589ea8,&DAT_009724f0,&PTR_LOOP_008764b0);
                    /* try { // try from 0058a17c to 0068a183 has its CatchHandler @ 0058a4fc */
                    /* try { // try from 0058a184 to 0068a55b has its CatchHandler @ 00589698 */
    FUN_00850a04(&DAT_00972150);
    return;
  }
                    /* try { // try from 0058a12c to 0068a137 has its CatchHandler @ 0058a374 */
  return;
}


/* ELF VA 0x0048a188 | FUN_0058a188 */

void FUN_0058a188(void)

{
  int iVar1;
  
  if (((DAT_00972168 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972168), iVar1 != 0)) {
    DAT_0097241a = 1;
    DAT_00972410 = 0x32ff41ca8884ea12;
    DAT_00972418 = 0xc943;
    __cxa_atexit(FUN_00360eb0,&DAT_00972410,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972168);
    return;
  }
  return;
}


/* ELF VA 0x0048a214 | FUN_0058a214 */

void FUN_0058a214(void)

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
  uStack_68 = 0xacd120769ff40af8;
  local_70 = 0xadd11777a8f516f9;
  uStack_58 = 0xa6d121763daa5a92;
  uStack_60 = 0xc3b57387a3f536f9;
  uStack_48 = 0x87a3f538f9;
  local_50 = 0xa6d12a769ef431f9;
  uStack_3b = 0xa733955babc2bc73;
  uStack_43 = 0xc3bb73;
  uStack_40 = 0x12cd9d5b92;
  if (((DAT_00972180 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972180), iVar2 != 0)) {
    FUN_0058a2fc(&DAT_009728e8,&local_70);
    __cxa_atexit(FUN_0058a4f4,&DAT_009728e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972180);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048a2fc | FUN_0058a2fc */

void FUN_0058a2fc(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0058a12c with catch @ 0058a374 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 0058a0e8 with catch @ 0058a384 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 0058a054 with catch @ 0058a398 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 0058a048 with catch @ 0058a3b0 */
                    /* catch() { ... } // from try @ 00589f54 with catch @ 0058a3b4 */
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 00589f68 with catch @ 0058a3b8 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 0058a028 with catch @ 0058a3d0 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 0058a020 with catch @ 0058a3e8 */
                    /* catch() { ... } // from try @ 00589f48 with catch @ 0058a3ec */
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 00589f1c with catch @ 0058a3f0 */
                    /* catch() { ... } // from try @ 00589f24 with catch @ 0058a3f4 */
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 00589da4 with catch @ 0058a3f8 */
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 00589da0 with catch @ 0058a400 */
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 00589d1c with catch @ 0058a408 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 00589cf0 with catch @ 0058a43c */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* catch() { ... } // from try @ 00589cd0 with catch @ 0058a45c */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* catch() { ... } // from try @ 00589eb8 with catch @ 0058a470
                       catch() { ... } // from try @ 0058a000 with catch @ 0058a470 */
                    /* catch() { ... } // from try @ 00589e8c with catch @ 0058a474
                       catch() { ... } // from try @ 00589f88 with catch @ 0058a474 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* catch() { ... } // from try @ 00589b50 with catch @ 0058a488 */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* catch() { ... } // from try @ 00589acc with catch @ 0058a4c4 */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
                    /* catch() { ... } // from try @ 00589aac with catch @ 0058a4d4 */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
                    /* catch() { ... } // from try @ 00589a80 with catch @ 0058a4e4 */
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  return;
}


/* ELF VA 0x0048a4f4 | FUN_0058a4f4 */

void FUN_0058a4f4(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 00589ad4 with catch @ 0058a4fc
                       catch() { ... } // from try @ 0058a17c with catch @ 0058a4fc */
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


/* ELF VA 0x0048a50c | FUN_0058a50c */

void FUN_0058a50c(void)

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
  uStack_38 = 0x906b577252d;
  local_40 = 0xf88b6767d61956dd;
  uStack_32 = 0x93ec;
  uStack_30 = 0xd907b54924b3;
  if (((DAT_00972198 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972198), iVar2 != 0)) {
    FUN_0058a5ec(&DAT_009725c4,&local_40);
    __cxa_atexit(FUN_0058a6ac,&DAT_009725c4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972198);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048a5ec | FUN_0058a5ec */

void FUN_0058a5ec(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x16] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0058a634 to 0068a643 has its CatchHandler @ 0058ac7c */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0058a66c to 0068a677 has its CatchHandler @ 0058abb4 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 0058a688 to 0068a6a7 has its CatchHandler @ 0058ab80 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 0058a6a8 to 0068a6fb has its CatchHandler @ 0058a5d0 */
  return;
}


/* ELF VA 0x0048a6ac | FUN_0058a6ac */

void FUN_0058a6ac(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x0048a6bc | FUN_0058a6bc */

void FUN_0058a6bc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
                    /* try { // try from 0058a6fc to 0068a707 has its CatchHandler @ 0058ac94 */
                    /* try { // try from 0058a708 to 0068a7fb has its CatchHandler @ 0058a5d0 */
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xb7;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xd9;
    param_1[1] = param_1[1] ^ 0x435bd9b765c9f50d;
    *param_1 = *param_1 ^ 0x435bd9b765c9f50d;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x65c9f50d;
  }
  return;
}


/* ELF VA 0x0048a720 | FUN_0058a720 */

void FUN_0058a720(void)

{
  int iVar1;
  
  if (((DAT_009721b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009721b0), iVar1 != 0)) {
    DAT_00971c4a = 1;
    DAT_00971c44 = 0xdab7aa9e;
    DAT_00971c48 = 0x6f2d;
    __cxa_atexit(FUN_0058a800,&DAT_00971c44,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009721b0);
    return;
  }
  return;
}


/* ELF VA 0x0048a7b0 | FUN_0058a7b0 */

void FUN_0058a7b0(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5b;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x6f;
    *param_1 = *param_1 ^ 0xb5d189bd;
  }
                    /* try { // try from 0058a7fc to 0068a803 has its CatchHandler @ 0058ac64 */
  return;
}


/* ELF VA 0x0048a800 | FUN_0058a800 */

void FUN_0058a800(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0048a810 | FUN_0058a810 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058a810(void)

{
  int iVar1;
  
                    /* try { // try from 0058a81c to 0068a82b has its CatchHandler @ 0058ac44 */
                    /* try { // try from 0058a848 to 0068a84f has its CatchHandler @ 0058ac10 */
  if (((DAT_009721c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009721c8), iVar1 != 0)) {
    _DAT_00971c34 = 0x1d1ed98;
    __cxa_atexit(FUN_005468d8,&DAT_00971c34,&PTR_LOOP_008764b0);
                    /* try { // try from 0058a888 to 0068a893 has its CatchHandler @ 0058ac0c */
    FUN_00850a04(&DAT_009721c8);
    return;
  }
  return;
}


/* ELF VA 0x0048a890 | FUN_0058a890 */

void FUN_0058a890(void)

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
  uStack_48 = 0xd5325e9c39cf169b;
  local_50 = 0xdb32649d37cf3f9b;
  uStack_38 = 0x87620ef5579f7af5;
  uStack_40 = 0x87630ef2573f279a;
  local_30 = 0x575b0ff757ad7bf5;
  if (((DAT_009721e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009721e0), iVar2 != 0)) {
    FUN_0058a970(&DAT_009727aa,&local_50);
    __cxa_atexit(FUN_0058aac0,&DAT_009727aa,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009721e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048a970 | FUN_0058a970 */

void FUN_0058a970(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0058aa24 to 0068aa33 has its CatchHandler @ 0058abf4 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0058aa34 to 0068aa57 has its CatchHandler @ 0058a5d0 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 0058aa58 to 0068aa5f has its CatchHandler @ 0058abac */
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 0058aa60 to 0068aa67 has its CatchHandler @ 0058ab9c */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* try { // try from 0058aa6c to 0068aa73 has its CatchHandler @ 0058ab94 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 0058aa84 to 0068aa97 has its CatchHandler @ 0058abcc */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* try { // try from 0058aa9c to 0068aaa3 has its CatchHandler @ 0058ab84 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 0058aab8 to 0068aabb has its CatchHandler @ 0058ac08 */
  param_1[0x27] = param_2[0x27];
                    /* try { // try from 0058aabc to 0068ab73 has its CatchHandler @ 0058a5d0 */
  return;
}


/* ELF VA 0x0048aac0 | FUN_0058aac0 */

void FUN_0058aac0(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0048aad4 | FUN_0058aad4 */

void FUN_0058aad4(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0x57e3df4d871fab4b;
    *param_1 = *param_1 ^ 0x57e3df4d871fab4b;
    param_1[3] = param_1[3] ^ 0x57e3df4d871fab4b;
    param_1[2] = param_1[2] ^ 0x57e3df4d871fab4b;
    param_1[4] = param_1[4] ^ 0x57e3df4d871fab4b;
  }
  return;
}


/* ELF VA 0x0048ab14 | FUN_0058ab14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058ab14(void)

{
  int iVar1;
  
  if (((DAT_009721f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009721f8), iVar1 != 0)) {
                    /* try { // try from 0058ab74 to 0068ab7f has its CatchHandler @ 0058abcc */
    uRam0000000000972598 = 0x179f6f4db60edca;
    _DAT_00972590 = 0x603de4f6c765ba9a;
    __cxa_atexit(FUN_0058ac04,&DAT_00972590,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0058a688 with catch @ 0058ab80
                       try { // try from 0058ab80 to 0068abeb has its CatchHandler @ 0058a5d0 */
                    /* catch() { ... } // from try @ 0058aa9c with catch @ 0058ab84 */
    FUN_00850a04(&DAT_009721f8);
    return;
  }
  return;
}


/* ELF VA 0x0048ab90 | FUN_0058ab90 */

void FUN_0058ab90(ulong *param_1)

{
                    /* catch() { ... } // from try @ 0058aa6c with catch @ 0058ab94 */
  if (*(char *)((long)param_1 + 0xf) != '\0') {
                    /* catch() { ... } // from try @ 0058aa60 with catch @ 0058ab9c */
                    /* catch() { ... } // from try @ 0058aa58 with catch @ 0058abac */
                    /* catch() { ... } // from try @ 0058a66c with catch @ 0058abb4 */
                    /* catch() { ... } // from try @ 0058a964 with catch @ 0058abc8 */
    *(undefined1 *)((long)param_1 + 0xf) = 0;
                    /* catch() { ... } // from try @ 0058aa84 with catch @ 0058abcc
                       catch() { ... } // from try @ 0058ab74 with catch @ 0058abcc */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x97;
                    /* try { // try from 0058abec to 0068abef has its CatchHandler @ 0058abf4 */
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x93;
                    /* try { // try from 0058abf0 to 0068acbf has its CatchHandler @ 0058a5d0 */
                    /* catch() { ... } // from try @ 0058aa24 with catch @ 0058abf4
                       catch() { ... } // from try @ 0058abec with catch @ 0058abf4 */
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x79;
    *param_1 = *param_1 ^ 0x9799397b50199b9;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xb50199b9;
  }
  return;
}


/* ELF VA 0x0048ac04 | FUN_0058ac04 */

void FUN_0058ac04(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0058aab8 with catch @ 0058ac08 */
  *(undefined8 *)((long)param_1 + 7) = 0;
                    /* catch() { ... } // from try @ 0058a888 with catch @ 0058ac0c */
  *param_1 = 0;
                    /* catch() { ... } // from try @ 0058a848 with catch @ 0058ac10 */
  return;
}


/* ELF VA 0x0048ac14 | FUN_0058ac14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058ac14(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0058a81c with catch @ 0058ac44 */
  if (((DAT_00972210 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972210), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0058a7fc with catch @ 0058ac64 */
    _DAT_00971c38 = 0x101fd9c;
                    /* catch() { ... } // from try @ 0058a634 with catch @ 0058ac7c */
    __cxa_atexit(FUN_0058ac94,&DAT_00971c38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972210);
    return;
  }
  return;
}


/* ELF VA 0x0048ac94 | FUN_0058ac94 */

void FUN_0058ac94(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0048aca4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048acac | FUN_0058acac */

void FUN_0058acac(long param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_0086ab34(0x10);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *puVar2 = &PTR_FUN_00877760;
  *(undefined4 *)(puVar2 + 1) = uVar1;
  return;
}


/* ELF VA 0x0048acec | FUN_0058acec */

void FUN_0058acec(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = &PTR_FUN_00877760;
  *(undefined4 *)(param_2 + 1) = uVar1;
  return;
}


/* ELF VA 0x0048ad08 | FUN_0058ad08 */

void FUN_0058ad08(void)

{
  return;
}


/* ELF VA 0x0048ad10 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048ad18 | FUN_0058ad18 */

void FUN_0058ad18(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  if (((DAT_00972220 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972220), iVar2 != 0)) {
    FUN_0058ae10();
    DAT_00972218 = FUN_0058ae9c(&DAT_00972420);
    FUN_00850a04(&DAT_00972220);
  }
  lVar1 = DAT_0095fff0;
  lVar3 = FUN_007a715c(DAT_00972218);
  if ((DAT_00971c18 & 1) == 0) {
    DAT_00971c30 = *(undefined4 *)(lVar3 + lVar1);
    DAT_00971c18 = 1;
  }
  *(undefined4 *)(lVar3 + lVar1) = *(undefined4 *)(param_1 + 8);
  return;
}


/* ELF VA 0x0048ade0 | FUN_0058ade0 */

long FUN_0058ade0(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN12_GLOBAL__N_115SetDrawDistanceEfE3$_0") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0048ae00 | FUN_0058ae00 */

undefined * FUN_0058ae00(void)

{
  return &DAT_008777c0;
}


/* ELF VA 0x0048ae10 | FUN_0058ae10 */

void FUN_0058ae10(void)

{
  int iVar1;
  
  if (((DAT_00972228 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972228), iVar1 != 0)) {
    DAT_0097242a = 1;
    DAT_00972420 = 0xd0da628beecd5717;
    DAT_00972428 = 0x2f17;
    __cxa_atexit(FUN_0058aee4,&DAT_00972420,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972228);
    return;
  }
  return;
}


/* ELF VA 0x0048ae9c | FUN_0058ae9c */

void FUN_0058ae9c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x27;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x2f;
    *param_1 = *param_1 ^ 0x93e357bddfff2f27;
  }
  return;
}


/* ELF VA 0x0048aee4 | FUN_0058aee4 */

void FUN_0058aee4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0048aef4 | FUN_0058aef4 */

void FUN_0058aef4(void)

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
  uStack_38 = 0xc6a5276fb05ee1;
  local_40 = 0x47e44d76db074e1;
  uStack_31 = 0xe8;
  uStack_30 = 0xaf946b8e188854;
                    /* try { // try from 0058af38 to 0068b067 has its CatchHandler @ 0058af38
                       catch() { ... } // from try @ 0058af38 with catch @ 0058af38
                       catch() { ... } // from try @ 0058b1f8 with catch @ 0058af38
                       catch() { ... } // from try @ 0058b2e4 with catch @ 0058af38 */
  if (((DAT_00972240 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972240), iVar2 != 0)) {
    FUN_0058afd4(&DAT_009725f3,&local_40);
    __cxa_atexit(FUN_0058b09c,&DAT_009725f3,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972240);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048afd4 | FUN_0058afd4 */

void FUN_0058afd4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0058b068 to 0068b06f has its CatchHandler @ 0058b330 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0058b098 to 0068b0a3 has its CatchHandler @ 0058b32c */
  return;
}


/* ELF VA 0x0048b09c | FUN_0058b09c */

void FUN_0058b09c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0048b0ac | FUN_0058b0ac */

void FUN_0058b0ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 7;
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0xaf;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0xf1;
    param_1[1] = param_1[1] ^ 0x85aff107ed61eb31;
    *param_1 = *param_1 ^ 0x85aff107ed61eb31;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xed61eb31;
  }
  return;
}


/* ELF VA 0x0048b118 | FUN_0058b118 */

void FUN_0058b118(void)

{
  int iVar1;
  
  if (((DAT_00972258 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972258), iVar1 != 0)) {
                    /* try { // try from 0058b164 to 0068b173 has its CatchHandler @ 0058b318 */
    DAT_0097251c = 1;
    DAT_00972510 = 0x7a80e08416815e4e;
    DAT_00972518 = 0x7fb0110e;
    __cxa_atexit(FUN_0058b1ec,&DAT_00972510,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972258);
    return;
  }
  return;
}


/* ELF VA 0x0048b1a8 | FUN_0058b1a8 */

void FUN_0058b1a8(ulong *param_1)

{
                    /* try { // try from 0058b1b0 to 0068b1b3 has its CatchHandler @ 0058b314 */
  if (*(char *)((long)param_1 + 0xc) != '\0') {
                    /* try { // try from 0058b1b4 to 0068b1ef has its CatchHandler @ 0058b344 */
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x3e385e97fd57d6d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x7fd57d6d;
  }
  return;
}


/* ELF VA 0x0048b1ec | FUN_0058b1ec */

void FUN_0058b1ec(undefined8 *param_1)

{
                    /* try { // try from 0058b1f0 to 0068b1f7 has its CatchHandler @ 0058b310 */
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* try { // try from 0058b1f8 to 0068b2d7 has its CatchHandler @ 0058af38 */
  return;
}


/* ELF VA 0x0048b1fc | FUN_0058b1fc */

void FUN_0058b1fc(void)

{
  int iVar1;
  
  if (((DAT_00972270 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972270), iVar1 != 0)) {
    DAT_0097252c = 1;
    DAT_00972520 = 0xf089fcb54d336cbc;
    DAT_00972528 = 0x213566b8;
    __cxa_atexit(FUN_0058b2d0,&DAT_00972520,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972270);
    return;
  }
  return;
}


/* ELF VA 0x0048b28c | FUN_0058b28c */

void FUN_0058b28c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x95fbd1d1214103cb;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x214103cb;
  }
  return;
}


/* ELF VA 0x0048b2d0 | FUN_0058b2d0 */

void FUN_0058b2d0(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
                    /* try { // try from 0058b2d8 to 0068b2e3 has its CatchHandler @ 0058b2fc */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0048b2e0 | FUN_0058b2e0 */

void FUN_0058b2e0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined7 uStack_48;
  undefined1 uStack_41;
  undefined7 uStack_40;
  undefined8 uStack_39;
  long local_28;
  
                    /* try { // try from 0058b2e4 to 0068b373 has its CatchHandler @ 0058af38 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0058b2d8 with catch @ 0058b2fc */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x7fcfdc5dd426fe;
                    /* catch() { ... } // from try @ 0058b1f0 with catch @ 0058b310 */
                    /* catch() { ... } // from try @ 0058b1b0 with catch @ 0058b314 */
                    /* catch() { ... } // from try @ 0058b164 with catch @ 0058b318 */
  local_50 = 0xdc8fc3dc6ad537ff;
  uStack_39 = 0x5ffddd64d52efed0;
  uStack_41 = 0xb1;
  uStack_40 = 0x8f63b70fb57595;
  if (((DAT_00972288 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972288), iVar2 != 0)) {
    FUN_0058b3c0(&DAT_009726d6,&local_50);
    __cxa_atexit(FUN_0058b4c8,&DAT_009726d6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972288);
  }
                    /* catch() { ... } // from try @ 0058b098 with catch @ 0058b32c */
                    /* catch() { ... } // from try @ 0058b068 with catch @ 0058b330 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0058b1b4 with catch @ 0058b344 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048b3c0 | FUN_0058b3c0 */

void FUN_0058b3c0(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0058b468 to 0068b48f has its CatchHandler @ 0058b468
                       catch() { ... } // from try @ 0058b468 with catch @ 0058b468
                       catch() { ... } // from try @ 0058b584 with catch @ 0058b468 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 0058b490 to 0068b497 has its CatchHandler @ 0058b5e8 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  return;
}


/* ELF VA 0x0048b4c8 | FUN_0058b4c8 */

void FUN_0058b4c8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0048b4dc | FUN_0058b4dc */

void FUN_0058b4dc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1f) != '\0') {
    param_1[1] = param_1[1] ^ 0x615f430ddf05a52f;
    *param_1 = *param_1 ^ 0x615f430ddf05a52f;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xd;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x43;
    *(byte *)((long)param_1 + 0x1e) = *(byte *)((long)param_1 + 0x1e) ^ 0x5f;
                    /* try { // try from 0058b554 to 0068b583 has its CatchHandler @ 0058b600 */
    param_1[2] = param_1[2] ^ 0x615f430ddf05a52f;
    *(undefined1 *)((long)param_1 + 0x1f) = 0;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xdf05a52f;
  }
  return;
}


/* ELF VA 0x0048b564 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048b56c | FUN_0058b56c */

void FUN_0058b56c(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x10);
                    /* try { // try from 0058b584 to 0068b617 has its CatchHandler @ 0058b468 */
  *puVar1 = &PTR_FUN_008777e0;
  return;
}


/* ELF VA 0x0048b598 | FUN_0058b598 */

void FUN_0058b598(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_008777e0;
  return;
}


/* ELF VA 0x0048b5ac | FUN_0058b5ac */

void FUN_0058b5ac(void)

{
  return;
}


/* ELF VA 0x0048b5b4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048b5bc | FUN_0058b5bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058b5bc(void)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
  
  if (DAT_00971c14 == '\x01') {
                    /* catch() { ... } // from try @ 0058b490 with catch @ 0058b5e8 */
    uVar2 = DAT_00971c2c;
    if (((DAT_00972298 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00972298), iVar3 != 0)) {
      FUN_0058b7ac();
      DAT_00972290 = FUN_00411f50(&DAT_00972430);
      FUN_00850a04(&DAT_00972298);
    }
    lVar1 = DAT_0095fff0;
                    /* catch() { ... } // from try @ 0058b554 with catch @ 0058b600 */
    lVar4 = FUN_007a715c(DAT_00972290);
    *(undefined4 *)(lVar4 + lVar1) = uVar2;
  }
  if (DAT_00971c18 == '\x01') {
    uVar2 = DAT_00971c30;
    if (((DAT_009722b0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009722b0), iVar3 != 0)) {
      FUN_0058b838();
      DAT_009722a8 = FUN_0030fa1c(&DAT_00972440);
      FUN_00850a04(&DAT_009722b0);
    }
    lVar1 = DAT_0095fff0;
    lVar4 = FUN_007a715c(DAT_009722a8);
    *(undefined4 *)(lVar4 + lVar1) = uVar2;
  }
  if (DAT_00971c14 == '\x01') {
    DAT_0093c758 = (int)DAT_00971c2c;
  }
  if (DAT_00971c18 == '\x01') {
    DAT_0093c760 = (int)DAT_00971c30;
  }
  DAT_00971c14 = 0;
  DAT_00971c18 = 0;
  _DAT_00971c2c = 0;
  FUN_004135a4(0);
  DAT_00943ef8 = 0;
  return;
}


/* ELF VA 0x0048b77c | FUN_0058b77c */

long FUN_0058b77c(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN12_GLOBAL__N_112RestoreWorldEvE3$_0") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0048b79c | FUN_0058b79c */

undefined ** FUN_0058b79c(void)

{
  return &PTR_PTR_00877840;
}


/* ELF VA 0x0048b7ac | FUN_0058b7ac */

void FUN_0058b7ac(void)

{
  int iVar1;
  
  if (((DAT_009722a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009722a0), iVar1 != 0)) {
                    /* try { // try from 0058b808 to 0068b80b has its CatchHandler @ 0058c27c */
    DAT_0097243a = 1;
    DAT_00972430 = 0x3cfe7e0ca9c2e901;
    DAT_00972438 = 0x9109;
    __cxa_atexit(FUN_00411f98,&DAT_00972430,&PTR_LOOP_008764b0);
                    /* try { // try from 0058b830 to 0068b833 has its CatchHandler @ 0058c0a4 */
    FUN_00850a04(&DAT_009722a0);
    return;
  }
                    /* try { // try from 0058b7d8 to 0068b7e7 has its CatchHandler @ 0058c280 */
  return;
}


/* ELF VA 0x0048b838 | FUN_0058b838 */

void FUN_0058b838(void)

{
  int iVar1;
  
  if (((DAT_009722b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009722b8), iVar1 != 0)) {
                    /* try { // try from 0058b888 to 0068b88b has its CatchHandler @ 0058c094 */
    DAT_0097244a = 1;
    DAT_00972440 = 0x88327aed5a7943b7;
    DAT_00972448 = 0x3bb7;
    __cxa_atexit(FUN_0030fa60,&DAT_00972440,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009722b8);
    return;
  }
  return;
}


/* ELF VA 0x0048b8c4 | FUN_0058b8c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058b8c4(void)

{
  int iVar1;
  
                    /* try { // try from 0058b8e0 to 0068b8e3 has its CatchHandler @ 0058c084 */
  if (((DAT_009722d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009722d0), iVar1 != 0)) {
    uRam0000000000972bb8 = 0xa6d815959bfdc1ef;
    _DAT_00972bb0 = 0xcfb3e5959bc9c071;
    uRam0000000000972bc8 = 0xa7d9150567f1c14d;
    _DAT_00972bc0 = 0xa6e2149b9bf4c143;
    uRam0000000000972bd8 = 0xfcb274f56bfcc144;
    _DAT_00972bd0 = 0xa6e3149b9bcbc071;
                    /* try { // try from 0058b938 to 0068b93b has its CatchHandler @ 0058c074 */
    uRam0000000000972be8 = 0xc2b345f4f899a91f;
    _DAT_00972be0 = 0x57d11505f399aa1f;
    uRam0000000000972b78 = 0xc7b34cf4fb99911e;
    _DAT_00972b70 = 0xc5b372f5f599831f;
    uRam0000000000972b88 = 0x57ec14999bfcc14f;
    _DAT_00972b80 = 0xa6d11505c998a41f;
    DAT_00972bf2 = 1;
    uRam0000000000972b98 = 0x574f75f5cb98a41f;
    _DAT_00972b90 = 0xc5b345f4fe99901e;
    _DAT_00972bf0 = 0x11e1;
    uRam0000000000972ba8 = 0xa7d415949bf7c1ef;
    _DAT_00972ba0 = 0xccb37bf5f899921e;
    __cxa_atexit(FUN_0058b97c,&DAT_00972b70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009722d0);
    return;
  }
  return;
}


/* ELF VA 0x0048b97c | FUN_0058b97c */

void FUN_0058b97c(undefined8 *param_1)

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


/* ELF VA 0x0048b99c | FUN_0058b99c */

void FUN_0058b99c(void)

{
  int iVar1;
  
                    /* try { // try from 0058b9ac to 0068b9af has its CatchHandler @ 0058c058 */
  if (((DAT_009722f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009722f0), iVar1 != 0)) {
                    /* try { // try from 0058b9f4 to 0068b9f7 has its CatchHandler @ 0058c044 */
    DAT_009722e8 = 0x1093beea3dd0a43;
    __cxa_atexit(FUN_0058ba78,&DAT_009722e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009722f0);
    return;
  }
  return;
}


/* ELF VA 0x0048ba1c | FUN_0058ba1c */

void FUN_0058ba1c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
                    /* try { // try from 0058ba38 to 0068ba3b has its CatchHandler @ 0058c254 */
                    /* try { // try from 0058ba40 to 0068ba4b has its CatchHandler @ 0058c21c */
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xb9;
                    /* try { // try from 0058ba54 to 0068ba5b has its CatchHandler @ 0058c208 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3f;
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 9;
    *param_1 = *param_1 ^ 0x1d0d9b93;
  }
                    /* try { // try from 0058ba74 to 0068ba7f has its CatchHandler @ 0058c1e8 */
  return;
}


/* ELF VA 0x0048ba78 | FUN_0058ba78 */

void FUN_0058ba78(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
                    /* try { // try from 0058ba80 to 0068ba8f has its CatchHandler @ 0058c1b4 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0048ba88 | FUN_0058ba88 */

void FUN_0058ba88(void)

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
                    /* try { // try from 0058bac0 to 0068bacb has its CatchHandler @ 0058c1a4 */
  uStack_58 = 0xf0cac4d341a51f71;
  local_60 = 0xaa9a97bc2fc15e81;
  uStack_48 = 0x9a9babbd13c0efda;
  uStack_50 = 0xf0f6c5d241921ed3;
  uStack_38 = 0x227808e341efd0;
  local_40 = 0xf06babbd2bc14380;
  uStack_31 = 0x11e13c54;
  if (((DAT_00972308 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972308), iVar2 != 0)) {
                    /* try { // try from 0058bb1c to 0068bc2b has its CatchHandler @ 0058b74c */
    FUN_00461d88(&DAT_00972870,&local_60);
    __cxa_atexit(FUN_00461f30,&DAT_00972870,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972308);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0058bafc to 0068bb1b has its CatchHandler @ 0058c220 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048bb74 | FUN_0058bb74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058bb74(void)

{
  int iVar1;
  
  if (((DAT_00972320 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972320), iVar1 != 0)) {
    uRam0000000000972df8 = 0x29db77df86c71bec;
    _DAT_00972df0 = 0x29452b8cd5a87b8d;
    uRam0000000000972e08 = 0xd9e4767de9a9768d;
    _DAT_00972e00 = 0x4fb5198deba9ebef;
    uRam0000000000972e18 = 0xd6a8738d;
    _DAT_00972e10 = 0x46b5138de9a9748d;
    ram0x00972e24 = 0x5757a6289008c22f;
    _DAT_00972e1c = 0x47b51d8d;
    DAT_00972e20._0_4_ = 0x759728d;
    DAT_00972e2c = 1;
    uRam0000000000972db8 = 0xd94b1c8de7a97f8d;
    _DAT_00972db0 = 0x49b5108d77f21adf;
    uRam0000000000972dc8 = 0x7bb4178de5a97b8d;
    _DAT_00972dc0 = 0x4db5108de9a96a8d;
    uRam0000000000972dd8 = 0x75b4258cd8a8768d;
    _DAT_00972dd0 = 0x4cb51b8d7755478c;
    uRam0000000000972de8 = 0x43b5268cd4a8748d;
    _DAT_00972de0 = 0x49b5108d77c11b7d;
    uRam0000000000972d78 = 0xd9d577e087c31be3;
    _DAT_00972d70 = 0x2945178deaa9ebdf;
    uRam0000000000972d88 = 0x28d877e687c71be2;
    _DAT_00972d80 = 0x29ee76ef8759738d;
    uRam0000000000972d98 = 0xd9491f8de4a97b8d;
    _DAT_00972d90 = 0x71b487df86cc1bd2;
    uRam0000000000972da8 = 0x2845128ddca84b8c;
    _DAT_00972da0 = 0x47b5258ce9a9718d;
    uRam0000000000972d38 = 0x46b587e187c91bdc;
    _DAT_00972d30 = 0x2845258ce9a95a8d;
    uRam0000000000972d48 = 0x2945258cefa97f8d;
    _DAT_00972d40 = 0x47b5228ce9a94b8c;
    uRam0000000000972d58 = 0xd5ee76df86fa1add;
    _DAT_00972d50 = 0x28ed76dd86c91be1;
    uRam0000000000972d68 = 0x28d077ed87fe1ae8;
    _DAT_00972d60 = 0x29d777df86c71b7d;
    __cxa_atexit(FUN_0058bc34,&DAT_00972d30,&PTR_LOOP_008764b0);
                    /* try { // try from 0058bc2c to 0068bc3b has its CatchHandler @ 0058c220 */
    FUN_00850a04(&DAT_00972320);
    return;
  }
  return;
}


/* ELF VA 0x0048bc34 | FUN_0058bc34 */

void FUN_0058bc34(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0xf4) = 0;
  *(undefined8 *)((long)param_1 + 0xec) = 0;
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
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0048bc64 | FUN_0058bc64 */

void FUN_0058bc64(void)

{
  int iVar1;
  
  if (((DAT_00972338 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972338), iVar1 != 0)) {
    DAT_0097253c = 1;
                    /* try { // try from 0058bcd4 to 0068bcd7 has its CatchHandler @ 0058c194 */
    DAT_00972530 = 0xf27c37b3c63f28bf;
    DAT_00972538 = 0xeb2632b4;
    __cxa_atexit(FUN_0058bd38,&DAT_00972530,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972338);
    return;
  }
  return;
}


/* ELF VA 0x0048bcf4 | FUN_0058bcf4 */

void FUN_0058bcf4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
                    /* try { // try from 0058bd08 to 0068bd43 has its CatchHandler @ 0058c258 */
    *(undefined1 *)((long)param_1 + 0xc) = 0;
    *param_1 = *param_1 ^ 0x9f1945c3eb4b47dd;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xeb4b47dd;
  }
  return;
}


/* ELF VA 0x0048bd38 | FUN_0058bd38 */

void FUN_0058bd38(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0048bd48 | FUN_0058bd48 */

void FUN_0058bd48(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined6 uStack_48;
  undefined2 uStack_42;
  undefined6 uStack_40;
  undefined8 uStack_3a;
  long local_28;
  
                    /* try { // try from 0058bd54 to 0068bdcf has its CatchHandler @ 0058b74c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xc6d73a41a761;
  local_50 = 0x4f1ecfd735418661;
  uStack_3a = 0x7b6afef874d4bd9f;
  uStack_42 = 0x7a1f;
  uStack_40 = 0x5bb95bb1ac61;
  if (((DAT_00972350 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972350), iVar2 != 0)) {
                    /* try { // try from 0058bdd0 to 0068bddb has its CatchHandler @ 0058c258 */
    FUN_0058be28(&DAT_009726b7,&local_50);
                    /* try { // try from 0058bddc to 0068be17 has its CatchHandler @ 0058b74c */
    __cxa_atexit(FUN_0058bf28,&DAT_009726b7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972350);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048be28 | FUN_0058be28 */

void FUN_0058be28(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0048bf28 | FUN_0058bf28 */

void FUN_0058bf28(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 0058bf30 to 0068bf33 has its CatchHandler @ 0058c174 */
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0048bf3c | FUN_0058bf3c */

void FUN_0058bf3c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
                    /* try { // try from 0058bf68 to 0068bf6f has its CatchHandler @ 0058c10c */
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
    param_1[1] = param_1[1] ^ 0xcfcf7b078b9119b1;
    *param_1 = *param_1 ^ 0xcfcf7b078b9119b1;
                    /* try { // try from 0058bf94 to 0068bf9b has its CatchHandler @ 0058c0c8 */
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0x7b;
                    /* try { // try from 0058bfa0 to 0068bfab has its CatchHandler @ 0058c15c */
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 7;
    param_1[2] = param_1[2] ^ 0xcfcf7b078b9119b1;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x8b9119b1;
  }
                    /* try { // try from 0058bfac to 0068bfb3 has its CatchHandler @ 0058c14c */
  return;
}


/* ELF VA 0x0048bfb0 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
                    /* try { // try from 0058bfb4 to 0068c2d7 has its CatchHandler @ 0058b74c */
  free(__ptr);
  return;
}


/* ELF VA 0x0048bfb8 | FUN_0058bfb8 */

void FUN_0058bfb8(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x10);
  *puVar1 = &PTR_FUN_00877860;
  return;
}


/* ELF VA 0x0048bfe4 | FUN_0058bfe4 */

void FUN_0058bfe4(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00877860;
  return;
}


/* ELF VA 0x0048bff8 | FUN_0058bff8 */

void FUN_0058bff8(void)

{
  return;
}


/* ELF VA 0x0048c000 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048c008 | FUN_0058c008 */

void FUN_0058c008(void)

{
  if (DAT_0094ae68 != 0) {
    return;
  }
  FUN_003623ac();
  return;
}


/* ELF VA 0x0048c024 | FUN_0058c024 */

long FUN_0058c024(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN4Menu18DrawAutomationMainEvE3$_7") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0048c044 | FUN_0058c044 */

undefined ** FUN_0058c044(void)

{
  return &PTR_PTR_008778c0;
}


/* ELF VA 0x0048c054 | FUN_0058c054 */

void FUN_0058c054(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0058b9ac with catch @ 0058c058 */
  *param_1 = &PTR_FUN_008778e0;
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    return;
  }
                    /* catch() { ... } // from try @ 0058b938 with catch @ 0058c074 */
  free((void *)param_1[3]);
  return;
}


/* ELF VA 0x0048c078 | FUN_0058c078 */

void FUN_0058c078(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0058b8e0 with catch @ 0058c084 */
  *param_1 = &PTR_FUN_008778e0;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
                    /* catch() { ... } // from try @ 0058b888 with catch @ 0058c094 */
                    /* catch() { ... } // from try @ 0058b830 with catch @ 0058c0a4 */
    free((void *)param_1[3]);
  }
  free(param_1);
  return;
}


/* ELF VA 0x0048c0c4 | FUN_0058c0c4 */

undefined8 * FUN_0058c0c4(long param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
                    /* catch() { ... } // from try @ 0058bf94 with catch @ 0058c0c8 */
  puVar2 = (undefined8 *)FUN_0086ab34(0x20);
  bVar1 = *(byte *)(param_1 + 8);
  *puVar2 = &PTR_FUN_008778e0;
  if ((bVar1 & 1) == 0) {
    uVar4 = *(undefined8 *)(param_1 + 8);
    uVar3 = *(undefined8 *)(param_1 + 0x18);
    puVar2[2] = *(undefined8 *)(param_1 + 0x10);
    puVar2[1] = uVar4;
    puVar2[3] = uVar3;
                    /* catch() { ... } // from try @ 0058bf68 with catch @ 0058c10c */
    return puVar2;
  }
  FUN_002f188c(puVar2 + 1,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x10));
                    /* catch() { ... } // from try @ 0058bf3c with catch @ 0058c12c */
  return puVar2;
}


/* ELF VA 0x0048c150 | FUN_0058c150 */

void FUN_0058c150(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
                    /* catch() { ... } // from try @ 0058bfa0 with catch @ 0058c15c */
  *param_2 = &PTR_FUN_008778e0;
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    uVar2 = *(undefined8 *)(param_1 + 0x10);
    uVar1 = *(undefined8 *)(param_1 + 8);
                    /* catch() { ... } // from try @ 0058bf30 with catch @ 0058c174 */
    param_2[3] = *(undefined8 *)(param_1 + 0x18);
    param_2[2] = uVar2;
    param_2[1] = uVar1;
    return;
  }
                    /* catch() { ... } // from try @ 0058be18 with catch @ 0058c184 */
  FUN_002f188c(param_2 + 1,*(undefined8 *)(param_1 + 0x18),*(undefined8 *)(param_1 + 0x10));
  return;
}


/* ELF VA 0x0048c190 | FUN_0058c190 */

void FUN_0058c190(long param_1)

{
                    /* catch() { ... } // from try @ 0058bcd4 with catch @ 0058c194 */
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
                    /* catch() { ... } // from try @ 0058bac0 with catch @ 0058c1a4 */
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x0048c1a8 | FUN_0058c1a8 */

void FUN_0058c1a8(void *param_1)

{
  if ((*(byte *)((long)param_1 + 8) & 1) != 0) {
    free(*(void **)((long)param_1 + 0x18));
  }
  free(param_1);
  return;
}


/* ELF VA 0x0048c1e8 | FUN_0058c1e8 */

void FUN_0058c1e8(long param_1)

{
  long lVar1;
  
  lVar1 = param_1 + 9;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    lVar1 = *(long *)(param_1 + 0x18);
  }
  FUN_00415a08(lVar1);
  return;
}


/* ELF VA 0x0048c204 | FUN_0058c204 */

long FUN_0058c204(long param_1,long param_2)

{
                    /* catch() { ... } // from try @ 0058ba54 with catch @ 0058c208 */
  param_1 = param_1 + 8;
                    /* catch() { ... } // from try @ 0058ba40 with catch @ 0058c21c */
  if (*(char **)(param_2 + 8) != "ZN4Menu16DrawVehicleModelEvE3$_5") {
    param_1 = 0;
  }
                    /* catch() { ... } // from try @ 0058bafc with catch @ 0058c220
                       catch() { ... } // from try @ 0058bc2c with catch @ 0058c220 */
  return param_1;
}


/* ELF VA 0x0048c224 | FUN_0058c224 */

undefined ** FUN_0058c224(void)

{
  return &PTR_PTR_00877940;
}


/* ELF VA 0x0048c234 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048c23c | FUN_0058c23c */

void FUN_0058c23c(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x10);
                    /* catch() { ... } // from try @ 0058ba38 with catch @ 0058c254 */
                    /* catch() { ... } // from try @ 0058bd08 with catch @ 0058c258
                       catch() { ... } // from try @ 0058bdd0 with catch @ 0058c258 */
  *puVar1 = &PTR_FUN_00877960;
  return;
}


/* ELF VA 0x0048c268 | FUN_0058c268 */

void FUN_0058c268(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00877960;
                    /* catch() { ... } // from try @ 0058ba1c with catch @ 0058c278 */
  return;
}


/* ELF VA 0x0048c27c | FUN_0058c27c */

void FUN_0058c27c(void)

{
                    /* catch() { ... } // from try @ 0058b7d8 with catch @ 0058c280 */
  return;
}


/* ELF VA 0x0048c284 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048c28c | FUN_0058c28c */

void FUN_0058c28c(void)

{
  int iVar1;
  
  if (((DAT_00972360 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972360), iVar1 != 0)) {
    FUN_0058c358();
    DAT_00972358 = FUN_00407588(&DAT_00972450);
    FUN_00850a04(&DAT_00972360);
                    /* try { // try from 0058c30c to 0068c41f has its CatchHandler @ 0058c30c
                       catch() { ... } // from try @ 0058c30c with catch @ 0058c30c
                       catch() { ... } // from try @ 0058c8d8 with catch @ 0058c30c
                       catch() { ... } // from try @ 0058cd7c with catch @ 0058c30c */
    FUN_00415a08(DAT_00972358);
    return;
  }
  FUN_00415a08(DAT_00972358);
  return;
}


/* ELF VA 0x0048c328 | FUN_0058c328 */

long FUN_0058c328(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN4Menu16DrawVehicleModelEvE3$_8") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0048c348 | FUN_0058c348 */

undefined ** FUN_0058c348(void)

{
  return &PTR_PTR_008779c0;
}


/* ELF VA 0x0048c358 | FUN_0058c358 */

void FUN_0058c358(void)

{
  int iVar1;
  
  if (((DAT_00972368 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972368), iVar1 != 0)) {
    DAT_0097245a = 1;
    DAT_00972450 = 0x32d363025aef036;
    DAT_00972458 = 0x8329;
    __cxa_atexit(FUN_004075cc,&DAT_00972450,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972368);
    return;
  }
  return;
}


/* ELF VA 0x0048c3e4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048c3ec | FUN_0058c3ec */

void FUN_0058c3ec(long param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_0086ab34(0x10);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *puVar2 = &PTR_FUN_008779e0;
  *(undefined4 *)(puVar2 + 1) = uVar1;
                    /* try { // try from 0058c420 to 0068c42b has its CatchHandler @ 0058cdfc */
  return;
}


/* ELF VA 0x0048c42c | FUN_0058c42c */

void FUN_0058c42c(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
                    /* try { // try from 0058c438 to 0068c43b has its CatchHandler @ 0058cdf0 */
  *param_2 = &PTR_FUN_008779e0;
  *(undefined4 *)(param_2 + 1) = uVar1;
  return;
}


/* ELF VA 0x0048c448 | FUN_0058c448 */

void FUN_0058c448(void)

{
  return;
}


/* ELF VA 0x0048c450 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048c458 | FUN_0058c458 */

void FUN_0058c458(long param_1)

{
  FUN_0040ee78(*(undefined4 *)(param_1 + 8));
  return;
}


/* ELF VA 0x0048c464 | FUN_0058c464 */

long FUN_0058c464(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN4Menu19DrawCharacterExtrasEvE3$_4") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0048c484 | FUN_0058c484 */

undefined ** FUN_0058c484(void)

{
  return &PTR_PTR_00877a40;
}


/* ELF VA 0x0048c494 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048c49c | FUN_0058c49c */

void FUN_0058c49c(long param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_0086ab34(0x10);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *puVar2 = &PTR_FUN_00877a60;
  *(undefined4 *)(puVar2 + 1) = uVar1;
  return;
}


/* ELF VA 0x0048c4dc | FUN_0058c4dc */

void FUN_0058c4dc(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = &PTR_FUN_00877a60;
  *(undefined4 *)(param_2 + 1) = uVar1;
  return;
}


/* ELF VA 0x0048c4f8 | FUN_0058c4f8 */

void FUN_0058c4f8(void)

{
  return;
}


/* ELF VA 0x0048c500 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048c508 | FUN_0058c508 */

void FUN_0058c508(long param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0032f08c();
  if ((uVar1 & 1) != 0) {
    return;
  }
  FUN_0032f0a8(*(undefined4 *)(param_1 + 8));
  return;
}


/* ELF VA 0x0048c548 | FUN_0058c548 */

long FUN_0058c548(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN4Menu19DrawCharacterExtrasEvE3$_9") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0048c568 | FUN_0058c568 */

undefined ** FUN_0058c568(void)

{
  return &PTR_PTR_00877ac0;
}


/* ELF VA 0x0048c578 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048c580 | FUN_0058c580 */

void FUN_0058c580(long param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  
                    /* try { // try from 0058c58c to 0068c58f has its CatchHandler @ 0058cdf8 */
  puVar2 = (undefined8 *)FUN_0086ab34(0x10);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *puVar2 = &PTR_FUN_00877ae0;
  *(undefined4 *)(puVar2 + 1) = uVar1;
  return;
}


/* ELF VA 0x0048c5c0 | FUN_0058c5c0 */

void FUN_0058c5c0(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = &PTR_FUN_00877ae0;
  *(undefined4 *)(param_2 + 1) = uVar1;
  return;
}


/* ELF VA 0x0048c5dc | FUN_0058c5dc */

void FUN_0058c5dc(void)

{
  return;
}


/* ELF VA 0x0048c5e4 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048c5ec | FUN_0058c5ec */

void FUN_0058c5ec(long param_1)

{
  FUN_0032ec48(*(undefined4 *)(param_1 + 8),0);
  return;
}


/* ELF VA 0x0048c5fc | FUN_0058c5fc */

long FUN_0058c5fc(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN4Menu19DrawWorldParametersEvE3$_4") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0048c61c | FUN_0058c61c */

undefined ** FUN_0058c61c(void)

{
  return &PTR_PTR_00877b40;
}


/* ELF VA 0x0048c62c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048c634 | FUN_0058c634 */

void FUN_0058c634(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_0086ab34(0x10);
  *puVar1 = &PTR_FUN_00877b60;
  return;
}


/* ELF VA 0x0048c660 | FUN_0058c660 */

void FUN_0058c660(undefined8 param_1,undefined8 *param_2)

{
  *param_2 = &PTR_FUN_00877b60;
  return;
}


/* ELF VA 0x0048c674 | FUN_0058c674 */

void FUN_0058c674(void)

{
  return;
}


/* ELF VA 0x0048c67c | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048c684 | thunk_FUN_006426d4 */

void thunk_FUN_006426d4(void)

{
  FUN_006426d4();
  return;
}


/* ELF VA 0x0048c68c | FUN_0058c68c */

long FUN_0058c68c(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN4Menu19DrawWorldParametersEvE4$_14") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0048c6ac | FUN_0058c6ac */

undefined ** FUN_0058c6ac(void)

{
  return &PTR_PTR_00877bc0;
}


/* ELF VA 0x0048c6bc | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048c6c4 | FUN_0058c6c4 */

void FUN_0058c6c4(long param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_0086ab34(0x10);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *puVar2 = &PTR_FUN_00877be0;
  *(undefined4 *)(puVar2 + 1) = uVar1;
  return;
}


/* ELF VA 0x0048c704 | FUN_0058c704 */

void FUN_0058c704(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = &PTR_FUN_00877be0;
  *(undefined4 *)(param_2 + 1) = uVar1;
  return;
}


/* ELF VA 0x0048c720 | FUN_0058c720 */

void FUN_0058c720(void)

{
  return;
}


/* ELF VA 0x0048c728 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048c730 | FUN_0058c730 */

void FUN_0058c730(long param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  
  uVar3 = FUN_004135a4(1);
  lVar1 = DAT_0095fff0;
  if ((uVar3 & 1) != 0) {
    DAT_00943ef8 = 1;
  }
  if (((DAT_00972378 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972378), iVar2 != 0)) {
    FUN_0058c820();
    DAT_00972370 = FUN_0058c8ac(&DAT_00972460);
    FUN_00850a04(&DAT_00972378);
  }
  lVar4 = FUN_007a715c(DAT_00972370);
                    /* WARNING: Could not recover jumptable at 0x0058c79c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(lVar4 + lVar1))(*(undefined4 *)(param_1 + 8));
  return;
}


/* ELF VA 0x0048c7f0 | FUN_0058c7f0 */

long FUN_0058c7f0(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN4Menu19DrawWorldParametersEvE4$_19") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0048c810 | FUN_0058c810 */

undefined ** FUN_0058c810(void)

{
  return &PTR_PTR_00877c40;
}


/* ELF VA 0x0048c820 | FUN_0058c820 */

void FUN_0058c820(void)

{
  int iVar1;
  
  if (((DAT_00972380 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972380), iVar1 != 0)) {
    DAT_0097246a = 1;
    DAT_00972460 = 0xa600ddbb6342f343;
    DAT_00972468 = 0x8b43;
    __cxa_atexit(FUN_0058c8f4,&DAT_00972460,&PTR_LOOP_008764b0);
                    /* try { // try from 0058c89c to 0068c8bb has its CatchHandler @ 0058ce18 */
    FUN_00850a04(&DAT_00972380);
    return;
  }
  return;
}


/* ELF VA 0x0048c8ac | FUN_0058c8ac */

void FUN_0058c8ac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 0058c8d0 to 0068c8d7 has its CatchHandler @ 0058cddc */
                    /* try { // try from 0058c8d8 to 0068cbdf has its CatchHandler @ 0058c30c */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x73;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x8b;
    *param_1 = *param_1 ^ 0x9345e9f955738b73;
  }
  return;
}


/* ELF VA 0x0048c8f4 | FUN_0058c8f4 */

void FUN_0058c8f4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0048c904 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048c90c | FUN_0058c90c */

void FUN_0058c90c(long param_1)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)FUN_0086ab34(0x10);
  uVar1 = *(undefined4 *)(param_1 + 8);
  *puVar2 = &PTR_FUN_00877c60;
  *(undefined4 *)(puVar2 + 1) = uVar1;
  return;
}


/* ELF VA 0x0048c94c | FUN_0058c94c */

void FUN_0058c94c(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  *param_2 = &PTR_FUN_00877c60;
  *(undefined4 *)(param_2 + 1) = uVar1;
  return;
}


/* ELF VA 0x0048c968 | FUN_0058c968 */

void FUN_0058c968(void)

{
  return;
}


/* ELF VA 0x0048c970 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0048c978 | FUN_0058c978 */

void FUN_0058c978(long param_1)

{
  long lVar1;
  int iVar2;
  long lVar3;
  
  lVar1 = DAT_0095fff0;
  if (((DAT_00972390 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972390), iVar2 != 0)) {
    FUN_0058ca50();
    DAT_00972388 = FUN_0058cadc(&DAT_00972470);
    FUN_00850a04(&DAT_00972390);
  }
  lVar3 = FUN_007a715c(DAT_00972388);
                    /* WARNING: Could not recover jumptable at 0x0058c9cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(lVar3 + lVar1))(*(undefined4 *)(param_1 + 8));
  return;
}


/* ELF VA 0x0048ca20 | FUN_0058ca20 */

long FUN_0058ca20(long param_1,long param_2)

{
  param_1 = param_1 + 8;
  if (*(char **)(param_2 + 8) != "ZN4Menu19DrawWorldParametersEvE4$_25") {
    param_1 = 0;
  }
  return param_1;
}


/* ELF VA 0x0048ca40 | FUN_0058ca40 */

undefined ** FUN_0058ca40(void)

{
  return &PTR_PTR_00877cc0;
}


/* ELF VA 0x0048ca50 | FUN_0058ca50 */

void FUN_0058ca50(void)

{
  int iVar1;
  
  if (((DAT_00972398 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972398), iVar1 != 0)) {
    DAT_0097247a = 1;
    DAT_00972470 = 0x9f71ed3b06aaf99b;
    DAT_00972478 = 0x8193;
    __cxa_atexit(FUN_0058cb20,&DAT_00972470,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972398);
    return;
  }
  return;
}


/* ELF VA 0x0048cadc | FUN_0058cadc */

void FUN_0058cadc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xab;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x81;
    *param_1 = *param_1 ^ 0xa943db0b319b81ab;
  }
  return;
}


/* ELF VA 0x0048cb20 | FUN_0058cb20 */

void FUN_0058cb20(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0048cb30 | FUN_0058cb30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058cb30(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  undefined1 *puVar7;
  float fVar8;
  undefined8 uVar9;
  undefined8 *local_60;
  uint local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (((DAT_00972f30 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00972f30), iVar5 != 0)) {
    FUN_0058f3d8();
    FUN_0058f598(&DAT_00973631);
    DAT_00972f28 = &DAT_00973631;
    FUN_00850a04(&DAT_00972f30);
  }
  FUN_005a5954(DAT_00972f28,&DAT_0016efa4);
  uVar6 = FUN_0063dda0();
  if ((uVar6 & 1) == 0) {
                    /* try { // try from 0058cc64 to 0068cc6f has its CatchHandler @ 0058cda8 */
    if (((DAT_00972f48 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00972f48), iVar5 != 0)) {
      FUN_0058f5d4();
      if (DAT_009739d0 != '\0') {
        DAT_009739d0 = '\0';
        _DAT_00973990 = _DAT_00973990 ^ 0x6f2bc9754bd1a9a9;
        uRam0000000000973998 = uRam0000000000973998 ^ 0x6f2bc9754bd1a9a9;
        _DAT_009739a0 = _DAT_009739a0 ^ 0x6f2bc9754bd1a9a9;
        uRam00000000009739a8 = uRam00000000009739a8 ^ 0x6f2bc9754bd1a9a9;
        _DAT_009739b0 = _DAT_009739b0 ^ 0x6f2bc9754bd1a9a9;
        uRam00000000009739b8 = uRam00000000009739b8 ^ 0x6f2bc9754bd1a9a9;
        _DAT_009739c0 = _DAT_009739c0 ^ 0x6f2bc9754bd1a9a9;
        uRam00000000009739c8 = uRam00000000009739c8 ^ 0x6f2bc9754bd1a9a9;
      }
      DAT_00972f40 = &DAT_00973990;
      FUN_00850a04(&DAT_00972f48);
    }
    if (*(long *)(lVar1 + 0x28) == local_48) {
      FUN_005a58f4(DAT_00972f40,0);
      return;
    }
    goto LAB_0058dc50;
  }
  if (((DAT_00972f18 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00972f18), iVar5 != 0)) {
    DAT_009736d8 = FUN_0058dc54();
    DAT_009736e0 = FUN_0058dcf0();
    DAT_009736e8 = FUN_0058dd8c();
    DAT_009736f0 = FUN_0058de28();
    FUN_00850a04(&DAT_00972f18);
  }
  local_4c = *(uint *)(param_1 + 0xb4);
  if (2 < (int)local_4c) {
    local_4c = 3;
  }
  local_4c = local_4c & ((int)local_4c >> 0x1f ^ 0xffffffffU);
  fVar8 = (float)thunk_FUN_007cb2b8();
  if ((DAT_00972fc0 & 1) == 0) {
    iVar5 = FUN_008508d4(&DAT_00972fc0);
    if (iVar5 != 0) {
      FUN_0058fd94();
      DAT_00972fb8 = FUN_0058fe24(&DAT_00973518);
                    /* try { // try from 0058d29c to 0068d38b has its CatchHandler @ 0058d29c
                       catch() { ... } // from try @ 0058d29c with catch @ 0058d29c
                       catch() { ... } // from try @ 0058d3a8 with catch @ 0058d29c
                       catch() { ... } // from try @ 0058d62c with catch @ 0058d29c */
      FUN_00850a04(&DAT_00972fc0);
    }
  }
  uVar2 = DAT_00972fb8;
  fVar8 = fVar8 + fVar8;
  if (fVar8 <= 48.0) {
    fVar8 = 48.0;
  }
                    /* try { // try from 0058cbe0 to 0068cbe3 has its CatchHandler @ 0058ce04 */
  uVar9 = FUN_007c8878();
                    /* try { // try from 0058cbf4 to 0068cbff has its CatchHandler @ 0058cdc8 */
  uVar6 = FUN_005b0240(uVar9,fVar8,uVar2,&DAT_009736d8,4,&local_4c,0);
  if (((uVar6 & 1) != 0) && (-1 < (int)local_4c)) {
    *(uint *)(param_1 + 0xb4) = local_4c;
    DAT_0096ea90 = 1;
  }
  if (local_4c == 2) {
    local_60 = &DAT_00973000;
                    /* catch() { ... } // from try @ 0058cbf4 with catch @ 0058cdc8 */
    if ((DAT_00973008 & 1) == 0) {
      local_60 = &DAT_00973000;
      iVar5 = FUN_008508d4();
                    /* catch() { ... } // from try @ 0058c8d0 with catch @ 0058cddc */
      if (iVar5 == 0) {
        local_60 = &DAT_00973000;
      }
      else {
        FUN_0059000c();
        if (DAT_00973ed7 != '\0') {
                    /* catch() { ... } // from try @ 0058c438 with catch @ 0058cdf0 */
                    /* catch() { ... } // from try @ 0058c58c with catch @ 0058cdf8 */
                    /* catch() { ... } // from try @ 0058c420 with catch @ 0058cdfc */
                    /* catch() { ... } // from try @ 0058cbe0 with catch @ 0058ce04
                       catch() { ... } // from try @ 0058cca0 with catch @ 0058ce04 */
                    /* catch() { ... } // from try @ 0058c89c with catch @ 0058ce18 */
          _DAT_00973e30 = _DAT_00973e30 ^ 0xdbaf4383c59f19cf;
          uRam0000000000973e38 = uRam0000000000973e38 ^ 0xdbaf4383c59f19cf;
          _DAT_00973e40 = _DAT_00973e40 ^ 0xdbaf4383c59f19cf;
          uRam0000000000973e48 = uRam0000000000973e48 ^ 0xdbaf4383c59f19cf;
          DAT_00973ed7 = '\0';
          _DAT_00973e50 = _DAT_00973e50 ^ 0xdbaf4383c59f19cf;
          uRam0000000000973e58 = uRam0000000000973e58 ^ 0xdbaf4383c59f19cf;
          _DAT_00973e60 = _DAT_00973e60 ^ 0xdbaf4383c59f19cf;
          uRam0000000000973e68 = uRam0000000000973e68 ^ 0xdbaf4383c59f19cf;
          DAT_00973ecf._5_1_ = DAT_00973ecf._5_1_ ^ 0x83;
                    /* catch() { ... } // from try @ 0058ce9c with catch @ 0058ce44 */
          DAT_00973ecf._6_1_ = DAT_00973ecf._6_1_ ^ 0x43;
          _DAT_00973e70 = _DAT_00973e70 ^ 0xdbaf4383c59f19cf;
          uRam0000000000973e78 = uRam0000000000973e78 ^ 0xdbaf4383c59f19cf;
          _DAT_00973e80 = _DAT_00973e80 ^ 0xdbaf4383c59f19cf;
          uRam0000000000973e88 = uRam0000000000973e88 ^ 0xdbaf4383c59f19cf;
          DAT_00973ecf._7_1_ = DAT_00973ecf._7_1_ ^ 0xaf;
          _DAT_00973e90 = _DAT_00973e90 ^ 0xdbaf4383c59f19cf;
          uRam0000000000973e98 = uRam0000000000973e98 ^ 0xdbaf4383c59f19cf;
          _DAT_00973ea0 = _DAT_00973ea0 ^ 0xdbaf4383c59f19cf;
          uRam0000000000973ea8 = uRam0000000000973ea8 ^ 0xdbaf4383c59f19cf;
          DAT_00973ecf._1_4_ = DAT_00973ecf._1_4_ ^ 0xc59f19cf;
          _DAT_00973eb0 = _DAT_00973eb0 ^ 0xdbaf4383c59f19cf;
          uRam0000000000973eb8 = uRam0000000000973eb8 ^ 0xdbaf4383c59f19cf;
                    /* try { // try from 0058ce90 to 0068ce9b has its CatchHandler @ 0058cec8 */
          _DAT_00973ec0 = _DAT_00973ec0 ^ 0xdbaf4383c59f19cf;
          uRam0000000000973ec8 = uRam0000000000973ec8 ^ 0xdbaf4383c59f19cf;
        }
                    /* try { // try from 0058ce9c to 0068cedf has its CatchHandler @ 0058ce44 */
        puVar7 = &DAT_00973008;
        DAT_00973000 = &DAT_00973e30;
LAB_0058da8c:
        FUN_00850a04(puVar7);
      }
    }
LAB_0058cec4:
                    /* catch() { ... } // from try @ 0058ce90 with catch @ 0058cec8 */
    FUN_005a58f4(*local_60,0);
                    /* catch() { ... } // from try @ 0058cf38 with catch @ 0058cee0 */
    if (((DAT_00973038 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973038), iVar5 != 0)) {
      FUN_005903a8();
      FUN_005905e4(&DAT_00973787);
      DAT_00973030 = &DAT_00973787;
      FUN_00850a04(&DAT_00973038);
    }
    FUN_005a5954(DAT_00973030,&DAT_00175b06);
    if (((DAT_00973050 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973050), iVar5 != 0)) {
      FUN_0059065c();
      DAT_00973048 = FUN_002f6c44(&DAT_009734d8);
                    /* try { // try from 0058d38c to 0068d3a7 has its CatchHandler @ 0058d680 */
      FUN_00850a04(&DAT_00973050);
    }
    uVar2 = DAT_00973048;
    if ((DAT_00973068 & 1) == 0) {
                    /* try { // try from 0058d3a8 to 0068d503 has its CatchHandler @ 0058d29c */
      iVar5 = FUN_008508d4(&DAT_00973068);
      if (iVar5 != 0) {
        FUN_005906e0(uVar2);
        DAT_00973060 = FUN_00590768(&DAT_00972ef0);
        FUN_00850a04(&DAT_00973068);
      }
    }
                    /* try { // try from 0058cf2c to 0068cf37 has its CatchHandler @ 0058cf64 */
    bVar4 = FUN_00802378(uVar2,param_1 + 0xb8,10,300,DAT_00973060,0x80);
                    /* try { // try from 0058cf38 to 0068cf7b has its CatchHandler @ 0058cee0 */
    DAT_0096ea90 = DAT_0096ea90 | bVar4 & 1;
    if (((DAT_00973080 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973080), iVar5 != 0)) {
      FUN_005907b4();
      FUN_005909d4(&DAT_0097373c);
      DAT_00973078 = &DAT_0097373c;
      FUN_00850a04(&DAT_00973080);
    }
    FUN_005a5954(DAT_00973078,&DAT_001769f2);
                    /* catch() { ... } // from try @ 0058cf2c with catch @ 0058cf64 */
    if (((DAT_00973098 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973098), iVar5 != 0)) {
      FUN_00590a30();
      DAT_00973090 = FUN_0050ca6c(&DAT_009734e8);
      FUN_00850a04(&DAT_00973098);
    }
    uVar2 = DAT_00973090;
                    /* catch() { ... } // from try @ 0058cfd4 with catch @ 0058cf7c */
    if ((DAT_009730b0 & 1) == 0) {
      iVar5 = FUN_008508d4(&DAT_009730b0);
      if (iVar5 != 0) {
        FUN_00590ab4(uVar2);
        DAT_009730a8 = FUN_00590b3c(&DAT_00972ef8);
        FUN_00850a04(&DAT_009730b0);
      }
    }
    bVar4 = FUN_00802378(uVar2,param_1 + 0xbc,10,300,DAT_009730a8,0x80);
    DAT_0096ea90 = DAT_0096ea90 | bVar4 & 1;
    uVar6 = FUN_0063ddb8();
    if ((uVar6 & 1) != 0) {
                    /* try { // try from 0058cfc8 to 0068cfd3 has its CatchHandler @ 0058d000 */
                    /* try { // try from 0058d504 to 0068d513 has its CatchHandler @ 0058d670 */
      if (((DAT_009730c8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009730c8), iVar5 != 0)) {
        FUN_00590b8c();
        FUN_00590d78(&DAT_009736b5);
                    /* try { // try from 0058d524 to 0068d533 has its CatchHandler @ 0058d668 */
        DAT_009730c0 = &DAT_009736b5;
        FUN_00850a04(&DAT_009730c8);
      }
                    /* try { // try from 0058cfd4 to 0068d017 has its CatchHandler @ 0058cf7c */
      FUN_005a5954(DAT_009730c0,&DAT_0017039b);
                    /* try { // try from 0058d53c to 0068d53f has its CatchHandler @ 0058d664 */
      if (((DAT_009730e0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009730e0), iVar5 != 0)) {
        FUN_00590de0();
        DAT_009730d8 = FUN_00590e68(&DAT_00973508);
                    /* try { // try from 0058d56c to 0068d57b has its CatchHandler @ 0058d660 */
        FUN_00850a04(&DAT_009730e0);
      }
      uVar2 = DAT_009730d8;
      if ((DAT_009730f8 & 1) == 0) {
        iVar5 = FUN_008508d4(&DAT_009730f8);
                    /* try { // try from 0058d58c to 0068d593 has its CatchHandler @ 0058d66c */
        if (iVar5 != 0) {
          FUN_00590ed0(uVar2);
          DAT_009730f0 = FUN_00590f58(&DAT_00972f00);
                    /* try { // try from 0058d5b0 to 0068d5bb has its CatchHandler @ 0058d654 */
          FUN_00850a04(&DAT_009730f8);
        }
      }
                    /* catch() { ... } // from try @ 0058cfc8 with catch @ 0058d000 */
      bVar4 = FUN_00802378(uVar2,param_1 + 200,10,300,DAT_009730f0,0x80);
      DAT_0096ea90 = DAT_0096ea90 | bVar4 & 1;
      if (((DAT_00973110 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973110), iVar5 != 0)) {
        FUN_00590fa8();
                    /* try { // try from 0058d5e4 to 0068d5f7 has its CatchHandler @ 0058d658 */
        if (DAT_00972edf != '\0') {
                    /* try { // try from 0058d5fc to 0068d60b has its CatchHandler @ 0058d65c */
          DAT_00972e30 = DAT_00972e30 ^ 0x4fb7d5f3ab95cfbf;
          DAT_00972e38 = DAT_00972e38 ^ 0x4fb7d5f3ab95cfbf;
                    /* try { // try from 0058d610 to 0068d61f has its CatchHandler @ 0058d650 */
          DAT_00972e40 = DAT_00972e40 ^ 0x4fb7d5f3ab95cfbf;
          DAT_00972e48 = DAT_00972e48 ^ 0x4fb7d5f3ab95cfbf;
          DAT_00972ed8 = DAT_00972ed8 ^ 0xbf;
          DAT_00972e58 = DAT_00972e58 ^ 0x4fb7d5f3ab95cfbf;
          DAT_00972ed9 = DAT_00972ed9 ^ 0xcf;
                    /* try { // try from 0058d628 to 0068d62b has its CatchHandler @ 0058d64c */
                    /* try { // try from 0058d62c to 0068d6cb has its CatchHandler @ 0058d29c */
          DAT_00972e50 = DAT_00972e50 ^ 0x4fb7d5f3ab95cfbf;
          DAT_00972eda = DAT_00972eda ^ 0x95;
                    /* catch() { ... } // from try @ 0058d628 with catch @ 0058d64c */
                    /* catch() { ... } // from try @ 0058d610 with catch @ 0058d650 */
          LAB_00972e68 = LAB_00972e68 ^ 0x4fb7d5f3ab95cfbf;
                    /* catch() { ... } // from try @ 0058d5b0 with catch @ 0058d654 */
                    /* catch() { ... } // from try @ 0058d5e4 with catch @ 0058d658 */
          DAT_00972e60 = DAT_00972e60 ^ 0x4fb7d5f3ab95cfbf;
                    /* catch() { ... } // from try @ 0058d5fc with catch @ 0058d65c */
                    /* catch() { ... } // from try @ 0058d56c with catch @ 0058d660 */
                    /* catch() { ... } // from try @ 0058d53c with catch @ 0058d664 */
          DAT_00972edb = DAT_00972edb ^ 0xab;
                    /* catch() { ... } // from try @ 0058d524 with catch @ 0058d668 */
                    /* catch() { ... } // from try @ 0058d58c with catch @ 0058d66c */
          DAT_00972edf = '\0';
                    /* catch() { ... } // from try @ 0058d504 with catch @ 0058d670 */
          DAT_00972e70 = DAT_00972e70 ^ 0x4fb7d5f3ab95cfbf;
          DAT_00972e78 = DAT_00972e78 ^ 0x4fb7d5f3ab95cfbf;
                    /* catch() { ... } // from try @ 0058d38c with catch @ 0058d680 */
          DAT_00972edc = DAT_00972edc ^ 0xf3;
          DAT_00972e80 = DAT_00972e80 ^ 0x4fb7d5f3ab95cfbf;
          DAT_00972e88 = DAT_00972e88 ^ 0x4fb7d5f3ab95cfbf;
          DAT_00972e90 = DAT_00972e90 ^ 0x4fb7d5f3ab95cfbf;
          DAT_00972e98 = DAT_00972e98 ^ 0x4fb7d5f3ab95cfbf;
          DAT_00972edd = DAT_00972edd ^ 0xd5;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058d7c4 with catch @ 0058d6cc
                       catch(type#1 @ 00000000) { ... } // from try @ 0058d800 with catch @ 0058d6cc
                       catch(type#1 @ 00000000) { ... } // from try @ 0058d8cc with catch @ 0058d6cc
                        */
          DAT_00972ea0 = DAT_00972ea0 ^ 0x4fb7d5f3ab95cfbf;
          DAT_00972ea8 = DAT_00972ea8 ^ 0x4fb7d5f3ab95cfbf;
          DAT_00972ede = DAT_00972ede ^ 0xb7;
          DAT_00972eb0 = DAT_00972eb0 ^ 0x4fb7d5f3ab95cfbf;
          DAT_00972eb8 = DAT_00972eb8 ^ 0x4fb7d5f3ab95cfbf;
          DAT_00972ec0 = DAT_00972ec0 ^ 0x4fb7d5f3ab95cfbf;
          DAT_00972ec8 = DAT_00972ec8 ^ 0x4fb7d5f3ab95cfbf;
          DAT_00972ed0 = DAT_00972ed0 ^ 0x4fb7d5f3ab95cfbf;
        }
        DAT_00973108 = &DAT_00972e30;
                    /* try { // try from 0058d714 to 0068d783 has its CatchHandler @ 0058d94c */
        FUN_00850a04(&DAT_00973110);
      }
      FUN_005a58f4(DAT_00973108,0);
    }
    if ((local_4c & 0xfffffffe) == 2) {
      if (((DAT_00973128 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973128), iVar5 != 0)) {
        FUN_00591074();
        FUN_00591210(&DAT_009735c6);
        DAT_00973120 = &DAT_009735c6;
        FUN_00850a04(&DAT_00973128);
      }
      FUN_005a5954(DAT_00973120,&DAT_00173bc5);
      if (((DAT_00973140 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973140), iVar5 != 0)) {
        FUN_00591264();
        DAT_00973138 = FUN_005912f4(&DAT_00973528);
        FUN_00850a04(&DAT_00973140);
      }
      uVar2 = DAT_00973138;
      if ((DAT_00973158 & 1) == 0) {
                    /* try { // try from 0058d7a8 to 0068d7c3 has its CatchHandler @ 0058d8e4 */
        iVar5 = FUN_008508d4(&DAT_00973158);
        if (iVar5 != 0) {
          FUN_00591358(uVar2);
                    /* try { // try from 0058d7c4 to 0068d7ef has its CatchHandler @ 0058d6cc */
          DAT_00973150 = FUN_0046c4ec(&DAT_00972f08);
          FUN_00850a04(&DAT_00973158);
        }
      }
      bVar4 = FUN_00802378(uVar2,param_1 + 0xc4,0,300,DAT_00973150,0x80);
      DAT_0096ea90 = DAT_0096ea90 | bVar4 & 1;
    }
    if (local_4c == 3) {
                    /* try { // try from 0058d7f0 to 0068d7ff has its CatchHandler @ 0058d8d4 */
      if (((DAT_00973170 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973170), iVar5 != 0)) {
                    /* try { // try from 0058d800 to 0068d8bf has its CatchHandler @ 0058d6cc */
        FUN_005913e0();
        FUN_00591624(&DAT_009737d7);
        DAT_00973168 = &DAT_009737d7;
        FUN_00850a04(&DAT_00973170);
      }
      FUN_005a5954(DAT_00973168,&DAT_00175724);
      if (((DAT_00973188 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973188), iVar5 != 0)) {
        FUN_00591664();
        DAT_00973180 = FUN_005916fc(&DAT_00973548);
        FUN_00850a04(&DAT_00973188);
      }
      uVar2 = DAT_00973180;
      if ((DAT_009731a0 & 1) == 0) {
        iVar5 = FUN_008508d4(&DAT_009731a0);
        if (iVar5 != 0) {
          FUN_0059176c(uVar2);
          DAT_00973198 = FUN_005917f4(&DAT_00972f10);
          FUN_00850a04(&DAT_009731a0);
        }
      }
      bVar4 = FUN_00802378(uVar2,param_1 + 0xc0,0,100,DAT_00973198,0x80);
      DAT_0096ea90 = DAT_0096ea90 | bVar4 & 1;
                    /* try { // try from 0058d8c0 to 0068d8cb has its CatchHandler @ 0058d8d0 */
      if (((DAT_009731b8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009731b8), iVar5 != 0)) {
        FUN_00591844();
                    /* try { // try from 0058d8cc to 0068d973 has its CatchHandler @ 0058d6cc */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058d8c0 with catch @ 0058d8d0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058d7f0 with catch @ 0058d8d4
                        */
        if (DAT_00973a84 != '\0') {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058d7a8 with catch @ 0058d8e4
                        */
          DAT_00973a28 = DAT_00973a28 ^ 0x779d037fcf83bfcb;
          DAT_00973a30 = DAT_00973a30 ^ 0x779d037fcf83bfcb;
          DAT_00973a38 = DAT_00973a38 ^ 0x779d037fcf83bfcb;
          DAT_00973a40 = DAT_00973a40 ^ 0x779d037fcf83bfcb;
          DAT_00973a80 = DAT_00973a80 ^ 0xcb;
          DAT_00973a50 = DAT_00973a50 ^ 0x779d037fcf83bfcb;
          DAT_00973a81 = DAT_00973a81 ^ 0xbf;
          DAT_00973a48 = DAT_00973a48 ^ 0x779d037fcf83bfcb;
          DAT_00973a82 = DAT_00973a82 ^ 0x83;
          DAT_00973a58 = DAT_00973a58 ^ 0x779d037fcf83bfcb;
          DAT_00973a60 = DAT_00973a60 ^ 0x779d037fcf83bfcb;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058d714 with catch @ 0058d94c
                        */
          DAT_00973a83 = DAT_00973a83 ^ 0xcf;
          DAT_00973a68 = DAT_00973a68 ^ 0x779d037fcf83bfcb;
          DAT_00973a70 = DAT_00973a70 ^ 0x779d037fcf83bfcb;
          DAT_00973a84 = '\0';
          DAT_00973a78 = DAT_00973a78 ^ 0x779d037fcf83bfcb;
                    /* try { // try from 0058d974 to 0068daf7 has its CatchHandler @ 0058d974
                       catch() { ... } // from try @ 0058d974 with catch @ 0058d974
                       catch() { ... } // from try @ 0058db50 with catch @ 0058d974 */
        }
        DAT_009731b0 = &DAT_00973a28;
        FUN_00850a04(&DAT_009731b8);
      }
      FUN_005a58f4(DAT_009731b0,0);
    }
    if (((DAT_009731d0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009731d0), iVar5 != 0)) {
      FUN_00591c40();
      FUN_005545a4(&DAT_00973698);
      DAT_009731c8 = &DAT_00973698;
      FUN_00850a04(&DAT_009731d0);
    }
    puVar3 = DAT_009731c8;
    FUN_005a543c();
    uVar6 = FUN_0055e638(puVar3,0,0,&DAT_0016efa8);
    if ((uVar6 & 1) != 0) {
      *(undefined4 *)(param_1 + 200) = 100;
      DAT_0096ea90 = 1;
      *(undefined8 *)(param_1 + 0xc0) = 0x6400000064;
      *(undefined8 *)(param_1 + 0xb8) = 0x6400000064;
    }
  }
  else {
                    /* try { // try from 0058cc2c to 0068cc37 has its CatchHandler @ 0058cdb8 */
    if (local_4c == 1) {
                    /* try { // try from 0058cca0 to 0068cca3 has its CatchHandler @ 0058ce04 */
      local_60 = &DAT_00972fe8;
      if ((DAT_00972ff0 & 1) == 0) {
        local_60 = &DAT_00972fe8;
        iVar5 = FUN_008508d4();
        if (iVar5 != 0) {
          FUN_0058ff40();
          if (DAT_00973af6 != '\0') {
            DAT_00973a88 = DAT_00973a88 ^ 0xa12f2bb3e943fb13;
            DAT_00973a90 = DAT_00973a90 ^ 0xa12f2bb3e943fb13;
            DAT_00973a98 = DAT_00973a98 ^ 0xa12f2bb3e943fb13;
            DAT_00973aa0 = DAT_00973aa0 ^ 0xa12f2bb3e943fb13;
            DAT_00973af0 = DAT_00973af0 ^ 0x13;
            DAT_00973ab0 = DAT_00973ab0 ^ 0xa12f2bb3e943fb13;
            DAT_00973af1 = DAT_00973af1 ^ 0xfb;
            DAT_00973aa8 = DAT_00973aa8 ^ 0xa12f2bb3e943fb13;
            DAT_00973af2 = DAT_00973af2 ^ 0x43;
            DAT_00973ac0 = DAT_00973ac0 ^ 0xa12f2bb3e943fb13;
            DAT_00973ab8 = DAT_00973ab8 ^ 0xa12f2bb3e943fb13;
            DAT_00973af3 = DAT_00973af3 ^ 0xe9;
            DAT_00973af6 = '\0';
            DAT_00973ac8 = DAT_00973ac8 ^ 0xa12f2bb3e943fb13;
            DAT_00973ad0 = DAT_00973ad0 ^ 0xa12f2bb3e943fb13;
                    /* try { // try from 0058cd70 to 0068cd7b has its CatchHandler @ 0058cd98 */
                    /* try { // try from 0058cd7c to 0068ce43 has its CatchHandler @ 0058c30c */
            DAT_00973af4 = DAT_00973af4 ^ 0xb3;
            DAT_00973ad8 = DAT_00973ad8 ^ 0xa12f2bb3e943fb13;
            DAT_00973ae0 = DAT_00973ae0 ^ 0xa12f2bb3e943fb13;
                    /* catch() { ... } // from try @ 0058cd70 with catch @ 0058cd98 */
            DAT_00973ae8 = DAT_00973ae8 ^ 0xa12f2bb3e943fb13;
            DAT_00973af5 = DAT_00973af5 ^ 0x2b;
                    /* catch() { ... } // from try @ 0058cc64 with catch @ 0058cda8 */
          }
                    /* catch() { ... } // from try @ 0058cc2c with catch @ 0058cdb8 */
          puVar7 = &DAT_00972ff0;
          DAT_00972fe8 = &DAT_00973a88;
          goto LAB_0058da8c;
        }
        local_60 = &DAT_00972fe8;
      }
      goto LAB_0058cec4;
    }
    if (local_4c != 0) {
      local_60 = &DAT_00973018;
      if ((DAT_00973020 & 1) == 0) {
        local_60 = &DAT_00973018;
        iVar5 = FUN_008508d4();
        if (iVar5 != 0) {
          FUN_005900f8();
          FUN_0059034c(&DAT_009738a6);
          puVar7 = &DAT_00973020;
          DAT_00973018 = &DAT_009738a6;
          goto LAB_0058da8c;
        }
        local_60 = &DAT_00973018;
      }
      goto LAB_0058cec4;
    }
    if (((DAT_00972fd8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00972fd8), iVar5 != 0)) {
      FUN_0058fe78();
      if (DAT_00973cf0 != '\0') {
        DAT_00973cf0 = '\0';
        DAT_00973c78 = DAT_00973c78 ^ 0xad7941110d6b2541;
        DAT_00973c80 = DAT_00973c80 ^ 0xad7941110d6b2541;
        DAT_00973c88 = DAT_00973c88 ^ 0xad7941110d6b2541;
        DAT_00973c90 = DAT_00973c90 ^ 0xad7941110d6b2541;
        DAT_00973ca0 = DAT_00973ca0 ^ 0xad7941110d6b2541;
        DAT_00973c98 = DAT_00973c98 ^ 0xad7941110d6b2541;
        DAT_00973cb0 = DAT_00973cb0 ^ 0xad7941110d6b2541;
        DAT_00973ca8 = DAT_00973ca8 ^ 0xad7941110d6b2541;
        DAT_00973cb8 = DAT_00973cb8 ^ 0xad7941110d6b2541;
        DAT_00973cc0 = DAT_00973cc0 ^ 0xad7941110d6b2541;
        DAT_00973cc8 = DAT_00973cc8 ^ 0xad7941110d6b2541;
        DAT_00973cd0 = DAT_00973cd0 ^ 0xad7941110d6b2541;
        DAT_00973cd8 = DAT_00973cd8 ^ 0xad7941110d6b2541;
        DAT_00973ce0 = DAT_00973ce0 ^ 0xad7941110d6b2541;
        DAT_00973ce8 = DAT_00973ce8 ^ 0xad7941110d6b2541;
      }
      DAT_00972fd0 = &DAT_00973c78;
      FUN_00850a04(&DAT_00972fd8);
    }
    FUN_005a58f4(DAT_00972fd0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0058dc50:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048dc54 | FUN_0058dc54 */

undefined8 FUN_0058dc54(void)

{
  int iVar1;
  
  if (((DAT_00972f60 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972f60), iVar1 != 0)) {
    FUN_0058f8d8();
    DAT_00972f58 = FUN_0058f954(&DAT_00973580);
    FUN_00850a04(&DAT_00972f60);
                    /* try { // try from 0058dccc to 0068dd47 has its CatchHandler @ 0058dccc
                       catch() { ... } // from try @ 0058dccc with catch @ 0058dccc
                       catch() { ... } // from try @ 0058dd54 with catch @ 0058dccc */
    return DAT_00972f58;
  }
  return DAT_00972f58;
}


/* ELF VA 0x0048dcf0 | FUN_0058dcf0 */

undefined * FUN_0058dcf0(void)

{
  int iVar1;
  
  if (((DAT_00972f78 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972f78), iVar1 != 0)) {
    FUN_0058f9d4();
                    /* try { // try from 0058dd48 to 0068dd53 has its CatchHandler @ 0058dd6c */
    FUN_0058fb84(&DAT_0097361a);
    DAT_00972f70 = &DAT_0097361a;
                    /* try { // try from 0058dd54 to 0068dd83 has its CatchHandler @ 0058dccc */
    FUN_00850a04(&DAT_00972f78);
                    /* catch() { ... } // from try @ 0058dd48 with catch @ 0058dd6c */
    return DAT_00972f70;
  }
  return DAT_00972f70;
}


/* ELF VA 0x0048dd8c | FUN_0058dd8c */

undefined * FUN_0058dd8c(void)

{
  int iVar1;
  
                    /* try { // try from 0058ddd0 to 0068dddb has its CatchHandler @ 0058de08 */
  if (((DAT_00972f90 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972f90), iVar1 != 0)) {
    FUN_0058fbe4();
                    /* try { // try from 0058dddc to 0068de1f has its CatchHandler @ 0058dd84 */
    FUN_0051affc(&DAT_009735b2);
    DAT_00972f88 = &DAT_009735b2;
    FUN_00850a04(&DAT_00972f90);
                    /* catch() { ... } // from try @ 0058ddd0 with catch @ 0058de08 */
    return DAT_00972f88;
  }
  return DAT_00972f88;
}


/* ELF VA 0x0048de28 | FUN_0058de28 */

undefined8 FUN_0058de28(void)

{
  int iVar1;
  
  if (((DAT_00972fa8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972fa8), iVar1 != 0)) {
    FUN_0058fcc8();
    DAT_00972fa0 = FUN_0058fd4c(&DAT_009734c8);
    FUN_00850a04(&DAT_00972fa8);
    return DAT_00972fa0;
  }
  return DAT_00972fa0;
}


/* ELF VA 0x0048dec4 | FUN_0058dec4 */

void FUN_0058dec4(void)

{
  int iVar1;
  
  if (((DAT_009731e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009731e8), iVar1 != 0)) {
    FUN_00591d20();
    DAT_009731e0 = FUN_003b9bec(&DAT_009734f8);
    FUN_00850a04(&DAT_009731e8);
  }
  thunk_FUN_005af19c(DAT_009731e0,&DAT_001713cd);
  FUN_0058df58();
  return;
}


/* ELF VA 0x0048df58 | FUN_0058df58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058df58(undefined1 param_1 [16],undefined4 param_2)

{
  long lVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  undefined4 uVar11;
  byte local_b8 [96];
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  iVar3 = FUN_0063ab20();
  if (((DAT_00973200 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973200), iVar5 != 0)) {
    FUN_00591da4();
                    /* catch() { ... } // from try @ 0058e820 with catch @ 0058e7c8 */
    FUN_0038f2a4(&DAT_009736f8);
    DAT_009731f8 = &DAT_009736f8;
    FUN_00850a04(&DAT_00973200);
  }
  FUN_005a5954(DAT_009731f8,&DAT_00172883);
  lVar7 = DAT_0095ffc8;
  if (DAT_0095ffc8 == 0) {
    if (((DAT_00973230 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973230), iVar5 != 0)) {
                    /* catch() { ... } // from try @ 0058ed0c with catch @ 0058eee8 */
                    /* catch() { ... } // from try @ 0058ee0c with catch @ 0058eeec */
      FUN_00592064();
                    /* catch() { ... } // from try @ 0058ed9c with catch @ 0058eef0 */
      FUN_00592208(&DAT_009735ef);
      DAT_00973228 = &DAT_009735ef;
      FUN_00850a04(&DAT_00973230);
    }
    FUN_00804fa4(DAT_00973228,s__neiz_0093c648,0x18,0,0,0);
  }
  else {
    if (((DAT_00973218 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973218), iVar5 != 0)) {
      FUN_00591e7c();
                    /* try { // try from 0058ea84 to 0068ea8f has its CatchHandler @ 0058eabc */
      FUN_00592020(&DAT_009735da);
      DAT_00973210 = &DAT_009735da;
                    /* try { // try from 0058ea90 to 0068ead3 has its CatchHandler @ 0058ea38 */
      FUN_00850a04(&DAT_00973218);
    }
    FUN_0064bb88(lVar7,DAT_00973210,s__neiz_0093c648,0x18,0);
  }
  if (((DAT_00973248 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973248), iVar5 != 0)) {
    FUN_0059224c();
    FUN_0038fcf0(&DAT_00973719);
    DAT_00973240 = &DAT_00973719;
    FUN_00850a04(&DAT_00973248);
                    /* try { // try from 0058e814 to 0068e81f has its CatchHandler @ 0058e84c */
  }
  FUN_005a5954(DAT_00973240,&DAT_0016eb39);
                    /* try { // try from 0058e820 to 0068e863 has its CatchHandler @ 0058e7c8 */
  if (((DAT_00973260 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973260), iVar5 != 0)) {
    FUN_0059232c();
    DAT_00973258 = FUN_005923c4(&DAT_00973558);
    FUN_00850a04(&DAT_00973260);
                    /* catch() { ... } // from try @ 0058e814 with catch @ 0058e84c */
  }
  uVar8 = DAT_00973258;
                    /* try { // try from 0058e080 to 0068e0b7 has its CatchHandler @ 0058e784 */
                    /* catch() { ... } // from try @ 0058e8bc with catch @ 0058e864 */
  if (((DAT_00973278 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973278), iVar5 != 0)) {
    FUN_00592434(uVar8);
    if (DAT_00972ee8._3_1_ != '\0') {
      DAT_00972ee8._3_1_ = '\0';
      DAT_00972ee8._0_1_ = (byte)DAT_00972ee8 ^ 0x77;
      DAT_00972ee8._1_1_ = DAT_00972ee8._1_1_ ^ 0xa9;
      DAT_00972ee8._2_1_ = DAT_00972ee8._2_1_ ^ 0x1f;
                    /* try { // try from 0058e8b0 to 0068e8bb has its CatchHandler @ 0058e8e8 */
    }
                    /* try { // try from 0058e8bc to 0068e8ff has its CatchHandler @ 0058e864 */
    DAT_00973270 = &DAT_00972ee8;
    FUN_00850a04(&DAT_00973278);
  }
  uVar6 = FUN_00802378(uVar8,&DAT_0093c594,0,0xff,DAT_00973270,0x80);
  if ((uVar6 & 1) != 0) {
                    /* try { // try from 0058e0b8 to 0068e0c3 has its CatchHandler @ 0058e764 */
    DAT_0093c598 = DAT_0093c594;
  }
  if (DAT_0095ffd8 != 0) {
    lVar7 = FUN_00376ca0();
    if (((DAT_00973290 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973290), iVar5 != 0)) {
      FUN_005924c4();
                    /* catch() { ... } // from try @ 0058ea84 with catch @ 0058eabc */
      FUN_00592684(&DAT_0097364a);
      DAT_00973288 = &DAT_0097364a;
      FUN_00850a04(&DAT_00973290);
    }
    FUN_005a5954(DAT_00973288,&DAT_00171453);
    uVar6 = FUN_005a5af8(lVar7 + 0xe4);
    if ((uVar6 & 1) != 0) {
                    /* try { // try from 0058e108 to 0068e10b has its CatchHandler @ 0058e784 */
                    /* try { // try from 0058e10c to 0068e207 has its CatchHandler @ 0058de20 */
      DAT_0096ea90 = 1;
    }
    if (((DAT_009732a8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009732a8), iVar5 != 0)) {
      FUN_005926c0();
      FUN_0059290c(&DAT_00973852);
      DAT_009732a0 = &DAT_00973852;
      FUN_00850a04(&DAT_009732a8);
    }
    puVar9 = DAT_009732a0;
    FUN_005a543c();
    uVar6 = FUN_0055e638(puVar9,0,0,&DAT_001703cc);
    if ((uVar6 & 1) != 0) {
      DAT_0096ea90 = 1;
      *(undefined8 *)(lVar7 + 0xe8) = 0x3f0000003f000000;
    }
  }
  if (((DAT_009732c0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009732c0), iVar5 != 0)) {
    FUN_00592958();
                    /* catch() { ... } // from try @ 0058e8b0 with catch @ 0058e8e8 */
    DAT_009732b8 = FUN_003bae9c(&DAT_00973538);
    FUN_00850a04(&DAT_009732c0);
                    /* catch() { ... } // from try @ 0058e958 with catch @ 0058e900 */
  }
  thunk_FUN_005af19c(DAT_009732b8,&DAT_00170e1b);
  if (((DAT_009732d8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009732d8), iVar5 != 0)) {
    FUN_005929e8();
    DAT_009732d0 = FUN_00592ac0(&DAT_00973590);
    FUN_00850a04(&DAT_009732d8);
  }
  uVar6 = FUN_005a5484(DAT_009732d0);
  if ((uVar6 & 1) != 0) {
    thunk_FUN_007f4888();
    if (((DAT_009732f0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009732f0), iVar5 != 0)) {
      FUN_00592b84();
      FUN_00592d58(&DAT_0097367d);
      DAT_009732e8 = &DAT_0097367d;
      FUN_00850a04(&DAT_009732f0);
    }
    puVar9 = DAT_009732e8;
    FUN_005a543c();
    FUN_0055e5a4(puVar9,&DAT_00943f0c,0,0,0,&DAT_00172887,0);
    if (DAT_0095ffd8 != 0) {
      thunk_FUN_007f4888();
                    /* try { // try from 0058e208 to 0068e20b has its CatchHandler @ 0058e770 */
                    /* catch() { ... } // from try @ 0058ef6c with catch @ 0058ef20 */
      if (((DAT_00973308 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973308), iVar5 != 0)) {
        FUN_00592db0();
        FUN_00592ff4(&DAT_00973800);
        DAT_00973300 = &DAT_00973800;
        FUN_00850a04(&DAT_00973308);
      }
      puVar9 = DAT_00973300;
      lVar7 = FUN_00376ca0(DAT_0095ffd8);
      uVar11 = FUN_005a543c();
      uVar8 = FUN_0055df48();
      FUN_0055df54(uVar11,param_2,puVar9,lVar7 + 0x38,0,0,0,&DAT_001769f6,uVar8);
      if (iVar3 == 1) {
        thunk_FUN_007f4888();
        local_b8[0] = FUN_0063ac38();
        local_b8[0] = local_b8[0] & 1;
        if (((DAT_00973320 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973320), iVar5 != 0)) {
          FUN_00593034();
          FUN_00593278(&DAT_00973829);
                    /* try { // try from 0058f194 to 0068f197 has its CatchHandler @ 0058f37c */
          DAT_00973318 = &DAT_00973829;
          FUN_00850a04(&DAT_00973320);
        }
        puVar9 = DAT_00973318;
        uVar6 = FUN_005a543c();
        if (local_b8[0] == 0) {
          uVar4 = FUN_0063ab9c();
          uVar6 = uVar6 & 0xffffffff;
          uVar4 = uVar4 ^ 1;
        }
        else {
          uVar4 = 0;
        }
        uVar6 = FUN_005a5f10(uVar6,puVar9,&DAT_00175fc2,local_b8,0,uVar4 & 1,0,0);
        if ((uVar6 & 1) != 0) {
                    /* try { // try from 0058e2ec to 0068e2f3 has its CatchHandler @ 0058e784 */
          bVar2 = FUN_0063ac9c(local_b8[0] == 0);
                    /* try { // try from 0058e2f4 to 0068e45f has its CatchHandler @ 0058de20 */
          DAT_00972ee0 = (bVar2 ^ 0xff) & 1;
        }
      }
    }
    thunk_FUN_007f2878();
  }
  if (iVar3 == 2) {
    puVar10 = &DAT_00973330;
    if (((DAT_00973338 & 1) == 0) && (iVar5 = FUN_008508d4(), iVar5 != 0)) {
      FUN_005932b8();
      if (DAT_00973bf0._1_1_ != '\0') {
        _DAT_00973b80 = _DAT_00973b80 ^ 0xe1d7bf93dff74797;
        uRam0000000000973b88 = uRam0000000000973b88 ^ 0xe1d7bf93dff74797;
        _DAT_00973b90 = _DAT_00973b90 ^ 0xe1d7bf93dff74797;
        uRam0000000000973b98 = uRam0000000000973b98 ^ 0xe1d7bf93dff74797;
        DAT_00973bf0._0_1_ = (byte)DAT_00973bf0 ^ 0x97;
        _DAT_00973ba0 = _DAT_00973ba0 ^ 0xe1d7bf93dff74797;
        uRam0000000000973ba8 = uRam0000000000973ba8 ^ 0xe1d7bf93dff74797;
        _DAT_00973bb0 = _DAT_00973bb0 ^ 0xe1d7bf93dff74797;
        uRam0000000000973bb8 = uRam0000000000973bb8 ^ 0xe1d7bf93dff74797;
        DAT_00973bf0._1_1_ = '\0';
        _DAT_00973bc0 = _DAT_00973bc0 ^ 0xe1d7bf93dff74797;
        uRam0000000000973bc8 = uRam0000000000973bc8 ^ 0xe1d7bf93dff74797;
        _DAT_00973bd0 = _DAT_00973bd0 ^ 0xe1d7bf93dff74797;
        uRam0000000000973bd8 = uRam0000000000973bd8 ^ 0xe1d7bf93dff74797;
        _DAT_00973be0 = _DAT_00973be0 ^ 0xe1d7bf93dff74797;
        uRam0000000000973be8 = uRam0000000000973be8 ^ 0xe1d7bf93dff74797;
      }
      puVar9 = &DAT_00973b80;
LAB_0058f088:
      *puVar10 = puVar9;
      FUN_00850a04(puVar10 + 1);
    }
LAB_0058e3b8:
    FUN_005a58f4(*puVar10,0);
  }
  else {
    uVar6 = FUN_0063ab9c();
    if ((uVar6 & 1) == 0) {
      puVar10 = &DAT_00973348;
      if (((DAT_00973350 & 1) == 0) && (iVar5 = FUN_008508d4(), iVar5 != 0)) {
        FUN_00593384();
        if (DAT_00973c70._1_1_ != '\0') {
                    /* catch() { ... } // from try @ 0058f004 with catch @ 0058f040 */
          DAT_00973c70._1_1_ = '\0';
          _DAT_00973c00 = _DAT_00973c00 ^ 0x717f5d0f8b9d9be7;
          uRam0000000000973c08 = uRam0000000000973c08 ^ 0x717f5d0f8b9d9be7;
          _DAT_00973c10 = _DAT_00973c10 ^ 0x717f5d0f8b9d9be7;
          uRam0000000000973c18 = uRam0000000000973c18 ^ 0x717f5d0f8b9d9be7;
          DAT_00973c70._0_1_ = (byte)DAT_00973c70 ^ 0xe7;
                    /* catch() { ... } // from try @ 0058f0a4 with catch @ 0058f058 */
          _DAT_00973c20 = _DAT_00973c20 ^ 0x717f5d0f8b9d9be7;
          uRam0000000000973c28 = uRam0000000000973c28 ^ 0x717f5d0f8b9d9be7;
          _DAT_00973c30 = _DAT_00973c30 ^ 0x717f5d0f8b9d9be7;
          uRam0000000000973c38 = uRam0000000000973c38 ^ 0x717f5d0f8b9d9be7;
          _DAT_00973c40 = _DAT_00973c40 ^ 0x717f5d0f8b9d9be7;
          uRam0000000000973c48 = uRam0000000000973c48 ^ 0x717f5d0f8b9d9be7;
          _DAT_00973c50 = _DAT_00973c50 ^ 0x717f5d0f8b9d9be7;
          uRam0000000000973c58 = uRam0000000000973c58 ^ 0x717f5d0f8b9d9be7;
          _DAT_00973c60 = _DAT_00973c60 ^ 0x717f5d0f8b9d9be7;
          uRam0000000000973c68 = uRam0000000000973c68 ^ 0x717f5d0f8b9d9be7;
        }
        puVar9 = &DAT_00973c00;
        puVar10 = &DAT_00973348;
        goto LAB_0058f088;
      }
      goto LAB_0058e3b8;
    }
  }
  if ((iVar3 == 1) && (DAT_00972ee0 != 0)) {
    if (((DAT_00973368 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00973368), iVar3 != 0)) {
      FUN_00593454();
      if (DAT_00973e22 != '\0') {
                    /* try { // try from 0058ee34 to 0068ee37 has its CatchHandler @ 0058eed4 */
                    /* try { // try from 0058ee38 to 0068ef1f has its CatchHandler @ 0058eb3c */
        _DAT_00973d90 = _DAT_00973d90 ^ 0x27cf676ff1953f9d;
        uRam0000000000973d98 = uRam0000000000973d98 ^ 0x27cf676ff1953f9d;
        _DAT_00973da0 = _DAT_00973da0 ^ 0x27cf676ff1953f9d;
        uRam0000000000973da8 = uRam0000000000973da8 ^ 0x27cf676ff1953f9d;
        _DAT_00973db0 = _DAT_00973db0 ^ 0x27cf676ff1953f9d;
        uRam0000000000973db8 = uRam0000000000973db8 ^ 0x27cf676ff1953f9d;
        _DAT_00973dc0 = _DAT_00973dc0 ^ 0x27cf676ff1953f9d;
        uRam0000000000973dc8 = uRam0000000000973dc8 ^ 0x27cf676ff1953f9d;
        DAT_00973e22 = '\0';
        _DAT_00973dd0 = _DAT_00973dd0 ^ 0x27cf676ff1953f9d;
        uRam0000000000973dd8 = uRam0000000000973dd8 ^ 0x27cf676ff1953f9d;
        _DAT_00973de0 = _DAT_00973de0 ^ 0x27cf676ff1953f9d;
        uRam0000000000973de8 = uRam0000000000973de8 ^ 0x27cf676ff1953f9d;
        DAT_00973e20._0_1_ = (byte)DAT_00973e20 ^ 0x9d;
        DAT_00973e20._1_1_ = DAT_00973e20._1_1_ ^ 0x3f;
        _DAT_00973df0 = _DAT_00973df0 ^ 0x27cf676ff1953f9d;
        uRam0000000000973df8 = uRam0000000000973df8 ^ 0x27cf676ff1953f9d;
        _DAT_00973e00 = _DAT_00973e00 ^ 0x27cf676ff1953f9d;
        uRam0000000000973e08 = uRam0000000000973e08 ^ 0x27cf676ff1953f9d;
        _DAT_00973e10 = _DAT_00973e10 ^ 0x27cf676ff1953f9d;
        uRam0000000000973e18 = uRam0000000000973e18 ^ 0x27cf676ff1953f9d;
      }
      DAT_00973360 = &DAT_00973d90;
      FUN_00850a04(&DAT_00973368);
                    /* catch() { ... } // from try @ 0058ee34 with catch @ 0058eed4 */
    }
    FUN_005a58f4(DAT_00973360,1);
  }
  if (DAT_0095ffd8 != 0) {
    if (((DAT_00973380 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00973380), iVar3 != 0)) {
      FUN_00593538();
                    /* try { // try from 0058eb3c to 0068ed0b has its CatchHandler @ 0058eb3c
                       catch() { ... } // from try @ 0058eb3c with catch @ 0058eb3c
                       catch() { ... } // from try @ 0058ed10 with catch @ 0058eb3c
                       catch() { ... } // from try @ 0058eda0 with catch @ 0058eb3c
                       catch() { ... } // from try @ 0058ee38 with catch @ 0058eb3c */
      FUN_005936e0(&DAT_00973604);
      DAT_00973378 = &DAT_00973604;
      FUN_00850a04(&DAT_00973380);
    }
    thunk_FUN_005af19c(DAT_00973378,&DAT_00173efc);
    lVar7 = FUN_00376ca0(DAT_0095ffd8);
    if (((DAT_00973398 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00973398), iVar3 != 0)) {
      FUN_00593730();
      if (DAT_00973982 != '\0') {
        DAT_00973948 = DAT_00973948 ^ 0xb834d216d5367e7;
        DAT_00973950 = DAT_00973950 ^ 0xb834d216d5367e7;
        DAT_00973980 = DAT_00973980 ^ 0xe7;
        DAT_00973958 = DAT_00973958 ^ 0xb834d216d5367e7;
        DAT_00973960 = DAT_00973960 ^ 0xb834d216d5367e7;
        DAT_00973982 = '\0';
        DAT_00973968 = DAT_00973968 ^ 0xb834d216d5367e7;
        DAT_00973970 = DAT_00973970 ^ 0xb834d216d5367e7;
        DAT_00973981 = DAT_00973981 ^ 0x67;
        DAT_00973978 = DAT_00973978 ^ 0xb834d216d5367e7;
      }
      DAT_00973390 = &DAT_00973948;
      FUN_00850a04(&DAT_00973398);
    }
    FUN_005a5954(DAT_00973390,&DAT_001750c5);
    uVar4 = FUN_005b134c();
    FUN_007cae1c((uVar4 ^ 0xffffffff) & 1);
                    /* try { // try from 0058e460 to 0068e463 has its CatchHandler @ 0058e754 */
    if (((DAT_009733b0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009733b0), iVar3 != 0)) {
      FUN_00593a10();
      DAT_009733a8 = FUN_00593ae8(&DAT_009735a1);
      FUN_00850a04(&DAT_009733b0);
    }
    uVar8 = DAT_009733a8;
    if (((DAT_009733c8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009733c8), iVar3 != 0)) {
      FUN_00593bac(uVar8);
      if (DAT_00972eec._3_1_ != '\0') {
        DAT_00972eec._3_1_ = '\0';
        DAT_00972eec._0_1_ = (byte)DAT_00972eec ^ 0x2b;
        DAT_00972eec._1_1_ = DAT_00972eec._1_1_ ^ 0x97;
        DAT_00972eec._2_1_ = DAT_00972eec._2_1_ ^ 0xbf;
      }
      DAT_009733c0 = &DAT_00972eec;
      FUN_00850a04(&DAT_009733c8);
    }
    uVar6 = FUN_00802378(uVar8,lVar7 + 0xb0,3,10,DAT_009733c0,0x80);
    if ((uVar6 & 1) != 0) {
      DAT_0096ea90 = 1;
    }
    FUN_007caee8();
    uVar6 = FUN_005b134c();
    if ((uVar6 & 1) == 0) {
      puVar10 = &DAT_009733f0;
      if (((DAT_009733f8 & 1) == 0) && (iVar3 = FUN_008508d4(), iVar3 != 0)) {
        FUN_00593d08();
                    /* try { // try from 0058ef68 to 0068ef6b has its CatchHandler @ 0058efa4 */
                    /* try { // try from 0058ef6c to 0068efbb has its CatchHandler @ 0058ef20 */
        if (DAT_00973d86 != '\0') {
          _DAT_00973d00 = _DAT_00973d00 ^ 0x7f0965650969d1c5;
          uRam0000000000973d08 = uRam0000000000973d08 ^ 0x7f0965650969d1c5;
          _DAT_00973d10 = _DAT_00973d10 ^ 0x7f0965650969d1c5;
          uRam0000000000973d18 = uRam0000000000973d18 ^ 0x7f0965650969d1c5;
          _DAT_00973d20 = _DAT_00973d20 ^ 0x7f0965650969d1c5;
          uRam0000000000973d28 = uRam0000000000973d28 ^ 0x7f0965650969d1c5;
                    /* catch() { ... } // from try @ 0058ef68 with catch @ 0058efa4 */
          _DAT_00973d30 = _DAT_00973d30 ^ 0x7f0965650969d1c5;
          uRam0000000000973d38 = uRam0000000000973d38 ^ 0x7f0965650969d1c5;
          DAT_00973d86 = '\0';
          _DAT_00973d40 = _DAT_00973d40 ^ 0x7f0965650969d1c5;
          uRam0000000000973d48 = uRam0000000000973d48 ^ 0x7f0965650969d1c5;
                    /* catch() { ... } // from try @ 0058f008 with catch @ 0058efbc */
          _DAT_00973d50 = _DAT_00973d50 ^ 0x7f0965650969d1c5;
          uRam0000000000973d58 = uRam0000000000973d58 ^ 0x7f0965650969d1c5;
          DAT_00973d7e._6_1_ = DAT_00973d7e._6_1_ ^ 0x65;
          DAT_00973d7e._2_4_ = DAT_00973d7e._2_4_ ^ 0x969d1c5;
          _DAT_00973d60 = _DAT_00973d60 ^ 0x7f0965650969d1c5;
          uRam0000000000973d68 = uRam0000000000973d68 ^ 0x7f0965650969d1c5;
          _DAT_00973d70 = _DAT_00973d70 ^ 0x7f0965650969d1c5;
          uRam0000000000973d78 = uRam0000000000973d78 ^ 0x7f0965650969d1c5;
          DAT_00973d7e._7_1_ = DAT_00973d7e._7_1_ ^ 0x65;
        }
        puVar9 = &DAT_00973d00;
        puVar10 = &DAT_009733f0;
        goto LAB_0058f000;
      }
    }
    else {
      puVar10 = &DAT_009733d8;
      if (((DAT_009733e0 & 1) == 0) && (iVar3 = FUN_008508d4(), iVar3 != 0)) {
        FUN_00593c3c();
        if (DAT_00973b70 != '\0') {
          DAT_00973b70 = '\0';
          _DAT_00973b00 = _DAT_00973b00 ^ 0x730b5fc175f311ed;
          uRam0000000000973b08 = uRam0000000000973b08 ^ 0x730b5fc175f311ed;
          _DAT_00973b10 = _DAT_00973b10 ^ 0x730b5fc175f311ed;
          uRam0000000000973b18 = uRam0000000000973b18 ^ 0x730b5fc175f311ed;
          _DAT_00973b20 = _DAT_00973b20 ^ 0x730b5fc175f311ed;
          uRam0000000000973b28 = uRam0000000000973b28 ^ 0x730b5fc175f311ed;
          _DAT_00973b30 = _DAT_00973b30 ^ 0x730b5fc175f311ed;
          uRam0000000000973b38 = uRam0000000000973b38 ^ 0x730b5fc175f311ed;
          _DAT_00973b40 = _DAT_00973b40 ^ 0x730b5fc175f311ed;
          uRam0000000000973b48 = uRam0000000000973b48 ^ 0x730b5fc175f311ed;
          _DAT_00973b50 = _DAT_00973b50 ^ 0x730b5fc175f311ed;
          uRam0000000000973b58 = uRam0000000000973b58 ^ 0x730b5fc175f311ed;
          _DAT_00973b60 = _DAT_00973b60 ^ 0x730b5fc175f311ed;
          uRam0000000000973b68 = uRam0000000000973b68 ^ 0x730b5fc175f311ed;
        }
        puVar9 = &DAT_00973b00;
LAB_0058f000:
                    /* try { // try from 0058f004 to 0068f007 has its CatchHandler @ 0058f040 */
        *puVar10 = puVar9;
                    /* try { // try from 0058f008 to 0068f057 has its CatchHandler @ 0058efbc */
        FUN_00850a04(puVar10 + 1);
      }
    }
    FUN_005a58f4(*puVar10,0);
    FUN_0058cb30(lVar7);
  }
                    /* try { // try from 0058e94c to 0068e957 has its CatchHandler @ 0058e984 */
  if (((DAT_00973410 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00973410), iVar3 != 0)) {
                    /* try { // try from 0058e958 to 0068e99b has its CatchHandler @ 0058e900 */
    FUN_00593de4();
    FUN_00593fb0(&DAT_00973663);
    DAT_00973408 = &DAT_00973663;
    FUN_00850a04(&DAT_00973410);
  }
                    /* try { // try from 0058e580 to 0068e583 has its CatchHandler @ 0058e784 */
  thunk_FUN_005af19c(DAT_00973408,&DAT_00172d79);
                    /* catch() { ... } // from try @ 0058e94c with catch @ 0058e984 */
  if (((DAT_00973428 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00973428), iVar3 != 0)) {
    FUN_00593ff8();
                    /* catch() { ... } // from try @ 0058e9f4 with catch @ 0058e99c */
    DAT_00973420 = FUN_00594090(&DAT_00973568);
    FUN_00850a04(&DAT_00973428);
  }
  uVar6 = FUN_005a5484(DAT_00973420);
  if ((uVar6 & 1) == 0) goto LAB_0058e70c;
  thunk_FUN_007f4888();
  if (((DAT_00973440 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00973440), iVar3 != 0)) {
                    /* try { // try from 0058ed0c to 0068ed0f has its CatchHandler @ 0058eee8 */
                    /* try { // try from 0058ed10 to 0068ed9b has its CatchHandler @ 0058eb3c */
    FUN_00594100();
    FUN_00594334(&DAT_00973760);
    DAT_00973438 = &DAT_00973760;
    FUN_00850a04(&DAT_00973440);
  }
  puVar9 = DAT_00973438;
  FUN_005a543c();
  uVar6 = FUN_0055e638(puVar9,0,0,&DAT_00172d79);
  if ((uVar6 & 1) != 0) {
    if (DAT_0095ffe0 != 0) {
      FUN_003540e4();
    }
    if (DAT_0095ffd8 == 0) {
      DAT_00972ee4 = 1;
LAB_0058e660:
      puVar10 = &DAT_00973450;
                    /* catch() { ... } // from try @ 0058f0a0 with catch @ 0058f0dc */
      if (((DAT_00973458 & 1) == 0) && (iVar3 = FUN_008508d4(), iVar3 != 0)) {
        FUN_00594394();
        if (DAT_00973945 != '\0') {
                    /* try { // try from 0058f0f4 to 0068f193 has its CatchHandler @ 0058f0f4
                       catch(type#1 @ 00000000) { ... } // from try @ 0058f0f4 with catch @ 0058f0f4
                       catch(type#1 @ 00000000) { ... } // from try @ 0058f328 with catch @ 0058f0f4
                        */
          DAT_00973945 = '\0';
          _DAT_00973910 = _DAT_00973910 ^ 0x61a7ddf587214d1b;
          uRam0000000000973918 = uRam0000000000973918 ^ 0x61a7ddf587214d1b;
          _DAT_00973920 = _DAT_00973920 ^ 0x61a7ddf587214d1b;
          uRam0000000000973928 = uRam0000000000973928 ^ 0x61a7ddf587214d1b;
          DAT_00973944 = DAT_00973944 ^ 0xf5;
          _DAT_00973930 = _DAT_00973930 ^ 0x61a7ddf587214d1b;
          uRam0000000000973938 = uRam0000000000973938 ^ 0x61a7ddf587214d1b;
          DAT_00973940 = DAT_00973940 ^ 0x87214d1b;
        }
        DAT_00973450 = &DAT_00973910;
LAB_0058f15c:
        FUN_00850a04(puVar10 + 1);
      }
    }
    else {
      bVar2 = FUN_00376acc();
      DAT_00972ee4 = (bVar2 ^ 0xff) & 1;
      if ((bVar2 & 1) == 0) goto LAB_0058e660;
      puVar10 = &DAT_00973468;
      if (((DAT_00973470 & 1) == 0) && (iVar3 = FUN_008508d4(), iVar3 != 0)) {
        FUN_0059464c();
        FUN_00594888(&DAT_009737af);
        DAT_00973468 = &DAT_009737af;
        goto LAB_0058f15c;
      }
    }
    DAT_00972f20 = (undefined *)*puVar10;
  }
  thunk_FUN_007f4888();
  if (((DAT_00973488 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_00973488), iVar3 != 0)) {
    FUN_005948fc();
    if (DAT_00973906 != '\0') {
      DAT_00973900 = DAT_00973900 ^ 0x51;
      DAT_00973906 = '\0';
                    /* try { // try from 0058ed9c to 0068ed9f has its CatchHandler @ 0058eef0 */
      DAT_00973901 = DAT_00973901 ^ 0xb;
                    /* try { // try from 0058eda0 to 0068ee0b has its CatchHandler @ 0058eb3c */
      DAT_00973902 = DAT_00973902 ^ 0x99;
      DAT_009738d8 = DAT_009738d8 ^ 0xebf50b1985990b51;
      DAT_00973903 = DAT_00973903 ^ 0x85;
      DAT_009738e0 = DAT_009738e0 ^ 0xebf50b1985990b51;
      DAT_009738e8 = DAT_009738e8 ^ 0xebf50b1985990b51;
      DAT_009738f0 = DAT_009738f0 ^ 0xebf50b1985990b51;
      DAT_009738f8 = DAT_009738f8 ^ 0xebf50b1985990b51;
      DAT_00973904 = DAT_00973904 ^ 0x19;
      DAT_00973905 = DAT_00973905 ^ 0xb;
    }
    DAT_00973480 = &DAT_009738d8;
    FUN_00850a04(&DAT_00973488);
                    /* try { // try from 0058ee0c to 0068ee0f has its CatchHandler @ 0058eeec */
  }
  puVar10 = DAT_00973480;
  FUN_005a543c();
  uVar6 = FUN_0055e638(puVar10,0,0,&DAT_0016efa8);
  if ((uVar6 & 1) != 0) {
    if (DAT_0095ffe0 != 0) {
      FUN_00351060();
    }
    if (DAT_0095ffd8 != 0) {
      FUN_0037683c();
    }
    FUN_003789e0();
    FUN_004134c8();
                    /* try { // try from 0058f0a0 to 0068f0a3 has its CatchHandler @ 0058f0dc */
                    /* try { // try from 0058f0a4 to 0068f0f3 has its CatchHandler @ 0058f058 */
    if (((DAT_009734a0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009734a0), iVar3 != 0)) {
      FUN_00594b70();
      FUN_00594dbc(&DAT_0097387c);
      DAT_00973498 = &DAT_0097387c;
      FUN_00850a04(&DAT_009734a0);
    }
    DAT_00972ee4 = 0;
    DAT_00972f20 = DAT_00973498;
  }
  thunk_FUN_007f2878();
LAB_0058e70c:
                    /* try { // try from 0058e710 to 0068e717 has its CatchHandler @ 0058e79c */
  if (DAT_00972f20 != (undefined *)0x0) {
    FUN_005a58f4(DAT_00972f20,DAT_00972ee4);
  }
                    /* try { // try from 0058e728 to 0068e72b has its CatchHandler @ 0058e76c */
  if (((DAT_009734b8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_009734b8), iVar3 != 0)) {
    FUN_00594e0c();
    if (DAT_00973a20 != '\0') {
                    /* try { // try from 0058e9e8 to 0068e9f3 has its CatchHandler @ 0058ea20 */
                    /* try { // try from 0058e9f4 to 0068ea37 has its CatchHandler @ 0058e99c */
      DAT_00973a20 = '\0';
      DAT_009739d8 = DAT_009739d8 ^ 0x235f575351cb8319;
      DAT_009739e0 = DAT_009739e0 ^ 0x235f575351cb8319;
      DAT_009739e8 = DAT_009739e8 ^ 0x235f575351cb8319;
      DAT_009739f0 = DAT_009739f0 ^ 0x235f575351cb8319;
      DAT_00973a00 = DAT_00973a00 ^ 0x235f575351cb8319;
      DAT_009739f8 = DAT_009739f8 ^ 0x235f575351cb8319;
                    /* catch() { ... } // from try @ 0058e9e8 with catch @ 0058ea20 */
      DAT_00973a08 = DAT_00973a08 ^ 0x235f575351cb8319;
      DAT_00973a10 = DAT_00973a10 ^ 0x235f575351cb8319;
                    /* catch() { ... } // from try @ 0058ea90 with catch @ 0058ea38 */
      DAT_00973a18 = DAT_00973a18 ^ 0x235f575351cb8319;
    }
    DAT_009734b0 = &DAT_009739d8;
    FUN_00850a04(&DAT_009734b8);
  }
  FUN_00485584();
                    /* try { // try from 0058e73c to 0068e73f has its CatchHandler @ 0058e784 */
  FUN_004855c0();
  FUN_004855d0();
                    /* try { // try from 0058e750 to 0068e753 has its CatchHandler @ 0058e754 */
                    /* catch() { ... } // from try @ 0058e460 with catch @ 0058e754
                       catch() { ... } // from try @ 0058e750 with catch @ 0058e754
                       try { // try from 0058e754 to 0068e7c7 has its CatchHandler @ 0058de20 */
  FUN_0058f338(local_b8);
                    /* catch() { ... } // from try @ 0058e0b8 with catch @ 0058e764 */
                    /* catch() { ... } // from try @ 0058e728 with catch @ 0058e76c */
  FUN_005a58f4(local_b8,0);
                    /* catch() { ... } // from try @ 0058e208 with catch @ 0058e770 */
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0058e080 with catch @ 0058e784
                       catch() { ... } // from try @ 0058e108 with catch @ 0058e784
                       catch() { ... } // from try @ 0058e2ec with catch @ 0058e784
                       catch() { ... } // from try @ 0058e580 with catch @ 0058e784
                       catch() { ... } // from try @ 0058e73c with catch @ 0058e784 */
                    /* catch() { ... } // from try @ 0058df4c with catch @ 0058e79c
                       catch() { ... } // from try @ 0058e710 with catch @ 0058e79c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048f338 | FUN_0058f338 */

void FUN_0058f338(char *param_1,undefined8 param_2,undefined8 param_3,char *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined1 **ppuStack_68;
  undefined8 *puStack_60;
  undefined8 uStack_58;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058f31c with catch @ 0058f340
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058f2e4 with catch @ 0058f350
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058f254 with catch @ 0058f364
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058f1f4 with catch @ 0058f368
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058f1b4 with catch @ 0058f378
                        */
  lVar1 = tpidr_el0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058f194 with catch @ 0058f37c
                        */
  lVar3 = *(long *)(lVar1 + 0x28);
  ppuStack_68 = &local_70;
  puStack_60 = &local_90;
  uStack_58 = 0xffffff80ffffffe0;
  local_90 = param_5;
  uStack_88 = param_6;
  local_80 = param_7;
  uStack_78 = param_8;
  local_70 = (undefined1 *)register0x00000008;
  iVar2 = vsnprintf(param_1,0x60,param_4,&local_70);
  if (*(long *)(lVar1 + 0x28) == lVar3) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(iVar2);
}


/* ELF VA 0x0048f3d8 | FUN_0058f3d8 */

void FUN_0058f3d8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058f3d8 with catch @ 0058f3f4
                        */
                    /* try { // try from 0058f3f8 to 0068f4a7 has its CatchHandler @ 0058f3f8
                       catch(type#1 @ 00000000) { ... } // from try @ 0058f3f8 with catch @ 0058f3f8
                       catch(type#1 @ 00000000) { ... } // from try @ 0058f63c with catch @ 0058f3f8
                       catch(type#1 @ 00000000) { ... } // from try @ 0058f72c with catch @ 0058f3f8
                       catch(type#1 @ 00000000) { ... } // from try @ 0058f75c with catch @ 0058f3f8
                       catch(type#1 @ 00000000) { ... } // from try @ 0058f780 with catch @ 0058f3f8
                       catch(type#1 @ 00000000) { ... } // from try @ 0058f808 with catch @ 0058f3f8
                        */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xc9fd69774b6d0d4f;
  local_40 = 0x989c041d2e9d1c4f;
  local_30 = 0x19c6684d4af86d23;
  if (((DAT_00972f38 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972f38), iVar2 != 0)) {
    FUN_0058f4b8(&DAT_00973631,&local_40);
    __cxa_atexit(FUN_0058f588,&DAT_00973631,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972f38);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048f4b8 | FUN_0058f4b8 */

void FUN_0058f4b8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0058f4e8 to 0068f4ef has its CatchHandler @ 0058f690 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0058f4fc to 0068f503 has its CatchHandler @ 0058f67c */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 0058f50c to 0068f513 has its CatchHandler @ 0058f678 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0058f524 to 0068f52f has its CatchHandler @ 0058f6b0 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0058f540 to 0068f547 has its CatchHandler @ 0058f6fc */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 0058f554 to 0068f55b has its CatchHandler @ 0058f6e8 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* try { // try from 0058f564 to 0068f56b has its CatchHandler @ 0058f6e4 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0058f57c to 0068f587 has its CatchHandler @ 0058f6d8 */
  param_1[0x17] = param_2[0x17];
  return;
}


/* ELF VA 0x0048f588 | FUN_0058f588 */

void FUN_0058f588(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0048f598 | FUN_0058f598 */

void FUN_0058f598(ulong *param_1)

{
                    /* try { // try from 0058f59c to 0068f5a3 has its CatchHandler @ 0058f6b0 */
  if ((char)param_1[3] != '\0') {
                    /* try { // try from 0058f5a8 to 0068f5bb has its CatchHandler @ 0058f6a4 */
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x194db9cd9b4dbd9f;
    *param_1 = *param_1 ^ 0x194db9cd9b4dbd9f;
    param_1[2] = param_1[2] ^ 0x194db9cd9b4dbd9f;
  }
  return;
}


/* ELF VA 0x0048f5d4 | FUN_0058f5d4 */

void FUN_0058f5d4(void)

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
  
                    /* try { // try from 0058f5e8 to 0068f5ef has its CatchHandler @ 0058f670 */
  lVar1 = tpidr_el0;
                    /* try { // try from 0058f5f8 to 0068f5ff has its CatchHandler @ 0058f66c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xd0fb4aa4c9002878;
  local_70 = 0xd1fb7da5fe013479;
  uStack_58 = 0xd1fb4ba4c6008919;
  uStack_60 = 0xbf961955f5011479;
                    /* try { // try from 0058f610 to 0068f61b has its CatchHandler @ 0058f6a4 */
  uStack_48 = 0x4f9319cd9b507829;
  local_50 = 0xbe9e19c79bf11079;
  uStack_38 = 0x6f0579a5c9001479;
  uStack_40 = 0xdafb71a5f0011379;
  if (((DAT_00972f50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972f50), iVar2 != 0)) {
    FUN_0058f6b4(&DAT_00973990,&local_70);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058f5f8 with catch @ 0058f66c
                        */
                    /* catch() { ... } // from try @ 0058f5e8 with catch @ 0058f670 */
                    /* catch() { ... } // from try @ 0058f5d4 with catch @ 0058f674 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058f50c with catch @ 0058f678
                        */
    __cxa_atexit(FUN_0058f8c4,&DAT_00973990,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0058f4fc with catch @ 0058f67c */
    FUN_00850a04(&DAT_00972f50);
  }
                    /* try { // try from 0058f628 to 0068f62f has its CatchHandler @ 0058f6ac */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0058f634 to 0068f63b has its CatchHandler @ 0058f6a8 */
                    /* try { // try from 0058f63c to 0068f723 has its CatchHandler @ 0058f3f8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0058f524 with catch @ 0058f6b0
                       catch() { ... } // from try @ 0058f59c with catch @ 0058f6b0 */
  __stack_chk_fail();
}


/* ELF VA 0x0048f6b4 | FUN_0058f6b4 */

void FUN_0058f6b4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x40] = 1;
                    /* catch() { ... } // from try @ 0058f4a8 with catch @ 0058f6c4 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 0058f57c with catch @ 0058f6d8 */
  param_1[3] = param_2[3];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058f564 with catch @ 0058f6e4
                        */
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 0058f554 with catch @ 0058f6e8 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0058f540 with catch @ 0058f6fc */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0058f724 to 0068f72b has its CatchHandler @ 0058f800 */
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 0058f72c to 0068f743 has its CatchHandler @ 0058f3f8 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 0058f744 to 0068f74b has its CatchHandler @ 0058f800 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 0058f754 to 0068f75b has its CatchHandler @ 0058f7f4 */
  param_1[0x12] = param_2[0x12];
                    /* try { // try from 0058f75c to 0068f777 has its CatchHandler @ 0058f3f8 */
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0058f778 to 0068f77f has its CatchHandler @ 0058f7e4 */
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 0058f780 to 0068f7bf has its CatchHandler @ 0058f3f8 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* try { // try from 0058f7c0 to 0068f7c3 has its CatchHandler @ 0058f7e0 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 0058f7d8 to 0068f7db has its CatchHandler @ 0058f7dc */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058f7d8 with catch @ 0058f7dc
                        */
  param_1[0x23] = param_2[0x23];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058f7c0 with catch @ 0058f7e0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058f778 with catch @ 0058f7e4
                        */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058f754 with catch @ 0058f7f4
                        */
  param_1[0x26] = param_2[0x26];
                    /* try { // try from 0058f7f8 to 0068f807 has its CatchHandler @ 0058f820 */
  param_1[0x27] = param_2[0x27];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058f724 with catch @ 0058f800
                       catch(type#1 @ 00000000) { ... } // from try @ 0058f744 with catch @ 0058f800
                        */
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 0058f808 to 0068f823 has its CatchHandler @ 0058f3f8 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0058f7f8 with catch @ 0058f820
                        */
                    /* catch() { ... } // from try @ 0058f870 with catch @ 0058f824 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* try { // try from 0058f86c to 0068f86f has its CatchHandler @ 0058f8a8 */
  param_1[0x35] = param_2[0x35];
                    /* try { // try from 0058f870 to 0068f8bf has its CatchHandler @ 0058f824 */
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
                    /* catch() { ... } // from try @ 0058f86c with catch @ 0058f8a8 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
                    /* catch() { ... } // from try @ 0058f90c with catch @ 0058f8c0 */
  return;
}


/* ELF VA 0x0048f8c4 | FUN_0058f8c4 */

void FUN_0058f8c4(undefined8 *param_1)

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


/* ELF VA 0x0048f8d8 | FUN_0058f8d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058f8d8(void)

{
  int iVar1;
  
                    /* try { // try from 0058f908 to 0068f90b has its CatchHandler @ 0058f944 */
                    /* try { // try from 0058f90c to 0068f95b has its CatchHandler @ 0058f8c0 */
  if (((DAT_00972f68 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972f68), iVar1 != 0)) {
    uRam0000000000973588 = 0x191a22c95d9c9ab;
    _DAT_00973580 = 0x5d41ad2c96d9e3ab;
    __cxa_atexit(FUN_0058f9c4,&DAT_00973580,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0058f908 with catch @ 0058f944 */
    FUN_00850a04(&DAT_00972f68);
    return;
  }
  return;
}


/* ELF VA 0x0048f954 | FUN_0058f954 */

void FUN_0058f954(ulong *param_1)

{
                    /* try { // try from 0058f95c to 0068f99f has its CatchHandler @ 0058f95c
                       catch() { ... } // from try @ 0058f95c with catch @ 0058f95c
                       catch() { ... } // from try @ 00590230 with catch @ 0058f95c */
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
                    /* try { // try from 0058f9a0 to 0068f9a7 has its CatchHandler @ 00590374 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xfd;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x2d;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x91;
    *param_1 = *param_1 ^ 0xe3912dfd25097b7b;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x25097b7b;
  }
  return;
}


/* ELF VA 0x0048f9c4 | FUN_0058f9c4 */

void FUN_0058f9c4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0048f9d4 | FUN_0058f9d4 */

void FUN_0058f9d4(void)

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
  uStack_38 = 0xfd4ff5b7abcf;
                    /* try { // try from 0058fa04 to 0068fa0b has its CatchHandler @ 0059030c */
  local_40 = 0x33b19a2d90d9eaab;
  uStack_32 = 0x332f;
  uStack_30 = 0x2d45f5b3abcf;
                    /* try { // try from 0058fa40 to 0068fa43 has its CatchHandler @ 00590314 */
  if (((DAT_00972f80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972f80), iVar2 != 0)) {
                    /* try { // try from 0058fa58 to 0068fa6b has its CatchHandler @ 00590318 */
    FUN_0058fab4(&DAT_0097361a,&local_40);
    __cxa_atexit(FUN_0058fb74,&DAT_0097361a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972f80);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048fab4 | FUN_0058fab4 */

void FUN_0058fab4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x16] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0058fad0 to 0068fad7 has its CatchHandler @ 00590310 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 0058fb18 to 0068fb1b has its CatchHandler @ 00590308 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0058fb38 to 0068fb3b has its CatchHandler @ 00590304 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  return;
}


/* ELF VA 0x0048fb74 | FUN_0058fb74 */

void FUN_0058fb74(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x0048fb84 | FUN_0058fb84 */

void FUN_0058fb84(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x2d;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xfd;
    param_1[1] = param_1[1] ^ 0xe3912dfd25097b7b;
    *param_1 = *param_1 ^ 0xe3912dfd25097b7b;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x25097b7b;
  }
  return;
}


/* ELF VA 0x0048fbe4 | FUN_0058fbe4 */

void FUN_0058fbe4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x2b9c3dceb58178;
  local_40 = 0xe92b9b3dfab4a279;
  uStack_31 = 0x65b479ef;
  if (((DAT_00972f98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00972f98), iVar2 != 0)) {
    FUN_0051af44(&DAT_009735b2,&local_40);
    __cxa_atexit(FUN_0051afec,&DAT_009735b2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972f98);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0048fcc8 | FUN_0058fcc8 */

void FUN_0058fcc8(void)

{
  int iVar1;
  
                    /* try { // try from 0058fd04 to 0068fd0b has its CatchHandler @ 00590300 */
  if (((DAT_00972fb0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972fb0), iVar1 != 0)) {
    DAT_009734d0 = 0x1a9;
    DAT_009734c8 = 0xd82a9f3dc9b5a079;
    __cxa_atexit(FUN_0058fd84,&DAT_009734c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972fb0);
    return;
  }
  return;
}


/* ELF VA 0x0048fd4c | FUN_0058fd4c */

void FUN_0058fd4c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa9;
    *param_1 = *param_1 ^ 0x57fb21ed7b6501a9;
  }
  return;
}


/* ELF VA 0x0048fd84 | FUN_0058fd84 */

void FUN_0058fd84(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0048fd94 | FUN_0058fd94 */

void FUN_0058fd94(void)

{
  int iVar1;
  
                    /* try { // try from 0058fdd0 to 0068fdd3 has its CatchHandler @ 005902f8 */
  if (((DAT_00972fc8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972fc8), iVar1 != 0)) {
    DAT_00973524 = 1;
    DAT_00973518 = 0x9c6e4a83f08c0cec;
                    /* try { // try from 0058fe08 to 0068fe0f has its CatchHandler @ 005902f4 */
    DAT_00973520 = 0x959a4ba0;
    __cxa_atexit(FUN_0058fe68,&DAT_00973518,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972fc8);
    return;
  }
  return;
}


/* ELF VA 0x0048fe24 | FUN_0058fe24 */

void FUN_0058fe24(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xc) != '\0') {
    *(undefined1 *)((long)param_1 + 0xc) = 0;
                    /* try { // try from 0058fe44 to 0068fe4b has its CatchHandler @ 005902fc */
    *param_1 = *param_1 ^ 0xf14339ed95ff2fcf;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x95ff2fcf;
  }
  return;
}


/* ELF VA 0x0048fe68 | FUN_0058fe68 */

void FUN_0058fe68(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0048fe78 | FUN_0058fe78 */

void FUN_0058fe78(void)

{
  int iVar1;
  
  if (((DAT_00972fe0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972fe0), iVar1 != 0)) {
                    /* try { // try from 0058febc to 0068fec7 has its CatchHandler @ 005902f0 */
    DAT_00973ce0 = 0x2ea8fec18fba9b91;
    DAT_00973cd8 = 0x8dff90a4ddd0f5f1;
    DAT_00973cc0 = 0x13a9c3c02ddef5fa;
    DAT_00973cb8 = 0x7df890afddd4f561;
    DAT_00973cd0 = 0x7dc69131b7bb9591;
    DAT_00973cc8 = 0x17a9613db3bb9691;
    DAT_00973cf0 = 1;
    DAT_00973c80 = 0x2da8f2c1b5bb05f3;
    DAT_00973c78 = 0x7d59fbc1bdbbbf91;
    DAT_00973c90 = 0x1da9c1c0b8bb9991;
    DAT_00973c88 = 0x1da9fbc12d519091;
    DAT_00973ce8 = 0xad57fcc1b8bbac90;
    DAT_00973ca0 = 0x19a961afddd6f5f3;
    DAT_00973c98 = 0x7dc991aaddd4f561;
    DAT_00973cb0 = 0x22a8c0c08fba9d91;
    DAT_00973ca8 = 0x19a9ffc1bfbb9b91;
    __cxa_atexit(FUN_0058ff20,&DAT_00973c78,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972fe0);
    return;
  }
  return;
}


/* ELF VA 0x0048ff20 | FUN_0058ff20 */

void FUN_0058ff20(undefined8 *param_1)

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


/* ELF VA 0x0048ff40 | FUN_0058ff40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0058ff40(void)

{
  int iVar1;
  
                    /* try { // try from 0058ff78 to 0068ff7f has its CatchHandler @ 005902ec */
  if (((DAT_00972ff8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00972ff8), iVar1 != 0)) {
                    /* try { // try from 0058ff84 to 0068ff9b has its CatchHandler @ 005902e4 */
    DAT_00973ac0 = 0x70aefa0639ff2ba1;
    DAT_00973ab8 = 0x710fa8625e934bc3;
    DAT_00973ad0 = 0x70a3fa0839f32bac;
    DAT_00973ac8 = 0x710faa62c9f62b91;
    DAT_00973ae0._0_6_ = 0xb0439f62ba2;
    DAT_00973ad8 = 0x710f070f39f62b95;
    ram0x00973aee = 0x2b9d519343c327fe;
    DAT_00973ae0._6_2_ = 0x19ff;
    DAT_00973ae8._0_6_ = 0xab625c9346c3;
                    /* try { // try from 0058ffc8 to 0068ffd3 has its CatchHandler @ 005902c0 */
    DAT_00973a90 = 0x7091fb9359937bc2;
    DAT_00973a88 = 0x14ff9763599361c3;
    DAT_00973af6 = 1;
    DAT_00973aa0 = 0x7197fb0839f12ba3;
    DAT_00973a98 = 0x7192fb0339c12a92;
    DAT_00973ab0 = 0x21feaa62c9cc2a92;
    DAT_00973aa8 = 0x70adfa0639f32ba1;
    __cxa_atexit(FUN_0058fff0,&DAT_00973a88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00972ff8);
    return;
  }
  return;
}


/* ELF VA 0x0048fff0 | FUN_0058fff0 */

void FUN_0058fff0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x66) = 0;
  *(undefined8 *)((long)param_1 + 0x5e) = 0;
                    /* try { // try from 0058fffc to 0068ffff has its CatchHandler @ 005902ac */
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


/* ELF VA 0x0049000c | FUN_0059000c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0059000c(void)

{
  int iVar1;
  
  if (((DAT_00973010 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00973010), iVar1 != 0)) {
    uRam0000000000973ec8 = 0x2392381527c94e;
    _DAT_00973ec0 = 0xa8fc152704fa91f;
    uRam0000000000973ea8 = 0x647f633c1526c97f;
    _DAT_00973ea0 = 0xb1d930214bfa01f;
    uRam0000000000973eb8 = 0x697ffb53424ea91f;
    _DAT_00973eb0 = 0x5b7efd53774fa71f;
    DAT_00973ed7 = 1;
                    /* try { // try from 0059008c to 0069008f has its CatchHandler @ 00590288 */
    uRam0000000000973e68 = 0xa1b933b15bfac1f;
    _DAT_00973e60 = 0x637ffe53704faf1f;
    uRam0000000000973e78 = 0xb8ffd53784f9e1e;
    _DAT_00973e70 = 0x657fc152e51dc85e;
    uRam0000000000973e88 = 0x6e7fc552494ea21f;
    _DAT_00973e80 = 0x6b7ffc53e52fc978;
    uRam0000000000973e98 = 0x507ec352474e981e;
    _DAT_00973e90 = 0x507ef253e5b3a51f;
    uRam0000000000973e38 = 0xb1193311521c97b;
    _DAT_00973e30 = 0xb8ff453704f881f;
    uRam0000000000973e48 = 0xb149337152ac953;
    _DAT_00973e40 = 0xb8f6d3b1525c97b;
    DAT_00973ecf._0_1_ = 0xb;
    DAT_00973ecf._1_7_ = 0xaf6d36152ac972;
    uRam0000000000973e58 = 0x637ff153714f397a;
    _DAT_00973e50 = 0xb11933e1522c97a;
    __cxa_atexit(FUN_005900d4,&DAT_00973e30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973010);
    return;
  }
  return;
}


/* ELF VA 0x004900d4 | FUN_005900d4 */

void FUN_005900d4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x9f) = 0;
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


/* ELF VA 0x004900f8 | FUN_005900f8 */

void FUN_005900f8(void)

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
                    /* try { // try from 00590130 to 0069013b has its CatchHandler @ 00590278 */
  uStack_58 = 0x21d5b5b75493fb4c;
  local_60 = 0x2145d0e704f2b923;
  uStack_48 = 0xb78;
  uStack_50 = 0x20e5b4b55496fb4f;
  uStack_3e = 0x2bdd7fb4e6e638f3;
  local_46 = 0x72b4e5e637f3;
  uStack_40 = 0xac22;
                    /* try { // try from 00590168 to 00690173 has its CatchHandler @ 00590268 */
  if (((DAT_00973028 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973028), iVar2 != 0)) {
    FUN_005901d8(&DAT_009738a6,&local_60);
                    /* try { // try from 0059019c to 0069019f has its CatchHandler @ 00590258 */
    __cxa_atexit(FUN_00590338,&DAT_009738a6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973028);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004901d8 | FUN_005901d8 */

void FUN_005901d8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00590224 to 0069022f has its CatchHandler @ 00590248 */
  param_1[8] = param_2[8];
                    /* try { // try from 00590230 to 0069038b has its CatchHandler @ 0058f95c */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 00590224 with catch @ 00590248 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 0059019c with catch @ 00590258 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00590168 with catch @ 00590268 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 00590130 with catch @ 00590278 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 0059008c with catch @ 00590288 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 0058fffc with catch @ 005902ac */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 0058ffc8 with catch @ 005902c0 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 0058ff84 with catch @ 005902e4 */
                    /* catch() { ... } // from try @ 0058fe68 with catch @ 005902e8 */
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 0058ff78 with catch @ 005902ec */
                    /* catch() { ... } // from try @ 0058febc with catch @ 005902f0 */
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 0058fe08 with catch @ 005902f4 */
                    /* catch() { ... } // from try @ 0058fdd0 with catch @ 005902f8 */
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 0058fe44 with catch @ 005902fc */
                    /* catch() { ... } // from try @ 0058fd04 with catch @ 00590300 */
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 0058fb38 with catch @ 00590304 */
                    /* catch() { ... } // from try @ 0058fb18 with catch @ 00590308 */
  param_1[0x24] = param_2[0x24];
                    /* catch() { ... } // from try @ 0058fa04 with catch @ 0059030c */
                    /* catch() { ... } // from try @ 0058fad0 with catch @ 00590310 */
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 0058fa40 with catch @ 00590314 */
                    /* catch() { ... } // from try @ 0058fa58 with catch @ 00590318 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  return;
}

