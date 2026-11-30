/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x00490338 | FUN_00590338 */

void FUN_00590338(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x22) = 0;
  *(undefined8 *)((long)param_1 + 0x1a) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049034c | FUN_0059034c */

void FUN_0059034c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x2a) != '\0') {
                    /* catch() { ... } // from try @ 0058f9a0 with catch @ 00590374 */
                    /* try { // try from 0059038c to 006906bb has its CatchHandler @ 0059038c
                       catch() { ... } // from try @ 0059038c with catch @ 0059038c
                       catch() { ... } // from try @ 005908a0 with catch @ 0059038c */
    *(undefined1 *)((long)param_1 + 0x2a) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0xf3;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) ^ 0x2b;
    param_1[1] = param_1[1] ^ 0xf165653785232bf3;
    *param_1 = *param_1 ^ 0xf165653785232bf3;
    param_1[3] = param_1[3] ^ 0xf165653785232bf3;
    param_1[2] = param_1[2] ^ 0xf165653785232bf3;
    param_1[4] = param_1[4] ^ 0xf165653785232bf3;
  }
  return;
}


/* ELF VA 0x004903a8 | FUN_005903a8 */

void FUN_005903a8(void)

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
  uStack_48 = 0xf1e5cba8f95d219f;
  local_50 = 0x508aa6c79cad309f;
  uStack_38 = 0x8aa6c797ad269f;
  uStack_40 = 0x698b9bc697ad229f;
  local_31 = 0x53;
  uStack_30 = 0x5ba3c792ad219f;
  if (((DAT_00973040 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973040), iVar2 != 0)) {
    FUN_00590488(&DAT_00973787,&local_50);
    __cxa_atexit(FUN_005905d0,&DAT_00973787,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973040);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00490488 | FUN_00590488 */

void FUN_00590488(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004905d0 | FUN_005905d0 */

void FUN_005905d0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x004905e4 | FUN_005905e4 */

void FUN_005905e4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0x17;
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x1b;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0x5b;
    param_1[1] = param_1[1] ^ 0xd15b1b17297d914f;
    *param_1 = *param_1 ^ 0xd15b1b17297d914f;
    param_1[3] = param_1[3] ^ 0xd15b1b17297d914f;
    param_1[2] = param_1[2] ^ 0xd15b1b17297d914f;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x297d914f;
  }
  return;
}


/* ELF VA 0x0049065c | FUN_0059065c */

void FUN_0059065c(void)

{
  int iVar1;
  
  if (((DAT_00973058 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00973058), iVar1 != 0)) {
                    /* try { // try from 005906bc to 006906bf has its CatchHandler @ 005909a0 */
    DAT_009734e0 = 0x1a5;
    DAT_009734d8 = 0x7d8050adae781e86;
    __cxa_atexit(FUN_002f6c7c,&DAT_009734d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973058);
    return;
  }
  return;
}


/* ELF VA 0x004906e0 | FUN_005906e0 */

void FUN_005906e0(void)

{
  int iVar1;
  
  if (((DAT_00973070 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00973070), iVar1 != 0)) {
    DAT_00972ef0 = 0xee2e5980;
    DAT_00972ef4 = 0x1c3;
    __cxa_atexit(FUN_005907a4,&DAT_00972ef0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973070);
    return;
  }
  return;
}


/* ELF VA 0x00490768 | FUN_00590768 */

void FUN_00590768(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* try { // try from 00590778 to 00690783 has its CatchHandler @ 00590990 */
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc3;
    *param_1 = *param_1 ^ 0xcb0b3da5;
  }
  return;
}


/* ELF VA 0x004907a4 | FUN_005907a4 */

void FUN_005907a4(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004907b4 | FUN_005907b4 */

void FUN_005907b4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined7 uStack_38;
  undefined4 local_31;
  long local_28;
  
                    /* try { // try from 005907b8 to 006907bb has its CatchHandler @ 00590980 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xff1165fe4f69bd0b;
  local_50 = 0x5e7e08912a99ac0b;
  uStack_38 = 0x7f05912599b50b;
  uStack_40 = 0x5d7e35902a99bf0b;
  local_31 = 0x49b50b64;
  if (((DAT_00973088 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973088), iVar2 != 0)) {
    FUN_00590898(&DAT_0097373c,&local_50);
    __cxa_atexit(FUN_005909c0,&DAT_0097373c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973088);
  }
                    /* try { // try from 00590804 to 0069080f has its CatchHandler @ 00590970 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00490898 | FUN_00590898 */

void FUN_00590898(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 005908a0 to 006909cf has its CatchHandler @ 0059038c */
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
                    /* catch() { ... } // from try @ 0059088c with catch @ 00590960 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* catch() { ... } // from try @ 00590804 with catch @ 00590970 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 005907b8 with catch @ 00590980 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 00590778 with catch @ 00590990 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 005906bc with catch @ 005909a0 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  return;
}


/* ELF VA 0x004909c0 | FUN_005909c0 */

void FUN_005909c0(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* try { // try from 005909d0 to 00690bbb has its CatchHandler @ 005909d0
                       catch() { ... } // from try @ 005909d0 with catch @ 005909d0
                       catch() { ... } // from try @ 00590bc8 with catch @ 005909d0
                       catch() { ... } // from try @ 00590c68 with catch @ 005909d0 */
  return;
}


/* ELF VA 0x004909d4 | FUN_005909d4 */

void FUN_005909d4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xdb;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xd;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x49;
    param_1[1] = param_1[1] ^ 0xdfafb5419f490ddb;
    *param_1 = *param_1 ^ 0xdfafb5419f490ddb;
    param_1[3] = param_1[3] ^ 0xdfafb5419f490ddb;
    param_1[2] = param_1[2] ^ 0xdfafb5419f490ddb;
  }
  return;
}


/* ELF VA 0x00490a30 | FUN_00590a30 */

void FUN_00590a30(void)

{
  int iVar1;
  
  if (((DAT_009730a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009730a0), iVar1 != 0)) {
    DAT_009734f0 = 0x1a7;
    DAT_009734e8 = 0x2ace240726a6ca84;
    __cxa_atexit(FUN_0050caa4,&DAT_009734e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009730a0);
    return;
  }
  return;
}


/* ELF VA 0x00490ab4 | FUN_00590ab4 */

void FUN_00590ab4(void)

{
  int iVar1;
  
  if (((DAT_009730b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009730b8), iVar1 != 0)) {
    DAT_00972ef8 = 0x66f08d82;
    DAT_00972efc = 0x169;
    __cxa_atexit(FUN_00590b7c,&DAT_00972ef8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009730b8);
    return;
  }
  return;
}


/* ELF VA 0x00490b3c | FUN_00590b3c */

void FUN_00590b3c(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x69;
    *param_1 = *param_1 ^ 0x43d5e9a7;
  }
  return;
}


/* ELF VA 0x00490b7c | FUN_00590b7c */

void FUN_00590b7c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00490b8c | FUN_00590b8c */

void FUN_00590b8c(void)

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
  uStack_48 = 0xf0fdf9ff7;
                    /* try { // try from 00590bbc to 00690bc7 has its CatchHandler @ 00590d2c */
  local_50 = 0x1232ea6d6a2f8ef7;
                    /* try { // try from 00590bc8 to 00690c53 has its CatchHandler @ 005909d0 */
  uStack_3b = 0xbd6a2f94f72633d1;
  uStack_43 = 0x2c3377;
  uStack_40 = 0x6c672faff6;
  if (((DAT_009730d0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009730d0), iVar2 != 0)) {
    FUN_00590c6c(&DAT_009736b5,&local_50);
    __cxa_atexit(FUN_00590d64,&DAT_009736b5,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009730d0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00590c68 to 00690d5b has its CatchHandler @ 005909d0 */
  __stack_chk_fail();
}


/* ELF VA 0x00490c6c | FUN_00590c6c */

void FUN_00590c6c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1d] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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
                    /* catch() { ... } // from try @ 00590c54 with catch @ 00590d1c */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 00590bbc with catch @ 00590d2c */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  return;
}


/* ELF VA 0x00490d64 | FUN_00590d64 */

void FUN_00590d64(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00490d78 | FUN_00590d78 */

void FUN_00590d78(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0x93e357bddfff2f27;
    *param_1 = *param_1 ^ 0x93e357bddfff2f27;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xbd;
                    /* catch() { ... } // from try @ 00590e28 with catch @ 00590dd0 */
    param_1[2] = param_1[2] ^ 0x93e357bddfff2f27;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xdfff2f27;
  }
  return;
}


/* ELF VA 0x00490de0 | FUN_00590de0 */

void FUN_00590de0(void)

{
  int iVar1;
  
                    /* try { // try from 00590e1c to 00690e27 has its CatchHandler @ 00590e54 */
  if (((DAT_009730e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009730e8), iVar1 != 0)) {
                    /* try { // try from 00590e28 to 00690e6b has its CatchHandler @ 00590dd0 */
    DAT_00973508 = 0x664ef45bec48f67e;
    DAT_00973510 = 0x13bb834;
    __cxa_atexit(FUN_00590ec0,&DAT_00973508,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00590e1c with catch @ 00590e54 */
    FUN_00850a04(&DAT_009730e8);
    return;
  }
  return;
}


/* ELF VA 0x00490e68 | FUN_00590e68 */

void FUN_00590e68(ulong *param_1)

{
                    /* catch() { ... } // from try @ 00590eb8 with catch @ 00590e6c */
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x5d;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xd5;
                    /* try { // try from 00590eb4 to 00690eb7 has its CatchHandler @ 00590f28 */
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x3b;
                    /* try { // try from 00590eb8 to 00690f3f has its CatchHandler @ 00590e6c */
    *param_1 = *param_1 ^ 0x7638735893bd55d;
  }
  return;
}


/* ELF VA 0x00490ec0 | FUN_00590ec0 */

void FUN_00590ec0(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00490ed0 | FUN_00590ed0 */

void FUN_00590ed0(void)

{
  int iVar1;
  
  if (((DAT_00973100 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00973100), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00590eb4 with catch @ 00590f28 */
    DAT_00972f00 = 0xac1eb178;
    DAT_00972f04 = 0x135;
                    /* catch() { ... } // from try @ 00590f8c with catch @ 00590f40 */
    __cxa_atexit(FUN_00590f98,&DAT_00972f00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973100);
    return;
  }
  return;
}


/* ELF VA 0x00490f58 | FUN_00590f58 */

void FUN_00590f58(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x35;
                    /* try { // try from 00590f88 to 00690f8b has its CatchHandler @ 0059101c */
                    /* try { // try from 00590f8c to 00691033 has its CatchHandler @ 00590f40 */
    *param_1 = *param_1 ^ 0x893bd55d;
  }
  return;
}


/* ELF VA 0x00490f98 | FUN_00590f98 */

void FUN_00590f98(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00490fa8 | FUN_00590fa8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00590fa8(void)

{
  int iVar1;
  
  if (((DAT_00973118 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00973118), iVar1 != 0)) {
    DAT_00972eb8 = 0xfb676d231945ef93;
    DAT_00972eb0 = 0xff676f2313454d6e;
    DAT_00972ec8._0_7_ = 0x6767232b447a6f;
    DAT_00972ec0 = 0xf067f5717a2b1f9f;
    ram0x00972ed7 = 0xb7fb437b131e079f;
    DAT_00972ec8._7_1_ = 0xf1;
    DAT_00972ed0._0_7_ = 0xc05d315457c6f;
    DAT_00972edf = 1;
                    /* catch() { ... } // from try @ 00590f88 with catch @ 0059101c */
    DAT_00972e78 = 0x9f97ef7f7a141e0a;
    DAT_00972e70 = 0x9f35044b7b2e1f0a;
    DAT_00972e88 = 0xcd666b238b2e1f0a;
    DAT_00972e80 = 0x9f31044b7b151e00;
    DAT_00972e98 = 0x9f0405467b191e3d;
    DAT_00972e90 = 0x9e0205737a171e9f;
    DAT_00972ea8 = 0xf0676b238bb97f6f;
    DAT_00972ea0 = 0xc9666d231045ef01;
    DAT_00972e38 = 0xcd6660231b45796f;
    DAT_00972e30 = 0xf167682317456c6f;
    DAT_00972e48 = 0xf26760232a44ef0f;
    DAT_00972e40 = 0x9f0a05d324444e6e;
                    /* try { // try from 00591034 to 006911b7 has its CatchHandler @ 00591034
                       catch(type#1 @ 00000000) { ... } // from try @ 00591034 with catch @ 00591034
                       catch(type#1 @ 00000000) { ... } // from try @ 00591208 with catch @ 00591034
                       catch(type#1 @ 00000000) { ... } // from try @ 0059136c with catch @ 00591034
                       catch(type#1 @ 00000000) { ... } // from try @ 00591514 with catch @ 00591034
                       catch(type#1 @ 00000000) { ... } // from try @ 005915d8 with catch @ 00591034
                        */
    DAT_00972e58 = 0x9f97f9467b1d1e34;
    DAT_00972e50 = 0x9e0505d328444e6e;
    LAB_00972e68 = 0x9f3104d320447d6f;
    DAT_00972e60 = 0x6f0705497b2b1f00;
    __cxa_atexit(FUN_00591050,&DAT_00972e30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973118);
    return;
  }
  return;
}


/* ELF VA 0x00491050 | FUN_00591050 */

void FUN_00591050(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0xa7) = 0;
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


/* ELF VA 0x00491074 | FUN_00591074 */

void FUN_00591074(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xabf877c62b8990;
  local_40 = 0x97abff77f22aaa91;
  uStack_31 = 0xfbbc9191;
  if (((DAT_00973130 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973130), iVar2 != 0)) {
    FUN_00591158(&DAT_009735c6,&local_40);
    __cxa_atexit(FUN_00591200,&DAT_009735c6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973130);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00491158 | FUN_00591158 */

void FUN_00591158(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 005911b8 to 006911c7 has its CatchHandler @ 005915e0 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 005911d4 to 006911e3 has its CatchHandler @ 005914dc */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 005911ec to 00691207 has its CatchHandler @ 005914a0 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x00491200 | FUN_00591200 */

void FUN_00591200(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00591208 to 0069124f has its CatchHandler @ 00591034 */
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x00491210 | FUN_00591210 */

void FUN_00591210(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x41;
                    /* try { // try from 00591250 to 0069125f has its CatchHandler @ 0059147c */
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 9;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0xfb;
    param_1[1] = param_1[1] ^ 0x297b45a773fb0941;
    *param_1 = *param_1 ^ 0x297b45a773fb0941;
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
                    /* try { // try from 00591260 to 0069127b has its CatchHandler @ 00591464 */
  return;
}


/* ELF VA 0x00491264 | FUN_00591264 */

void FUN_00591264(void)

{
  int iVar1;
  
  if (((DAT_00973148 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00973148), iVar1 != 0)) {
    DAT_00973528 = 0x1e806ea31e2cea9e;
    DAT_00973530 = 0x173aaade;
    DAT_00973534 = 0x1cd;
    __cxa_atexit(FUN_00591348,&DAT_00973528,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973148);
    return;
  }
                    /* try { // try from 0059128c to 00691293 has its CatchHandler @ 00591460 */
  return;
}


/* ELF VA 0x004912f4 | FUN_005912f4 */

void FUN_005912f4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
                    /* try { // try from 00591324 to 00691327 has its CatchHandler @ 00591450 */
                    /* try { // try from 00591330 to 00691337 has its CatchHandler @ 0059144c */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xcd;
                    /* try { // try from 0059133c to 00691343 has its CatchHandler @ 00591448 */
    *param_1 = *param_1 ^ 0x7fad1dcd7b5fc9bd;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x7b5fc9bd;
  }
  return;
}


/* ELF VA 0x00491348 | FUN_00591348 */

void FUN_00591348(undefined8 *param_1)

{
                    /* try { // try from 0059134c to 00691353 has its CatchHandler @ 0059149c */
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00491358 | FUN_00591358 */

void FUN_00591358(void)

{
  int iVar1;
  
                    /* try { // try from 00591368 to 0069136b has its CatchHandler @ 00591430 */
                    /* try { // try from 0059136c to 0069150b has its CatchHandler @ 00591034 */
  if (((DAT_00973160 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00973160), iVar1 != 0)) {
    DAT_00972f08 = 0x5e7aad98;
    DAT_00972f0c = 0x1cd;
    __cxa_atexit(FUN_0046c52c,&DAT_00972f08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973160);
    return;
  }
  return;
}


/* ELF VA 0x004913e0 | FUN_005913e0 */

void FUN_005913e0(void)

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
  uStack_48 = 0x275bcd6107439317;
  local_50 = 0xb1abcf610343b317;
  uStack_38 = 0xbfabcf6105439117;
  uStack_40 = 0xbfabc6610e43a616;
  local_30 = 0xf52c86105439a17;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00591330 with catch @ 0059144c
                        */
                    /* catch() { ... } // from try @ 00591324 with catch @ 00591450 */
  if (((DAT_00973178 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973178), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0059128c with catch @ 00591460 */
                    /* catch() { ... } // from try @ 00591260 with catch @ 00591464 */
    FUN_005914c0(&DAT_009737d7,&local_50);
                    /* catch() { ... } // from try @ 00591250 with catch @ 0059147c */
    __cxa_atexit(FUN_00591610,&DAT_009737d7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973178);
  }
                    /* catch() { ... } // from try @ 00591368 with catch @ 00591430 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0059133c with catch @ 00591448
                        */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004914c0 | FUN_005914c0 */

void FUN_005914c0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x28] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 005911d4 with catch @ 005914dc */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 0059150c to 00691513 has its CatchHandler @ 005915d0 */
  param_1[8] = param_2[8];
                    /* try { // try from 00591514 to 0069152b has its CatchHandler @ 00591034 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0059152c to 00691533 has its CatchHandler @ 005915d0 */
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 00591534 to 00691537 has its CatchHandler @ 005915c0 */
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 0059153c to 00691543 has its CatchHandler @ 005915c4 */
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 00591544 to 00691563 has its CatchHandler @ 005915e4 */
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
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00591534 with catch @ 005915c0
                        */
  param_1[0x1e] = param_2[0x1e];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0059153c with catch @ 005915c4
                        */
                    /* try { // try from 005915c8 to 006915d7 has its CatchHandler @ 005915dc */
  param_1[0x1f] = param_2[0x1f];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0059150c with catch @ 005915d0
                       catch(type#1 @ 00000000) { ... } // from try @ 0059152c with catch @ 005915d0
                        */
  param_1[0x20] = param_2[0x20];
                    /* try { // try from 005915d8 to 0069161f has its CatchHandler @ 00591034 */
  param_1[0x21] = param_2[0x21];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005915c8 with catch @ 005915dc
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005911b8 with catch @ 005915e0
                        */
  param_1[0x22] = param_2[0x22];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00591544 with catch @ 005915e4
                        */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  return;
}


/* ELF VA 0x00491610 | FUN_00591610 */

void FUN_00591610(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 0059166c with catch @ 00591620 */
  return;
}


/* ELF VA 0x00491624 | FUN_00591624 */

void FUN_00591624(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
    *(undefined1 *)(param_1 + 5) = 0;
    param_1[1] = param_1[1] ^ 0xf7b7db1bd9327c7;
    *param_1 = *param_1 ^ 0xf7b7db1bd9327c7;
    param_1[3] = param_1[3] ^ 0xf7b7db1bd9327c7;
    param_1[2] = param_1[2] ^ 0xf7b7db1bd9327c7;
    param_1[4] = param_1[4] ^ 0xf7b7db1bd9327c7;
  }
  return;
}


/* ELF VA 0x00491664 | FUN_00591664 */

void FUN_00591664(void)

{
  int iVar1;
  
                    /* try { // try from 00591668 to 0069166b has its CatchHandler @ 005916a4 */
                    /* try { // try from 0059166c to 006916bb has its CatchHandler @ 00591620 */
                    /* catch() { ... } // from try @ 00591668 with catch @ 005916a4 */
  if (((DAT_00973190 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00973190), iVar1 != 0)) {
                    /* try { // try from 005916bc to 0069173b has its CatchHandler @ 005916bc
                       catch() { ... } // from try @ 005916bc with catch @ 005916bc
                       catch() { ... } // from try @ 00591768 with catch @ 005916bc
                       catch() { ... } // from try @ 005918c0 with catch @ 005916bc */
    DAT_00973556 = 1;
    DAT_00973548 = 0xfafa261fdeda0cf4;
    DAT_00973550 = 0xcfc640ba;
    DAT_00973554 = 0x5519;
    __cxa_atexit(FUN_0059175c,&DAT_00973548,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973190);
    return;
  }
  return;
}


/* ELF VA 0x004916fc | FUN_005916fc */

void FUN_005916fc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x71;
                    /* try { // try from 0059173c to 0069173f has its CatchHandler @ 00591900 */
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x55;
    *param_1 = *param_1 ^ 0x89d75571bba92fd7;
                    /* try { // try from 00591754 to 00691767 has its CatchHandler @ 00591918 */
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xbba92fd7;
  }
  return;
}


/* ELF VA 0x0049175c | FUN_0059175c */

void FUN_0059175c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
                    /* try { // try from 00591768 to 00691817 has its CatchHandler @ 005916bc */
  return;
}


/* ELF VA 0x0049176c | FUN_0059176c */

void FUN_0059176c(void)

{
  int iVar1;
  
  if (((DAT_009731a8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009731a8), iVar1 != 0)) {
    DAT_00972f10 = 0x9e8c4bf2;
    DAT_00972f14 = 0x171;
    __cxa_atexit(FUN_00591834,&DAT_00972f10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009731a8);
    return;
  }
  return;
}


/* ELF VA 0x004917f4 | FUN_005917f4 */

void FUN_005917f4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
                    /* try { // try from 00591818 to 0069182f has its CatchHandler @ 005918fc */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x71;
    *param_1 = *param_1 ^ 0xbba92fd7;
  }
  return;
}


/* ELF VA 0x00491834 | FUN_00591834 */

void FUN_00591834(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00491844 | FUN_00591844 */

void FUN_00591844(void)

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
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined8 uStack_3c;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0xa71fd2fe1e3d6feb;
  local_70 = 0xc74d83ae7a53031b;
  uStack_58 = 0xa72dd3cd1f3b6f70;
  uStack_60 = 0xa72fd3cf1f3e6f7b;
  uStack_48 = 0x7c53031b;
  local_50 = 0x5712d2fe1e016e7e;
  uStack_3c = 0xcfad011bca4dbeaf;
  uStack_44 = 0xc94dbeaf;
  uStack_40 = 0x7a530d1b;
  uStack_88 = 0xa7bdb1afef396f7b;
  local_90 = 0xa727d35feab38ffa;
  uStack_78 = 0xc74db9afefa68feb;
  uStack_80 = 0x5b28d3ff1e306f73;
                    /* try { // try from 005918c0 to 00691973 has its CatchHandler @ 005916bc */
  if (((DAT_009731c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009731c0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 005918b4 with catch @ 005918d8 */
    FUN_00591934(&DAT_00973a28,&local_90);
    __cxa_atexit(FUN_00591c24,&DAT_00973a28,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00591818 with catch @ 005918fc */
                    /* catch() { ... } // from try @ 0059173c with catch @ 00591900 */
    FUN_00850a04(&DAT_009731c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 005918b4 to 006918bf has its CatchHandler @ 005918d8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00491934 | FUN_00591934 */

void FUN_00591934(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5c] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00591974 to 006919f7 has its CatchHandler @ 00591974
                       catch() { ... } // from try @ 00591974 with catch @ 00591974
                       catch() { ... } // from try @ 00591af4 with catch @ 00591974 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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
                    /* try { // try from 005919f8 to 00691a03 has its CatchHandler @ 00591be4 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 00591a0c to 00691a17 has its CatchHandler @ 00591bcc */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 00591a2c to 00691aa7 has its CatchHandler @ 00591bfc */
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
                    /* try { // try from 00591aa8 to 00691abf has its CatchHandler @ 00591bc8 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 00591ac0 to 00691adb has its CatchHandler @ 00591bc4 */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* try { // try from 00591aec to 00691af3 has its CatchHandler @ 00591bc0 */
  param_1[0x35] = param_2[0x35];
                    /* try { // try from 00591af4 to 00691c5b has its CatchHandler @ 00591974 */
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
                    /* catch() { ... } // from try @ 00591aec with catch @ 00591bc0 */
                    /* catch() { ... } // from try @ 00591ac0 with catch @ 00591bc4 */
  param_1[0x50] = param_2[0x50];
                    /* catch() { ... } // from try @ 00591aa8 with catch @ 00591bc8 */
                    /* catch() { ... } // from try @ 00591a0c with catch @ 00591bcc */
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  param_1[0x53] = param_2[0x53];
                    /* catch() { ... } // from try @ 005919f8 with catch @ 00591be4 */
  param_1[0x54] = param_2[0x54];
  param_1[0x55] = param_2[0x55];
  param_1[0x56] = param_2[0x56];
                    /* catch() { ... } // from try @ 00591a2c with catch @ 00591bfc */
  param_1[0x57] = param_2[0x57];
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  return;
}


/* ELF VA 0x00491c24 | FUN_00591c24 */

void FUN_00591c24(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x54) = 0;
  *(undefined8 *)((long)param_1 + 0x4c) = 0;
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


/* ELF VA 0x00491c40 | FUN_00591c40 */

void FUN_00591c40(void)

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
                    /* try { // try from 00591c5c to 00691d2b has its CatchHandler @ 00591c5c
                       catch() { ... } // from try @ 00591c5c with catch @ 00591c5c
                       catch() { ... } // from try @ 00592018 with catch @ 00591c5c
                       catch() { ... } // from try @ 005927b4 with catch @ 00591c5c
                       catch() { ... } // from try @ 00592808 with catch @ 00591c5c
                       catch() { ... } // from try @ 00592eb0 with catch @ 00591c5c */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xd39bba56;
  local_50 = 0x75dbcf0ada9b9a57;
  uStack_3c = 0x6bc8ea061ab69f6e;
  uStack_44 = 0x47dacd0a;
  uStack_40 = 0xbbcaeaa7;
  if (((DAT_009731d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009731d8), iVar2 != 0)) {
    FUN_005544a0(&DAT_00973698,&local_50);
    __cxa_atexit(FUN_00554590,&DAT_00973698,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009731d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00491d20 | FUN_00591d20 */

void FUN_00591d20(void)

{
  int iVar1;
  
                    /* try { // try from 00591d2c to 00691d2f has its CatchHandler @ 005932e4 */
                    /* try { // try from 00591d54 to 00691d57 has its CatchHandler @ 005932d4 */
  if (((DAT_009731f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009731f0), iVar1 != 0)) {
                    /* try { // try from 00591d7c to 00691d7f has its CatchHandler @ 005932c4 */
    DAT_00973500 = 0x161;
    DAT_009734f8 = 0x81ba9647aa5d0fb1;
    __cxa_atexit(FUN_003b9c24,&DAT_009734f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009731f0);
    return;
  }
  return;
}


/* ELF VA 0x00491da4 | FUN_00591da4 */

void FUN_00591da4(void)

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
                    /* try { // try from 00591dcc to 00691dcf has its CatchHandler @ 005932a4 */
  uStack_48 = 0x41ad09318d57ec33;
  local_50 = 0x215d05318757cb33;
  uStack_38 = 0x91026859e9058068;
  uStack_40 = 0x400d685be905805d;
  if (((DAT_00973208 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973208), iVar2 != 0)) {
                    /* try { // try from 00591e1c to 00691e1f has its CatchHandler @ 00593284 */
    FUN_0038f184(&DAT_009736f8,&local_50);
    __cxa_atexit(FUN_0038f294,&DAT_009736f8,&PTR_LOOP_008764b0);
                    /* try { // try from 00591e44 to 00691e47 has its CatchHandler @ 00593274 */
    FUN_00850a04(&DAT_00973208);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00591df4 to 00691df7 has its CatchHandler @ 00593294 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00491e7c | FUN_00591e7c */

void FUN_00591e7c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* try { // try from 00591e94 to 00691e97 has its CatchHandler @ 00593254 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x38a47474b882e128;
  local_40 = 0x38e47572e598ac6e;
  local_30 = 0x9593e12c;
                    /* try { // try from 00591ebc to 00691ebf has its CatchHandler @ 00593244 */
  if (((DAT_00973220 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973220), iVar2 != 0)) {
                    /* try { // try from 00591f0c to 00691f0f has its CatchHandler @ 00593224 */
    FUN_00591f60(&DAT_009735da,&local_40);
    __cxa_atexit(FUN_00592010,&DAT_009735da,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973220);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00591ee4 to 00691ee7 has its CatchHandler @ 00593234 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00591f5c to 00691f5f has its CatchHandler @ 00593204 */
  __stack_chk_fail();
}


/* ELF VA 0x00491f60 | FUN_00591f60 */

void FUN_00591f60(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 00591f84 to 00691f87 has its CatchHandler @ 005931f4 */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 00591fac to 00692017 has its CatchHandler @ 00593314 */
  param_1[8] = param_2[8];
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


/* ELF VA 0x00492010 | FUN_00592010 */

void FUN_00592010(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00592018 to 006920d7 has its CatchHandler @ 00591c5c */
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00492020 | FUN_00592020 */

void FUN_00592020(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x55c91b1795f78f4d;
    *param_1 = *param_1 ^ 0x55c91b1795f78f4d;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x95f78f4d;
  }
  return;
}


/* ELF VA 0x00492064 | FUN_00592064 */

void FUN_00592064(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xfee6c4aa98acb578;
  local_40 = 0xfea6c5acc5b6f83e;
  local_30 = 0xb5bdb57c;
                    /* try { // try from 005920d8 to 0069214f has its CatchHandler @ 00593304 */
  if (((DAT_00973238 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973238), iVar2 != 0)) {
    FUN_00592148(&DAT_009735ef,&local_40);
    __cxa_atexit(FUN_005921f8,&DAT_009735ef,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973238);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00492148 | FUN_00592148 */

void FUN_00592148(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x004921f8 | FUN_005921f8 */

void FUN_005921f8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00492208 | FUN_00592208 */

void FUN_00592208(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
                    /* try { // try from 00592228 to 0069229f has its CatchHandler @ 005932f4 */
    param_1[1] = param_1[1] ^ 0x938babc9b5d9db1d;
    *param_1 = *param_1 ^ 0x938babc9b5d9db1d;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xb5d9db1d;
  }
  return;
}


/* ELF VA 0x0049224c | FUN_0059224c */

void FUN_0059224c(void)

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
  uStack_48 = 0x8ecbd8ea59f5f1d8;
  local_50 = 0x84cbe1eb69f4eed9;
  uStack_38 = 0xe2a68f8e3999a129;
  uStack_40 = 0xbfcaddea68f4cfd9;
  local_30 = 0x7187;
  if (((DAT_00973250 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973250), iVar2 != 0)) {
    FUN_0038fbbc(&DAT_00973719,&local_50);
    __cxa_atexit(FUN_0038fcdc,&DAT_00973719,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973250);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049232c | FUN_0059232c */

void FUN_0059232c(void)

{
  int iVar1;
  
  if (((DAT_00973268 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00973268), iVar1 != 0)) {
                    /* try { // try from 0059237c to 00692383 has its CatchHandler @ 005931a0 */
                    /* try { // try from 00592390 to 0069245b has its CatchHandler @ 0059318c */
    DAT_00973566 = 1;
    DAT_00973558 = 0xe3daa3f80728a54;
    DAT_00973560 = 0x8d6fc516;
    DAT_00973564 = 0xdf30;
    __cxa_atexit(FUN_00592424,&DAT_00973558,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973268);
    return;
  }
  return;
}


/* ELF VA 0x004923c4 | FUN_005923c4 */

void FUN_005923c4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x51;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xdf;
    *param_1 = *param_1 ^ 0x695fdf51e51fa977;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe51fa977;
  }
  return;
}


/* ELF VA 0x00492424 | FUN_00592424 */

void FUN_00592424(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00492434 | FUN_00592434 */

void FUN_00592434(void)

{
  int iVar1;
  
                    /* try { // try from 00592468 to 0069246b has its CatchHandler @ 0059318c */
                    /* try { // try from 0059246c to 00692473 has its CatchHandler @ 00593108 */
  if (((DAT_00973280 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00973280), iVar1 != 0)) {
                    /* try { // try from 00592474 to 00692477 has its CatchHandler @ 0059318c */
                    /* try { // try from 00592478 to 0069247f has its CatchHandler @ 00593104 */
                    /* try { // try from 00592480 to 00692483 has its CatchHandler @ 0059318c */
                    /* try { // try from 00592484 to 0069248b has its CatchHandler @ 00593100 */
                    /* try { // try from 0059248c to 0069248f has its CatchHandler @ 0059318c */
                    /* try { // try from 00592490 to 00692497 has its CatchHandler @ 005930fc */
                    /* try { // try from 00592498 to 0069249b has its CatchHandler @ 0059318c */
    DAT_00972ee8 = 0x11fcd52;
                    /* try { // try from 0059249c to 006924a3 has its CatchHandler @ 005930f8 */
    __cxa_atexit(FUN_005924b4,&DAT_00972ee8,&PTR_LOOP_008764b0);
                    /* try { // try from 005924a8 to 006924c7 has its CatchHandler @ 0059314c */
    FUN_00850a04(&DAT_00973280);
    return;
  }
                    /* try { // try from 00592460 to 00692467 has its CatchHandler @ 00593110 */
  return;
}


/* ELF VA 0x004924b4 | FUN_005924b4 */

void FUN_005924b4(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004924c4 | FUN_005924c4 */

void FUN_005924c4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 005924cc to 006924eb has its CatchHandler @ 00593148 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 005924f0 to 0069250f has its CatchHandler @ 00593144 */
  uStack_38 = 0x379f9c45159bafb2;
  local_40 = 0x6f6eac44159bb1b3;
  local_30 = 0xe70ffd2875f1fddd;
                    /* try { // try from 00592538 to 00692557 has its CatchHandler @ 0059313c */
  if (((DAT_00973298 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973298), iVar2 != 0)) {
    FUN_005925a4(&DAT_0097364a,&local_40);
                    /* try { // try from 0059255c to 0069257b has its CatchHandler @ 00593138 */
    __cxa_atexit(FUN_00592674,&DAT_0097364a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973298);
  }
                    /* try { // try from 00592514 to 00692533 has its CatchHandler @ 00593140 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004925a4 | FUN_005925a4 */

void FUN_005925a4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x18] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 005925c8 to 006925e7 has its CatchHandler @ 0059312c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 005925ec to 0069260b has its CatchHandler @ 00593128 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00592610 to 0069262f has its CatchHandler @ 00593124 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 00592634 to 00692653 has its CatchHandler @ 00593120 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 00592658 to 00692677 has its CatchHandler @ 0059311c */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  return;
}


/* ELF VA 0x00492674 | FUN_00592674 */

void FUN_00592674(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 0059267c to 0069269b has its CatchHandler @ 00593118 */
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00492684 | FUN_00592684 */

void FUN_00592684(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
                    /* try { // try from 005926a0 to 006926bf has its CatchHandler @ 00593114 */
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xe7bf2d95a54b2d63;
    *param_1 = *param_1 ^ 0xe7bf2d95a54b2d63;
    param_1[2] = param_1[2] ^ 0xe7bf2d95a54b2d63;
  }
  return;
}


/* ELF VA 0x004926c0 | FUN_005926c0 */

void FUN_005926c0(void)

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
  
                    /* try { // try from 005926c4 to 006926c7 has its CatchHandler @ 005930ec */
                    /* try { // try from 005926c8 to 006926cf has its CatchHandler @ 005930f4 */
                    /* try { // try from 005926d4 to 006926d7 has its CatchHandler @ 005930ec */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 005926f4 to 006926fb has its CatchHandler @ 005930f0 */
  uStack_58 = 0x734fc3e10a0f7357;
  local_60 = 0x7a4ffce0010f6d57;
  uStack_48 = 0x38;
  uStack_50 = 0x15bff1e0330e7557;
  uStack_3f = 0x87464efde0330e70;
  local_47 = 0x704ffbe091611d;
  uStack_40 = 0x57;
  if (((DAT_009732b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009732b0), iVar2 != 0)) {
    FUN_005927a0(&DAT_00973852,&local_60);
    __cxa_atexit(FUN_005928f8,&DAT_00973852,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009732b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004927a0 | FUN_005927a0 */

void FUN_005927a0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x29] = 1;
                    /* try { // try from 005927ac to 006927b3 has its CatchHandler @ 00593188 */
  *param_1 = *param_2;
                    /* try { // try from 005927b4 to 006927d7 has its CatchHandler @ 00591c5c */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 005927d8 to 006927df has its CatchHandler @ 00593170 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 00592800 to 00692807 has its CatchHandler @ 0059316c */
  param_1[10] = param_2[10];
                    /* try { // try from 00592808 to 0069282b has its CatchHandler @ 00591c5c */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 0059282c to 00692833 has its CatchHandler @ 00593154 */
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 0059285c to 00692863 has its CatchHandler @ 00593150 */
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
                    /* try { // try from 005928c8 to 006928cf has its CatchHandler @ 0059310c */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* try { // try from 005928f4 to 006928f7 has its CatchHandler @ 005930c8 */
  return;
}


/* ELF VA 0x004928f8 | FUN_005928f8 */

void FUN_005928f8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049290c | FUN_0059290c */

void FUN_0059290c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
                    /* try { // try from 00592930 to 0069293b has its CatchHandler @ 005930ac */
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x87;
    param_1[1] = param_1[1] ^ 0xc59f7d31b1dfcd87;
    *param_1 = *param_1 ^ 0xc59f7d31b1dfcd87;
    param_1[3] = param_1[3] ^ 0xc59f7d31b1dfcd87;
    param_1[2] = param_1[2] ^ 0xc59f7d31b1dfcd87;
    param_1[4] = param_1[4] ^ 0xc59f7d31b1dfcd87;
  }
  return;
}


/* ELF VA 0x00492958 | FUN_00592958 */

void FUN_00592958(void)

{
  int iVar1;
  
                    /* try { // try from 00592968 to 00692973 has its CatchHandler @ 00593090 */
  if (((DAT_009732c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009732c8), iVar1 != 0)) {
                    /* try { // try from 005929a0 to 006929ab has its CatchHandler @ 00593074 */
    DAT_00973538 = 0xde0f4301042b8d65;
    DAT_00973540 = 0x3d2aaa65;
    DAT_00973544 = 0x1d1;
    __cxa_atexit(FUN_003baef0,&DAT_00973538,&PTR_LOOP_008764b0);
                    /* try { // try from 005929d8 to 006929e3 has its CatchHandler @ 00593058 */
    FUN_00850a04(&DAT_009732c8);
    return;
  }
  return;
}


/* ELF VA 0x004929e8 | FUN_005929e8 */

void FUN_005929e8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00592a10 to 00692a1b has its CatchHandler @ 0059303c */
  uStack_38 = 0xd3f6b2297a95af96;
  local_40 = 0xa0a8a1297688b790;
  if (((DAT_009732e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009732e0), iVar2 != 0)) {
    FUN_00592ae8(&DAT_00973590,&local_40);
                    /* try { // try from 00592a80 to 00692a8b has its CatchHandler @ 00593004 */
    __cxa_atexit(FUN_00592b78,&DAT_00973590,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009732e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00592a48 to 00692a53 has its CatchHandler @ 00593020 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00492ac0 | FUN_00592ac0 */

void FUN_00592ac0(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xd385d54713e1dbf3;
    *param_1 = *param_1 ^ 0xd385d54713e1dbf3;
  }
  return;
}


/* ELF VA 0x00492ae8 | FUN_00592ae8 */

void FUN_00592ae8(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00592af0 to 00692afb has its CatchHandler @ 00592fcc */
  param_1[0x10] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00592b28 to 00692b33 has its CatchHandler @ 00592fb0 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* try { // try from 00592b60 to 00692b6b has its CatchHandler @ 00592f94 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x00492b78 | FUN_00592b78 */

void FUN_00592b78(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x00492b84 | FUN_00592b84 */

void FUN_00592b84(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
                    /* try { // try from 00592b98 to 00692ba3 has its CatchHandler @ 00592f78 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x85fc;
  local_50 = 0xe48c8154a9f5a6fd;
  uStack_3e = 0x791bfe5d133c390;
  uStack_46 = 0xbe7db85598f4;
  uStack_40 = 0xd7ad;
  if (((DAT_009732f8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009732f8), iVar2 != 0)) {
                    /* try { // try from 00592c08 to 00692c13 has its CatchHandler @ 00592f40 */
    FUN_00592c64(&DAT_0097367d,&local_50);
    __cxa_atexit(FUN_00592d44,&DAT_0097367d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009732f8);
  }
                    /* try { // try from 00592bd0 to 00692bdb has its CatchHandler @ 00592f5c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00492c64 | FUN_00592c64 */

void FUN_00592c64(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1a] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00592c78 to 00692c83 has its CatchHandler @ 00592f08 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 00592cb0 to 00692cbb has its CatchHandler @ 00592eec */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 00592ce4 to 00692ceb has its CatchHandler @ 00593314 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 00592cfc to 00692cff has its CatchHandler @ 00592ed8 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 00592d34 to 00692d3b has its CatchHandler @ 00593188 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  return;
}


/* ELF VA 0x00492d44 | FUN_00592d44 */

void FUN_00592d44(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 00592d4c to 00692d4f has its CatchHandler @ 00592ec4 */
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00492d58 | FUN_00592d58 */

void FUN_00592d58(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
                    /* try { // try from 00592d84 to 00692d8b has its CatchHandler @ 0059316c */
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
                    /* try { // try from 00592d9c to 00692d9f has its CatchHandler @ 00592eb0 */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x2d;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 7;
    param_1[1] = param_1[1] ^ 0x6f5d01851325072d;
    *param_1 = *param_1 ^ 0x6f5d01851325072d;
    param_1[2] = param_1[2] ^ 0x6f5d01851325072d;
  }
  return;
}


/* ELF VA 0x00492db0 | FUN_00592db0 */

void FUN_00592db0(void)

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
  uStack_48 = 0x8bec55adca405d40;
  local_50 = 0xb2ed5fadcf404d41;
  uStack_38 = 0xd98235c39d240325;
  uStack_40 = 0xd98535cf9db15f40;
  local_30 = 0x9bd34c89d24032a;
  if (((DAT_00973310 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973310), iVar2 != 0)) {
    FUN_00592e90(&DAT_00973800,&local_50);
    __cxa_atexit(FUN_00592fe0,&DAT_00973800,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973310);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00492e90 | FUN_00592e90 */

void FUN_00592e90(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00592e98 to 00692e9b has its CatchHandler @ 00593304 */
  param_1[0x28] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 00592eac to 00692eaf has its CatchHandler @ 005932f4 */
                    /* catch() { ... } // from try @ 00592d9c with catch @ 00592eb0
                       try { // try from 00592eb0 to 00693323 has its CatchHandler @ 00591c5c */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00592d4c with catch @ 00592ec4 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 00592cfc with catch @ 00592ed8 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 00592cb0 with catch @ 00592eec */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 00592c78 with catch @ 00592f08 */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 00592c40 with catch @ 00592f24 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
                    /* catch() { ... } // from try @ 00592c08 with catch @ 00592f40 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* catch() { ... } // from try @ 00592bd0 with catch @ 00592f5c */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 00592b98 with catch @ 00592f78 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 00592b60 with catch @ 00592f94 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 00592b28 with catch @ 00592fb0 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 00592af0 with catch @ 00592fcc */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  return;
}


/* ELF VA 0x00492fe0 | FUN_00592fe0 */

void FUN_00592fe0(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 00592ab8 with catch @ 00592fe8 */
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00492ff4 | FUN_00592ff4 */

void FUN_00592ff4(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
                    /* catch() { ... } // from try @ 00592a80 with catch @ 00593004 */
    *(undefined1 *)(param_1 + 5) = 0;
                    /* catch() { ... } // from try @ 00592a48 with catch @ 00593020 */
    param_1[1] = param_1[1] ^ 0x93de57d4d91d391;
    *param_1 = *param_1 ^ 0x93de57d4d91d391;
    param_1[3] = param_1[3] ^ 0x93de57d4d91d391;
    param_1[2] = param_1[2] ^ 0x93de57d4d91d391;
    param_1[4] = param_1[4] ^ 0x93de57d4d91d391;
  }
  return;
}


/* ELF VA 0x00493034 | FUN_00593034 */

void FUN_00593034(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 00592a10 with catch @ 0059303c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 005929d8 with catch @ 00593058 */
  uStack_48 = 0xb169bc1b81658aa7;
  local_50 = 0x8368801a85659ea7;
  uStack_38 = 0xd009d173ed07efc7;
  uStack_40 = 0xd102d171ed95b0a6;
  local_30 = 0x109d14bec36eef5;
                    /* catch() { ... } // from try @ 005929a0 with catch @ 00593074 */
                    /* catch() { ... } // from try @ 00592930 with catch @ 005930ac */
  if (((DAT_00973328 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973328), iVar2 != 0)) {
    FUN_00593114(&DAT_00973829,&local_50);
                    /* catch() { ... } // from try @ 005928f4 with catch @ 005930c8 */
    __cxa_atexit(FUN_00593264,&DAT_00973829,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973328);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00592968 with catch @ 00593090 */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00592460 with catch @ 00593110 */
  __stack_chk_fail();
}


/* ELF VA 0x00493114 | FUN_00593114 */

void FUN_00593114(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0059267c with catch @ 00593118 */
                    /* catch() { ... } // from try @ 00592658 with catch @ 0059311c */
  param_1[0x28] = 1;
                    /* catch() { ... } // from try @ 00592634 with catch @ 00593120 */
                    /* catch() { ... } // from try @ 00592610 with catch @ 00593124 */
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 005925ec with catch @ 00593128 */
                    /* catch() { ... } // from try @ 005925c8 with catch @ 0059312c */
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 005925a4 with catch @ 00593130 */
                    /* catch() { ... } // from try @ 00592580 with catch @ 00593134 */
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 0059255c with catch @ 00593138 */
                    /* catch() { ... } // from try @ 00592538 with catch @ 0059313c */
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 00592514 with catch @ 00593140 */
                    /* catch() { ... } // from try @ 005924f0 with catch @ 00593144 */
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 005924cc with catch @ 00593148 */
                    /* catch() { ... } // from try @ 005924a8 with catch @ 0059314c */
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 0059285c with catch @ 00593150 */
                    /* catch() { ... } // from try @ 0059282c with catch @ 00593154 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 00592800 with catch @ 0059316c
                       catch() { ... } // from try @ 00592d84 with catch @ 0059316c */
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 005927d8 with catch @ 00593170 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 005927ac with catch @ 00593188
                       catch() { ... } // from try @ 00592d34 with catch @ 00593188 */
                    /* catch() { ... } // from try @ 00592390 with catch @ 0059318c
                       catch() { ... } // from try @ 00592468 with catch @ 0059318c
                       catch() { ... } // from try @ 00592474 with catch @ 0059318c
                       catch() { ... } // from try @ 00592480 with catch @ 0059318c
                       catch() { ... } // from try @ 0059248c with catch @ 0059318c
                       catch() { ... } // from try @ 00592498 with catch @ 0059318c */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 0059237c with catch @ 005931a0 */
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
                    /* catch() { ... } // from try @ 00591f84 with catch @ 005931f4 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 00591f5c with catch @ 00593204 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 00591f34 with catch @ 00593214 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 00591f0c with catch @ 00593224 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 00591ee4 with catch @ 00593234 */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 00591ebc with catch @ 00593244 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 00591e94 with catch @ 00593254 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  return;
}


/* ELF VA 0x00493264 | FUN_00593264 */

void FUN_00593264(undefined8 *param_1)

{
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
                    /* catch() { ... } // from try @ 00591e44 with catch @ 00593274 */
  return;
}


/* ELF VA 0x00493278 | FUN_00593278 */

void FUN_00593278(ulong *param_1)

{
  if ((char)param_1[5] != '\0') {
                    /* catch() { ... } // from try @ 00591e1c with catch @ 00593284 */
                    /* catch() { ... } // from try @ 00591df4 with catch @ 00593294 */
    *(undefined1 *)(param_1 + 5) = 0;
                    /* catch() { ... } // from try @ 00591dcc with catch @ 005932a4 */
    param_1[1] = param_1[1] ^ 0x1b901cb3db53f77;
    *param_1 = *param_1 ^ 0x1b901cb3db53f77;
    param_1[3] = param_1[3] ^ 0x1b901cb3db53f77;
    param_1[2] = param_1[2] ^ 0x1b901cb3db53f77;
    param_1[4] = param_1[4] ^ 0x1b901cb3db53f77;
  }
                    /* catch() { ... } // from try @ 00591da4 with catch @ 005932b4 */
  return;
}


/* ELF VA 0x004932b8 | FUN_005932b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005932b8(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00591d7c with catch @ 005932c4 */
                    /* catch() { ... } // from try @ 00591d54 with catch @ 005932d4 */
                    /* catch() { ... } // from try @ 00592228 with catch @ 005932f4
                       catch() { ... } // from try @ 00592e80 with catch @ 005932f4
                       catch() { ... } // from try @ 00592eac with catch @ 005932f4 */
  if (((DAT_00973340 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00973340), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 005920d8 with catch @ 00593304
                       catch() { ... } // from try @ 00592e68 with catch @ 00593304
                       catch() { ... } // from try @ 00592e98 with catch @ 00593304 */
                    /* catch() { ... } // from try @ 00591fac with catch @ 00593314
                       catch() { ... } // from try @ 00592ce4 with catch @ 00593314 */
    uRam0000000000973bb8 = 0x500734426d276727;
    _DAT_00973bb0 = 0x31576e100e759627;
    uRam0000000000973bc8 = 0x31f730425e26c546;
    _DAT_00973bc0 = 0x54070f435f26ff47;
                    /* catch() { ... } // from try @ 00593370 with catch @ 00593324 */
    uRam0000000000973be8 = 0xcf5c6e130e44972f;
    _DAT_00973be0 = 0x31f73a426f27fd47;
    uRam0000000000973bd8 = 0x580701435f26c546;
    _DAT_00973bd0 = 0x60060f4362276725;
    DAT_00973bf0 = 0x197;
    uRam0000000000973b88 = 0xc16b6f2d0f459729;
    _DAT_00973b80 = 0x316a6fb36f27da47;
    uRam0000000000973b98 = 0x58070a435b26c746;
    _DAT_00973b90 = 0x54073d426227ff47;
    uRam0000000000973ba8 = 0x316f6f210f47972c;
    _DAT_00973ba0 = 0x316d6fb36a27c646;
    __cxa_atexit(FUN_00593364,&DAT_00973b80,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973340);
    return;
  }
                    /* catch() { ... } // from try @ 00591d2c with catch @ 005932e4 */
  return;
}


/* ELF VA 0x00493364 | FUN_00593364 */

void FUN_00593364(undefined8 *param_1)

{
                    /* try { // try from 0059336c to 0069336f has its CatchHandler @ 005933a8 */
  *(undefined1 *)(param_1 + 0xe) = 0;
                    /* try { // try from 00593370 to 006933bf has its CatchHandler @ 00593324 */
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


/* ELF VA 0x00493384 | FUN_00593384 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00593384(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00593418 with catch @ 005933c0 */
  if (((DAT_00973358 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00973358), iVar1 != 0)) {
    uRam0000000000973c38 = 0x51cd8d2f3b4d2637;
    _DAT_00973c30 = 0xceafdede094c1a36;
    uRam0000000000973c48 = 0xa0c18dbe5b1c4ac7;
    _DAT_00973c40 = 0xc8afe3df094c1636;
    uRam0000000000973c68 = 0x5f340d4eab254b5c;
    _DAT_00973c60 = 0xa1c78d2f3b4d1936;
    uRam0000000000973c58 = 0xccafe8df334d2037;
    _DAT_00973c50 = 0xcbaf7dba5b274b67;
                    /* try { // try from 0059340c to 00693417 has its CatchHandler @ 00593444 */
    DAT_00973c70 = 0x1e7;
    uRam0000000000973c08 = 0xc1afe0df374d2e37;
    _DAT_00973c00 = 0xf3aedcde334d3a37;
    uRam0000000000973c18 = 0xa0cf8db75b2f4b57;
    _DAT_00973c10 = 0xa1c48db55bbd1436;
                    /* try { // try from 00593418 to 0069345b has its CatchHandler @ 005933c0 */
    uRam0000000000973c28 = 0xcfafe9df3e4d2637;
    _DAT_00973c20 = 0x51cf8d8f5a1e4a65;
    __cxa_atexit(FUN_00593434,&DAT_00973c00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973358);
    return;
  }
                    /* catch() { ... } // from try @ 0059336c with catch @ 005933a8 */
  return;
}


/* ELF VA 0x00493434 | FUN_00593434 */

void FUN_00593434(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
                    /* catch() { ... } // from try @ 0059340c with catch @ 00593444 */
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


/* ELF VA 0x00493454 | FUN_00593454 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00593454(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 005934b4 with catch @ 0059345c */
  if (((DAT_00973370 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00973370), iVar1 != 0)) {
                    /* try { // try from 005934a8 to 006934b3 has its CatchHandler @ 005934e0 */
                    /* try { // try from 005934b4 to 006934f7 has its CatchHandler @ 0059345c */
    uRam0000000000973de8 = 0xae1ee4be4545b44c;
    _DAT_00973de0 = 0x931fd2bf7144a04d;
    uRam0000000000973df8 = 0xf77ab7e82025ef20;
    _DAT_00973df0 = 0xf778b74f44458a4d;
    uRam0000000000973e18 = 0x991fdabf4445844d;
    _DAT_00973e10 = 0x951fd9bf4c458f4d;
    uRam0000000000973e08 = 0xa51ee6be7044814d;
    _DAT_00973e00 = 0x951f47da212def20;
    uRam0000000000973da8 = 0x9a1fd7bf7144ba4c;
    _DAT_00973da0 = 0x991fe6bed119ee1c;
                    /* catch() { ... } // from try @ 005934a8 with catch @ 005934e0 */
    uRam0000000000973db8 = 0xf64db6ee2025ef20;
    _DAT_00973db0 = 0xf7efebbe7344874d;
    DAT_00973e22 = 1;
    uRam0000000000973dc8 = 0x971fdcbf4b451f1e;
    _DAT_00973dc0 = 0xf675b7d6212bef1d;
    uRam0000000000973dd8 = 0x7e1ecbe7144bc4c;
    _DAT_00973dd0 = 0xa51ed7bf49458d4d;
    DAT_00973e20 = 0x3fb3;
                    /* catch() { ... } // from try @ 00593550 with catch @ 005934f8 */
    uRam0000000000973d98 = 0xf671b7d42125ef29;
    _DAT_00973d90 = 0xf74cb64f4445a24d;
    __cxa_atexit(FUN_00593514,&DAT_00973d90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973370);
    return;
  }
  return;
}


/* ELF VA 0x00493514 | FUN_00593514 */

void FUN_00593514(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 0x12) = 0;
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
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00493538 | FUN_00593538 */

void FUN_00593538(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined5 uStack_38;
  undefined3 uStack_33;
  undefined5 uStack_30;
  long local_28;
  
                    /* try { // try from 00593544 to 0069354f has its CatchHandler @ 0059357c */
  lVar1 = tpidr_el0;
                    /* try { // try from 00593550 to 00693593 has its CatchHandler @ 005934f8 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x1fd4994f3b;
  local_40 = 0x6f27fd1ed0995e3b;
  uStack_33 = 0x6227c8;
  uStack_30 = 0xcfda99453b;
                    /* catch() { ... } // from try @ 00593544 with catch @ 0059357c */
  if (((DAT_00973388 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973388), iVar2 != 0)) {
    FUN_00593618(&DAT_00973604,&local_40);
                    /* try { // try from 005935dc to 006935eb has its CatchHandler @ 00593618 */
    __cxa_atexit(FUN_005936d0,&DAT_00973604,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973388);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 005935ec with catch @ 00593594 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00493618 | FUN_00593618 */

void FUN_00593618(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x15] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 00593688 with catch @ 00593630 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 00593678 to 00693687 has its CatchHandler @ 005936b4 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 00593688 to 006936cb has its CatchHandler @ 00593630 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 00593678 with catch @ 005936b4 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 00593724 with catch @ 005936cc */
  return;
}


/* ELF VA 0x004936d0 | FUN_005936d0 */

void FUN_005936d0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x004936e0 | FUN_005936e0 */

void FUN_005936e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
                    /* try { // try from 00593718 to 00693723 has its CatchHandler @ 00593750 */
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xcf;
                    /* try { // try from 00593724 to 00693767 has its CatchHandler @ 005936cc */
    param_1[1] = param_1[1] ^ 0xdff77dcf6f49fdeb;
    *param_1 = *param_1 ^ 0xdff77dcf6f49fdeb;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x6f49fdeb;
  }
  return;
}


/* ELF VA 0x00493730 | FUN_00593730 */

void FUN_00593730(void)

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
                    /* catch() { ... } // from try @ 00593718 with catch @ 00593750 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 005937c0 with catch @ 00593768 */
  uStack_68 = 0xdba3fff1d883e136;
  local_70 = 0x8752f6f1dd83f837;
  uStack_58 = 0xbe53f0f1dd83e736;
  uStack_60 = 0xb153c0f04de3b75a;
  uStack_48 = 0xb759;
  local_50 = 0xdb3e9d95bdedb7c7;
  uStack_3e = 0x6759db3e9d9cbde6;
  uStack_46 = 0xdb369da1bce1;
  uStack_40 = 0xb75b;
                    /* try { // try from 005937b4 to 006937bf has its CatchHandler @ 005937ec */
  if (((DAT_009733a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009733a0), iVar2 != 0)) {
                    /* try { // try from 005937c0 to 00693803 has its CatchHandler @ 00593768 */
    FUN_00593818(&DAT_00973948,&local_70);
    __cxa_atexit(FUN_005939f8,&DAT_00973948,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009733a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00493818 | FUN_00593818 */

void FUN_00593818(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x3a] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 00593850 to 0069385b has its CatchHandler @ 00593888 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* try { // try from 0059385c to 0069389f has its CatchHandler @ 00593804 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 00593850 with catch @ 00593888 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 005938f8 with catch @ 005938a0 */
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
                    /* try { // try from 005938ec to 006938f7 has its CatchHandler @ 00593924 */
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 005938f8 to 0069393b has its CatchHandler @ 005938a0 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
                    /* catch() { ... } // from try @ 005938ec with catch @ 00593924 */
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 00593994 with catch @ 0059393c */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
                    /* try { // try from 00593988 to 00693993 has its CatchHandler @ 005939c0 */
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* try { // try from 00593994 to 006939d7 has its CatchHandler @ 0059393c */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* catch() { ... } // from try @ 00593988 with catch @ 005939c0 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
                    /* catch() { ... } // from try @ 00593a30 with catch @ 005939d8 */
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  return;
}


/* ELF VA 0x004939f8 | FUN_005939f8 */

void FUN_005939f8(undefined8 *param_1)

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


/* ELF VA 0x00493a10 | FUN_00593a10 */

void FUN_00593a10(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* try { // try from 00593a24 to 00693a2f has its CatchHandler @ 00593a5c */
  lVar1 = tpidr_el0;
                    /* try { // try from 00593a30 to 00693a73 has its CatchHandler @ 005939d8 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xb5908d0a1e89eed9;
  local_40 = 0x988b9c1a1693a49c;
                    /* catch() { ... } // from try @ 00593acc with catch @ 00593a74 */
  if (((DAT_009733b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009733b8), iVar2 != 0)) {
    FUN_00593b10(&DAT_009735a1,&local_40);
    __cxa_atexit(FUN_00593ba0,&DAT_009735a1,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009733b8);
  }
                    /* catch() { ... } // from try @ 00593a24 with catch @ 00593a5c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00493ae8 | FUN_00593ae8 */

void FUN_00593ae8(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
                    /* catch() { ... } // from try @ 00593ac0 with catch @ 00593af8 */
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xb5e3ff6f79e787bf;
    *param_1 = *param_1 ^ 0xb5e3ff6f79e787bf;
  }
  return;
}


/* ELF VA 0x00493b10 | FUN_00593b10 */

void FUN_00593b10(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00593b5c to 00693b67 has its CatchHandler @ 00593b94 */
  param_1[8] = param_2[8];
                    /* try { // try from 00593b68 to 00693bab has its CatchHandler @ 00593b10 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 00593b5c with catch @ 00593b94 */
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x00493ba0 | FUN_00593ba0 */

void FUN_00593ba0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x00493bac | FUN_00593bac */

void FUN_00593bac(void)

{
  int iVar1;
  
  if (((DAT_009733d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009733d0), iVar1 != 0)) {
                    /* try { // try from 00593bf8 to 00693c03 has its CatchHandler @ 00593c30 */
                    /* try { // try from 00593c04 to 00693c47 has its CatchHandler @ 00593bac */
    DAT_00972eec = 0x1bff30e;
    __cxa_atexit(FUN_00593c2c,&DAT_00972eec,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009733d0);
    return;
  }
  return;
}


/* ELF VA 0x00493c2c | FUN_00593c2c */

void FUN_00593c2c(undefined2 *param_1)

{
                    /* catch() { ... } // from try @ 00593bf8 with catch @ 00593c30 */
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00493c3c | FUN_00593c3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00593c3c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00593ca0 with catch @ 00593c48 */
  if (((DAT_009733e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009733e8), iVar1 != 0)) {
                    /* try { // try from 00593c94 to 00693c9f has its CatchHandler @ 00593ccc */
                    /* try { // try from 00593ca0 to 00693ce3 has its CatchHandler @ 00593c48 */
    uRam0000000000973b38 = 0xa2be8f4ea44ec158;
    _DAT_00973b30 = 0xa3b78f79a573c072;
    uRam0000000000973b48 = 0xa3b08f40a4d3af3d;
    _DAT_00973b40 = 0xf2da7f4ea472c06f;
    uRam0000000000973b68 = 0x7325d010cd23ac3d;
    _DAT_00973b60 = 0xc3dbde10c523ab3d;
    uRam0000000000973b58 = 0x53b58f72a546c164;
    _DAT_00973b50 = 0xa2858e42a447c158;
    DAT_00973b70 = 1;
    uRam0000000000973b08 = 0xf3dae1115541c1cd;
    _DAT_00973b00 = 0xc9dbef11cf2331de;
                    /* catch() { ... } // from try @ 00593c94 with catch @ 00593ccc */
    uRam0000000000973b18 = 0xcedbd310ce23a13d;
    _DAT_00973b10 = 0xcedbe711c623a93d;
    uRam0000000000973b28 = 0xa32b7174a573c05e;
    _DAT_00973b20 = 0xa3b38fe1cc23af3d;
    __cxa_atexit(FUN_00593cec,&DAT_00973b00,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00593d3c with catch @ 00593ce4 */
    FUN_00850a04(&DAT_009733e8);
    return;
  }
  return;
}


/* ELF VA 0x00493cec | FUN_00593cec */

void FUN_00593cec(undefined8 *param_1)

{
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


/* ELF VA 0x00493d08 | FUN_00593d08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00593d08(void)

{
  int iVar1;
  
                    /* try { // try from 00593d3c to 00693d7f has its CatchHandler @ 00593ce4 */
  if (((DAT_00973400 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00973400), iVar1 != 0)) {
    uRam0000000000973d78 = 0xdeb5b9b96e15;
                    /* catch() { ... } // from try @ 00593d30 with catch @ 00593d68 */
    _DAT_00973d70 = 0x5f3a45d7d9495314;
    uRam0000000000973d58 = 0xae89b4d5d9dd0178;
    _DAT_00973d50 = 0xafb9b5e7d8e800e5;
                    /* catch() { ... } // from try @ 00593dd8 with catch @ 00593d80 */
    uRam0000000000973d68 = 0xc7d9d9b5b1b96a15;
    _DAT_00973d60 = 0x5fb0b5eed8d40147;
    DAT_00973d86 = 1;
    uRam0000000000973d08 = 0xc0d9e6b48bb85014;
    _DAT_00973d00 = 0xc1d9d1b5bcb94c15;
    uRam0000000000973d18 = 0xc1d9e7b484b8f175;
    _DAT_00973d10 = 0xafb4b545b7b96c15;
    uRam0000000000973d28 = 0x5fb1b5ddd9e80045;
    _DAT_00973d20 = 0xaebcb5d7d9496815;
    uRam0000000000973d38 = 0x5f33d5b58bb86c15;
    _DAT_00973d30 = 0xcad9ddb5b2b96b15;
    uRam0000000000973d48 = 0xfdd8d0b5b9b95314;
    _DAT_00973d40 = 0xc1d9d4b5b9b95114;
    DAT_00973d7e._0_2_ = 0xf3d8;
    DAT_00973d7e._2_6_ = 0x654bb9b95714;
    __cxa_atexit(FUN_00593dc4,&DAT_00973d00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973400);
    return;
  }
                    /* try { // try from 00593d30 to 00693d3b has its CatchHandler @ 00593d68 */
  return;
}


/* ELF VA 0x00493dc4 | FUN_00593dc4 */

void FUN_00593dc4(undefined8 *param_1)

{
                    /* try { // try from 00593dcc to 00693dd7 has its CatchHandler @ 00593e04 */
  *(undefined8 *)((long)param_1 + 0x7e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
                    /* try { // try from 00593dd8 to 00693e1b has its CatchHandler @ 00593d80 */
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


/* ELF VA 0x00493de4 | FUN_00593de4 */

void FUN_00593de4(void)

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
                    /* catch() { ... } // from try @ 00593dcc with catch @ 00593e04 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x53;
                    /* catch() { ... } // from try @ 00593e74 with catch @ 00593e1c */
  local_50 = 0x6524ac05a7b16d53;
  uStack_3f = 0x836e24a9059fb047;
  uStack_47 = 0x61249204aab14f;
  uStack_40 = 0x53;
  if (((DAT_00973418 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973418), iVar2 != 0)) {
                    /* try { // try from 00593e68 to 00693e73 has its CatchHandler @ 00593ea0 */
    FUN_00593ec4(&DAT_00973663,&local_50);
                    /* try { // try from 00593e74 to 00693eb7 has its CatchHandler @ 00593e1c */
    __cxa_atexit(FUN_00593f9c,&DAT_00973663,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973418);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00493ec4 | FUN_00593ec4 */

void FUN_00593ec4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x19] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00593f04 to 00693f0f has its CatchHandler @ 00593f3c */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 00593f10 to 00693f53 has its CatchHandler @ 00593eb8 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 00593f04 with catch @ 00593f3c */
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 00593fac with catch @ 00593f54 */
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


/* ELF VA 0x00493f9c | FUN_00593f9c */

void FUN_00593f9c(undefined8 *param_1)

{
                    /* try { // try from 00593fa0 to 00693fab has its CatchHandler @ 00593fd8 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
                    /* try { // try from 00593fac to 00693fef has its CatchHandler @ 00593f54 */
  return;
}


/* ELF VA 0x00493fb0 | FUN_00593fb0 */

void FUN_00593fb0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
                    /* catch() { ... } // from try @ 00593fa0 with catch @ 00593fd8 */
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x83;
    param_1[1] = param_1[1] ^ 0xe1f511d51961f783;
    *param_1 = *param_1 ^ 0xe1f511d51961f783;
                    /* catch() { ... } // from try @ 00594048 with catch @ 00593ff0 */
    param_1[2] = param_1[2] ^ 0xe1f511d51961f783;
  }
  return;
}


/* ELF VA 0x00493ff8 | FUN_00593ff8 */

void FUN_00593ff8(void)

{
  int iVar1;
  
  if (((DAT_00973430 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00973430), iVar1 != 0)) {
                    /* try { // try from 0059403c to 00694047 has its CatchHandler @ 00594074 */
                    /* try { // try from 00594048 to 0069408b has its CatchHandler @ 00593ff0 */
    DAT_00973576 = 1;
    DAT_00973568 = 0x2d9ee6402323ec32;
    DAT_00973570 = 0x2a24f730;
                    /* catch() { ... } // from try @ 0059403c with catch @ 00594074 */
    DAT_00973574 = 0x8147;
    __cxa_atexit(FUN_005940f0,&DAT_00973568,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 005940d8 with catch @ 0059408c */
    FUN_00850a04(&DAT_00973430);
    return;
  }
  return;
}


/* ELF VA 0x00494090 | FUN_00594090 */

void FUN_00594090(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x29;
                    /* try { // try from 005940d4 to 006940d7 has its CatchHandler @ 00594110 */
                    /* try { // try from 005940d8 to 00694127 has its CatchHandler @ 0059408c */
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x81;
    *param_1 = *param_1 ^ 0x5feb8129454d8351;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x454d8351;
  }
  return;
}


/* ELF VA 0x004940f0 | FUN_005940f0 */

void FUN_005940f0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00494100 | FUN_00594100 */

void FUN_00594100(void)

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
  
                    /* catch() { ... } // from try @ 005940d4 with catch @ 00594110 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 00594174 with catch @ 00594128 */
  uStack_48 = 0x9316bf13eee9f96f;
  local_50 = 0x91168212ede9e86f;
  uStack_38 = 0xd74382bb983e;
  uStack_40 = 0xc077d77e8319c56e;
  local_32 = 0xc179;
  uStack_30 = 0x77b83839906;
                    /* try { // try from 00594170 to 00694173 has its CatchHandler @ 005941ac */
                    /* try { // try from 00594174 to 006941c3 has its CatchHandler @ 00594128 */
  if (((DAT_00973448 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973448), iVar2 != 0)) {
    FUN_005941e0(&DAT_00973760,&local_50);
    __cxa_atexit(FUN_00594320,&DAT_00973760,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00594170 with catch @ 005941ac */
    FUN_00850a04(&DAT_00973448);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004941e0 | FUN_005941e0 */

void FUN_005941e0(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 005942c8 with catch @ 00594238 */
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
                    /* try { // try from 005942b8 to 006942c7 has its CatchHandler @ 005942f4 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 005942c8 to 0069431f has its CatchHandler @ 00594238 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 005942b8 with catch @ 005942f4 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  return;
}


/* ELF VA 0x00494320 | FUN_00594320 */

void FUN_00594320(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00494334 | FUN_00594334 */

void FUN_00594334(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xc3;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 7;
    param_1[1] = param_1[1] ^ 0x11c707c3533949bf;
    *param_1 = *param_1 ^ 0x11c707c3533949bf;
    param_1[3] = param_1[3] ^ 0x11c707c3533949bf;
    param_1[2] = param_1[2] ^ 0x11c707c3533949bf;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x533949bf;
  }
  return;
}


/* ELF VA 0x00494394 | FUN_00594394 */

void FUN_00594394(void)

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
  
                    /* try { // try from 0059439c to 006943ab has its CatchHandler @ 005943d8 */
  lVar1 = tpidr_el0;
                    /* try { // try from 005943ac to 00694403 has its CatchHandler @ 00594320 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xb0190d4e57919daf;
  local_60 = 0xb1240cd532f1d0cb;
  uStack_48 = 0xdc776d2507f0c8ca;
  uStack_50 = 0xdf775c24a7ad9c9a;
  uStack_38 = 0x9bee55397e;
  local_40 = 0x1287512405f0f5cb;
  uStack_33 = 0x4fd4ba;
  uStack_30 = 0xf5a9482372;
                    /* catch() { ... } // from try @ 0059439c with catch @ 005943d8 */
  if (((DAT_00973460 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973460), iVar2 != 0)) {
    FUN_0059447c(&DAT_00973910,&local_60);
    __cxa_atexit(FUN_00594634,&DAT_00973910,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973460);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00594490 with catch @ 00594404 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049447c | FUN_0059447c */

void FUN_0059447c(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00594480 to 0069448f has its CatchHandler @ 005944bc */
  param_1[0x35] = 1;
  *param_1 = *param_2;
                    /* try { // try from 00594490 to 006944e7 has its CatchHandler @ 00594404 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 00594480 with catch @ 005944bc */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 00594574 with catch @ 005944e8 */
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
                    /* try { // try from 00594564 to 00694573 has its CatchHandler @ 005945a0 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 00594574 to 006945cb has its CatchHandler @ 005944e8 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 00594564 with catch @ 005945a0 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
                    /* catch() { ... } // from try @ 00594658 with catch @ 005945cc */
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


/* ELF VA 0x00494634 | FUN_00594634 */

void FUN_00594634(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x2d) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 00594648 to 00694657 has its CatchHandler @ 00594684 */
  return;
}


/* ELF VA 0x0049464c | FUN_0059464c */

void FUN_0059464c(void)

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
  
                    /* try { // try from 00594658 to 006946af has its CatchHandler @ 005945cc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xdb77642539f1cdca;
  local_50 = 0xe3765c2437f1d0cb;
  uStack_38 = 0x1a0d4557a19c9e;
  uStack_40 = 0xb0190d745601f5cb;
  local_31 = 0xb1;
  uStack_30 = 0xa7f37e569c9dae;
                    /* catch() { ... } // from try @ 00594648 with catch @ 00594684 */
  if (((DAT_00973478 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973478), iVar2 != 0)) {
    FUN_0059472c(&DAT_009737af,&local_50);
    __cxa_atexit(FUN_00594874,&DAT_009737af,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973478);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0059473c with catch @ 005946b0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049472c | FUN_0059472c */

void FUN_0059472c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x27] = 1;
                    /* try { // try from 0059473c to 00694793 has its CatchHandler @ 005946b0 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 0059472c with catch @ 00594768 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 00594820 with catch @ 00594794 */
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
                    /* try { // try from 00594810 to 0069481f has its CatchHandler @ 0059484c */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 00594820 to 00694877 has its CatchHandler @ 00594794 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 00594810 with catch @ 0059484c */
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  return;
}


/* ELF VA 0x00494874 | FUN_00594874 */

void FUN_00594874(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 00594904 with catch @ 00594878 */
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00494888 | FUN_00594888 */

void FUN_00594888(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x27) != '\0') {
    *(undefined1 *)((long)param_1 + 0x27) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xf5;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0xdd;
    *(byte *)((long)param_1 + 0x26) = *(byte *)((long)param_1 + 0x26) ^ 0xa7;
    param_1[1] = param_1[1] ^ 0x61a7ddf587214d1b;
    *param_1 = *param_1 ^ 0x61a7ddf587214d1b;
    param_1[3] = param_1[3] ^ 0x61a7ddf587214d1b;
    param_1[2] = param_1[2] ^ 0x61a7ddf587214d1b;
                    /* try { // try from 005948f4 to 00694903 has its CatchHandler @ 00594930 */
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x87214d1b;
  }
  return;
}


/* ELF VA 0x004948fc | FUN_005948fc */

void FUN_005948fc(void)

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
  
                    /* try { // try from 00594904 to 0069495b has its CatchHandler @ 00594878 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 005948f4 with catch @ 00594930 */
  uStack_58 = 0x6b24b8c93549bc81;
  local_60 = 0x5e258bc830499481;
  uStack_48 = 0xdba455b98780;
  uStack_50 = 0x6924b3c932498880;
  uStack_3a = 0xba15523dbe83b4b;
  local_42 = 0x3a45;
  uStack_40 = 0xdb99541bdad0;
  if (((DAT_00973490 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973490), iVar2 != 0)) {
    FUN_005949dc(&DAT_009738d8,&local_60);
    __cxa_atexit(FUN_00594b5c,&DAT_009738d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973490);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 005949e8 with catch @ 0059495c */
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 005949d8 to 006949e7 has its CatchHandler @ 00594a14 */
  __stack_chk_fail();
}


/* ELF VA 0x004949dc | FUN_005949dc */

void FUN_005949dc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2e] = 1;
                    /* try { // try from 005949e8 to 00694a3f has its CatchHandler @ 0059495c */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 005949d8 with catch @ 00594a14 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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
                    /* catch() { ... } // from try @ 00594b44 with catch @ 00594ab4 */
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
                    /* try { // try from 00594b34 to 00694b43 has its CatchHandler @ 00594b70 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* try { // try from 00594b44 to 00694b9b has its CatchHandler @ 00594ab4 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  return;
}


/* ELF VA 0x00494b5c | FUN_00594b5c */

void FUN_00594b5c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x26) = 0;
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00494b70 | FUN_00594b70 */

void FUN_00594b70(void)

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
                    /* catch() { ... } // from try @ 00594c28 with catch @ 00594b9c */
  uStack_58 = 0xb10bb41f4f4f7f8e;
  local_60 = 0x890a8c1e414f628f;
  uStack_48 = 0xdf;
  uStack_50 = 0xda6edd7021bf478f;
  uStack_3f = 0x5f2550dc72212f2f;
  local_47 = 0xda63dd48202a2f;
  uStack_40 = 0xdd;
  if (((DAT_009734a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009734a8), iVar2 != 0)) {
    FUN_00594c50(&DAT_0097387c,&local_60);
    __cxa_atexit(FUN_00594da8,&DAT_0097387c,&PTR_LOOP_008764b0);
                    /* try { // try from 00594c18 to 00694c27 has its CatchHandler @ 00594c54 */
    FUN_00850a04(&DAT_009734a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00494c50 | FUN_00594c50 */

void FUN_00594c50(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 00594c18 with catch @ 00594c54 */
  param_1[0x29] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 00594d0c with catch @ 00594c80 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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
                    /* try { // try from 00594cfc to 00694d0b has its CatchHandler @ 00594d38 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 00594d0c to 00694d63 has its CatchHandler @ 00594c80 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* catch() { ... } // from try @ 00594cfc with catch @ 00594d38 */
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 00594df0 with catch @ 00594d64 */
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


/* ELF VA 0x00494da8 | FUN_00594da8 */

void FUN_00594da8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x21) = 0;
  *(undefined8 *)((long)param_1 + 0x19) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00494dbc | FUN_00594dbc */

void FUN_00594dbc(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x29) != '\0') {
                    /* try { // try from 00594de0 to 00694def has its CatchHandler @ 00594e1c */
                    /* try { // try from 00594df0 to 00694e47 has its CatchHandler @ 00594d64 */
    *(undefined1 *)((long)param_1 + 0x29) = 0;
    *(byte *)(param_1 + 5) = (byte)param_1[5] ^ 0x5f;
    param_1[1] = param_1[1] ^ 0xbdb0dcff19fff5f;
    *param_1 = *param_1 ^ 0xbdb0dcff19fff5f;
    param_1[3] = param_1[3] ^ 0xbdb0dcff19fff5f;
    param_1[2] = param_1[2] ^ 0xbdb0dcff19fff5f;
    param_1[4] = param_1[4] ^ 0xbdb0dcff19fff5f;
  }
  return;
}


/* ELF VA 0x00494e0c | FUN_00594e0c */

void FUN_00594e0c(void)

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
  
                    /* catch() { ... } // from try @ 00594de0 with catch @ 00594e1c */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xf3ea87e8817953a7;
  local_50 = 0xf3e287e381495298;
  uStack_38 = 0x928fef83d91a3dc9;
  uStack_40 = 0x3732276717553a4;
  local_30 = 0x232a7273eb1b3dc9;
  uStack_68 = 0xf2da8673eb1b3dc9;
  local_70 = 0x958fef83e31b17c9;
                    /* catch() { ... } // from try @ 00594ed4 with catch @ 00594e48 */
  uStack_58 = 0xf2dc86737db8a639;
  uStack_60 = 0x19ed87ed8171539a;
  if (((DAT_009734c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009734c0), iVar2 != 0)) {
    FUN_00594ef4(&DAT_009739d8,&local_70);
    __cxa_atexit(FUN_00595144,&DAT_009739d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009734c0);
                    /* try { // try from 00594ec4 to 00694ed3 has its CatchHandler @ 00594f00 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00494ef4 | FUN_00594ef4 */

void FUN_00594ef4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x48] = 1;
                    /* catch() { ... } // from try @ 00594ec4 with catch @ 00594f00 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00594fb8 with catch @ 00594f2c */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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
                    /* try { // try from 00594fa8 to 00694fb7 has its CatchHandler @ 00594fe4 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 00594fb8 to 0069500f has its CatchHandler @ 00594f2c */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 00594fa8 with catch @ 00594fe4 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
                    /* catch() { ... } // from try @ 0059509c with catch @ 00595010 */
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
                    /* try { // try from 0059508c to 0069509b has its CatchHandler @ 005950c8 */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* try { // try from 0059509c to 006950f3 has its CatchHandler @ 00595010 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
                    /* catch() { ... } // from try @ 0059508c with catch @ 005950c8 */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
                    /* catch() { ... } // from try @ 00595180 with catch @ 005950f4 */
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


/* ELF VA 0x00495144 | FUN_00595144 */

void FUN_00595144(undefined8 *param_1)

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


/* ELF VA 0x0049515c | FUN_0059515c */

void FUN_0059515c(void)

{
  int iVar1;
  
                    /* try { // try from 00595170 to 0069517f has its CatchHandler @ 005951ac */
                    /* try { // try from 00595180 to 006951d7 has its CatchHandler @ 005950f4 */
  if (DAT_0095ffe0 == 0 || DAT_0095ffd8 == 0) {
    if (((DAT_00973f38 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00973f38), iVar1 != 0)) {
      FUN_00599314();
                    /* try { // try from 00595254 to 00695263 has its CatchHandler @ 00595290 */
      if (DAT_00974f5c != '\0') {
                    /* try { // try from 00595264 to 006952bb has its CatchHandler @ 005951d8 */
        DAT_00974f30 = DAT_00974f30 ^ 0x6f55cd957ba3590f;
        DAT_00974f38 = DAT_00974f38 ^ 0x6f55cd957ba3590f;
        DAT_00974f58 = DAT_00974f58 ^ 0xf;
        DAT_00974f59 = DAT_00974f59 ^ 0x59;
                    /* catch() { ... } // from try @ 00595254 with catch @ 00595290 */
        DAT_00974f40 = DAT_00974f40 ^ 0x6f55cd957ba3590f;
        DAT_00974f48 = DAT_00974f48 ^ 0x6f55cd957ba3590f;
        DAT_00974f5a = DAT_00974f5a ^ 0xa3;
        DAT_00974f50 = DAT_00974f50 ^ 0x6f55cd957ba3590f;
                    /* catch() { ... } // from try @ 00595350 with catch @ 005952bc */
        DAT_00974f5b = DAT_00974f5b ^ 0x7b;
        DAT_00974f5c = '\0';
      }
      DAT_00973f30 = &DAT_00974f30;
      FUN_00850a04(&DAT_00973f38);
    }
                    /* catch() { ... } // from try @ 00595170 with catch @ 005951ac */
    FUN_005a58f4(DAT_00973f30,0);
    return;
  }
  if (DAT_0093c5a0 < 2) {
    if (DAT_0093c5a0 == 0) {
      FUN_00595304();
      return;
    }
                    /* catch() { ... } // from try @ 00595264 with catch @ 005951d8 */
    if (DAT_0093c5a0 == 1) {
      FUN_005955b0();
      return;
    }
  }
  else {
    if (DAT_0093c5a0 == 2) {
      FUN_005960ac();
      return;
    }
    if (DAT_0093c5a0 == 3) {
      FUN_0059668c();
      return;
    }
  }
  return;
}


/* ELF VA 0x00495304 | FUN_00595304 */

void FUN_00595304(undefined1 param_1 [16],undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  uVar3 = FUN_00501da4();
  uVar4 = FUN_004fa4d0();
  FUN_00376ca0(DAT_0095ffd8);
                    /* try { // try from 00595340 to 0069534f has its CatchHandler @ 0059537c */
                    /* try { // try from 00595350 to 006953a7 has its CatchHandler @ 005952bc */
  if (((DAT_00973f50 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973f50), iVar2 != 0)) {
    FUN_0059957c();
    FUN_0059979c(&DAT_00974e62);
    DAT_00973f48 = &DAT_00974e62;
                    /* catch() { ... } // from try @ 00595534 with catch @ 005954a0 */
    FUN_00850a04(&DAT_00973f50);
  }
  thunk_FUN_005af19c(DAT_00973f48,&DAT_0017318b);
  if (((DAT_00973f68 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973f68), iVar2 != 0)) {
    FUN_005997f4();
    DAT_00973f60 = FUN_00599870(&DAT_00974940);
    FUN_00850a04(&DAT_00973f68);
  }
  uVar5 = FUN_005a5484(DAT_00973f60);
                    /* catch() { ... } // from try @ 00595340 with catch @ 0059537c */
  if ((uVar5 & 1) != 0) {
    thunk_FUN_007f4888();
    if (((DAT_00973f80 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973f80), iVar2 != 0)) {
      FUN_005998f4();
      FUN_00599ab4(&DAT_00974b4d);
      DAT_00973f78 = &DAT_00974b4d;
      FUN_00850a04(&DAT_00973f80);
    }
    puVar1 = DAT_00973f78;
    uVar7 = FUN_005a543c();
    uVar6 = FUN_0055df48();
    uVar5 = FUN_0055e5a4(uVar7,param_2,puVar1,uVar3,4,0,0,&DAT_00170943,uVar6);
    if ((uVar5 & 1) != 0) {
      FUN_003540e4(DAT_0095ffe0);
    }
    thunk_FUN_007f4888();
                    /* try { // try from 00595524 to 00695533 has its CatchHandler @ 00595560 */
    if (((DAT_00973f98 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973f98), iVar2 != 0)) {
      FUN_00599af0();
                    /* try { // try from 00595534 to 0069558b has its CatchHandler @ 005954a0 */
      FUN_00599cd4(&DAT_00974c1c);
      DAT_00973f90 = &DAT_00974c1c;
      FUN_00850a04(&DAT_00973f98);
    }
    puVar1 = DAT_00973f90;
    uVar7 = FUN_005a543c();
    uVar3 = FUN_0055df48();
    uVar5 = FUN_0055e5a4(uVar7,param_2,puVar1,uVar4,5,0,0,&DAT_00173ee5,uVar3);
    if ((uVar5 & 1) != 0) {
      FUN_003540e4(DAT_0095ffe0);
    }
    thunk_FUN_007f2878();
  }
  FUN_007f85f4();
  FUN_00583d40();
  return;
}


/* ELF VA 0x004955b0 | FUN_005955b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005955b0(void)

{
  long lVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  undefined8 local_70;
  undefined *local_68 [4];
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  lVar6 = FUN_00376ca0(DAT_0095ffd8);
  if (((DAT_00973fb0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973fb0), iVar5 != 0)) {
    FUN_00599d2c();
    FUN_00599f40(&DAT_00974dd6);
    DAT_00973fa8 = &DAT_00974dd6;
    FUN_00850a04(&DAT_00973fb0);
  }
  thunk_FUN_005af19c(DAT_00973fa8,&DAT_001724bd);
  if (((DAT_00973fc8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973fc8), iVar5 != 0)) {
    FUN_00599f8c();
    FUN_0059a1a0(&DAT_00974df9);
    DAT_00973fc0 = &DAT_00974df9;
    FUN_00850a04(&DAT_00973fc8);
  }
  local_68[0] = DAT_00973fc0;
  if (((DAT_00973fe0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973fe0), iVar5 != 0)) {
    FUN_0059a1e4();
    FUN_0059a388(&DAT_00974a9e);
    DAT_00973fd8 = &DAT_00974a9e;
    FUN_00850a04(&DAT_00973fe0);
  }
  local_68[1] = DAT_00973fd8;
  if (((DAT_00973ff8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00973ff8), iVar5 != 0)) {
    FUN_0059a3cc();
    FUN_0059a55c(&DAT_00974a2a);
    DAT_00973ff0 = &DAT_00974a2a;
    FUN_00850a04(&DAT_00973ff8);
  }
  local_68[2] = DAT_00973ff0;
  if (((DAT_00974010 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974010), iVar5 != 0)) {
    FUN_0059a59c();
    FUN_0059a744(&DAT_00974af2);
    DAT_00974008 = &DAT_00974af2;
    FUN_00850a04(&DAT_00974010);
  }
                    /* catch() { ... } // from try @ 005956f8 with catch @ 0059566c */
  uVar2 = DAT_009768a8;
  local_68[3] = DAT_00974008;
  uVar4 = DAT_009768a8;
  if (2 < (int)DAT_009768a8) {
    uVar4 = 3;
  }
  if (((DAT_00974028 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974028), iVar5 != 0)) {
    FUN_0059a794();
    DAT_00974020 = FUN_0059a81c(&DAT_00973f10);
    FUN_00850a04(&DAT_00974028);
  }
  FUN_005a5954(DAT_00974020,&DAT_0016d0de);
  FUN_007cae1c((DAT_009768ac & 1) == 0);
  if (((DAT_00974040 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974040), iVar5 != 0)) {
    FUN_0059a858();
    DAT_00974038 = FUN_0059a8e0(&DAT_009748a0);
    FUN_00850a04(&DAT_00974040);
  }
  uVar7 = FUN_007f8cb8(DAT_00974038,local_68[uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU)],0);
                    /* try { // try from 005956e8 to 006956f7 has its CatchHandler @ 00595724 */
  if ((uVar7 & 1) != 0) {
    uVar4 = FUN_005b7fa8(0);
                    /* try { // try from 005956f8 to 0069574f has its CatchHandler @ 0059566c */
    FUN_007cae1c((uVar4 ^ 0xffffffff) & 1);
    local_70 = 0;
    uVar7 = FUN_007f93b0(local_68[0],(int)uVar2 < 1,0,&local_70);
    if ((uVar7 & 1) != 0) {
                    /* catch() { ... } // from try @ 005956e8 with catch @ 00595724 */
      bVar3 = FUN_005b86e4(0);
      DAT_00973ef0 = (bVar3 ^ 0xff) & 1;
    }
    FUN_007caee8();
    uVar4 = FUN_005b7fa8(1);
    FUN_007cae1c((uVar4 ^ 0xffffffff) & 1);
                    /* catch() { ... } // from try @ 005957e4 with catch @ 00595750 */
    local_70 = 0;
    uVar7 = FUN_007f93b0(local_68[1],uVar2 == 1,0,&local_70);
    if ((uVar7 & 1) != 0) {
      bVar3 = FUN_005b86e4(1);
      DAT_00973ef0 = (bVar3 ^ 0xff) & 1;
    }
    FUN_007caee8();
    uVar4 = FUN_005b7fa8(2);
    FUN_007cae1c((uVar4 ^ 0xffffffff) & 1);
    local_70 = 0;
    uVar7 = FUN_007f93b0(local_68[2],uVar2 == 2,0,&local_70);
    if ((uVar7 & 1) != 0) {
      bVar3 = FUN_005b86e4(2);
      DAT_00973ef0 = (bVar3 ^ 0xff) & 1;
    }
    FUN_007caee8();
    uVar4 = FUN_005b7fa8(3);
    FUN_007cae1c((uVar4 ^ 0xffffffff) & 1);
                    /* try { // try from 005957d4 to 006957e3 has its CatchHandler @ 00595810 */
                    /* try { // try from 005957e4 to 0069583b has its CatchHandler @ 00595750 */
    local_70 = 0;
    uVar7 = FUN_007f93b0(local_68[3],2 < (int)uVar2,0,&local_70);
    if ((uVar7 & 1) != 0) {
      bVar3 = FUN_005b86e4(3);
      DAT_00973ef0 = (bVar3 ^ 0xff) & 1;
    }
    FUN_007caee8();
    FUN_007f9370();
  }
  FUN_007caee8();
                    /* catch() { ... } // from try @ 005957d4 with catch @ 00595810 */
  if ((DAT_009768ac & 1) == 0) {
    puVar10 = &DAT_00974050;
    if (((DAT_00974058 & 1) == 0) && (iVar5 = FUN_008508d4(), iVar5 != 0)) {
      FUN_0059a940();
      puVar9 = &DAT_009751e0;
      if (DAT_00975221 != '\0') {
        DAT_00975221 = '\0';
        _DAT_009751e0 = _DAT_009751e0 ^ 0xeb995df1ff715fd1;
        uRam00000000009751e8 = uRam00000000009751e8 ^ 0xeb995df1ff715fd1;
        _DAT_009751f0 = _DAT_009751f0 ^ 0xeb995df1ff715fd1;
        uRam00000000009751f8 = uRam00000000009751f8 ^ 0xeb995df1ff715fd1;
        _DAT_00975200 = _DAT_00975200 ^ 0xeb995df1ff715fd1;
        uRam0000000000975208 = uRam0000000000975208 ^ 0xeb995df1ff715fd1;
        _DAT_00975210 = _DAT_00975210 ^ 0xeb995df1ff715fd1;
        uRam0000000000975218 = uRam0000000000975218 ^ 0xeb995df1ff715fd1;
        DAT_00975220 = DAT_00975220 ^ 0xd1;
      }
LAB_00595e20:
      *puVar10 = puVar9;
      FUN_00850a04(puVar10 + 1);
    }
  }
  else {
    if (DAT_009768b0 != 2) goto LAB_005958c4;
    puVar10 = &DAT_00974068;
    if (((DAT_00974070 & 1) == 0) && (iVar5 = FUN_008508d4(), iVar5 != 0)) {
      FUN_0059ac60();
      puVar9 = &DAT_009752d0;
      puVar10 = &DAT_00974068;
      if (DAT_00975321 != '\0') {
        _DAT_009752d0 = _DAT_009752d0 ^ 0x8373ad4dbdc90b71;
        uRam00000000009752d8 = uRam00000000009752d8 ^ 0x8373ad4dbdc90b71;
        _DAT_009752e0 = _DAT_009752e0 ^ 0x8373ad4dbdc90b71;
        uRam00000000009752e8 = uRam00000000009752e8 ^ 0x8373ad4dbdc90b71;
        DAT_00975321 = '\0';
        _DAT_009752f0 = _DAT_009752f0 ^ 0x8373ad4dbdc90b71;
        uRam00000000009752f8 = uRam00000000009752f8 ^ 0x8373ad4dbdc90b71;
        DAT_00975320 = DAT_00975320 ^ 0x71;
        _DAT_00975300 = _DAT_00975300 ^ 0x8373ad4dbdc90b71;
        uRam0000000000975308 = uRam0000000000975308 ^ 0x8373ad4dbdc90b71;
        _DAT_00975310 = _DAT_00975310 ^ 0x8373ad4dbdc90b71;
        uRam0000000000975318 = uRam0000000000975318 ^ 0x8373ad4dbdc90b71;
      }
      goto LAB_00595e20;
    }
  }
  FUN_005a58f4(*puVar10,0);
LAB_005958c4:
  if (DAT_00973ef0 != 0) {
    if (((DAT_00974088 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974088), iVar5 != 0)) {
      FUN_0059b008();
      if (DAT_009753e5 != '\0') {
        DAT_009753e5 = '\0';
        DAT_009753e4 = DAT_009753e4 ^ 0x41;
                    /* catch() { ... } // from try @ 00595d48 with catch @ 00595cb4 */
        _DAT_00975390 = _DAT_00975390 ^ 0x9592b41c54dfb37;
        uRam0000000000975398 = uRam0000000000975398 ^ 0x9592b41c54dfb37;
        _DAT_009753a0 = _DAT_009753a0 ^ 0x9592b41c54dfb37;
        uRam00000000009753a8 = uRam00000000009753a8 ^ 0x9592b41c54dfb37;
        _DAT_009753b0 = _DAT_009753b0 ^ 0x9592b41c54dfb37;
        uRam00000000009753b8 = uRam00000000009753b8 ^ 0x9592b41c54dfb37;
        _DAT_009753c0 = _DAT_009753c0 ^ 0x9592b41c54dfb37;
        uRam00000000009753c8 = uRam00000000009753c8 ^ 0x9592b41c54dfb37;
        _DAT_009753d0 = _DAT_009753d0 ^ 0x9592b41c54dfb37;
        uRam00000000009753d8 = uRam00000000009753d8 ^ 0x9592b41c54dfb37;
        DAT_009753e0 = DAT_009753e0 ^ 0xc54dfb37;
      }
      DAT_00974080 = &DAT_00975390;
      FUN_00850a04(&DAT_00974088);
    }
    FUN_005a58f4(DAT_00974080,1);
  }
  if (((DAT_009740a0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009740a0), iVar5 != 0)) {
    FUN_0059b3d0();
    FUN_0059b560(&DAT_00974a3d);
    DAT_00974098 = &DAT_00974a3d;
    FUN_00850a04(&DAT_009740a0);
  }
  uVar7 = FUN_005a5484(DAT_00974098);
  if ((uVar7 & 1) != 0) {
    thunk_FUN_007f4888();
    uVar4 = FUN_006424fc();
    FUN_007cae1c((uVar4 ^ 0xffffffff) & 1);
    if (((DAT_009740b8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009740b8), iVar5 != 0)) {
      FUN_0059b5a4();
      FUN_0059b79c(&DAT_00974cec);
      DAT_009740b0 = &DAT_00974cec;
      FUN_00850a04(&DAT_009740b8);
                    /* try { // try from 00595d38 to 00695d47 has its CatchHandler @ 00595d74 */
    }
    puVar9 = DAT_009740b0;
    FUN_005a543c();
    FUN_0055df54(puVar9,lVar6 + 100,7,0,0,&DAT_0017039b,0);
    FUN_007caee8();
    uVar7 = FUN_006424fc();
    if ((uVar7 & 1) == 0) {
      if (((DAT_009740d0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009740d0), iVar5 != 0)) {
        FUN_0059b7c8();
        if (DAT_00975383 != '\0') {
          DAT_00975383 = '\0';
          _DAT_00975330 = _DAT_00975330 ^ 0x4bad89f9137bcf6f;
          uRam0000000000975338 = uRam0000000000975338 ^ 0x4bad89f9137bcf6f;
          _DAT_00975340 = _DAT_00975340 ^ 0x4bad89f9137bcf6f;
          uRam0000000000975348 = uRam0000000000975348 ^ 0x4bad89f9137bcf6f;
          DAT_00975380 = DAT_00975380 ^ 0x6f;
          DAT_00975381 = DAT_00975381 ^ 0xcf;
          DAT_00975382 = DAT_00975382 ^ 0x7b;
          _DAT_00975350 = _DAT_00975350 ^ 0x4bad89f9137bcf6f;
          uRam0000000000975358 = uRam0000000000975358 ^ 0x4bad89f9137bcf6f;
          _DAT_00975360 = _DAT_00975360 ^ 0x4bad89f9137bcf6f;
          uRam0000000000975368 = uRam0000000000975368 ^ 0x4bad89f9137bcf6f;
          _DAT_00975370 = _DAT_00975370 ^ 0x4bad89f9137bcf6f;
          uRam0000000000975378 = uRam0000000000975378 ^ 0x4bad89f9137bcf6f;
        }
        DAT_009740c8 = &DAT_00975330;
        FUN_00850a04(&DAT_009740d0);
      }
      FUN_005a58f4(DAT_009740c8,0);
    }
    thunk_FUN_007f4888();
                    /* try { // try from 00595d48 to 00695d9f has its CatchHandler @ 00595cb4 */
    if (((DAT_009740e8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009740e8), iVar5 != 0)) {
      FUN_0059bb84();
      FUN_0059bdac(&DAT_00974e86);
      DAT_009740e0 = &DAT_00974e86;
      FUN_00850a04(&DAT_009740e8);
    }
    puVar9 = DAT_009740e0;
    FUN_005a543c();
    FUN_0055e5a4(puVar9,lVar6 + 0xdc,3,0,0,&DAT_00175b06,0);
    thunk_FUN_007f4888();
                    /* catch() { ... } // from try @ 00595d38 with catch @ 00595d74 */
    if (((DAT_00974100 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974100), iVar5 != 0)) {
      FUN_0059bdf4();
      FUN_0059bfec(&DAT_00974d0d);
      DAT_009740f8 = &DAT_00974d0d;
      FUN_00850a04(&DAT_00974100);
    }
    puVar9 = DAT_009740f8;
    FUN_005a543c();
    uVar7 = FUN_0055e638(puVar9,0,0,&DAT_0016d0e2);
    lVar6 = DAT_0095fff0;
    if ((uVar7 & 1) != 0) {
      if (((DAT_00974118 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974118), iVar5 != 0)) {
        FUN_0059c018();
        DAT_00974110 = FUN_00310044(&DAT_00974860);
        FUN_00850a04(&DAT_00974118);
      }
      lVar8 = FUN_007a715c(DAT_00974110);
      if (((DAT_00974130 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974130), iVar5 != 0)) {
        FUN_0059c0a4();
        DAT_00974128 = FUN_0059c128(&DAT_00974850);
        FUN_00850a04(&DAT_00974130);
      }
      (*(code *)(lVar8 + lVar6))(DAT_00974128);
    }
    thunk_FUN_007f2878();
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x004960ac | FUN_005960ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005960ac(undefined1 param_1 [16],uint param_2)

{
  undefined1 *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  ulong uVar12;
  char local_98;
  char local_97;
  char local_96;
  byte local_90;
  undefined auStack_8f [15];
  undefined *local_80;
  byte local_78;
  undefined1 auStack_77 [7];
  ulong local_70;
  undefined1 *local_68;
  byte local_60;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  lVar5 = FUN_00376ca0(DAT_0095ffd8);
  if (((DAT_00974148 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00974148), iVar4 != 0)) {
    FUN_0059c170();
    FUN_0059c30c(&DAT_00974a76);
    DAT_00974140 = &DAT_00974a76;
    FUN_00850a04(&DAT_00974148);
  }
  thunk_FUN_005af19c(DAT_00974140,&DAT_0016cd00);
  if (((DAT_00974160 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00974160), iVar4 != 0)) {
    FUN_0059c360();
    DAT_00974158 = FUN_0059c3f8(&DAT_00974930);
    FUN_00850a04(&DAT_00974160);
  }
  uVar6 = FUN_005a5484(DAT_00974158);
  if ((uVar6 & 1) != 0) {
    thunk_FUN_007f4888();
    uVar3 = FUN_00627efc();
    FUN_007cae1c((uVar3 ^ 0xffffffff) & 1);
    if (((DAT_00974178 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00974178), iVar4 != 0)) {
      FUN_0059c468();
      DAT_00974170 = FUN_0059c4e8(&DAT_00974180);
      FUN_00850a04(&DAT_00974178);
    }
    uVar8 = DAT_00974170;
    uVar10 = FUN_005a543c();
    uVar7 = FUN_0055df48();
    uVar12 = (ulong)param_2;
    uVar6 = FUN_0055df54(uVar10,uVar12,uVar8,lVar5 + 0x60,8,0,0,&DAT_001769bb,uVar7);
    if ((uVar6 & 1) != 0) {
                    /* try { // try from 0059619c to 0069628b has its CatchHandler @ 0059619c
                       catch() { ... } // from try @ 0059619c with catch @ 0059619c
                       catch() { ... } // from try @ 00596294 with catch @ 0059619c
                       catch() { ... } // from try @ 005964e4 with catch @ 0059619c */
      FUN_00627f1c(*(int *)(lVar5 + 0x60) != 0);
    }
    FUN_007caee8();
    thunk_FUN_007f4888();
    uVar10 = (undefined4)uVar12;
    if ((DAT_00974198 & 1) == 0) {
      iVar4 = FUN_008508d4(&DAT_00974198);
      uVar10 = (undefined4)uVar12;
      if (iVar4 != 0) {
        FUN_0059c558();
                    /* try { // try from 005964e0 to 006964e3 has its CatchHandler @ 00596520 */
                    /* try { // try from 005964e4 to 00696563 has its CatchHandler @ 0059619c */
        if (DAT_00975091 != '\0') {
          DAT_00975091 = '\0';
          uVar12 = _DAT_00975060 ^ 0x7d410717b555f99b;
          uRam0000000000975068 = uRam0000000000975068 ^ 0x7d410717b555f99b;
          _DAT_00975070 = _DAT_00975070 ^ 0x7d410717b555f99b;
          uRam0000000000975078 = uRam0000000000975078 ^ 0x7d410717b555f99b;
          _DAT_00975080 = _DAT_00975080 ^ 0x7d410717b555f99b;
          uRam0000000000975088 = uRam0000000000975088 ^ 0x7d410717b555f99b;
          DAT_00975090 = DAT_00975090 ^ 0x9b;
          _DAT_00975060 = uVar12;
        }
                    /* catch() { ... } // from try @ 005964e0 with catch @ 00596520 */
        uVar10 = (undefined4)uVar12;
        DAT_00974190 = &DAT_00975060;
        FUN_00850a04(&DAT_00974198);
      }
    }
    puVar9 = DAT_00974190;
    uVar11 = FUN_005a543c();
    uVar8 = FUN_0055df48();
    FUN_0055df54(uVar11,uVar10,puVar9,lVar5 + 0x2c,0,0,0,&DAT_0016eb3d,uVar8);
    thunk_FUN_007f4888();
                    /* catch() { ... } // from try @ 0059628c with catch @ 00596534 */
    if (((DAT_009741b0 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009741b0), iVar4 != 0)) {
      FUN_0059c7f4();
      FUN_0059c9d8(&DAT_00974c39);
      DAT_009741a8 = &DAT_00974c39;
      FUN_00850a04(&DAT_009741b0);
    }
    puVar9 = DAT_009741a8;
    uVar11 = FUN_005a543c();
    uVar8 = FUN_0055df48();
    FUN_0055df54(uVar11,uVar10,puVar9,lVar5 + 0x34,0,0,0,&DAT_0016d0e2,uVar8);
    thunk_FUN_007f4888();
                    /* catch() { ... } // from try @ 005965f0 with catch @ 00596564 */
    if (((DAT_009741c8 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_009741c8), iVar4 != 0)) {
      FUN_0059ca30();
      DAT_009741c0 = FUN_0059cab0(&DAT_009741d0);
      FUN_00850a04(&DAT_009741c8);
    }
    uVar8 = DAT_009741c0;
    FUN_005a543c();
                    /* try { // try from 0059628c to 00696293 has its CatchHandler @ 00596534 */
                    /* try { // try from 00596294 to 006964df has its CatchHandler @ 0059619c */
    uVar6 = FUN_0055e5a4(uVar8,&DAT_00954d00,6,0,1,&DAT_00170e13,0);
    if (((uVar6 & 1) != 0) && (DAT_00954d00 != '\0')) {
      FUN_0040bcb4();
    }
    thunk_FUN_007f2878();
  }
  FUN_00627f90(&local_98);
  if ((local_97 != '\0') || (local_98 == '\0')) {
    if (local_96 == '\0') {
      puVar9 = auStack_8f;
      if ((local_90 & 1) != 0) {
        puVar9 = local_80;
      }
    }
    else {
      puVar9 = DAT_009741e0;
      if (((DAT_009741e8 & 1) == 0) &&
         (iVar4 = FUN_008508d4(&DAT_009741e8), puVar9 = DAT_009741e0, iVar4 != 0)) {
        FUN_0059cb1c();
        FUN_0054fe38(&DAT_00974d2e);
        DAT_009741e0 = &DAT_00974d2e;
        FUN_00850a04(&DAT_009741e8);
        puVar9 = DAT_009741e0;
      }
    }
    FUN_005a58f4(puVar9,0);
  }
  uVar6 = (ulong)(local_78 >> 1);
  if ((local_78 & 1) != 0) {
    uVar6 = local_70;
  }
  if (uVar6 != 0) {
    puVar1 = auStack_77;
    if ((local_78 & 1) != 0) {
      puVar1 = local_68;
    }
    FUN_005a58f4(puVar1,1);
  }
  if (((DAT_00974200 & 1) == 0) && (iVar4 = FUN_008508d4(&DAT_00974200), iVar4 != 0)) {
    FUN_0059cbf4();
    FUN_0059cdac(&DAT_00974b35);
    DAT_009741f8 = &DAT_00974b35;
    FUN_00850a04(&DAT_00974200);
  }
  thunk_FUN_005af19c(DAT_009741f8,&DAT_00170e13);
  FUN_005842b4();
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90 & 1) == 0) {
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
  else {
    free(local_80);
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049668c | FUN_0059668c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0059668c(void)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  int iVar5;
  ulong uVar6;
  size_t sVar7;
  void *pvVar8;
  long lVar9;
  undefined8 *puVar10;
  long *plVar11;
  undefined4 uVar12;
  undefined8 local_118;
  size_t sStack_110;
  void *local_108;
  undefined8 local_100;
  size_t sStack_f8;
  void *local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  long local_e0 [4];
  long *local_c0;
  undefined *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined *local_88;
  undefined *local_80;
  undefined8 local_78;
  undefined8 local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (((DAT_009745c0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009745c0), iVar5 != 0)) {
    FUN_005a2438();
    FUN_005a2660(&DAT_00974eab);
    DAT_009745b8 = &DAT_00974eab;
    FUN_00850a04(&DAT_009745c0);
  }
  thunk_FUN_005af19c(DAT_009745b8,&DAT_00170378);
  FUN_00582de4();
  if (((DAT_009745d8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009745d8), iVar5 != 0)) {
    FUN_005a26a8();
    if (DAT_00974f8d != '\0') {
      DAT_00974f60 = DAT_00974f60 ^ 0x89dd65ef49e19bb9;
      DAT_00974f68 = DAT_00974f68 ^ 0x89dd65ef49e19bb9;
      DAT_00974f88 = DAT_00974f88 ^ 0xb9;
      DAT_00974f8d = '\0';
                    /* try { // try from 00596d38 to 00696d3b has its CatchHandler @ 00596d78 */
      DAT_00974f89 = DAT_00974f89 ^ 0x9b;
      DAT_00974f70 = DAT_00974f70 ^ 0x89dd65ef49e19bb9;
      DAT_00974f78 = DAT_00974f78 ^ 0x89dd65ef49e19bb9;
      DAT_00974f8a = DAT_00974f8a ^ 0xe1;
      DAT_00974f80 = DAT_00974f80 ^ 0x89dd65ef49e19bb9;
      DAT_00974f8b = DAT_00974f8b ^ 0x49;
                    /* try { // try from 00596d70 to 00696d77 has its CatchHandler @ 00596d8c */
      DAT_00974f8c = DAT_00974f8c ^ 0xef;
                    /* catch() { ... } // from try @ 00596d38 with catch @ 00596d78
                       try { // try from 00596d78 to 00696ddf has its CatchHandler @ 00596b48 */
    }
    DAT_009745d0 = &DAT_00974f60;
    FUN_00850a04(&DAT_009745d8);
                    /* catch() { ... } // from try @ 00596c1c with catch @ 00596d8c
                       catch() { ... } // from try @ 00596d70 with catch @ 00596d8c */
  }
  thunk_FUN_005af19c(DAT_009745d0,&DAT_00171a9d);
                    /* catch() { ... } // from try @ 00596c5c with catch @ 00596d90 */
  if (((DAT_009745f0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009745f0), iVar5 != 0)) {
    FUN_005a2918();
                    /* catch() { ... } // from try @ 00596b94 with catch @ 00596da8 */
    FUN_005a2abc(&DAT_00974ab3);
    DAT_009745e8 = &DAT_00974ab3;
                    /* catch() { ... } // from try @ 00596b78 with catch @ 00596db8 */
    FUN_00850a04(&DAT_009745f0);
  }
  local_a8 = DAT_009745e8;
  if (((DAT_00974608 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974608), iVar5 != 0)) {
    FUN_005a2b00();
    DAT_00974600 = FUN_005a2b90(&DAT_009748f0);
    FUN_00850a04(&DAT_00974608);
  }
  local_a0 = DAT_00974600;
  if (((DAT_00974620 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974620), iVar5 != 0)) {
    FUN_005a2bf4();
    DAT_00974618 = FUN_005a2c70(&DAT_00974950);
    FUN_00850a04(&DAT_00974620);
  }
  local_98 = DAT_00974618;
  if (((DAT_00974638 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974638), iVar5 != 0)) {
    FUN_005a2cec();
                    /* catch() { ... } // from try @ 00596ec8 with catch @ 00596e3c */
    DAT_00974630 = FUN_005a2dcc(&DAT_00974a18);
    FUN_00850a04(&DAT_00974638);
  }
  local_90 = DAT_00974630;
  if (((DAT_00974650 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974650), iVar5 != 0)) {
    FUN_005a2eac();
    FUN_005a3048(&DAT_00974a8a);
    DAT_00974648 = &DAT_00974a8a;
    FUN_00850a04(&DAT_00974650);
  }
  local_88 = DAT_00974648;
  if (((DAT_00974668 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974668), iVar5 != 0)) {
    FUN_005a309c();
    FUN_005a2abc(&DAT_00974ac8);
    DAT_00974660 = &DAT_00974ac8;
    FUN_00850a04(&DAT_00974668);
                    /* try { // try from 00596eb8 to 00696ec7 has its CatchHandler @ 00596ef4 */
  }
  local_80 = DAT_00974660;
                    /* try { // try from 00596ec8 to 00696f1f has its CatchHandler @ 00596e3c */
  if (((DAT_00974680 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974680), iVar5 != 0)) {
    FUN_005a3180();
    DAT_00974678 = FUN_005a2c70(&DAT_00974960);
    FUN_00850a04(&DAT_00974680);
  }
  local_78 = DAT_00974678;
                    /* catch() { ... } // from try @ 00596eb8 with catch @ 00596ef4 */
  if (((DAT_00974698 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974698), iVar5 != 0)) {
    FUN_005a31fc();
    DAT_00974690 = FUN_005a2c70(&DAT_00974970);
    FUN_00850a04(&DAT_00974698);
  }
  local_70 = DAT_00974690;
  if (((DAT_009746b0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009746b0), iVar5 != 0)) {
    FUN_005a3278();
    DAT_009746a8 = FUN_005899ac(&DAT_00974900);
    FUN_00850a04(&DAT_009746b0);
  }
  uVar6 = FUN_005a5484(DAT_009746a8);
  if ((uVar6 & 1) != 0) {
    thunk_FUN_007f4888();
    if (((DAT_009746c8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009746c8), iVar5 != 0)) {
      FUN_005a3308();
      FUN_00589bcc(&DAT_00974b7f);
      DAT_009746c0 = &DAT_00974b7f;
      FUN_00850a04(&DAT_009746c8);
    }
    FUN_005a5954(DAT_009746c0,&DAT_0016fecb);
    if (((DAT_009746e0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009746e0), iVar5 != 0)) {
      FUN_005a33e8();
      DAT_009746d8 = FUN_005a3478(&DAT_009748e0);
      FUN_00850a04(&DAT_009746e0);
    }
    uVar3 = DAT_009746d8;
    uVar12 = FUN_007cdd48();
    uStack_e4 = FUN_007cddf4();
    local_e8 = uVar12;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00596890 with catch @ 00596834
                       catch(type#1 @ 00000000) { ... } // from try @ 00596a40 with catch @ 00596834
                        */
    FUN_004ff57c(uVar3,&DAT_00973f04,&local_e8,1);
    thunk_FUN_007f4888();
    if (((DAT_009746f8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009746f8), iVar5 != 0)) {
      FUN_005a34cc();
      FUN_0057db24(&DAT_00974add);
      DAT_009746f0 = &DAT_00974add;
      FUN_00850a04(&DAT_009746f8);
    }
                    /* try { // try from 00596860 to 00696873 has its CatchHandler @ 00596a98 */
    FUN_005a5954(DAT_009746f0,&DAT_001709ce);
    if (6 < (int)DAT_00973f08) {
      DAT_00973f08 = 7;
    }
    DAT_00973f08 = DAT_00973f08 & ((int)DAT_00973f08 >> 0x1f ^ 0xffffffffU);
                    /* try { // try from 00596884 to 0069688f has its CatchHandler @ 00596ac0 */
                    /* try { // try from 00596890 to 006968ef has its CatchHandler @ 00596834 */
    if (((DAT_00974710 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974710), iVar5 != 0)) {
      FUN_005a35b0();
      DAT_00974708 = FUN_005a3640(&DAT_00974910);
      FUN_00850a04(&DAT_00974710);
    }
    FUN_007f987c(DAT_00974708,&DAT_00973f08,&local_a8,8,0xffffffff);
    thunk_FUN_007f4888();
    if (((DAT_00974728 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974728), iVar5 != 0)) {
      FUN_005a36a4();
      DAT_00974720 = FUN_005a372c(&DAT_009748c0);
      FUN_00850a04(&DAT_00974728);
    }
    FUN_005a5954(DAT_00974720,&DAT_0016fe9f);
    lVar9 = DAT_0095ffc8;
    if (DAT_0095ffc8 == 0) {
                    /* try { // try from 00596930 to 00696937 has its CatchHandler @ 00596a40 */
      if (((DAT_00974758 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974758), iVar5 != 0)) {
        FUN_005a380c();
        DAT_00974750 = FUN_003614c4(&DAT_00974990);
        FUN_00850a04(&DAT_00974758);
      }
                    /* try { // try from 00596940 to 0069694f has its CatchHandler @ 00596ac0 */
                    /* try { // try from 00596954 to 0069695f has its CatchHandler @ 00596a80 */
      FUN_00804fa4(DAT_00974750,&DAT_00974c90,0x1e,0,0,0);
      thunk_FUN_007f4888();
    }
    else {
                    /* try { // try from 005968f0 to 006968f7 has its CatchHandler @ 00596ac0 */
      if (((DAT_00974740 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974740), iVar5 != 0)) {
        FUN_005a3790(lVar9);
        DAT_00974738 = FUN_003612d4(&DAT_00974980);
        FUN_00850a04(&DAT_00974740);
      }
                    /* try { // try from 005968f8 to 006968ff has its CatchHandler @ 00596a58 */
                    /* try { // try from 00596904 to 0069690b has its CatchHandler @ 00596a50 */
      FUN_0064bb88(lVar9,DAT_00974738,&DAT_00974c90,0x1e,0);
      thunk_FUN_007f4888();
                    /* try { // try from 00596918 to 0069692b has its CatchHandler @ 00596a68 */
    }
    if (((DAT_00974770 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974770), iVar5 != 0)) {
      FUN_005a3888();
      DAT_00974768 = FUN_005a3918(&DAT_00974920);
      FUN_00850a04(&DAT_00974770);
    }
    FUN_005a5954(DAT_00974768,&DAT_00175b20);
    lVar9 = DAT_0095ffc8;
    if (DAT_0095ffc8 == 0) {
      if (((DAT_009747a0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009747a0), iVar5 != 0)) {
        FUN_005a39f4();
        DAT_00974798 = FUN_00361a30(&DAT_009749b0);
        FUN_00850a04(&DAT_009747a0);
      }
      FUN_00804fa4(DAT_00974798,&DAT_00974840,10,0,0,0);
    }
    else {
      if (((DAT_00974788 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974788), iVar5 != 0)) {
        FUN_005a3978(lVar9);
        DAT_00974780 = FUN_00361868(&DAT_009749a0);
        FUN_00850a04(&DAT_00974788);
      }
      FUN_0064bb88(lVar9,DAT_00974780,&DAT_00974840,10,0);
    }
    thunk_FUN_007f2878();
  }
  if (((DAT_009747b8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009747b8), iVar5 != 0)) {
    FUN_005a3a70();
    FUN_005a3c54(&DAT_00974c73);
    DAT_009747b0 = &DAT_00974c73;
    FUN_00850a04(&DAT_009747b8);
  }
  puVar4 = DAT_009747b0;
  FUN_005a543c();
  uVar6 = FUN_0055e638(puVar4,0,0,&DAT_00170378);
  uVar2 = DAT_00973f08;
  uVar12 = DAT_00973f04;
  if ((uVar6 & 1) != 0) {
    DAT_00973f00 = 0;
                    /* try { // try from 00596a34 to 00696a3f has its CatchHandler @ 00596a68 */
    DAT_00973f28 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00596930 with catch @ 00596a40
                       try { // try from 00596a40 to 00696acb has its CatchHandler @ 00596834 */
    sVar7 = strlen(&DAT_00974c90);
    if (0xffffffffffffffef < sVar7) {
      if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_118);
      }
      goto LAB_005974b4;
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00596904 with catch @ 00596a50
                        */
    if (sVar7 < 0x17) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 005968f8 with catch @ 00596a58
                        */
      pvVar8 = (void *)((long)&local_118 + 1);
      local_118 = CONCAT71(local_118._1_7_,(char)((int)sVar7 << 1));
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00596918 with catch @ 00596a68
                       catch(type#1 @ 00000000) { ... } // from try @ 00596a34 with catch @ 00596a68
                        */
      if (sVar7 != 0) goto LAB_00596a8c;
    }
    else {
      pvVar8 = (void *)FUN_0086ab34((sVar7 | 0xf) + 1);
      local_118 = (sVar7 | 0xf) + 2;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00596954 with catch @ 00596a80
                        */
      sStack_110 = sVar7;
      local_108 = pvVar8;
LAB_00596a8c:
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00596860 with catch @ 00596a98
                        */
      memcpy(pvVar8,&DAT_00974c90,sVar7);
    }
    *(undefined1 *)((long)pvVar8 + sVar7) = 0;
    sVar7 = strlen(&DAT_00974840);
    if (0xffffffffffffffef < sVar7) {
      if (*(long *)(lVar1 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_100);
      }
      goto LAB_005974b4;
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00596884 with catch @ 00596ac0
                       catch(type#1 @ 00000000) { ... } // from try @ 005968f0 with catch @ 00596ac0
                       catch(type#1 @ 00000000) { ... } // from try @ 00596940 with catch @ 00596ac0
                        */
    if (sVar7 < 0x17) {
                    /* try { // try from 00596acc to 00696acf has its CatchHandler @ 00596adc */
      pvVar8 = (void *)((long)&local_100 + 1);
      local_100 = CONCAT71(local_100._1_7_,(char)((int)sVar7 << 1));
      if (sVar7 != 0) goto LAB_00596b00;
    }
    else {
      uVar6 = (sVar7 | 0xf) + 1;
      pvVar8 = (void *)FUN_0086ab34(uVar6);
      local_100 = uVar6 | 1;
      sStack_f8 = sVar7;
      local_f0 = pvVar8;
LAB_00596b00:
      memcpy(pvVar8,&DAT_00974840,sVar7);
    }
    *(undefined1 *)((long)pvVar8 + sVar7) = 0;
    local_c0 = (long *)0x0;
    local_c0 = (long *)FUN_0086ab34(0x40);
    sVar7 = sStack_110;
    uVar6 = local_118;
    local_118 = 0;
    sStack_110 = 0;
    *local_c0 = (long)&PTR_FUN_00877ce0;
    local_c0[1] = CONCAT44(uVar2,uVar12);
    local_c0[3] = sVar7;
    local_c0[2] = uVar6;
                    /* catch() { ... } // from try @ 00596c38 with catch @ 00596b48
                       catch() { ... } // from try @ 00596d78 with catch @ 00596b48 */
    local_c0[4] = (long)local_108;
    local_108 = (void *)0x0;
    local_c0[6] = sStack_f8;
    local_c0[5] = local_100;
    local_c0[7] = (long)local_f0;
    local_100 = 0;
    sStack_f8 = 0;
    local_f0 = (void *)0x0;
    FUN_0040c0d4(local_e0);
                    /* try { // try from 00596b78 to 00696b8b has its CatchHandler @ 00596db8 */
    if (local_c0 == local_e0) {
      lVar9 = 4;
      plVar11 = local_e0;
LAB_00596b94:
                    /* try { // try from 00596b94 to 00696b9f has its CatchHandler @ 00596da8 */
      (**(code **)(*plVar11 + lVar9 * 8))();
    }
    else if (local_c0 != (long *)0x0) {
      lVar9 = 5;
      plVar11 = local_c0;
      goto LAB_00596b94;
    }
    if ((local_100 & 1) != 0) {
      free(local_f0);
    }
    if ((local_118 & 1) != 0) {
      free(local_108);
    }
  }
  if (DAT_00973f00 != 0) {
    DAT_00973efc = (byte)((uint)DAT_00973f00 >> 0x1f);
    if (DAT_00973f00 < 0) {
      plVar11 = &DAT_009747c8;
      if (((DAT_009747d0 & 1) == 0) && (iVar5 = FUN_008508d4(), iVar5 != 0)) {
        FUN_005a3cac();
        puVar10 = &DAT_00975158;
        if (DAT_00975193 != '\0') {
          DAT_00975158 = DAT_00975158 ^ 0x9799397b50199b9;
          DAT_00975160 = DAT_00975160 ^ 0x9799397b50199b9;
          DAT_00975168 = DAT_00975168 ^ 0x9799397b50199b9;
          DAT_00975170 = DAT_00975170 ^ 0x9799397b50199b9;
          DAT_00975193 = '\0';
          DAT_00975190 = DAT_00975190 ^ 0xb9;
          DAT_00975178 = DAT_00975178 ^ 0x9799397b50199b9;
          DAT_00975180 = DAT_00975180 ^ 0x9799397b50199b9;
          DAT_00975188 = DAT_00975188 ^ 0x9799397b50199b9;
          DAT_00975191 = DAT_00975191 ^ 0x99;
          DAT_00975192 = DAT_00975192 ^ 1;
        }
        goto LAB_00597238;
      }
    }
    else {
      plVar11 = &DAT_009747e0;
      if (((DAT_009747e8 & 1) == 0) && (iVar5 = FUN_008508d4(), iVar5 != 0)) {
        FUN_005a3f98();
        puVar10 = (undefined8 *)&DAT_00975020;
        if (DAT_00975050 != '\0') {
                    /* try { // try from 00596c1c to 00696c37 has its CatchHandler @ 00596d8c */
          DAT_00975050 = '\0';
          _DAT_00975020 = _DAT_00975020 ^ 0x9799397b50199b9;
          uRam0000000000975028 = uRam0000000000975028 ^ 0x9799397b50199b9;
          _DAT_00975030 = _DAT_00975030 ^ 0x9799397b50199b9;
          uRam0000000000975038 = uRam0000000000975038 ^ 0x9799397b50199b9;
          _DAT_00975040 = _DAT_00975040 ^ 0x9799397b50199b9;
          uRam0000000000975048 = uRam0000000000975048 ^ 0x9799397b50199b9;
        }
LAB_00597238:
        *plVar11 = (long)puVar10;
        FUN_00850a04(plVar11 + 1);
      }
    }
                    /* try { // try from 00596c5c to 00696c63 has its CatchHandler @ 00596d90 */
    DAT_00973f28 = *plVar11;
  }
  if (DAT_00973f28 != 0) {
    FUN_005a58f4(DAT_00973f28,DAT_00973efc);
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_005974b4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004974b8 | FUN_005974b8 */

void FUN_005974b8(void)

{
  if (DAT_0093c5b0 != 0) {
    FUN_00598488();
    return;
  }
  FUN_005974d4();
  return;
}


/* ELF VA 0x004974d4 | FUN_005974d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005974d4(void)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  byte bVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auVar11 [16];
  undefined8 local_78;
  uint local_70;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined4 local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
                    /* catch() { ... } // from try @ 00597c34 with catch @ 00597cc8
                       try { // try from 00597cc8 to 00697d3f has its CatchHandler @ 00597b8c */
  if (((DAT_00974218 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974218), iVar5 != 0)) {
    FUN_0059ce20();
                    /* catch() { ... } // from try @ 00597c08 with catch @ 00597ce0 */
    FUN_0059d014(&DAT_00974cae);
    DAT_00974210 = &DAT_00974cae;
                    /* catch() { ... } // from try @ 00597bd0 with catch @ 00597cf8 */
    FUN_00850a04(&DAT_00974218);
                    /* catch() { ... } // from try @ 00597bc8 with catch @ 00597d00 */
  }
  thunk_FUN_005af19c(DAT_00974210,&DAT_0016d981);
  if (DAT_00973edc == 0) {
    DAT_00973edc = DAT_00956730;
  }
                    /* catch() { ... } // from try @ 00597c58 with catch @ 00597d10 */
  if (((DAT_00974230 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974230), iVar5 != 0)) {
    FUN_0059d08c();
    DAT_00974228 = FUN_0059d16c(&DAT_009749e2);
    FUN_00850a04(&DAT_00974230);
  }
  uVar6 = FUN_005a5484(DAT_00974228);
  if ((uVar6 & 1) != 0) {
    thunk_FUN_007f4888();
    if (((DAT_00974248 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974248), iVar5 != 0)) {
      FUN_0059d24c();
      DAT_00974240 = FUN_0059d324(&DAT_009749c0);
      FUN_00850a04(&DAT_00974248);
    }
    FUN_005a5954(DAT_00974240,&DAT_00174c97);
    if (((DAT_00974260 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974260), iVar5 != 0)) {
      FUN_0059d3e8();
      FUN_0059d578(&DAT_00974a50);
      DAT_00974258 = &DAT_00974a50;
      FUN_00850a04(&DAT_00974260);
    }
    puVar3 = DAT_00974258;
    uVar9 = FUN_007cdd48();
    uVar10 = FUN_007cddf4();
    local_78 = CONCAT44(uVar10,uVar9);
    FUN_004ff57c(puVar3,&DAT_00973ed8,&local_78,1);
    thunk_FUN_007f4888();
    if (((DAT_00974278 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974278), iVar5 != 0)) {
      FUN_0059d5bc();
      DAT_00974270 = FUN_0059d644(&DAT_009748b0);
                    /* catch() { ... } // from try @ 00598018 with catch @ 00597f8c */
      FUN_00850a04(&DAT_00974278);
    }
    FUN_005a5954(DAT_00974270,&DAT_00175728);
    puVar8 = &DAT_00956738;
    if (DAT_00956740 != DAT_00973edc) {
      puVar8 = &DAT_00956728;
    }
    puVar1 = &DAT_00956748;
    if (DAT_00956750 != DAT_00973edc) {
      puVar1 = puVar8;
    }
    puVar8 = &DAT_00956758;
    if (DAT_00956760 != DAT_00973edc) {
      puVar8 = puVar1;
    }
    puVar1 = &DAT_00956768;
    if (DAT_00956770 != DAT_00973edc) {
      puVar1 = puVar8;
    }
    puVar8 = &DAT_00956778;
    if (DAT_00956780 != DAT_00973edc) {
      puVar8 = puVar1;
    }
    puVar1 = &DAT_00956788;
    if (DAT_00956790 != DAT_00973edc) {
      puVar1 = puVar8;
    }
    puVar8 = &DAT_00956798;
    if (DAT_009567a0 != DAT_00973edc) {
      puVar8 = puVar1;
    }
    puVar1 = &DAT_009567a8;
    if (DAT_009567b0 != DAT_00973edc) {
      puVar1 = puVar8;
    }
    puVar8 = &DAT_009567b8;
    if (DAT_009567c0 != DAT_00973edc) {
      puVar8 = puVar1;
    }
    puVar1 = &DAT_009567c8;
    if (DAT_009567d0 != DAT_00973edc) {
      puVar1 = puVar8;
    }
    puVar8 = &DAT_009567d8;
    if (DAT_009567e0 != DAT_00973edc) {
      puVar8 = puVar1;
    }
    puVar1 = &DAT_009567e8;
    if (DAT_009567f0 != DAT_00973edc) {
      puVar1 = puVar8;
    }
    uVar7 = *puVar1;
    if (((DAT_00974290 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974290), iVar5 != 0)) {
      FUN_0059d6a8();
      DAT_00974288 = FUN_0059d788(&DAT_009749f4);
      FUN_00850a04(&DAT_00974290);
    }
    uVar6 = FUN_007f8cb8(DAT_00974288,uVar7,0);
    if ((uVar6 & 1) != 0) {
      local_78 = 0;
      uVar6 = FUN_007f93b0(DAT_00956728,DAT_00956730 == DAT_00973edc,0,&local_78);
      if ((uVar6 & 1) != 0) {
        DAT_00973edc = DAT_00956730;
      }
      local_78 = 0;
      uVar6 = FUN_007f93b0(DAT_00956738,DAT_00956740 == DAT_00973edc,0,&local_78);
      if ((uVar6 & 1) != 0) {
        DAT_00973edc = DAT_00956740;
      }
      local_78 = 0;
      uVar6 = FUN_007f93b0(DAT_00956748,DAT_00956750 == DAT_00973edc,0,&local_78);
      if ((uVar6 & 1) != 0) {
        DAT_00973edc = DAT_00956750;
      }
                    /* catch() { ... } // from try @ 005977c4 with catch @ 00597780 */
      local_78 = 0;
      uVar6 = FUN_007f93b0(DAT_00956758,DAT_00956760 == DAT_00973edc,0,&local_78);
      if ((uVar6 & 1) != 0) {
        DAT_00973edc = DAT_00956760;
      }
                    /* try { // try from 005977c0 to 006977c3 has its CatchHandler @ 005977f0 */
      local_78 = 0;
                    /* try { // try from 005977c4 to 00697807 has its CatchHandler @ 00597780 */
      uVar6 = FUN_007f93b0(DAT_00956768,DAT_00956770 == DAT_00973edc,0,&local_78);
      if ((uVar6 & 1) != 0) {
        DAT_00973edc = DAT_00956770;
      }
                    /* catch() { ... } // from try @ 005977c0 with catch @ 005977f0 */
      local_78 = 0;
      uVar6 = FUN_007f93b0(DAT_00956778,DAT_00956780 == DAT_00973edc,0,&local_78);
      if ((uVar6 & 1) != 0) {
                    /* catch() { ... } // from try @ 00597854 with catch @ 00597808 */
        DAT_00973edc = DAT_00956780;
      }
      local_78 = 0;
      uVar6 = FUN_007f93b0(DAT_00956788,DAT_00956790 == DAT_00973edc,0,&local_78);
      if ((uVar6 & 1) != 0) {
        DAT_00973edc = DAT_00956790;
      }
                    /* try { // try from 00597850 to 00697853 has its CatchHandler @ 005978bc */
                    /* try { // try from 00597854 to 006978d3 has its CatchHandler @ 00597808 */
      local_78 = 0;
      uVar6 = FUN_007f93b0(DAT_00956798,DAT_009567a0 == DAT_00973edc,0,&local_78);
      if ((uVar6 & 1) != 0) {
        DAT_00973edc = DAT_009567a0;
      }
      local_78 = 0;
      uVar6 = FUN_007f93b0(DAT_009567a8,DAT_009567b0 == DAT_00973edc,0,&local_78);
      if ((uVar6 & 1) != 0) {
        DAT_00973edc = DAT_009567b0;
      }
                    /* catch() { ... } // from try @ 00597850 with catch @ 005978bc */
      local_78 = 0;
      uVar6 = FUN_007f93b0(DAT_009567b8,DAT_009567c0 == DAT_00973edc,0,&local_78);
                    /* catch() { ... } // from try @ 00597918 with catch @ 005978d4 */
      if ((uVar6 & 1) != 0) {
        DAT_00973edc = DAT_009567c0;
      }
      local_78 = 0;
      uVar6 = FUN_007f93b0(DAT_009567c8,DAT_009567d0 == DAT_00973edc,0,&local_78);
      if ((uVar6 & 1) != 0) {
        DAT_00973edc = DAT_009567d0;
                    /* try { // try from 00597914 to 00697917 has its CatchHandler @ 00597944 */
      }
      local_78 = 0;
      uVar6 = FUN_007f93b0(DAT_009567d8,DAT_009567e0 == DAT_00973edc,0,&local_78);
      if ((uVar6 & 1) != 0) {
                    /* catch() { ... } // from try @ 00597914 with catch @ 00597944 */
        DAT_00973edc = DAT_009567e0;
      }
      local_78 = 0;
      uVar6 = FUN_007f93b0(DAT_009567e8,DAT_009567f0 == DAT_00973edc,0,&local_78);
      if ((uVar6 & 1) != 0) {
        DAT_00973edc = DAT_009567f0;
      }
      FUN_007f9370();
    }
    thunk_FUN_007f2878();
  }
  if (((DAT_009742a8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009742a8), iVar5 != 0)) {
    FUN_0059d868();
    FUN_0059da5c(&DAT_00974ccd);
    DAT_009742a0 = &DAT_00974ccd;
    FUN_00850a04(&DAT_009742a8);
  }
  FUN_005a5954(DAT_009742a0,&DAT_00174c93);
  if (((DAT_009742c0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009742c0), iVar5 != 0)) {
    FUN_0059dad0();
    DAT_009742b8 = FUN_0059dbb0(&DAT_00974a06);
                    /* catch() { ... } // from try @ 00597e3c with catch @ 00597db0 */
    FUN_00850a04(&DAT_009742c0);
  }
  uVar7 = DAT_009742b8;
  if (((DAT_009742d8 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009742d8), iVar5 != 0)) {
    FUN_0059dc8c(uVar7);
    if (DAT_00973f0f != '\0') {
      DAT_00973f0f = '\0';
      DAT_00973f0c = DAT_00973f0c ^ 0x99;
      DAT_00973f0d = DAT_00973f0d ^ 0x15;
      DAT_00973f0e = DAT_00973f0e ^ 199;
    }
    DAT_009742d0 = &DAT_00973f0c;
                    /* try { // try from 00597e2c to 00697e3b has its CatchHandler @ 00597e68 */
    FUN_00850a04(&DAT_009742d8);
  }
  FUN_00802378(uVar7,&DAT_00973ee0,0,9,DAT_009742d0,0x80);
                    /* catch() { ... } // from try @ 00597a38 with catch @ 005979f4 */
  if (8 < (int)DAT_00973ee0) {
    DAT_00973ee0 = 9;
  }
  DAT_00973ee0 = DAT_00973ee0 & ((int)DAT_00973ee0 >> 0x1f ^ 0xffffffffU);
                    /* try { // try from 00597e3c to 00697e93 has its CatchHandler @ 00597db0 */
  if (((DAT_009742f0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_009742f0), iVar5 != 0)) {
    FUN_0059dd1c();
    FUN_0059df30(&DAT_00974e1c);
    DAT_009742e8 = &DAT_00974e1c;
                    /* catch() { ... } // from try @ 00597e2c with catch @ 00597e68 */
    FUN_00850a04(&DAT_009742f0);
  }
  puVar3 = DAT_009742e8;
  FUN_005a543c();
  uVar6 = FUN_0055e638(puVar3,0,0,&DAT_0016d981);
                    /* try { // try from 00597a34 to 00697a37 has its CatchHandler @ 00597a64 */
                    /* try { // try from 00597a38 to 00697a7b has its CatchHandler @ 005979f4 */
  if ((uVar6 & 1) != 0) {
    DAT_00973ef4 = DAT_00973ed8 < 1 || DAT_00973edc < 1;
    if (DAT_00973ed8 < 1 || DAT_00973edc < 1) {
LAB_00597adc:
      puVar8 = &DAT_00974300;
                    /* catch() { ... } // from try @ 00597abc with catch @ 00597aec */
      if (((DAT_00974308 & 1) == 0) && (iVar5 = FUN_008508d4(), iVar5 != 0)) {
        FUN_0059df7c();
        if (DAT_009752c4 != '\0') {
          DAT_00975278 = DAT_00975278 ^ 0xbf7167c7934d83bf;
          DAT_00975280 = DAT_00975280 ^ 0xbf7167c7934d83bf;
          DAT_00975288 = DAT_00975288 ^ 0xbf7167c7934d83bf;
          DAT_00975290 = DAT_00975290 ^ 0xbf7167c7934d83bf;
          DAT_009752c0 = DAT_009752c0 ^ 0xbf;
          DAT_009752c1 = DAT_009752c1 ^ 0x83;
          DAT_00975298 = DAT_00975298 ^ 0xbf7167c7934d83bf;
          DAT_009752a0 = DAT_009752a0 ^ 0xbf7167c7934d83bf;
                    /* catch() { ... } // from try @ 005981f4 with catch @ 00598168 */
          DAT_009752b0 = DAT_009752b0 ^ 0xbf7167c7934d83bf;
          DAT_009752a8 = DAT_009752a8 ^ 0xbf7167c7934d83bf;
          DAT_009752c2 = DAT_009752c2 ^ 0x4d;
          DAT_009752c4 = '\0';
          DAT_009752b8 = DAT_009752b8 ^ 0xbf7167c7934d83bf;
          DAT_009752c3 = DAT_009752c3 ^ 0x93;
        }
        DAT_00974300 = &DAT_00975278;
LAB_005981a8:
        FUN_00850a04(puVar8 + 1);
      }
    }
    else {
      auVar11 = NEON_fmov(0x3f800000,4);
                    /* catch() { ... } // from try @ 00597a34 with catch @ 00597a64 */
      local_78 = CONCAT44(DAT_00973edc,DAT_00973ed8);
      local_4c = 0x3f800000;
      local_70 = DAT_00973ee0;
      uStack_64 = auVar11._8_8_;
                    /* catch() { ... } // from try @ 00597ac0 with catch @ 00597a7c */
      local_6c = auVar11._0_8_;
      local_5c = local_6c;
      uStack_54 = uStack_64;
      uVar7 = FUN_004a9ec4();
      bVar4 = FUN_00423ca8(uVar7,&local_78);
      DAT_00973ef4 = (bVar4 ^ 0xff) & 1;
      if ((bVar4 & 1) == 0) goto LAB_00597adc;
      puVar8 = &DAT_00974318;
                    /* try { // try from 00597abc to 00697abf has its CatchHandler @ 00597aec */
      if (((DAT_00974320 & 1) == 0) && (iVar5 = FUN_008508d4(), iVar5 != 0)) {
                    /* try { // try from 00597ac0 to 00697b03 has its CatchHandler @ 00597a7c */
        FUN_0059e2f0();
        FUN_0059e4fc(&DAT_00974d70);
        DAT_00974318 = &DAT_00974d70;
        goto LAB_005981a8;
      }
    }
    DAT_00973f18 = (undefined8 *)*puVar8;
  }
                    /* catch() { ... } // from try @ 00597b48 with catch @ 00597b04 */
  if (((DAT_00974338 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974338), iVar5 != 0)) {
    FUN_0059e534();
    FUN_0059e718(&DAT_00974c56);
    DAT_00974330 = &DAT_00974c56;
    FUN_00850a04(&DAT_00974338);
  }
  thunk_FUN_005af19c(DAT_00974330,&DAT_00173bc1);
  if (((DAT_00974350 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974350), iVar5 != 0)) {
    FUN_0059e770();
    FUN_0059e900(&DAT_00974a63);
    DAT_00974348 = &DAT_00974a63;
    FUN_00850a04(&DAT_00974350);
  }
  uVar6 = FUN_005a5484(DAT_00974348);
  if ((uVar6 & 1) == 0) goto LAB_00597c88;
  thunk_FUN_007f4888();
                    /* try { // try from 00597b44 to 00697b47 has its CatchHandler @ 00597b74 */
                    /* try { // try from 00597b48 to 00697b8b has its CatchHandler @ 00597b04 */
  if (((DAT_00974368 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974368), iVar5 != 0)) {
    FUN_0059e948();
                    /* try { // try from 00598008 to 00698017 has its CatchHandler @ 00598044 */
    if (DAT_00974fbe != '\0') {
                    /* try { // try from 00598018 to 0069806f has its CatchHandler @ 00597f8c */
      DAT_00974f90 = DAT_00974f90 ^ 0xf1e90753b583fb01;
      DAT_00974f98 = DAT_00974f98 ^ 0xf1e90753b583fb01;
      DAT_00974fb8 = DAT_00974fb8 ^ 1;
      DAT_00974fb9 = DAT_00974fb9 ^ 0xfb;
                    /* catch() { ... } // from try @ 00598008 with catch @ 00598044 */
      DAT_00974fba = DAT_00974fba ^ 0x83;
      DAT_00974fbb = DAT_00974fbb ^ 0xb5;
      DAT_00974fa0 = DAT_00974fa0 ^ 0xf1e90753b583fb01;
      DAT_00974fa8 = DAT_00974fa8 ^ 0xf1e90753b583fb01;
      DAT_00974fb0 = DAT_00974fb0 ^ 0xf1e90753b583fb01;
      DAT_00974fbc = DAT_00974fbc ^ 0x53;
      DAT_00974fbe = '\0';
      DAT_00974fbd = DAT_00974fbd ^ 7;
    }
    DAT_00974360 = &DAT_00974f90;
    FUN_00850a04(&DAT_00974368);
  }
  puVar8 = DAT_00974360;
  FUN_005a543c();
  uVar6 = FUN_0055e638(puVar8,0,0,&DAT_001713cd);
  if ((uVar6 & 1) != 0) {
                    /* catch() { ... } // from try @ 00597b44 with catch @ 00597b74 */
    bVar4 = FUN_004238a0(DAT_00973ee0);
    DAT_00973ef4 = (bVar4 ^ 0xff) & 1;
                    /* try { // try from 00597b8c to 00697bc7 has its CatchHandler @ 00597b8c
                       catch() { ... } // from try @ 00597b8c with catch @ 00597b8c
                       catch() { ... } // from try @ 00597cc8 with catch @ 00597b8c */
    if ((~bVar4 & 1) == 0) {
      DAT_00973f18 = (undefined8 *)0x0;
    }
    else {
      if (((DAT_00974380 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974380), iVar5 != 0)) {
        FUN_0059ebc0();
        if (DAT_009751d6 != '\0') {
                    /* try { // try from 005981e4 to 006981f3 has its CatchHandler @ 00598220 */
          DAT_009751d6 = '\0';
                    /* try { // try from 005981f4 to 0069824b has its CatchHandler @ 00598168 */
          DAT_009751d0 = DAT_009751d0 ^ 0xb3;
          DAT_00975198 = DAT_00975198 ^ 0x530d433bc51ddfb3;
          DAT_009751a0 = DAT_009751a0 ^ 0x530d433bc51ddfb3;
          DAT_009751d1 = DAT_009751d1 ^ 0xdf;
          DAT_009751a8 = DAT_009751a8 ^ 0x530d433bc51ddfb3;
          DAT_009751b0 = DAT_009751b0 ^ 0x530d433bc51ddfb3;
                    /* catch() { ... } // from try @ 005981e4 with catch @ 00598220 */
          DAT_009751d2 = DAT_009751d2 ^ 0x1d;
          DAT_009751d3 = DAT_009751d3 ^ 0xc5;
          DAT_009751b8 = DAT_009751b8 ^ 0x530d433bc51ddfb3;
          DAT_009751c0 = DAT_009751c0 ^ 0x530d433bc51ddfb3;
          DAT_009751c8 = DAT_009751c8 ^ 0x530d433bc51ddfb3;
          DAT_009751d4 = DAT_009751d4 ^ 0x3b;
          DAT_009751d5 = DAT_009751d5 ^ 0x43;
        }
        DAT_00974378 = &DAT_00975198;
        FUN_00850a04(&DAT_00974380);
      }
      DAT_00973f18 = DAT_00974378;
      if (DAT_00973ef4 != 0) goto LAB_00597bd4;
    }
                    /* try { // try from 00597bc8 to 00697bcb has its CatchHandler @ 00597d00 */
                    /* try { // try from 00597bd0 to 00697bd7 has its CatchHandler @ 00597cf8 */
    DAT_0096ea84 = 0;
  }
LAB_00597bd4:
  thunk_FUN_007f4888();
  if (((DAT_00974398 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_00974398), iVar5 != 0)) {
    FUN_0059eec4();
    FUN_0059f0d8(&DAT_00974e3f);
    DAT_00974390 = &DAT_00974e3f;
    FUN_00850a04(&DAT_00974398);
  }
  puVar3 = DAT_00974390;
  FUN_005a543c();
                    /* try { // try from 00597c08 to 00697c0f has its CatchHandler @ 00597ce0 */
  uVar6 = FUN_0055e638(puVar3,0,0,&DAT_00171f88);
  if ((uVar6 & 1) != 0) {
    bVar4 = FUN_004249c0(DAT_00973ee0);
    DAT_00973ef4 = (bVar4 ^ 0xff) & 1;
    if ((bVar4 & 1) == 0) {
      puVar8 = &DAT_009743a8;
      if (((DAT_009743b0 & 1) == 0) && (iVar5 = FUN_008508d4(), iVar5 != 0)) {
        FUN_0059f120();
        if (DAT_00975157 != '\0') {
          DAT_00975154 = DAT_00975154 ^ 0x4d;
          _LAB_00975120 = _LAB_00975120 ^ 0xf3d5254d7787b167;
          uRam0000000000975128 = uRam0000000000975128 ^ 0xf3d5254d7787b167;
          _DAT_00975130 = _DAT_00975130 ^ 0xf3d5254d7787b167;
          uRam0000000000975138 = uRam0000000000975138 ^ 0xf3d5254d7787b167;
          _DAT_00975140 = _DAT_00975140 ^ 0xf3d5254d7787b167;
          uRam0000000000975148 = uRam0000000000975148 ^ 0xf3d5254d7787b167;
          DAT_00975155 = DAT_00975155 ^ 0x25;
          DAT_00975156 = DAT_00975156 ^ 0xd5;
          DAT_00975157 = '\0';
          DAT_00975150 = DAT_00975150 ^ 0x7787b167;
        }
        DAT_009743a8 = &LAB_00975120;
        goto LAB_0059833c;
      }
    }
    else {
      puVar8 = &DAT_009743c0;
                    /* try { // try from 00597c34 to 00697c3b has its CatchHandler @ 00597cc8 */
      if (((DAT_009743c8 & 1) == 0) && (iVar5 = FUN_008508d4(), iVar5 != 0)) {
        FUN_0059f3ec();
                    /* try { // try from 00597c58 to 00697cc7 has its CatchHandler @ 00597d10 */
        FUN_0059f5f8(&DAT_00974d92);
        DAT_009743c0 = &DAT_00974d92;
LAB_0059833c:
        FUN_00850a04(puVar8 + 1);
      }
    }
    DAT_00973f18 = (undefined8 *)*puVar8;
  }
  thunk_FUN_007f2878();
LAB_00597c88:
  if (DAT_00973f18 != (undefined8 *)0x0) {
    FUN_005a58f4(DAT_00973f18,DAT_00973ef4);
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00498488 | FUN_00598488 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00598488(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  byte bVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  ulong uVar11;
  byte *pbVar12;
  long lVar13;
  byte *pbVar14;
  bool bVar15;
  long lVar16;
  ulong local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (((DAT_009743e0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_009743e0), iVar8 != 0)) {
    FUN_0059f634();
                    /* catch() { ... } // from try @ 00598a44 with catch @ 00598a80 */
    FUN_0059f82c(&DAT_00974d4f);
    DAT_009743d8 = &DAT_00974d4f;
    FUN_00850a04(&DAT_009743e0);
  }
  thunk_FUN_005af19c(DAT_009743d8,&DAT_00174c93);
  uVar9 = FUN_003092bc();
  if ((uVar9 & 1) == 0) {
                    /* catch() { ... } // from try @ 00598c80 with catch @ 00598bf4 */
    if (((DAT_009743f8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_009743f8), iVar8 != 0)) {
      FUN_0059f858();
      if (DAT_00975445 != '\0') {
        DAT_00975445 = '\0';
        DAT_00975444 = DAT_00975444 ^ 0x69;
        _DAT_009753f0 = _DAT_009753f0 ^ 0xdda31969fbef85f1;
        uRam00000000009753f8 = uRam00000000009753f8 ^ 0xdda31969fbef85f1;
        _DAT_00975400 = _DAT_00975400 ^ 0xdda31969fbef85f1;
        uRam0000000000975408 = uRam0000000000975408 ^ 0xdda31969fbef85f1;
        _DAT_00975410 = _DAT_00975410 ^ 0xdda31969fbef85f1;
        uRam0000000000975418 = uRam0000000000975418 ^ 0xdda31969fbef85f1;
        _DAT_00975420 = _DAT_00975420 ^ 0xdda31969fbef85f1;
        uRam0000000000975428 = uRam0000000000975428 ^ 0xdda31969fbef85f1;
        _DAT_00975430 = _DAT_00975430 ^ 0xdda31969fbef85f1;
        uRam0000000000975438 = uRam0000000000975438 ^ 0xdda31969fbef85f1;
                    /* try { // try from 00598c70 to 00698c7f has its CatchHandler @ 00598cac */
        DAT_00975440 = DAT_00975440 ^ 0xfbef85f1;
                    /* try { // try from 00598c80 to 00698cd7 has its CatchHandler @ 00598bf4 */
      }
      DAT_009743f0 = &DAT_009753f0;
      FUN_00850a04(&DAT_009743f8);
    }
    FUN_005a58f4(DAT_009743f0,0);
  }
  plVar10 = (long *)FUN_00428e7c();
  uVar7 = FUN_00428ebc();
  if ((int)uVar7 < 0) {
    bVar15 = false;
  }
  else {
    uVar9 = (plVar10[1] - *plVar10 >> 4) * -0x5555555555555555;
    bVar15 = uVar7 <= uVar9 && uVar9 - uVar7 != 0;
  }
  if (((DAT_00974410 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00974410), iVar8 != 0)) {
    FUN_0059fc20();
    FUN_0059fdf4(&DAT_00974be6);
    DAT_00974408 = &DAT_00974be6;
    FUN_00850a04(&DAT_00974410);
  }
  FUN_005a5954(DAT_00974408,&DAT_00175b72);
  if (((DAT_00974428 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00974428), iVar8 != 0)) {
    FUN_0059fe50();
    DAT_00974420 = FUN_0059ff28(&DAT_009749d1);
    FUN_00850a04(&DAT_00974428);
  }
  uVar2 = DAT_00974420;
  if (bVar15 == false) {
    if (((DAT_00974440 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00974440), iVar8 != 0)) {
                    /* catch() { ... } // from try @ 00598c70 with catch @ 00598cac */
      FUN_0059ffec();
      FUN_005a01ac(&DAT_00974b66);
      DAT_00974438 = &DAT_00974b66;
      FUN_00850a04(&DAT_00974440);
    }
    uVar9 = FUN_007f8cb8(uVar2,DAT_00974438,0);
    if ((uVar9 & 1) == 0) goto LAB_005985c0;
LAB_00598608:
    lVar13 = *plVar10;
    if (plVar10[1] != lVar13) {
      lVar16 = 0;
      uVar9 = 0;
      do {
        pbVar14 = (byte *)(lVar13 + lVar16);
                    /* try { // try from 00598658 to 00698667 has its CatchHandler @ 00598694 */
        pbVar12 = *(byte **)(pbVar14 + 0x10);
        local_60 = 0;
                    /* try { // try from 00598668 to 006986bf has its CatchHandler @ 005985dc */
        if ((*pbVar14 & 1) == 0) {
          pbVar12 = pbVar14 + 1;
        }
        uVar11 = FUN_007f93b0(pbVar12,uVar7 == (uint)uVar9,0,&local_60);
        if ((uVar11 & 1) != 0) {
          FUN_00428efc(uVar9 & 0xffffffff);
        }
        lVar13 = *plVar10;
        uVar9 = uVar9 + 1;
        lVar16 = lVar16 + 0x30;
      } while (uVar9 < (ulong)((plVar10[1] - lVar13 >> 4) * -0x5555555555555555));
    }
    FUN_007f9370();
                    /* catch() { ... } // from try @ 00598658 with catch @ 00598694 */
    if (*plVar10 == plVar10[1]) {
LAB_00598698:
      if (((DAT_00974458 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00974458), iVar8 != 0)) {
        FUN_005a01e8();
        if (DAT_009750d3 != '\0') {
          DAT_009750d3 = '\0';
          DAT_009750d2 = DAT_009750d2 ^ 0x57;
          _DAT_009750a0 = _DAT_009750a0 ^ 0x298149372f5715f9;
          uRam00000000009750a8 = uRam00000000009750a8 ^ 0x298149372f5715f9;
          _DAT_009750b0 = _DAT_009750b0 ^ 0x298149372f5715f9;
          uRam00000000009750b8 = uRam00000000009750b8 ^ 0x298149372f5715f9;
          DAT_009750d0 = DAT_009750d0 ^ 0xf9;
          DAT_009750d1 = DAT_009750d1 ^ 0x15;
          _DAT_009750c0 = _DAT_009750c0 ^ 0x298149372f5715f9;
          uRam00000000009750c8 = uRam00000000009750c8 ^ 0x298149372f5715f9;
        }
        DAT_00974450 = &DAT_009750a0;
        FUN_00850a04(&DAT_00974458);
      }
      FUN_005a58f4(DAT_00974450,0);
    }
  }
  else {
    pbVar12 = (byte *)(*plVar10 + (long)(int)uVar7 * 0x30);
    pbVar14 = *(byte **)(pbVar12 + 0x10);
    if ((*pbVar12 & 1) == 0) {
      pbVar14 = pbVar12 + 1;
    }
    uVar9 = FUN_007f8cb8(DAT_00974420,pbVar14,0);
    if ((uVar9 & 1) != 0) goto LAB_00598608;
LAB_005985c0:
    if (*plVar10 == plVar10[1]) goto LAB_00598698;
  }
  if (((DAT_00974470 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00974470), iVar8 != 0)) {
    FUN_005a0498();
    DAT_00974468 = FUN_005a0528(&DAT_009748d0);
    FUN_00850a04(&DAT_00974470);
  }
  uVar9 = FUN_005a5484(DAT_00974468);
  if ((uVar9 & 1) == 0) goto LAB_005989b4;
  thunk_FUN_007f4888();
  FUN_007cae1c(bVar15 ^ 1);
  if (((DAT_00974488 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00974488), iVar8 != 0)) {
    FUN_005a057c();
    FUN_005a0750(&DAT_00974c01);
    DAT_00974480 = &DAT_00974c01;
    FUN_00850a04(&DAT_00974488);
  }
  puVar3 = DAT_00974480;
  FUN_005a543c();
  uVar9 = FUN_0055e638(puVar3,1,0,&DAT_0016ccc3);
  if ((uVar9 & 1) != 0) {
    bVar5 = FUN_004299ec();
    DAT_00973ef8 = (bVar5 ^ 0xff) & 1;
    if ((bVar5 & 1) == 0) {
      plVar10 = (long *)&DAT_00974498;
      if (((DAT_009744a0 & 1) == 0) && (iVar8 = FUN_008508d4(), iVar8 != 0)) {
        FUN_005a07ac();
        if (DAT_00974fef != '\0') {
          DAT_00974fef = '\0';
          DAT_00974fe8 = DAT_00974fe8 ^ 99;
          DAT_00974fc0 = DAT_00974fc0 ^ 0x35c1a781c1734b63;
          DAT_00974fc8 = DAT_00974fc8 ^ 0x35c1a781c1734b63;
          DAT_00974fe9 = DAT_00974fe9 ^ 0x4b;
          DAT_00974fea = DAT_00974fea ^ 0x73;
                    /* catch() { ... } // from try @ 00598f88 with catch @ 00598efc */
          DAT_00974feb = DAT_00974feb ^ 0xc1;
          DAT_00974fec = DAT_00974fec ^ 0x81;
          DAT_00974fd0 = DAT_00974fd0 ^ 0x35c1a781c1734b63;
          DAT_00974fd8 = DAT_00974fd8 ^ 0x35c1a781c1734b63;
          DAT_00974fe0 = DAT_00974fe0 ^ 0x35c1a781c1734b63;
          DAT_00974fed = DAT_00974fed ^ 0xa7;
          DAT_00974fee = DAT_00974fee ^ 0xc1;
        }
        DAT_00974498 = &DAT_00974fc0;
        goto LAB_00598f54;
      }
    }
    else {
      plVar10 = (long *)&DAT_009744b0;
      if (((DAT_009744b8 & 1) == 0) && (iVar8 = FUN_008508d4(), iVar8 != 0)) {
        FUN_005a0a2c();
        FUN_005a0bf8(&DAT_00974b98);
        DAT_009744b0 = &DAT_00974b98;
LAB_00598f54:
        FUN_00850a04(plVar10 + 1);
      }
    }
    DAT_00973f20 = *plVar10;
  }
  FUN_007caee8();
  thunk_FUN_007f4888();
  if (((DAT_009744d0 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_009744d0), iVar8 != 0)) {
    FUN_005a0c44();
    FUN_005a0e50(&DAT_00974db4);
    DAT_009744c8 = &DAT_00974db4;
    FUN_00850a04(&DAT_009744d0);
  }
  puVar3 = DAT_009744c8;
  FUN_005a543c();
  uVar9 = FUN_0055e638(puVar3,1,0,&DAT_00172d79);
  if ((uVar9 & 1) != 0) {
    bVar5 = FUN_00428fa4();
                    /* catch() { ... } // from try @ 0059886c with catch @ 005987dc */
    DAT_00973ef8 = (bVar5 ^ 0xff) & 1;
    if ((bVar5 & 1) == 0) {
      plVar10 = (long *)&DAT_009744e0;
      if (((DAT_009744e8 & 1) == 0) && (iVar8 = FUN_008508d4(), iVar8 != 0)) {
        FUN_005a0e8c();
                    /* try { // try from 00598f78 to 00698f87 has its CatchHandler @ 00598fb4 */
        if (DAT_0097501f != '\0') {
                    /* try { // try from 00598f88 to 00698fdf has its CatchHandler @ 00598efc */
          DAT_00975018 = DAT_00975018 ^ 0xc1;
          DAT_00975019 = DAT_00975019 ^ 0xa7;
                    /* catch() { ... } // from try @ 00598f78 with catch @ 00598fb4 */
          DAT_0097501a = DAT_0097501a ^ 0xed;
          DAT_0097501f = '\0';
          DAT_00974ff0 = DAT_00974ff0 ^ 0xf9cd29a35feda7c1;
          DAT_00974ff8 = DAT_00974ff8 ^ 0xf9cd29a35feda7c1;
          DAT_0097501b = DAT_0097501b ^ 0x5f;
          DAT_0097501c = DAT_0097501c ^ 0xa3;
          DAT_00975000 = DAT_00975000 ^ 0xf9cd29a35feda7c1;
          DAT_00975008 = DAT_00975008 ^ 0xf9cd29a35feda7c1;
          DAT_00975010 = DAT_00975010 ^ 0xf9cd29a35feda7c1;
          DAT_0097501d = DAT_0097501d ^ 0x29;
          DAT_0097501e = DAT_0097501e ^ 0xcd;
        }
        DAT_009744e0 = &DAT_00974ff0;
        goto LAB_00599030;
      }
    }
    else {
      plVar10 = (long *)&DAT_009744f8;
      if (((DAT_00974500 & 1) == 0) && (iVar8 = FUN_008508d4(), iVar8 != 0)) {
        FUN_005a110c();
        FUN_005a12d8(&DAT_00974bb2);
        DAT_009744f8 = &DAT_00974bb2;
LAB_00599030:
        FUN_00850a04(plVar10 + 1);
      }
    }
    DAT_00973f20 = *plVar10;
  }
  thunk_FUN_007f4888();
  FUN_007cae1c(bVar15 ^ 1);
  if (((DAT_00974518 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00974518), iVar8 != 0)) {
    FUN_005a1320();
    FUN_005a1568(&DAT_00974ed0);
    DAT_00974510 = &DAT_00974ed0;
    FUN_00850a04(&DAT_00974518);
  }
                    /* try { // try from 0059885c to 0069886b has its CatchHandler @ 00598898 */
  puVar3 = DAT_00974510;
  FUN_005a543c();
                    /* try { // try from 0059886c to 006988c3 has its CatchHandler @ 005987dc */
  uVar9 = FUN_0055e638(puVar3,1,0,&DAT_0016efa8);
  if ((uVar9 & 1) != 0) {
    bVar5 = FUN_00429490();
    DAT_00973ef8 = (bVar5 ^ 0xff) & 1;
                    /* catch() { ... } // from try @ 0059885c with catch @ 00598898 */
    if ((bVar5 & 1) == 0) {
      plVar10 = (long *)&DAT_00974528;
      if (((DAT_00974530 & 1) == 0) && (iVar8 = FUN_008508d4(), iVar8 != 0)) {
        FUN_005a15a8();
        if (DAT_00975115 != '\0') {
          DAT_00975115 = '\0';
          _DAT_009750e0 = _DAT_009750e0 ^ 0x99c9b36339a13991;
          uRam00000000009750e8 = uRam00000000009750e8 ^ 0x99c9b36339a13991;
          _DAT_009750f0 = _DAT_009750f0 ^ 0x99c9b36339a13991;
          uRam00000000009750f8 = uRam00000000009750f8 ^ 0x99c9b36339a13991;
          DAT_00975114 = DAT_00975114 ^ 99;
          _DAT_00975100 = _DAT_00975100 ^ 0x99c9b36339a13991;
          uRam0000000000975108 = uRam0000000000975108 ^ 0x99c9b36339a13991;
          DAT_00975110 = DAT_00975110 ^ 0x39a13991;
        }
        DAT_00974528 = &DAT_009750e0;
        goto LAB_005990bc;
      }
    }
    else {
      plVar10 = (long *)&DAT_00974540;
      if (((DAT_00974548 & 1) == 0) && (iVar8 = FUN_008508d4(), iVar8 != 0)) {
        FUN_005a1864();
        FUN_005a1a30(&DAT_00974bcc);
        DAT_00974540 = &DAT_00974bcc;
LAB_005990bc:
        FUN_00850a04(plVar10 + 1);
      }
    }
    DAT_00973f20 = *plVar10;
  }
  FUN_007caee8();
  thunk_FUN_007f4888();
  FUN_007cae1c(bVar15 ^ 1);
  if (((DAT_00974560 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_00974560), iVar8 != 0)) {
    FUN_005a1a7c();
    FUN_005a1c2c(&DAT_00974b1e);
    DAT_00974558 = &DAT_00974b1e;
    FUN_00850a04(&DAT_00974560);
  }
  puVar3 = DAT_00974558;
  FUN_005a543c();
  uVar9 = FUN_0055e638(puVar3,1,0,&DAT_00171f88);
  if ((uVar9 & 1) != 0) {
    bVar5 = FUN_00429620();
    DAT_00973ef8 = (bVar5 ^ 0xff) & 1;
    if ((bVar5 & 1) == 0) {
      plVar10 = (long *)&DAT_00974570;
      if (((DAT_00974578 & 1) == 0) && (iVar8 = FUN_008508d4(), iVar8 != 0)) {
        FUN_005a1c8c();
        if (DAT_00974f2b != '\0') {
          DAT_00974f00 = DAT_00974f00 ^ 0x87e3c3e3cfe1adab;
          DAT_00974f08 = DAT_00974f08 ^ 0x87e3c3e3cfe1adab;
          DAT_00974f28 = DAT_00974f28 ^ 0xab;
          DAT_00974f10 = DAT_00974f10 ^ 0x87e3c3e3cfe1adab;
          DAT_00974f2b = '\0';
          DAT_00974f18 = DAT_00974f18 ^ 0x87e3c3e3cfe1adab;
          DAT_00974f20 = DAT_00974f20 ^ 0x87e3c3e3cfe1adab;
          DAT_00974f29 = DAT_00974f29 ^ 0xad;
          DAT_00974f2a = DAT_00974f2a ^ 0xe1;
        }
        DAT_00974570 = &DAT_00974f00;
        goto LAB_00599158;
      }
    }
    else {
      plVar10 = (long *)&DAT_00974588;
      if (((DAT_00974590 & 1) == 0) && (iVar8 = FUN_008508d4(), iVar8 != 0)) {
        FUN_005a1eec();
        FUN_005a2094(&DAT_00974b08);
        DAT_00974588 = &DAT_00974b08;
LAB_00599158:
        FUN_00850a04(plVar10 + 1);
      }
    }
    DAT_00973f20 = *plVar10;
  }
  FUN_007caee8();
  thunk_FUN_007f2878();
LAB_005989b4:
  uVar6 = FUN_00429aa8();
  local_60 = CONCAT71(local_60._1_7_,uVar6) & 0xffffffffffffff01;
                    /* catch() { ... } // from try @ 00598a54 with catch @ 005989c8 */
  if (((DAT_009745a8 & 1) == 0) && (iVar8 = FUN_008508d4(&DAT_009745a8), iVar8 != 0)) {
    FUN_005a20e4();
    if (DAT_00975270 != '\0') {
      DAT_00975270 = '\0';
      DAT_00975228 = DAT_00975228 ^ 0x9d178d819b5ff149;
      DAT_00975230 = DAT_00975230 ^ 0x9d178d819b5ff149;
      DAT_00975238 = DAT_00975238 ^ 0x9d178d819b5ff149;
      DAT_00975240 = DAT_00975240 ^ 0x9d178d819b5ff149;
      DAT_00975250 = DAT_00975250 ^ 0x9d178d819b5ff149;
      DAT_00975248 = DAT_00975248 ^ 0x9d178d819b5ff149;
      DAT_00975258 = DAT_00975258 ^ 0x9d178d819b5ff149;
      DAT_00975260 = DAT_00975260 ^ 0x9d178d819b5ff149;
      DAT_00975268 = DAT_00975268 ^ 0x9d178d819b5ff149;
    }
    DAT_009745a0 = &DAT_00975228;
    FUN_00850a04(&DAT_009745a8);
  }
  puVar4 = DAT_009745a0;
  FUN_005a543c();
  uVar9 = FUN_0055e5a4(puVar4,&local_60,0,1,0,&DAT_0016efa8,0);
  if ((((uVar9 & 1) != 0) && (uVar9 = FUN_00429ae8(local_60 & 0xff), (uVar9 & 1) != 0)) &&
     ((char)local_60 != '\0')) {
    FUN_004299ec();
  }
  if (DAT_00973f20 != 0) {
    FUN_005a58f4(DAT_00973f20,DAT_00973ef8);
  }
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
                    /* try { // try from 00598a44 to 00698a53 has its CatchHandler @ 00598a80 */
                    /* try { // try from 00598a54 to 00698aab has its CatchHandler @ 005989c8 */
  return;
}


/* ELF VA 0x004992c4 | FUN_005992c4 */

void FUN_005992c4(long param_1)

{
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    free(*(void **)(param_1 + 0x30));
  }
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x18));
  return;
}


/* ELF VA 0x00499314 | FUN_00599314 */

void FUN_00599314(void)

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
  uStack_58 = 0xda857545c673e9df;
  local_60 = 0xdb857545cd73c7df;
  uStack_48 = 0xab23888d;
  uStack_50 = 0xbed41c25ab1e892f;
  uStack_3c = 0x7b8dd2deef847e45;
  local_44 = 0xbfe01d2b;
  uStack_40 = 0xc37379b5;
  if (((DAT_00973f40 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973f40), iVar2 != 0)) {
    FUN_005993f8(&DAT_00974f30,&local_60);
                    /* catch() { ... } // from try @ 00599444 with catch @ 005993b8 */
    __cxa_atexit(FUN_00599568,&DAT_00974f30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973f40);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004993f8 | FUN_005993f8 */

void FUN_005993f8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2c] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 00599434 to 00699443 has its CatchHandler @ 00599470 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 00599444 to 0069949b has its CatchHandler @ 005993b8 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 00599434 with catch @ 00599470 */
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


/* ELF VA 0x00499568 | FUN_00599568 */

void FUN_00599568(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x24) = 0;
  *(undefined8 *)((long)param_1 + 0x1c) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049957c | FUN_0059957c */

void FUN_0059957c(void)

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
  uStack_48 = 0x11bfd9013f9bbfe3;
  local_50 = 0x8fd789f0349b9de3;
  uStack_38 = 0xd7b4f1379bb1e3;
  uStack_40 = 0x81d7b6f1399bbae3;
                    /* catch() { ... } // from try @ 00599640 with catch @ 005995b4 */
  local_31 = 0x4b8ae289;
  if (((DAT_00973f58 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973f58), iVar2 != 0)) {
    FUN_00599660(&DAT_00974e62,&local_50);
    __cxa_atexit(FUN_00599788,&DAT_00974e62,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973f58);
                    /* try { // try from 00599630 to 0069963f has its CatchHandler @ 0059966c */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00499660 | FUN_00599660 */

void FUN_00599660(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x23] = 1;
                    /* catch() { ... } // from try @ 00599630 with catch @ 0059966c */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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


/* ELF VA 0x00499788 | FUN_00599788 */

void FUN_00599788(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049979c | FUN_0059979c */

void FUN_0059979c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
                    /* catch() { ... } // from try @ 00599c30 with catch @ 005997b4
                       catch() { ... } // from try @ 00599d3c with catch @ 005997b4 */
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x33;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 5;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x4b;
    param_1[1] = param_1[1] ^ 0x31070921874b0533;
    *param_1 = *param_1 ^ 0x31070921874b0533;
                    /* try { // try from 005997ec to 006997ff has its CatchHandler @ 00599e6c */
    param_1[3] = param_1[3] ^ 0x31070921874b0533;
    param_1[2] = param_1[2] ^ 0x31070921874b0533;
  }
  return;
}


/* ELF VA 0x004997f4 | FUN_005997f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005997f4(void)

{
  int iVar1;
  
  if (((DAT_00973f70 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00973f70), iVar1 != 0)) {
    uRam0000000000974948 = 0x12f58df8836887a;
    _DAT_00974940 = 0xd70259d690229763;
    __cxa_atexit(FUN_005998e4,&DAT_00974940,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973f70);
    return;
  }
                    /* try { // try from 00599814 to 00699823 has its CatchHandler @ 00599e64 */
  return;
}


/* ELF VA 0x00499870 | FUN_00599870 */

void FUN_00599870(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xb3;
                    /* try { // try from 005998c4 to 006998cf has its CatchHandler @ 00599e60 */
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x2b;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x2f;
    *param_1 = *param_1 ^ 0xa12f2bb3e943fb13;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe943fb13;
  }
  return;
}


/* ELF VA 0x004998e4 | FUN_005998e4 */

void FUN_005998e4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x004998f4 | FUN_005998f4 */

void FUN_005998f4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* try { // try from 00599908 to 00699953 has its CatchHandler @ 00599e74 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x3d3d4a860ded81af;
  local_40 = 0x556d28e56885f35f;
  local_30 = 0xed0f4b8b0def8131;
  if (((DAT_00973f88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973f88), iVar2 != 0)) {
    FUN_005999d4(&DAT_00974b4d,&local_40);
                    /* try { // try from 00599984 to 0069998f has its CatchHandler @ 00599e58 */
    __cxa_atexit(FUN_00599aa4,&DAT_00974b4d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973f88);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x004999d4 | FUN_005999d4 */

void FUN_005999d4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00599a24 to 00699a2f has its CatchHandler @ 00599e5c */
  param_1[8] = param_2[8];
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


/* ELF VA 0x00499aa4 | FUN_00599aa4 */

void FUN_00599aa4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00499ab4 | FUN_00599ab4 */

void FUN_00599ab4(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xedbd9b35dd55518f;
    *param_1 = *param_1 ^ 0xedbd9b35dd55518f;
    param_1[2] = param_1[2] ^ 0xedbd9b35dd55518f;
  }
  return;
}


/* ELF VA 0x00499af0 | FUN_00599af0 */

void FUN_00599af0(void)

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
  uStack_48 = 0xd9235520;
  local_50 = 0xbf1d47ced8234d21;
  uStack_3c = 0x6543054cd173139f;
  uStack_44 = 0x811c76cf;
  uStack_40 = 0xb47004d1;
  if (((DAT_00973fa0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973fa0), iVar2 != 0)) {
    FUN_00599bd0(&DAT_00974c1c,&local_50);
    __cxa_atexit(FUN_00599cc0,&DAT_00974c1c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973fa0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00499bd0 | FUN_00599bd0 */

void FUN_00599bd0(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00599c20 to 00699c23 has its CatchHandler @ 00599e44 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 00599c2c to 00699c2f has its CatchHandler @ 00599e3c */
                    /* try { // try from 00599c30 to 00699c7b has its CatchHandler @ 005997b4 */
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
                    /* try { // try from 00599c7c to 00699c8b has its CatchHandler @ 00599e38 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 00599c8c to 00699c9b has its CatchHandler @ 00599e20 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 00599cb4 to 00699cc3 has its CatchHandler @ 00599e08 */
  param_1[0x1b] = param_2[0x1b];
  return;
}


/* ELF VA 0x00499cc0 | FUN_00599cc0 */

void FUN_00599cc0(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00499cd4 | FUN_00599cd4 */

void FUN_00599cd4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
                    /* try { // try from 00599d10 to 00699d3b has its CatchHandler @ 00599e40 */
    param_1[1] = param_1[1] ^ 0x1cdc31f65f3d5f1;
    *param_1 = *param_1 ^ 0x1cdc31f65f3d5f1;
    param_1[2] = param_1[2] ^ 0x1cdc31f65f3d5f1;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x65f3d5f1;
  }
  return;
}


/* ELF VA 0x00499d2c | FUN_00599d2c */

void FUN_00599d2c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 00599d3c to 00699eb3 has its CatchHandler @ 005997b4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x43c3ee6d612f9df7;
  local_50 = 0x2d33d76c6c2fb7f7;
  uStack_38 = 0x425a87080f7bfea7;
  uStack_40 = 0x4256873f0e42ff9f;
  local_30 = 0x2fa6;
  if (((DAT_00973fb8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973fb8), iVar2 != 0)) {
    FUN_00599e0c(&DAT_00974dd6,&local_50);
    __cxa_atexit(FUN_00599f2c,&DAT_00974dd6,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973fb8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00599cb4 with catch @ 00599e08 */
  __stack_chk_fail();
}


/* ELF VA 0x00499e0c | FUN_00599e0c */

void FUN_00599e0c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x22] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 00599c8c with catch @ 00599e20 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 00599c7c with catch @ 00599e38 */
                    /* catch() { ... } // from try @ 00599c2c with catch @ 00599e3c */
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 00599d10 with catch @ 00599e40 */
                    /* catch() { ... } // from try @ 00599c20 with catch @ 00599e44 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 00599984 with catch @ 00599e58 */
                    /* catch() { ... } // from try @ 00599a24 with catch @ 00599e5c */
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 005998c4 with catch @ 00599e60 */
                    /* catch() { ... } // from try @ 00599814 with catch @ 00599e64 */
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 005997ec with catch @ 00599e6c */
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 00599908 with catch @ 00599e74 */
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


/* ELF VA 0x00499f2c | FUN_00599f2c */

void FUN_00599f2c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00499f40 | FUN_00599f40 */

void FUN_00599f40(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
                    /* catch() { ... } // from try @ 00599fb8 with catch @ 00599f60 */
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x27;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x2f;
    param_1[1] = param_1[1] ^ 0x93e357bddfff2f27;
    *param_1 = *param_1 ^ 0x93e357bddfff2f27;
    param_1[3] = param_1[3] ^ 0x93e357bddfff2f27;
    param_1[2] = param_1[2] ^ 0x93e357bddfff2f27;
  }
  return;
}


/* ELF VA 0x00499f8c | FUN_00599f8c */

void FUN_00599f8c(void)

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
                    /* try { // try from 00599fac to 00699fb7 has its CatchHandler @ 00599fe4 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00599fb8 to 00699ffb has its CatchHandler @ 00599f60 */
  uStack_48 = 0xf5676c2315454f6e;
  local_50 = 0xcd6654221b45526f;
  uStack_38 = 0x9f35044e7b201f07;
  uStack_40 = 0x9f0c05497bb5776f;
  local_30 = 0xcf0f;
  if (((DAT_00973fd0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973fd0), iVar2 != 0)) {
    FUN_0059a06c(&DAT_00974df9,&local_50);
    __cxa_atexit(FUN_0059a18c,&DAT_00974df9,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973fd0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00599fac with catch @ 00599fe4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049a06c | FUN_0059a06c */

void FUN_0059a06c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0049a18c | FUN_0059a18c */

void FUN_0059a18c(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049a1a0 | FUN_0059a1a0 */

void FUN_0059a1a0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0xbf;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xcf;
    param_1[1] = param_1[1] ^ 0x4fb7d5f3ab95cfbf;
    *param_1 = *param_1 ^ 0x4fb7d5f3ab95cfbf;
    param_1[3] = param_1[3] ^ 0x4fb7d5f3ab95cfbf;
    param_1[2] = param_1[2] ^ 0x4fb7d5f3ab95cfbf;
  }
  return;
}


/* ELF VA 0x0049a1e4 | FUN_0059a1e4 */

void FUN_0059a1e4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9e3704437b171e3e;
  local_40 = 0x9e97efc28bd19af7;
  local_30 = 0xab2c1f34;
  if (((DAT_00973fe8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00973fe8), iVar2 != 0)) {
    FUN_0059a2c8(&DAT_00974a9e,&local_40);
    __cxa_atexit(FUN_0059a378,&DAT_00974a9e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00973fe8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049a2c8 | FUN_0059a2c8 */

void FUN_0059a2c8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0049a378 | FUN_0059a378 */

void FUN_0059a378(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0049a388 | FUN_0059a388 */

void FUN_0059a388(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x4fb7d5f3ab95cfbf;
    *param_1 = *param_1 ^ 0x4fb7d5f3ab95cfbf;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xab95cfbf;
  }
  return;
}


/* ELF VA 0x0049a3cc | FUN_0059a3cc */

void FUN_0059a3cc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9f3c04417b2b1f02;
  local_40 = 0x9f97efc18bd19af7;
  local_30 = 0xcf06;
  if (((DAT_00974000 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974000), iVar2 != 0)) {
    FUN_0059a4ac(&DAT_00974a2a,&local_40);
    __cxa_atexit(FUN_0059a54c,&DAT_00974a2a,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974000);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049a4ac | FUN_0059a4ac */

void FUN_0059a4ac(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0049a54c | FUN_0059a54c */

void FUN_0059a54c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0049a55c | FUN_0059a55c */

void FUN_0059a55c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xbf;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xcf;
    param_1[1] = param_1[1] ^ 0x4fb7d5f3ab95cfbf;
    *param_1 = *param_1 ^ 0x4fb7d5f3ab95cfbf;
  }
  return;
}


/* ELF VA 0x0049a59c | FUN_0059a59c */

void FUN_0059a59c(void)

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
  uStack_38 = 0xb2f8b58eeb;
  local_40 = 0x897efc08bd19af7;
  uStack_33 = 0x20faf5;
  uStack_30 = 0xf3cef9a6dd;
  if (((DAT_00974018 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974018), iVar2 != 0)) {
    FUN_0059a67c(&DAT_00974af2,&local_40);
    __cxa_atexit(FUN_0059a734,&DAT_00974af2,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974018);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049a67c | FUN_0059a67c */

void FUN_0059a67c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0049a734 | FUN_0059a734 */

void FUN_0059a734(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x0049a744 | FUN_0059a744 */

void FUN_0059a744(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xf3;
    param_1[1] = param_1[1] ^ 0x4fb7d5f3ab95cfbf;
    *param_1 = *param_1 ^ 0x4fb7d5f3ab95cfbf;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xab95cfbf;
  }
  return;
}


/* ELF VA 0x0049a794 | FUN_0059a794 */

void FUN_0059a794(void)

{
  int iVar1;
  
  if (((DAT_00974030 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974030), iVar1 != 0)) {
    DAT_00973f14 = 1;
    DAT_00973f10 = 0x73bf5c09;
    __cxa_atexit(FUN_0059a84c,&DAT_00973f10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974030);
    return;
  }
  return;
}


/* ELF VA 0x0049a81c | FUN_0059a81c */

void FUN_0059a81c(uint *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x73fb0941;
  }
  return;
}


/* ELF VA 0x0049a84c | FUN_0059a84c */

void FUN_0059a84c(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0049a858 | FUN_0059a858 */

void FUN_0059a858(void)

{
  int iVar1;
  
  if (((DAT_00974048 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974048), iVar1 != 0)) {
    DAT_009748a0 = 0x685410a33279c4c8;
    DAT_009748a8 = 0x111828f;
    __cxa_atexit(FUN_0059a930,&DAT_009748a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974048);
    return;
  }
  return;
}


/* ELF VA 0x0049a8e0 | FUN_0059a8e0 */

void FUN_0059a8e0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xeb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xe7;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x11;
    *param_1 = *param_1 ^ 0x7393dc74711e7eb;
  }
  return;
}


/* ELF VA 0x0049a930 | FUN_0059a930 */

void FUN_0059a930(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0049a940 | FUN_0059a940 */

void FUN_0059a940(void)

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
  uStack_68 = 0x6948dc2041a1eb01;
  local_70 = 0x5e49e021df350a99;
  uStack_58 = 0xcb168c4a2fc58ff1;
  uStack_60 = 0x5649e82140a1dc00;
  local_30 = 0xd1;
  uStack_48 = 0x5549ee214aa1d600;
  local_50 = 0x6848e7214aa1dd00;
  uStack_38 = 0xc5298d732ecc8f64;
  uStack_40 = 0x3b218d4a2fcb8ff1;
  if (((DAT_00974060 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974060), iVar2 != 0)) {
    FUN_0059aa30(&DAT_009751e0,&local_70);
    __cxa_atexit(FUN_0059ac48,&DAT_009751e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974060);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049aa30 | FUN_0059aa30 */

void FUN_0059aa30(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0059acb0 with catch @ 0059ac24 */
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  return;
}


/* ELF VA 0x0049ac48 | FUN_0059ac48 */

void FUN_0059ac48(undefined8 *param_1)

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


/* ELF VA 0x0049ac60 | FUN_0059ac60 */

void FUN_0059ac60(void)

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
  uStack_58 = 0x3ea3159d9d75dbcf;
  local_60 = 0x53f37cfd6d4bdaf0;
  uStack_48 = 0x36a32c9c0419bea1;
  uStack_50 = 0x7a22d9c081989a0;
  uStack_38 = 0xadc37dcf6c74dbc4;
  local_40 = 0x53cb7df66d73db51;
                    /* try { // try from 0059aca0 to 0069acaf has its CatchHandler @ 0059acdc */
  local_30 = 0x71;
  uStack_78 = 0x52cd7df96de93951;
  local_80 = 0x3ba38d7c9d8d5e39;
  uStack_68 = 0x52531f9d9d42dacc;
  uStack_70 = 0x53cc7dce6c4bdaf0;
                    /* try { // try from 0059acb0 to 0069ad07 has its CatchHandler @ 0059ac24 */
                    /* catch() { ... } // from try @ 0059aca0 with catch @ 0059acdc */
  if (((DAT_00974078 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974078), iVar2 != 0)) {
    FUN_0059ad54(&DAT_009752d0,&local_80);
    __cxa_atexit(FUN_0059afec,&DAT_009752d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974078);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049ad54 | FUN_0059ad54 */

void FUN_0059ad54(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0059aec8 with catch @ 0059ae3c */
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
                    /* try { // try from 0059aeb8 to 0069aec7 has its CatchHandler @ 0059aef4 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* try { // try from 0059aec8 to 0069af1f has its CatchHandler @ 0059ae3c */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* catch() { ... } // from try @ 0059aeb8 with catch @ 0059aef4 */
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
                    /* catch() { ... } // from try @ 0059afac with catch @ 0059af20 */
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
                    /* try { // try from 0059af9c to 0069afab has its CatchHandler @ 0059afd8 */
  param_1[0x47] = param_2[0x47];
  param_1[0x48] = param_2[0x48];
                    /* try { // try from 0059afac to 0069b003 has its CatchHandler @ 0059af20 */
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4e] = param_2[0x4e];
                    /* catch() { ... } // from try @ 0059af9c with catch @ 0059afd8 */
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  return;
}


/* ELF VA 0x0049afec | FUN_0059afec */

void FUN_0059afec(undefined8 *param_1)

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


/* ELF VA 0x0049b008 | FUN_0059b008 */

void FUN_0059b008(void)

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
  uStack_58 = 0x272a4c2fac398f52;
  local_60 = 0x7a79a790479c43e7;
  uStack_48 = 0x29d9faff15fc2bbc;
  uStack_50 = 0xd8cbfb61eb24955e;
  uStack_38 = 0xf415f12b80;
  local_40 = 0xd9e1fb61709d46e7;
  uStack_33 = 0xd8e4fb;
  uStack_30 = 0x41ebf02ba6;
  uStack_78 = 0xd8e7fbfa15fd2b83;
  local_80 = 0xd9dafa61709d66e7;
  uStack_68 = 0xb4899b91459c7ee6;
  uStack_70 = 0xb789aa90e5c12ab6;
  if (((DAT_00974090 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974090), iVar2 != 0)) {
    FUN_0059b0fc(&DAT_00975390,&local_80);
    __cxa_atexit(FUN_0059b3b4,&DAT_00975390,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974090);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049b0fc | FUN_0059b0fc */

void FUN_0059b0fc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x55] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 0059b1c8 with catch @ 0059b134 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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
                    /* try { // try from 0059b1b8 to 0069b1c7 has its CatchHandler @ 0059b1f4 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 0059b1c8 to 0069b21f has its CatchHandler @ 0059b134 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 0059b1b8 with catch @ 0059b1f4 */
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


/* ELF VA 0x0049b3b4 | FUN_0059b3b4 */

void FUN_0059b3b4(undefined8 *param_1)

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


/* ELF VA 0x0049b3d0 | FUN_0059b3d0 */

void FUN_0059b3d0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x63329c98725312e8;
  local_40 = 0x6c328f997e5151e4;
  local_30 = 0x3ffe;
  if (((DAT_009740a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009740a8), iVar2 != 0)) {
    FUN_0059b4b0(&DAT_00974a3d,&local_40);
    __cxa_atexit(FUN_0059b550,&DAT_00974a3d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009740a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049b4b0 | FUN_0059b4b0 */

void FUN_0059b4b0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0049b550 | FUN_0059b550 */

void FUN_0059b550(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0049b560 | FUN_0059b560 */

void FUN_0059b560(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x8d;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x3f;
    param_1[1] = param_1[1] ^ 0xf53e9eb1b253f8d;
    *param_1 = *param_1 ^ 0xf53e9eb1b253f8d;
  }
  return;
}


/* ELF VA 0x0049b5a4 | FUN_0059b5a4 */

void FUN_0059b5a4(void)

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
  uStack_48 = 0xefc580d650f5153;
  local_50 = 0x7fc640c690f7553;
  uStack_38 = 0x8596356809593e3b;
  uStack_40 = 0x55ad346209ff5653;
  if (((DAT_009740c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009740c0), iVar2 != 0)) {
    FUN_0059b67c(&DAT_00974cec,&local_50);
    __cxa_atexit(FUN_0059b78c,&DAT_00974cec,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009740c0);
  }
                    /* try { // try from 0059b5e8 to 0069b5ef has its CatchHandler @ 0059c2d4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049b67c | FUN_0059b67c */

void FUN_0059b67c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x20] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 0059b6ac to 0069b6b7 has its CatchHandler @ 0059c384 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0059b6bc to 0069b6c3 has its CatchHandler @ 0059c37c */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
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


/* ELF VA 0x0049b78c | FUN_0059b78c */

void FUN_0059b78c(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049b79c | FUN_0059b79c */

void FUN_0059b79c(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x852de5ddd9dfef83;
    *param_1 = *param_1 ^ 0x852de5ddd9dfef83;
    param_1[3] = param_1[3] ^ 0x852de5ddd9dfef83;
    param_1[2] = param_1[2] ^ 0x852de5ddd9dfef83;
  }
  return;
}


/* ELF VA 0x0049b7c8 | FUN_0059b7c8 */

void FUN_0059b7c8(void)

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
                    /* try { // try from 0059b7ec to 0069b81b has its CatchHandler @ 0059c374 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x9b1759d9adab7cbf;
  local_60 = 0xfe7d002890aa75bf;
  uStack_48 = 0xf07d312933cb1fed;
  uStack_50 = 0x9a10594cc3c31fd4;
  uStack_38 = 0x2d584cc3cf1fd2;
  local_40 = 0x9b185979c25b77bf;
  uStack_31 = 0x7be1df9b;
  uStack_78 = 0xf47d0a2891aa4ebe;
  local_80 = 0xf57d3d29a6ab52bf;
  uStack_68 = 0xfe7d0b2833f41ed4;
  uStack_70 = 0x9b1959d9aeab7abf;
  if (((DAT_009740d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009740d8), iVar2 != 0)) {
    FUN_0059b8c0(&DAT_00975330,&local_80);
    __cxa_atexit(FUN_0059bb68,&DAT_00975330,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009740d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049b8c0 | FUN_0059b8c0 */

void FUN_0059b8c0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x53] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0059b8e4 to 0069b8eb has its CatchHandler @ 0059c29c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 0059b8f4 to 0069b8fb has its CatchHandler @ 0059c284 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 0059b91c to 0069b937 has its CatchHandler @ 0059c2cc */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* try { // try from 0059b95c to 0069b963 has its CatchHandler @ 0059c2c8 */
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
                    /* try { // try from 0059ba38 to 0069ba43 has its CatchHandler @ 0059c394 */
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
                    /* try { // try from 0059ba48 to 0069ba53 has its CatchHandler @ 0059c38c */
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
                    /* try { // try from 0059ba60 to 0069ba67 has its CatchHandler @ 0059c364 */
  param_1[0x32] = param_2[0x32];
                    /* try { // try from 0059ba68 to 0069ba83 has its CatchHandler @ 0059c36c */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
                    /* try { // try from 0059ba88 to 0069ba93 has its CatchHandler @ 0059c350 */
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
                    /* try { // try from 0059bac4 to 0069bacf has its CatchHandler @ 0059c324 */
  param_1[0x3f] = param_2[0x3f];
                    /* try { // try from 0059bad0 to 0069badb has its CatchHandler @ 0059c31c */
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
                    /* try { // try from 0059bae8 to 0069baef has its CatchHandler @ 0059c300 */
  param_1[0x43] = param_2[0x43];
  param_1[0x44] = param_2[0x44];
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
                    /* try { // try from 0059bb0c to 0069bb1b has its CatchHandler @ 0059c2f0 */
  param_1[0x48] = param_2[0x48];
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_1[0x4c] = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
                    /* try { // try from 0059bb3c to 0069bb43 has its CatchHandler @ 0059c2ec */
  param_1[0x4e] = param_2[0x4e];
  param_1[0x4f] = param_2[0x4f];
  param_1[0x50] = param_2[0x50];
  param_1[0x51] = param_2[0x51];
  param_1[0x52] = param_2[0x52];
  return;
}


/* ELF VA 0x0049bb68 | FUN_0059bb68 */

void FUN_0059bb68(undefined8 *param_1)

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


/* ELF VA 0x0049bb84 | FUN_0059bb84 */

void FUN_0059bb84(void)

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
  uStack_48 = 0x245d31308757ec33;
  local_50 = 0x135c07318757f033;
  uStack_38 = 0x410d685fe9058062;
  uStack_40 = 0x40ad0c318157ec33;
  local_30 = 0x393a815d;
  if (((DAT_009740f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009740f0), iVar2 != 0)) {
    FUN_0059bc68(&DAT_00974e86,&local_50);
    __cxa_atexit(FUN_0059bd98,&DAT_00974e86,&PTR_LOOP_008764b0);
                    /* try { // try from 0059bc34 to 0069bc53 has its CatchHandler @ 0059c39c */
    FUN_00850a04(&DAT_009740f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049bc68 | FUN_0059bc68 */

void FUN_0059bc68(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0049bd98 | FUN_0059bd98 */

void FUN_0059bd98(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049bdac | FUN_0059bdac */

void FUN_0059bdac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x24) != '\0') {
                    /* try { // try from 0059bdc0 to 0069bdd7 has its CatchHandler @ 0059c2e4 */
    *(undefined1 *)((long)param_1 + 0x24) = 0;
                    /* try { // try from 0059bde4 to 0069bdeb has its CatchHandler @ 0059c2bc */
    param_1[1] = param_1[1] ^ 0x918db9e1398751e3;
    *param_1 = *param_1 ^ 0x918db9e1398751e3;
    param_1[3] = param_1[3] ^ 0x918db9e1398751e3;
    param_1[2] = param_1[2] ^ 0x918db9e1398751e3;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x398751e3;
  }
  return;
}


/* ELF VA 0x0049bdf4 | FUN_0059bdf4 */

void FUN_0059bdf4(void)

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
  uStack_48 = 0x43337be9390859cc;
  local_50 = 0x185a2b180f097acd;
  uStack_38 = 0x930a7a70656c0b99;
  uStack_40 = 0x420b7a7c655b0aa0;
  if (((DAT_00974108 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974108), iVar2 != 0)) {
                    /* try { // try from 0059be70 to 0069be7f has its CatchHandler @ 0059c330 */
    FUN_0059becc(&DAT_00974d0d,&local_50);
    __cxa_atexit(FUN_0059bfdc,&DAT_00974d0d,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974108);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0059be4c to 0069be53 has its CatchHandler @ 0059c340 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049becc | FUN_0059becc */

void FUN_0059becc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x20] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0059bf08 to 0069bf0f has its CatchHandler @ 0059c2dc */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
                    /* try { // try from 0059bf24 to 0069bf2b has its CatchHandler @ 0059c360 */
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
                    /* try { // try from 0059bf9c to 0069bf9f has its CatchHandler @ 0059c25c */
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


/* ELF VA 0x0049bfdc | FUN_0059bfdc */

void FUN_0059bfdc(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049bfec | FUN_0059bfec */

void FUN_0059bfec(ulong *param_1)

{
  if ((char)param_1[4] != '\0') {
    *(undefined1 *)(param_1 + 4) = 0;
    param_1[1] = param_1[1] ^ 0x938babc9b5d9db1d;
    *param_1 = *param_1 ^ 0x938babc9b5d9db1d;
    param_1[3] = param_1[3] ^ 0x938babc9b5d9db1d;
    param_1[2] = param_1[2] ^ 0x938babc9b5d9db1d;
  }
  return;
}


/* ELF VA 0x0049c018 | FUN_0059c018 */

void FUN_0059c018(void)

{
  int iVar1;
  
  if (((DAT_00974120 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974120), iVar1 != 0)) {
                    /* try { // try from 0059c07c to 0069c07f has its CatchHandler @ 0059c234 */
    DAT_0097486a = 1;
    DAT_00974860 = 0x2281c78df140939;
    DAT_00974868 = 0x714a;
    __cxa_atexit(FUN_0031008c,&DAT_00974860,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974120);
    return;
  }
  return;
}


/* ELF VA 0x0049c0a4 | FUN_0059c0a4 */

void FUN_0059c0a4(void)

{
  int iVar1;
  
  if (((DAT_00974138 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974138), iVar1 != 0)) {
    DAT_00974858 = 0x109;
    DAT_00974850 = 0x5a6e385e8d4c1926;
    __cxa_atexit(FUN_0059c160,&DAT_00974850,&PTR_LOOP_008764b0);
                    /* try { // try from 0059c124 to 0069c12f has its CatchHandler @ 0059c248 */
    FUN_00850a04(&DAT_00974138);
    return;
  }
  return;
}


/* ELF VA 0x0049c128 | FUN_0059c128 */

void FUN_0059c128(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 9;
    *param_1 = *param_1 ^ 0x331b5f3be9257109;
  }
  return;
}


/* ELF VA 0x0049c160 | FUN_0059c160 */

void FUN_0059c160(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
                    /* try { // try from 0059c168 to 0069c16f has its CatchHandler @ 0059c2c4 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0049c170 | FUN_0059c170 */

void FUN_0059c170(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x8732c386d39b25;
  local_40 = 0x76860fc289d3b325;
  uStack_31 = 0x398254d;
                    /* try { // try from 0059c1b8 to 0069c1bf has its CatchHandler @ 0059c3c8 */
  if (((DAT_00974150 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974150), iVar2 != 0)) {
                    /* try { // try from 0059c1f4 to 0069c233 has its CatchHandler @ 0059c3a4 */
    FUN_0059c254(&DAT_00974a76,&local_40);
    __cxa_atexit(FUN_0059c2fc,&DAT_00974a76,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974150);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049c254 | FUN_0059c254 */

void FUN_0059c254(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0059bf9c with catch @ 0059c25c */
  param_1[0x13] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 0059b8b0 with catch @ 0059c270 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 0059b8f4 with catch @ 0059c284 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0059b8e4 with catch @ 0059c29c */
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 0059bdf4 with catch @ 0059c2a4 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 0059bde4 with catch @ 0059c2bc */
  param_1[0xb] = param_2[0xb];
                    /* catch() { ... } // from try @ 0059c168 with catch @ 0059c2c4 */
  param_1[0xc] = param_2[0xc];
                    /* catch() { ... } // from try @ 0059b95c with catch @ 0059c2c8 */
                    /* catch() { ... } // from try @ 0059b91c with catch @ 0059c2cc */
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 0059b5e8 with catch @ 0059c2d4 */
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 0059bf08 with catch @ 0059c2dc */
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 0059bdc0 with catch @ 0059c2e4 */
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 0059bb3c with catch @ 0059c2ec */
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 0059bb0c with catch @ 0059c2f0 */
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x0049c2fc | FUN_0059c2fc */

void FUN_0059c2fc(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0059bae8 with catch @ 0059c300 */
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0049c30c | FUN_0059c30c */

void FUN_0059c30c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
                    /* catch() { ... } // from try @ 0059bad0 with catch @ 0059c31c */
                    /* catch() { ... } // from try @ 0059bac4 with catch @ 0059c324 */
                    /* catch() { ... } // from try @ 0059bea0 with catch @ 0059c32c */
                    /* catch() { ... } // from try @ 0059be70 with catch @ 0059c330 */
                    /* catch() { ... } // from try @ 0059be4c with catch @ 0059c340 */
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xf5;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x2d;
                    /* catch() { ... } // from try @ 0059ba88 with catch @ 0059c350 */
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 3;
    param_1[1] = param_1[1] ^ 0xf5578f1333032df5;
    *param_1 = *param_1 ^ 0xf5578f1333032df5;
                    /* catch() { ... } // from try @ 0059beac with catch @ 0059c358 */
    *(undefined1 *)((long)param_1 + 0x13) = 0;
  }
  return;
}


/* ELF VA 0x0049c360 | FUN_0059c360 */

void FUN_0059c360(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0059ba60 with catch @ 0059c364 */
                    /* catch() { ... } // from try @ 0059ba68 with catch @ 0059c36c */
                    /* catch() { ... } // from try @ 0059b7ec with catch @ 0059c374 */
                    /* catch() { ... } // from try @ 0059b6bc with catch @ 0059c37c */
                    /* catch() { ... } // from try @ 0059ba38 with catch @ 0059c394 */
                    /* catch() { ... } // from try @ 0059bc34 with catch @ 0059c39c */
  if (((DAT_00974168 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974168), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0059c1f4 with catch @ 0059c3a4 */
                    /* catch() { ... } // from try @ 0059c1b8 with catch @ 0059c3c8 */
    DAT_0097493e = 1;
    DAT_00974930 = 0x6e1fda8f872bb4a4;
    DAT_00974938 = 0x8738aea0;
    DAT_0097493c = 0xf798;
    __cxa_atexit(FUN_0059c458,&DAT_00974930,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974168);
    return;
  }
                    /* catch() { ... } // from try @ 0059b6ac with catch @ 0059c384 */
                    /* catch() { ... } // from try @ 0059ba48 with catch @ 0059c38c */
  return;
}


/* ELF VA 0x0049c3f8 | FUN_0059c3f8 */

void FUN_0059c3f8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
    *(undefined1 *)((long)param_1 + 0xe) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xeb;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xf7;
    *param_1 = *param_1 ^ 0x769f7ebeb59dbd3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xeb59dbd3;
  }
  return;
}


/* ELF VA 0x0049c458 | FUN_0059c458 */

void FUN_0059c458(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0049c468 | FUN_0059c468 */

void FUN_0059c468(void)

{
  int iVar1;
  
  if (((DAT_00974188 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00974188), iVar1 != 0)) {
    DAT_00974180 = 0x185ad285198b0a0;
    __cxa_atexit(FUN_0059c548,&DAT_00974180,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00974188);
    return;
  }
  return;
}


/* ELF VA 0x0049c4e8 | FUN_0059c4e8 */

void FUN_0059c4e8(uint *param_1)

{
                    /* try { // try from 0059c4f0 to 0069c573 has its CatchHandler @ 0059c4f0
                       catch() { ... } // from try @ 0059c4f0 with catch @ 0059c4f0
                       catch() { ... } // from try @ 0059c5cc with catch @ 0059c4f0 */
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x47;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xd5;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x85;
    *param_1 = *param_1 ^ 0x13e1dbf3;
  }
  return;
}


/* ELF VA 0x0049c548 | FUN_0059c548 */

void FUN_0059c548(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0049c558 | FUN_0059c558 */

void FUN_0059c558(void)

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
                    /* try { // try from 0059c574 to 0069c587 has its CatchHandler @ 0059c5f0 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0059c58c to 0069c5cb has its CatchHandler @ 0059c5cc */
  uStack_58 = 0xc79185c600854b4b;
  local_60 = 0xfc90b3c70b85664b;
  uStack_48 = 0xadc3d6ad65e02911;
  uStack_50 = 0xacf0d7a96575494b;
  uStack_38 = 0xcd9185c63184494b;
  local_40 = 0xfd90bdc795e72925;
  local_30 = 0x9b;
                    /* catch() { ... } // from try @ 0059c58c with catch @ 0059c5cc
                       try { // try from 0059c5cc to 0069c617 has its CatchHandler @ 0059c4f0 */
  if (((DAT_009741a0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009741a0), iVar2 != 0)) {
    FUN_0059c644(&DAT_00975060,&local_60);
                    /* catch() { ... } // from try @ 0059c574 with catch @ 0059c5f0 */
    __cxa_atexit(FUN_0059c7dc,&DAT_00975060,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009741a0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049c644 | FUN_0059c644 */

void FUN_0059c644(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0059c694 to 0069c6a3 has its CatchHandler @ 0059c6d0 */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
                    /* try { // try from 0059c6a4 to 0069c6fb has its CatchHandler @ 0059c618 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 0059c694 with catch @ 0059c6d0 */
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


/* ELF VA 0x0049c7dc | FUN_0059c7dc */

void FUN_0059c7dc(undefined8 *param_1)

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


/* ELF VA 0x0049c7f4 | FUN_0059c7f4 */

void FUN_0059c7f4(void)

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
  uStack_48 = 0xa9945520;
  local_50 = 0xf81465869f957621;
  uStack_3c = 0x25ce0671a27035ea;
  uStack_44 = 0xa3743577;
  uStack_40 = 0xf5f80741;
  if (((DAT_009741b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009741b8), iVar2 != 0)) {
    FUN_0059c8d4(&DAT_00974c39,&local_50);
    __cxa_atexit(FUN_0059c9c4,&DAT_00974c39,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009741b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049c8d4 | FUN_0059c8d4 */

void FUN_0059c8d4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0059c9f0 with catch @ 0059c95c */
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


/* ELF VA 0x0049c9c4 | FUN_0059c9c4 */

void FUN_0059c9c4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0049c9d8 | FUN_0059c9d8 */

void FUN_0059c9d8(ulong *param_1)

{
                    /* try { // try from 0059c9e0 to 0069c9ef has its CatchHandler @ 0059ca1c */
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
                    /* try { // try from 0059c9f0 to 0069ca47 has its CatchHandler @ 0059c95c */
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
                    /* catch() { ... } // from try @ 0059c9e0 with catch @ 0059ca1c */
    param_1[1] = param_1[1] ^ 0x73c5e5572545d7f1;
    *param_1 = *param_1 ^ 0x73c5e5572545d7f1;
    param_1[2] = param_1[2] ^ 0x73c5e5572545d7f1;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x2545d7f1;
  }
  return;
}


/* ELF VA 0x0049ca30 | FUN_0059ca30 */

void FUN_0059ca30(void)

{
  int iVar1;
  
  if (((DAT_009741d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009741d8), iVar1 != 0)) {
    DAT_009741d0 = 0x16b9acc04f2d14d;
    __cxa_atexit(FUN_0059cb0c,&DAT_009741d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009741d8);
    return;
  }
  return;
}


/* ELF VA 0x0049cab0 | FUN_0059cab0 */

void FUN_0059cab0(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xad;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xf7;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x6b;
    *param_1 = *param_1 ^ 0x478bbd0b;
  }
  return;
}


/* ELF VA 0x0049cb0c | FUN_0059cb0c */

void FUN_0059cb0c(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0049cb1c | FUN_0059cb1c */

void FUN_0059cb1c(void)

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
  uStack_48 = 0xe4e453df61d18cc9;
  local_50 = 0xe575fb0ef32a3624;
  uStack_38 = 0x35da52e060d18cc2;
  uStack_40 = 0xe5e553d761e38df7;
  if (((DAT_009741f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009741f0), iVar2 != 0)) {
    FUN_0054fd18(&DAT_00974d2e,&local_50);
    __cxa_atexit(FUN_0054fe28,&DAT_00974d2e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009741f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049cbf4 | FUN_0059cbf4 */

void FUN_0059cbf4(void)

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
  uStack_38 = 0x1bf94173b1d711;
                    /* catch() { ... } // from try @ 0059ccac with catch @ 0059cc20 */
  local_40 = 0xafebc94071b16b79;
  uStack_31 = 0xc3;
  uStack_30 = 0xcbf94149b04279;
  if (((DAT_00974208 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974208), iVar2 != 0)) {
    FUN_0059ccd4(&DAT_00974b35,&local_40);
    __cxa_atexit(FUN_0059cd9c,&DAT_00974b35,&PTR_LOOP_008764b0);
                    /* try { // try from 0059cc9c to 0069ccab has its CatchHandler @ 0059ccd8 */
    FUN_00850a04(&DAT_00974208);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049ccd4 | FUN_0059ccd4 */

void FUN_0059ccd4(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0059cc9c with catch @ 0059ccd8 */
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


/* ELF VA 0x0049cd9c | FUN_0059cd9c */

void FUN_0059cd9c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0049cdac | FUN_0059cdac */

void FUN_0059cdac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x17) != '\0') {
    *(undefined1 *)((long)param_1 + 0x17) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0x91;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x49;
    *(byte *)((long)param_1 + 0x16) = *(byte *)((long)param_1 + 0x16) ^ 0xcb;
    param_1[1] = param_1[1] ^ 0x7fcb4991c961f7a9;
    *param_1 = *param_1 ^ 0x7fcb4991c961f7a9;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xc961f7a9;
  }
  return;
}


/* ELF VA 0x0049ce20 | FUN_0059ce20 */

void FUN_0059ce20(void)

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
  uStack_48 = 0x91c9b725e471;
                    /* catch() { ... } // from try @ 0059cedc with catch @ 0059ce50 */
  local_50 = 0x10eaf3a9d9d5c071;
  uStack_3a = 0x41f9b6b58d224aba;
  uStack_42 = 0x4a81;
  uStack_40 = 0x90f8b6b08d20;
  if (((DAT_00974220 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00974220), iVar2 != 0)) {
    FUN_0059cf00(&DAT_00974cae,&local_50);
    __cxa_atexit(FUN_0059d000,&DAT_00974cae,&PTR_LOOP_008764b0);
                    /* try { // try from 0059cecc to 0069cedb has its CatchHandler @ 0059cf08 */
    FUN_00850a04(&DAT_00974220);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0049cf00 | FUN_0059cf00 */

void FUN_0059cf00(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0059cecc with catch @ 0059cf08 */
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

