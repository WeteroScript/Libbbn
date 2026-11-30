/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x003658d8 | FUN_004658d8 */

void FUN_004658d8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x7e) = 0;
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
                    /* catch() { ... } // from try @ 00465874 with catch @ 004658f0 */
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  return;
}


/* ELF VA 0x003658f8 | FUN_004658f8 */

undefined * FUN_004658f8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 00465a18 with catch @ 00465918 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x362dc4355c50f26;
  local_40 = 0xd35bdd765455454d;
  if (((DAT_00959240 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959240), iVar2 != 0)) {
                    /* try { // try from 00465974 to 0056597b has its CatchHandler @ 00465ad8 */
                    /* try { // try from 0046597c to 0056599f has its CatchHandler @ 00465ac0 */
    FUN_00465a04(&DAT_00959228,&local_40);
    __cxa_atexit(FUN_00465a94,&DAT_00959228,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959240);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00959228;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003659dc | FUN_004659dc */

void FUN_004659dc(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x3e10df78575df9d;
    *param_1 = *param_1 ^ 0x3e10df78575df9d;
  }
  return;
}


/* ELF VA 0x00365a04 | FUN_00465a04 */

void FUN_00465a04(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x10] = 1;
                    /* try { // try from 00465a10 to 00565a17 has its CatchHandler @ 00465a80 */
  *param_1 = *param_2;
                    /* try { // try from 00465a18 to 00565b07 has its CatchHandler @ 00465918 */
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
                    /* catch() { ... } // from try @ 00465a10 with catch @ 00465a80 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x00365a94 | FUN_00465a94 */

void FUN_00465a94(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* catch() { ... } // from try @ 004659b4 with catch @ 00465a9c */
  return;
}


/* ELF VA 0x00365aa0 | FUN_00465aa0 */

undefined * FUN_00465aa0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0046597c with catch @ 00465ac0 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x56ed500a59b9f70c;
  local_40 = 0x5bc0e683e49e90d;
                    /* catch() { ... } // from try @ 00465974 with catch @ 00465ad8 */
  local_30 = 0x892eab5e;
  if (((DAT_00959270 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959270), iVar2 != 0)) {
                    /* try { // try from 00465b30 to 00565b6b has its CatchHandler @ 00465b80 */
    FUN_00465b90(&DAT_00959258,&local_40);
    __cxa_atexit(FUN_00465c40,&DAT_00959258,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959270);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00465b6c with catch @ 00465b08 */
    return &DAT_00959258;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00365b90 | FUN_00465b90 */

void FUN_00465b90(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x14] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 00465ca4 with catch @ 00465bcc */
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
                    /* try { // try from 00465c38 to 00565ca3 has its CatchHandler @ 00465cb8 */
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x00365c40 | FUN_00465c40 */

void FUN_00465c40(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00365c50 | FUN_00465c50 */

void FUN_00465c50(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x876d81b989997bdd;
    *param_1 = *param_1 ^ 0x876d81b989997bdd;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x89997bdd;
  }
  return;
}


/* ELF VA 0x00365c94 | FUN_00465c94 */

undefined * FUN_00465c94(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  long local_28;
  
                    /* try { // try from 00465ca4 to 00565cd3 has its CatchHandler @ 00465bcc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x5a;
                    /* catch() { ... } // from try @ 00465c38 with catch @ 00465cb8 */
  local_50 = 0xdcc7fdcf2607fb0d;
  uStack_3f = 0xddb5a9aa9c47f7d5;
  uStack_47 = 0x8ca80df8279db1;
  uStack_40 = 0xd;
                    /* catch() { ... } // from try @ 00465dd8 with catch @ 00465cd4 */
  if (((DAT_009592a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009592a8), iVar2 != 0)) {
                    /* try { // try from 00465d18 to 00565dd7 has its CatchHandler @ 00465dfc */
    FUN_00465d80(&DAT_00959288,&local_50);
    __cxa_atexit(FUN_00465e58,&DAT_00959288,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009592a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00959288;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00365d80 | FUN_00465d80 */

void FUN_00465d80(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00465dd8 to 00565e17 has its CatchHandler @ 00465cd4 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* catch() { ... } // from try @ 00465d18 with catch @ 00465dfc */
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


/* ELF VA 0x00365e58 | FUN_00465e58 */

void FUN_00465e58(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00365e6c | FUN_00465e6c */

void FUN_00465e6c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xdd;
    param_1[1] = param_1[1] ^ 0xd792d4df72761dd;
    *param_1 = *param_1 ^ 0xd792d4df72761dd;
    param_1[2] = param_1[2] ^ 0xd792d4df72761dd;
  }
  return;
}


/* ELF VA 0x00365eb4 | FUN_00465eb4 */

undefined * FUN_00465eb4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xe0791c3ab92305f0;
  local_40 = 0xb3287d59ddd328f1;
  local_30 = 0x69b459a2;
  if (((DAT_009592d8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009592d8), iVar2 != 0)) {
    FUN_00465fa4(&DAT_009592c0,&local_40);
    __cxa_atexit(FUN_00466054,&DAT_009592c0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009592d8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_009592c0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00365fa4 | FUN_00465fa4 */

void FUN_00465fa4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00466010 to 0056601f has its CatchHandler @ 00466044 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 00466020 to 0056606f has its CatchHandler @ 00465f90 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 00466010 with catch @ 00466044 */
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x00366054 | FUN_00466054 */

void FUN_00466054(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x00366064 | FUN_00466064 */

void FUN_00466064(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x31f9cd8969038921;
    *param_1 = *param_1 ^ 0x31f9cd8969038921;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x69038921;
  }
  return;
}


/* ELF VA 0x003660a8 | FUN_004660a8 */

undefined * FUN_004660a8(void)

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
  uStack_48 = 0xa4a7;
  local_50 = 0xf38d0cf90df5b3a7;
  uStack_3e = 0x11c39fe065996d99;
  uStack_46 = 0x9fe765093df4;
  uStack_40 = 0xc1c9;
  if (((DAT_00959310 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959310), iVar2 != 0)) {
    FUN_00466194(&DAT_009592f0,&local_50);
    __cxa_atexit(FUN_00466274,&DAT_009592f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959310);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_009592f0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00366194 | FUN_00466194 */

void FUN_00466194(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0046628c with catch @ 004661fc */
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


/* ELF VA 0x00366274 | FUN_00466274 */

void FUN_00466274(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 0046627c to 0056628b has its CatchHandler @ 004662b0 */
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00366288 | FUN_00466288 */

void FUN_00466288(ulong *param_1)

{
                    /* try { // try from 0046628c to 005662db has its CatchHandler @ 004661fc */
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
                    /* catch() { ... } // from try @ 0046627c with catch @ 004662b0 */
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x77;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x11;
    param_1[1] = param_1[1] ^ 0x4f5db529bd251177;
    *param_1 = *param_1 ^ 0x4f5db529bd251177;
    param_1[2] = param_1[2] ^ 0x4f5db529bd251177;
  }
  return;
}


/* ELF VA 0x003662dc | FUN_004662dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004662dc(void)

{
  int iVar1;
  
  if (((DAT_009593b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009593b0), iVar1 != 0)) {
    DAT_009593a8 = 0x1a5;
    uRam0000000000959370 = 0xdce4feb8abf19919;
    _DAT_00959368 = 0xdd471a25c9996912;
    uRam0000000000959380 = 0xbdb7afd4c499ca74;
    _DAT_00959378 = 0x2dd2ff98ab696727;
    uRam0000000000959390 = 0xdcd2ffbaab69cb74;
    _DAT_00959388 = 0xb8b7a0d4c099fb75;
    uRam00000000009593a0 = 0x23dbffb0abff9915;
    _DAT_00959398 = 0xdddaffbbabc89825;
    uRam0000000000959330 = 0xdd4796d5f098fb75;
    _DAT_00959328 = 0xb3b792d5c599ed75;
    uRam0000000000959340 = 0xdde7febaabcb981b;
    _DAT_00959338 = 0xdd471587aaf79914;
    uRam0000000000959350 = 0xb3b795d55bcb9810;
    _DAT_00959348 = 0xdde8febeabfb9915;
    uRam0000000000959360 = 0xddd7ff85aa69ca74;
    _DAT_00959358 = 0xb9b792d5cb99f575;
    __cxa_atexit(FUN_00466388,&DAT_00959328,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009593b0);
    return &DAT_00959328;
  }
  return &DAT_00959328;
}


/* ELF VA 0x00366388 | FUN_00466388 */

void FUN_00466388(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 0x10) = 0;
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


/* ELF VA 0x003663a8 | FUN_004663a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004663a8(void)

{
  int iVar1;
  
  if (((DAT_009593d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009593d8), iVar1 != 0)) {
    uRam00000000009593d0 = 0x1135733e925bcdd;
    _DAT_009593c8 = 0x91c35b33e3259bdd;
    __cxa_atexit(FUN_0046649c,&DAT_009593c8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009593d8);
    return &DAT_009593c8;
  }
  return &DAT_009593c8;
}


/* ELF VA 0x00366430 | FUN_00466430 */

void FUN_00466430(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xe3;
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x13;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xe7;
    *param_1 = *param_1 ^ 0x2113e7e35df5010d;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x5df5010d;
  }
  return;
}


/* ELF VA 0x0036649c | FUN_0046649c */

void FUN_0046649c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003664ac | FUN_004664ac */

undefined4 * FUN_004664ac(void)

{
  int iVar1;
  
  if (((DAT_009593f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009593f8), iVar1 != 0)) {
    DAT_009593f6 = 1;
    DAT_009593f0 = 0x48723ffc;
    DAT_009593f4 = 0xe390;
    __cxa_atexit(FUN_00466590,&DAT_009593f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009593f8);
    return &DAT_009593f0;
  }
  return &DAT_009593f0;
}


/* ELF VA 0x00366544 | FUN_00466544 */

void FUN_00466544(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf5;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xe3;
    *param_1 = *param_1 ^ 0x251b4bd3;
  }
  return;
}


/* ELF VA 0x00366590 | FUN_00466590 */

void FUN_00466590(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003665a0 | FUN_004665a0 */

undefined * FUN_004665a0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9d8fd577042de78d;
  local_40 = 0xfae3868681ddc88d;
  local_30 = 0x4db1d4d4e0b087e5;
  if (((DAT_00959430 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959430), iVar2 != 0)) {
    FUN_0046668c(&DAT_00959410,&local_40);
    __cxa_atexit(FUN_0046675c,&DAT_00959410,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959430);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00959410;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036668c | FUN_0046668c */

void FUN_0046668c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 004666f4 to 005666fb has its CatchHandler @ 00466a80 */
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
                    /* try { // try from 00466740 to 0056674b has its CatchHandler @ 00466a88 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 00466754 to 0056675b has its CatchHandler @ 00466a80 */
  param_1[0x17] = param_2[0x17];
  return;
}


/* ELF VA 0x0036675c | FUN_0046675c */

void FUN_0046675c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0036676c | FUN_0046676c */

void FUN_0046676c(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0x4d330557310d575d;
    *param_1 = *param_1 ^ 0x4d330557310d575d;
                    /* try { // try from 004667a0 to 005667ab has its CatchHandler @ 00466a84 */
    param_1[2] = param_1[2] ^ 0x4d330557310d575d;
  }
  return;
}


/* ELF VA 0x003667a8 | FUN_004667a8 */

undefined * FUN_004667a8(void)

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
  uStack_48 = 0x95;
  local_50 = 0xd714f969d97e195;
  uStack_3f = 0x4509717597a896f3;
  uStack_47 = 0x6717f97ad96cf;
  uStack_40 = 0x94;
                    /* try { // try from 00466824 to 00566827 has its CatchHandler @ 00466ad0 */
  if (((DAT_00959468 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959468), iVar2 != 0)) {
    FUN_00466894(&DAT_00959448,&local_50);
    __cxa_atexit(FUN_0046696c,&DAT_00959448,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959468);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00959448;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00366894 | FUN_00466894 */

void FUN_00466894(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x19] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* try { // try from 004668c0 to 005668c7 has its CatchHandler @ 00466acc */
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
                    /* try { // try from 0046691c to 00566927 has its CatchHandler @ 00466a98 */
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


/* ELF VA 0x0036696c | FUN_0046696c */

void FUN_0046696c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00366980 | FUN_00466980 */

void FUN_00466980(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x19) != '\0') {
                    /* try { // try from 0046698c to 00566993 has its CatchHandler @ 00466a94 */
    *(undefined1 *)((long)param_1 + 0x19) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x45;
    param_1[1] = param_1[1] ^ 0xb3a1cd472f477145;
    *param_1 = *param_1 ^ 0xb3a1cd472f477145;
    param_1[2] = param_1[2] ^ 0xb3a1cd472f477145;
  }
  return;
}


/* ELF VA 0x003669cc | FUN_004669cc */

undefined * FUN_004669cc(void)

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
  
                    /* try { // try from 004669e4 to 005669eb has its CatchHandler @ 00466a90 */
  lVar1 = tpidr_el0;
                    /* try { // try from 004669ec to 00566ad3 has its CatchHandler @ 00466678 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_68 = 0x66cc5fef2f93be10;
  local_70 = 0x56cdcf8d7f62b910;
  uStack_58 = 0x53cdfd8c41631d79;
  uStack_60 = 0x313dca8d7d628d11;
  uStack_48 = 0xe72f93bf10;
  local_50 = 0x54cdcf8d78628811;
  uStack_3b = 0x5dd10aed7f31a9af;
  uStack_43 = 0x31a3af;
  uStack_40 = 0xe02f03ed7d;
  uStack_88 = 0x313dc68d74628f11;
  local_90 = 0x5fcdc28d41639911;
  uStack_78 = 0xc19faecc2e07ed77;
  uStack_80 = 0x313d45df2e0ded70;
  if (((DAT_009594e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009594e0), iVar2 != 0)) {
    FUN_00466ac8(&DAT_00959480,&local_90);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004666f4 with catch @ 00466a80
                       catch(type#1 @ 00000000) { ... } // from try @ 00466754 with catch @ 00466a80
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004667a0 with catch @ 00466a84
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00466740 with catch @ 00466a88
                        */
    __cxa_atexit(FUN_00466dc0,&DAT_00959480,&PTR_LOOP_008764b0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004669e4 with catch @ 00466a90
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046698c with catch @ 00466a94
                        */
    FUN_00850a04(&DAT_009594e0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046691c with catch @ 00466a98
                        */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00959480;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00366ac8 | FUN_00466ac8 */

void FUN_00466ac8(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004668c0 with catch @ 00466acc
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00466824 with catch @ 00466ad0
                        */
  param_1[0x5d] = 1;
                    /* try { // try from 00466ad4 to 00566b73 has its CatchHandler @ 00466ad4
                       catch(type#1 @ 00000000) { ... } // from try @ 00466ad4 with catch @ 00466ad4
                       catch(type#1 @ 00000000) { ... } // from try @ 00466b7c with catch @ 00466ad4
                        */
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
                    /* try { // try from 00466b74 to 00566b7b has its CatchHandler @ 00466bb8 */
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 00466b7c to 00566bbb has its CatchHandler @ 00466ad4 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00466b74 with catch @ 00466bb8
                        */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* try { // try from 00466bec to 00566bf3 has its CatchHandler @ 00466c28 */
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00466bec with catch @ 00466c28
                        */
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
                    /* try { // try from 00466c70 to 00566c77 has its CatchHandler @ 00466ca4 */
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
  param_1[0x39] = param_2[0x39];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00466c70 with catch @ 00466ca4
                        */
                    /* try { // try from 00466ca8 to 00566d8b has its CatchHandler @ 00466ca8
                       catch(type#1 @ 00000000) { ... } // from try @ 00466ca8 with catch @ 00466ca8
                       catch(type#1 @ 00000000) { ... } // from try @ 00466d94 with catch @ 00466ca8
                        */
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
                    /* try { // try from 00466d8c to 00566d93 has its CatchHandler @ 00466dcc */
  param_1[0x57] = param_2[0x57];
                    /* try { // try from 00466d94 to 00566dcf has its CatchHandler @ 00466ca8 */
  param_1[0x58] = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x5a] = param_2[0x5a];
  param_1[0x5b] = param_2[0x5b];
  param_1[0x5c] = param_2[0x5c];
  return;
}


/* ELF VA 0x00366dc0 | FUN_00466dc0 */

void FUN_00466dc0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x55) = 0;
  *(undefined8 *)((long)param_1 + 0x4d) = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00466d8c with catch @ 00466dcc
                        */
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


/* ELF VA 0x00366ddc | FUN_00466ddc */

undefined * FUN_00466ddc(void)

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
  uStack_38 = 0xf62d686b03f4;
                    /* try { // try from 00466e04 to 00566e0b has its CatchHandler @ 00466e40 */
  local_40 = 0xf11e97790d9b19f5;
  uStack_32 = 0xa34f;
  uStack_30 = 0x272a68fc5f95;
  if (((DAT_00959510 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959510), iVar2 != 0)) {
    FUN_00466ec8(&DAT_009594f8,&local_40);
    __cxa_atexit(FUN_00466f88,&DAT_009594f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959510);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00466e04 with catch @ 00466e40
                        */
    return &DAT_009594f8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00366ec8 | FUN_00466ec8 */

void FUN_00466ec8(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00466f74 to 00566fef has its CatchHandler @ 00466f74
                       catch() { ... } // from try @ 00466f74 with catch @ 00466f74
                       catch() { ... } // from try @ 00467080 with catch @ 00466f74
                       catch() { ... } // from try @ 004670b8 with catch @ 00466f74
                       catch() { ... } // from try @ 00467368 with catch @ 00466f74
                       catch() { ... } // from try @ 0046745c with catch @ 00466f74
                       catch() { ... } // from try @ 004674c8 with catch @ 00466f74 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  return;
}


/* ELF VA 0x00366f88 | FUN_00466f88 */

void FUN_00466f88(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xe) = 0;
  return;
}


/* ELF VA 0x00366f98 | FUN_00466f98 */

void FUN_00466f98(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x16) != '\0') {
    *(undefined1 *)((long)param_1 + 0x16) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xa9;
    *(byte *)((long)param_1 + 0x15) = *(byte *)((long)param_1 + 0x15) ^ 0x27;
                    /* try { // try from 00466ff0 to 00567007 has its CatchHandler @ 004675bc */
    param_1[1] = param_1[1] ^ 0x73cf27a9b94b8f25;
    *param_1 = *param_1 ^ 0x73cf27a9b94b8f25;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xb94b8f25;
  }
  return;
}


/* ELF VA 0x00366ffc | FUN_00466ffc */

undefined8 * FUN_00466ffc(void)

{
  int iVar1;
  
                    /* try { // try from 00467034 to 0056703f has its CatchHandler @ 00467604 */
  if (((DAT_00959538 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959538), iVar1 != 0)) {
                    /* try { // try from 00467060 to 0056707f has its CatchHandler @ 0046762c */
    DAT_00959528 = 0xb736d09c5a220e5;
    DAT_00959530 = 0xc7a22ae5;
    DAT_00959534 = 0x1d9;
    __cxa_atexit(FUN_004670ec,&DAT_00959528,&PTR_LOOP_008764b0);
                    /* try { // try from 00467080 to 005670a3 has its CatchHandler @ 00466f74 */
    FUN_00850a04(&DAT_00959538);
    return &DAT_00959528;
  }
  return &DAT_00959528;
}


/* ELF VA 0x00367098 | FUN_00467098 */

void FUN_00467098(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
                    /* try { // try from 004670a4 to 005670b7 has its CatchHandler @ 004675cc */
                    /* try { // try from 004670b8 to 005670e3 has its CatchHandler @ 00466f74 */
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xd9;
    *param_1 = *param_1 ^ 0xb9a3d5d945739f35;
                    /* try { // try from 004670e4 to 005670fb has its CatchHandler @ 00467614 */
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x45739f35;
  }
  return;
}


/* ELF VA 0x003670ec | FUN_004670ec */

void FUN_004670ec(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003670fc | FUN_004670fc */

undefined8 * FUN_004670fc(void)

{
  int iVar1;
  
  if (((DAT_00959560 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959560), iVar1 != 0)) {
                    /* try { // try from 00467154 to 00567173 has its CatchHandler @ 00467654 */
    DAT_00959550 = 0xb46d97137d0a87eb;
    DAT_00959558 = 0x1db9bea;
    __cxa_atexit(FUN_004671e8,&DAT_00959550,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959560);
    return &DAT_00959550;
  }
                    /* try { // try from 00467128 to 00567133 has its CatchHandler @ 0046761c */
  return &DAT_00959550;
}


/* ELF VA 0x00367190 | FUN_00467190 */

void FUN_00467190(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
                    /* try { // try from 004671a4 to 005671b7 has its CatchHandler @ 00467594 */
                    /* try { // try from 004671b8 to 005671cf has its CatchHandler @ 00467560 */
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x3b;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x19;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xdb;
    *param_1 = *param_1 ^ 0x1bd25c3ffdb193b;
  }
  return;
}


/* ELF VA 0x003671e8 | FUN_004671e8 */

void FUN_004671e8(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003671f8 | FUN_004671f8 */

undefined * FUN_004671f8(void)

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
  uStack_48 = 0x17e8;
  local_50 = 0x8f3101ebb52cf216;
  uStack_3e = 0x9f80ef5f6d8145ca;
  uStack_46 = 0xeec13fea2099;
  uStack_40 = 0x4eb9;
                    /* try { // try from 00467278 to 00567283 has its CatchHandler @ 00467540 */
  if (((DAT_00959598 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959598), iVar2 != 0)) {
    FUN_004672e4(&DAT_00959578,&local_50);
    __cxa_atexit(FUN_004673c4,&DAT_00959578,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959598);
  }
                    /* try { // try from 00467248 to 0056724f has its CatchHandler @ 004675b8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00959578;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003672e4 | FUN_004672e4 */

void FUN_004672e4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 00467360 to 00567367 has its CatchHandler @ 004675b4 */
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 00467368 to 00567443 has its CatchHandler @ 00466f74 */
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


/* ELF VA 0x003673c4 | FUN_004673c4 */

void FUN_004673c4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x003673d8 | FUN_004673d8 */

void FUN_004673d8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x39;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x9f;
    param_1[1] = param_1[1] ^ 0x3fe1bd3b95499f39;
    *param_1 = *param_1 ^ 0x3fe1bd3b95499f39;
    param_1[2] = param_1[2] ^ 0x3fe1bd3b95499f39;
  }
  return;
}


/* ELF VA 0x00367430 | FUN_00467430 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00467430(void)

{
  int iVar1;
  
                    /* try { // try from 00467444 to 0056745b has its CatchHandler @ 00467544 */
  if (((DAT_009595c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009595c0), iVar1 != 0)) {
    uRam00000000009595b8 = 0x135e25dbae69d33;
    _DAT_009595b0 = 0x73e5e45dbae6b733;
    __cxa_atexit(FUN_0046752c,&DAT_009595b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009595c0);
                    /* try { // try from 004674b0 to 005674c7 has its CatchHandler @ 004674c8 */
    return &DAT_009595b0;
  }
                    /* try { // try from 0046745c to 005674af has its CatchHandler @ 00466f74 */
  return &DAT_009595b0;
}


/* ELF VA 0x003674b8 | FUN_004674b8 */

void FUN_004674b8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
                    /* catch() { ... } // from try @ 004674b0 with catch @ 004674c8
                       try { // try from 004674c8 to 0056768b has its CatchHandler @ 00466f74 */
                    /* catch() { ... } // from try @ 004672d0 with catch @ 004674e4 */
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x8d;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x5f;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x35;
                    /* catch() { ... } // from try @ 004672bc with catch @ 00467520 */
    *param_1 = *param_1 ^ 0xc7355f8d39372de3;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x39372de3;
  }
  return;
}


/* ELF VA 0x0036752c | FUN_0046752c */

void FUN_0046752c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0036753c | FUN_0046753c */

undefined * FUN_0046753c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
                    /* catch() { ... } // from try @ 00467278 with catch @ 00467540 */
                    /* catch() { ... } // from try @ 00467444 with catch @ 00467544 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 004671b8 with catch @ 00467560 */
  uStack_38 = 0xbf17b1fdf3c76b72;
  local_40 = 0x75de3889e872b8f;
                    /* catch() { ... } // from try @ 00467360 with catch @ 004675b4 */
  if (((DAT_009595f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009595f0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 00467248 with catch @ 004675b8 */
                    /* catch() { ... } // from try @ 00466ff0 with catch @ 004675bc */
    FUN_00467648(&DAT_009595d8,&local_40);
                    /* catch() { ... } // from try @ 004670a4 with catch @ 004675cc */
    __cxa_atexit(FUN_004676d8,&DAT_009595d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009595f0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 004671a4 with catch @ 00467594 */
    return &DAT_009595d8;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 00467128 with catch @ 0046761c */
  __stack_chk_fail();
}


/* ELF VA 0x00367620 | FUN_00467620 */

void FUN_00467620(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
                    /* catch() { ... } // from try @ 00467060 with catch @ 0046762c */
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0xbf8d61592357bb5f;
    *param_1 = *param_1 ^ 0xbf8d61592357bb5f;
  }
  return;
}


/* ELF VA 0x00367648 | FUN_00467648 */

void FUN_00467648(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x10] = 1;
                    /* catch() { ... } // from try @ 00467154 with catch @ 00467654 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004676e0 with catch @ 0046768c
                        */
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


/* ELF VA 0x003676d8 | FUN_004676d8 */

void FUN_004676d8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
                    /* try { // try from 004676e0 to 0056772f has its CatchHandler @ 0046768c */
  return;
}


/* ELF VA 0x003676e4 | FUN_004676e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004676e4(void)

{
  int iVar1;
  
  if (((DAT_00959688 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959688), iVar1 != 0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004676d8 with catch @ 0046772c
                        */
    uRam0000000000959650 = 0xee8d1986c585858d;
    _DAT_00959648 = 0xef871981c515dbe0;
    uRam0000000000959660 = 0x82e9e9b0c484858f;
    _DAT_00959658 = 0xefbb18bcc41579b2;
    uRam0000000000959670 = 0xc488858b;
                    /* try { // try from 00467754 to 0056775b has its CatchHandler @ 00467768 */
    _DAT_00959668 = 0xef811981c515e0e1;
    uRam000000000095967c = 0x151b1e777e1979eb;
    _DAT_00959674 = 0xef8219b8;
    uRam0000000000959678 = 0xa2e5758f;
    DAT_00959684 = 1;
    uRam0000000000959610 = 0x87e975eb35077583;
    _DAT_00959608 = 0xef197eeba5e5f5e1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00467754 with catch @ 00467768
                        */
    uRam0000000000959620 = 0xee8619b9c48b8511;
    _DAT_00959618 = 0xb4e84bea96e4e8e1;
    uRam0000000000959630 = 0x8ee9e9b9c48085be;
    _DAT_00959628 = 0xee821989c58585b1;
                    /* try { // try from 0046776c to 00567823 has its CatchHandler @ 0046776c
                       catch(type#1 @ 00000000) { ... } // from try @ 0046776c with catch @ 0046776c
                       catch(type#1 @ 00000000) { ... } // from try @ 00467850 with catch @ 0046776c
                        */
    uRam0000000000959640 = 0xbce874eb94e4e5e1;
    _DAT_00959638 = 0x80e977eba2e5e0e1;
    __cxa_atexit(FUN_00467798,&DAT_00959608,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959688);
    return &DAT_00959608;
  }
  return &DAT_00959608;
}


/* ELF VA 0x00367798 | FUN_00467798 */

void FUN_00467798(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x74) = 0;
  *(undefined8 *)((long)param_1 + 0x6c) = 0;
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


/* ELF VA 0x003677b8 | FUN_004677b8 */

undefined * FUN_004677b8(void)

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
  uStack_38 = 0x65b6e3c307;
  local_40 = 0x77f36764b1e3e107;
  uStack_33 = 0x4ef25b;
  uStack_30 = 0xb587e2f306;
  if (((DAT_009596b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009596b8), iVar2 != 0)) {
                    /* try { // try from 00467848 to 0056784f has its CatchHandler @ 0046786c */
    FUN_004678a4(&DAT_009596a0,&local_40);
                    /* try { // try from 00467850 to 005678b3 has its CatchHandler @ 0046776c */
    __cxa_atexit(FUN_0046795c,&DAT_009596a0,&PTR_LOOP_008764b0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00467848 with catch @ 0046786c
                        */
    FUN_00850a04(&DAT_009596b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 00467824 to 00567827 has its CatchHandler @ 004678b0 */
    return &DAT_009596a0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003678a4 | FUN_004678a4 */

void FUN_004678a4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x15] = 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00467824 with catch @ 004678b0
                        */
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
                    /* try { // try from 00467900 to 00567907 has its CatchHandler @ 00467918 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00467900 with catch @ 00467918
                        */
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


/* ELF VA 0x0036795c | FUN_0046795c */

void FUN_0046795c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xd) = 0;
  return;
}


/* ELF VA 0x0036796c | FUN_0046796c */

void FUN_0046796c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x15) != '\0') {
    *(undefined1 *)((long)param_1 + 0x15) = 0;
    *(byte *)((long)param_1 + 0x14) = *(byte *)((long)param_1 + 0x14) ^ 0xb5;
    param_1[1] = param_1[1] ^ 0xcf23e5b50b3371d7;
    *param_1 = *param_1 ^ 0xcf23e5b50b3371d7;
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0xb3371d7;
  }
  return;
}


/* ELF VA 0x003679c0 | FUN_004679c0 */

undefined4 * FUN_004679c0(void)

{
  int iVar1;
  
  if (((DAT_009596d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009596d8), iVar1 != 0)) {
    DAT_009596d6 = 1;
    DAT_009596d0 = 0xfada0db6;
    DAT_009596d4 = 0xfdfa;
    __cxa_atexit(FUN_00467aa0,&DAT_009596d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009596d8);
    return &DAT_009596d0;
  }
  return &DAT_009596d0;
}


/* ELF VA 0x00367a58 | FUN_00467a58 */

void FUN_00467a58(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xfd;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9f;
    *param_1 = *param_1 ^ 0x97b37999;
  }
  return;
}


/* ELF VA 0x00367aa0 | FUN_00467aa0 */

void FUN_00467aa0(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00367ab0 | FUN_00467ab0 */

undefined8 * FUN_00467ab0(void)

{
  int iVar1;
  
  if (((DAT_00959700 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959700), iVar1 != 0)) {
    DAT_009596f0 = 0x74eb72d8e39f866b;
    DAT_009596f8 = 0x14fa96b;
    __cxa_atexit(FUN_00467b98,&DAT_009596f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959700);
    return &DAT_009596f0;
  }
  return &DAT_009596f0;
}


/* ELF VA 0x00367b44 | FUN_00467b44 */

void FUN_00467b44(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbb;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x19;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x4f;
    *param_1 = *param_1 ^ 0xc33bf109534f19bb;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x00367b98 | FUN_00467b98 */

void FUN_00467b98(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00367ba8 | FUN_00467ba8 */

undefined * FUN_00467ba8(void)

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
  uStack_48 = 0x6f813515ebb46c87;
  local_50 = 0x1713915d7b54a87;
  uStack_38 = 0x6e235c44b8df05e2;
  uStack_40 = 0x6f235ce82d56f5ed;
  local_30 = 0xd5d4;
  if (((DAT_00959740 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959740), iVar2 != 0)) {
    FUN_00467c94(&DAT_00959718,&local_50);
    __cxa_atexit(FUN_00467db4,&DAT_00959718,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959740);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00959718;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00367c94 | FUN_00467c94 */

void FUN_00467c94(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00367db4 | FUN_00467db4 */

void FUN_00467db4(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00367dc8 | FUN_00467dc8 */

void FUN_00467dc8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x22) != '\0') {
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x57;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xd5;
    param_1[1] = param_1[1] ^ 0xbfa18dc56965d557;
    *param_1 = *param_1 ^ 0xbfa18dc56965d557;
    param_1[3] = param_1[3] ^ 0xbfa18dc56965d557;
    param_1[2] = param_1[2] ^ 0xbfa18dc56965d557;
  }
  return;
}


/* ELF VA 0x00367e14 | FUN_00467e14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00467e14(void)

{
  int iVar1;
  
  if (((DAT_009597f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_009597f8), iVar1 != 0)) {
    uRam00000000009597c0 = 0x933f41b110b23db4;
    _DAT_009597b8 = 0x92adbdb110863c8e;
    uRam00000000009597d0 = 0xf1cfefe27fd7cd8b;
    _DAT_009597c8 = 0x93aabdb110b73d80;
    uRam00000000009597e0 = 0x4d8111276fe6;
    _DAT_009597d8 = 0xf6cfdde346d658e7;
    uRam00000000009597ee = 0x6d1d74d75ee7fdcf;
    _DAT_009597e6 = 0xf7cf;
    uRam00000000009597e8 = 0xd6e371d755e7;
    DAT_009597f6 = 1;
    uRam0000000000959780 = 0x929bbc1340d6cdb5;
    _DAT_00959778 = 0x929ebc8911b23db5;
    uRam0000000000959790 = 0x93a1bd8c1127c18e;
    _DAT_00959788 = 0x93a1bd8411b73db7;
    uRam00000000009597a0 = 0x933fd5e3e1853c8f;
    _DAT_00959798 = 0x93abbd8d11823c83;
    uRam00000000009597b0 = 0x93aabd8711b93d8b;
    _DAT_009597a8 = 0x93a7bd8311b03d85;
    uRam0000000000959760 = 0x93a7bd8811b63d17;
    _DAT_00959758 = 0xc1ced8e348d675e7;
    uRam0000000000959770 = 0x92322900e1be3d8f;
    _DAT_00959768 = 0x9397bc8a11b73d81;
    __cxa_atexit(FUN_00467ed0,&DAT_00959758,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009597f8);
    return &DAT_00959758;
  }
  return &DAT_00959758;
}


/* ELF VA 0x00367ed0 | FUN_00467ed0 */

void FUN_00467ed0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x96) = 0;
  *(undefined8 *)((long)param_1 + 0x8e) = 0;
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


/* ELF VA 0x00367ef4 | FUN_00467ef4 */

undefined * FUN_00467ef4(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined4 uStack_31;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xde08569143d8a3;
  local_40 = 0xd7dea4c318b3f7a3;
  uStack_31 = 0x93eea2d7;
  if (((DAT_00959828 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959828), iVar2 != 0)) {
    FUN_00467fe4(&DAT_00959810,&local_40);
    __cxa_atexit(FUN_0046808c,&DAT_00959810,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959828);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00959810;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00367fe4 | FUN_00467fe4 */

void FUN_00467fe4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0046805c to 00568063 has its CatchHandler @ 00468ec0 */
  param_1[0xd] = param_2[0xd];
                    /* try { // try from 00468064 to 00568ec3 has its CatchHandler @ 00467fcc */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  return;
}


/* ELF VA 0x0036808c | FUN_0046808c */

void FUN_0046808c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0xf) = 0;
  return;
}


/* ELF VA 0x0036809c | FUN_0046809c */

void FUN_0046809c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x13) != '\0') {
    *(undefined1 *)((long)param_1 + 0x13) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x73;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0x6d;
    *(byte *)((long)param_1 + 0x12) = *(byte *)((long)param_1 + 0x12) ^ 0x93;
    param_1[1] = param_1[1] ^ 0x550f89872b936d73;
    *param_1 = *param_1 ^ 0x550f89872b936d73;
  }
  return;
}


/* ELF VA 0x003680f4 | FUN_004680f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_004680f4(void)

{
  int iVar1;
  
  if (((DAT_00959850 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_00959850), iVar1 != 0)) {
    uRam0000000000959848 = 0x1c910cb251ef735;
    _DAT_00959840 = 0xeb1913cb171fd235;
    __cxa_atexit(FUN_004681f0,&DAT_00959840,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959850);
    return &DAT_00959840;
  }
  return &DAT_00959840;
}


/* ELF VA 0x0036817c | FUN_0046817c */

void FUN_0046817c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x1b;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0xa5;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0xc9;
    *param_1 = *param_1 ^ 0x57c9a51ba7cf4fe5;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xa7cf4fe5;
  }
  return;
}


/* ELF VA 0x003681f0 | FUN_004681f0 */

void FUN_004681f0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00368200 | FUN_00468200 */

undefined * FUN_00468200(void)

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
  uStack_48 = 0xd04a144a7fd95d4;
  local_50 = 0x340591459dfc89d5;
  uStack_38 = 0x59d45a4fda7d5;
  uStack_40 = 0x390597453f9fc725;
  local_31 = 0x2da2d532;
  if (((DAT_00959890 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_00959890), iVar2 != 0)) {
    FUN_004682f0(&DAT_00959868,&local_50);
    __cxa_atexit(FUN_00468418,&DAT_00959868,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_00959890);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_00959868;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x003682f0 | FUN_004682f0 */

void FUN_004682f0(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x00368418 | FUN_00468418 */

void FUN_00468418(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0036842c | FUN_0046842c */

void FUN_0046842c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x23) != '\0') {
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 5;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0x17;
    *(undefined1 *)((long)param_1 + 0x23) = 0;
    *(byte *)((long)param_1 + 0x22) = *(byte *)((long)param_1 + 0x22) ^ 0x2d;
    param_1[1] = param_1[1] ^ 0x81d523951f2d1705;
    *param_1 = *param_1 ^ 0x81d523951f2d1705;
    param_1[3] = param_1[3] ^ 0x81d523951f2d1705;
    param_1[2] = param_1[2] ^ 0x81d523951f2d1705;
  }
  return;
}


/* ELF VA 0x00368488 | FUN_00468488 */

undefined * FUN_00468488(void)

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
  uStack_48 = 0x5555f3b947;
  local_50 = 0x5a369555cf39747;
  uStack_3b = 0x855ef3bd470fa35b;
  uStack_43 = 0x8a36d;
  uStack_40 = 0x546af2bc47;
  if (((DAT_009598c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_009598c8), iVar2 != 0)) {
    FUN_00468574(&DAT_009598a8,&local_50);
    __cxa_atexit(FUN_0046866c,&DAT_009598a8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_009598c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_009598a8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00368574 | FUN_00468574 */

void FUN_00468574(undefined1 *param_1,undefined1 *param_2)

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
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  return;
}


/* ELF VA 0x0036866c | FUN_0046866c */

void FUN_0046866c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x15) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00368680 | FUN_00468680 */

void FUN_00468680(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1d) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1d) = 0;
    param_1[1] = param_1[1] ^ 0xbd73d985eb230597;
    *param_1 = *param_1 ^ 0xbd73d985eb230597;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0x85;
    param_1[2] = param_1[2] ^ 0xbd73d985eb230597;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0xeb230597;
  }
  return;
}


/* ELF VA 0x003686e8 | FUN_004686e8 */

void FUN_004686e8(void)

{
  int iVar1;
  
  if (((DAT_0095a2d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a2d8), iVar1 != 0)) {
    DAT_0095992a = 1;
    DAT_00959924 = 0x4a1e77fb;
    DAT_00959928 = 0xf38d;
    __cxa_atexit(FUN_004687c0,&DAT_00959924,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a2d8);
    return;
  }
  return;
}


/* ELF VA 0x00368778 | FUN_00468778 */

void FUN_00468778(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xf3;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe3;
    *param_1 = *param_1 ^ 0x256d1dd5;
  }
  return;
}


/* ELF VA 0x003687c0 | FUN_004687c0 */

void FUN_004687c0(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003687d0 | FUN_004687d0 */

/* WARNING: Removing unreachable block (ram,0x00468e80) */
/* WARNING: Type propagation algorithm not settling */

void FUN_004687d0(char *param_1,ulong *param_2)

{
  byte *pbVar1;
  long *plVar2;
  ulong *puVar3;
  long lVar4;
  void *__s1;
  void *__ptr;
  bool bVar5;
  byte bVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  char *pcVar10;
  char cVar11;
  ulong uVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  char *local_1c0;
  long local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  char *local_1a0;
  long *local_198;
  void *local_190;
  long local_188;
  ulong local_180;
  ulong uStack_178;
  void *local_170;
  ulong local_168;
  ulong local_160;
  ulong uStack_158;
  ulong local_150;
  ulong uStack_148;
  void *local_140;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  ulong local_128;
  ulong local_120;
  void *pvStack_118;
  ulong local_110;
  ulong uStack_108;
  undefined5 local_100;
  undefined3 uStack_fb;
  undefined5 uStack_f8;
  undefined3 uStack_f3;
  ulong local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  ulong uStack_d8;
  ulong local_d0;
  void *local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  long local_98;
  
  lVar4 = tpidr_el0;
  local_98 = *(long *)(lVar4 + 0x28);
  local_1a0 = (char *)0x0;
  local_198 = (long *)0x0;
  local_190 = (void *)0x0;
  FUN_003cfbe4(&local_180,param_1,&DAT_00174ba9,&local_1a0);
  if ((*param_2 & 1) != 0) {
    free((void *)param_2[2]);
  }
  uVar9 = local_180;
  local_180 = local_180 & 0xffffffffffff0000;
  param_2[1] = uStack_178;
  *param_2 = uVar9;
  param_2[2] = (ulong)local_170;
  if (((ulong)local_1a0 & 1) != 0) {
    free(local_190);
  }
  local_1a0 = (char *)0x0;
  local_198 = (long *)0x0;
  local_190 = (void *)0x0;
  FUN_00468fb4(&local_180,param_1,"description",&local_1a0);
  if ((param_2[3] & 1) != 0) {
    free((void *)param_2[5]);
  }
  uVar9 = local_180;
  local_180 = local_180 & 0xffffffffffff0000;
  param_2[4] = uStack_178;
  param_2[3] = uVar9;
  param_2[5] = (ulong)local_170;
  if (((ulong)local_1a0 & 1) != 0) {
    free(local_190);
  }
  local_180 = CONCAT71(local_180._1_7_,1);
  bVar6 = FUN_0044e10c(param_1,&DAT_0016f93d,&local_180);
  local_180 = local_180 & 0xffffffff00000000;
  *(byte *)(param_2 + 6) = bVar6 & 1;
  uVar7 = FUN_0044c8fc(param_1,"max_runs",&local_180);
  *(undefined4 *)((long)param_2 + 0x34) = uVar7;
  local_180 = local_180 & 0xffffffff00000000;
  uVar7 = FUN_003e55b0(param_1,"max_minutes",&local_180);
  *(undefined4 *)(param_2 + 7) = uVar7;
  local_1a0 = (char *)CONCAT35(local_1a0._5_3_,0x6e757206);
  FUN_0046920c(&local_180,param_1,"movement",&local_1a0);
  __ptr = local_170;
  uVar12 = local_180;
  uVar9 = local_180 >> 1 & 0x7f;
  __s1 = (void *)((ulong)&local_180 | 1);
  if ((local_180 & 1) != 0) {
    uVar9 = uStack_178;
    __s1 = local_170;
  }
  if (uVar9 == 5) {
    iVar8 = memcmp(__s1,"glide",5);
    if (iVar8 != 0) goto LAB_004689c4;
    pbVar1 = (byte *)((long)param_2 + 0x3c);
    pbVar1[0] = 2;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
  }
  else if (uVar9 == 4) {
    iVar8 = memcmp(__s1,&DAT_00176ee6,4);
    if (iVar8 != 0) goto LAB_004689c4;
    pbVar1 = (byte *)((long)param_2 + 0x3c);
    pbVar1[0] = 1;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
  }
  else if (uVar9 == 3) {
    memcmp(__s1,&DAT_00172426,3);
    pbVar1 = (byte *)((long)param_2 + 0x3c);
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
  }
  else {
LAB_004689c4:
    pbVar1 = (byte *)((long)param_2 + 0x3c);
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
  }
  if ((uVar12 & 1) != 0) {
    free(__ptr);
  }
  if (((ulong)local_1a0 & 1) != 0) {
    free(local_190);
  }
  local_180._0_1_ = 1;
  bVar6 = FUN_0044d634(param_1,"sprint",&local_180);
  local_180._0_1_ = 0;
  *(byte *)(param_2 + 8) = bVar6 & 1;
  bVar6 = FUN_00469464(param_1,"teleport_when_stuck",&local_180);
  local_180 = CONCAT71(local_180._1_7_,1);
  *(byte *)((long)param_2 + 0x41) = bVar6 & 1;
  bVar6 = FUN_00469694(param_1,"avoid_obstacles",&local_180);
  *(byte *)((long)param_2 + 0x42) = bVar6 & 1;
  local_180 = CONCAT44(local_180._4_4_,0xf);
  uVar7 = FUN_0044e33c(param_1,"jitter",&local_180);
  *(undefined4 *)((long)param_2 + 0x44) = uVar7;
  uVar9 = param_2[9];
  uVar12 = param_2[10];
  while (uVar12 != uVar9) {
    uVar12 = uVar12 - 0xe0;
    FUN_0045472c(param_2 + 0xb,uVar12);
  }
  param_2[10] = uVar9;
  if (*param_1 != '\x01') goto LAB_00468c5c;
  plVar13 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar15 = (long *)*plVar13;
  plVar14 = plVar13;
  if (plVar15 != (long *)0x0) {
    do {
      uVar9 = FUN_008260e8(plVar15 + 4,"steps");
      plVar2 = plVar15;
      if ((uVar9 & 0x80000000) != 0) {
        plVar2 = plVar14;
        plVar15 = plVar15 + 1;
      }
      plVar15 = (long *)*plVar15;
      plVar14 = plVar2;
    } while (plVar15 != (long *)0x0);
    if ((plVar2 != plVar13) && (iVar8 = FUN_008260e8(plVar2 + 4,"steps"), iVar8 < 1)) {
      plVar13 = plVar2;
    }
  }
  if ((plVar13 == (long *)(*(long *)(param_1 + 8) + 8)) ||
     (pcVar10 = (char *)FUN_0039d60c(param_1,"steps"), *pcVar10 != '\x02')) goto LAB_00468c5c;
  local_1c0 = (char *)FUN_0039d60c(param_1,"steps");
  local_198 = (long *)0x0;
  local_190 = (void *)0x0;
  local_188 = -0x8000000000000000;
  cVar11 = *local_1c0;
  local_1a0 = local_1c0;
  if (cVar11 == '\0') {
    local_188 = 1;
    cVar11 = *local_1c0;
joined_r0x00468bdc:
    if (cVar11 == '\x02') goto LAB_00468c40;
LAB_00468be0:
    local_1a8 = 0x8000000000000000;
    local_1b0 = 0;
    local_1b8 = 0;
    if (cVar11 == '\x01') {
      local_1b8 = *(long *)(local_1c0 + 8) + 8;
      uVar9 = FUN_003939d4(&local_1a0,&local_1c0);
    }
    else {
      local_1a8 = 1;
      uVar9 = FUN_003939d4(&local_1a0,&local_1c0);
    }
  }
  else {
    if (cVar11 == '\x02') {
      local_190 = (void *)**(long **)(local_1c0 + 8);
      cVar11 = *local_1c0;
    }
    else {
      if (cVar11 != '\x01') {
        local_188 = 0;
        cVar11 = *local_1c0;
        goto joined_r0x00468bdc;
      }
      local_198 = (long *)**(long **)(local_1c0 + 8);
      cVar11 = *local_1c0;
    }
    if (cVar11 != '\x02') goto LAB_00468be0;
LAB_00468c40:
    local_1a8 = 0x8000000000000000;
    local_1b8 = 0;
    local_1b0 = *(undefined8 *)(*(long *)(local_1c0 + 8) + 8);
    uVar9 = FUN_003939d4(&local_1a0,&local_1c0);
  }
  while ((uVar9 & 1) == 0) {
    pcVar10 = (char *)FUN_00393d04(&local_1a0);
    if ((*pcVar10 == '\x01') &&
       ((ulong)(((long)(param_2[10] - param_2[9]) >> 5) * 0x6db6db6db6db6db7) < 0x40)) {
      uStack_178 = 0;
      local_180 = 0;
      local_170 = (void *)0x0;
      uStack_12c = 0;
      uStack_f3 = 0;
      local_e0 = 0;
      uStack_b4 = 0;
      uStack_a4 = 0;
      uStack_b0 = 0;
      local_168 = 0x300000001;
      uStack_158 = 0;
      local_160 = 0;
      uStack_148 = 0;
      local_150 = 0;
      local_140 = (void *)0x0;
      uStack_138 = 0xffffffff;
      uStack_134 = 0x42f00000;
      uStack_130 = 0x3fcccccd;
      local_120 = 0;
      local_128 = 0;
      local_110 = 0;
      pvStack_118 = (void *)0x0;
      local_100 = 0;
      uStack_108 = 0;
      uStack_fb = 0;
      uStack_f8 = 0;
      local_f0 = 0x2bc00000001;
      local_e8 = 0xfa;
      uStack_d8 = 0;
      local_d0 = 0;
      local_c0 = 0;
      local_c8 = (void *)0x0;
      uStack_bc = 0x40400000;
      uStack_b8 = 0xf;
      local_ac = 2;
      uStack_a8 = 1;
      FUN_00469ba0(pcVar10,&local_180);
      puVar3 = (ulong *)param_2[10];
      if (puVar3 < (ulong *)param_2[0xb]) {
        puVar3[2] = (ulong)local_170;
        puVar3[1] = uStack_178;
        *puVar3 = local_180;
        uStack_178 = 0;
        local_170 = (void *)0x0;
        local_180 = 0;
        puVar3[3] = local_168;
        puVar3[5] = uStack_158;
        puVar3[4] = local_160;
        puVar3[7] = uStack_148;
        puVar3[6] = local_150;
        puVar3[8] = (ulong)local_140;
        uStack_148 = 0;
        local_140 = (void *)0x0;
        local_150 = 0;
        puVar3[9] = CONCAT44(uStack_134,uStack_138);
        *(undefined4 *)(puVar3 + 10) = uStack_130;
        puVar3[0xd] = (ulong)pvStack_118;
        puVar3[0xc] = local_120;
        puVar3[0xb] = local_128;
        local_128 = 0;
        local_120 = 0;
        puVar3[0x10] = CONCAT35(uStack_fb,local_100);
        puVar3[0xf] = uStack_108;
        puVar3[0xe] = local_110;
        uStack_108 = 0;
        local_100 = 0;
        uStack_fb = 0;
        pvStack_118 = (void *)0x0;
        local_110 = 0;
        *(undefined4 *)(puVar3 + 0x13) = (undefined4)local_e8;
        puVar3[0x12] = local_f0;
        puVar3[0x11] = CONCAT35(uStack_f3,uStack_f8);
        *(undefined4 *)(puVar3 + 0x14) = (undefined4)local_e0;
        puVar3[0x17] = (ulong)local_c8;
        puVar3[0x16] = local_d0;
        puVar3[0x15] = uStack_d8;
        local_d0 = 0;
        local_c8 = (void *)0x0;
        uStack_d8 = 0;
        *(undefined4 *)(puVar3 + 0x19) = uStack_b8;
        puVar3[0x18] = CONCAT44(uStack_bc,local_c0);
        *(undefined4 *)(puVar3 + 0x1b) = uStack_a8;
        puVar3[0x1a] = CONCAT44(local_ac,uStack_b0);
        param_2[10] = (ulong)(puVar3 + 0x1c);
      }
      else {
        uVar9 = FUN_004698c4(param_2 + 9,&local_180);
        param_2[10] = uVar9;
        if ((uStack_d8 & 1) != 0) {
          free(local_c8);
        }
        if ((local_110 & 1) != 0) {
          free((void *)CONCAT35(uStack_fb,local_100));
        }
      }
      if ((local_128 & 1) != 0) {
        free(pvStack_118);
      }
      if ((local_150 & 1) != 0) {
        free(local_140);
      }
                    /* try { // try from 00468f60 to 00568f67 has its CatchHandler @ 00469530 */
      if ((local_180 & 1) != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046805c with catch @ 00468ec0
                        */
        free(local_170);
      }
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00468f68 with catch @ 00468ec4
                        */
    if (*local_1a0 == '\x02') {
      local_190 = (void *)((long)local_190 + 0x10);
    }
    else if (*local_1a0 == '\x01') {
      plVar15 = local_198;
      plVar13 = (long *)local_198[1];
      if ((long *)local_198[1] == (long *)0x0) {
        do {
          local_198 = (long *)plVar15[2];
          bVar5 = (long *)*local_198 != plVar15;
          plVar15 = local_198;
        } while (bVar5);
      }
      else {
        do {
          local_198 = plVar13;
          plVar13 = (long *)*local_198;
        } while ((long *)*local_198 != (long *)0x0);
      }
    }
    else {
      local_188 = local_188 + 1;
    }
    uVar9 = FUN_003939d4(&local_1a0,&local_1c0);
  }
LAB_00468c5c:
  if (*(long *)(lVar4 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x00368fb4 | FUN_00468fb4 */

void FUN_00468fb4(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*param_2 != '\x01') {
    uVar5 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_2);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    FUN_00365918(uVar5,0x132,&local_78,param_2);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_00469208;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar6 = (long *)(*(long *)(param_2 + 8) + 8);
  plVar8 = (long *)*plVar6;
  local_70 = plVar6;
  plVar7 = plVar6;
  local_78 = param_2;
  if (plVar8 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar8 + 4,param_3);
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
    if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_3), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_2;
  if (*param_2 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x004690b8:
    if ((uVar4 & 1) == 0) goto LAB_004690f0;
LAB_004690bc:
    uVar10 = param_4[1];
    uVar9 = *param_4;
    uVar5 = param_4[2];
    param_4[1] = 0;
    param_4[2] = 0;
    *param_4 = 0;
    param_1[1] = uVar10;
    *param_1 = uVar9;
    param_1[2] = uVar5;
  }
  else {
    if (*param_2 != '\x01') {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x004690b8;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_004690bc;
LAB_004690f0:
    uVar5 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    FUN_003657f0(uVar5,param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_00469208:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036920c | FUN_0046920c */

void FUN_0046920c(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  if (*param_2 != '\x01') {
    uVar5 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_2);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    FUN_00365918(uVar5,0x132,&local_78,param_2);
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_00469460;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar6 = (long *)(*(long *)(param_2 + 8) + 8);
  plVar8 = (long *)*plVar6;
  local_70 = plVar6;
  plVar7 = plVar6;
  local_78 = param_2;
  if (plVar8 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar8 + 4,param_3);
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
    if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_3), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_2;
  if (*param_2 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x00469310:
    if ((uVar4 & 1) == 0) goto LAB_00469348;
LAB_00469314:
    uVar10 = param_4[1];
    uVar9 = *param_4;
    uVar5 = param_4[2];
    param_4[1] = 0;
    param_4[2] = 0;
    *param_4 = 0;
    param_1[1] = uVar10;
    *param_1 = uVar9;
    param_1[2] = uVar5;
  }
  else {
    if (*param_2 != '\x01') {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x00469310;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_00469314;
LAB_00469348:
    uVar5 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    FUN_003657f0(uVar5,param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_00469460:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00369464 | FUN_00469464 */

void FUN_00469464(char *param_1,undefined8 param_2,char *param_3)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_00469690;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x00469564:
    if ((uVar5 & 1) == 0) goto LAB_00469588;
LAB_00469568:
    cVar2 = *param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x00469564;
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00468f60 with catch @ 00469530
                        */
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_00469568;
LAB_00469588:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffffffffff00);
    FUN_00430ce0(uVar6,&local_98);
    cVar2 = (char)local_98;
  }
  uVar5 = (ulong)(cVar2 != '\0');
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_00469690:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x00369694 | FUN_00469694 */

void FUN_00469694(char *param_1,undefined8 param_2,char *param_3)

{
  long *plVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_004698c0;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x00469794:
    if ((uVar5 & 1) == 0) goto LAB_004697b8;
LAB_00469798:
    cVar2 = *param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x00469794;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_00469798;
LAB_004697b8:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffffffffff00);
    FUN_00430ce0(uVar6,&local_98);
    cVar2 = (char)local_98;
  }
  uVar5 = (ulong)(cVar2 != '\0');
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_004698c0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x003698c4 | FUN_004698c4 */

undefined8 * FUN_004698c4(long *param_1,undefined8 *param_2)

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
  long lVar9;
  undefined8 uVar10;
  void *pvVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  lVar4 = param_1[1] - *param_1 >> 5;
  uVar1 = lVar4 * 0x6db6db6db6db6db7 + 1;
  if (0x124924924924924 < uVar1) {
    FUN_004544b8(param_1);
LAB_00469b9c:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
  lVar6 = param_1[2] - *param_1 >> 5;
  uVar8 = lVar6 * -0x2492492492492492;
  if (uVar8 < uVar1 || uVar8 - uVar1 == 0) {
    uVar8 = uVar1;
  }
  if (0x92492492492491 < (ulong)(lVar6 * 0x6db6db6db6db6db7)) {
    uVar8 = 0x124924924924924;
  }
  if (uVar8 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x124924924924924 < uVar8) goto LAB_00469b9c;
    lVar6 = FUN_0086ab34(uVar8 * 0xe0);
  }
  uVar7 = param_2[2];
  uVar14 = param_2[3];
  puVar5 = (undefined8 *)(lVar6 + lVar4 * 0x20);
                    /* catch() { ... } // from try @ 00469aac with catch @ 00469980 */
  uVar15 = param_2[1];
  uVar13 = *param_2;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  uVar10 = param_2[0x1a];
  lVar6 = lVar6 + uVar8 * 0xe0;
  puVar5[2] = uVar7;
  puVar5[3] = uVar14;
  uVar7 = param_2[8];
  uVar14 = param_2[9];
  puVar5[1] = uVar15;
  *puVar5 = uVar13;
  uVar15 = param_2[5];
  uVar13 = param_2[4];
  uVar17 = param_2[7];
  uVar16 = param_2[6];
  param_2[7] = 0;
  param_2[8] = 0;
  puVar5[8] = uVar7;
  puVar5[9] = uVar14;
  uVar7 = param_2[0xd];
  puVar5[5] = uVar15;
  puVar5[4] = uVar13;
  puVar5[7] = uVar17;
  puVar5[6] = uVar16;
  uVar12 = *(undefined4 *)(param_2 + 10);
  puVar5[0xd] = uVar7;
  uVar7 = param_2[0x10];
  *(undefined4 *)(puVar5 + 10) = uVar12;
  uVar13 = param_2[0xc];
  uVar14 = param_2[0xb];
  puVar5[0x10] = uVar7;
  uVar12 = *(undefined4 *)(param_2 + 0x13);
  puVar5[0xc] = uVar13;
  puVar5[0xb] = uVar14;
  uVar14 = param_2[0xf];
  uVar7 = param_2[0xe];
  *(undefined4 *)(puVar5 + 0x13) = uVar12;
                    /* try { // try from 004699e0 to 00569a03 has its CatchHandler @ 00469aac */
  uVar12 = *(undefined4 *)(param_2 + 0x14);
  puVar5[0xf] = uVar14;
  puVar5[0xe] = uVar7;
  uVar15 = param_2[0x12];
  uVar13 = param_2[0x11];
  *(undefined4 *)(puVar5 + 0x14) = uVar12;
  param_2[6] = 0;
  *(undefined4 *)(puVar5 + 0x19) = *(undefined4 *)(param_2 + 0x19);
  uVar7 = param_2[0x17];
  uVar14 = param_2[0x18];
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  puVar5[0x12] = uVar15;
  puVar5[0x11] = uVar13;
  uVar15 = param_2[0x16];
  uVar13 = param_2[0x15];
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  puVar5[0x17] = uVar7;
  puVar5[0x18] = uVar14;
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  uVar12 = *(undefined4 *)(param_2 + 0x1b);
  puVar2 = puVar5 + 0x1c;
  puVar5[0x1a] = uVar10;
  puVar5[0x16] = uVar15;
  puVar5[0x15] = uVar13;
  *(undefined4 *)(puVar5 + 0x1b) = uVar12;
  if (__ptr == pvVar3) {
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar6;
  }
  else {
    lVar4 = 0;
    do {
      lVar9 = lVar4 + -0xe0;
      uVar14 = *(undefined8 *)((long)__ptr + lVar4 + -0xd8);
      uVar7 = *(undefined8 *)((long)__ptr + lVar4 + -0xe0);
                    /* try { // try from 00469a58 to 00569aab has its CatchHandler @ 00469abc */
      *(undefined8 *)((long)puVar5 + lVar4 + -0xd0) = *(undefined8 *)((long)__ptr + lVar4 + -0xd0);
      *(undefined8 *)((long)puVar5 + lVar4 + -0xd8) = uVar14;
      *(undefined8 *)((long)puVar5 + lVar4 + -0xe0) = uVar7;
      *(undefined8 *)((long)__ptr + lVar4 + -0xd8) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0xd0) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0xe0) = 0;
      *(undefined8 *)((long)puVar5 + lVar4 + -200) = *(undefined8 *)((long)__ptr + lVar4 + -200);
      uVar7 = *(undefined8 *)((long)__ptr + lVar4 + -0xc0);
      *(undefined8 *)((long)puVar5 + lVar4 + -0xb8) = *(undefined8 *)((long)__ptr + lVar4 + -0xb8);
      *(undefined8 *)((long)puVar5 + lVar4 + -0xc0) = uVar7;
      uVar14 = *(undefined8 *)((long)__ptr + lVar4 + -0xa8);
      uVar7 = *(undefined8 *)((long)__ptr + lVar4 + -0xb0);
      *(undefined8 *)((long)puVar5 + lVar4 + -0xa0) = *(undefined8 *)((long)__ptr + lVar4 + -0xa0);
      *(undefined8 *)((long)puVar5 + lVar4 + -0xa8) = uVar14;
      *(undefined8 *)((long)puVar5 + lVar4 + -0xb0) = uVar7;
      *(undefined8 *)((long)__ptr + lVar4 + -0xa8) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0xa0) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0xb0) = 0;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x98) = *(undefined8 *)((long)__ptr + lVar4 + -0x98);
      *(undefined4 *)((long)puVar5 + lVar4 + -0x90) = *(undefined4 *)((long)__ptr + lVar4 + -0x90);
      uVar14 = *(undefined8 *)((long)__ptr + lVar4 + -0x80);
      uVar7 = *(undefined8 *)((long)__ptr + lVar4 + -0x88);
      *(undefined8 *)((long)puVar5 + lVar4 + -0x78) = *(undefined8 *)((long)__ptr + lVar4 + -0x78);
                    /* catch() { ... } // from try @ 004699e0 with catch @ 00469aac
                       try { // try from 00469aac to 00569b47 has its CatchHandler @ 00469980 */
      *(undefined8 *)((long)puVar5 + lVar4 + -0x80) = uVar14;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x88) = uVar7;
      uVar14 = *(undefined8 *)((long)__ptr + lVar4 + -0x68);
      uVar7 = *(undefined8 *)((long)__ptr + lVar4 + -0x70);
      *(undefined8 *)((long)__ptr + lVar4 + -0x80) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x78) = 0;
                    /* catch() { ... } // from try @ 00469a58 with catch @ 00469abc */
      *(undefined8 *)((long)__ptr + lVar4 + -0x88) = 0;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x60) = *(undefined8 *)((long)__ptr + lVar4 + -0x60);
      *(undefined8 *)((long)puVar5 + lVar4 + -0x68) = uVar14;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x70) = uVar7;
      uVar14 = *(undefined8 *)((long)__ptr + lVar4 + -0x50);
      uVar7 = *(undefined8 *)((long)__ptr + lVar4 + -0x58);
      *(undefined8 *)((long)__ptr + lVar4 + -0x68) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x60) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x70) = 0;
      *(undefined4 *)((long)puVar5 + lVar4 + -0x48) = *(undefined4 *)((long)__ptr + lVar4 + -0x48);
      *(undefined8 *)((long)puVar5 + lVar4 + -0x50) = uVar14;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x58) = uVar7;
      *(undefined4 *)((long)puVar5 + lVar4 + -0x40) = *(undefined4 *)((long)__ptr + lVar4 + -0x40);
      uVar14 = *(undefined8 *)((long)__ptr + lVar4 + -0x30);
      uVar7 = *(undefined8 *)((long)__ptr + lVar4 + -0x38);
      *(undefined8 *)((long)puVar5 + lVar4 + -0x28) = *(undefined8 *)((long)__ptr + lVar4 + -0x28);
      *(undefined8 *)((long)puVar5 + lVar4 + -0x30) = uVar14;
      *(undefined8 *)((long)puVar5 + lVar4 + -0x38) = uVar7;
      uVar7 = *(undefined8 *)((long)__ptr + lVar4 + -0x20);
      *(undefined8 *)((long)__ptr + lVar4 + -0x30) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x28) = 0;
      *(undefined8 *)((long)__ptr + lVar4 + -0x38) = 0;
      *(undefined4 *)((long)puVar5 + lVar4 + -0x18) = *(undefined4 *)((long)__ptr + lVar4 + -0x18);
      *(undefined8 *)((long)puVar5 + lVar4 + -0x20) = uVar7;
      uVar7 = *(undefined8 *)((long)__ptr + lVar4 + -0x10);
      *(undefined4 *)((long)puVar5 + lVar4 + -8) = *(undefined4 *)((long)__ptr + lVar4 + -8);
      *(undefined8 *)((long)puVar5 + lVar4 + -0x10) = uVar7;
      lVar4 = lVar9;
    } while ((void *)((long)__ptr + lVar9) != pvVar3);
    pvVar3 = (void *)*param_1;
    pvVar11 = (void *)param_1[1];
    *param_1 = (long)puVar5 + lVar9;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar6;
    __ptr = pvVar11;
    while (pvVar11 != pvVar3) {
      pvVar11 = (void *)((long)pvVar11 + -0xe0);
                    /* catch() { ... } // from try @ 0046a0a4 with catch @ 00469b48
                       catch() { ... } // from try @ 0046a178 with catch @ 00469b48
                       catch() { ... } // from try @ 0046a7d0 with catch @ 00469b48
                       catch() { ... } // from try @ 0046a83c with catch @ 00469b48 */
      FUN_0045472c(param_1 + 2,pvVar11);
      __ptr = pvVar3;
    }
  }
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  return puVar2;
}


/* ELF VA 0x00369ba0 | FUN_00469ba0 */

/* WARNING: Removing unreachable block (ram,0x00469e24) */

void FUN_00469ba0(char *param_1,ulong *param_2)

{
  long *plVar1;
  size_t sVar2;
  char cVar3;
  long lVar4;
  void *pvVar5;
  void *pvVar6;
  byte bVar7;
  int iVar8;
  ulong uVar9;
  char *pcVar10;
  undefined8 uVar11;
  long *plVar12;
  long *plVar13;
  long *plVar14;
  undefined4 uVar15;
  undefined8 local_a8;
  undefined8 uStack_a0;
  void *local_98;
  ulong local_90;
  size_t sStack_88;
  void *local_80;
  ulong uStack_78;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  long local_58;
  
  lVar4 = tpidr_el0;
                    /* try { // try from 00469bc4 to 00569c3f has its CatchHandler @ 0046aa20 */
  local_58 = *(long *)(lVar4 + 0x28);
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = (void *)0x0;
  FUN_003cfbe4(&local_90,param_1,&DAT_00174ba9,&local_a8);
  if ((*param_2 & 1) != 0) {
    free((void *)param_2[2]);
  }
  uVar9 = local_90;
  local_90 = local_90 & 0xffffffffffff0000;
  param_2[1] = sStack_88;
  *param_2 = uVar9;
  param_2[2] = (ulong)local_80;
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  local_90 = CONCAT71(local_90._1_7_,1);
  bVar7 = FUN_0044d1d4(param_1,"enabled",&local_90);
  uVar9 = local_a8 >> 0x28;
  local_a8 = CONCAT35((uint3)uVar9 & 0xffff00,0x7469617708);
  *(byte *)(param_2 + 3) = bVar7 & 1;
                    /* try { // try from 00469c74 to 00569c83 has its CatchHandler @ 0046aa18 */
  FUN_003cfbe4(&local_90,param_1,&DAT_00175057,&local_a8);
  pvVar6 = local_80;
  uVar9 = local_90;
                    /* try { // try from 00469c88 to 00569d17 has its CatchHandler @ 0046aa20 */
  sVar2 = local_90 >> 1 & 0x7f;
  pvVar5 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    sVar2 = sStack_88;
    pvVar5 = local_80;
  }
  if ((long)sVar2 < 8) {
    if (sVar2 == 4) {
      iVar8 = memcmp(pvVar5,&DAT_00171a1a,4);
      if (iVar8 != 0) {
LAB_00469efc:
        if (sVar2 == 0xffffffffffffffff) {
LAB_0046a4dc:
                    /* try { // try from 0046a4e0 to 0056a4f3 has its CatchHandler @ 0046a8f4 */
          if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4a70(&local_90);
          }
          goto LAB_0046a558;
        }
        iVar8 = memcmp(pvVar5,&DAT_0017242a,sVar2);
        if (iVar8 == 0) {
          uVar15 = 10;
                    /* try { // try from 0046a490 to 0056a4a7 has its CatchHandler @ 0046a900 */
        }
        else {
          if ((sVar2 != 4) || (iVar8 = memcmp(pvVar5,&DAT_001756af,4), iVar8 != 0))
          goto LAB_00469f3c;
          uVar15 = 0xb;
        }
        goto LAB_00469f40;
      }
    }
    else if (sVar2 == 6) {
LAB_00469ed4:
      if (sVar2 == 0xffffffffffffffff) goto LAB_0046a4dc;
      iVar8 = memcmp(pvVar5,"notify",sVar2);
      if (iVar8 == 0) {
        uVar15 = 9;
        goto LAB_00469f40;
      }
                    /* try { // try from 00469ef8 to 00569eff has its CatchHandler @ 0046aa20 */
      if (sVar2 == 4) goto LAB_00469efc;
    }
    else if (sVar2 == 7) {
      iVar8 = memcmp(pvVar5,"move_to",7);
      if (iVar8 == 0) {
        uVar15 = 0;
      }
      else {
                    /* try { // try from 00469da0 to 00569e4b has its CatchHandler @ 0046aa20 */
        iVar8 = memcmp(pvVar5,"command",7);
        if (iVar8 != 0) goto LAB_00469f3c;
        uVar15 = 2;
      }
      goto LAB_00469f40;
    }
LAB_00469f3c:
    uVar15 = 3;
  }
  else if ((long)sVar2 < 0xc) {
    if (sVar2 == 8) {
                    /* try { // try from 00469d3c to 00569d87 has its CatchHandler @ 0046aa1c */
      iVar8 = memcmp(pvVar5,"interact",8);
      if (iVar8 == 0) {
        uVar15 = 1;
      }
      else {
        iVar8 = memcmp(pvVar5,"wait_for",8);
        if (iVar8 != 0) {
LAB_00469ec4:
                    /* try { // try from 00469ec8 to 00569ecf has its CatchHandler @ 0046a9b8 */
          if (sVar2 == 4) goto LAB_00469efc;
          if (sVar2 == 6) goto LAB_00469ed4;
          goto LAB_00469f3c;
        }
        uVar15 = 4;
                    /* try { // try from 0046a4d0 to 0056a4df has its CatchHandler @ 0046a8f8 */
      }
    }
    else {
      if ((sVar2 != 10) || (iVar8 = memcmp(pvVar5,"hud_action",10), iVar8 != 0)) goto LAB_00469f3c;
      uVar15 = 7;
    }
  }
  else if (sVar2 == 0xc) {
    iVar8 = memcmp(pvVar5,"gui_response",0xc);
                    /* try { // try from 00469e90 to 00569e97 has its CatchHandler @ 0046a9c0 */
    if (iVar8 == 0) {
      uVar15 = 6;
    }
    else {
      iVar8 = memcmp(pvVar5,"follow_route",0xc);
      if (iVar8 != 0) goto LAB_00469ec4;
      uVar15 = 8;
    }
  }
  else {
    if ((sVar2 != 0xd) || (iVar8 = memcmp(pvVar5,"dialog_answer",0xd), iVar8 != 0))
    goto LAB_00469f3c;
    uVar15 = 5;
  }
LAB_00469f40:
  *(undefined4 *)((long)param_2 + 0x1c) = uVar15;
  if ((uVar9 & 1) == 0) {
    if ((local_a8 & 1) == 0) goto LAB_00469f50;
LAB_00469f70:
    free(local_98);
    cVar3 = *param_1;
  }
  else {
    free(pvVar6);
    if ((local_a8 & 1) != 0) goto LAB_00469f70;
LAB_00469f50:
    cVar3 = *param_1;
  }
  if (cVar3 == '\x01') {
    plVar12 = (long *)(*(long *)(param_1 + 8) + 8);
    plVar14 = (long *)*plVar12;
                    /* try { // try from 00469f8c to 00569f97 has its CatchHandler @ 0046a9c8 */
    plVar13 = plVar12;
    if (plVar14 != (long *)0x0) {
      do {
        uVar9 = FUN_008260e8(plVar14 + 4,"target");
        plVar1 = plVar14;
        if ((uVar9 & 0x80000000) != 0) {
          plVar1 = plVar13;
          plVar14 = plVar14 + 1;
        }
                    /* try { // try from 00469fb8 to 00569fd7 has its CatchHandler @ 0046a9d4 */
        plVar14 = (long *)*plVar14;
        plVar13 = plVar1;
      } while (plVar14 != (long *)0x0);
      if ((plVar1 != plVar12) && (iVar8 = FUN_008260e8(plVar1 + 4,"target"), iVar8 < 1)) {
        plVar12 = plVar1;
      }
    }
                    /* try { // try from 00469ffc to 0056a007 has its CatchHandler @ 0046a9cc */
    if ((plVar12 != (long *)(*(long *)(param_1 + 8) + 8)) &&
       (pcVar10 = (char *)FUN_0039d60c(param_1,"target"), *pcVar10 == '\x01')) {
      uVar11 = FUN_0039d60c(param_1,"target");
                    /* try { // try from 0046a028 to 0056a047 has its CatchHandler @ 0046a9d8 */
      uStack_70 = 0;
      local_6c = 0;
      uStack_68 = 0xffffffff;
      uStack_64 = 0x42f00000;
      sStack_88 = 0;
      local_90 = 0;
      uStack_78 = 0;
      local_80 = (void *)0x0;
      FUN_0046b058(uVar11,&local_90);
      param_2[5] = sStack_88;
      param_2[4] = local_90;
      if ((param_2[6] & 1) != 0) {
        free((void *)param_2[8]);
      }
      param_2[7] = uStack_78;
      param_2[6] = (ulong)local_80;
      param_2[8] = CONCAT44(local_6c,uStack_70);
      param_2[9] = CONCAT44(uStack_64,uStack_68);
    }
  }
                    /* try { // try from 0046a078 to 0056a08b has its CatchHandler @ 0046a99c */
  local_90 = CONCAT44(local_90._4_4_,0x3fcccccd);
  uVar15 = FUN_0046a560(param_1,"radius",&local_90);
  local_a8 = 0;
  uStack_a0 = 0;
                    /* try { // try from 0046a08c to 0056a0a3 has its CatchHandler @ 0046a984 */
  *(undefined4 *)(param_2 + 10) = uVar15;
  local_98 = (void *)0x0;
                    /* try { // try from 0046a0a4 to 0056a107 has its CatchHandler @ 00469b48 */
  FUN_003cfbe4(&local_90,param_1,&DAT_001713d1,&local_a8);
  if ((param_2[0xb] & 1) != 0) {
    free((void *)param_2[0xd]);
  }
  uVar9 = local_90;
  local_90 = local_90 & 0xffffffffffff0000;
  param_2[0xc] = sStack_88;
  param_2[0xb] = uVar9;
  param_2[0xd] = (ulong)local_80;
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  local_a8 = 0;
  uStack_a0 = 0;
  local_98 = (void *)0x0;
  FUN_0046a788(&local_90,param_1,"text2",&local_a8);
                    /* try { // try from 0046a108 to 0056a11f has its CatchHandler @ 0046a968 */
  if ((param_2[0xe] & 1) != 0) {
    free((void *)param_2[0x10]);
  }
  uVar9 = local_90;
  local_90 = local_90 & 0xffffffffffff0000;
  param_2[0xf] = sStack_88;
  param_2[0xe] = uVar9;
  param_2[0x10] = (ulong)local_80;
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
                    /* try { // try from 0046a14c to 0056a15f has its CatchHandler @ 0046a964 */
  local_90 = local_90 & 0xffffffff00000000;
  uVar15 = FUN_0044e33c(param_1,"number",&local_90);
  *(undefined4 *)(param_2 + 0x11) = uVar15;
                    /* try { // try from 0046a160 to 0056a177 has its CatchHandler @ 0046a960 */
  local_90 = local_90 & 0xffffffffffffff00;
  bVar7 = FUN_0044e10c(param_1,&DAT_00170d7b,&local_90);
                    /* try { // try from 0046a178 to 0056a1db has its CatchHandler @ 00469b48 */
  *(byte *)((long)param_2 + 0x8c) = bVar7 & 1;
  local_90._0_4_ = 1;
  uVar15 = FUN_0044e33c(param_1,"repeat",&local_90);
  *(undefined4 *)(param_2 + 0x12) = uVar15;
  local_90._0_4_ = 700;
  uVar15 = FUN_0044c8fc(param_1,"interval",&local_90);
  *(undefined4 *)((long)param_2 + 0x94) = uVar15;
  local_90 = CONCAT44(local_90._4_4_,0xfa);
  uVar15 = FUN_0046a9e0(param_1,"delay",&local_90);
  *(undefined4 *)(param_2 + 0x13) = uVar15;
                    /* try { // try from 0046a1dc to 0056a1f3 has its CatchHandler @ 0046a95c */
  if (*param_1 == '\x01') {
    plVar12 = (long *)(*(long *)(param_1 + 8) + 8);
    plVar14 = (long *)*plVar12;
    plVar13 = plVar12;
    if (plVar14 != (long *)0x0) {
      do {
        uVar9 = FUN_008260e8(plVar14 + 4,"check");
        plVar1 = plVar14;
        if ((uVar9 & 0x80000000) != 0) {
          plVar1 = plVar13;
          plVar14 = plVar14 + 1;
        }
                    /* try { // try from 0046a214 to 0056a21f has its CatchHandler @ 0046a9c4 */
        plVar14 = (long *)*plVar14;
        plVar13 = plVar1;
      } while (plVar14 != (long *)0x0);
      if ((plVar1 != plVar12) && (iVar8 = FUN_008260e8(plVar1 + 4,"check"), iVar8 < 1)) {
        plVar12 = plVar1;
      }
    }
                    /* try { // try from 0046a240 to 0056a25f has its CatchHandler @ 0046a9d0 */
    if ((plVar12 != (long *)(*(long *)(param_1 + 8) + 8)) &&
       (pcVar10 = (char *)FUN_0039d60c(param_1,"check"), *pcVar10 == '\x01')) {
      uVar11 = FUN_0039d60c(param_1,"check");
      uStack_78 = 0;
      local_80 = (void *)0x0;
      uStack_64 = 0;
      uStack_70 = 0;
      sStack_88 = 0;
      local_90 = 0;
                    /* try { // try from 0046a290 to 0056a2a3 has its CatchHandler @ 0046a958 */
      local_6c = 0x40400000;
      uStack_68 = 0xf;
      FUN_0046b330(uVar11,&local_90);
                    /* try { // try from 0046a2a4 to 0056a2bb has its CatchHandler @ 0046a954 */
      *(undefined4 *)(param_2 + 0x14) = (undefined4)local_90;
      if ((param_2[0x15] & 1) != 0) {
        free((void *)param_2[0x17]);
      }
      param_2[0x16] = (ulong)local_80;
      param_2[0x15] = sStack_88;
      param_2[0x17] = uStack_78;
      param_2[0x18] = CONCAT44(local_6c,uStack_70);
      *(undefined4 *)(param_2 + 0x19) = uStack_68;
    }
  }
  local_a8 = CONCAT17(local_a8._7_1_,0x79727465720a);
  FUN_0039ef0c(&local_90,param_1,"on_fail",&local_a8);
  pvVar6 = local_80;
  uVar9 = local_90;
  sVar2 = local_90 >> 1 & 0x7f;
  pvVar5 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    sVar2 = sStack_88;
    pvVar5 = local_80;
  }
  if (sVar2 == 4) {
                    /* try { // try from 0046a398 to 0056a3af has its CatchHandler @ 0046a928 */
    iVar8 = memcmp(pvVar5,&DAT_00171a46,4);
    if (iVar8 == 0) {
      uVar15 = 1;
                    /* try { // try from 0046a478 to 0056a48f has its CatchHandler @ 0046a904 */
    }
    else {
                    /* try { // try from 0046a3bc to 0056a3c7 has its CatchHandler @ 0046a924 */
      iVar8 = memcmp(pvVar5,&DAT_0017242a,4);
      if (iVar8 == 0) {
        uVar15 = 2;
      }
      else {
                    /* try { // try from 0046a3d8 to 0056a3e7 has its CatchHandler @ 0046a920 */
        iVar8 = memcmp(pvVar5,&DAT_001756af,4);
        if (iVar8 != 0) goto LAB_0046a3e0;
                    /* try { // try from 0046a4b4 to 0056a4bf has its CatchHandler @ 0046a8fc */
        uVar15 = 5;
      }
    }
  }
  else if (sVar2 == 7) {
                    /* try { // try from 0046a380 to 0056a397 has its CatchHandler @ 0046a940 */
    iVar8 = memcmp(pvVar5,"restart",7);
    if (iVar8 != 0) goto LAB_0046a3e0;
    uVar15 = 3;
  }
  else {
                    /* try { // try from 0046a340 to 0056a34b has its CatchHandler @ 0046a94c */
                    /* try { // try from 0046a35c to 0056a36b has its CatchHandler @ 0046a948 */
                    /* try { // try from 0046a36c to 0056a37f has its CatchHandler @ 0046a944 */
    if (((sVar2 == 5) && (iVar8 = memcmp(pvVar5,"retry",5), iVar8 != 0)) &&
       (iVar8 = memcmp(pvVar5,"pause",5), iVar8 == 0)) {
      uVar15 = 4;
    }
    else {
LAB_0046a3e0:
      uVar15 = 0;
    }
  }
  *(undefined4 *)(param_2 + 0x1a) = uVar15;
                    /* try { // try from 0046a3e8 to 0056a3fb has its CatchHandler @ 0046a91c */
  if ((uVar9 & 1) != 0) {
    free(pvVar6);
  }
  if ((local_a8 & 1) != 0) {
                    /* try { // try from 0046a3fc to 0056a413 has its CatchHandler @ 0046a914 */
    free(local_98);
  }
                    /* try { // try from 0046a414 to 0056a42b has its CatchHandler @ 0046a90c */
  local_90._0_4_ = 2;
  uVar15 = FUN_0046ac08(param_1,"retries",&local_90);
  *(undefined4 *)((long)param_2 + 0xd4) = uVar15;
                    /* try { // try from 0046a438 to 0056a443 has its CatchHandler @ 0046a918 */
  local_90 = CONCAT44(local_90._4_4_,1);
  uVar15 = FUN_0046ae30(param_1,&DAT_0017242a,&local_90);
  *(undefined4 *)(param_2 + 0x1b) = uVar15;
  if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* try { // try from 0046a454 to 0056a463 has its CatchHandler @ 0046a910 */
                    /* try { // try from 0046a464 to 0056a477 has its CatchHandler @ 0046a908 */
    return;
  }
LAB_0046a558:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036a560 | FUN_0046a560 */

undefined4 FUN_0046a560(char *param_1,undefined8 param_2,undefined4 *param_3)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined4 uVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
                    /* try { // try from 0046a57c to 0056a587 has its CatchHandler @ 0046a8e8 */
  lVar2 = tpidr_el0;
                    /* try { // try from 0046a588 to 0056a593 has its CatchHandler @ 0046a8e4 */
  local_58 = *(long *)(lVar2 + 0x28);
  if (*param_1 != '\x01') {
                    /* try { // try from 0046a6d0 to 0056a6e3 has its CatchHandler @ 0046a874 */
    uVar5 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
                    /* try { // try from 0046a6e4 to 0056a6fb has its CatchHandler @ 0046a870 */
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
                    /* try { // try from 0046a6fc to 0056a713 has its CatchHandler @ 0046a86c */
    FUN_00365918(uVar5,0x132,&local_78,param_1);
                    /* try { // try from 0046a718 to 0056a723 has its CatchHandler @ 0046a868 */
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 0046a734 to 0056a743 has its CatchHandler @ 0046a864 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0046a784;
  }
                    /* try { // try from 0046a59c to 0056a5b3 has its CatchHandler @ 0046a8d0 */
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
                    /* try { // try from 0046a5b4 to 0056a5c7 has its CatchHandler @ 0046a8b8 */
  plVar6 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar8 = (long *)*plVar6;
  local_70 = plVar6;
  plVar7 = plVar6;
  local_78 = param_1;
  if (plVar8 != (long *)0x0) {
    do {
                    /* try { // try from 0046a5c8 to 0056a5df has its CatchHandler @ 0046a894 */
      uVar4 = FUN_008260e8(plVar8 + 4,param_2);
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
    if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_2), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
                    /* try { // try from 0046a654 to 0056a667 has its CatchHandler @ 0046a888 */
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x0046a660:
    if ((uVar4 & 1) == 0) goto LAB_0046a684;
LAB_0046a664:
    uVar9 = *param_3;
                    /* try { // try from 0046a668 to 0056a67f has its CatchHandler @ 0046a884 */
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
                    /* try { // try from 0046a680 to 0056a697 has its CatchHandler @ 0046a880 */
      goto joined_r0x0046a660;
    }
                    /* try { // try from 0046a628 to 0056a633 has its CatchHandler @ 0046a890 */
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_0046a664;
LAB_0046a684:
    uVar5 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffff00000000);
    FUN_003da338(uVar5,&local_98);
    uVar9 = local_98._0_4_;
  }
                    /* try { // try from 0046a6a4 to 0056a6af has its CatchHandler @ 0046a87c */
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* try { // try from 0046a6c0 to 0056a6cf has its CatchHandler @ 0046a878 */
    return uVar9;
  }
LAB_0046a784:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036a788 | FUN_0046a788 */

void FUN_0046a788(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar2 = tpidr_el0;
                    /* try { // try from 0046a7b0 to 0056a7b7 has its CatchHandler @ 0046a9bc */
  local_58 = *(long *)(lVar2 + 0x28);
  if (*param_2 != '\x01') {
                    /* catch() { ... } // from try @ 0046a414 with catch @ 0046a90c */
                    /* catch() { ... } // from try @ 0046a454 with catch @ 0046a910 */
    uVar5 = FUN_0086ac5c(0x20);
                    /* catch() { ... } // from try @ 0046a3fc with catch @ 0046a914 */
                    /* catch() { ... } // from try @ 0046a438 with catch @ 0046a918 */
                    /* catch() { ... } // from try @ 0046a3e8 with catch @ 0046a91c */
    local_98 = (char *)FUN_00365b9c(param_2);
                    /* catch() { ... } // from try @ 0046a3d8 with catch @ 0046a920 */
                    /* catch() { ... } // from try @ 0046a3bc with catch @ 0046a924 */
                    /* catch() { ... } // from try @ 0046a398 with catch @ 0046a928 */
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
                    /* catch() { ... } // from try @ 0046a380 with catch @ 0046a940 */
                    /* catch() { ... } // from try @ 0046a36c with catch @ 0046a944 */
                    /* catch() { ... } // from try @ 0046a35c with catch @ 0046a948 */
                    /* catch() { ... } // from try @ 0046a340 with catch @ 0046a94c */
    FUN_00365918(uVar5,0x132,&local_78,param_2);
                    /* catch() { ... } // from try @ 0046a824 with catch @ 0046a950 */
                    /* catch() { ... } // from try @ 0046a2a4 with catch @ 0046a954 */
                    /* catch() { ... } // from try @ 0046a290 with catch @ 0046a958 */
                    /* catch() { ... } // from try @ 0046a1dc with catch @ 0046a95c */
    if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0046a160 with catch @ 0046a960 */
                    /* catch() { ... } // from try @ 0046a14c with catch @ 0046a964 */
                    /* catch() { ... } // from try @ 0046a108 with catch @ 0046a968 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0046a9dc;
  }
                    /* try { // try from 0046a7c8 to 0056a7cf has its CatchHandler @ 0046a9b4 */
                    /* try { // try from 0046a7d0 to 0056a823 has its CatchHandler @ 00469b48 */
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar6 = (long *)(*(long *)(param_2 + 8) + 8);
  plVar8 = (long *)*plVar6;
  local_70 = plVar6;
  plVar7 = plVar6;
  local_78 = param_2;
  if (plVar8 != (long *)0x0) {
    do {
      uVar4 = FUN_008260e8(plVar8 + 4,param_3);
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
                    /* try { // try from 0046a824 to 0056a83b has its CatchHandler @ 0046a950 */
    if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_3), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
                    /* catch() { ... } // from try @ 0046a75c with catch @ 0046a83c
                       try { // try from 0046a83c to 0056aa43 has its CatchHandler @ 00469b48 */
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_2;
  if (*param_2 == '\x02') {
                    /* catch() { ... } // from try @ 0046a6d0 with catch @ 0046a874 */
                    /* catch() { ... } // from try @ 0046a6c0 with catch @ 0046a878 */
    local_88 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
                    /* catch() { ... } // from try @ 0046a6a4 with catch @ 0046a87c */
                    /* catch() { ... } // from try @ 0046a680 with catch @ 0046a880 */
                    /* catch() { ... } // from try @ 0046a668 with catch @ 0046a884 */
                    /* catch() { ... } // from try @ 0046a654 with catch @ 0046a888 */
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x0046a88c:
                    /* catch() { ... } // from try @ 0046a644 with catch @ 0046a88c */
    if ((uVar4 & 1) == 0) goto LAB_0046a8c4;
LAB_0046a890:
                    /* catch() { ... } // from try @ 0046a628 with catch @ 0046a890 */
    uVar10 = param_4[1];
    uVar9 = *param_4;
                    /* catch() { ... } // from try @ 0046a5c8 with catch @ 0046a894 */
    uVar5 = param_4[2];
    param_4[1] = 0;
    param_4[2] = 0;
    *param_4 = 0;
    param_1[1] = uVar10;
    *param_1 = uVar9;
    param_1[2] = uVar5;
  }
  else {
    if (*param_2 != '\x01') {
      local_80 = 1;
                    /* catch() { ... } // from try @ 0046a5b4 with catch @ 0046a8b8 */
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0046a88c;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
                    /* catch() { ... } // from try @ 0046a744 with catch @ 0046a860 */
                    /* catch() { ... } // from try @ 0046a734 with catch @ 0046a864 */
                    /* catch() { ... } // from try @ 0046a718 with catch @ 0046a868 */
    uVar4 = FUN_003939d4(&local_78,&local_98);
                    /* catch() { ... } // from try @ 0046a6fc with catch @ 0046a86c */
    if ((uVar4 & 1) != 0) goto LAB_0046a890;
LAB_0046a8c4:
    uVar5 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
                    /* catch() { ... } // from try @ 0046a59c with catch @ 0046a8d0 */
    *param_1 = 0;
    FUN_003657f0(uVar5,param_1);
  }
                    /* catch() { ... } // from try @ 0046a588 with catch @ 0046a8e4 */
                    /* catch() { ... } // from try @ 0046a57c with catch @ 0046a8e8 */
  if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0046a50c with catch @ 0046a8ec */
                    /* catch() { ... } // from try @ 0046a4f4 with catch @ 0046a8f0 */
                    /* catch() { ... } // from try @ 0046a4e0 with catch @ 0046a8f4 */
                    /* catch() { ... } // from try @ 0046a4d0 with catch @ 0046a8f8 */
                    /* catch() { ... } // from try @ 0046a4b4 with catch @ 0046a8fc */
                    /* catch() { ... } // from try @ 0046a490 with catch @ 0046a900 */
                    /* catch() { ... } // from try @ 0046a478 with catch @ 0046a904 */
                    /* catch() { ... } // from try @ 0046a464 with catch @ 0046a908 */
    return;
  }
LAB_0046a9dc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036a9e0 | FUN_0046a9e0 */

void FUN_0046a9e0(char *param_1,undefined8 param_2,uint *param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
                    /* catch() { ... } // from try @ 00469c74 with catch @ 0046aa18 */
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
                    /* catch() { ... } // from try @ 0046aaec with catch @ 0046ab68 */
                    /* catch() { ... } // from try @ 0046ab18 with catch @ 0046ab6c */
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
                    /* catch() { ... } // from try @ 0046acd4 with catch @ 0046ab9c */
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0046ac04;
  }
                    /* catch() { ... } // from try @ 00469d3c with catch @ 0046aa1c */
                    /* catch() { ... } // from try @ 00469bc4 with catch @ 0046aa20
                       catch() { ... } // from try @ 00469c88 with catch @ 0046aa20
                       catch() { ... } // from try @ 00469da0 with catch @ 0046aa20
                       catch() { ... } // from try @ 00469ef8 with catch @ 0046aa20 */
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x0046aae0:
    if ((uVar5 & 1) == 0) goto LAB_0046ab04;
LAB_0046aae4:
    uVar2 = *param_3;
  }
  else {
                    /* catch() { ... } // from try @ 0046ab38 with catch @ 0046aaa0 */
    if (*param_1 != '\x01') {
                    /* try { // try from 0046aaec to 0056aaf7 has its CatchHandler @ 0046ab68 */
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0046aae0;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_0046aae4;
LAB_0046ab04:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffff00000000);
    FUN_003f4350(uVar6,&local_98);
    uVar2 = (uint)local_98;
                    /* try { // try from 0046ab18 to 0056ab37 has its CatchHandler @ 0046ab6c */
  }
  uVar5 = (ulong)uVar2;
  if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* try { // try from 0046ab38 to 0056ab9b has its CatchHandler @ 0046aaa0 */
    return;
  }
LAB_0046ac04:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0046ac04 to 0056ac0b has its CatchHandler @ 0046ade0 */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x0036ac08 | FUN_0046ac08 */

void FUN_0046ac08(char *param_1,undefined8 param_2,uint *param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
                    /* try { // try from 0046ac0c to 0056ac2f has its CatchHandler @ 0046adc8 */
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 0046ac40 to 0056ac4b has its CatchHandler @ 0046adb4 */
  if (*param_1 != '\x01') {
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
                    /* catch() { ... } // from try @ 0046ac40 with catch @ 0046adb4 */
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0046ac0c with catch @ 0046adc8 */
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0046ac04 with catch @ 0046ade0 */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0046ae2c;
  }
                    /* try { // try from 0046ac50 to 0056ac77 has its CatchHandler @ 0046ad70 */
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x0046ad08:
    if ((uVar5 & 1) == 0) goto LAB_0046ad2c;
LAB_0046ad0c:
    uVar2 = *param_3;
  }
  else {
                    /* try { // try from 0046accc to 0056acd3 has its CatchHandler @ 0046ad54 */
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0046ad08;
    }
                    /* try { // try from 0046acd4 to 0056ae0f has its CatchHandler @ 0046ab9c */
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_0046ad0c;
LAB_0046ad2c:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffff00000000);
    FUN_003f4350(uVar6,&local_98);
    uVar2 = (uint)local_98;
  }
  uVar5 = (ulong)uVar2;
  if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0046accc with catch @ 0046ad54 */
                    /* catch() { ... } // from try @ 0046ac50 with catch @ 0046ad70 */
    return;
  }
LAB_0046ae2c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x0036ae30 | FUN_0046ae30 */

void FUN_0046ae30(char *param_1,undefined8 param_2,uint *param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  char *local_98;
  long local_90;
  undefined8 local_88;
  undefined8 local_80;
  char *local_78;
  long *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  if (*param_1 != '\x01') {
                    /* try { // try from 0046afa0 to 0056afbf has its CatchHandler @ 0046b214 */
    uVar6 = FUN_0086ac5c(0x20);
    local_98 = (char *)FUN_00365b9c(param_1);
    FUN_0036efe8(&local_78,"cannot use value() with ",&local_98);
    uVar5 = FUN_00365918(uVar6,0x132,&local_78,param_1);
                    /* try { // try from 0046afe8 to 0056b007 has its CatchHandler @ 0046b1dc */
    if (*(long *)(lVar3 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar6,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_0046b054;
  }
  uStack_60 = 0x8000000000000000;
  local_68 = 0;
  plVar7 = (long *)(*(long *)(param_1 + 8) + 8);
  plVar9 = (long *)*plVar7;
  local_70 = plVar7;
  plVar8 = plVar7;
  local_78 = param_1;
  if (plVar9 != (long *)0x0) {
    do {
      uVar5 = FUN_008260e8(plVar9 + 4,param_2);
      plVar1 = plVar9;
      if ((uVar5 & 0x80000000) != 0) {
        plVar1 = plVar8;
        plVar9 = plVar9 + 1;
      }
      plVar9 = (long *)*plVar9;
      plVar8 = plVar1;
    } while (plVar9 != (long *)0x0);
    if ((plVar1 != plVar7) && (iVar4 = FUN_008260e8(plVar1 + 4,param_2), iVar4 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_1;
  if (*param_1 == '\x02') {
                    /* try { // try from 0046af1c to 0056af23 has its CatchHandler @ 0046b1e8 */
    local_88 = *(undefined8 *)(*(long *)(param_1 + 8) + 8);
    uVar5 = FUN_003939d4(&local_78,&local_98);
joined_r0x0046af30:
    if ((uVar5 & 1) == 0) goto LAB_0046af54;
LAB_0046af34:
                    /* try { // try from 0046af34 to 0056af43 has its CatchHandler @ 0046b1ec */
    uVar2 = *param_3;
  }
  else {
    if (*param_1 != '\x01') {
      local_80 = 1;
      uVar5 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0046af30;
    }
    local_90 = *(long *)(param_1 + 8) + 8;
    uVar5 = FUN_003939d4(&local_78,&local_98);
    if ((uVar5 & 1) != 0) goto LAB_0046af34;
LAB_0046af54:
    uVar6 = FUN_00395b68(&local_78);
    local_98 = (char *)((ulong)local_98 & 0xffffffff00000000);
    FUN_003f4350(uVar6,&local_98);
    uVar2 = (uint)local_98;
  }
  uVar5 = (ulong)uVar2;
                    /* try { // try from 0046af74 to 0056af7f has its CatchHandler @ 0046b210 */
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
LAB_0046b054:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar5);
}


/* ELF VA 0x0036b058 | FUN_0046b058 */

void FUN_0046b058(undefined8 param_1,undefined4 *param_2)

{
  ulong uVar1;
  long lVar2;
  void *__s1;
  undefined2 uVar3;
  void *__ptr;
  int iVar4;
  undefined4 uVar5;
  ulong local_88 [2];
  void *local_78;
  byte local_70;
  undefined1 uStack_6f;
  undefined2 uStack_6e;
  undefined4 uStack_6c;
  ulong uStack_68;
  void *local_60;
  long local_58;
  
                    /* try { // try from 0046b05c to 0056b0ab has its CatchHandler @ 0046b1f4 */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_88[0] = CONCAT17(local_88[0]._7_1_,0x746e696f700a);
  FUN_003cfbe4(&local_70,param_1,&DAT_0016f94e,local_88);
  __ptr = local_60;
                    /* try { // try from 0046b0c8 to 0056b0cf has its CatchHandler @ 0046b1e0 */
  uVar1 = (ulong)(local_70 >> 1);
  __s1 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    uVar1 = uStack_68;
    __s1 = local_60;
  }
  if ((long)uVar1 < 10) {
    if (uVar1 == 5) {
      iVar4 = memcmp(__s1,"point",5);
      if (iVar4 != 0) {
        iVar4 = memcmp(__s1,"label",5);
        if (iVar4 == 0) {
          uVar5 = 3;
          goto LAB_0046b1b0;
        }
                    /* try { // try from 0046b180 to 0056b187 has its CatchHandler @ 0046b1e4 */
        iVar4 = memcmp(__s1,"actor",5);
                    /* try { // try from 0046b188 to 0056b253 has its CatchHandler @ 0046ae10 */
        if (iVar4 == 0) {
          uVar5 = 4;
          goto LAB_0046b1b0;
        }
      }
    }
    else if ((uVar1 == 6) && (iVar4 = memcmp(__s1,"object",6), iVar4 == 0)) {
      uVar5 = 5;
      goto LAB_0046b1b0;
    }
  }
  else {
                    /* try { // try from 0046b114 to 0056b163 has its CatchHandler @ 0046b1f8 */
    if (uVar1 == 10) {
      iVar4 = memcmp(__s1,"checkpoint",10);
      if (iVar4 == 0) {
        uVar5 = 1;
        goto LAB_0046b1b0;
      }
    }
    else if ((uVar1 == 0xf) && (iVar4 = memcmp(__s1,"race_checkpoint",0xf), iVar4 == 0)) {
      uVar5 = 2;
      goto LAB_0046b1b0;
    }
  }
  uVar5 = 0;
LAB_0046b1b0:
  *param_2 = uVar5;
  if ((local_70 & 1) != 0) {
    free(__ptr);
  }
                    /* catch() { ... } // from try @ 0046b024 with catch @ 0046b1c4 */
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
                    /* catch() { ... } // from try @ 0046afe8 with catch @ 0046b1dc */
                    /* catch() { ... } // from try @ 0046b0c8 with catch @ 0046b1e0 */
  local_70 = 0;
  uStack_6f = 0;
  uStack_6e = 0;
                    /* catch() { ... } // from try @ 0046b180 with catch @ 0046b1e4 */
  uVar5 = FUN_003e5160(param_1,&DAT_001727c7,&local_70);
                    /* catch() { ... } // from try @ 0046af1c with catch @ 0046b1e8 */
                    /* catch() { ... } // from try @ 0046af34 with catch @ 0046b1ec */
                    /* catch() { ... } // from try @ 0046b05c with catch @ 0046b1f4 */
                    /* catch() { ... } // from try @ 0046b114 with catch @ 0046b1f8 */
  local_70 = 0;
  uStack_6f = 0;
  uStack_6e = 0;
                    /* catch() { ... } // from try @ 0046ae8c with catch @ 0046b1fc */
  param_2[1] = uVar5;
  uVar5 = FUN_003e5160(param_1,&DAT_001755c1,&local_70);
                    /* catch() { ... } // from try @ 0046af74 with catch @ 0046b210 */
                    /* catch() { ... } // from try @ 0046afa0 with catch @ 0046b214 */
  local_70 = 0;
  uStack_6f = 0;
  uStack_6e = 0;
  param_2[2] = uVar5;
  uVar5 = FUN_003e5160(param_1,&DAT_00176471,&local_70);
  local_88[0] = 0;
  local_88[1] = 0;
  param_2[3] = uVar5;
  local_78 = (void *)0x0;
  FUN_003cfbe4(&local_70,param_1,&DAT_001713d1,local_88);
  if ((*(byte *)(param_2 + 4) & 1) != 0) {
    free(*(void **)(param_2 + 8));
  }
  uVar3 = CONCAT11(uStack_6f,local_70);
  local_70 = 0;
  uStack_6f = 0;
  *(ulong *)(param_2 + 6) = uStack_68;
  *(ulong *)(param_2 + 4) = CONCAT44(uStack_6c,CONCAT22(uStack_6e,uVar3));
  *(void **)(param_2 + 8) = local_60;
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046b2ac with catch @ 0046b28c
                        */
  local_70 = 0xff;
  uStack_6f = 0xff;
  uStack_6e = 0xffff;
  uVar5 = FUN_0046a9e0(param_1,"model",&local_70);
  param_2[10] = uVar5;
                    /* try { // try from 0046b2a4 to 0056b2ab has its CatchHandler @ 0046b320 */
                    /* try { // try from 0046b2ac to 0056b323 has its CatchHandler @ 0046b28c */
  local_70 = 0;
  uStack_6f = 0;
  uStack_6e = 0x42f0;
  uVar5 = FUN_0046a560(param_1,"search",&local_70);
  param_2[0xb] = uVar5;
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


/* ELF VA 0x0036b330 | FUN_0046b330 */

/* WARNING: Removing unreachable block (ram,0x0046b408) */
/* WARNING: Removing unreachable block (ram,0x0046b584) */
/* WARNING: Removing unreachable block (ram,0x0046b5a8) */
/* WARNING: Removing unreachable block (ram,0x0046b4f4) */
/* WARNING: Removing unreachable block (ram,0x0046b4fc) */
/* WARNING: Removing unreachable block (ram,0x0046b620) */

void FUN_0046b330(undefined8 param_1,undefined4 *param_2)

{
  size_t __n;
  long lVar1;
  void *__s1;
  undefined2 uVar2;
  byte bVar3;
  void *__ptr;
  int iVar4;
  undefined4 uVar5;
  ulong local_88 [2];
  void *local_78;
  byte local_70;
  undefined1 uStack_6f;
  undefined2 uStack_6e;
  undefined4 uStack_6c;
  size_t sStack_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_88[0] = CONCAT26(local_88[0]._6_2_,0x656e6f6e08);
  FUN_003cfbe4(&local_70,param_1,&DAT_00175057,local_88);
  __ptr = local_60;
  bVar3 = local_70;
  __n = (ulong)(local_70 >> 1);
  __s1 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    __n = sStack_68;
    __s1 = local_60;
  }
                    /* try { // try from 0046b3ac to 0056b48f has its CatchHandler @ 0046c210 */
  if ((long)__n < 0xd) {
    if ((long)__n < 9) {
      if (__n == 4) {
        iVar4 = memcmp(__s1,&DAT_00173ebd,4);
        if (iVar4 != 0) {
          iVar4 = memcmp(__s1,&DAT_001756aa,4);
          if (iVar4 == 0) {
            uVar5 = 2;
            goto LAB_0046b728;
          }
          goto LAB_0046b46c;
        }
      }
      else if (__n == 7) {
        iVar4 = memcmp(__s1,"arrived",7);
        if (iVar4 == 0) {
          uVar5 = 1;
          goto LAB_0046b728;
        }
LAB_0046b6fc:
        if ((__n == 7) && (iVar4 = memcmp(__s1,"on_foot",7), iVar4 == 0)) {
          uVar5 = 0xd;
          goto LAB_0046b728;
        }
      }
    }
    else {
LAB_0046b46c:
      if (__n == 9) {
        iVar4 = memcmp(__s1,"gui_shown",9);
        if (iVar4 == 0) {
          uVar5 = 5;
          goto LAB_0046b728;
        }
LAB_0046b688:
        if (__n == 0xd) goto LAB_0046b6dc;
      }
      else if (__n == 0xc) {
        iVar4 = memcmp(__s1,"dialog_shown",0xc);
        if (iVar4 == 0) {
          uVar5 = 3;
        }
        else {
LAB_0046b628:
          if (__n != 0xc) goto LAB_0046b724;
          iVar4 = memcmp(__s1,"health_above",0xc);
          if (iVar4 == 0) {
            uVar5 = 10;
          }
          else {
            iVar4 = memcmp(__s1,"label_nearby",0xc);
            if (iVar4 != 0) goto LAB_0046b688;
            uVar5 = 0xb;
                    /* try { // try from 0046b868 to 0056b87b has its CatchHandler @ 0046c18c */
          }
        }
        goto LAB_0046b728;
      }
    }
    goto LAB_0046b724;
  }
  if ((long)__n < 0x10) {
    if (__n == 0xd) {
      iVar4 = memcmp(__s1,"dialog_closed",0xd);
      if (iVar4 == 0) {
        uVar5 = 4;
        goto LAB_0046b728;
      }
LAB_0046b6dc:
      if (__n == 0xffffffffffffffff) {
        if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 0046b87c to 0056b893 has its CatchHandler @ 0046c174 */
                    /* WARNING: Subroutine does not return */
          FUN_002e4a70(&local_70);
        }
        goto LAB_0046b8b4;
      }
                    /* try { // try from 0046b6e8 to 0056b6ef has its CatchHandler @ 0046c210 */
      iVar4 = memcmp(__s1,"controls_free",__n);
      if (iVar4 != 0) goto LAB_0046b6fc;
      uVar5 = 0xc;
    }
    else {
LAB_0046b4b4:
      if (__n != 0xf) goto LAB_0046b724;
                    /* try { // try from 0046b4c4 to 0056b4cf has its CatchHandler @ 0046c208 */
                    /* try { // try from 0046b4d4 to 0056b553 has its CatchHandler @ 0046c210 */
      iVar4 = memcmp(__s1,"checkpoint_gone",0xf);
      if (iVar4 == 0) {
        uVar5 = 7;
      }
      else {
                    /* try { // try from 0046b6b8 to 0056b6bf has its CatchHandler @ 0046c1a8 */
        iVar4 = memcmp(__s1,"money_increased",0xf);
        if (iVar4 != 0) goto LAB_0046b628;
        uVar5 = 9;
      }
    }
  }
  else if (__n == 0x10) {
    iVar4 = memcmp(__s1,"checkpoint_moved",0x10);
    if (iVar4 != 0) goto LAB_0046b724;
    uVar5 = 8;
  }
  else if (__n == 0x11) {
                    /* try { // try from 0046b5d4 to 0056b63f has its CatchHandler @ 0046c210 */
    iVar4 = memcmp(__s1,"checkpoint_exists",0x11);
    if (iVar4 != 0) goto LAB_0046b4b4;
    uVar5 = 6;
  }
  else {
LAB_0046b724:
    uVar5 = 0;
  }
LAB_0046b728:
  *param_2 = uVar5;
  if ((bVar3 & 1) != 0) {
    free(__ptr);
  }
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
  local_88[0] = 0;
  local_88[1] = 0;
  local_78 = (void *)0x0;
  FUN_003cfbe4(&local_70,param_1,&DAT_001713d1,local_88);
  if ((*(byte *)(param_2 + 2) & 1) != 0) {
    free(*(void **)(param_2 + 6));
  }
                    /* try { // try from 0046b77c to 0056b787 has its CatchHandler @ 0046c1b8 */
  uVar2 = CONCAT11(uStack_6f,local_70);
  local_70 = 0;
  uStack_6f = 0;
  *(size_t *)(param_2 + 4) = sStack_68;
  *(ulong *)(param_2 + 2) = CONCAT44(uStack_6c,CONCAT22(uStack_6e,uVar2));
  *(void **)(param_2 + 6) = local_60;
  if ((local_88[0] & 1) != 0) {
    free(local_78);
  }
                    /* try { // try from 0046b7a8 to 0056b7c7 has its CatchHandler @ 0046c1c4 */
  local_70 = 0;
  uStack_6f = 0;
  uStack_6e = 0;
  uVar5 = FUN_0044e33c(param_1,"number",&local_70);
  param_2[8] = uVar5;
  local_70 = 0;
  uStack_6f = 0;
  uStack_6e = 0x4040;
  uVar5 = FUN_0046a560(param_1,"radius",&local_70);
                    /* try { // try from 0046b7ec to 0056b7f7 has its CatchHandler @ 0046c1bc */
  param_2[9] = uVar5;
  local_70 = 0xf;
  uStack_6f = 0;
  uStack_6e = 0;
  uVar5 = FUN_0046ac08(param_1,"timeout",&local_70);
  param_2[10] = uVar5;
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 0046b818 to 0056b837 has its CatchHandler @ 0046c1c8 */
    return;
  }
LAB_0046b8b4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036b8bc | FUN_0046b8bc */

void FUN_0046b8bc(byte *param_1)

{
  void *pvVar1;
  ulong uVar2;
  long lVar3;
  float fVar4;
  byte bVar5;
  undefined6 uVar6;
  bool bVar7;
  bool bVar8;
  long lVar9;
  uint uVar10;
  uint uVar11;
  ulong *puVar12;
  byte *pbVar13;
  byte bVar14;
  ulong uVar15;
  float fVar16;
  int iVar17;
  float fVar19;
  int iVar20;
  undefined8 uVar18;
  undefined8 uVar21;
  undefined8 uVar22;
  int iVar23;
  int iVar24;
  byte local_f0;
  byte bStack_ef;
  undefined6 uStack_ee;
  undefined2 uStack_e8;
  undefined6 uStack_e6;
  void *local_e0;
  byte local_d0;
  byte bStack_cf;
  undefined6 uStack_ce;
  undefined2 uStack_c8;
  undefined6 uStack_c6;
  void *local_c0;
  byte local_b0;
  byte bStack_af;
  undefined6 uStack_ae;
  undefined2 uStack_a8;
  undefined6 uStack_a6;
  void *local_a0;
  byte local_90;
  byte bStack_8f;
  undefined6 uStack_8e;
  undefined2 uStack_88;
  undefined6 uStack_86;
  void *local_80;
  byte local_70;
  byte bStack_6f;
  undefined6 uStack_6e;
  undefined2 uStack_68;
  undefined6 uStack_66;
  void *local_60;
  undefined6 uStack_58;
  undefined2 local_52;
  undefined6 uStack_50;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if ((*param_1 & 1) == 0) {
    uVar21 = *(undefined8 *)param_1;
    local_60 = *(void **)(param_1 + 0x10);
    uStack_68 = (undefined2)*(undefined8 *)(param_1 + 8);
    uStack_66 = (undefined6)((ulong)*(undefined8 *)(param_1 + 8) >> 0x10);
                    /* try { // try from 0046b8f8 to 0056b90f has its CatchHandler @ 0046c158 */
    local_70 = (byte)uVar21;
    bStack_6f = (byte)((ulong)uVar21 >> 8);
    uStack_6e = (undefined6)((ulong)uVar21 >> 0x10);
  }
  else {
    FUN_002f188c(&local_70,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 8));
  }
  uVar15 = (ulong)(local_70 >> 1);
  if ((local_70 & 1) != 0) {
    uVar15 = CONCAT62(uStack_66,uStack_68);
  }
  bVar14 = local_70;
  if (0x60 < uVar15) {
                    /* try { // try from 0046b93c to 0056b94f has its CatchHandler @ 0046c154 */
    lVar9 = 0x60;
    pvVar1 = (void *)((ulong)&local_70 | 1);
    if ((local_70 & 1) != 0) {
      pvVar1 = local_60;
    }
    do {
                    /* try { // try from 0046b950 to 0056b967 has its CatchHandler @ 0046c150 */
      if ((*(byte *)((long)pvVar1 + lVar9) & 0xc0) != 0x80) break;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
    FUN_00826660(&local_70,lVar9,0);
                    /* try { // try from 0046b968 to 0056b9cb has its CatchHandler @ 0046b324 */
    bVar14 = local_70;
  }
  pvVar1 = local_60;
  uStack_50 = uStack_66;
  local_52 = uStack_68;
  uStack_58 = uStack_6e;
  bVar5 = bStack_6f;
  local_70 = 0;
  bStack_6f = 0;
  uStack_6e = 0;
  uStack_68 = 0;
  uStack_66 = 0;
  local_60 = (void *)0x0;
  if ((*param_1 & 1) != 0) {
    free(*(void **)(param_1 + 0x10));
  }
  *param_1 = bVar14;
  param_1[1] = bVar5;
  *(ulong *)(param_1 + 2) = CONCAT26(local_52,uStack_58);
  *(ulong *)(param_1 + 8) = CONCAT62(uStack_50,local_52);
  *(void **)(param_1 + 0x10) = pvVar1;
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
                    /* try { // try from 0046b9cc to 0056b9e3 has its CatchHandler @ 0046c14c */
  puVar12 = (ulong *)(param_1 + 0x58);
  if ((*puVar12 & 1) == 0) {
    uVar15 = *puVar12;
    local_80 = *(void **)(param_1 + 0x68);
    uStack_88 = (undefined2)*(undefined8 *)(param_1 + 0x60);
    uStack_86 = (undefined6)((ulong)*(undefined8 *)(param_1 + 0x60) >> 0x10);
    local_90 = (byte)uVar15;
    bStack_8f = (byte)(uVar15 >> 8);
    uStack_8e = (undefined6)(uVar15 >> 0x10);
    bVar14 = local_90;
    if ((uVar15 & 1) != 0) {
LAB_0046ba04:
                    /* try { // try from 0046ba04 to 0056ba0f has its CatchHandler @ 0046c1b4 */
      bVar14 = local_90;
      if (0x100 < CONCAT62(uStack_86,uStack_88)) {
        lVar9 = 0x100;
        do {
          if ((*(byte *)((long)local_80 + lVar9) & 0xc0) != 0x80) break;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
                    /* try { // try from 0046ba30 to 0056ba4f has its CatchHandler @ 0046c1c0 */
        FUN_00826660(&local_90,lVar9,0);
        bVar14 = local_90;
      }
    }
  }
  else {
    FUN_002f188c(&local_90,*(undefined8 *)(param_1 + 0x68),*(undefined8 *)(param_1 + 0x60));
    bVar14 = local_90;
    if ((local_90 & 1) != 0) goto LAB_0046ba04;
  }
  pvVar1 = local_80;
  uStack_50 = uStack_86;
  local_52 = uStack_88;
  bVar5 = bStack_8f;
  uStack_88 = 0;
  uStack_86 = 0;
  local_80 = (void *)0x0;
  uStack_58 = uStack_8e;
  local_90 = 0;
  bStack_8f = 0;
  uStack_8e = 0;
  if ((*puVar12 & 1) != 0) {
    free(*(void **)(param_1 + 0x68));
  }
                    /* try { // try from 0046ba80 to 0056ba93 has its CatchHandler @ 0046c148 */
  param_1[0x58] = bVar14;
  param_1[0x59] = bVar5;
  *(ulong *)(param_1 + 0x5a) = CONCAT26(local_52,uStack_58);
  *(ulong *)(param_1 + 0x60) = CONCAT62(uStack_50,local_52);
  *(void **)(param_1 + 0x68) = pvVar1;
  if ((local_90 & 1) != 0) {
                    /* try { // try from 0046ba94 to 0056baab has its CatchHandler @ 0046c144 */
    free(local_80);
  }
  puVar12 = (ulong *)(param_1 + 0x70);
  if ((*puVar12 & 1) == 0) {
    uVar15 = *puVar12;
    local_a0 = *(void **)(param_1 + 0x80);
    uStack_a8 = (undefined2)*(undefined8 *)(param_1 + 0x78);
    uStack_a6 = (undefined6)((ulong)*(undefined8 *)(param_1 + 0x78) >> 0x10);
    local_b0 = (byte)uVar15;
    bStack_af = (byte)(uVar15 >> 8);
    uStack_ae = (undefined6)(uVar15 >> 0x10);
    bVar14 = local_b0;
    if ((uVar15 & 1) != 0) {
LAB_0046bad8:
      bVar14 = local_b0;
      if (0x100 < CONCAT62(uStack_a6,uStack_a8)) {
        lVar9 = 0x100;
        do {
          if ((*(byte *)((long)local_a0 + lVar9) & 0xc0) != 0x80) break;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
        FUN_00826660(&local_b0,lVar9,0);
        bVar14 = local_b0;
      }
    }
  }
  else {
    FUN_002f188c(&local_b0,*(undefined8 *)(param_1 + 0x80),*(undefined8 *)(param_1 + 0x78));
    bVar14 = local_b0;
    if ((local_b0 & 1) != 0) goto LAB_0046bad8;
  }
  pvVar1 = local_a0;
  uStack_50 = uStack_a6;
  local_52 = uStack_a8;
  bVar5 = bStack_af;
  uStack_a8 = 0;
  uStack_a6 = 0;
  local_a0 = (void *)0x0;
  uStack_58 = uStack_ae;
                    /* try { // try from 0046bb30 to 0056bb3b has its CatchHandler @ 0046c13c */
  local_b0 = 0;
  bStack_af = 0;
  uStack_ae = 0;
  if ((*puVar12 & 1) != 0) {
    free(*(void **)(param_1 + 0x80));
  }
                    /* try { // try from 0046bb4c to 0056bb5b has its CatchHandler @ 0046c138 */
  param_1[0x70] = bVar14;
  param_1[0x71] = bVar5;
                    /* try { // try from 0046bb5c to 0056bb6f has its CatchHandler @ 0046c134 */
  *(ulong *)(param_1 + 0x72) = CONCAT26(local_52,uStack_58);
  *(ulong *)(param_1 + 0x78) = CONCAT62(uStack_50,local_52);
  *(void **)(param_1 + 0x80) = pvVar1;
  if ((local_b0 & 1) == 0) {
                    /* try { // try from 0046bb70 to 0056bb87 has its CatchHandler @ 0046c130 */
    if (*(uint *)(param_1 + 0x1c) < 0xc) goto LAB_0046bb74;
LAB_0046bc14:
    param_1[0x1c] = 3;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    if (5 < *(uint *)(param_1 + 0x20)) goto LAB_0046bc28;
LAB_0046bb80:
                    /* try { // try from 0046bb88 to 0056bb9f has its CatchHandler @ 0046c118 */
    if (*(uint *)(param_1 + 0xa0) < 0xe) goto LAB_0046bb8c;
LAB_0046bc38:
    param_1[0xa0] = 0;
    param_1[0xa1] = 0;
    param_1[0xa2] = 0;
    param_1[0xa3] = 0;
    uVar10 = *(uint *)(param_1 + 0xd0);
                    /* try { // try from 0046bc44 to 0056bc53 has its CatchHandler @ 0046c100 */
  }
  else {
                    /* try { // try from 0046bc04 to 0056bc1b has its CatchHandler @ 0046c0fc */
    free(local_a0);
    if (0xb < *(uint *)(param_1 + 0x1c)) goto LAB_0046bc14;
LAB_0046bb74:
    if (*(uint *)(param_1 + 0x20) < 6) goto LAB_0046bb80;
LAB_0046bc28:
                    /* try { // try from 0046bc28 to 0056bc33 has its CatchHandler @ 0046c108 */
    param_1[0x20] = 0;
    param_1[0x21] = 0;
    param_1[0x22] = 0;
    param_1[0x23] = 0;
    if (0xd < *(uint *)(param_1 + 0xa0)) goto LAB_0046bc38;
LAB_0046bb8c:
    uVar10 = *(uint *)(param_1 + 0xd0);
  }
  if (5 < uVar10) {
    param_1[0xd0] = 0;
    param_1[0xd1] = 0;
    param_1[0xd2] = 0;
    param_1[0xd3] = 0;
  }
  fVar16 = *(float *)(param_1 + 0x2c);
  uVar15 = *(ulong *)(param_1 + 0x24);
                    /* try { // try from 0046bbac to 0056bbb7 has its CatchHandler @ 0046c114 */
  fVar19 = ABS((float)(uVar15 >> 0x20));
  pbVar13 = param_1 + 0x30;
                    /* try { // try from 0046bbc8 to 0056bbd7 has its CatchHandler @ 0046c110 */
  iVar23 = -(uint)(INFINITY < ABS((float)uVar15));
  iVar24 = -(uint)(INFINITY < fVar19);
  iVar17 = -(uint)(ABS((float)uVar15) < INFINITY);
  iVar20 = -(uint)(fVar19 < INFINITY);
  fVar19 = fVar16;
  if (INFINITY <= ABS(fVar16)) {
    fVar19 = 0.0;
  }
                    /* try { // try from 0046bbd8 to 0056bbeb has its CatchHandler @ 0046c10c */
  if (ABS(fVar16) <= INFINITY) {
    fVar16 = fVar19;
  }
  *(ulong *)(param_1 + 0x24) =
       uVar15 & CONCAT17((byte)((uint)iVar20 >> 0x18) | (byte)((uint)iVar24 >> 0x18),
                         CONCAT16((byte)((uint)iVar20 >> 0x10) | (byte)((uint)iVar24 >> 0x10),
                                  CONCAT15((byte)((uint)iVar20 >> 8) | (byte)((uint)iVar24 >> 8),
                                           CONCAT14((byte)iVar20 | (byte)iVar24,
                                                    CONCAT13((byte)((uint)iVar17 >> 0x18) |
                                                             (byte)((uint)iVar23 >> 0x18),
                                                             CONCAT12((byte)((uint)iVar17 >> 0x10) |
                                                                      (byte)((uint)iVar23 >> 0x10),
                                                                      CONCAT11((byte)((uint)iVar17
                                                                                     >> 8) |
                                                                               (byte)((uint)iVar23
                                                                                     >> 8),
                                                                               (byte)iVar17 |
                                                                               (byte)iVar23)))))));
  *(float *)(param_1 + 0x2c) = fVar16;
  if ((*pbVar13 & 1) == 0) {
                    /* try { // try from 0046bbec to 0056bc03 has its CatchHandler @ 0046c104 */
    uVar21 = *(undefined8 *)pbVar13;
    local_c0 = *(void **)(param_1 + 0x40);
    uStack_c8 = (undefined2)*(undefined8 *)(param_1 + 0x38);
    uStack_c6 = (undefined6)((ulong)*(undefined8 *)(param_1 + 0x38) >> 0x10);
    local_d0 = (byte)uVar21;
    bStack_cf = (byte)((ulong)uVar21 >> 8);
    uStack_ce = (undefined6)((ulong)uVar21 >> 0x10);
  }
  else {
                    /* try { // try from 0046bc54 to 0056bc67 has its CatchHandler @ 0046c0f8 */
    FUN_002f188c(&local_d0,*(undefined8 *)(param_1 + 0x40),*(undefined8 *)(param_1 + 0x38));
  }
  uVar15 = (ulong)(local_d0 >> 1);
                    /* try { // try from 0046bc68 to 0056bc7f has its CatchHandler @ 0046c0f4 */
  if ((local_d0 & 1) != 0) {
    uVar15 = CONCAT62(uStack_c6,uStack_c8);
  }
  bVar14 = local_d0;
  if (0x60 < uVar15) {
                    /* try { // try from 0046bc80 to 0056bc97 has its CatchHandler @ 0046c0f0 */
    lVar9 = 0x60;
    pvVar1 = (void *)((ulong)&local_d0 | 1);
    if ((local_d0 & 1) != 0) {
      pvVar1 = local_c0;
    }
    do {
      if ((*(byte *)((long)pvVar1 + lVar9) & 0xc0) != 0x80) break;
      lVar9 = lVar9 + -1;
    } while (lVar9 != 0);
                    /* try { // try from 0046bca4 to 0056bcaf has its CatchHandler @ 0046c0ec */
    FUN_00826660(&local_d0,lVar9,0);
    bVar14 = local_d0;
  }
  pvVar1 = local_c0;
  uStack_50 = uStack_c6;
  local_52 = uStack_c8;
  uVar6 = uStack_ce;
  bVar5 = bStack_cf;
  uStack_c8 = 0;
  uStack_c6 = 0;
  local_c0 = (void *)0x0;
                    /* try { // try from 0046bcc0 to 0056bccf has its CatchHandler @ 0046c0e8 */
  uStack_58 = uStack_ce;
                    /* try { // try from 0046bcd0 to 0056bce3 has its CatchHandler @ 0046c0e4 */
  local_d0 = 0;
  bStack_cf = 0;
  uStack_ce = 0;
  if ((*pbVar13 & 1) == 0) {
    param_1[0x30] = bVar14;
                    /* try { // try from 0046bce4 to 0056bcfb has its CatchHandler @ 0046c0e0 */
    param_1[0x31] = bVar5;
    *(ulong *)(param_1 + 0x32) = CONCAT26(local_52,uVar6);
    *(ulong *)(param_1 + 0x38) = CONCAT62(uStack_50,local_52);
    *(void **)(param_1 + 0x40) = pvVar1;
  }
  else {
    free(*(void **)(param_1 + 0x40));
                    /* try { // try from 0046bcfc to 0056bd13 has its CatchHandler @ 0046c0dc */
    param_1[0x30] = bVar14;
    param_1[0x31] = bVar5;
    *(ulong *)(param_1 + 0x32) = CONCAT26(local_52,uStack_58);
    *(ulong *)(param_1 + 0x38) = CONCAT62(uStack_50,local_52);
    *(void **)(param_1 + 0x40) = pvVar1;
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
  }
  uVar15 = *(ulong *)(param_1 + 0x4c);
  fVar19 = ABS((float)(uVar15 >> 0x20));
  iVar23 = -(uint)(INFINITY < ABS((float)uVar15));
  iVar24 = -(uint)(INFINITY < fVar19);
  iVar17 = -(uint)(ABS((float)uVar15) < INFINITY);
  iVar20 = -(uint)(fVar19 < INFINITY);
                    /* try { // try from 0046bd6c to 0056bd77 has its CatchHandler @ 0046c0d8 */
  uVar21 = NEON_smin(*(undefined8 *)(param_1 + 0x90),0xea6000000032,4);
                    /* try { // try from 0046bd78 to 0056bd83 has its CatchHandler @ 0046c0d4 */
  uVar15 = uVar15 ^ (uVar15 ^ 0x3fcccccd42f00000) &
                    ~CONCAT17((byte)((uint)iVar20 >> 0x18) | (byte)((uint)iVar24 >> 0x18),
                              CONCAT16((byte)((uint)iVar20 >> 0x10) | (byte)((uint)iVar24 >> 0x10),
                                       CONCAT15((byte)((uint)iVar20 >> 8) |
                                                (byte)((uint)iVar24 >> 8),
                                                CONCAT14((byte)iVar20 | (byte)iVar24,
                                                         CONCAT13((byte)((uint)iVar17 >> 0x18) |
                                                                  (byte)((uint)iVar23 >> 0x18),
                                                                  CONCAT12((byte)((uint)iVar17 >>
                                                                                 0x10) |
                                                                           (byte)((uint)iVar23 >>
                                                                                 0x10),
                                                                           CONCAT11((byte)((uint)
                                                  iVar17 >> 8) | (byte)((uint)iVar23 >> 8),
                                                  (byte)iVar17 | (byte)iVar23)))))));
  iVar17 = *(int *)(param_1 + 0x48);
                    /* try { // try from 0046bd8c to 0056bda3 has its CatchHandler @ 0046c0c0 */
  if (0xfffe < iVar17) {
    iVar17 = 0xffff;
  }
  fVar19 = (float)(uVar15 >> 0x20);
  if (iVar17 < 0) {
    iVar17 = -1;
  }
                    /* try { // try from 0046bda4 to 0056bdb7 has its CatchHandler @ 0046c0a8 */
  uVar10 = *(uint *)(param_1 + 0x98);
  if (599999 < (int)*(uint *)(param_1 + 0x98)) {
    uVar10 = 600000;
  }
  *(int *)(param_1 + 0x48) = iVar17;
  puVar12 = (ulong *)(param_1 + 0xa8);
                    /* try { // try from 0046bdb8 to 0056bdcf has its CatchHandler @ 0046c084 */
  uVar2 = (uVar15 ^ 0x42480000447a0000) &
          ~CONCAT44(-(uint)(50.0 < fVar19),-(uint)(1000.0 < (float)uVar15));
  *(uint *)(param_1 + 0x98) = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
  uVar18 = NEON_smin(*(undefined8 *)(param_1 + 0xd4),0x4000000014,4);
  uVar22 = NEON_smax(uVar21,0x9600000001,4);
  uVar21 = NEON_smax(uVar18,0x100000000,4);
  *(undefined8 *)(param_1 + 0x90) = uVar22;
  *(ulong *)(param_1 + 0x4c) =
       uVar2 ^ 0x42480000447a0000 ^
       (uVar2 ^ 0x7d48000004da0000) & CONCAT44(-(uint)(fVar19 < 0.5),-(uint)((float)uVar15 < 5.0));
  *(undefined8 *)(param_1 + 0xd4) = uVar21;
  if ((*puVar12 & 1) == 0) {
    uVar15 = *puVar12;
    local_e0 = *(void **)(param_1 + 0xb8);
    uStack_e8 = (undefined2)*(undefined8 *)(param_1 + 0xb0);
    uStack_e6 = (undefined6)((ulong)*(undefined8 *)(param_1 + 0xb0) >> 0x10);
    local_f0 = (byte)uVar15;
    bStack_ef = (byte)(uVar15 >> 8);
    uStack_ee = (undefined6)(uVar15 >> 0x10);
    bVar14 = local_f0;
    if ((uVar15 & 1) != 0) {
LAB_0046be24:
      bVar14 = local_f0;
      if (0x100 < CONCAT62(uStack_e6,uStack_e8)) {
                    /* try { // try from 0046be34 to 0056be43 has its CatchHandler @ 0046c07c */
        lVar9 = 0x100;
        do {
                    /* try { // try from 0046be44 to 0056be57 has its CatchHandler @ 0046c078 */
          if ((*(byte *)((long)local_e0 + lVar9) & 0xc0) != 0x80) break;
          lVar9 = lVar9 + -1;
        } while (lVar9 != 0);
                    /* try { // try from 0046be58 to 0056be6f has its CatchHandler @ 0046c074 */
        FUN_00826660(&local_f0,lVar9,0);
        bVar14 = local_f0;
      }
    }
  }
  else {
                    /* try { // try from 0046be18 to 0056be23 has its CatchHandler @ 0046c080 */
    FUN_002f188c(&local_f0,*(undefined8 *)(param_1 + 0xb8),*(undefined8 *)(param_1 + 0xb0));
    bVar14 = local_f0;
    if ((local_f0 & 1) != 0) goto LAB_0046be24;
  }
  pvVar1 = local_e0;
  uStack_50 = uStack_e6;
  local_52 = uStack_e8;
  uVar6 = uStack_ee;
  bVar5 = bStack_ef;
  uStack_e8 = 0;
  uStack_e6 = 0;
  local_e0 = (void *)0x0;
  uStack_58 = uStack_ee;
                    /* try { // try from 0046be70 to 0056be87 has its CatchHandler @ 0046c070 */
  local_f0 = 0;
  bStack_ef = 0;
  uStack_ee = 0;
  if ((*puVar12 & 1) == 0) {
    param_1[0xa8] = bVar14;
    param_1[0xa9] = bVar5;
                    /* try { // try from 0046be94 to 0056be9f has its CatchHandler @ 0046c06c */
    *(ulong *)(param_1 + 0xaa) = CONCAT26(local_52,uVar6);
    *(ulong *)(param_1 + 0xb0) = CONCAT62(uStack_50,local_52);
    *(void **)(param_1 + 0xb8) = pvVar1;
  }
  else {
    free(*(void **)(param_1 + 0xb8));
                    /* try { // try from 0046beb0 to 0056bebf has its CatchHandler @ 0046c068 */
    param_1[0xa8] = bVar14;
    param_1[0xa9] = bVar5;
    *(ulong *)(param_1 + 0xaa) = CONCAT26(local_52,uStack_58);
                    /* try { // try from 0046bec0 to 0056bed3 has its CatchHandler @ 0046c064 */
    *(ulong *)(param_1 + 0xb0) = CONCAT62(uStack_50,local_52);
    *(void **)(param_1 + 0xb8) = pvVar1;
    if ((local_f0 & 1) != 0) {
      free(local_e0);
    }
  }
  fVar16 = *(float *)(param_1 + 0xc4);
                    /* try { // try from 0046bed4 to 0056beeb has its CatchHandler @ 0046c060 */
                    /* try { // try from 0046beec to 0056bf03 has its CatchHandler @ 0046c05c */
  fVar19 = fVar16;
  if (INFINITY <= ABS(fVar16)) {
    fVar19 = 3.0;
  }
  if (ABS(fVar16) <= INFINITY) {
    fVar16 = fVar19;
  }
  iVar17 = *(int *)(param_1 + 200);
                    /* try { // try from 0046bf08 to 0056bf13 has its CatchHandler @ 0046c058 */
  fVar19 = 200.0;
  if (fVar16 <= 200.0) {
    fVar19 = fVar16;
  }
  fVar4 = 0.5;
  if (0.5 <= fVar16) {
    fVar4 = fVar19;
  }
  if (0xe0f < iVar17) {
    iVar17 = 0xe10;
  }
  iVar20 = *(int *)(param_1 + 0x1c);
                    /* try { // try from 0046bf24 to 0056bf33 has its CatchHandler @ 0046c054 */
  if (iVar17 < 2) {
    iVar17 = 1;
  }
  *(float *)(param_1 + 0xc4) = fVar4;
  *(int *)(param_1 + 200) = iVar17;
                    /* try { // try from 0046bf34 to 0056bf4b has its CatchHandler @ 0046c050 */
  if (iVar20 < 6) {
    if (iVar20 == 3) {
      uVar10 = *(uint *)(param_1 + 0x88);
      uVar11 = 3600000;
                    /* try { // try from 0046bfb8 to 0056bfbf has its CatchHandler @ 0046c1a4 */
      bVar7 = SBORROW4(uVar10,3600000);
      bVar8 = (int)(uVar10 - 3600000) < 0;
      goto LAB_0046bfbc;
    }
    if (iVar20 != 5) goto LAB_0046bfc8;
    uVar10 = (uint)(*(int *)(param_1 + 0x88) != 0);
  }
  else {
    if (iVar20 == 6) {
      uVar10 = *(uint *)(param_1 + 0x88);
      uVar11 = 0x1000;
      bVar7 = SBORROW4(uVar10,0x1000);
      bVar8 = (int)(uVar10 - 0x1000) < 0;
    }
    else {
      if (iVar20 != 7) {
                    /* try { // try from 0046bf4c to 0056bf63 has its CatchHandler @ 0046c02c */
        if (iVar20 != 10) goto LAB_0046bfc8;
        uVar10 = *(uint *)(param_1 + 0x88);
        if (0x3f < (int)uVar10) {
          uVar10 = 0x40;
        }
        if ((int)uVar10 < 2) {
          uVar10 = 1;
        }
        goto LAB_0046bfc4;
      }
      uVar10 = *(uint *)(param_1 + 0x88);
                    /* try { // try from 0046bfa0 to 0056bfa7 has its CatchHandler @ 0046c1ac */
      uVar11 = 0xff;
      bVar7 = SBORROW4(uVar10,0xff);
      bVar8 = (int)(uVar10 - 0xff) < 0;
    }
LAB_0046bfbc:
    if (bVar8 == bVar7) {
      uVar10 = uVar11;
    }
                    /* try { // try from 0046bfc0 to 0056c013 has its CatchHandler @ 0046b324 */
    uVar10 = uVar10 & ((int)uVar10 >> 0x1f ^ 0xffffffffU);
  }
LAB_0046bfc4:
  *(uint *)(param_1 + 0x88) = uVar10;
LAB_0046bfc8:
  if (*(long *)(lVar3 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0046be70 with catch @ 0046c070 */
  __stack_chk_fail();
}


/* ELF VA 0x0036c074 | FUN_0046c074 */

void FUN_0046c074(void)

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
  
                    /* catch() { ... } // from try @ 0046be44 with catch @ 0046c078 */
                    /* catch() { ... } // from try @ 0046be34 with catch @ 0046c07c */
                    /* catch() { ... } // from try @ 0046be18 with catch @ 0046c080 */
                    /* catch() { ... } // from try @ 0046bdb8 with catch @ 0046c084 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0046bda4 with catch @ 0046c0a8 */
  uStack_68 = 0xf9cbaeccd6f359f5;
  local_70 = 0x753b93cdd3f351e1;
  uStack_58 = 0x93a6fdaab703ce11;
  uStack_60 = 0xf6cb9ccd470acb11;
  uStack_48 = 0x59ee;
  local_50 = 0x63a9fda3b799a971;
  uStack_3e = 0x79bd63250d214701;
  uStack_46 = 0x63310d27477f;
  uStack_40 = 0x59fe;
  uStack_88 = 0xfacb9dcddbf3fa10;
  local_90 = 0xf7cb95cde7f2e611;
                    /* catch() { ... } // from try @ 0046bd8c with catch @ 0046c0c0 */
  uStack_78 = 0xccca91cddff35942;
  uStack_80 = 0x9299fca3b792a9e1;
                    /* catch() { ... } // from try @ 0046bc80 with catch @ 0046c0f0 */
                    /* catch() { ... } // from try @ 0046bc68 with catch @ 0046c0f4 */
                    /* catch() { ... } // from try @ 0046bc54 with catch @ 0046c0f8 */
                    /* catch() { ... } // from try @ 0046bc04 with catch @ 0046c0fc */
  if (((DAT_0095a2f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a2f0), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0046bc44 with catch @ 0046c100 */
                    /* catch() { ... } // from try @ 0046bbec with catch @ 0046c104 */
                    /* catch() { ... } // from try @ 0046bc28 with catch @ 0046c108 */
                    /* catch() { ... } // from try @ 0046bbd8 with catch @ 0046c10c */
    FUN_0046c168(&DAT_0095b628,&local_90);
                    /* catch() { ... } // from try @ 0046bbc8 with catch @ 0046c110 */
                    /* catch() { ... } // from try @ 0046bbac with catch @ 0046c114 */
                    /* catch() { ... } // from try @ 0046bb88 with catch @ 0046c118 */
    __cxa_atexit(FUN_0046c448,&DAT_0095b628,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0046bb70 with catch @ 0046c130 */
                    /* catch() { ... } // from try @ 0046bb5c with catch @ 0046c134 */
    FUN_00850a04(&DAT_0095a2f0);
                    /* catch() { ... } // from try @ 0046bb4c with catch @ 0046c138 */
  }
                    /* catch() { ... } // from try @ 0046bd78 with catch @ 0046c0d4 */
                    /* catch() { ... } // from try @ 0046bd6c with catch @ 0046c0d8 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0046bcfc with catch @ 0046c0dc */
                    /* catch() { ... } // from try @ 0046bce4 with catch @ 0046c0e0 */
                    /* catch() { ... } // from try @ 0046bcd0 with catch @ 0046c0e4 */
                    /* catch() { ... } // from try @ 0046bcc0 with catch @ 0046c0e8 */
                    /* catch() { ... } // from try @ 0046bca4 with catch @ 0046c0ec */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036c168 | FUN_0046c168 */

void FUN_0046c168(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x5a] = 1;
                    /* catch() { ... } // from try @ 0046b87c with catch @ 0046c174 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 0046b868 with catch @ 0046c18c */
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 0046bfb8 with catch @ 0046c1a4 */
                    /* catch() { ... } // from try @ 0046b6b8 with catch @ 0046c1a8 */
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 0046bfa0 with catch @ 0046c1ac */
                    /* catch() { ... } // from try @ 0046b680 with catch @ 0046c1b0 */
  param_1[7] = param_2[7];
                    /* catch() { ... } // from try @ 0046ba04 with catch @ 0046c1b4 */
                    /* catch() { ... } // from try @ 0046b77c with catch @ 0046c1b8 */
  param_1[8] = param_2[8];
                    /* catch() { ... } // from try @ 0046b7ec with catch @ 0046c1bc */
                    /* catch() { ... } // from try @ 0046ba30 with catch @ 0046c1c0 */
  param_1[9] = param_2[9];
                    /* catch() { ... } // from try @ 0046b7a8 with catch @ 0046c1c4 */
                    /* catch() { ... } // from try @ 0046b818 with catch @ 0046c1c8 */
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
                    /* catch() { ... } // from try @ 0046b4c4 with catch @ 0046c208 */
  param_1[0x12] = param_2[0x12];
                    /* catch() { ... } // from try @ 0046b578 with catch @ 0046c20c */
                    /* catch() { ... } // from try @ 0046b3ac with catch @ 0046c210
                       catch() { ... } // from try @ 0046b4d4 with catch @ 0046c210
                       catch() { ... } // from try @ 0046b5d4 with catch @ 0046c210
                       catch() { ... } // from try @ 0046b6e8 with catch @ 0046c210 */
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
                    /* try { // try from 0046c3b8 to 0056c67b has its CatchHandler @ 0046c3b8
                       catch() { ... } // from try @ 0046c3b8 with catch @ 0046c3b8
                       catch() { ... } // from try @ 0046c6e4 with catch @ 0046c3b8 */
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


/* ELF VA 0x0036c448 | FUN_0046c448 */

void FUN_0046c448(undefined8 *param_1)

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


/* ELF VA 0x0036c464 | FUN_0046c464 */

void FUN_0046c464(void)

{
  int iVar1;
  
  if (((DAT_0095a308 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a308), iVar1 != 0)) {
    DAT_009598e4 = 0xb32bd93;
    DAT_009598e8 = 0x1cd;
    __cxa_atexit(FUN_0046c52c,&DAT_009598e4,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a308);
    return;
  }
  return;
}


/* ELF VA 0x0036c4ec | FUN_0046c4ec */

void FUN_0046c4ec(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xcd;
    *param_1 = *param_1 ^ 0x7b5fc9bd;
  }
  return;
}


/* ELF VA 0x0036c52c | FUN_0046c52c */

void FUN_0046c52c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0036c53c | FUN_0046c53c */

void FUN_0046c53c(void)

{
  int iVar1;
  
  if (((DAT_0095a320 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a320), iVar1 != 0)) {
    DAT_009598d8 = 0x111859c;
    __cxa_atexit(FUN_0046c5bc,&DAT_009598d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a320);
    return;
  }
  return;
}


/* ELF VA 0x0036c5bc | FUN_0046c5bc */

void FUN_0046c5bc(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0036c5cc | FUN_0046c5cc */

void FUN_0046c5cc(void)

{
  int iVar1;
  
  if (((DAT_0095a338 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a338), iVar1 != 0)) {
    DAT_00959932 = 1;
    DAT_0095992c = 0x4eae056f;
    DAT_00959930 = 0x8bd5;
    __cxa_atexit(FUN_0046c6a8,&DAT_0095992c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a338);
    return;
  }
  return;
}


/* ELF VA 0x0036c65c | FUN_0046c65c */

void FUN_0046c65c(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* try { // try from 0046c67c to 0056c687 has its CatchHandler @ 0046c788 */
                    /* try { // try from 0046c688 to 0056c69b has its CatchHandler @ 0046c770 */
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x8b;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbb;
    *param_1 = *param_1 ^ 0x21dd6f41;
  }
  return;
}


/* ELF VA 0x0036c6a8 | FUN_0046c6a8 */

void FUN_0046c6a8(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0036c6b8 | FUN_0046c6b8 */

void FUN_0046c6b8(void)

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
                    /* try { // try from 0046c6e4 to 0056c7af has its CatchHandler @ 0046c3b8 */
  uStack_58 = 0xe7841c300ca22105;
  local_60 = 0xe7bc1d9368c96c6b;
  uStack_48 = 0xb2d273635cc8d137;
  uStack_50 = 0xe6821c0d0da22103;
  uStack_38 = 0xb21d9351c8736a;
  local_40 = 0x8fd370636dc9716a;
  uStack_31 = 0xe7;
  uStack_30 = 0x3e3030d9b2005;
  if (((DAT_0095a350 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a350), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0046c6a8 with catch @ 0046c73c */
    FUN_0046c7a4(&DAT_0095b060,&local_60);
    __cxa_atexit(FUN_0046c96c,&DAT_0095b060,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0046c688 with catch @ 0046c770 */
    FUN_00850a04(&DAT_0095a350);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036c7a4 | FUN_0046c7a4 */

void FUN_0046c7a4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x37] = 1;
                    /* try { // try from 0046c7b0 to 0056c85b has its CatchHandler @ 0046c7b0
                       catch(type#1 @ 00000000) { ... } // from try @ 0046c7b0 with catch @ 0046c7b0
                       catch(type#1 @ 00000000) { ... } // from try @ 0046c864 with catch @ 0046c7b0
                        */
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
                    /* try { // try from 0046c85c to 0056c863 has its CatchHandler @ 0046ca68 */
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 0046c864 to 0056ca6b has its CatchHandler @ 0046c7b0 */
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
  return;
}


/* ELF VA 0x0036c96c | FUN_0046c96c */

void FUN_0046c96c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x2f) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0036c984 | FUN_0046c984 */

void FUN_0046c984(void)

{
  int iVar1;
  
  if (((DAT_0095a368 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a368), iVar1 != 0)) {
    DAT_0095993a = 1;
    DAT_00959934 = 0x36e6053d;
    DAT_00959938 = 0x8729;
    __cxa_atexit(FUN_0046ca60,&DAT_00959934,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a368);
    return;
  }
  return;
}


/* ELF VA 0x0036ca14 | FUN_0046ca14 */

void FUN_0046ca14(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x47;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x87;
    *param_1 = *param_1 ^ 0x59956f13;
  }
  return;
}


/* ELF VA 0x0036ca60 | FUN_0046ca60 */

void FUN_0046ca60(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046c85c with catch @ 0046ca68
                        */
  *param_1 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046cc74 with catch @ 0046ca6c
                        */
  return;
}


/* ELF VA 0x0036ca70 | FUN_0046ca70 */

void FUN_0046ca70(void)

{
  int iVar1;
  
                    /* try { // try from 0046caa4 to 0056caab has its CatchHandler @ 0046cc9c */
  if (((DAT_0095a380 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a380), iVar1 != 0)) {
                    /* try { // try from 0046cad0 to 0056cad7 has its CatchHandler @ 0046cc88 */
    DAT_00959942 = 1;
    DAT_0095993c = 0x7cb811ff;
    DAT_00959940 = 0x55b;
    __cxa_atexit(FUN_0046cb50,&DAT_0095993c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a380);
    return;
  }
  return;
}


/* ELF VA 0x0036cb00 | FUN_0046cb00 */

void FUN_0046cb00(uint *param_1)

{
                    /* try { // try from 0046cb04 to 0056cba3 has its CatchHandler @ 0046ccac */
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x35;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 5;
    *param_1 = *param_1 ^ 0x13cb7bd1;
  }
  return;
}


/* ELF VA 0x0036cb50 | FUN_0046cb50 */

void FUN_0046cb50(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0036cb60 | FUN_0046cb60 */

void FUN_0046cb60(void)

{
  int iVar1;
  
  if (((DAT_0095a398 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a398), iVar1 != 0)) {
                    /* try { // try from 0046cbb4 to 0056cbcb has its CatchHandler @ 0046cc78 */
    DAT_009598ec = 0xdb2eab2a;
    DAT_009598f0 = 0x1f5;
    __cxa_atexit(FUN_0046cc28,&DAT_009598ec,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a398);
    return;
  }
  return;
}


/* ELF VA 0x0036cbe8 | FUN_0046cbe8 */

void FUN_0046cbe8(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* try { // try from 0046cbf4 to 0056cbfb has its CatchHandler @ 0046cc74 */
    *(undefined1 *)((long)param_1 + 5) = 0;
                    /* try { // try from 0046cc14 to 0056cc1b has its CatchHandler @ 0046cc98 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf5;
    *param_1 = *param_1 ^ 0xaf41c905;
  }
  return;
}


/* ELF VA 0x0036cc28 | FUN_0046cc28 */

void FUN_0046cc28(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0036cc38 | FUN_0046cc38 */

void FUN_0046cc38(void)

{
  int iVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046cbf4 with catch @ 0046cc74
                       try { // try from 0046cc74 to 0056ccd3 has its CatchHandler @ 0046ca6c */
  if (((DAT_0095a3b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a3b0), iVar1 != 0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046cbb4 with catch @ 0046cc78
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046cad0 with catch @ 0046cc88
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046cc14 with catch @ 0046cc98
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046caa4 with catch @ 0046cc9c
                        */
    DAT_009598f4 = 0x53226ba4;
    DAT_009598f8 = 0x119;
    __cxa_atexit(FUN_0046cd00,&DAT_009598f4,&PTR_LOOP_008764b0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046cb04 with catch @ 0046ccac
                       catch(type#1 @ 00000000) { ... } // from try @ 0046cc58 with catch @ 0046ccac
                        */
    FUN_00850a04(&DAT_0095a3b0);
    return;
  }
                    /* try { // try from 0046cc58 to 0056cc73 has its CatchHandler @ 0046ccac */
  return;
}


/* ELF VA 0x0036ccc0 | FUN_0046ccc0 */

void FUN_0046ccc0(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* try { // try from 0046ccd4 to 0056cf9b has its CatchHandler @ 0046ccd4
                       catch() { ... } // from try @ 0046ccd4 with catch @ 0046ccd4
                       catch() { ... } // from try @ 0046d004 with catch @ 0046ccd4 */
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x19;
    *param_1 = *param_1 ^ 0x234d1fd7;
  }
  return;
}


/* ELF VA 0x0036cd00 | FUN_0046cd00 */

void FUN_0046cd00(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0036cd10 | FUN_0046cd10 */

void FUN_0046cd10(void)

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
  uStack_58 = 0xc2c23ed99ba99997;
  local_60 = 0x98926db6f5cdd867;
  uStack_48 = 0xa89351b7c9cc693c;
  uStack_50 = 0xc2fe3fd89b9e9835;
  uStack_38 = 0x2a8202394d6936;
  local_40 = 0xc26351b7f1cdc566;
  uStack_31 = 0x1d67da66;
  if (((DAT_0095a3c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a3c8), iVar2 != 0)) {
    FUN_0046ce00(&DAT_0095af60,&local_60);
    __cxa_atexit(FUN_0046cfa8,&DAT_0095af60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a3c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036ce00 | FUN_0046ce00 */

void FUN_0046ce00(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0046cf9c to 0056cfa7 has its CatchHandler @ 0046d0a8 */
  param_1[0x32] = param_2[0x32];
  return;
}


/* ELF VA 0x0036cfa8 | FUN_0046cfa8 */

void FUN_0046cfa8(undefined8 *param_1)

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


/* ELF VA 0x0036cfc0 | FUN_0046cfc0 */

void FUN_0046cfc0(void)

{
  int iVar1;
  
                    /* try { // try from 0046cfc8 to 0056d003 has its CatchHandler @ 0046d05c */
  if (((DAT_0095a3e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a3e8), iVar1 != 0)) {
                    /* try { // try from 0046d004 to 0056d0cf has its CatchHandler @ 0046ccd4 */
    DAT_0095a3e0 = 0x1b7a2a0a10e1538;
    __cxa_atexit(FUN_0046d0a0,&DAT_0095a3e0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a3e8);
    return;
  }
  return;
}


/* ELF VA 0x0036d040 | FUN_0046d040 */

void FUN_0046d040(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
                    /* catch() { ... } // from try @ 0046cfc8 with catch @ 0046d05c */
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd5;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xd1;
                    /* catch() { ... } // from try @ 0046cfa8 with catch @ 0046d090 */
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xb7;
    *param_1 = *param_1 ^ 0xd56f614b;
  }
  return;
}


/* ELF VA 0x0036d0a0 | FUN_0046d0a0 */

void FUN_0046d0a0(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
                    /* catch() { ... } // from try @ 0046cf9c with catch @ 0046d0a8 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0036d0b0 | FUN_0046d0b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0046d0b0(void)

{
  int iVar1;
  
  if (((DAT_0095a400 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a400), iVar1 != 0)) {
    DAT_0095b7d2 = 1;
    uRam000000000095b7c8 = 0x44b4871935cb5e83;
    _DAT_0095b7c0 = 0xbf175abdfe3b71cc;
    uRam000000000095b7a8 = 0xeb5b1b465ca3d525;
    _DAT_0095b7a0 = 0x1ad5eb7e5da3d521;
    uRam000000000095b7b8 = 0xa94a1b715da0d51b;
    _DAT_0095b7b0 = 0x1b45b91833cb9473;
    DAT_0095b7d0 = 0x5fe;
    uRam000000000095b768 = 0x1adeeb735d90d411;
    _DAT_0095b760 = 0x1b45b91833cb9473;
    uRam000000000095b778 = 0x1adeeb735d89d583;
    _DAT_0095b770 = 0xe5d8eb7c5d9cd42d;
    uRam000000000095b788 = 0xb10c5ea7a23b3f2f;
    _DAT_0095b780 = 0x1ae7ea715d9cd42d;
    uRam000000000095b798 = 0x1ad5eb755da5d521;
    _DAT_0095b790 = 0x1ad7eb595d3b3b83;
    __cxa_atexit(FUN_0046d150,&DAT_0095b760,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a400);
    return;
  }
                    /* try { // try from 0046d0d0 to 0056d1ab has its CatchHandler @ 0046d0d0
                       catch(type#1 @ 00000000) { ... } // from try @ 0046d0d0 with catch @ 0046d0d0
                       catch(type#1 @ 00000000) { ... } // from try @ 0046d20c with catch @ 0046d0d0
                        */
  return;
}


/* ELF VA 0x0036d150 | FUN_0046d150 */

void FUN_0046d150(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 0xe) = 0;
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


/* ELF VA 0x0036d170 | FUN_0046d170 */

void FUN_0046d170(void)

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
  uStack_48 = 0x6bc0a9e5;
  local_50 = 0xf0dea350895718e0;
                    /* try { // try from 0046d1ac to 0056d1b3 has its CatchHandler @ 0046d260 */
  uStack_3c = 0x4b044eb6a69fa6c7;
  uStack_44 = 0x3b2b0536;
  uStack_40 = 0xf0a7d115;
  if (((DAT_0095a418 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a418), iVar2 != 0)) {
    FUN_0046d250(&DAT_0095a804,&local_50);
                    /* try { // try from 0046d208 to 0056d20b has its CatchHandler @ 0046d264 */
                    /* try { // try from 0046d20c to 0056d267 has its CatchHandler @ 0046d0d0 */
    __cxa_atexit(FUN_0046d340,&DAT_0095a804,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a418);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036d250 | FUN_0046d250 */

void FUN_0046d250(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1c] = 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046d1ac with catch @ 0046d260
                        */
  *param_1 = *param_2;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046d208 with catch @ 0046d264
                        */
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
                    /* catch() { ... } // from try @ 0046d3c8 with catch @ 0046d2c4 */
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
                    /* try { // try from 0046d324 to 0056d32b has its CatchHandler @ 0046d488 */
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 0046d32c to 0056d34f has its CatchHandler @ 0046d470 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  return;
}


/* ELF VA 0x0036d340 | FUN_0046d340 */

void FUN_0046d340(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0036d354 | FUN_0046d354 */

void FUN_0046d354(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1c) != '\0') {
                    /* try { // try from 0046d364 to 0056d377 has its CatchHandler @ 0046d44c */
    *(undefined1 *)((long)param_1 + 0x1c) = 0;
    param_1[1] = param_1[1] ^ 0x83fb83e74b776bc5;
    *param_1 = *param_1 ^ 0x83fb83e74b776bc5;
    param_1[2] = param_1[2] ^ 0x83fb83e74b776bc5;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x4b776bc5;
  }
  return;
}


/* ELF VA 0x0036d3ac | FUN_0046d3ac */

void FUN_0046d3ac(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
                    /* try { // try from 0046d3c0 to 0056d3c7 has its CatchHandler @ 0046d430 */
  lVar1 = tpidr_el0;
                    /* try { // try from 0046d3c8 to 0056d4b7 has its CatchHandler @ 0046d2c4 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x57876ba3702bb8ba;
  local_40 = 0xc76d64a3e74cf94b;
  local_30 = 0x6b;
  if (((DAT_0095a430 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a430), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0046d3c0 with catch @ 0046d430 */
    FUN_0046d4c4(&DAT_0095a5e7,&local_40);
                    /* catch() { ... } // from try @ 0046d364 with catch @ 0046d44c */
    __cxa_atexit(FUN_0046d55c,&DAT_0095a5e7,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a430);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0046d324 with catch @ 0046d488 */
  __stack_chk_fail();
}


/* ELF VA 0x0036d48c | FUN_0046d48c */

void FUN_0046d48c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
                    /* catch() { ... } // from try @ 0046d548 with catch @ 0046d4b8 */
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x6b;
    param_1[1] = param_1[1] ^ 0x77bddb73c7fb3b6b;
    *param_1 = *param_1 ^ 0x77bddb73c7fb3b6b;
  }
  return;
}


/* ELF VA 0x0036d4c4 | FUN_0046d4c4 */

void FUN_0046d4c4(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x11] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
                    /* try { // try from 0046d4e4 to 0056d547 has its CatchHandler @ 0046d55c */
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
                    /* try { // try from 0046d548 to 0056d577 has its CatchHandler @ 0046d4b8 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  return;
}


/* ELF VA 0x0036d55c | FUN_0046d55c */

void FUN_0046d55c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0036d56c | FUN_0046d56c */

void FUN_0046d56c(void)

{
  int iVar1;
  
                    /* try { // try from 0046d578 to 0056d5ff has its CatchHandler @ 0046d578
                       catch(type#1 @ 00000000) { ... } // from try @ 0046d578 with catch @ 0046d578
                       catch(type#1 @ 00000000) { ... } // from try @ 0046d79c with catch @ 0046d578
                        */
  if (((DAT_0095a448 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a448), iVar1 != 0)) {
    DAT_009598fc = 0x694e6960;
    DAT_00959900 = 499;
    __cxa_atexit(FUN_0046d630,&DAT_009598fc,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a448);
    return;
  }
  return;
}


/* ELF VA 0x0036d5f4 | FUN_0046d5f4 */

void FUN_0046d5f4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
                    /* try { // try from 0046d600 to 0056d60f has its CatchHandler @ 0046d7a8 */
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xf3;
    *param_1 = *param_1 ^ 0x19211d13;
  }
  return;
}


/* ELF VA 0x0036d630 | FUN_0046d630 */

void FUN_0046d630(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0036d640 | FUN_0046d640 */

void FUN_0046d640(void)

{
  int iVar1;
  
  if (((DAT_0095a460 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a460), iVar1 != 0)) {
                    /* try { // try from 0046d6a0 to 0056d6a7 has its CatchHandler @ 0046d7a0 */
    DAT_0095994a = 1;
    DAT_00959944 = 0x248c1ceb;
    DAT_00959948 = 0x6f6e;
    __cxa_atexit(FUN_0046d720,&DAT_00959944,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a460);
    return;
  }
  return;
}


/* ELF VA 0x0036d6d0 | FUN_0046d6d0 */

void FUN_0046d6d0(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
                    /* try { // try from 0046d708 to 0056d70f has its CatchHandler @ 0046d79c */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x6f;
    *param_1 = *param_1 ^ 0x57f97d9b;
  }
  return;
}


/* ELF VA 0x0036d720 | FUN_0046d720 */

void FUN_0046d720(undefined4 *param_1)

{
                    /* try { // try from 0046d724 to 0056d72f has its CatchHandler @ 0046d7a8 */
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0036d730 | FUN_0046d730 */

void FUN_0046d730(void)

{
  int iVar1;
  
  if (((DAT_0095a480 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a480), iVar1 != 0)) {
    DAT_0095a478 = 0x17364b43632b21f;
                    /* try { // try from 0046d798 to 0056d79b has its CatchHandler @ 0046d7a8 */
    __cxa_atexit(FUN_0046d80c,&DAT_0095a478,&PTR_LOOP_008764b0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046d708 with catch @ 0046d79c
                       try { // try from 0046d79c to 0056d7cf has its CatchHandler @ 0046d578 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046d6a0 with catch @ 0046d7a0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046d750 with catch @ 0046d7a4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046d600 with catch @ 0046d7a8
                       catch(type#1 @ 00000000) { ... } // from try @ 0046d724 with catch @ 0046d7a8
                       catch(type#1 @ 00000000) { ... } // from try @ 0046d798 with catch @ 0046d7a8
                        */
    FUN_00850a04(&DAT_0095a480);
    return;
  }
                    /* try { // try from 0046d750 to 0056d757 has its CatchHandler @ 0046d7a4 */
  return;
}


/* ELF VA 0x0036d7b0 | FUN_0046d7b0 */

void FUN_0046d7b0(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
                    /* catch() { ... } // from try @ 0046d8d4 with catch @ 0046d7d0 */
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xd9;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 1;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x73;
    *param_1 = *param_1 ^ 0x4341d76d;
  }
  return;
}


/* ELF VA 0x0036d80c | FUN_0046d80c */

void FUN_0046d80c(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0036d81c | FUN_0046d81c */

void FUN_0046d81c(void)

{
  int iVar1;
  
                    /* try { // try from 0046d830 to 0056d837 has its CatchHandler @ 0046d994 */
                    /* try { // try from 0046d838 to 0056d85b has its CatchHandler @ 0046d97c */
  if (((DAT_0095a498 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a498), iVar1 != 0)) {
                    /* try { // try from 0046d870 to 0056d883 has its CatchHandler @ 0046d958 */
    DAT_00959904 = 0x8f9028ea;
    DAT_00959908 = 0x199;
    __cxa_atexit(FUN_0046d8e0,&DAT_00959904,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a498);
    return;
  }
  return;
}


/* ELF VA 0x0036d8a4 | FUN_0046d8a4 */

void FUN_0046d8a4(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
                    /* try { // try from 0046d8cc to 0056d8d3 has its CatchHandler @ 0046d93c */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x99;
                    /* try { // try from 0046d8d4 to 0056d9c3 has its CatchHandler @ 0046d7d0 */
    *param_1 = *param_1 ^ 0xfff94399;
  }
  return;
}


/* ELF VA 0x0036d8e0 | FUN_0046d8e0 */

void FUN_0046d8e0(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0036d8f0 | FUN_0046d8f0 */

void FUN_0046d8f0(void)

{
  int iVar1;
  
  if (((DAT_0095a4b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095a4b0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0046d8cc with catch @ 0046d93c */
                    /* catch() { ... } // from try @ 0046d870 with catch @ 0046d958 */
    DAT_00959952 = 1;
    DAT_0095994c = 0xe1fab342;
    DAT_00959950 = 0x3189;
    __cxa_atexit(FUN_0046d9cc,&DAT_0095994c,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0046d838 with catch @ 0046d97c */
    FUN_00850a04(&DAT_0095a4b0);
    return;
  }
  return;
}


/* ELF VA 0x0036d980 | FUN_0046d980 */

void FUN_0046d980(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* catch() { ... } // from try @ 0046d830 with catch @ 0046d994 */
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x31;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xfd;
                    /* catch() { ... } // from try @ 0046da40 with catch @ 0046d9c4 */
    *param_1 = *param_1 ^ 0x939bc731;
  }
  return;
}


/* ELF VA 0x0036d9cc | FUN_0046d9cc */

void FUN_0046d9cc(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0036d9dc | FUN_0046d9dc */

void FUN_0046d9dc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 0046d9ec to 0056da3f has its CatchHandler @ 0046da54 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0x218791c79f9d6372;
  local_60 = 0x49effe37979d7673;
  uStack_48 = 0x931061dd979d6972;
  uStack_50 = 0x4feff03707c23a1f;
  uStack_38 = 0x7eeefd379f9db083;
  local_40 = 0x854d2093546d9fcc;
  local_30 = 0xebfe;
                    /* catch() { ... } // from try @ 0046d9ec with catch @ 0046da54 */
  if (((DAT_0095a4c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a4c8), iVar2 != 0)) {
    FUN_0046dac8(&DAT_0095aee0,&local_60);
    __cxa_atexit(FUN_0046dc68,&DAT_0095aee0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095a4c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0046da40 to 0056da6f has its CatchHandler @ 0046d9c4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036dac8 | FUN_0046dac8 */

void FUN_0046dac8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x32] = 1;
                    /* try { // try from 0046dad4 to 0056dbb7 has its CatchHandler @ 0046dad4
                       catch(type#1 @ 00000000) { ... } // from try @ 0046dad4 with catch @ 0046dad4
                       catch(type#1 @ 00000000) { ... } // from try @ 0046dbc0 with catch @ 0046dad4
                        */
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
                    /* try { // try from 0046dbb8 to 0056dbbf has its CatchHandler @ 0046dbf8 */
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 0046dbc0 to 0056dbfb has its CatchHandler @ 0046dad4 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046dbb8 with catch @ 0046dbf8
                        */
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
                    /* catch() { ... } // from try @ 0046dd3c with catch @ 0046dc54
                       catch() { ... } // from try @ 0046de68 with catch @ 0046dc54 */
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  return;
}


/* ELF VA 0x0036dc68 | FUN_0046dc68 */

void FUN_0046dc68(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0036dc80 | FUN_0046dc80 */

void FUN_0046dc80(void)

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
                    /* try { // try from 0046dca0 to 0056dca7 has its CatchHandler @ 0046dec4 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_58 = 0xf2fbbeb7c8b2fd6c;
  local_60 = 0xe7fc96ebcfa8eb22;
  uStack_48 = 0xe0faacbbc7f906dc;
  uStack_50 = 0x2f5f751b87e7fd7f;
  uStack_38 = 0xe7fcb1bbd2acfa71;
  local_40 = 0xf6e2b8b8deb5f568;
                    /* try { // try from 0046dcc0 to 0056dcc3 has its CatchHandler @ 0046de6c */
  local_30 = 0xbb9af962;
  if (((DAT_0095a4e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095a4e0), iVar2 != 0)) {
                    /* try { // try from 0046dd10 to 0056dd17 has its CatchHandler @ 0046deb0 */
    FUN_0046dd70(&DAT_0095afa0,&local_60);
    __cxa_atexit(FUN_0046df20,&DAT_0095afa0,&PTR_LOOP_008764b0);
                    /* try { // try from 0046dd34 to 0056dd3b has its CatchHandler @ 0046ded8 */
                    /* try { // try from 0046dd3c to 0056dda7 has its CatchHandler @ 0046dc54 */
    FUN_00850a04(&DAT_0095a4e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036dd70 | FUN_0046dd70 */

void FUN_0046dd70(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x34] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 0046dda8 to 0056ddaf has its CatchHandler @ 0046de9c */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0046dde0 to 0056ddf3 has its CatchHandler @ 0046df08 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
                    /* try { // try from 0046de28 to 0056de2f has its CatchHandler @ 0046de88 */
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 0046de54 to 0056de5b has its CatchHandler @ 0046de68 */
  param_1[0x1b] = param_2[0x1b];
                    /* try { // try from 0046de60 to 0056de67 has its CatchHandler @ 0046ded8 */
  param_1[0x1c] = param_2[0x1c];
                    /* catch() { ... } // from try @ 0046de54 with catch @ 0046de68
                       try { // try from 0046de68 to 0056df2f has its CatchHandler @ 0046dc54 */
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 0046dcc0 with catch @ 0046de6c */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 0046de28 with catch @ 0046de88 */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 0046dda8 with catch @ 0046de9c */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* catch() { ... } // from try @ 0046dd10 with catch @ 0046deb0 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
                    /* catch() { ... } // from try @ 0046dca0 with catch @ 0046dec4 */
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
                    /* catch() { ... } // from try @ 0046dd34 with catch @ 0046ded8
                       catch() { ... } // from try @ 0046de60 with catch @ 0046ded8 */
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
                    /* catch() { ... } // from try @ 0046dde0 with catch @ 0046df08 */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  return;
}


/* ELF VA 0x0036df20 | FUN_0046df20 */

void FUN_0046df20(undefined8 *param_1)

{
  *(undefined4 *)(param_1 + 6) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
                    /* try { // try from 0046df30 to 0056dfc3 has its CatchHandler @ 0046df30
                       catch() { ... } // from try @ 0046df30 with catch @ 0046df30
                       catch() { ... } // from try @ 0046e018 with catch @ 0046df30 */
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0036df38 | FUN_0046df38 */

void FUN_0046df38(long param_1,long param_2)

{
  byte bVar1;
  byte *pbVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  lVar3 = *(long *)(param_1 + 8);
  do {
    if (lVar3 == param_2) {
      *(long *)(param_1 + 8) = param_2;
      return;
    }
    pbVar4 = *(byte **)(lVar3 + -0x18);
    if (pbVar4 != (byte *)0x0) {
      pbVar5 = pbVar4;
      if (*(byte **)(lVar3 + -0x10) != pbVar4) {
        pbVar5 = *(byte **)(lVar3 + -0x10) + -0x70;
        do {
          if ((pbVar5[0x38] & 1) == 0) {
                    /* try { // try from 0046dfc4 to 0056dfd3 has its CatchHandler @ 0046e03c */
            if ((*pbVar5 & 1) != 0) goto LAB_0046dff8;
LAB_0046dfcc:
            if ((pbVar5[-0x18] & 1) != 0) goto LAB_0046e008;
LAB_0046dfd4:
            if ((pbVar5[-0x40] & 1) != 0) goto LAB_0046e018;
LAB_0046dfdc:
                    /* try { // try from 0046dfdc to 0056e017 has its CatchHandler @ 0046e018 */
            bVar1 = pbVar5[-0x70];
          }
          else {
            free(*(void **)(pbVar5 + 0x48));
            if ((*pbVar5 & 1) == 0) goto LAB_0046dfcc;
LAB_0046dff8:
            free(*(void **)(pbVar5 + 0x10));
            if ((pbVar5[-0x18] & 1) == 0) goto LAB_0046dfd4;
LAB_0046e008:
            free(*(void **)(pbVar5 + -8));
            if ((pbVar5[-0x40] & 1) == 0) goto LAB_0046dfdc;
LAB_0046e018:
                    /* catch() { ... } // from try @ 0046dfdc with catch @ 0046e018
                       try { // try from 0046e018 to 0056e063 has its CatchHandler @ 0046df30 */
            free(*(void **)(pbVar5 + -0x30));
            bVar1 = pbVar5[-0x70];
          }
          if ((bVar1 & 1) != 0) {
            free(*(void **)(pbVar5 + -0x60));
          }
          pbVar2 = pbVar5 + -0x70;
          pbVar5 = pbVar5 + -0xe0;
        } while (pbVar2 != pbVar4);
        pbVar5 = *(byte **)(lVar3 + -0x18);
      }
      *(byte **)(lVar3 + -0x10) = pbVar4;
                    /* catch() { ... } // from try @ 0046dfc4 with catch @ 0046e03c */
      free(pbVar5);
    }
    if ((*(byte *)(lVar3 + -0x48) & 1) == 0) {
      bVar1 = *(byte *)(lVar3 + -0x60);
    }
    else {
      free(*(void **)(lVar3 + -0x38));
                    /* try { // try from 0046e064 to 0056e137 has its CatchHandler @ 0046e064
                       catch(type#1 @ 00000000) { ... } // from try @ 0046e064 with catch @ 0046e064
                       catch(type#1 @ 00000000) { ... } // from try @ 0046e1bc with catch @ 0046e064
                       catch(type#1 @ 00000000) { ... } // from try @ 0046e294 with catch @ 0046e064
                       catch(type#1 @ 00000000) { ... } // from try @ 0046e2fc with catch @ 0046e064
                       catch(type#1 @ 00000000) { ... } // from try @ 0046e380 with catch @ 0046e064
                        */
      bVar1 = *(byte *)(lVar3 + -0x60);
    }
    if ((bVar1 & 1) != 0) {
      free(*(void **)(lVar3 + -0x50));
    }
    lVar3 = lVar3 + -0x60;
  } while( true );
}


/* ELF VA 0x0036e078 | FUN_0046e078 */

void FUN_0046e078(long param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  
  puVar3 = *(undefined8 **)(param_1 + 8);
  puVar5 = *(undefined8 **)(param_1 + 0x10);
  if (puVar5 == puVar3) {
    lVar9 = (long)puVar5 - (long)puVar3;
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  else {
    uVar6 = *(ulong *)(param_1 + 0x20);
    uVar1 = *(long *)(param_1 + 0x28) + uVar6;
    plVar7 = puVar3 + uVar6 / 0x38;
    lVar9 = *plVar7 + (uVar6 % 0x38) * 0x48;
    lVar8 = puVar3[uVar1 / 0x38] + (uVar1 % 0x38) * 0x48;
    if (lVar9 != lVar8) {
      do {
        if ((*(byte *)(lVar9 + 0x30) & 1) == 0) {
          if ((*(byte *)(lVar9 + 0x18) & 1) != 0) goto LAB_0046e148;
LAB_0046e120:
          lVar2 = (lVar9 + 0x48) - *plVar7;
        }
        else {
                    /* try { // try from 0046e138 to 0056e13f has its CatchHandler @ 0046e3a8 */
          free(*(void **)(lVar9 + 0x40));
          if ((*(byte *)(lVar9 + 0x18) & 1) == 0) goto LAB_0046e120;
LAB_0046e148:
          free(*(void **)(lVar9 + 0x28));
          lVar2 = (lVar9 + 0x48) - *plVar7;
        }
        lVar9 = lVar9 + 0x48;
        if (lVar2 == 0xfc0) {
          plVar7 = plVar7 + 1;
          lVar9 = *plVar7;
        }
      } while (lVar9 != lVar8);
      puVar3 = *(undefined8 **)(param_1 + 8);
      puVar5 = *(undefined8 **)(param_1 + 0x10);
    }
    lVar9 = (long)puVar5 - (long)puVar3;
    *(long *)(param_1 + 0x28) = 0;
  }
  while (uVar1 = lVar9 >> 3, 2 < uVar1) {
    free((void *)*puVar3);
    puVar3 = (undefined8 *)(*(long *)(param_1 + 8) + 8);
    *(undefined8 **)(param_1 + 8) = puVar3;
    lVar9 = *(long *)(param_1 + 0x10) - (long)puVar3;
  }
  if (uVar1 == 1) {
    uVar4 = 0x1c;
  }
  else {
                    /* try { // try from 0046e1b4 to 0056e1bb has its CatchHandler @ 0046e3ac */
    if (uVar1 != 2) {
      return;
    }
    uVar4 = 0x38;
                    /* try { // try from 0046e1bc to 0056e23f has its CatchHandler @ 0046e064 */
  }
  *(undefined8 *)(param_1 + 0x20) = uVar4;
  return;
}


/* ELF VA 0x0036e1fc | FUN_0046e1fc */

void FUN_0046e1fc(undefined8 *param_1,byte *param_2,byte *param_3,ulong param_4)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  byte *pbVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  long *plVar8;
  byte *pbVar9;
  undefined8 uVar10;
  byte *local_88;
  byte *local_80;
  long *local_78;
  byte **ppbStack_70;
  byte **local_68;
  undefined1 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  plVar8 = param_1 + 2;
  lVar3 = *plVar8;
  pbVar7 = (byte *)*param_1;
                    /* try { // try from 0046e240 to 0056e24f has its CatchHandler @ 0046e3e0 */
                    /* try { // try from 0046e254 to 0056e293 has its CatchHandler @ 0046e3c4 */
  if ((ulong)((lVar3 - (long)pbVar7 >> 3) * -0x5555555555555555) < param_4) {
    if (pbVar7 != (byte *)0x0) {
      pbVar4 = (byte *)param_1[1];
      pbVar9 = pbVar7;
      if (pbVar4 != pbVar7) {
        do {
          pbVar9 = pbVar4 + -0x18;
          if ((*pbVar9 & 1) != 0) {
                    /* try { // try from 0046e294 to 0056e2a7 has its CatchHandler @ 0046e064 */
            free(*(void **)(pbVar4 + -8));
          }
          pbVar4 = pbVar9;
        } while (pbVar9 != pbVar7);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046e1b4 with catch @ 0046e3ac
                        */
        pbVar9 = (byte *)*param_1;
      }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046e2bc with catch @ 0046e3b0
                        */
      param_1[1] = pbVar7;
      free(pbVar9);
      lVar3 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046e2a8 with catch @ 0046e3c0
                        */
      *param_1 = 0;
      param_1[1] = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046e254 with catch @ 0046e3c4
                        */
      param_1[2] = 0;
    }
    if (param_4 < 0xaaaaaaaaaaaaaab) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046e240 with catch @ 0046e3e0
                        */
      uVar5 = (lVar3 >> 3) * 0x5555555555555556;
      if (uVar5 < param_4 || uVar5 - param_4 == 0) {
        uVar5 = param_4;
      }
      if (0x555555555555554 < (ulong)((lVar3 >> 3) * -0x5555555555555555)) {
        uVar5 = 0xaaaaaaaaaaaaaaa;
      }
                    /* try { // try from 0046e408 to 0056e4a3 has its CatchHandler @ 0046e408
                       catch() { ... } // from try @ 0046e408 with catch @ 0046e408
                       catch() { ... } // from try @ 0046e4b8 with catch @ 0046e408 */
      if (uVar5 < 0xaaaaaaaaaaaaaab) {
        local_80 = (byte *)FUN_0086ab34(uVar5 * 0x18);
        ppbStack_70 = &local_88;
        param_1[2] = local_80 + uVar5 * 0x18;
        local_68 = &local_80;
        *param_1 = local_80;
        param_1[1] = local_80;
        local_60 = 0;
        local_78 = plVar8;
        local_88 = local_80;
        for (; param_2 != param_3; param_2 = param_2 + 0x18) {
          while ((*param_2 & 1) == 0) {
            pbVar9 = param_2 + 0x18;
            uVar10 = *(undefined8 *)(param_2 + 8);
            uVar2 = *(undefined8 *)param_2;
            *(undefined8 *)(local_80 + 0x10) = *(undefined8 *)(param_2 + 0x10);
            pbVar7 = local_80 + 0x18;
            *(undefined8 *)(local_80 + 8) = uVar10;
            *(undefined8 *)local_80 = uVar2;
            param_2 = pbVar9;
            local_80 = pbVar7;
            if (pbVar9 == param_3) goto LAB_0046e4a0;
          }
          FUN_002f188c(local_80,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
          local_80 = local_80 + 0x18;
        }
LAB_0046e4a0:
        param_1[1] = local_80;
                    /* try { // try from 0046e4a4 to 0056e4ab has its CatchHandler @ 0046e528 */
                    /* try { // try from 0046e4ac to 0056e4b7 has its CatchHandler @ 0046e530 */
        if (*(long *)(lVar1 + 0x28) == local_58) {
          return;
        }
        goto LAB_0046e564;
      }
    }
                    /* catch() { ... } // from try @ 0046e4a4 with catch @ 0046e528 */
    if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* catch() { ... } // from try @ 0046e4ac with catch @ 0046e530 */
      uVar2 = FUN_002e6450(param_1);
      FUN_002e6468(&local_78);
      param_1[1] = pbVar7;
      if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar2);
      }
    }
    goto LAB_0046e564;
  }
  pbVar9 = (byte *)param_1[1];
  lVar3 = (long)pbVar9 - (long)pbVar7;
                    /* try { // try from 0046e2a8 to 0056e2b7 has its CatchHandler @ 0046e3c0 */
  if ((ulong)((lVar3 >> 3) * -0x5555555555555555) < param_4) {
    pbVar4 = param_2 + lVar3;
                    /* try { // try from 0046e2bc to 0056e2fb has its CatchHandler @ 0046e3b0 */
    if (pbVar9 != pbVar7) {
      do {
        FUN_00826250(pbVar7,param_2);
        lVar3 = lVar3 + -0x18;
        param_2 = param_2 + 0x18;
        pbVar7 = pbVar7 + 0x18;
      } while (lVar3 != 0);
      pbVar7 = (byte *)param_1[1];
    }
    ppbStack_70 = &local_88;
    local_68 = &local_80;
                    /* try { // try from 0046e2fc to 0056e323 has its CatchHandler @ 0046e064 */
    local_60 = 0;
    local_78 = plVar8;
    local_88 = pbVar7;
    for (; local_80 = pbVar7, pbVar4 != param_3; pbVar4 = pbVar4 + 0x18) {
      while ((*pbVar4 & 1) == 0) {
        pbVar9 = pbVar4 + 0x18;
        uVar10 = *(undefined8 *)(pbVar4 + 8);
        uVar2 = *(undefined8 *)pbVar4;
        *(undefined8 *)(local_80 + 0x10) = *(undefined8 *)(pbVar4 + 0x10);
        pbVar7 = local_80 + 0x18;
        *(undefined8 *)(local_80 + 8) = uVar10;
        *(undefined8 *)local_80 = uVar2;
        pbVar4 = pbVar9;
        local_80 = pbVar7;
                    /* try { // try from 0046e324 to 0056e337 has its CatchHandler @ 0046e3a0 */
        if (pbVar9 == param_3) goto LAB_0046e350;
      }
      FUN_002f188c(local_80,*(undefined8 *)(pbVar4 + 0x10),*(undefined8 *)(pbVar4 + 8));
      pbVar7 = local_80 + 0x18;
                    /* try { // try from 0046e33c to 0056e37f has its CatchHandler @ 0046e380 */
    }
LAB_0046e350:
    param_1[1] = local_80;
    if (*(long *)(lVar1 + 0x28) == local_58) {
      return;
    }
    goto LAB_0046e564;
  }
  pbVar4 = pbVar7;
  if (param_2 == param_3) {
                    /* try { // try from 0046e4b8 to 0056e567 has its CatchHandler @ 0046e408 */
    if (pbVar9 != pbVar7) goto LAB_0046e4d8;
  }
  else {
    do {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046e33c with catch @ 0046e380
                       try { // try from 0046e380 to 0056e407 has its CatchHandler @ 0046e064 */
      FUN_00826250(pbVar7,param_2);
      param_2 = param_2 + 0x18;
      pbVar7 = pbVar7 + 0x18;
      pbVar4 = pbVar4 + 0x18;
    } while (param_2 != param_3);
    pbVar9 = (byte *)param_1[1];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046e324 with catch @ 0046e3a0
                        */
    pbVar7 = pbVar4;
    if (pbVar9 != pbVar4) {
LAB_0046e4d8:
      do {
        pbVar6 = pbVar9 + -0x18;
        if ((*pbVar6 & 1) != 0) {
          free(*(void **)(pbVar9 + -8));
        }
        pbVar9 = pbVar6;
        pbVar4 = pbVar7;
      } while (pbVar6 != pbVar7);
    }
  }
  param_1[1] = pbVar4;
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_0046e564:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036e568 | FUN_0046e568 */

void FUN_0046e568(long *param_1,long *param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 *param_5,ulong param_6)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *local_98;
  undefined8 *local_90;
  long *local_88;
  undefined1 local_80;
  long *local_78;
  undefined8 **ppuStack_70;
  undefined8 **local_68;
  undefined1 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_80 = 0;
  local_88 = param_1;
  if (param_6 != 0) {
    if (0x666666666666666 < param_6) {
      if (*(long *)(lVar1 + 0x28) == local_58) {
        uVar2 = FUN_0046e7b4(param_1);
        FUN_0046e70c(&local_88);
        if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar2);
        }
      }
      goto LAB_0046e708;
    }
    local_90 = (undefined8 *)FUN_0086ab34(param_6 * 0x28);
    *param_1 = (long)local_90;
    param_1[1] = (long)local_90;
    local_60 = 0;
    local_78 = param_1 + 2;
    *local_78 = (long)(local_90 + param_6 * 5);
    ppuStack_70 = &local_98;
    local_68 = &local_90;
    local_98 = local_90;
    while (param_3 != param_5) {
      uVar2 = *param_3;
      *(undefined4 *)(local_90 + 1) = *(undefined4 *)(param_3 + 1);
      *local_90 = uVar2;
      if ((*(byte *)(param_3 + 2) & 1) == 0) {
        uVar3 = param_3[3];
        uVar2 = param_3[2];
        local_90[4] = param_3[4];
        local_90[3] = uVar3;
        local_90[2] = uVar2;
      }
      else {
        FUN_002f188c(local_90 + 2,param_3[4],param_3[3]);
      }
      param_3 = param_3 + 5;
      if ((long)param_3 - *param_2 == 0xff0) {
        param_2 = param_2 + 1;
        param_3 = (undefined8 *)*param_2;
      }
      local_90 = local_90 + 5;
    }
    param_1[1] = (long)local_90;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
LAB_0046e708:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036e70c | FUN_0046e70c */

void FUN_0046e70c(long *param_1)

{
  undefined8 *puVar1;
  void *__ptr;
  void *pvVar2;
  
  if ((char)param_1[1] == '\0') {
    puVar1 = (undefined8 *)*param_1;
    __ptr = (void *)*puVar1;
    if (__ptr != (void *)0x0) {
      pvVar2 = (void *)puVar1[1];
      if (pvVar2 == __ptr) {
        puVar1[1] = __ptr;
        free(__ptr);
        return;
      }
      do {
        if ((*(byte *)((long)pvVar2 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar2 + -8));
        }
        pvVar2 = (void *)((long)pvVar2 + -0x28);
      } while (pvVar2 != __ptr);
      pvVar2 = *(void **)*param_1;
      puVar1[1] = __ptr;
      free(pvVar2);
      return;
    }
  }
  return;
}


/* ELF VA 0x0036e7b4 | FUN_0046e7b4 */

void FUN_0046e7b4(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0036e7cc | FUN_0046e7cc */

void FUN_0046e7cc(long param_1)

{
  long lVar1;
  long lVar2;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    return;
  }
  lVar2 = **(long **)(param_1 + 8);
  for (lVar1 = **(long **)(param_1 + 0x10); lVar1 != lVar2; lVar1 = lVar1 + -0x28) {
    if ((*(byte *)(lVar1 + -0x18) & 1) != 0) {
      free(*(void **)(lVar1 + -8));
    }
  }
  return;
}


/* ELF VA 0x0036e82c | FUN_0046e82c */

void FUN_0046e82c(long *param_1)

{
  byte bVar1;
  undefined8 *puVar2;
  void *__ptr;
  void *pvVar3;
  
  if ((char)param_1[1] == '\0') {
    puVar2 = (undefined8 *)*param_1;
    __ptr = (void *)*puVar2;
    if (__ptr != (void *)0x0) {
      pvVar3 = (void *)puVar2[1];
      if (pvVar3 != __ptr) {
        do {
          if ((*(byte *)((long)pvVar3 + -0x18) & 1) == 0) {
            bVar1 = *(byte *)((long)pvVar3 + -0x30);
          }
          else {
            free(*(void **)((long)pvVar3 + -8));
            bVar1 = *(byte *)((long)pvVar3 + -0x30);
          }
          if ((bVar1 & 1) != 0) {
            free(*(void **)((long)pvVar3 + -0x20));
          }
          pvVar3 = (void *)((long)pvVar3 + -0x48);
        } while (pvVar3 != __ptr);
        pvVar3 = *(void **)*param_1;
        puVar2[1] = __ptr;
        free(pvVar3);
        return;
      }
      puVar2[1] = __ptr;
      free(__ptr);
      return;
    }
  }
  return;
}


/* ELF VA 0x0036e8f0 | FUN_0046e8f0 */

void FUN_0046e8f0(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0036e908 | FUN_0046e908 */

undefined8 *
FUN_0046e908(undefined8 param_1,long *param_2,undefined8 *param_3,undefined8 param_4,
            undefined8 *param_5,undefined8 *param_6)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 **ppuStack_60;
  undefined8 **local_58;
  undefined1 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  ppuStack_60 = &local_78;
  local_58 = &local_70;
  local_50 = 0;
  local_78 = param_6;
  local_68 = param_1;
  while (local_70 = param_6, param_3 != param_5) {
    uVar3 = param_3[1];
    uVar2 = *param_3;
    param_6[2] = param_3[2];
                    /* try { // try from 0046e988 to 0056e98f has its CatchHandler @ 0046e9c4 */
    param_6[1] = uVar3;
    *param_6 = uVar2;
    if ((*(byte *)(param_3 + 3) & 1) == 0) {
      uVar3 = param_3[4];
      uVar2 = param_3[3];
      param_6[5] = param_3[5];
      param_6[4] = uVar3;
      param_6[3] = uVar2;
    }
    else {
      FUN_002f188c(param_6 + 3,param_3[5],param_3[4]);
    }
    if ((*(byte *)(param_3 + 6) & 1) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046e988 with catch @ 0046e9c4
                        */
      uVar3 = param_3[7];
      uVar2 = param_3[6];
                    /* catch() { ... } // from try @ 0046eac4 with catch @ 0046e9c8 */
      param_6[8] = param_3[8];
      param_6[7] = uVar3;
      param_6[6] = uVar2;
    }
    else {
      FUN_002f188c(param_6 + 6,param_3[8],param_3[7]);
    }
    param_3 = param_3 + 9;
    if ((long)param_3 - *param_2 == 0xfc0) {
      param_2 = param_2 + 1;
      param_3 = (undefined8 *)*param_2;
    }
    param_6 = local_70 + 9;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* try { // try from 0046ea18 to 0056ea1b has its CatchHandler @ 0046eac4 */
    return param_6;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036ea6c | FUN_0046ea6c */

void FUN_0046ea6c(long param_1)

{
  long lVar1;
  long lVar2;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    return;
  }
  lVar2 = **(long **)(param_1 + 8);
  for (lVar1 = **(long **)(param_1 + 0x10); lVar1 != lVar2; lVar1 = lVar1 + -0x48) {
    if ((*(byte *)(lVar1 + -0x18) & 1) != 0) {
      free(*(void **)(lVar1 + -8));
    }
                    /* try { // try from 0046eabc to 0056eac3 has its CatchHandler @ 0046eac4 */
    if ((*(byte *)(lVar1 + -0x30) & 1) != 0) {
                    /* catch() { ... } // from try @ 0046ea18 with catch @ 0046eac4
                       catch() { ... } // from try @ 0046eabc with catch @ 0046eac4
                       try { // try from 0046eac4 to 0056eaff has its CatchHandler @ 0046e9c8 */
      free(*(void **)(lVar1 + -0x20));
    }
  }
                    /* catch() { ... } // from try @ 0046ea54 with catch @ 0046eacc */
  return;
}


/* ELF VA 0x0036eadc | FUN_0046eadc */

void FUN_0046eadc(long *param_1,long *param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 *param_5,ulong param_6)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *local_98;
  undefined8 *local_90;
  long *local_88;
  undefined1 local_80;
  long *local_78;
  undefined8 **ppuStack_70;
  undefined8 **local_68;
  undefined1 local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_80 = 0;
  local_88 = param_1;
  if (param_6 != 0) {
    if (0x666666666666666 < param_6) {
                    /* try { // try from 0046ec2c to 0056ec4f has its CatchHandler @ 0046ed70 */
      if (*(long *)(lVar1 + 0x28) == local_58) {
        uVar2 = FUN_0046ed28(param_1);
        FUN_0046ec80(&local_88);
                    /* try { // try from 0046ec64 to 0056ec77 has its CatchHandler @ 0046ed4c */
        if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar2);
        }
      }
      goto LAB_0046ec7c;
    }
    local_90 = (undefined8 *)FUN_0086ab34(param_6 * 0x28);
                    /* try { // try from 0046eb50 to 0056eb57 has its CatchHandler @ 0046eb7c */
    *param_1 = (long)local_90;
    param_1[1] = (long)local_90;
    local_60 = 0;
    local_78 = param_1 + 2;
    *local_78 = (long)(local_90 + param_6 * 5);
    ppuStack_70 = &local_98;
    local_68 = &local_90;
    local_98 = local_90;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046eb50 with catch @ 0046eb7c
                        */
    while (param_3 != param_5) {
      uVar2 = *param_3;
      *(undefined4 *)(local_90 + 1) = *(undefined4 *)(param_3 + 1);
      *local_90 = uVar2;
      if ((*(byte *)(param_3 + 2) & 1) == 0) {
        uVar3 = param_3[3];
        uVar2 = param_3[2];
                    /* try { // try from 0046ebc0 to 0056ebc7 has its CatchHandler @ 0046ebcc */
        local_90[4] = param_3[4];
        local_90[3] = uVar3;
        local_90[2] = uVar2;
      }
      else {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046ebc0 with catch @ 0046ebcc
                        */
                    /* catch() { ... } // from try @ 0046ecc8 with catch @ 0046ebd0 */
        FUN_002f188c(local_90 + 2,param_3[4],param_3[3]);
      }
      param_3 = param_3 + 5;
      if ((long)param_3 - *param_2 == 0xff0) {
        param_2 = param_2 + 1;
        param_3 = (undefined8 *)*param_2;
      }
      local_90 = local_90 + 5;
    }
    param_1[1] = (long)local_90;
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
                    /* try { // try from 0046ec24 to 0056ec2b has its CatchHandler @ 0046ed88 */
    return;
  }
LAB_0046ec7c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036ec80 | FUN_0046ec80 */

void FUN_0046ec80(long *param_1)

{
  undefined8 *puVar1;
  void *__ptr;
  void *pvVar2;
  
  if ((char)param_1[1] == '\0') {
    puVar1 = (undefined8 *)*param_1;
    __ptr = (void *)*puVar1;
    if (__ptr != (void *)0x0) {
                    /* try { // try from 0046ecc0 to 0056ecc7 has its CatchHandler @ 0046ed30 */
      pvVar2 = (void *)puVar1[1];
                    /* try { // try from 0046ecc8 to 0056edb7 has its CatchHandler @ 0046ebd0 */
      if (pvVar2 == __ptr) {
        puVar1[1] = __ptr;
        free(__ptr);
        return;
      }
      do {
        if ((*(byte *)((long)pvVar2 + -0x18) & 1) != 0) {
          free(*(void **)((long)pvVar2 + -8));
        }
        pvVar2 = (void *)((long)pvVar2 + -0x28);
      } while (pvVar2 != __ptr);
      pvVar2 = *(void **)*param_1;
      puVar1[1] = __ptr;
      free(pvVar2);
      return;
    }
  }
  return;
}


/* ELF VA 0x0036ed28 | FUN_0046ed28 */

void FUN_0046ed28(void)

{
                    /* catch() { ... } // from try @ 0046ecc0 with catch @ 0046ed30 */
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0036ed40 | FUN_0046ed40 */

void FUN_0046ed40(long param_1)

{
  long lVar1;
  long lVar2;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
                    /* catch() { ... } // from try @ 0046ec64 with catch @ 0046ed4c */
    return;
  }
  lVar2 = **(long **)(param_1 + 8);
  for (lVar1 = **(long **)(param_1 + 0x10); lVar1 != lVar2; lVar1 = lVar1 + -0x28) {
    if ((*(byte *)(lVar1 + -0x18) & 1) != 0) {
                    /* catch() { ... } // from try @ 0046ec24 with catch @ 0046ed88 */
      free(*(void **)(lVar1 + -8));
    }
                    /* catch() { ... } // from try @ 0046ec2c with catch @ 0046ed70 */
  }
  return;
}


/* ELF VA 0x0036eda0 | FUN_0046eda0 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0046eda0(undefined1 *param_1,byte *param_2)

{
  char *pcVar1;
  long lVar2;
  long lVar3;
  undefined1 uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char *local_3d0;
  undefined1 local_3c8 [8];
  undefined8 local_3c0;
  ulong local_3b8 [4];
  undefined8 *local_398;
  undefined8 uStack_390;
  ulong local_388 [5];
  undefined8 uStack_360;
  ulong local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  ulong local_340;
  ulong local_338 [3];
  undefined8 uStack_320;
  undefined8 local_318;
  ulong local_310;
  ulong local_308 [3];
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  ulong local_2e0;
  ulong local_2d8 [3];
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  ulong local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  ulong local_280;
  long local_278 [3];
  undefined8 uStack_260;
  undefined8 local_258;
  ulong local_250;
  long local_248 [3];
  undefined8 uStack_230;
  undefined8 local_228;
  ulong local_220;
  ulong local_218 [3];
  undefined8 uStack_200;
  undefined8 local_1f8;
  ulong local_1f0;
  undefined8 *local_1e8;
  undefined8 uStack_1e0;
  ulong local_1d8 [4];
  undefined8 *local_1b8;
  undefined8 local_1b0;
  ulong local_1a8 [6];
  undefined1 local_178 [8];
  undefined1 auStack_170 [8];
  undefined8 local_168;
  undefined1 local_160 [8];
  undefined1 auStack_158 [8];
  undefined8 local_150;
  undefined1 local_148 [8];
  undefined1 auStack_140 [8];
  undefined8 local_138;
  undefined1 local_130 [8];
  undefined1 auStack_128 [8];
  undefined8 local_120;
  undefined1 local_118 [8];
  undefined1 auStack_110 [8];
  undefined8 local_108;
  undefined1 local_100 [8];
  undefined1 auStack_f8 [8];
  undefined8 local_f0;
  undefined1 local_e8 [8];
  undefined1 auStack_e0 [8];
  undefined8 local_d8;
  undefined1 local_d0 [8];
  undefined1 auStack_c8 [8];
  undefined8 local_c0;
  undefined1 local_b8 [8];
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined1 local_a0 [8];
  undefined1 auStack_98 [8];
  undefined8 local_90;
  undefined1 local_88 [8];
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined1 local_70 [8];
  undefined1 auStack_68 [8];
  undefined8 local_60;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  local_1a8[1] = 0;
  local_1a8[0] = 0;
  FUN_00450ae8(local_1a8,"version");
  local_1a8[3] = 5;
                    /* catch() { ... } // from try @ 0046eef8 with catch @ 0046edf8 */
  local_1a8[2] = 0;
  local_1a8[4] = 1;
  local_1a8[5] = 0;
  FUN_003733d0(local_178,local_1a8,2,1,2);
  local_168 = 0;
  local_1d8[0] = 0;
  local_1d8[1] = 0;
  FUN_00450f34(local_1d8,&DAT_00174ba9);
  local_1d8[2] = 0;
  local_1b8 = (undefined8 *)0x0;
                    /* try { // try from 0046ee54 to 0056ee5b has its CatchHandler @ 0046efb8 */
  local_1d8[3] = 3;
                    /* try { // try from 0046ee5c to 0056ee7f has its CatchHandler @ 0046efa0 */
  puVar6 = (undefined8 *)FUN_0086ab34(0x18);
  if ((*param_2 & 1) == 0) {
    uVar8 = *(undefined8 *)param_2;
    uVar7 = *(undefined8 *)(param_2 + 0x10);
    puVar6[1] = *(undefined8 *)(param_2 + 8);
    *puVar6 = uVar8;
    puVar6[2] = uVar7;
  }
  else {
    FUN_002f188c(puVar6,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
  local_1b0 = 0;
                    /* try { // try from 0046ee94 to 0056eea7 has its CatchHandler @ 0046ef7c */
  local_1b8 = puVar6;
  FUN_003733d0(local_160,local_1d8,2,1,2);
  local_150 = 0;
  local_218[2] = 0;
  uStack_200 = 0;
  FUN_00450e58(local_218 + 2,"description");
  local_1f8 = 0;
  local_1e8 = (undefined8 *)0x0;
  local_1f0 = 3;
  puVar6 = (undefined8 *)FUN_0086ab34(0x18);
                    /* try { // try from 0046eef0 to 0056eef7 has its CatchHandler @ 0046ef60 */
  if ((param_2[0x18] & 1) == 0) {
    uVar8 = *(undefined8 *)(param_2 + 0x18);
                    /* try { // try from 0046eef8 to 0056efe7 has its CatchHandler @ 0046edf8 */
    uVar7 = *(undefined8 *)(param_2 + 0x28);
    puVar6[1] = *(undefined8 *)(param_2 + 0x20);
    *puVar6 = uVar8;
    puVar6[2] = uVar7;
  }
  else {
    FUN_002f188c(puVar6,*(undefined8 *)(param_2 + 0x28),*(undefined8 *)(param_2 + 0x20));
  }
  uStack_1e0 = 0;
  local_1e8 = puVar6;
  FUN_003733d0(local_148,local_218 + 2,2,1,2);
  local_138 = 0;
  local_248[2] = 0;
  uStack_230 = 0;
  FUN_00450f34(local_248 + 2,&DAT_0016f93d);
  local_218[0] = (ulong)param_2[0x30];
  local_228 = 0;
  local_220 = 4;
                    /* catch() { ... } // from try @ 0046eef0 with catch @ 0046ef60 */
  local_218[1] = 0;
  FUN_003733d0(local_130,local_248 + 2,2,1,2);
                    /* catch() { ... } // from try @ 0046ee94 with catch @ 0046ef7c */
  local_120 = 0;
  local_278[2] = 0;
  uStack_260 = 0;
  FUN_004512a4(local_278 + 2,"max_runs");
  local_248[0] = (long)*(int *)(param_2 + 0x34);
                    /* catch() { ... } // from try @ 0046ee5c with catch @ 0046efa0 */
  local_258 = 0;
  local_250 = 5;
  local_248[1] = 0;
                    /* catch() { ... } // from try @ 0046ee54 with catch @ 0046efb8 */
  FUN_003733d0(local_118,local_278 + 2,2,1,2);
  local_108 = 0;
  local_298 = 0;
  uStack_290 = 0;
  FUN_00450e58(&local_298,"max_minutes");
                    /* catch() { ... } // from try @ 0046f04c with catch @ 0046efe8 */
  local_278[0] = (long)*(int *)(param_2 + 0x38);
  local_288 = 0;
  local_280 = 5;
  local_278[1] = 0;
                    /* try { // try from 0046f010 to 0056f04b has its CatchHandler @ 0046f060 */
  FUN_003733d0(local_100,&local_298,2,1,2);
  local_f0 = 0;
  local_2d8[2] = 0;
  uStack_2c0 = 0;
  FUN_004512a4(local_2d8 + 2,"movement");
                    /* try { // try from 0046f04c to 0056f07b has its CatchHandler @ 0046efe8 */
  local_2b8 = 0;
  local_2b0 = 0;
  local_2a8 = 0;
  pcVar1 = "glide";
  if (*(int *)(param_2 + 0x3c) != 2) {
    pcVar1 = "run";
  }
                    /* catch() { ... } // from try @ 0046f010 with catch @ 0046f060 */
  local_3d0 = "walk";
  if (*(int *)(param_2 + 0x3c) != 1) {
    local_3d0 = pcVar1;
  }
  FUN_0046f8c8(&local_2b0,&local_3d0);
  local_2a0 = 0;
  FUN_003733d0(local_e8,local_2d8 + 2,2,1,2);
  local_d8 = 0;
  local_308[2] = 0;
  uStack_2f0 = 0;
  FUN_00450ca0(local_308 + 2,"sprint");
  local_2d8[0] = (ulong)param_2[0x40];
  local_2e8 = 0;
  local_2e0 = 4;
  local_2d8[1] = 0;
  FUN_003733d0(local_d0,local_308 + 2,2,1,2);
  local_c0 = 0;
                    /* try { // try from 0046f0ec to 0056f0f3 has its CatchHandler @ 0046f120 */
  local_338[2] = 0;
  uStack_320 = 0;
  FUN_0046f9a8(local_338 + 2,"teleport_when_stuck");
  local_308[0] = (ulong)param_2[0x41];
  local_318 = 0;
  local_310 = 4;
  local_308[1] = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046f0ec with catch @ 0046f120
                        */
  FUN_003733d0(local_b8,local_338 + 2,2,1,2);
  local_a8 = 0;
  local_358 = 0;
  uStack_350 = 0;
  FUN_0046fa84(&local_358,"avoid_obstacles");
  local_338[0] = (ulong)param_2[0x42];
  local_348 = 0;
  local_340 = 4;
  local_338[1] = 0;
  FUN_003733d0(local_a0,&local_358,2,1,2);
  local_90 = 0;
  local_388[0] = 0;
  local_388[1] = 0;
  FUN_00450ca0(local_388,"jitter");
  local_388[4] = (ulong)*(int *)(param_2 + 0x44);
  local_388[2] = 0;
  local_388[3] = 5;
  uStack_360 = 0;
  FUN_003733d0(local_88,local_388,2,1,2);
  local_78 = 0;
  local_3b8[0] = 0;
  local_3b8[1] = 0;
  FUN_00450bc4(local_3b8,"steps");
  lVar2 = *(long *)(param_2 + 0x48);
  lVar3 = *(long *)(param_2 + 0x50);
  local_3b8[2] = 0;
  local_398 = (undefined8 *)0x0;
  local_3b8[3] = 2;
  puVar6 = (undefined8 *)FUN_0086ab34(0x18);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  FUN_0046fb60(puVar6,lVar2,lVar3,(lVar3 - lVar2 >> 5) * 0x6db6db6db6db6db7);
  uStack_390 = 0;
  local_398 = puVar6;
  FUN_003733d0(local_70,local_3b8,2,1,2);
  local_60 = 0;
  FUN_003733d0(local_3c8,local_178,0xc,1,2);
  uVar4 = *param_1;
  *param_1 = local_3c8[0];
  uVar7 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = local_3c0;
  local_3c8[0] = uVar4;
  local_3c0 = uVar7;
  FUN_00366678(&local_3c0);
  FUN_00366678(auStack_68,local_70[0]);
  FUN_00366678(auStack_80,local_88[0]);
  FUN_00366678(auStack_98,local_a0[0]);
  FUN_00366678(auStack_b0,local_b8[0]);
  FUN_00366678(auStack_c8,local_d0[0]);
  FUN_00366678(auStack_e0,local_e8[0]);
  FUN_00366678(auStack_f8,local_100[0]);
  FUN_00366678(auStack_110,local_118[0]);
  FUN_00366678(auStack_128,local_130[0]);
  FUN_00366678(auStack_140,local_148[0]);
  FUN_00366678(auStack_158,local_160[0]);
  FUN_00366678(auStack_170,local_178[0]);
  FUN_00366678(&local_398,local_3b8[3] & 0xff);
  FUN_00366678(local_3b8 + 1,local_3b8[0] & 0xff);
  FUN_00366678(local_388 + 4,local_388[3] & 0xff);
  FUN_00366678(local_388 + 1,local_388[0] & 0xff);
  FUN_00366678(local_338,local_340 & 0xff);
  FUN_00366678(&uStack_350,local_358 & 0xff);
  FUN_00366678(local_308,local_310 & 0xff);
  FUN_00366678(&uStack_320,local_338[2] & 0xff);
  FUN_00366678(local_2d8,local_2e0 & 0xff);
  FUN_00366678(&uStack_2f0,local_308[2] & 0xff);
  FUN_00366678(&local_2a8,local_2b0 & 0xff);
  FUN_00366678(&uStack_2c0,local_2d8[2] & 0xff);
  FUN_00366678(local_278,local_280 & 0xff);
  FUN_00366678(&uStack_290,local_298 & 0xff);
  FUN_00366678(local_248,local_250 & 0xff);
  FUN_00366678(&uStack_260,local_278[2] & 0xff);
  FUN_00366678(local_218,local_220 & 0xff);
  FUN_00366678(&uStack_230,local_248[2] & 0xff);
  FUN_00366678(&local_1e8,local_1f0 & 0xff);
  FUN_00366678(&uStack_200,local_218[2] & 0xff);
  FUN_00366678(&local_1b8,local_1d8[3] & 0xff);
  FUN_00366678(local_1d8 + 1,local_1d8[0] & 0xff);
  FUN_00366678(local_1a8 + 4,local_1a8[3] & 0xff);
  FUN_00366678(local_1a8 + 1,local_1a8[0] & 0xff);
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036f8c8 | FUN_0046f8c8 */

void FUN_0046f8c8(undefined1 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  ulong *puVar2;
  size_t __n;
  char *__s;
  undefined1 *__dest;
  
  FUN_00366678(param_1 + 8,*param_1);
  *param_1 = 3;
  puVar2 = (ulong *)FUN_0086ab34(0x18);
  __s = (char *)*param_2;
  __n = strlen(__s);
                    /* try { // try from 0046f914 to 0056f91b has its CatchHandler @ 0046fa18 */
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(puVar2);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)puVar2 + 1);
    *(char *)puVar2 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0046f96c;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memmove(__dest,__s,__n);
LAB_0046f96c:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
                    /* try { // try from 0046f97c to 0056f983 has its CatchHandler @ 0046fa14 */
  return;
}


/* ELF VA 0x0036f9a8 | FUN_0046f9a8 */

void FUN_0046f9a8(undefined1 *param_1,char *param_2)

{
  ulong uVar1;
  ulong *puVar2;
  size_t __n;
  undefined1 *__dest;
  
                    /* try { // try from 0046f9c8 to 0056f9cf has its CatchHandler @ 0046fa1c */
  FUN_00366678(param_1 + 8,*param_1);
  *param_1 = 3;
  puVar2 = (ulong *)FUN_0086ab34(0x18);
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(puVar2);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)puVar2 + 1);
    *(char *)puVar2 = (char)((int)__n << 1);
                    /* try { // try from 0046fa10 to 0056fa13 has its CatchHandler @ 0046fa20 */
    if (__n == 0) goto LAB_0046fa48;
  }
  else {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046f914 with catch @ 0046fa18
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046f9c8 with catch @ 0046fa1c
                        */
    uVar1 = (__n | 0xf) + 1;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046f874 with catch @ 0046fa20
                       catch(type#1 @ 00000000) { ... } // from try @ 0046f998 with catch @ 0046fa20
                       catch(type#1 @ 00000000) { ... } // from try @ 0046fa10 with catch @ 0046fa20
                        */
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_0046fa48:
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046fc68 with catch @ 0046fa48
                        */
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x0036fa84 | FUN_0046fa84 */

void FUN_0046fa84(undefined1 *param_1,char *param_2)

{
  ulong uVar1;
  ulong *puVar2;
  size_t __n;
  undefined1 *__dest;
  
  FUN_00366678(param_1 + 8,*param_1);
  *param_1 = 3;
  puVar2 = (ulong *)FUN_0086ab34(0x18);
                    /* try { // try from 0046fac8 to 0056fad7 has its CatchHandler @ 0046fc74 */
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_002e4b14(puVar2);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)puVar2 + 1);
    *(char *)puVar2 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0046fb24;
  }
  else {
    uVar1 = (__n | 0xf) + 1;
    __dest = (undefined1 *)FUN_0086ab34(uVar1);
    puVar2[1] = __n;
    puVar2[2] = (ulong)__dest;
    *puVar2 = uVar1 | 1;
  }
  memcpy(__dest,param_2,__n);
LAB_0046fb24:
  __dest[__n] = 0;
  *(ulong **)(param_1 + 8) = puVar2;
  return;
}


/* ELF VA 0x0036fb60 | FUN_0046fb60 */

void FUN_0046fb60(undefined8 *param_1,long param_2,long param_3,ulong param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined1 local_70;
  undefined8 *local_68;
  undefined8 **ppuStack_60;
  undefined8 **local_58;
  undefined1 local_50;
  long local_48;
  
                    /* try { // try from 0046fb68 to 0056fb6f has its CatchHandler @ 0046fc6c */
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_70 = 0;
  local_78 = param_1;
  if (param_4 != 0) {
    if (param_4 >> 0x3c != 0) {
      if (*(long *)(lVar1 + 0x28) == local_48) {
        uVar2 = FUN_00366c2c(param_1);
                    /* try { // try from 0046fc64 to 0056fc67 has its CatchHandler @ 0046fc74 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046fbd0 with catch @ 0046fc68
                       try { // try from 0046fc68 to 0056fc9b has its CatchHandler @ 0046fa48 */
        FUN_0036eb00(&local_78);
        if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046feb4 with catch @ 0046fc9c
                        */
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar2);
        }
      }
      goto LAB_0046fca4;
    }
    local_80 = (undefined8 *)FUN_0086ab34(param_4 << 4);
    *param_1 = local_80;
    param_1[1] = local_80;
    local_68 = param_1 + 2;
    *local_68 = local_80 + param_4 * 2;
    ppuStack_60 = &local_88;
                    /* try { // try from 0046fbd0 to 0056fbd7 has its CatchHandler @ 0046fc68 */
    local_58 = &local_80;
    local_50 = 0;
    local_88 = local_80;
    for (; param_2 != param_3; param_2 = param_2 + 0xe0) {
                    /* try { // try from 0046fbec to 0056fbf7 has its CatchHandler @ 0046fc74 */
      *local_80 = 0;
      local_80[1] = 0;
      FUN_0046fca8(local_80,param_2);
      local_80 = local_80 + 2;
    }
                    /* try { // try from 0046fc1c to 0056fc23 has its CatchHandler @ 0046fc70 */
    param_1[1] = local_80;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_0046fca4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0036fca8 | FUN_0046fca8 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0046fca8(undefined1 *param_1,byte *param_2)

{
  ulong uVar1;
  byte bVar2;
  undefined1 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  double dVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  long local_2f8;
  undefined1 local_2f0;
  undefined7 uStack_2ef;
  long local_2e8;
  undefined1 local_2e0;
  undefined7 uStack_2df;
  long local_2d8;
  undefined1 local_2d0;
  undefined7 uStack_2cf;
  undefined8 local_2c8;
  undefined1 local_2c0;
  undefined7 uStack_2bf;
  long local_2b8;
  undefined8 local_2b0;
  undefined8 *local_2a8;
  undefined8 local_2a0;
  undefined8 *local_298;
  undefined1 local_290;
  undefined7 uStack_28f;
  double local_288;
  undefined8 local_280;
  undefined8 local_278;
  char *local_270;
  undefined *local_268;
  undefined1 local_260 [8];
  undefined8 local_258;
  ulong local_250 [5];
  undefined8 uStack_228;
  ulong local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  ulong local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  ulong local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  ulong local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  ulong local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  ulong local_1a8;
  long local_1a0 [3];
  undefined8 uStack_188;
  undefined8 local_180;
  ulong local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  ulong local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  ulong local_148;
  ulong local_140 [3];
  undefined8 uStack_128;
  undefined8 local_120;
  ulong local_118;
  undefined8 *local_110;
  undefined8 uStack_108;
  undefined1 local_100 [8];
  undefined1 auStack_f8 [8];
  undefined8 local_f0;
  undefined1 local_e8 [8];
  undefined1 auStack_e0 [8];
  undefined8 local_d8;
  undefined1 local_d0 [8];
  undefined1 auStack_c8 [8];
  undefined8 local_c0;
  undefined1 local_b8 [8];
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined1 local_a0 [8];
  undefined1 auStack_98 [8];
  undefined8 local_90;
  undefined1 local_88 [8];
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined1 local_70 [8];
  undefined1 auStack_68 [8];
  undefined8 local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  local_140[2] = 0;
  uStack_128 = 0;
  FUN_00450f34(local_140 + 2,&DAT_00174ba9);
  local_120 = 0;
  local_110 = (undefined8 *)0x0;
  local_118 = 3;
  puVar5 = (undefined8 *)FUN_0086ab34(0x18);
                    /* try { // try from 0046fd14 to 0056fd23 has its CatchHandler @ 0046fec0 */
  if ((*param_2 & 1) == 0) {
    uVar11 = *(undefined8 *)param_2;
    uVar7 = *(undefined8 *)(param_2 + 0x10);
    puVar5[1] = *(undefined8 *)(param_2 + 8);
    *puVar5 = uVar11;
    puVar5[2] = uVar7;
  }
  else {
    FUN_002f188c(puVar5,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
  }
  uStack_108 = 0;
  local_110 = puVar5;
  FUN_003733d0(local_100,local_140 + 2,2,1,2);
  local_f0 = 0;
  local_160 = 0;
  uStack_158 = 0;
  FUN_00450ae8(&local_160,"enabled");
  local_140[0] = (ulong)param_2[0x18];
  local_150 = 0;
  local_148 = 4;
  local_140[1] = 0;
  FUN_003733d0(local_e8,&local_160,2,1,2);
  local_d8 = 0;
  local_1a0[2] = 0;
  uStack_188 = 0;
                    /* try { // try from 0046fdb4 to 0056fdbb has its CatchHandler @ 0046feb8 */
  FUN_00450f34(local_1a0 + 2,&DAT_00175057);
  local_180 = 0;
  if (*(uint *)(param_2 + 0x1c) < 0xc) {
    local_268 = &DAT_0018c624 + *(int *)(&DAT_0018c624 + (ulong)*(uint *)(param_2 + 0x1c) * 4);
  }
  else {
    local_268 = &DAT_00171a1a;
  }
  local_178 = 0;
  uStack_170 = 0;
  FUN_0046f8c8(&local_178,&local_268);
  local_168 = 0;
                    /* try { // try from 0046fe1c to 0056fe23 has its CatchHandler @ 0046feb4 */
  FUN_003733d0(local_d0,local_1a0 + 2,2,1,2);
  local_c0 = 0;
  local_1c0 = 0;
  uStack_1b8 = 0;
                    /* try { // try from 0046fe38 to 0056fe43 has its CatchHandler @ 0046fec0 */
  FUN_00450bc4(&local_1c0,"delay");
  local_1a0[0] = (long)*(int *)(param_2 + 0x98);
  local_1b0 = 0;
  local_1a8 = 5;
  local_1a0[1] = 0;
                    /* try { // try from 0046fe68 to 0056fe6f has its CatchHandler @ 0046febc */
  FUN_003733d0(local_b8,&local_1c0,2,1,2);
  local_a8 = 0;
  local_1f0 = 0;
  uStack_1e8 = 0;
  FUN_00450bc4(&local_1f0,"check");
  local_1e0 = 0;
  local_1d8 = 0;
  local_1d0 = 0;
  FUN_00470824(&local_1d8,param_2 + 0xa0);
  local_1c8 = 0;
                    /* try { // try from 0046feb0 to 0056feb3 has its CatchHandler @ 0046fec0 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046fe1c with catch @ 0046feb4
                       try { // try from 0046feb4 to 0056fee7 has its CatchHandler @ 0046fc9c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046fdb4 with catch @ 0046feb8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046fe68 with catch @ 0046febc
                        */
  FUN_003733d0(local_a0,&local_1f0,2,1,2);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046fd14 with catch @ 0046fec0
                       catch(type#1 @ 00000000) { ... } // from try @ 0046fe38 with catch @ 0046fec0
                       catch(type#1 @ 00000000) { ... } // from try @ 0046feb0 with catch @ 0046fec0
                        */
  local_90 = 0;
  local_220 = 0;
  uStack_218 = 0;
  FUN_00450ae8(&local_220,"on_fail");
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00470104 with catch @ 0046fee8
                        */
  local_210 = 0;
  if (*(int *)(param_2 + 0xd0) - 1U < 5) {
    local_270 = &DAT_0018c654 + *(int *)(&DAT_0018c654 + (ulong)(*(int *)(param_2 + 0xd0) - 1U) * 4)
    ;
  }
  else {
    local_270 = "retry";
  }
  local_208 = 0;
  uStack_200 = 0;
  FUN_0046f8c8(&local_208,&local_270);
  local_1f8 = 0;
  FUN_003733d0(local_88,&local_220,2,1,2);
  local_78 = 0;
  local_250[0] = 0;
  local_250[1] = 0;
  FUN_00450ae8(local_250,"retries");
                    /* try { // try from 0046ff64 to 0056ff73 has its CatchHandler @ 00470110 */
  local_250[4] = (ulong)*(int *)(param_2 + 0xd4);
  local_250[2] = 0;
  local_250[3] = 5;
  uStack_228 = 0;
  FUN_003733d0(local_70,local_250,2,1,2);
  local_60 = 0;
  FUN_003733d0(local_260,local_100,7,1,2);
  uVar3 = *param_1;
  *param_1 = local_260[0];
  uVar7 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = local_258;
  local_260[0] = uVar3;
  local_258 = uVar7;
  FUN_00366678(&local_258);
  FUN_00366678(auStack_68,local_70[0]);
  FUN_00366678(auStack_80,local_88[0]);
  FUN_00366678(auStack_98,local_a0[0]);
                    /* try { // try from 00470004 to 0057000b has its CatchHandler @ 00470108 */
  FUN_00366678(auStack_b0,local_b8[0]);
  FUN_00366678(auStack_c8,local_d0[0]);
  FUN_00366678(auStack_e0,local_e8[0]);
  FUN_00366678(auStack_f8,local_100[0]);
  FUN_00366678(local_250 + 4,local_250[3] & 0xff);
  FUN_00366678(local_250 + 1,local_250[0] & 0xff);
  FUN_00366678(&uStack_200,local_208 & 0xff);
                    /* try { // try from 0047006c to 00570073 has its CatchHandler @ 00470104 */
  FUN_00366678(&uStack_218,local_220 & 0xff);
  FUN_00366678(&local_1d0,local_1d8 & 0xff);
                    /* try { // try from 00470088 to 00570093 has its CatchHandler @ 00470110 */
  FUN_00366678(&uStack_1e8,local_1f0 & 0xff);
  FUN_00366678(local_1a0,local_1a8 & 0xff);
  FUN_00366678(&uStack_1b8,local_1c0 & 0xff);
  FUN_00366678(&uStack_170,local_178 & 0xff);
                    /* try { // try from 004700b8 to 005700bf has its CatchHandler @ 0047010c */
  FUN_00366678(&uStack_188,local_1a0[2] & 0xff);
  FUN_00366678(local_140,local_148 & 0xff);
  FUN_00366678(&uStack_158,local_160 & 0xff);
  FUN_00366678(&local_110,local_118 & 0xff);
  FUN_00366678(&uStack_128,local_140[2] & 0xff);
                    /* try { // try from 00470100 to 00570103 has its CatchHandler @ 00470110 */
  if (*(int *)(param_2 + 0x1c) == 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047006c with catch @ 00470104
                       try { // try from 00470104 to 00570137 has its CatchHandler @ 0046fee8 */
    local_280 = 0;
    local_278 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00470004 with catch @ 00470108
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004700b8 with catch @ 0047010c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0046ff64 with catch @ 00470110
                       catch(type#1 @ 00000000) { ... } // from try @ 00470088 with catch @ 00470110
                       catch(type#1 @ 00000000) { ... } // from try @ 00470100 with catch @ 00470110
                        */
    FUN_00470c64(&local_280,param_2 + 0x20);
    puVar6 = (undefined1 *)FUN_0036404c(param_1,"target");
    uVar3 = *puVar6;
    uVar7 = *(undefined8 *)(puVar6 + 8);
    *puVar6 = (undefined1)local_280;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047039c with catch @ 00470138
                        */
    local_280 = CONCAT71(local_280._1_7_,uVar3);
    *(undefined8 *)(puVar6 + 8) = local_278;
    local_278 = uVar7;
    FUN_00366678(&local_278);
    local_290 = 7;
    uStack_28f = 0;
    local_288 = (double)*(float *)(param_2 + 0x50);
    puVar6 = (undefined1 *)FUN_0036404c(param_1,"radius");
    uVar3 = *puVar6;
    dVar8 = *(double *)(puVar6 + 8);
    *puVar6 = local_290;
    _local_290 = CONCAT71(uStack_28f,uVar3);
    *(double *)(puVar6 + 8) = local_288;
                    /* try { // try from 00470194 to 0057019b has its CatchHandler @ 004703b8 */
    local_288 = dVar8;
    FUN_00366678(&local_288);
  }
  bVar2 = param_2[0x58];
  uVar10 = *(ulong *)(param_2 + 0x60);
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar10;
  }
  if (uVar1 != 0) {
    local_298 = (undefined8 *)0x0;
    local_2a0 = 3;
                    /* try { // try from 004701cc to 005701d3 has its CatchHandler @ 004703a4 */
    puVar5 = (undefined8 *)FUN_0086ab34(0x18);
    if ((bVar2 & 1) == 0) {
      uVar11 = *(undefined8 *)(param_2 + 0x58);
      uVar7 = *(undefined8 *)(param_2 + 0x68);
      puVar5[1] = *(undefined8 *)(param_2 + 0x60);
      *puVar5 = uVar11;
      puVar5[2] = uVar7;
    }
    else {
      FUN_002f188c(puVar5,*(undefined8 *)(param_2 + 0x68),uVar10);
    }
    local_298 = puVar5;
                    /* try { // try from 00470204 to 00570213 has its CatchHandler @ 004703c8 */
    puVar6 = (undefined1 *)FUN_0036404c(param_1,&DAT_001713d1);
    uVar3 = *puVar6;
    puVar5 = *(undefined8 **)(puVar6 + 8);
    *puVar6 = (undefined1)local_2a0;
    local_2a0 = CONCAT71(local_2a0._1_7_,uVar3);
    *(undefined8 **)(puVar6 + 8) = local_298;
    local_298 = puVar5;
    FUN_00366678(&local_298);
  }
  bVar2 = param_2[0x70];
  uVar10 = *(ulong *)(param_2 + 0x78);
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar10;
  }
  if (uVar1 != 0) {
    local_2a8 = (undefined8 *)0x0;
    local_2b0 = 3;
    puVar5 = (undefined8 *)FUN_0086ab34(0x18);
    if ((bVar2 & 1) == 0) {
      uVar11 = *(undefined8 *)(param_2 + 0x70);
      uVar7 = *(undefined8 *)(param_2 + 0x80);
      puVar5[1] = *(undefined8 *)(param_2 + 0x78);
      *puVar5 = uVar11;
      puVar5[2] = uVar7;
    }
    else {
                    /* try { // try from 00470298 to 0057029f has its CatchHandler @ 004703a0 */
      FUN_002f188c(puVar5,*(undefined8 *)(param_2 + 0x80),uVar10);
    }
    local_2a8 = puVar5;
    puVar6 = (undefined1 *)FUN_0036404c(param_1,"text2");
    uVar3 = *puVar6;
    puVar5 = *(undefined8 **)(puVar6 + 8);
    *puVar6 = (undefined1)local_2b0;
    local_2b0 = CONCAT71(local_2b0._1_7_,uVar3);
    *(undefined8 **)(puVar6 + 8) = local_2a8;
    local_2a8 = puVar5;
    FUN_00366678(&local_2a8);
  }
  if (*(int *)(param_2 + 0x88) != 0) {
    local_2c0 = 5;
    uStack_2bf = 0;
    local_2b8 = (long)*(int *)(param_2 + 0x88);
    puVar6 = (undefined1 *)FUN_0036404c(param_1,"number");
                    /* try { // try from 00470300 to 00570307 has its CatchHandler @ 0047039c */
    uVar3 = *puVar6;
    *puVar6 = 5;
    lVar9 = *(long *)(puVar6 + 8);
    _local_2c0 = CONCAT71(uStack_2bf,uVar3);
    *(long *)(puVar6 + 8) = local_2b8;
                    /* try { // try from 0047031c to 00570327 has its CatchHandler @ 004703c8 */
    local_2b8 = lVar9;
    FUN_00366678(&local_2b8);
  }
  if (param_2[0x8c] != 0) {
    local_2c8 = 1;
    local_2d0 = 4;
    uStack_2cf = 0;
                    /* try { // try from 0047034c to 00570353 has its CatchHandler @ 004703b4 */
    puVar6 = (undefined1 *)FUN_0036404c(param_1,&DAT_00170d7b);
    uVar3 = *puVar6;
    *puVar6 = 4;
    uVar7 = *(undefined8 *)(puVar6 + 8);
    _local_2d0 = CONCAT71(uStack_2cf,uVar3);
    *(undefined8 *)(puVar6 + 8) = local_2c8;
    local_2c8 = uVar7;
    FUN_00366678(&local_2c8);
  }
  if (*(int *)(param_2 + 0x90) != 1) {
    local_2e0 = 5;
    uStack_2df = 0;
    local_2d8 = (long)*(int *)(param_2 + 0x90);
                    /* try { // try from 00470398 to 0057039b has its CatchHandler @ 004703c8 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00470300 with catch @ 0047039c
                       try { // try from 0047039c to 005703ef has its CatchHandler @ 00470138 */
    puVar6 = (undefined1 *)FUN_0036404c(param_1,"repeat");
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00470298 with catch @ 004703a0
                        */
    uVar3 = *puVar6;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004701cc with catch @ 004703a4
                        */
    *puVar6 = 5;
    lVar9 = *(long *)(puVar6 + 8);
    _local_2e0 = CONCAT71(uStack_2df,uVar3);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047034c with catch @ 004703b4
                        */
    *(long *)(puVar6 + 8) = local_2d8;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00470194 with catch @ 004703b8
                        */
    local_2d8 = lVar9;
    FUN_00366678(&local_2d8);
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00470204 with catch @ 004703c8
                       catch(type#1 @ 00000000) { ... } // from try @ 0047031c with catch @ 004703c8
                       catch(type#1 @ 00000000) { ... } // from try @ 00470398 with catch @ 004703c8
                        */
  if (*(int *)(param_2 + 0x94) != 700) {
    local_2f0 = 5;
    uStack_2ef = 0;
    local_2e8 = (long)*(int *)(param_2 + 0x94);
    puVar6 = (undefined1 *)FUN_0036404c(param_1,"interval");
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00470610 with catch @ 004703f0
                        */
    uVar3 = *puVar6;
    *puVar6 = 5;
    lVar9 = *(long *)(puVar6 + 8);
    _local_2f0 = CONCAT71(uStack_2ef,uVar3);
    *(long *)(puVar6 + 8) = local_2e8;
    local_2e8 = lVar9;
    FUN_00366678(&local_2e8);
  }
  if (*(int *)(param_2 + 0xd0) == 2) {
    local_2f8 = (long)*(int *)(param_2 + 0xd8);
    puVar6 = (undefined1 *)FUN_0036404c(param_1,&DAT_0017242a);
    *puVar6 = 5;
    lVar9 = *(long *)(puVar6 + 8);
    *(long *)(puVar6 + 8) = local_2f8;
    local_2f8 = lVar9;
    FUN_00366678(&local_2f8);
  }
                    /* try { // try from 00470470 to 0057047f has its CatchHandler @ 0047061c */
  if (*(long *)(lVar4 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00370824 | FUN_00470824 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00470824(undefined1 *param_1,int *param_2)

{
  ulong uVar1;
  byte bVar2;
  undefined1 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined8 uVar7;
  long lVar8;
  double dVar9;
  ulong uVar10;
  undefined8 uVar11;
  double local_128;
  undefined1 local_120;
  undefined7 uStack_11f;
  long local_118;
  undefined8 local_110;
  undefined8 *local_108;
  undefined *local_100;
  undefined1 local_f8 [8];
  undefined8 local_f0;
  ulong local_e8 [5];
  undefined8 uStack_c0;
  ulong local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 local_88 [8];
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined1 local_70 [8];
  undefined1 auStack_68 [8];
  undefined8 local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
                    /* try { // try from 00470848 to 00570887 has its CatchHandler @ 004706e0 */
  local_58 = *(long *)(lVar4 + 0x28);
  local_b8 = 0;
  uStack_b0 = 0;
                    /* catch() { ... } // from try @ 0047073c with catch @ 0047086c */
  FUN_00450f34(&local_b8,&DAT_00175057);
  local_a8 = 0;
  if (*param_2 - 1U < 0xd) {
                    /* try { // try from 00470888 to 005708c7 has its CatchHandler @ 00470888
                       catch() { ... } // from try @ 00470888 with catch @ 00470888
                       catch() { ... } // from try @ 004708f0 with catch @ 00470888 */
    local_100 = &DAT_0018c668 + *(int *)(&DAT_0018c668 + (ulong)(*param_2 - 1U) * 4);
  }
  else {
    local_100 = &DAT_00173ebd;
  }
  local_a0 = 0;
  uStack_98 = 0;
  FUN_0046f8c8(&local_a0,&local_100);
  local_90 = 0;
                    /* try { // try from 004708c8 to 005708cf has its CatchHandler @ 00470994 */
                    /* try { // try from 004708d0 to 005708ef has its CatchHandler @ 00470954 */
  FUN_003733d0(local_88,&local_b8,2,1,2);
  local_78 = 0;
  local_e8[0] = 0;
  local_e8[1] = 0;
  FUN_00450ae8(local_e8,"timeout");
                    /* try { // try from 004708f0 to 005709bb has its CatchHandler @ 00470888 */
  local_e8[4] = (ulong)param_2[10];
  local_e8[2] = 0;
  local_e8[3] = 5;
  uStack_c0 = 0;
  FUN_003733d0(local_70,local_e8,2,1,2);
  local_60 = 0;
  FUN_003733d0(local_f8,local_88,2,1,2);
  uVar3 = *param_1;
  *param_1 = local_f8[0];
  uVar7 = *(undefined8 *)(param_1 + 8);
                    /* catch() { ... } // from try @ 004708d0 with catch @ 00470954 */
  *(undefined8 *)(param_1 + 8) = local_f0;
  local_f8[0] = uVar3;
  local_f0 = uVar7;
  FUN_00366678(&local_f0);
  FUN_00366678(auStack_68,local_70[0]);
  FUN_00366678(auStack_80,local_88[0]);
  FUN_00366678(local_e8 + 4,local_e8[3] & 0xff);
                    /* catch() { ... } // from try @ 004708c8 with catch @ 00470994 */
  FUN_00366678(local_e8 + 1,local_e8[0] & 0xff);
  FUN_00366678(&uStack_98,local_a0 & 0xff);
  FUN_00366678(&uStack_b0,local_b8 & 0xff);
                    /* catch() { ... } // from try @ 00470aa0 with catch @ 004709bc */
  bVar2 = *(byte *)(param_2 + 2);
  uVar10 = *(ulong *)(param_2 + 4);
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = uVar10;
  }
  if (uVar1 != 0) {
    local_108 = (undefined8 *)0x0;
    local_110 = 3;
    puVar5 = (undefined8 *)FUN_0086ab34(0x18);
    if ((bVar2 & 1) == 0) {
                    /* try { // try from 004709f4 to 00570a9f has its CatchHandler @ 00470abc */
      uVar11 = *(undefined8 *)(param_2 + 2);
      uVar7 = *(undefined8 *)(param_2 + 6);
      puVar5[1] = *(undefined8 *)(param_2 + 4);
      *puVar5 = uVar11;
      puVar5[2] = uVar7;
    }
    else {
      FUN_002f188c(puVar5,*(undefined8 *)(param_2 + 6),uVar10);
    }
    local_108 = puVar5;
    puVar6 = (undefined1 *)FUN_0036404c(param_1,&DAT_001713d1);
    uVar3 = *puVar6;
    puVar5 = *(undefined8 **)(puVar6 + 8);
    *puVar6 = (undefined1)local_110;
    local_110 = CONCAT71(local_110._1_7_,uVar3);
    *(undefined8 **)(puVar6 + 8) = local_108;
    local_108 = puVar5;
    FUN_00366678(&local_108);
  }
  if (param_2[8] != 0) {
    local_120 = 5;
    uStack_11f = 0;
    local_118 = (long)param_2[8];
    puVar6 = (undefined1 *)FUN_0036404c(param_1,"number");
    uVar3 = *puVar6;
    *puVar6 = 5;
    lVar8 = *(long *)(puVar6 + 8);
    _local_120 = CONCAT71(uStack_11f,uVar3);
    *(long *)(puVar6 + 8) = local_118;
    local_118 = lVar8;
                    /* try { // try from 00470aa0 to 00570ad7 has its CatchHandler @ 004709bc */
    FUN_00366678(&local_118);
  }
  local_128 = (double)(float)param_2[9];
                    /* catch() { ... } // from try @ 004709f4 with catch @ 00470abc */
  puVar6 = (undefined1 *)FUN_0036404c(param_1,"radius");
  *puVar6 = 7;
  dVar9 = *(double *)(puVar6 + 8);
                    /* catch() { ... } // from try @ 00470b94 with catch @ 00470ad8 */
  *(double *)(puVar6 + 8) = local_128;
  local_128 = dVar9;
  FUN_00366678(&local_128);
  if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* try { // try from 00470b10 to 00570b93 has its CatchHandler @ 00470bac */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00370c64 | FUN_00470c64 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00470c64(undefined1 *param_1,int *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  double dVar8;
  ulong uVar9;
  undefined8 uVar10;
  double local_1b8;
  undefined1 local_1b0;
  undefined7 uStack_1af;
  ulong local_1a8;
  undefined8 local_1a0;
  undefined8 *local_198;
  char *local_190;
  undefined1 local_188 [8];
  undefined8 local_180;
  ulong local_178 [4];
  double local_158 [2];
  ulong local_148 [4];
  double local_128 [2];
  ulong local_118 [4];
  double local_f8 [2];
  ulong local_e8 [6];
  undefined1 local_b8 [8];
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined1 local_a0 [8];
  undefined1 auStack_98 [8];
  undefined8 local_90;
  undefined1 local_88 [8];
  undefined1 auStack_80 [8];
  undefined8 local_78;
  undefined1 local_70 [8];
  undefined1 auStack_68 [8];
  undefined8 local_60;
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  local_e8[0] = 0;
  local_e8[1] = 0;
  FUN_00450f34(local_e8,&DAT_0016f94e);
  local_e8[2] = 0;
  if (*param_2 - 1U < 5) {
    local_190 = &DAT_0018c69c + *(int *)(&DAT_0018c69c + (ulong)(*param_2 - 1U) * 4);
  }
  else {
    local_190 = "point";
  }
  local_e8[3] = 0;
  local_e8[4] = 0;
  FUN_0046f8c8(local_e8 + 3,&local_190);
  local_e8[5] = 0;
  FUN_003733d0(local_b8,local_e8,2,1,2);
  local_a8 = 0;
  local_118[0] = 0;
  local_118[1] = 0;
  FUN_0045b964(local_118,&DAT_001727c7);
  local_118[2] = 0;
  local_118[3] = 7;
  local_f8[0] = (double)(float)param_2[1];
  local_f8[1] = 0.0;
  FUN_003733d0(local_a0,local_118,2,1,2);
  local_90 = 0;
  local_148[0] = 0;
  local_148[1] = 0;
  FUN_0045b964(local_148,&DAT_001755c1);
  local_148[2] = 0;
  local_148[3] = 7;
  local_128[0] = (double)(float)param_2[2];
  local_128[1] = 0.0;
  FUN_003733d0(local_88,local_148,2,1,2);
  local_78 = 0;
  local_178[0] = 0;
  local_178[1] = 0;
                    /* try { // try from 00470dcc to 00570dd7 has its CatchHandler @ 00470eac */
  FUN_0045b964(local_178,&DAT_00176471);
                    /* try { // try from 00470dd8 to 00570deb has its CatchHandler @ 00470e94 */
  local_178[2] = 0;
  local_178[3] = 7;
  local_158[0] = (double)(float)param_2[3];
  local_158[1] = 0.0;
                    /* try { // try from 00470df8 to 00570e33 has its CatchHandler @ 00470e60 */
  FUN_003733d0(local_70,local_178,2,1,2);
  local_60 = 0;
  FUN_003733d0(local_188,local_b8,4,1,2);
                    /* try { // try from 00470e34 to 00570ed3 has its CatchHandler @ 00470bc8 */
  uVar2 = *param_1;
  *param_1 = local_188[0];
  uVar6 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 8) = local_180;
  local_188[0] = uVar2;
  local_180 = uVar6;
  FUN_00366678(&local_180);
                    /* catch() { ... } // from try @ 00470df8 with catch @ 00470e60 */
  FUN_00366678(auStack_68,local_70[0]);
  FUN_00366678(auStack_80,local_88[0]);
  FUN_00366678(auStack_98,local_a0[0]);
  FUN_00366678(auStack_b0,local_b8[0]);
                    /* catch() { ... } // from try @ 00470dd8 with catch @ 00470e94 */
  FUN_00366678(local_158,local_178[3] & 0xff);
  FUN_00366678(local_178 + 1,local_178[0] & 0xff);
                    /* catch() { ... } // from try @ 00470dcc with catch @ 00470eac */
  FUN_00366678(local_128,local_148[3] & 0xff);
  FUN_00366678(local_148 + 1,local_148[0] & 0xff);
  FUN_00366678(local_f8,local_118[3] & 0xff);
                    /* try { // try from 00470ed4 to 005710d7 has its CatchHandler @ 00470ed4
                       catch() { ... } // from try @ 00470ed4 with catch @ 00470ed4
                       catch() { ... } // from try @ 00471140 with catch @ 00470ed4 */
  FUN_00366678(local_118 + 1,local_118[0] & 0xff);
  FUN_00366678(local_e8 + 4,local_e8[3] & 0xff);
  FUN_00366678(local_e8 + 1,local_e8[0] & 0xff);
  bVar1 = *(byte *)(param_2 + 4);
  uVar9 = *(ulong *)(param_2 + 6);
  uVar7 = (ulong)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar7 = uVar9;
  }
  if (uVar7 != 0) {
    local_198 = (undefined8 *)0x0;
    local_1a0 = 3;
    puVar4 = (undefined8 *)FUN_0086ab34(0x18);
    if ((bVar1 & 1) == 0) {
      uVar10 = *(undefined8 *)(param_2 + 4);
      uVar6 = *(undefined8 *)(param_2 + 8);
      puVar4[1] = *(undefined8 *)(param_2 + 6);
      *puVar4 = uVar10;
      puVar4[2] = uVar6;
    }
    else {
      FUN_002f188c(puVar4,*(undefined8 *)(param_2 + 8),uVar9);
    }
    local_198 = puVar4;
    puVar5 = (undefined1 *)FUN_0036404c(param_1,&DAT_001713d1);
    uVar2 = *puVar5;
    puVar4 = *(undefined8 **)(puVar5 + 8);
    *puVar5 = (undefined1)local_1a0;
    local_1a0 = CONCAT71(local_1a0._1_7_,uVar2);
    *(undefined8 **)(puVar5 + 8) = local_198;
    local_198 = puVar4;
    FUN_00366678(&local_198);
  }
  if (-1 < param_2[10]) {
    local_1b0 = 5;
    uStack_1af = 0;
    local_1a8 = (ulong)(uint)param_2[10];
    puVar5 = (undefined1 *)FUN_0036404c(param_1,"model");
    uVar2 = *puVar5;
    *puVar5 = 5;
    uVar7 = *(ulong *)(puVar5 + 8);
    _local_1b0 = CONCAT71(uStack_1af,uVar2);
    *(ulong *)(puVar5 + 8) = local_1a8;
    local_1a8 = uVar7;
    FUN_00366678(&local_1a8);
  }
  local_1b8 = (double)(float)param_2[0xb];
  puVar5 = (undefined1 *)FUN_0036404c(param_1,"search");
  *puVar5 = 7;
  dVar8 = *(double *)(puVar5 + 8);
  *(double *)(puVar5 + 8) = local_1b8;
  local_1b8 = dVar8;
  FUN_00366678(&local_1b8);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0037121c | _INIT_32 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_32(void)

{
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004712a0 with catch @ 0047123c
                       catch(type#1 @ 00000000) { ... } // from try @ 004712ec with catch @ 0047123c
                       catch(type#1 @ 00000000) { ... } // from try @ 00471334 with catch @ 0047123c
                        */
  FUN_00828ddc(&DAT_0095aad0);
  __cxa_atexit(FUN_00828ea4,&DAT_0095aad0,&PTR_LOOP_008764b0);
  DAT_0095a688 = 0;
  DAT_0095a690 = 0;
  DAT_0095a680 = 0;
  __cxa_atexit(FUN_0040c024,&DAT_0095a680,&PTR_LOOP_008764b0);
  DAT_0095b808 = 0x1e;
                    /* try { // try from 0047129c to 0057129f has its CatchHandler @ 00471384 */
                    /* try { // try from 004712a0 to 005712e3 has its CatchHandler @ 0047123c */
  _DAT_0095b810 = 0x141200000;
  ram0x0095b7e4 = 0x100000019;
  _DAT_0095b7f0 = 0;
  DAT_0095b800 = 0;
  DAT_0095b7f8 = 0;
  DAT_0095b830 = 0;
  DAT_0095b828 = 0;
  DAT_0095b7d8 = 1;
  _DAT_0095b84c = 0x4b000000000;
  DAT_0095b7e0._0_2_ = 0x101;
  DAT_0095b7e0._2_1_ = 1;
                    /* try { // try from 004712e4 to 005712eb has its CatchHandler @ 004713a4 */
  DAT_0095b80c = 0;
  DAT_0095b818 = 1;
                    /* try { // try from 004712ec to 0057132b has its CatchHandler @ 0047123c */
  DAT_0095b820 = 0;
  DAT_0095b838._0_1_ = 1;
  DAT_0095b838._4_4_ = 1;
  DAT_0095b840 = 0x101;
  DAT_0095b842 = 1;
  _DAT_0095b848 = 0x101;
  DAT_0095b84a = 1;
  DAT_0095b890 = 0;
  DAT_0095b888 = 0;
  DAT_0095b8a0 = 0;
  DAT_0095b898 = 0;
  DAT_0095b880 = 0;
  DAT_0095b878 = 0;
  DAT_0095b860 = 0;
  DAT_0095b870 = 0;
  DAT_0095b868 = 0;
  _DAT_0095b858 = 0;
  __cxa_atexit(FUN_00432dbc,&DAT_0095b7d8,&PTR_LOOP_008764b0);
                    /* try { // try from 0047132c to 00571333 has its CatchHandler @ 004713a0 */
                    /* try { // try from 00471334 to 005713a7 has its CatchHandler @ 0047123c */
  DAT_0095ad18 = 0;
  _DAT_0095ad10 = 0;
  uRam000000000095ad28 = 0;
  DAT_0095ad20 = 0;
  DAT_0095ad38 = 0;
  DAT_0095ad30 = 0;
  __cxa_atexit(FUN_00432e64,&DAT_0095ad10,&PTR_LOOP_008764b0);
  DAT_0095ad48 = 0;
  _DAT_0095ad40 = 0;
  uRam000000000095ad58 = 0;
  DAT_0095ad50 = 0;
  DAT_0095ad68 = 0;
  DAT_0095ad60 = 0;
  __cxa_atexit(FUN_00433038,&DAT_0095ad40,&PTR_LOOP_008764b0);
  DAT_0095ad78 = 0;
  _DAT_0095ad70 = 0;
  uRam000000000095ad88 = 0;
  DAT_0095ad80 = 0;
  DAT_0095ad98 = 0;
  DAT_0095ad90 = 0;
  __cxa_atexit(FUN_0043320c,&DAT_0095ad70,&PTR_LOOP_008764b0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047129c with catch @ 00471384
                        */
  DAT_00957a80 = 0;
  DAT_00957a88 = 0x42f00000ffffffff;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047132c with catch @ 004713a0
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004712e4 with catch @ 004713a4
                        */
                    /* try { // try from 004713a8 to 0057144f has its CatchHandler @ 004713a8
                       catch(type#1 @ 00000000) { ... } // from try @ 004713a8 with catch @ 004713a8
                       catch(type#1 @ 00000000) { ... } // from try @ 004714cc with catch @ 004713a8
                        */
  DAT_009578d4 = 0xf;
  DAT_00957ac8 = 0x3fcccccd;
  DAT_00957b98 = 0xbf800000;
  DAT_00957958 = 0;
  _DAT_00957950 = 0;
  ram0x00957998 = 0;
  _DAT_00957990 = 0;
  _DAT_009579a8 = 0;
  DAT_009579a0 = 0;
  _DAT_009579b8 = 0;
  _DAT_009579b0 = 0;
  DAT_00957a68 = 0;
  DAT_00957a60 = 0;
  uRam0000000000957a78 = 0;
  _DAT_00957a70 = 0;
  ram0x00957a0c = 0;
  ram0x00957a04 = 0;
  ram0x00957a1c = 0;
  ram0x00957a14 = 0;
  ram0x00957a2c = 0;
  ram0x00957a24 = 0;
  DAT_00957a30._1_3_ = 0;
  ram0x00957a34 = 0;
  ram0x00957ab4 = 0;
  ram0x00957aac = 0;
  DAT_00957ab0._1_3_ = 0;
  ram0x00957aa4 = 0;
  ram0x00957a9c = 0;
  _DAT_00957a94 = 0;
  _DAT_00957b44 = 0;
  DAT_00957b3c._0_5_ = 0;
  DAT_00957b3c._5_3_ = 0;
  DAT_00957b54._0_5_ = 0;
  DAT_00957b54._5_3_ = 0;
  _DAT_00957b5c = 0;
  DAT_00957b6c = 0;
  DAT_00957b64 = 0;
  DAT_00957b74 = 0;
  ram0x00957bc3 = 0;
  DAT_00957bc0._0_3_ = 0;
  DAT_00957ba8 = 0;
  DAT_00957ba0 = 0;
  DAT_00957bb8._0_3_ = 0;
  DAT_00957bb8._3_5_ = 0;
  DAT_00957bb0 = 0;
  DAT_00957888 = 0;
  uRam0000000000957898 = 0;
  _DAT_00957890 = 0;
  _DAT_009578a8 = 0;
  DAT_009578a0 = 0;
  DAT_009578b8 = 0;
  _DAT_009578b0 = 0;
  DAT_009578c0 = 1;
                    /* try { // try from 00471450 to 00571457 has its CatchHandler @ 00471538 */
  DAT_009578c8 = 0;
  DAT_009578c4 = 0;
  DAT_009578d0 = 1;
  DAT_009578d2 = 1;
  DAT_00957910 = 0;
  DAT_00957918 = 0;
  DAT_009579c8 = 0;
  DAT_009579d0 = 0;
  DAT_00957908 = 0;
  _DAT_009578f0 = 0;
  DAT_009578e8 = 0;
  DAT_00957900 = 0;
  DAT_009578f8 = 0;
  DAT_009578e0 = 0;
  DAT_009578d8 = 0;
  ram0x00957944 = 0;
  DAT_00957940._0_4_ = 0;
  DAT_00957938._0_4_ = 0;
  DAT_00957938._4_4_ = 0;
  DAT_00957930 = 0;
  DAT_00957928 = 0;
  DAT_00957920 = 0;
  DAT_00957968 = 0;
  DAT_00957960 = 0;
  _DAT_00957978 = 0;
  DAT_00957970 = 0;
  DAT_00957988 = 0;
  DAT_00957980 = 0;
  DAT_009579c0 = 0;
  DAT_009579e0 = 0;
  DAT_009579e8 = 0;
  DAT_009579d8 = 0;
  DAT_009579f0 = 0;
  DAT_00957a40 = 0;
  DAT_00957a48 = 0;
  DAT_00957a58 = 0;
  DAT_00957a50 = 0;
  DAT_00957a90 = 0;
  DAT_00957ac0 = 0;
  DAT_00957ad0 = 1;
  DAT_00957af8 = 0;
  DAT_00957b00 = 0;
                    /* try { // try from 004714c4 to 005714cb has its CatchHandler @ 00471560 */
  DAT_00957b08 = 0;
  DAT_00957ae8 = 0;
                    /* try { // try from 004714cc to 00571563 has its CatchHandler @ 004713a8 */
  DAT_00957af0 = 0;
  DAT_00957ad8 = 0;
  DAT_00957ae0 = 0;
  DAT_00957b10 = 1;
  DAT_00957b18 = 0;
  DAT_00957b20 = 0;
  DAT_00957b24 = 1;
  DAT_00957b4c = 0;
  DAT_00957b50 = 0;
  DAT_00957b88 = 0;
  DAT_00957b80 = 0;
  DAT_00957b90 = 0;
  DAT_00957b30 = 0;
  DAT_00957b28 = 0;
  DAT_00957b38 = 0;
  DAT_00957c40 = 0;
  DAT_009579f4._0_5_ = 0;
  DAT_009579f4._5_3_ = 0;
  _DAT_009579fc = 0;
  _DAT_00957bd4 = 0;
  _DAT_00957bcc = 0;
  DAT_00957bd0._1_3_ = 0;
  DAT_00957be8 = 0;
  DAT_00957be0 = 0;
  DAT_00957bf8 = 0;
  _DAT_00957bf0 = 0;
  DAT_00957c08 = 0;
  DAT_00957c00 = 0;
  _DAT_00957c18 = 0;
  DAT_00957c10 = 0;
  DAT_00957c28 = 0;
  DAT_00957c20 = 0;
  DAT_00957c38 = 0;
  _DAT_00957c30 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00471450 with catch @ 00471538
                        */
  __cxa_atexit(FUN_00433294,&DAT_00957888,&PTR_LOOP_008764b0);
  return;
}


/* ELF VA 0x0037153c | thunk_FUN_006424dc */

void thunk_FUN_006424dc(void)

{
  FUN_006424dc();
  return;
}


/* ELF VA 0x00371544 | FUN_00471544 */

bool FUN_00471544(void)

{
  int iVar1;
  
  iVar1 = FUN_0032ef08();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004714c4 with catch @ 00471560
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00471644 with catch @ 00471564
                        */
  return iVar1 == 0xe;
}


/* ELF VA 0x00371568 | FUN_00471568 */

undefined8 FUN_00471568(void)

{
  undefined8 uVar1;
  
  if (DAT_0095fff0 != 0) {
    uVar1 = FUN_004a9ec4();
    return uVar1;
  }
  return 0;
}


/* ELF VA 0x003715a0 | FUN_004715a0 */

bool FUN_004715a0(undefined1 param_1 [16],float param_2,float param_3,float *param_4)

{
  bool bVar1;
  long lVar2;
  float fVar3;
  
  if (DAT_0095fff0 != 0) {
    lVar2 = FUN_004a9ec4();
    bVar1 = false;
    if (lVar2 != 0) {
      fVar3 = (float)FUN_007a5040(lVar2 + 8);
      bVar1 = false;
      *param_4 = fVar3;
      param_4[1] = param_2;
      param_4[2] = param_3;
                    /* try { // try from 00471600 to 00571607 has its CatchHandler @ 0047169c */
      if ((((ABS(fVar3) != INFINITY) && (!NAN(ABS(fVar3)))) && (ABS(param_2) != INFINITY)) &&
         (!NAN(ABS(param_2)))) {
        bVar1 = INFINITY < ABS(param_3) || ABS(param_3) < INFINITY;
      }
    }
    return bVar1;
  }
                    /* try { // try from 0047163c to 00571643 has its CatchHandler @ 00471698 */
  return false;
}


/* ELF VA 0x00371644 | FUN_00471644 */

undefined4 FUN_00471644(void)

{
  long lVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((DAT_0095fff0 != 0) && (lVar1 = FUN_004a9ec4(), lVar1 != 0)) {
    uVar2 = *(undefined4 *)(lVar1 + 0x4b0);
  }
  return uVar2;
}


/* ELF VA 0x00371688 | FUN_00471688 */

bool FUN_00471688(void)

{
  bool bVar1;
  long lVar2;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047163c with catch @ 00471698
                        */
  if (DAT_0095fff0 != 0) {
                    /* try { // try from 004716a0 to 00571783 has its CatchHandler @ 004716a0
                       catch(type#1 @ 00000000) { ... } // from try @ 004716a0 with catch @ 004716a0
                       catch(type#1 @ 00000000) { ... } // from try @ 0047178c with catch @ 004716a0
                        */
    lVar2 = FUN_004a9ec4();
    bVar1 = false;
    if (lVar2 != 0) {
      bVar1 = *(char *)(lVar2 + 0x548) != '\0';
    }
    return bVar1;
  }
  return false;
}


/* ELF VA 0x003716d0 | FUN_004716d0 */

bool FUN_004716d0(void)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = FUN_007a4188(0);
  bVar1 = false;
  if (lVar2 != 0) {
    bVar1 = *(short *)(lVar2 + 0x10e) != 0;
  }
  return bVar1;
}


/* ELF VA 0x00371700 | FUN_00471700 */

undefined8 FUN_00471700(undefined8 *param_1)

{
  ushort uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  uVar4 = FUN_006424dc();
  lVar6 = DAT_0095fff0;
  if ((uVar4 & 1) != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00471784 with catch @ 004717c4
                        */
    if (((DAT_0095b8b0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095b8b0), iVar3 != 0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004718a8 with catch @ 004717c8
                        */
      FUN_004732dc();
      DAT_0095b8a8 = FUN_00310e1c(&DAT_0095b980);
      FUN_00850a04(&DAT_0095b8b0);
    }
    lVar5 = FUN_007a715c(DAT_0095b8a8);
    lVar2 = DAT_0095fff0;
    uVar1 = *(ushort *)(lVar5 + lVar6);
    if ((ulong)uVar1 < 0x5e0) {
      if (((DAT_0095b8c8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095b8c8), iVar3 != 0)) {
        FUN_00473368();
        DAT_0095b8c0 = FUN_004733f4(&DAT_0095b990);
        FUN_00850a04(&DAT_0095b8c8);
      }
      lVar6 = FUN_007a715c(DAT_0095b8c0);
                    /* try { // try from 00471784 to 0057178b has its CatchHandler @ 004717c4 */
      *param_1 = *(undefined8 *)(lVar2 + (ulong)uVar1 * 0xf8 + lVar6 + 0x58);
                    /* try { // try from 0047178c to 005717c7 has its CatchHandler @ 004716a0 */
      return 1;
    }
  }
  return 0;
}


/* ELF VA 0x00371858 | FUN_00471858 */

void FUN_00471858(byte *param_1)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  long lVar6;
  int iVar7;
  long lVar8;
  size_t __n;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  void *__dest;
  long local_98;
  size_t sStack_90;
  void *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined1 local_50;
  undefined1 local_4f;
  long local_48;
  
  lVar11 = DAT_0095fff0;
                    /* try { // try from 00471864 to 0057186b has its CatchHandler @ 00471900 */
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
                    /* try { // try from 00471ae4 to 00571b3f has its CatchHandler @ 00471a28 */
  if (((DAT_0095b8e0 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0095b8e0), iVar7 != 0)) {
    FUN_00473444();
    DAT_0095b8d8 = FUN_004734d0(&DAT_0095b9a0);
    FUN_00850a04(&DAT_0095b8e0);
  }
                    /* try { // try from 004718a0 to 005718a7 has its CatchHandler @ 004718fc */
                    /* try { // try from 004718a8 to 00571903 has its CatchHandler @ 004717c8 */
  lVar8 = FUN_007a715c(DAT_0095b8d8);
  lVar6 = DAT_0095fff0;
  lVar11 = *(long *)(lVar11 + lVar8 + 0x10);
  if (lVar11 == 0) {
    __n = 0;
  }
  else {
    if (((DAT_0095b8f8 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0095b8f8), iVar7 != 0)) {
      FUN_00473528();
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00471adc with catch @ 00471b38
                        */
      DAT_0095b8f0 = FUN_004735b4(&DAT_0095b9b0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00471aac with catch @ 00471b3c
                        */
                    /* try { // try from 00471b40 to 00571c13 has its CatchHandler @ 00471b40
                       catch(type#1 @ 00000000) { ... } // from try @ 00471b40 with catch @ 00471b40
                       catch(type#1 @ 00000000) { ... } // from try @ 00471c1c with catch @ 00471b40
                        */
      FUN_00850a04(&DAT_0095b8f8);
    }
    lVar8 = FUN_007a715c(DAT_0095b8f0);
    lVar11 = (*(code *)(lVar8 + lVar6))(lVar11);
    __n = 0;
    if (lVar11 != 0) {
      local_4f = 0;
      local_50 = *(undefined1 *)(lVar11 + 0x32);
      uStack_58 = *(undefined8 *)(lVar11 + 0x2a);
      uStack_60 = *(undefined8 *)(lVar11 + 0x22);
      uStack_78 = *(undefined8 *)(lVar11 + 10);
      local_80 = *(undefined8 *)(lVar11 + 2);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004718a0 with catch @ 004718fc
                        */
      uStack_68 = *(undefined8 *)(lVar11 + 0x1a);
      local_70 = *(undefined8 *)(lVar11 + 0x12);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00471864 with catch @ 00471900
                        */
                    /* try { // try from 00471904 to 005719e3 has its CatchHandler @ 00471904
                       catch(type#1 @ 00000000) { ... } // from try @ 00471904 with catch @ 00471904
                       catch(type#1 @ 00000000) { ... } // from try @ 004719ec with catch @ 00471904
                        */
      __n = strlen((char *)&local_80);
      if (__n == 0) {
        local_98 = (ulong)local_98._1_7_ << 8;
        *(undefined1 *)((ulong)&local_98 | 1) = 0;
        bVar2 = *param_1;
      }
      else {
        uVar10 = 0;
        do {
          cVar3 = *(char *)((long)&local_80 + uVar10);
          uVar9 = uVar10 + 1;
          if (cVar3 < 0) {
            uVar1 = (int)cVar3 + 0x3e;
            if (uVar1 < 0x1e) {
              uVar9 = uVar10 + 2;
joined_r0x004719a0:
              bVar5 = false;
joined_r0x0047197c:
                    /* try { // try from 004719e4 to 005719eb has its CatchHandler @ 00471a24 */
              if (((uVar9 <= __n) && ((*(byte *)((long)&local_80 + uVar10 + 1) & 0xc0) == 0x80)) &&
                 (((uVar1 & 0xff) < 0x1e ||
                  (((*(byte *)((long)&local_80 + uVar10 + 2) & 0xc0) == 0x80 &&
                   ((bVar5 || ((*(byte *)((long)&local_80 + uVar10 + 3) & 0xc0) == 0x80))))))))
              goto LAB_00471924;
            }
            else {
              if (((int)cVar3 & 0xfffffff0U) == 0xffffffe0) {
                bVar5 = true;
                uVar9 = uVar10 + 3;
                goto joined_r0x0047197c;
              }
              if ((int)cVar3 + 0x10U < 5) {
                uVar9 = uVar10 + 4;
                goto joined_r0x004719a0;
              }
            }
                    /* try { // try from 004719ec to 00571a27 has its CatchHandler @ 00471904 */
            FUN_00461460(&local_98,&local_80,__n);
            if ((*param_1 & 1) == 0) goto LAB_00471a2c;
            goto LAB_00471a24;
          }
LAB_00471924:
          uVar10 = uVar9;
        } while (uVar9 < __n);
        if (0xffffffffffffffef < __n) {
          if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_98);
          }
          goto LAB_00471ba4;
        }
        if (__n < 0x17) {
          __dest = (void *)((ulong)&local_98 | 1);
          local_98 = CONCAT71(local_98._1_7_,(char)((int)__n << 1));
        }
        else {
                    /* try { // try from 00471aac to 00571ab3 has its CatchHandler @ 00471b3c */
          __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
          local_98 = (__n | 0xf) + 2;
          sStack_90 = __n;
          local_88 = __dest;
        }
        memcpy(__dest,&local_80,__n);
        *(undefined1 *)((long)__dest + __n) = 0;
        bVar2 = *param_1;
                    /* try { // try from 00471adc to 00571ae3 has its CatchHandler @ 00471b38 */
      }
      if ((bVar2 & 1) != 0) {
LAB_00471a24:
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004719e4 with catch @ 00471a24
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00471ae4 with catch @ 00471a28
                        */
        free(*(void **)(param_1 + 0x10));
      }
LAB_00471a2c:
      *(size_t *)(param_1 + 8) = sStack_90;
      *(long *)param_1 = local_98;
      uVar10 = (ulong)(*param_1 >> 1);
      if ((*param_1 & 1) != 0) {
        uVar10 = *(ulong *)(param_1 + 8);
      }
      *(void **)(param_1 + 0x10) = local_88;
      __n = (size_t)(uVar10 != 0);
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_48) {
    return;
  }
LAB_00471ba4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(__n);
}


/* ELF VA 0x00371ba8 | FUN_00471ba8 */

undefined8 FUN_00471ba8(ulong param_1,float *param_2)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  int *piVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  uVar2 = FUN_006424dc();
  lVar5 = DAT_0095fff0;
  if ((uVar2 & 1) != 0) {
    if (((DAT_0095b910 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095b910), iVar1 != 0)) {
      FUN_0047360c();
      DAT_0095b908 = FUN_0033974c(&DAT_0095b9c0);
      FUN_00850a04(&DAT_0095b910);
                    /* try { // try from 00471cf4 to 00571cfb has its CatchHandler @ 00471d90 */
    }
    lVar3 = FUN_007a715c(DAT_0095b908);
    iVar1 = 0xa94021;
    piVar4 = (int *)(lVar3 + lVar5 + 0x6c);
    lVar5 = 0x20;
    if ((param_1 & 1) != 0) {
      iVar1 = 0xa94022;
    }
    do {
      if ((*piVar4 == iVar1) && ((*(byte *)((long)piVar4 + -2) & 1) != 0)) {
        fVar6 = ABS((float)piVar4[-0xf]);
        if ((fVar6 != INFINITY) && (!NAN(fVar6))) {
          fVar6 = (float)piVar4[-0xe];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00471c14 with catch @ 00471c54
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00471d38 with catch @ 00471c58
                        */
          fVar7 = ABS(fVar6);
          if ((fVar7 != INFINITY) && (!NAN(fVar7))) {
            fVar7 = (float)piVar4[-0xd];
            fVar8 = ABS(fVar7);
            if ((fVar8 != INFINITY) && (!NAN(fVar8))) {
              *param_2 = (float)piVar4[-0xf];
              param_2[1] = fVar6;
              param_2[2] = fVar7 + 1.0;
              return 1;
            }
          }
        }
      }
      lVar5 = lVar5 + -1;
                    /* try { // try from 00471c1c to 00571c57 has its CatchHandler @ 00471b40 */
      piVar4 = piVar4 + 0x26;
    } while (lVar5 != 0);
  }
  return 0;
}


/* ELF VA 0x00371d10 | FUN_00471d10 */

void FUN_00471d10(float param_1,byte *param_2,float *param_3,float *param_4)

{
  void *pvVar1;
  size_t sVar2;
  void *pvVar3;
  byte *pbVar4;
  byte bVar5;
  long lVar6;
  byte bVar7;
  void *__ptr;
  bool bVar8;
  undefined1 uVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  long lVar14;
  void *pvVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  byte local_e8 [8];
  size_t local_e0;
  byte *local_d8;
  byte local_d0 [8];
  ulong local_c8;
  void *local_c0;
  byte local_b8;
  undefined7 uStack_b7;
  ulong uStack_b0;
  void *local_a8;
  long local_a0;
  
                    /* try { // try from 00471d30 to 00571d37 has its CatchHandler @ 00471d8c */
                    /* try { // try from 00471d38 to 00571d93 has its CatchHandler @ 00471c58 */
  lVar6 = tpidr_el0;
  local_a0 = *(long *)(lVar6 + 0x28);
  uVar11 = FUN_006424dc();
  if ((uVar11 & 1) == 0) {
    uVar9 = 0;
  }
  else {
    uVar11 = *(ulong *)(param_2 + 8);
    pbVar4 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar4 = param_2 + 1;
      uVar11 = (ulong)(*param_2 >> 1);
    }
    FUN_00460c48(local_e8,pbVar4,uVar11);
    lVar16 = DAT_0095fff0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00471d30 with catch @ 00471d8c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00471cf4 with catch @ 00471d90
                        */
                    /* try { // try from 00471d94 to 00571e73 has its CatchHandler @ 00471d94
                       catch(type#1 @ 00000000) { ... } // from try @ 00471d94 with catch @ 00471d94
                       catch(type#1 @ 00000000) { ... } // from try @ 00471e7c with catch @ 00471d94
                        */
    if (((DAT_0095b8e0 & 1) == 0) && (iVar10 = FUN_008508d4(&DAT_0095b8e0), iVar10 != 0)) {
      FUN_00473444();
      DAT_0095b8d8 = FUN_004734d0(&DAT_0095b9a0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047205c with catch @ 004720b4
                        */
      FUN_00850a04(&DAT_0095b8e0);
    }
    lVar12 = FUN_007a715c(DAT_0095b8d8);
    lVar16 = *(long *)(lVar16 + lVar12 + 0x28);
    if (lVar16 == 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0;
      lVar12 = 0;
      do {
        lVar14 = *(long *)(lVar16 + lVar12 * 8);
        if (((lVar14 != 0) && (*(short *)(lVar14 + 0x36) == -1)) &&
           (*(short *)(lVar14 + 0x38) == -1)) {
          fVar17 = *(float *)(lVar14 + 0x24);
          if ((ABS(fVar17) != INFINITY) && (!NAN(ABS(fVar17)))) {
            fVar18 = *(float *)(lVar14 + 0x28);
            if ((ABS(fVar18) != INFINITY) && (!NAN(ABS(fVar18)))) {
              fVar20 = *(float *)(lVar14 + 0x2c);
                    /* try { // try from 00471e74 to 00571e7b has its CatchHandler @ 00471eb4 */
                    /* try { // try from 00471e7c to 00571eb7 has its CatchHandler @ 00471d94 */
              if (((ABS(fVar20) != INFINITY) && (!NAN(ABS(fVar20)))) &&
                 (fVar19 = SQRT((param_3[1] - fVar18) * (param_3[1] - fVar18) +
                                (*param_3 - fVar17) * (*param_3 - fVar17) +
                                (param_3[2] - fVar20) * (param_3[2] - fVar20)), fVar19 <= param_1))
              {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00471e74 with catch @ 00471eb4
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00471ff8 with catch @ 00471eb8
                       catch(type#1 @ 00000000) { ... } // from try @ 00472064 with catch @ 00471eb8
                        */
                FUN_004739cc(&local_b8);
                sVar2 = (ulong)(local_e8[0] >> 1);
                if ((local_e8[0] & 1) != 0) {
                  sVar2 = local_e0;
                }
                if (sVar2 != 0) {
                  uVar11 = (ulong)(local_b8 >> 1);
                  pvVar3 = (void *)((ulong)&local_b8 | 1);
                  if ((local_b8 & 1) != 0) {
                    uVar11 = uStack_b0;
                    pvVar3 = local_a8;
                  }
                  FUN_00460c48(local_d0,pvVar3,uVar11);
                  __ptr = local_c0;
                  bVar7 = local_d0[0];
                  pvVar3 = (void *)((ulong)local_d0 | 1);
                  if ((local_d0[0] & 1) != 0) {
                    pvVar3 = local_c0;
                  }
                  pbVar4 = (byte *)((ulong)local_e8 | 1);
                  sVar2 = (ulong)(local_e8[0] >> 1);
                  if ((local_e8[0] & 1) != 0) {
                    pbVar4 = local_d8;
                    sVar2 = local_e0;
                  }
                    /* try { // try from 00471f20 to 00571f27 has its CatchHandler @ 004720d4 */
                  if (sVar2 == 0) {
                    bVar8 = false;
                    /* try { // try from 00471f54 to 00571f5b has its CatchHandler @ 0047210c */
                  }
                  else {
                    uVar11 = (ulong)(local_d0[0] >> 1);
                    if ((local_d0[0] & 1) != 0) {
                      uVar11 = local_c8;
                    }
                    if ((long)uVar11 < (long)sVar2) {
                      bVar8 = true;
                    }
                    else {
                      bVar5 = *pbVar4;
                      pvVar1 = (void *)((long)pvVar3 + uVar11);
                      pvVar13 = pvVar3;
                      do {
                    /* try { // try from 00471fbc to 00571fc3 has its CatchHandler @ 004720e8 */
                        pvVar15 = pvVar1;
                        if (((0xfffffffffffffffe < uVar11 - sVar2) ||
                            (pvVar13 = memchr(pvVar13,(uint)bVar5,(uVar11 - sVar2) + 1),
                            pvVar13 == (void *)0x0)) ||
                           (iVar10 = memcmp(pvVar13,pbVar4,sVar2), pvVar15 = pvVar13, iVar10 == 0))
                        break;
                        pvVar13 = (void *)((long)pvVar13 + 1);
                        uVar11 = (long)pvVar1 - (long)pvVar13;
                    /* try { // try from 00471ff0 to 00571ff7 has its CatchHandler @ 00472108 */
                        pvVar15 = pvVar1;
                      } while ((long)sVar2 <= (long)uVar11);
                    /* try { // try from 00471ff8 to 00572013 has its CatchHandler @ 00471eb8 */
                    /* try { // try from 00472014 to 0057201b has its CatchHandler @ 004720c4 */
                      bVar8 = pvVar15 == pvVar1 || (long)pvVar15 - (long)pvVar3 == -1;
                    }
                  }
                  if ((bVar7 & 1) != 0) {
                    free(__ptr);
                  }
                  if (bVar8) {
                    if ((local_b8 & 1) != 0) {
                      free(local_a8);
                    }
                    goto LAB_00471e10;
                  }
                }
                *param_4 = fVar17;
                param_4[1] = fVar18;
                    /* try { // try from 00471f8c to 00571f93 has its CatchHandler @ 004720fc */
                param_4[2] = fVar20;
                param_4[3] = fVar19;
                if (((uint)param_4[4] & 1) != 0) {
                  free(*(void **)(param_4 + 8));
                }
                uVar9 = 1;
                *(ulong *)(param_4 + 6) = uStack_b0;
                *(ulong *)(param_4 + 4) = CONCAT71(uStack_b7,local_b8);
                *(void **)(param_4 + 8) = local_a8;
                param_1 = fVar19;
              }
            }
          }
        }
LAB_00471e10:
        lVar12 = lVar12 + 1;
      } while (lVar12 != 0xde0);
    }
    if ((local_e8[0] & 1) != 0) {
      free(local_d8);
    }
  }
                    /* try { // try from 00472048 to 0057204f has its CatchHandler @ 004720f8 */
  if (*(long *)(lVar6 + 0x28) != local_a0) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar9);
  }
                    /* try { // try from 0047205c to 00572063 has its CatchHandler @ 004720b4 */
                    /* try { // try from 00472064 to 00572133 has its CatchHandler @ 00471eb8 */
  return;
}


/* ELF VA 0x00372148 | FUN_00472148 */

void FUN_00472148(long *param_1,float param_2,float *param_3,ulong param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  undefined8 *puVar8;
  byte bVar9;
  long *plVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  ulong local_a8;
  ulong uStack_a0;
  void *local_98;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar6 = FUN_006424dc();
  lVar11 = DAT_0095fff0;
  if ((uVar6 & 1) != 0) {
    if (((DAT_0095b8e0 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0095b8e0), iVar5 != 0)) {
      FUN_00473444();
      DAT_0095b8d8 = FUN_004734d0(&DAT_0095b9a0);
                    /* try { // try from 004723e8 to 005723ef has its CatchHandler @ 00472484 */
      FUN_00850a04(&DAT_0095b8e0);
    }
    lVar7 = FUN_007a715c(DAT_0095b8d8);
    plVar10 = *(long **)(lVar11 + lVar7 + 0x28);
    if (plVar10 != (long *)0x0) {
      lVar11 = 0xde0;
      do {
        lVar7 = *plVar10;
        if (((lVar7 != 0) && (*(short *)(lVar7 + 0x36) == -1)) && (*(short *)(lVar7 + 0x38) == -1))
        {
          fVar12 = *(float *)(lVar7 + 0x24);
          if ((ABS(fVar12) != INFINITY) && (!NAN(ABS(fVar12)))) {
                    /* try { // try from 00472220 to 00572227 has its CatchHandler @ 00472308 */
            fVar13 = *(float *)(lVar7 + 0x28);
            if ((ABS(fVar13) != INFINITY) && (!NAN(ABS(fVar13)))) {
              fVar14 = *(float *)(lVar7 + 0x2c);
              if (((ABS(fVar14) != INFINITY) && (!NAN(ABS(fVar14)))) &&
                 (fVar15 = SQRT((param_3[1] - fVar13) * (param_3[1] - fVar13) +
                                (*param_3 - fVar12) * (*param_3 - fVar12) +
                                (param_3[2] - fVar14) * (param_3[2] - fVar14)), fVar15 <= param_2))
              {
                local_90 = fVar12;
                fStack_8c = fVar13;
                fStack_88 = fVar14;
                fStack_84 = fVar15;
                FUN_004739cc(&local_a8);
                    /* try { // try from 00472290 to 00572297 has its CatchHandler @ 00472348 */
                uStack_78 = uStack_a0;
                local_80 = local_a8;
                uVar4 = local_80;
                    /* try { // try from 00472298 to 0057234b has its CatchHandler @ 00472134 */
                local_70 = local_98;
                local_80._0_1_ = (byte)local_a8;
                bVar9 = (byte)local_80 & 1;
                uVar6 = (ulong)((byte)local_80 >> 1);
                if ((local_a8 & 1) != 0) {
                  uVar6 = uStack_a0;
                }
                local_80 = uVar4;
                if (uVar6 != 0) {
                  puVar1 = (undefined8 *)param_1[1];
                  if (puVar1 < (undefined8 *)param_1[2]) {
                    bVar9 = 0;
                    puVar8 = puVar1 + 5;
                    puVar1[1] = CONCAT44(fStack_84,fStack_88);
                    *puVar1 = CONCAT44(fStack_8c,local_90);
                    puVar1[4] = local_98;
                    puVar1[3] = uStack_a0;
                    puVar1[2] = local_a8;
                    uStack_78 = 0;
                    local_70 = (void *)0x0;
                    local_80 = 0;
                  }
                  else {
                    puVar8 = (undefined8 *)FUN_00473cb0(param_1,&local_90);
                    bVar9 = (byte)local_80 & 1;
                  }
                  param_1[1] = (long)puVar8;
                }
                if (bVar9 != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00472220 with catch @ 00472308
                        */
                  free(local_70);
                }
              }
            }
          }
        }
        lVar11 = lVar11 + -1;
        plVar10 = plVar10 + 1;
                    /* try { // try from 004721e4 to 005721eb has its CatchHandler @ 00472318 */
      } while (lVar11 != 0);
    }
    lVar7 = *param_1;
    lVar2 = param_1[1];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004721e4 with catch @ 00472318
                        */
    lVar11 = 0;
    if (lVar2 != lVar7) {
      lVar11 = LZCOUNT((lVar2 - lVar7 >> 3) * -0x3333333333333333) * -2 + 0x7e;
    }
    FUN_00473e48(lVar7,lVar2,lVar11,1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00472290 with catch @ 00472348
                        */
    lVar11 = param_1[1];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047242c with catch @ 0047234c
                        */
    uVar6 = (lVar11 - *param_1 >> 3) * -0x3333333333333333;
    if (param_4 <= uVar6 && uVar6 - param_4 != 0) {
      lVar7 = *param_1 + param_4 * 0x28;
      for (; lVar11 != lVar7; lVar11 = lVar11 + -0x28) {
        if ((*(byte *)(lVar11 + -0x18) & 1) != 0) {
          free(*(void **)(lVar11 + -8));
        }
      }
      param_1[1] = lVar7;
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00372458 | FUN_00472458 */

void FUN_00472458(undefined8 *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  __ptr = (void *)*param_1;
  if (__ptr == (void *)0x0) {
    return;
  }
  pvVar1 = (void *)param_1[1];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00472424 with catch @ 00472480
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004723e8 with catch @ 00472484
                        */
  if (pvVar1 == __ptr) {
                    /* try { // try from 00472488 to 00572567 has its CatchHandler @ 00472488
                       catch(type#1 @ 00000000) { ... } // from try @ 00472488 with catch @ 00472488
                       catch(type#1 @ 00000000) { ... } // from try @ 00472570 with catch @ 00472488
                        */
    param_1[1] = __ptr;
    free(__ptr);
    return;
  }
  do {
    if ((*(byte *)((long)pvVar1 + -0x18) & 1) != 0) {
      free(*(void **)((long)pvVar1 + -8));
    }
    pvVar1 = (void *)((long)pvVar1 + -0x28);
  } while (pvVar1 != __ptr);
  param_1[1] = __ptr;
  free((void *)*param_1);
  return;
}


/* ELF VA 0x003724f0 | FUN_004724f0 */

undefined8 FUN_004724f0(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_006424dc();
  if ((uVar1 & 1) != 0) {
    uVar2 = FUN_00472568(param_1,0x40,param_2,param_3,param_4);
    return uVar2;
  }
  return 0;
}


/* ELF VA 0x00372568 | FUN_00472568 */

undefined1 FUN_00472568(float param_1,long param_2,float param_3,float *param_4,float *param_5)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  lVar6 = DAT_0095fff0;
                    /* try { // try from 00472570 to 005725ab has its CatchHandler @ 00472488 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00472568 with catch @ 004725a8
                        */
                    /* try { // try from 004725ac to 00572653 has its CatchHandler @ 004725ac
                       catch() { ... } // from try @ 004725ac with catch @ 004725ac
                       catch() { ... } // from try @ 004726a8 with catch @ 004725ac */
                    /* try { // try from 00472758 to 00572787 has its CatchHandler @ 004726f4 */
  if (((DAT_0095b8e0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095b8e0), iVar3 != 0)) {
    FUN_00473444();
                    /* catch() { ... } // from try @ 0047271c with catch @ 0047276c */
    DAT_0095b8d8 = FUN_004734d0(&DAT_0095b9a0);
                    /* catch() { ... } // from try @ 0047288c with catch @ 00472788 */
    FUN_00850a04(&DAT_0095b8e0);
  }
  lVar4 = FUN_007a715c(DAT_0095b8d8);
  plVar5 = *(long **)(lVar6 + param_2 + lVar4);
  if (plVar5 == (long *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0;
    lVar6 = 1000;
    if ((int)param_3 < 0) {
      do {
        lVar4 = *plVar5;
        if (lVar4 != 0) {
          fVar7 = *(float *)(lVar4 + 0x38);
                    /* catch() { ... } // from try @ 0047266c with catch @ 004726a8
                       try { // try from 004726a8 to 005726f3 has its CatchHandler @ 004725ac */
          if ((ABS(fVar7) != INFINITY) && (!NAN(ABS(fVar7)))) {
            fVar8 = *(float *)(lVar4 + 0x3c);
                    /* catch() { ... } // from try @ 00472654 with catch @ 004726cc */
            if ((ABS(fVar8) != INFINITY) && (!NAN(ABS(fVar8)))) {
              fVar9 = *(float *)(lVar4 + 0x40);
                    /* catch() { ... } // from try @ 00472758 with catch @ 004726f4 */
              if (((ABS(fVar9) != INFINITY) && (!NAN(ABS(fVar9)))) &&
                 (fVar10 = SQRT((param_4[1] - fVar8) * (param_4[1] - fVar8) +
                                (*param_4 - fVar7) * (*param_4 - fVar7) +
                                (param_4[2] - fVar9) * (param_4[2] - fVar9)), fVar10 <= param_1)) {
                uVar1 = *(ushort *)(lVar4 + 0x98);
                    /* try { // try from 0047271c to 00572757 has its CatchHandler @ 0047276c */
                uVar2 = 1;
                *param_5 = fVar7;
                param_5[1] = fVar8;
                param_5[2] = fVar9;
                param_5[3] = fVar10;
                param_5[4] = (float)(uint)uVar1;
                param_1 = fVar10;
              }
            }
          }
        }
        lVar6 = lVar6 + -1;
        plVar5 = plVar5 + 1;
      } while (lVar6 != 0);
    }
    else {
      do {
        lVar4 = *plVar5;
        if ((lVar4 != 0) && ((float)(uint)*(ushort *)(lVar4 + 0x98) == param_3)) {
          fVar7 = *(float *)(lVar4 + 0x38);
          if ((ABS(fVar7) != INFINITY) && (!NAN(ABS(fVar7)))) {
            fVar8 = *(float *)(lVar4 + 0x3c);
            if ((ABS(fVar8) != INFINITY) && (!NAN(ABS(fVar8)))) {
              fVar9 = *(float *)(lVar4 + 0x40);
                    /* try { // try from 00472654 to 00572663 has its CatchHandler @ 004726cc */
                    /* try { // try from 0047266c to 005726a7 has its CatchHandler @ 004726a8 */
              if ((ABS(fVar9) != INFINITY) &&
                 ((!NAN(ABS(fVar9)) &&
                  (fVar10 = SQRT((param_4[1] - fVar8) * (param_4[1] - fVar8) +
                                 (*param_4 - fVar7) * (*param_4 - fVar7) +
                                 (param_4[2] - fVar9) * (param_4[2] - fVar9)), fVar10 <= param_1))))
              {
                uVar2 = 1;
                *param_5 = fVar7;
                param_5[1] = fVar8;
                param_5[2] = fVar9;
                param_5[3] = fVar10;
                param_5[4] = param_3;
                param_1 = fVar10;
              }
            }
          }
        }
        lVar6 = lVar6 + -1;
        plVar5 = plVar5 + 1;
      } while (lVar6 != 0);
    }
  }
  return uVar2;
}


/* ELF VA 0x003727a8 | FUN_004727a8 */

undefined8 FUN_004727a8(undefined4 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4)

{
  ulong uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_006424dc();
  if ((uVar1 & 1) != 0) {
                    /* try { // try from 004727e8 to 005727ef has its CatchHandler @ 0047294c */
                    /* try { // try from 004727f0 to 00572813 has its CatchHandler @ 00472934 */
    uVar2 = FUN_00472568(param_1,0x48,param_2,param_3,param_4);
    return uVar2;
  }
  return 0;
}


/* ELF VA 0x00372820 | FUN_00472820 */

void FUN_00472820(ulong *param_1,float param_2,float *param_3,ulong param_4)

{
  float *pfVar1;
  ulong uVar2;
  ushort uVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  float *pfVar8;
  long lVar9;
  float *pfVar10;
  ulong uVar11;
  ulong uVar12;
  float *__ptr;
  long lVar13;
  float *pfVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
                    /* try { // try from 00472828 to 0057283b has its CatchHandler @ 00472910 */
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar5 = FUN_006424dc();
  if ((uVar5 & 1) == 0) {
                    /* try { // try from 00472ab0 to 00572ab7 has its CatchHandler @ 00472f24 */
                    /* try { // try from 00472ab8 to 00572cbb has its CatchHandler @ 00472a5c */
    return;
  }
                    /* try { // try from 00472884 to 0057288b has its CatchHandler @ 004728f4 */
  uVar5 = param_4;
  __ptr = DAT_0095fff0;
  if ((DAT_0095b8e0 & 1) == 0) goto LAB_00472acc;
LAB_00472888:
                    /* try { // try from 0047288c to 0057297b has its CatchHandler @ 00472788 */
  lVar6 = FUN_007a715c(DAT_0095b8d8);
  lVar6 = *(long *)((long)__ptr + lVar6 + 0x48);
  if (lVar6 == 0) {
LAB_00472a48:
    uVar2 = *param_1;
    uVar11 = param_1[1];
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00472ab8 with catch @ 00472a5c
                       catch(type#1 @ 00000000) { ... } // from try @ 00472dec with catch @ 00472a5c
                        */
    uVar12 = ((long)(uVar11 - uVar2) >> 2) * -0x3333333333333333;
    lVar6 = 0;
    if (uVar11 != uVar2) {
      lVar6 = LZCOUNT(uVar12) * -2 + 0x7e;
    }
    FUN_0047541c(uVar2,uVar11,lVar6,1);
    if (uVar12 < uVar5 || uVar12 - uVar5 == 0) {
      return;
    }
    param_1[1] = uVar2 + uVar5 * 0x14;
    return;
  }
  lVar13 = 0;
  do {
    lVar7 = *(long *)(lVar6 + lVar13 * 8);
    if (lVar7 != 0) {
      fVar17 = *(float *)(lVar7 + 0x38);
                    /* catch() { ... } // from try @ 00472884 with catch @ 004728f4 */
      if ((ABS(fVar17) != INFINITY) && (!NAN(ABS(fVar17)))) {
        fVar18 = *(float *)(lVar7 + 0x3c);
                    /* catch() { ... } // from try @ 00472828 with catch @ 00472910 */
        if ((ABS(fVar18) != INFINITY) && (!NAN(ABS(fVar18)))) {
          fVar19 = *(float *)(lVar7 + 0x40);
                    /* catch() { ... } // from try @ 004727f0 with catch @ 00472934 */
                    /* catch() { ... } // from try @ 004727e8 with catch @ 0047294c */
          if (((ABS(fVar19) != INFINITY) && (!NAN(ABS(fVar19)))) &&
             (fVar20 = SQRT((param_3[1] - fVar18) * (param_3[1] - fVar18) +
                            (*param_3 - fVar17) * (*param_3 - fVar17) +
                            (param_3[2] - fVar19) * (param_3[2] - fVar19)), fVar20 <= param_2)) {
            __ptr = (float *)param_1[1];
            uVar3 = *(ushort *)(lVar7 + 0x98);
            if (__ptr < (float *)param_1[2]) {
              *__ptr = fVar17;
              __ptr[1] = fVar18;
              pfVar8 = __ptr + 5;
              __ptr[2] = fVar19;
              __ptr[3] = fVar20;
              __ptr[4] = (float)(uint)uVar3;
            }
            else {
              pfVar14 = (float *)*param_1;
              lVar7 = (long)__ptr - (long)pfVar14 >> 2;
              param_4 = lVar7 * -0x3333333333333333;
                    /* catch() { ... } // from try @ 00472a24 with catch @ 0047297c */
              uVar2 = param_4 + 1;
              if (0xccccccccccccccc < uVar2) break;
              lVar9 = (long)param_1[2] - (long)pfVar14 >> 2;
              uVar11 = lVar9 * -0x6666666666666666;
              if (uVar11 < uVar2 || uVar11 - uVar2 == 0) {
                uVar11 = uVar2;
              }
              if (0x666666666666665 < (ulong)(lVar9 * -0x3333333333333333)) {
                uVar11 = 0xccccccccccccccc;
              }
                    /* try { // try from 004729b0 to 00572a23 has its CatchHandler @ 00472a40 */
              if (uVar11 == 0) {
                lVar9 = 0;
              }
              else {
                if (0xccccccccccccccc < uVar11) {
                    /* WARNING: Subroutine does not return */
                  FUN_002e1818();
                }
                lVar9 = FUN_0086ab34(uVar11 * 0x14);
              }
              pfVar8 = (float *)(lVar9 + lVar7 * 4);
              *pfVar8 = fVar17;
              pfVar8[1] = fVar18;
              pfVar8[2] = fVar19;
              pfVar8[3] = fVar20;
              pfVar8[4] = (float)(uint)uVar3;
              pfVar10 = pfVar8;
              if (__ptr != pfVar14) {
                do {
                  pfVar1 = __ptr + -1;
                  uVar16 = *(undefined8 *)(__ptr + -3);
                  uVar15 = *(undefined8 *)(__ptr + -5);
                  __ptr = __ptr + -5;
                  pfVar10[-1] = *pfVar1;
                  *(undefined8 *)(pfVar10 + -3) = uVar16;
                  *(undefined8 *)(pfVar10 + -5) = uVar15;
                  pfVar10 = pfVar10 + -5;
                } while (__ptr != pfVar14);
                __ptr = (float *)*param_1;
              }
              pfVar8 = pfVar8 + 5;
              *param_1 = (ulong)pfVar10;
              param_1[1] = (ulong)pfVar8;
                    /* try { // try from 00472a24 to 00572a5b has its CatchHandler @ 0047297c */
              param_1[2] = lVar9 + uVar11 * 0x14;
              if (__ptr != (float *)0x0) {
                free(__ptr);
              }
            }
            param_1[1] = (ulong)pfVar8;
          }
        }
      }
    }
    lVar13 = lVar13 + 1;
    if (lVar13 == 1000) goto LAB_00472a48;
  } while( true );
  FUN_00475404(param_1);
LAB_00472acc:
  iVar4 = FUN_008508d4(&DAT_0095b8e0);
  uVar5 = param_4;
  if (iVar4 != 0) {
    FUN_00473444();
    DAT_0095b8d8 = FUN_004734d0(&DAT_0095b9a0);
    FUN_00850a04(&DAT_0095b8e0);
  }
  goto LAB_00472888;
}


/* ELF VA 0x00372b40 | FUN_00472b40 */

int FUN_00472b40(float param_1,float *param_2,float *param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar3 = DAT_0095fff0;
  if (((DAT_0095b8e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095b8e0), iVar1 != 0)) {
    FUN_00473444();
    DAT_0095b8d8 = FUN_004734d0(&DAT_0095b9a0);
                    /* try { // try from 00472cbc to 00572cc3 has its CatchHandler @ 00472efc */
    FUN_00850a04(&DAT_0095b8e0);
  }
  lVar2 = FUN_007a715c(DAT_0095b8d8);
  plVar5 = *(long **)(lVar3 + lVar2 + 0x10);
  lVar3 = 0;
  if (DAT_0095fff0 != 0) {
    lVar3 = FUN_004a9ec4();
  }
  iVar1 = 0;
  if (plVar5 == (long *)0x0) {
    fVar7 = 1e+09;
  }
  else {
    lVar2 = 0x5e0;
    fVar6 = 1e+09;
    do {
      plVar5 = plVar5 + 1;
      fVar7 = fVar6;
      if (((*plVar5 != 0) && (lVar4 = *(long *)(*plVar5 + 0x10), lVar4 != 0)) && (lVar4 != lVar3)) {
        fVar8 = ABS(*(float *)(lVar4 + 0x38));
        if ((fVar8 != INFINITY) && (!NAN(fVar8))) {
          fVar8 = ABS(*(float *)(lVar4 + 0x3c));
          if ((fVar8 != INFINITY) && (!NAN(fVar8))) {
            fVar8 = ABS(*(float *)(lVar4 + 0x40));
            if ((fVar8 != INFINITY) && (!NAN(fVar8))) {
              fVar8 = param_2[1] - *(float *)(lVar4 + 0x3c);
              fVar7 = *param_2 - *(float *)(lVar4 + 0x38);
              fVar9 = param_2[2] - *(float *)(lVar4 + 0x40);
              fVar8 = SQRT(fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9);
              fVar7 = fVar8;
              if (fVar6 <= fVar8) {
                fVar7 = fVar6;
              }
              if (fVar8 <= param_1) {
                iVar1 = iVar1 + 1;
              }
            }
          }
        }
      }
      lVar2 = lVar2 + -1;
      fVar6 = fVar7;
    } while (lVar2 != 0);
  }
  if (param_3 != (float *)0x0) {
    *param_3 = fVar7;
  }
  return iVar1;
}


/* ELF VA 0x00372ce8 | thunk_FUN_006424dc */

void thunk_FUN_006424dc(void)

{
  FUN_006424dc();
  return;
}


/* ELF VA 0x00372cf0 | FUN_00472cf0 */

uint FUN_00472cf0(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  undefined8 local_58;
  undefined4 local_50;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_006424dc();
  if ((uVar3 & 1) == 0) {
    uVar2 = 1;
  }
  else {
    local_48 = *param_1;
    local_40 = *(undefined4 *)(param_1 + 1);
    local_58 = *param_2;
    local_50 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 00472d68 to 00572deb has its CatchHandler @ 00472ef8 */
    uVar2 = FUN_007a4b24(&local_48,&local_58,1,1,0,1,1,0,0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar2 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00372da4 | FUN_00472da4 */

undefined8 FUN_00472da4(float *param_1,float *param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  lVar1 = DAT_0095fff0;
  if (DAT_0095fff0 != 0) {
    if (((DAT_0095b928 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095b928), iVar2 != 0)) {
      FUN_00473698();
      DAT_0095b920 = FUN_00473724(&DAT_0095b9d0);
      FUN_00850a04(&DAT_0095b928);
    }
    lVar3 = FUN_007a715c(DAT_0095b920);
                    /* try { // try from 00472dec to 00572f27 has its CatchHandler @ 00472a5c */
    uVar4 = 0;
    fVar6 = *(float *)(lVar3 + lVar1 + 0x10);
    fVar5 = *(float *)(lVar3 + lVar1 + 0x14);
    fVar7 = SQRT(fVar5 * fVar5 + fVar6 * fVar6);
    if (((0.05 <= fVar7) && (ABS(fVar7) != INFINITY)) && (!NAN(ABS(fVar7)))) {
      uVar4 = 1;
      *param_1 = fVar6 / fVar7;
      *param_2 = fVar5 / fVar7;
    }
    return uVar4;
  }
  return 0;
}


/* ELF VA 0x00372ec0 | FUN_00472ec0 */

undefined8 FUN_00472ec0(undefined4 param_1)

{
  long *plVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  
  iVar3 = FUN_0032ef08();
  if (iVar3 == 0xe) {
    lVar2 = DAT_0095fff0;
    if (((int)DAT_00883548 < 0) && (uVar5 = FUN_006424dc(), lVar2 = DAT_0095fff0, (uVar5 & 1) != 0))
    {
      if (((DAT_0095b940 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095b940), iVar3 != 0)) {
        FUN_00473778();
        DAT_0095b938 = FUN_00386b70(&DAT_0095b9e0);
        FUN_00850a04(&DAT_0095b940);
      }
      lVar4 = FUN_007a715c(DAT_0095b938);
      plVar1 = (long *)(lVar4 + lVar2);
      uVar5 = FUN_006425ac(plVar1,0x10);
      if ((uVar5 & 1) == 0) {
        DAT_00883548 = 0;
        return 0;
      }
      DAT_00883548 = (uint)(*plVar1 == -0x56ec84022efa7c01 && plVar1[1] == -0x56eab00b56eba804);
      lVar2 = DAT_0095fff0;
    }
    DAT_0095fff0 = lVar2;
    if (DAT_00883548 == 1) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00472d68 with catch @ 00472ef8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00472cbc with catch @ 00472efc
                        */
      if (((DAT_0095b958 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0095b958), iVar3 != 0)) {
        FUN_00473804();
        DAT_0095b950 = FUN_00473890(&DAT_0095b9f0);
        FUN_00850a04(&DAT_0095b958);
      }
      lVar4 = FUN_007a715c(DAT_0095b950);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00472ab0 with catch @ 00472f24
                        */
      (*(code *)(lVar4 + lVar2))(0,param_1,2);
      return 1;
    }
  }
  return 0;
}


/* ELF VA 0x003730a8 | FUN_004730a8 */

undefined8 FUN_004730a8(undefined4 param_1,byte *param_2)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  byte *pbVar5;
  
  iVar2 = FUN_0032ef08();
  if ((iVar2 == 0xe) && (uVar3 = FUN_006424dc(), lVar1 = DAT_0095fff0, (uVar3 & 1) != 0)) {
    uVar3 = (ulong)(*param_2 >> 1);
    if ((*param_2 & 1) != 0) {
      uVar3 = *(ulong *)(param_2 + 8);
    }
    if (uVar3 != 0) {
      if (((DAT_0095b970 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0095b970), iVar2 != 0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004731c8 with catch @ 00473174
                        */
        FUN_004738e8();
        DAT_0095b968 = FUN_00473974(&DAT_0095ba00);
        FUN_00850a04(&DAT_0095b970);
      }
      lVar4 = FUN_007a715c(DAT_0095b968);
      pbVar5 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        pbVar5 = param_2 + 1;
      }
      (*(code *)(lVar4 + lVar1))(param_1,pbVar5);
      return 1;
    }
  }
  return 0;
}


/* ELF VA 0x003731b4 | FUN_004731b4 */

void FUN_004731b4(float *param_1)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
                    /* try { // try from 004731c0 to 005731c7 has its CatchHandler @ 004733cc */
                    /* try { // try from 004731c8 to 005733cf has its CatchHandler @ 00473174 */
  if ((DAT_0095fff0 != 0) && (lVar1 = FUN_004a9ec4(), lVar1 != 0)) {
    fVar2 = ABS(*param_1);
    if ((fVar2 != INFINITY) && (!NAN(fVar2))) {
      fVar2 = param_1[1];
      fVar3 = ABS(fVar2);
      if ((fVar3 != INFINITY) && (!NAN(fVar3))) {
        fVar3 = param_1[2];
        fVar4 = ABS(fVar3);
        if ((fVar4 != INFINITY) && (!NAN(fVar4))) {
          *(float *)(lVar1 + 0x38) = *param_1;
          *(float *)(lVar1 + 0x3c) = fVar2;
          *(float *)(lVar1 + 0x40) = fVar3;
          FUN_007a50b4(lVar1 + 8);
          return;
        }
      }
    }
  }
  return;
}


/* ELF VA 0x0037325c | FUN_0047325c */

void FUN_0047325c(float param_1)

{
  long lVar1;
  
  if (DAT_0095fff0 != 0) {
    lVar1 = FUN_004a9ec4();
    if (((ABS(param_1) != INFINITY) && (!NAN(ABS(param_1)))) && (lVar1 != 0)) {
      FUN_007a454c(param_1);
      FUN_007a50b4(lVar1 + 8);
      return;
    }
  }
  return;
}


/* ELF VA 0x003732dc | FUN_004732dc */

void FUN_004732dc(void)

{
  int iVar1;
  
  if (((DAT_0095b8b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095b8b8), iVar1 != 0)) {
    DAT_0095b98a = 1;
    DAT_0095b980 = 0x26b2934943cca16b;
    DAT_0095b988 = 0xd96b;
    __cxa_atexit(FUN_00310e64,&DAT_0095b980,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095b8b8);
    return;
  }
  return;
}


/* ELF VA 0x00373368 | FUN_00473368 */

void FUN_00473368(void)

{
  int iVar1;
  
  if (((DAT_0095b8d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095b8d0), iVar1 != 0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004731c0 with catch @ 004733cc
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00473574 with catch @ 004733d0
                       catch(type#1 @ 00000000) { ... } // from try @ 00473608 with catch @ 004733d0
                        */
    DAT_0095b99a = 1;
    DAT_0095b990 = 0xd8b623972b528fb3;
    DAT_0095b998 = 0xf7bb;
    __cxa_atexit(FUN_00473434,&DAT_0095b990,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095b8d0);
    return;
  }
  return;
}


/* ELF VA 0x003733f4 | FUN_004733f4 */

void FUN_004733f4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x83;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf7;
    *param_1 = *param_1 ^ 0xe1f511d51961f783;
  }
  return;
}


/* ELF VA 0x00373434 | FUN_00473434 */

void FUN_00473434(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00373444 | FUN_00473444 */

void FUN_00473444(void)

{
  int iVar1;
  
                    /* try { // try from 00473450 to 00573457 has its CatchHandler @ 00473620 */
                    /* try { // try from 00473484 to 0057348b has its CatchHandler @ 0047361c */
  if (((DAT_0095b8e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095b8e8), iVar1 != 0)) {
    DAT_0095b9aa = 1;
    DAT_0095b9a0 = 0x6797fad49b8c3bd9;
    DAT_0095b9a8 = 0x43d9;
                    /* try { // try from 004734b8 to 005734bf has its CatchHandler @ 00473624 */
    __cxa_atexit(FUN_00473518,&DAT_0095b9a0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095b8e8);
    return;
  }
  return;
}


/* ELF VA 0x003734d0 | FUN_004734d0 */

void FUN_004734d0(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 004734e4 to 005734ef has its CatchHandler @ 0047362c */
                    /* try { // try from 004734f4 to 005734fb has its CatchHandler @ 0047363c */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xe9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x43;
    *param_1 = *param_1 ^ 0x55d5cd91afbf43e9;
  }
  return;
}


/* ELF VA 0x00373518 | FUN_00473518 */

void FUN_00473518(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00373528 | FUN_00473528 */

void FUN_00473528(void)

{
  int iVar1;
  
                    /* try { // try from 0047353c to 00573543 has its CatchHandler @ 00473618 */
  if (((DAT_0095b900 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095b900), iVar1 != 0)) {
                    /* try { // try from 0047356c to 00573573 has its CatchHandler @ 00473608 */
                    /* try { // try from 00473574 to 005735b3 has its CatchHandler @ 004733d0 */
    DAT_0095b9ba = 1;
    DAT_0095b9b0 = 0xadc64e5cb0a87361;
    DAT_0095b9b8 = 0xb12;
    __cxa_atexit(FUN_004735fc,&DAT_0095b9b0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095b900);
    return;
  }
  return;
}


/* ELF VA 0x003735b4 | FUN_004735b4 */

void FUN_004735b4(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 004735c8 to 00573607 has its CatchHandler @ 00473640 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x51;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xb;
    *param_1 = *param_1 ^ 0xebf50b1985990b51;
  }
  return;
}


/* ELF VA 0x003735fc | FUN_004735fc */

void FUN_004735fc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047356c with catch @ 00473608
                       try { // try from 00473608 to 00573693 has its CatchHandler @ 004733d0 */
  return;
}


/* ELF VA 0x0037360c | FUN_0047360c */

void FUN_0047360c(void)

{
  int iVar1;
  
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0047353c with catch @ 00473618
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00473484 with catch @ 0047361c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00473450 with catch @ 00473620
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004734b8 with catch @ 00473624
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004734f4 with catch @ 0047363c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004735c8 with catch @ 00473640
                        */
  if (((DAT_0095b918 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095b918), iVar1 != 0)) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004735b4 with catch @ 00473664
                        */
    DAT_0095b9ca = 1;
    DAT_0095b9c0 = 0xd10ae2d644a094b;
    DAT_0095b9c8 = 0x714b;
    __cxa_atexit(FUN_00339794,&DAT_0095b9c0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00473794 with catch @ 00473694 */
    FUN_00850a04(&DAT_0095b918);
    return;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 004734e4 with catch @ 0047362c
                        */
  return;
}


/* ELF VA 0x00373698 | FUN_00473698 */

void FUN_00473698(void)

{
  int iVar1;
  
  if (((DAT_0095b930 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095b930), iVar1 != 0)) {
                    /* try { // try from 004736f0 to 005736f7 has its CatchHandler @ 00473854 */
                    /* try { // try from 004736f8 to 0057371b has its CatchHandler @ 0047383c */
    DAT_0095b9da = 1;
    DAT_0095b9d0 = 0x829d50dbc0158f63;
    DAT_0095b9d8 = 0xf763;
    __cxa_atexit(FUN_00473768,&DAT_0095b9d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0095b930);
    return;
  }
  return;
}


/* ELF VA 0x00373724 | FUN_00473724 */

void FUN_00473724(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* try { // try from 00473730 to 00573743 has its CatchHandler @ 00473818 */
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x53;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xf7;
    *param_1 = *param_1 ^ 0xbba969eff327f753;
  }
  return;
}


/* ELF VA 0x00373768 | FUN_00473768 */

void FUN_00473768(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00373778 | FUN_00473778 */

void FUN_00473778(void)

{
  int iVar1;
  
                    /* try { // try from 0047378c to 00573793 has its CatchHandler @ 004737fc */
                    /* try { // try from 00473794 to 00573883 has its CatchHandler @ 00473694 */
  if (((DAT_0095b948 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095b948), iVar1 != 0)) {
    DAT_0095b9ea = 1;
    DAT_0095b9e0 = 0xa87ca72def087117;
    DAT_0095b9e8 = 0x917;
    __cxa_atexit(FUN_00386bb8,&DAT_0095b9e0,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0047378c with catch @ 004737fc */
    FUN_00850a04(&DAT_0095b948);
    return;
  }
  return;
}


/* ELF VA 0x00373804 | FUN_00473804 */

void FUN_00473804(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 00473730 with catch @ 00473818 */
                    /* catch() { ... } // from try @ 004736f8 with catch @ 0047383c */
  if (((DAT_0095b960 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095b960), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 004736f0 with catch @ 00473854 */
    DAT_0095b9fa = 1;
    DAT_0095b9f0 = 0x9e88d58383d86da7;
    DAT_0095b9f8 = 0x15a7;
    __cxa_atexit(FUN_004738d8,&DAT_0095b9f0,&PTR_LOOP_008764b0);
                    /* try { // try from 00473884 to 00573907 has its CatchHandler @ 00473884
                       catch() { ... } // from try @ 00473884 with catch @ 00473884
                       catch() { ... } // from try @ 00473960 with catch @ 00473884 */
    FUN_00850a04(&DAT_0095b960);
    return;
  }
  return;
}


/* ELF VA 0x00373890 | FUN_00473890 */

void FUN_00473890(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
    *(undefined1 *)((long)param_1 + 10) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x97;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x15;
    *param_1 = *param_1 ^ 0xabcb91c1b3e91597;
  }
  return;
}


/* ELF VA 0x003738d8 | FUN_004738d8 */

void FUN_004738d8(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003738e8 | FUN_004738e8 */

void FUN_004738e8(void)

{
  int iVar1;
  
                    /* try { // try from 00473920 to 0057395f has its CatchHandler @ 00473960 */
  if (((DAT_0095b978 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0095b978), iVar1 != 0)) {
    DAT_0095ba0a = 1;
    DAT_0095ba00 = 0x85c18d672836d3f9;
    DAT_0095ba08 = 0xab8a;
    __cxa_atexit(FUN_004739bc,&DAT_0095ba00,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00473920 with catch @ 00473960
                       try { // try from 00473960 to 005739ab has its CatchHandler @ 00473884 */
    FUN_00850a04(&DAT_0095b978);
    return;
  }
                    /* try { // try from 00473908 to 0057391b has its CatchHandler @ 00473984 */
  return;
}


/* ELF VA 0x00373974 | FUN_00473974 */

void FUN_00473974(ulong *param_1)

{
  if (*(char *)((long)param_1 + 10) != '\0') {
                    /* catch() { ... } // from try @ 00473908 with catch @ 00473984 */
    *(undefined1 *)((long)param_1 + 10) = 0;
                    /* catch() { ... } // from try @ 00473a10 with catch @ 004739ac */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc9;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0xab;
    *param_1 = *param_1 ^ 0xb385b5231d07abc9;
  }
  return;
}


/* ELF VA 0x003739bc | FUN_004739bc */

void FUN_004739bc(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x003739cc | FUN_004739cc */

void FUN_004739cc(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  byte *pbVar2;
  char cVar3;
  long lVar4;
  bool bVar5;
  size_t sVar6;
  ulong uVar7;
  ulong uVar8;
  char *__string;
  void *pvVar9;
  ulong local_78;
  size_t local_70;
  void *local_68;
  byte local_60 [8];
  ulong local_58;
  void *local_50;
  long local_48;
  
                    /* try { // try from 004739d4 to 00573a0f has its CatchHandler @ 00473a24 */
  lVar4 = tpidr_el0;
  local_48 = *(long *)(lVar4 + 0x28);
  __string = (char *)*param_2;
  if (__string == (char *)0x0) {
    if (*(long *)(lVar4 + 0x28) == local_48) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      return;
    }
  }
  else {
    sVar6 = strnlen(__string,0x400);
                    /* try { // try from 00473a10 to 00573a3f has its CatchHandler @ 004739ac */
    if (sVar6 == 0) {
      local_78 = (ulong)local_78._1_7_ << 8;
      pvVar9 = (void *)((ulong)&local_78 | 1);
    }
    else {
      uVar8 = 0;
      do {
                    /* catch() { ... } // from try @ 004739d4 with catch @ 00473a24 */
        cVar3 = __string[uVar8];
        uVar7 = uVar8 + 1;
        if (cVar3 < 0) {
          uVar1 = (int)cVar3 + 0x3e;
          if (uVar1 < 0x1e) {
            uVar7 = uVar8 + 2;
joined_r0x00473a98:
            bVar5 = false;
joined_r0x00473a74:
            if (((uVar7 <= sVar6) &&
                (pbVar2 = (byte *)(__string + uVar8 + 1), (*pbVar2 & 0xc0) == 0x80)) &&
               (((uVar1 & 0xff) < 0x1e ||
                (((pbVar2[1] & 0xc0) == 0x80 && ((bVar5 || ((pbVar2[2] & 0xc0) == 0x80))))))))
            goto LAB_00473a1c;
          }
          else {
            if (((int)cVar3 & 0xfffffff0U) == 0xffffffe0) {
              bVar5 = true;
              uVar7 = uVar8 + 3;
              goto joined_r0x00473a74;
            }
            if ((int)cVar3 + 0x10U < 5) {
              uVar7 = uVar8 + 4;
              goto joined_r0x00473a98;
            }
          }
          FUN_00461460(&local_78,__string,sVar6);
          goto LAB_00473b74;
        }
LAB_00473a1c:
        uVar8 = uVar7;
      } while (uVar7 < sVar6);
      if (0xffffffffffffffef < sVar6) {
        if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
          FUN_002e4b14(&local_78);
        }
        goto LAB_00473cac;
      }
      if (sVar6 < 0x17) {
        pvVar9 = (void *)((ulong)&local_78 | 1);
        local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar6 << 1));
      }
      else {
        pvVar9 = (void *)FUN_0086ab34((sVar6 | 0xf) + 1);
        local_78 = (sVar6 | 0xf) + 2;
        local_70 = sVar6;
        local_68 = pvVar9;
      }
      memmove(pvVar9,__string,sVar6);
    }
    *(undefined1 *)((long)pvVar9 + sVar6) = 0;
LAB_00473b74:
    sVar6 = local_78 >> 1 & 0x7f;
    pvVar9 = (void *)((ulong)&local_78 | 1);
    if ((local_78 & 1) != 0) {
      sVar6 = local_70;
      pvVar9 = local_68;
    }
    FUN_00440e28(local_60,pvVar9,sVar6);
    uVar8 = (ulong)(local_60[0] >> 1);
    pvVar9 = (void *)((ulong)local_60 | 1);
    if ((local_60[0] & 1) != 0) {
      uVar8 = local_58;
      pvVar9 = local_50;
    }
    FUN_00460168(param_1,pvVar9,uVar8,200);
    if ((local_60[0] & 1) != 0) {
      free(local_50);
    }
    if ((local_78 & 1) == 0) {
      if (*(long *)(lVar4 + 0x28) == local_48) {
                    /* try { // try from 00473c24 to 00573c27 has its CatchHandler @ 00473cf8 */
        return;
      }
    }
    else {
      free(local_68);
      if (*(long *)(lVar4 + 0x28) == local_48) {
        return;
      }
    }
  }
LAB_00473cac:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00373cb0 | FUN_00473cb0 */

undefined8 * FUN_00473cb0(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  void *pvVar9;
  void *__ptr;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar4 = param_1[1] - *param_1 >> 3;
  uVar1 = lVar4 * -0x3333333333333333 + 1;
                    /* try { // try from 00473cf0 to 00573cf7 has its CatchHandler @ 00473cf8 */
  if (0x666666666666666 < uVar1) {
    FUN_00473e30(param_1);
LAB_00473e2c:
                    /* WARNING: Subroutine does not return */
    FUN_002e1818();
  }
                    /* catch() { ... } // from try @ 00473c24 with catch @ 00473cf8
                       catch() { ... } // from try @ 00473cf0 with catch @ 00473cf8
                       try { // try from 00473cf8 to 00573d33 has its CatchHandler @ 00473bd4 */
                    /* catch() { ... } // from try @ 00473c9c with catch @ 00473d00 */
  lVar6 = param_1[2] - *param_1 >> 3;
  uVar7 = lVar6 * -0x6666666666666666;
  if (uVar7 < uVar1 || uVar7 - uVar1 == 0) {
    uVar7 = uVar1;
  }
  if (0x333333333333332 < (ulong)(lVar6 * -0x3333333333333333)) {
    uVar7 = 0x666666666666666;
  }
  if (uVar7 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x666666666666666 < uVar7) goto LAB_00473e2c;
                    /* try { // try from 00473d34 to 00573df3 has its CatchHandler @ 00473d34
                       catch() { ... } // from try @ 00473d34 with catch @ 00473d34
                       catch() { ... } // from try @ 00473e4c with catch @ 00473d34 */
    lVar6 = FUN_0086ab34(uVar7 * 0x28);
  }
  uVar8 = param_2[4];
  puVar5 = (undefined8 *)(lVar6 + lVar4 * 8);
  uVar12 = *param_2;
  uVar11 = param_2[3];
  uVar10 = param_2[2];
  param_2[2] = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  lVar6 = lVar6 + uVar7 * 0x28;
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  puVar2 = puVar5 + 5;
  puVar5[1] = param_2[1];
  *puVar5 = uVar12;
  puVar5[3] = uVar11;
  puVar5[2] = uVar10;
  puVar5[4] = uVar8;
  if (__ptr == pvVar3) {
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar6;
  }
  else {
    do {
      uVar8 = *(undefined8 *)((long)__ptr + -0x28);
      puVar5[-4] = *(undefined8 *)((long)__ptr + -0x20);
      puVar5[-5] = uVar8;
      uVar10 = *(undefined8 *)((long)__ptr + -0x10);
      uVar8 = *(undefined8 *)((long)__ptr + -0x18);
      puVar5[-1] = *(undefined8 *)((long)__ptr + -8);
      pvVar9 = (void *)((long)__ptr + -0x28);
      puVar5[-2] = uVar10;
      puVar5[-3] = uVar8;
      puVar5 = puVar5 + -5;
      *(undefined8 *)((long)__ptr + -0x10) = 0;
      *(undefined8 *)((long)__ptr + -8) = 0;
      *(undefined8 *)((long)__ptr + -0x18) = 0;
      __ptr = pvVar9;
    } while (pvVar9 != pvVar3);
    pvVar3 = (void *)*param_1;
    pvVar9 = (void *)param_1[1];
    *param_1 = (long)puVar5;
    param_1[1] = (long)puVar2;
    param_1[2] = lVar6;
    __ptr = pvVar9;
    for (; pvVar9 != pvVar3; pvVar9 = (void *)((long)pvVar9 + -0x28)) {
      if ((*(byte *)((long)pvVar9 + -0x18) & 1) != 0) {
        free(*(void **)((long)pvVar9 + -8));
      }
      __ptr = pvVar3;
    }
  }
  if (__ptr != (void *)0x0) {
                    /* try { // try from 00473df4 to 00573e07 has its CatchHandler @ 00473e70 */
    free(__ptr);
  }
                    /* try { // try from 00473e0c to 00573e4b has its CatchHandler @ 00473e4c */
  return puVar2;
}


/* ELF VA 0x00373e30 | FUN_00473e30 */

void FUN_00473e30(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x00373e48 | FUN_00473e48 */

void FUN_00473e48(float *param_1,float *param_2,long param_3,uint param_4)

{
  bool bVar1;
  float *pfVar2;
  ulong uVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined2 uVar8;
  long lVar9;
  long lVar10;
  float fVar11;
  float *pfVar12;
  undefined8 uVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  ulong uVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  ulong uVar24;
  float *pfVar25;
  ulong uVar26;
  ulong uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  long lVar30;
  float *pfVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  float fVar35;
  float fVar36;
  uint local_cc;
  undefined6 uStack_b0;
  undefined2 local_aa;
  undefined6 uStack_a8;
  undefined6 local_a0;
  undefined2 uStack_9a;
  undefined4 local_98;
  undefined2 uStack_94;
  undefined6 local_90;
  undefined2 uStack_8a;
  undefined6 uStack_88;
  
                    /* catch() { ... } // from try @ 00473e0c with catch @ 00473e4c
                       try { // try from 00473e4c to 00573e97 has its CatchHandler @ 00473d34 */
                    /* catch() { ... } // from try @ 00473df4 with catch @ 00473e70 */
  lVar9 = tpidr_el0;
  lVar14 = *(long *)(lVar9 + 0x28);
  local_cc = param_4;
LAB_00473e90:
  pfVar25 = param_2 + -10;
                    /* catch() { ... } // from try @ 00473efc with catch @ 00473e98 */
  pfVar12 = param_1;
LAB_00473ea8:
  while( true ) {
    param_1 = pfVar12;
    uVar20 = (long)param_2 - (long)param_1;
    uVar15 = ((long)uVar20 >> 3) * -0x3333333333333333;
                    /* try { // try from 00473ec0 to 00573efb has its CatchHandler @ 00473f10 */
    if (uVar15 - 2 == 0 || (long)uVar15 < 2) {
      if (uVar15 < 2) goto LAB_004749d0;
      if (uVar15 == 2) {
        if (param_2[-7] < param_1[3]) {
          uVar28 = *(undefined8 *)(param_1 + 2);
          uVar16 = *(undefined8 *)param_1;
          uVar8 = *(undefined2 *)(param_1 + 4);
          uVar13 = *(undefined8 *)(param_1 + 6);
          uVar29 = *(undefined8 *)(param_1 + 8);
          param_1[4] = 0.0;
          param_1[5] = 0.0;
          param_1[6] = 0.0;
          param_1[7] = 0.0;
          param_1[8] = 0.0;
          param_1[9] = 0.0;
          uVar22 = *(undefined8 *)(param_2 + -10);
          local_a0 = (undefined6)*(undefined8 *)((long)param_1 + 0x12);
          uStack_9a = (undefined2)uVar13;
          *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + -8);
          *(undefined8 *)param_1 = uVar22;
          uVar23 = *(undefined8 *)(param_2 + -4);
          uVar22 = *(undefined8 *)(param_2 + -6);
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + -2);
          *(undefined8 *)(param_1 + 6) = uVar23;
          *(undefined8 *)(param_1 + 4) = uVar22;
          *(undefined2 *)(param_2 + -6) = uVar8;
          *(undefined8 *)(param_2 + -8) = uVar28;
          *(undefined8 *)(param_2 + -10) = uVar16;
          *(undefined8 *)(param_2 + -4) = uVar13;
          *(undefined8 *)(param_2 + -2) = uVar29;
          *(ulong *)((long)param_2 + -0x16) = CONCAT26(uStack_9a,local_a0);
        }
        goto LAB_004749d0;
      }
    }
    else {
      if (uVar15 == 3) {
        if (*(long *)(lVar9 + 0x28) == lVar14) {
          FUN_00474d4c(param_1,param_1 + 10,pfVar25);
          return;
        }
        goto LAB_00474b14;
      }
      if (uVar15 == 4) {
        if (*(long *)(lVar9 + 0x28) == lVar14) {
          FUN_00475248(param_1,param_1 + 10,param_1 + 0x14,pfVar25);
          return;
        }
        goto LAB_00474b14;
      }
      if (uVar15 == 5) {
        if (*(long *)(lVar9 + 0x28) == lVar14) {
          FUN_00474b18(param_1,param_1 + 10,param_1 + 0x14,param_1 + 0x1e,pfVar25);
          return;
        }
        goto LAB_00474b14;
      }
    }
    if ((long)uVar20 < 0x3c0) {
      pfVar12 = param_1 + 10;
      if ((local_cc & 1) == 0) {
        if (param_1 != param_2 && pfVar12 != param_2) {
          pfVar25 = param_1 + -0x11;
          do {
            pfVar19 = pfVar12;
            fVar35 = param_1[0xd];
            if (fVar35 < param_1[3]) {
              fVar36 = pfVar19[2];
              uVar16 = *(undefined8 *)pfVar19;
              uVar6 = *(undefined1 *)(param_1 + 0xe);
              uVar7 = *(undefined1 *)((long)param_1 + 0x39);
              uVar13 = *(undefined8 *)(param_1 + 0x10);
              uVar29 = *(undefined8 *)(param_1 + 0x12);
              local_90 = (undefined6)*(undefined8 *)((long)param_1 + 0x3a);
              param_1[0xe] = 0.0;
              param_1[0xf] = 0.0;
              param_1[0x10] = 0.0;
              param_1[0x11] = 0.0;
              uStack_8a = (undefined2)uVar13;
              param_1[0x12] = 0.0;
              param_1[0x13] = 0.0;
              uVar22 = *(undefined8 *)param_1;
              *(undefined8 *)(pfVar19 + 2) = *(undefined8 *)(param_1 + 2);
              *(undefined8 *)pfVar19 = uVar22;
              if (((uint)pfVar19[4] & 1) != 0) {
                free(*(void **)(pfVar19 + 8));
              }
              uVar28 = *(undefined8 *)(param_1 + 4);
              uVar22 = *(undefined8 *)(param_1 + 8);
              *(undefined8 *)(pfVar19 + 6) = *(undefined8 *)(param_1 + 6);
              *(undefined8 *)(pfVar19 + 4) = uVar28;
              *(undefined8 *)(pfVar19 + 8) = uVar22;
              *(undefined2 *)(param_1 + 4) = 0;
              pfVar12 = pfVar25;
              if (param_1[-7] <= fVar35) {
                pfVar12 = param_1 + 4;
              }
              else {
                do {
                  param_1 = pfVar12;
                  uVar22 = *(undefined8 *)(param_1 + 0xb);
                  *(undefined2 *)(param_1 + 0xb) = 0;
                  *(undefined8 *)(param_1 + 0x13) = *(undefined8 *)(param_1 + 9);
                  *(undefined8 *)(param_1 + 0x11) = *(undefined8 *)(param_1 + 7);
                  *(undefined8 *)(param_1 + 0x17) = *(undefined8 *)(param_1 + 0xd);
                  *(undefined8 *)(param_1 + 0x15) = uVar22;
                  *(undefined8 *)(param_1 + 0x19) = *(undefined8 *)(param_1 + 0xf);
                  pfVar12 = param_1 + -10;
                } while (fVar35 < *param_1);
                pfVar12 = param_1 + 0xb;
                param_1 = param_1 + 7;
              }
              param_1[3] = fVar35;
              *(undefined1 *)pfVar12 = uVar6;
              param_1[2] = fVar36;
              *(undefined8 *)param_1 = uVar16;
              *(undefined1 *)((long)param_1 + 0x11) = uVar7;
              *(undefined8 *)(param_1 + 6) = uVar13;
              *(undefined8 *)(param_1 + 8) = uVar29;
              *(ulong *)((long)param_1 + 0x12) = CONCAT26(uStack_8a,local_90);
            }
            pfVar25 = pfVar25 + 10;
            pfVar12 = pfVar19 + 10;
            param_1 = pfVar19;
          } while (pfVar19 + 10 != param_2);
        }
        goto LAB_004749d0;
      }
      if (param_1 == param_2 || pfVar12 == param_2) goto LAB_004749d0;
      lVar30 = 0;
      pfVar25 = param_1;
      goto LAB_0047459c;
    }
    if (param_3 == 0) {
      if (param_1 == param_2) goto LAB_004749d0;
      uVar24 = uVar15 - 2 >> 1;
      uVar26 = uVar24;
      goto LAB_004746c0;
    }
                    /* try { // try from 00473efc to 00573f2b has its CatchHandler @ 00473e98 */
    uVar15 = uVar15 >> 1;
    pfVar12 = param_1 + uVar15 * 10;
                    /* catch() { ... } // from try @ 00473ec0 with catch @ 00473f10 */
    if (uVar20 < 0x1401) break;
    FUN_00474d4c(param_1,pfVar12,pfVar25);
    pfVar19 = param_1 + 10;
    FUN_00474d4c(pfVar19,param_1 + uVar15 * 10 + -10,param_2 + -0x14);
    FUN_00474d4c(param_1 + 0x14,pfVar19 + uVar15 * 10,param_2 + -0x1e);
    FUN_00474d4c(param_1 + uVar15 * 10 + -10,pfVar12,pfVar19 + uVar15 * 10);
    uVar23 = *(undefined8 *)(param_1 + 2);
    uVar22 = *(undefined8 *)param_1;
    uVar6 = *(undefined1 *)(param_1 + 4);
    uVar7 = *(undefined1 *)((long)param_1 + 0x11);
    local_a0 = (undefined6)*(undefined8 *)((long)param_1 + 0x12);
    uVar13 = *(undefined8 *)(param_1 + 6);
    uVar29 = *(undefined8 *)(param_1 + 8);
    param_1[4] = 0.0;
    param_1[5] = 0.0;
    param_1[6] = 0.0;
    param_1[7] = 0.0;
    uVar34 = *(undefined8 *)(pfVar12 + 2);
    uVar32 = *(undefined8 *)pfVar12;
    param_1[8] = 0.0;
    param_1[9] = 0.0;
    uVar33 = *(undefined8 *)(param_1 + uVar15 * 10 + 6);
    uVar28 = *(undefined8 *)(param_1 + uVar15 * 10 + 4);
    uStack_9a = (undefined2)uVar13;
    uVar16 = *(undefined8 *)(param_1 + uVar15 * 10 + 8);
    *(undefined8 *)(param_1 + 2) = uVar34;
    *(undefined8 *)param_1 = uVar32;
    *(undefined8 *)(param_1 + 6) = uVar33;
    *(undefined8 *)(param_1 + 4) = uVar28;
    *(undefined8 *)(param_1 + 8) = uVar16;
    *(undefined1 *)(param_1 + uVar15 * 10 + 4) = uVar6;
    *(undefined1 *)((long)pfVar12 + 0x11) = uVar7;
    *(undefined8 *)(pfVar12 + 2) = uVar23;
    *(undefined8 *)pfVar12 = uVar22;
    *(undefined8 *)(param_1 + uVar15 * 10 + 8) = uVar29;
    *(undefined8 *)(pfVar12 + 6) = uVar13;
    *(ulong *)((long)pfVar12 + 0x12) = CONCAT26(uStack_9a,local_a0);
    if ((local_cc & 1) != 0) goto LAB_00474060;
LAB_00473fd4:
    fVar35 = param_1[3];
    if (param_1[-7] < fVar35) goto LAB_00474064;
    fVar35 = param_1[2];
    uVar16 = *(undefined8 *)param_1;
    uVar22 = *(undefined8 *)((long)param_1 + 0x12);
    pfVar31 = param_1 + 4;
    uVar6 = *(undefined1 *)pfVar31;
    uVar13 = *(undefined8 *)(param_1 + 6);
    uVar29 = *(undefined8 *)(param_1 + 8);
    uVar7 = *(undefined1 *)((long)param_1 + 0x11);
    fVar36 = param_1[3];
    pfVar31[0] = 0.0;
    pfVar31[1] = 0.0;
    uStack_a8 = (undefined6)((ulong)uVar13 >> 0x10);
    local_aa = (undefined2)((ulong)uVar22 >> 0x30);
    param_1[6] = 0.0;
    param_1[7] = 0.0;
    param_1[8] = 0.0;
    param_1[9] = 0.0;
    pfVar12 = param_1;
    pfVar19 = param_1;
    if (param_2[-7] <= fVar36) {
      do {
        pfVar12 = pfVar19 + 10;
        if (param_2 <= pfVar12) break;
        pfVar17 = pfVar19 + 0xd;
        pfVar19 = pfVar12;
      } while (*pfVar17 <= fVar36);
    }
    else {
      do {
        pfVar19 = pfVar12 + 0xd;
        pfVar12 = pfVar12 + 10;
      } while (*pfVar19 <= fVar36);
    }
    pfVar19 = param_2;
    if (pfVar12 < param_2) {
      do {
        pfVar17 = pfVar19 + -7;
        pfVar19 = pfVar19 + -10;
      } while (fVar36 < *pfVar17);
    }
    while (pfVar12 < pfVar19) {
      uVar34 = *(undefined8 *)(pfVar12 + 2);
      uVar33 = *(undefined8 *)pfVar12;
      uVar8 = *(undefined2 *)(pfVar12 + 4);
      uVar13 = *(undefined8 *)(pfVar12 + 6);
      uVar28 = *(undefined8 *)(pfVar12 + 8);
      pfVar12[4] = 0.0;
      pfVar12[5] = 0.0;
      pfVar12[6] = 0.0;
      pfVar12[7] = 0.0;
      pfVar12[8] = 0.0;
      pfVar12[9] = 0.0;
      uVar23 = *(undefined8 *)pfVar19;
      local_a0 = (undefined6)*(undefined8 *)((long)pfVar12 + 0x12);
      uStack_9a = (undefined2)uVar13;
      *(undefined8 *)(pfVar12 + 2) = *(undefined8 *)(pfVar19 + 2);
      *(undefined8 *)pfVar12 = uVar23;
      uVar32 = *(undefined8 *)(pfVar19 + 4);
      uVar23 = *(undefined8 *)(pfVar19 + 8);
      *(undefined8 *)(pfVar12 + 6) = *(undefined8 *)(pfVar19 + 6);
      *(undefined8 *)(pfVar12 + 4) = uVar32;
      *(undefined8 *)(pfVar12 + 8) = uVar23;
      *(undefined2 *)(pfVar19 + 4) = uVar8;
      *(undefined8 *)(pfVar19 + 2) = uVar34;
      *(undefined8 *)pfVar19 = uVar33;
      *(ulong *)((long)pfVar19 + 0x12) = CONCAT26(uStack_9a,local_a0);
      *(undefined8 *)(pfVar19 + 6) = uVar13;
      *(undefined8 *)(pfVar19 + 8) = uVar28;
      do {
        pfVar17 = pfVar12 + 0xd;
        pfVar12 = pfVar12 + 10;
      } while (*pfVar17 <= fVar36);
      do {
        pfVar17 = pfVar19 + -7;
        pfVar19 = pfVar19 + -10;
      } while (fVar36 < *pfVar17);
    }
    pfVar19 = pfVar12 + -10;
    if (pfVar19 == param_1) {
      fVar11 = pfVar12[-6];
      param_1[2] = fVar35;
      *(undefined8 *)param_1 = uVar16;
      pfVar12[-7] = fVar36;
      if (((uint)fVar11 & 1) != 0) {
        free(*(void **)(pfVar12 + -2));
      }
    }
    else {
      uVar13 = *(undefined8 *)pfVar19;
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(pfVar12 + -8);
      *(undefined8 *)param_1 = uVar13;
      if (((uint)param_1[4] & 1) != 0) {
        free(*(void **)(param_1 + 8));
      }
      uVar28 = *(undefined8 *)(pfVar12 + -4);
      uVar13 = *(undefined8 *)(pfVar12 + -6);
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(pfVar12 + -2);
      *(undefined8 *)(param_1 + 6) = uVar28;
      *(undefined8 *)pfVar31 = uVar13;
      *(undefined2 *)(pfVar12 + -6) = 0;
      pfVar12[-7] = fVar36;
      pfVar12[-8] = fVar35;
      *(undefined8 *)pfVar19 = uVar16;
    }
    *(undefined1 *)(pfVar12 + -6) = uVar6;
    *(undefined1 *)((long)pfVar12 + -0x17) = uVar7;
    local_cc = 0;
    *(ulong *)(pfVar12 + -4) = CONCAT62(uStack_a8,local_aa);
    *(undefined8 *)(pfVar12 + -2) = uVar29;
    *(undefined8 *)((long)pfVar12 + -0x16) = uVar22;
    param_3 = param_3 + -1;
  }
  FUN_00474d4c(pfVar12,param_1,pfVar25);
  if ((local_cc & 1) == 0) goto LAB_00473fd4;
LAB_00474060:
  fVar35 = param_1[3];
LAB_00474064:
  param_3 = param_3 + -1;
  fVar36 = param_1[2];
  uVar16 = *(undefined8 *)param_1;
  pfVar19 = param_1 + 4;
  uVar6 = *(undefined1 *)pfVar19;
  uVar13 = *(undefined8 *)(param_1 + 6);
  uVar29 = *(undefined8 *)(param_1 + 8);
  uVar7 = *(undefined1 *)((long)param_1 + 0x11);
  uStack_b0 = (undefined6)*(undefined8 *)((long)param_1 + 0x12);
  local_aa = (undefined2)uVar13;
  pfVar19[0] = 0.0;
  pfVar19[1] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  lVar30 = 0;
  do {
    lVar21 = lVar30 + 0x28;
    lVar10 = lVar30 + 0x34;
    lVar30 = lVar21;
  } while (*(float *)((long)param_1 + lVar10) < fVar35);
  pfVar31 = (float *)((long)param_1 + lVar21);
  pfVar17 = param_2;
  if (lVar21 == 0x28) {
    do {
      if (pfVar17 <= pfVar31) break;
      pfVar12 = pfVar17 + -7;
      pfVar17 = pfVar17 + -10;
    } while (fVar35 <= *pfVar12);
  }
  else {
    do {
      pfVar12 = pfVar17 + -7;
      pfVar17 = pfVar17 + -10;
    } while (fVar35 <= *pfVar12);
  }
  pfVar18 = pfVar17;
  pfVar12 = pfVar31;
  if (pfVar31 < pfVar17) {
    do {
      uVar34 = *(undefined8 *)(pfVar12 + 2);
      uVar33 = *(undefined8 *)pfVar12;
      uVar8 = *(undefined2 *)(pfVar12 + 4);
      uVar22 = *(undefined8 *)(pfVar12 + 6);
      uVar28 = *(undefined8 *)(pfVar12 + 8);
      pfVar12[4] = 0.0;
      pfVar12[5] = 0.0;
      pfVar12[6] = 0.0;
      pfVar12[7] = 0.0;
      pfVar12[8] = 0.0;
      pfVar12[9] = 0.0;
      uVar23 = *(undefined8 *)pfVar18;
      local_a0 = (undefined6)*(undefined8 *)((long)pfVar12 + 0x12);
      uStack_9a = (undefined2)uVar22;
      *(undefined8 *)(pfVar12 + 2) = *(undefined8 *)(pfVar18 + 2);
      *(undefined8 *)pfVar12 = uVar23;
      uVar32 = *(undefined8 *)(pfVar18 + 4);
      uVar23 = *(undefined8 *)(pfVar18 + 8);
      *(undefined8 *)(pfVar12 + 6) = *(undefined8 *)(pfVar18 + 6);
      *(undefined8 *)(pfVar12 + 4) = uVar32;
      *(undefined8 *)(pfVar12 + 8) = uVar23;
      *(undefined2 *)(pfVar18 + 4) = uVar8;
      *(undefined8 *)(pfVar18 + 2) = uVar34;
      *(undefined8 *)pfVar18 = uVar33;
      *(ulong *)((long)pfVar18 + 0x12) = CONCAT26(uStack_9a,local_a0);
      *(undefined8 *)(pfVar18 + 6) = uVar22;
      *(undefined8 *)(pfVar18 + 8) = uVar28;
      do {
        pfVar2 = pfVar12 + 0xd;
        pfVar12 = pfVar12 + 10;
      } while (*pfVar2 < fVar35);
      do {
        pfVar2 = pfVar18 + -7;
        pfVar18 = pfVar18 + -10;
      } while (fVar35 <= *pfVar2);
    } while (pfVar12 < pfVar18);
  }
  pfVar18 = pfVar12 + -10;
  if (pfVar18 == param_1) {
    fVar11 = pfVar12[-6];
    param_1[2] = fVar36;
    *(undefined8 *)param_1 = uVar16;
    pfVar12[-7] = fVar35;
    if (((uint)fVar11 & 1) != 0) {
      free(*(void **)(pfVar12 + -2));
    }
  }
  else {
    uVar22 = *(undefined8 *)pfVar18;
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(pfVar12 + -8);
    *(undefined8 *)param_1 = uVar22;
    if (((uint)param_1[4] & 1) != 0) {
      free(*(void **)(param_1 + 8));
    }
    uVar28 = *(undefined8 *)(pfVar12 + -4);
    uVar22 = *(undefined8 *)(pfVar12 + -6);
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(pfVar12 + -2);
    *(undefined8 *)(param_1 + 6) = uVar28;
    *(undefined8 *)pfVar19 = uVar22;
    *(undefined2 *)(pfVar12 + -6) = 0;
    pfVar12[-7] = fVar35;
    pfVar12[-8] = fVar36;
    *(undefined8 *)pfVar18 = uVar16;
  }
  *(undefined1 *)(pfVar12 + -6) = uVar6;
  *(undefined1 *)((long)pfVar12 - 0x17) = uVar7;
  *(undefined8 *)(pfVar12 + -4) = uVar13;
  *(undefined8 *)(pfVar12 + -2) = uVar29;
  *(ulong *)((long)pfVar12 - 0x16) = CONCAT26(local_aa,uStack_b0);
  if (pfVar17 <= pfVar31) {
    uVar15 = FUN_00474fac(param_1,pfVar18);
    uVar20 = FUN_00474fac(pfVar12,param_2);
    if ((uVar20 & 1) != 0) goto LAB_004743d4;
    if ((uVar15 & 1) != 0) goto LAB_00473ea8;
  }
  FUN_00473e48(param_1,pfVar18,param_3,local_cc & 1);
  local_cc = 0;
  goto LAB_00473ea8;
LAB_0047459c:
  do {
    pfVar19 = pfVar12;
    fVar35 = pfVar25[0xd];
    if (fVar35 < pfVar25[3]) {
      fVar36 = pfVar19[2];
      uVar16 = *(undefined8 *)pfVar19;
      uVar6 = *(undefined1 *)(pfVar25 + 0xe);
      uVar7 = *(undefined1 *)((long)pfVar25 + 0x39);
      uVar13 = *(undefined8 *)(pfVar25 + 0x10);
      uVar29 = *(undefined8 *)(pfVar25 + 0x12);
      local_90 = (undefined6)*(undefined8 *)((long)pfVar25 + 0x3a);
      pfVar25[0xe] = 0.0;
      pfVar25[0xf] = 0.0;
      pfVar25[0x10] = 0.0;
      pfVar25[0x11] = 0.0;
      uStack_8a = (undefined2)uVar13;
      pfVar25[0x12] = 0.0;
      pfVar25[0x13] = 0.0;
      uVar22 = *(undefined8 *)pfVar25;
      *(undefined8 *)(pfVar19 + 2) = *(undefined8 *)(pfVar25 + 2);
      *(undefined8 *)pfVar19 = uVar22;
      if (((uint)pfVar19[4] & 1) != 0) {
        free(*(void **)(pfVar19 + 8));
      }
      uVar28 = *(undefined8 *)(pfVar25 + 6);
      uVar22 = *(undefined8 *)(pfVar25 + 4);
      *(undefined8 *)(pfVar19 + 8) = *(undefined8 *)(pfVar25 + 8);
      pfVar12 = pfVar25 + 4;
      *(undefined8 *)(pfVar19 + 6) = uVar28;
      *(undefined8 *)(pfVar19 + 4) = uVar22;
      *(undefined2 *)(pfVar25 + 4) = 0;
      pfVar31 = param_1;
      if ((pfVar25 != param_1) && (lVar21 = lVar30, pfVar31 = pfVar25, fVar35 < pfVar25[-7])) {
        do {
          puVar4 = (undefined8 *)((long)param_1 + lVar21);
          lVar21 = lVar21 + -0x28;
          uVar22 = puVar4[-3];
          *(undefined2 *)(puVar4 + -3) = 0;
          puVar4[1] = puVar4[-4];
          *puVar4 = puVar4[-5];
          puVar4[3] = puVar4[-2];
          puVar4[2] = uVar22;
          puVar4[4] = puVar4[-1];
          pfVar31 = param_1;
          if (lVar21 == 0) goto LAB_00474668;
        } while (fVar35 < *(float *)((long)puVar4 + -0x44));
        pfVar31 = (float *)((long)param_1 + lVar21);
LAB_00474668:
        pfVar12 = (float *)(puVar4 + -3);
      }
      pfVar31[3] = fVar35;
      pfVar31[2] = fVar36;
      *(undefined8 *)pfVar31 = uVar16;
      *(undefined1 *)pfVar12 = uVar6;
      *(undefined1 *)((long)pfVar31 + 0x11) = uVar7;
      *(ulong *)((long)pfVar31 + 0x12) = CONCAT26(uStack_8a,local_90);
      *(undefined8 *)(pfVar31 + 6) = uVar13;
      *(undefined8 *)(pfVar31 + 8) = uVar29;
    }
    lVar30 = lVar30 + 0x28;
    pfVar12 = pfVar19 + 10;
    pfVar25 = pfVar19;
  } while (pfVar19 + 10 != param_2);
  goto LAB_004749d0;
LAB_004743d4:
  param_2 = pfVar18;
  if ((uVar15 & 1) != 0) goto LAB_004749d0;
  goto LAB_00473e90;
LAB_004746c0:
  do {
    if ((long)uVar26 <= (long)uVar24) {
      uVar27 = uVar26 << 1 | 1;
      uVar3 = uVar26 * 2 + 2;
      pfVar12 = param_1 + uVar27 * 10;
      if (((long)uVar3 < (long)uVar15) && (pfVar12[3] < pfVar12[0xd])) {
        pfVar12 = pfVar12 + 10;
        uVar27 = uVar3;
      }
      pfVar25 = param_1 + uVar26 * 10;
      fVar35 = pfVar25[3];
      if (fVar35 <= pfVar12[3]) {
        fVar36 = pfVar25[2];
        uVar29 = *(undefined8 *)pfVar25;
        uVar13 = *(undefined8 *)((long)pfVar25 + 0x12);
        uVar6 = *(undefined1 *)((long)pfVar25 + 0x11);
        uVar7 = *(undefined1 *)(param_1 + uVar26 * 10 + 4);
        uStack_88 = (undefined6)((ulong)*(undefined8 *)(pfVar25 + 6) >> 0x10);
        uStack_8a = (undefined2)((ulong)uVar13 >> 0x30);
        uVar16 = *(undefined8 *)(param_1 + uVar26 * 10 + 8);
        (param_1 + uVar26 * 10 + 4)[0] = 0.0;
        (param_1 + uVar26 * 10 + 4)[1] = 0.0;
        (param_1 + uVar26 * 10 + 6)[0] = 0.0;
        (param_1 + uVar26 * 10 + 6)[1] = 0.0;
        (param_1 + uVar26 * 10 + 8)[0] = 0.0;
        (param_1 + uVar26 * 10 + 8)[1] = 0.0;
        do {
          pfVar19 = pfVar12;
          uVar22 = *(undefined8 *)pfVar19;
          *(undefined8 *)(pfVar25 + 2) = *(undefined8 *)(pfVar19 + 2);
          *(undefined8 *)pfVar25 = uVar22;
          uVar28 = *(undefined8 *)(pfVar19 + 6);
          uVar22 = *(undefined8 *)(pfVar19 + 4);
          *(undefined8 *)(pfVar25 + 8) = *(undefined8 *)(pfVar19 + 8);
          *(undefined8 *)(pfVar25 + 6) = uVar28;
          *(undefined8 *)(pfVar25 + 4) = uVar22;
          *(undefined2 *)(pfVar19 + 4) = 0;
          if ((long)uVar24 < (long)uVar27) break;
          uVar5 = uVar27 << 1 | 1;
          pfVar12 = param_1 + uVar5 * 10;
          uVar3 = uVar27 * 2 + 2;
          uVar27 = uVar5;
          if (((long)uVar3 < (long)uVar15) && (pfVar12[3] < pfVar12[0xd])) {
            pfVar12 = pfVar12 + 10;
            uVar27 = uVar3;
          }
          pfVar25 = pfVar19;
        } while (fVar35 <= pfVar12[3]);
        pfVar19[3] = fVar35;
        *(undefined1 *)(pfVar19 + 4) = uVar7;
        pfVar19[2] = fVar36;
        *(undefined8 *)pfVar19 = uVar29;
        *(undefined1 *)((long)pfVar19 + 0x11) = uVar6;
        *(undefined8 *)((long)pfVar19 + 0x12) = uVar13;
        *(ulong *)(pfVar19 + 6) = CONCAT62(uStack_88,uStack_8a);
        *(undefined8 *)(pfVar19 + 8) = uVar16;
      }
    }
    bVar1 = 0 < (long)uVar26;
    uVar26 = uVar26 - 1;
  } while (bVar1);
  uVar15 = uVar20 / 0x28;
  do {
    uVar13 = *(undefined8 *)(param_1 + 6);
    uVar29 = *(undefined8 *)(param_1 + 8);
    uVar22 = *(undefined8 *)(param_1 + 2);
    uVar16 = *(undefined8 *)param_1;
    uStack_b0 = (undefined6)*(undefined8 *)((long)param_1 + 0x12);
    uVar6 = *(undefined1 *)(param_1 + 4);
    uVar7 = *(undefined1 *)((long)param_1 + 0x11);
    local_aa = (undefined2)uVar13;
    param_1[4] = 0.0;
    param_1[5] = 0.0;
    param_1[6] = 0.0;
    param_1[7] = 0.0;
    param_1[8] = 0.0;
    param_1[9] = 0.0;
    pfVar12 = param_1;
    uVar20 = 0;
    do {
      uVar24 = uVar20 << 1 | 1;
      uVar26 = uVar20 * 2 + 2;
      pfVar25 = pfVar12 + uVar20 * 10 + 10;
      if (((long)uVar26 < (long)uVar15) &&
         (pfVar12[uVar20 * 10 + 0xd] < pfVar12[uVar20 * 10 + 0x17])) {
        pfVar25 = pfVar12 + uVar20 * 10 + 0x14;
        uVar24 = uVar26;
      }
      uVar28 = *(undefined8 *)pfVar25;
      *(undefined8 *)(pfVar12 + 2) = *(undefined8 *)(pfVar25 + 2);
      *(undefined8 *)pfVar12 = uVar28;
      uVar23 = *(undefined8 *)(pfVar25 + 6);
      uVar28 = *(undefined8 *)(pfVar25 + 4);
      *(undefined8 *)(pfVar12 + 8) = *(undefined8 *)(pfVar25 + 8);
      *(undefined8 *)(pfVar12 + 6) = uVar23;
      *(undefined8 *)(pfVar12 + 4) = uVar28;
      *(undefined2 *)(pfVar25 + 4) = 0;
      pfVar12 = pfVar25;
      uVar20 = uVar24;
    } while ((long)uVar24 <= (long)(uVar15 - 2 >> 1));
    pfVar12 = param_2 + -10;
    if (pfVar25 == pfVar12) {
      *(undefined1 *)(pfVar25 + 4) = uVar6;
      *(undefined1 *)((long)pfVar25 + 0x11) = uVar7;
      *(undefined8 *)(pfVar25 + 2) = uVar22;
      *(undefined8 *)pfVar25 = uVar16;
      *(ulong *)((long)pfVar25 + 0x12) = CONCAT26(local_aa,uStack_b0);
      *(undefined8 *)(pfVar25 + 6) = uVar13;
      *(undefined8 *)(pfVar25 + 8) = uVar29;
    }
    else {
      uVar28 = *(undefined8 *)pfVar12;
      *(undefined8 *)(pfVar25 + 2) = *(undefined8 *)(param_2 + -8);
      *(undefined8 *)pfVar25 = uVar28;
      uVar23 = *(undefined8 *)(param_2 + -6);
      uVar28 = *(undefined8 *)(param_2 + -2);
      *(undefined8 *)(pfVar25 + 6) = *(undefined8 *)(param_2 + -4);
      *(undefined8 *)(pfVar25 + 4) = uVar23;
      *(undefined8 *)(pfVar25 + 8) = uVar28;
      *(undefined1 *)(param_2 + -6) = uVar6;
      *(undefined1 *)((long)param_2 - 0x17) = uVar7;
      uVar20 = (long)pfVar25 + (0x28 - (long)param_1);
      *(undefined8 *)(param_2 + -8) = uVar22;
      *(undefined8 *)pfVar12 = uVar16;
      *(ulong *)((long)param_2 - 0x16) = CONCAT26(local_aa,uStack_b0);
      *(undefined8 *)(param_2 + -4) = uVar13;
      *(undefined8 *)(param_2 + -2) = uVar29;
      if (0x28 < (long)uVar20) {
        fVar35 = pfVar25[3];
        uVar20 = uVar20 / 0x28 - 2 >> 1;
        if ((param_1 + uVar20 * 10)[3] < fVar35) {
          fVar36 = pfVar25[2];
          uVar13 = *(undefined8 *)pfVar25;
          uVar16 = *(undefined8 *)((long)pfVar25 + 0x12);
          uVar6 = *(undefined1 *)(pfVar25 + 4);
          uVar7 = *(undefined1 *)((long)pfVar25 + 0x11);
          local_98 = (undefined4)((ulong)*(undefined8 *)(pfVar25 + 6) >> 0x10);
          uStack_94 = (undefined2)((ulong)*(undefined8 *)(pfVar25 + 6) >> 0x30);
          uStack_9a = (undefined2)((ulong)uVar16 >> 0x30);
          uVar29 = *(undefined8 *)(pfVar25 + 8);
          pfVar25[4] = 0.0;
          pfVar25[5] = 0.0;
          pfVar25[6] = 0.0;
          pfVar25[7] = 0.0;
          pfVar25[8] = 0.0;
          pfVar25[9] = 0.0;
          pfVar19 = param_1 + uVar20 * 10;
          do {
            pfVar31 = pfVar19;
            uVar22 = *(undefined8 *)pfVar31;
            *(undefined8 *)(pfVar25 + 2) = *(undefined8 *)(pfVar31 + 2);
            *(undefined8 *)pfVar25 = uVar22;
            uVar28 = *(undefined8 *)(pfVar31 + 6);
            uVar22 = *(undefined8 *)(pfVar31 + 4);
            *(undefined8 *)(pfVar25 + 8) = *(undefined8 *)(pfVar31 + 8);
            *(undefined8 *)(pfVar25 + 6) = uVar28;
            *(undefined8 *)(pfVar25 + 4) = uVar22;
            *(undefined2 *)(pfVar31 + 4) = 0;
            if (uVar20 == 0) break;
            uVar20 = uVar20 - 1 >> 1;
            pfVar25 = pfVar31;
            pfVar19 = param_1 + uVar20 * 10;
          } while ((param_1 + uVar20 * 10)[3] < fVar35);
          pfVar31[3] = fVar35;
          *(undefined1 *)((long)pfVar31 + 0x11) = uVar7;
          pfVar31[2] = fVar36;
          *(undefined8 *)pfVar31 = uVar13;
          *(undefined1 *)(pfVar31 + 4) = uVar6;
          *(undefined8 *)((long)pfVar31 + 0x12) = uVar16;
          *(ulong *)(pfVar31 + 6) = CONCAT26(uStack_94,CONCAT42(local_98,uStack_9a));
          *(undefined8 *)(pfVar31 + 8) = uVar29;
        }
      }
    }
    bVar1 = 2 < (long)uVar15;
    uVar15 = uVar15 - 1;
    param_2 = pfVar12;
  } while (bVar1);
LAB_004749d0:
  if (*(long *)(lVar9 + 0x28) == lVar14) {
    return;
  }
LAB_00474b14:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00374b18 | FUN_00474b18 */

void FUN_00474b18(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined6 local_58;
  undefined2 uStack_52;
  
  lVar4 = tpidr_el0;
  lVar5 = *(long *)(lVar4 + 0x28);
  FUN_00475248();
  if (*(float *)((long)param_5 + 0xc) < *(float *)((long)param_4 + 0xc)) {
    uVar11 = param_4[1];
    uVar10 = *param_4;
    puVar6 = param_4 + 2;
    uVar3 = *(undefined2 *)puVar6;
    uVar1 = param_4[3];
    uVar2 = param_4[4];
    *puVar6 = 0;
    param_4[3] = 0;
    param_4[4] = 0;
    uVar7 = *param_5;
    local_58 = (undefined6)*(undefined8 *)((long)param_4 + 0x12);
    uStack_52 = (undefined2)uVar1;
    param_4[1] = param_5[1];
    *param_4 = uVar7;
    uVar9 = param_5[2];
    uVar7 = param_5[4];
    param_4[3] = param_5[3];
    *puVar6 = uVar9;
    param_4[4] = uVar7;
    *(undefined2 *)(param_5 + 2) = uVar3;
    param_5[1] = uVar11;
    *param_5 = uVar10;
    *(ulong *)((long)param_5 + 0x12) = CONCAT26(uStack_52,local_58);
    param_5[3] = uVar1;
    param_5[4] = uVar2;
    if (*(float *)((long)param_4 + 0xc) < *(float *)((long)param_3 + 0xc)) {
      uVar11 = param_3[1];
      uVar10 = *param_3;
      puVar8 = param_3 + 2;
      uVar3 = *(undefined2 *)puVar8;
      uVar1 = param_3[3];
      uVar2 = param_3[4];
      *puVar8 = 0;
      param_3[3] = 0;
      param_3[4] = 0;
      uVar7 = *param_4;
      local_58 = (undefined6)*(undefined8 *)((long)param_3 + 0x12);
      uStack_52 = (undefined2)uVar1;
      param_3[1] = param_4[1];
      *param_3 = uVar7;
      uVar9 = *puVar6;
      uVar7 = param_4[4];
      param_3[3] = param_4[3];
      *puVar8 = uVar9;
      param_3[4] = uVar7;
      *(undefined2 *)(param_4 + 2) = uVar3;
      param_4[1] = uVar11;
      *param_4 = uVar10;
      *(undefined8 *)((long)param_4 + 0x12) = CONCAT26(uStack_52,local_58);
      param_4[3] = uVar1;
      param_4[4] = uVar2;
      if (*(float *)((long)param_3 + 0xc) < *(float *)((long)param_2 + 0xc)) {
        uVar11 = param_2[1];
        uVar10 = *param_2;
        puVar6 = param_2 + 2;
        uVar3 = *(undefined2 *)puVar6;
        uVar1 = param_2[3];
        uVar2 = param_2[4];
        *puVar6 = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        uVar7 = *param_3;
        local_58 = (undefined6)*(undefined8 *)((long)param_2 + 0x12);
        uStack_52 = (undefined2)uVar1;
        param_2[1] = param_3[1];
        *param_2 = uVar7;
        uVar9 = *puVar8;
        uVar7 = param_3[4];
        param_2[3] = param_3[3];
        *puVar6 = uVar9;
        param_2[4] = uVar7;
        *(undefined2 *)(param_3 + 2) = uVar3;
        param_3[1] = uVar11;
        *param_3 = uVar10;
        *(undefined8 *)((long)param_3 + 0x12) = CONCAT26(uStack_52,local_58);
        param_3[3] = uVar1;
        param_3[4] = uVar2;
        if (*(float *)((long)param_2 + 0xc) < *(float *)((long)param_1 + 0xc)) {
          uVar3 = *(undefined2 *)(param_1 + 2);
          uVar11 = param_1[1];
          uVar10 = *param_1;
          uVar1 = param_1[3];
          uVar2 = param_1[4];
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[4] = 0;
          uVar7 = *param_2;
          local_58 = (undefined6)*(undefined8 *)((long)param_1 + 0x12);
          param_1[1] = param_2[1];
          *param_1 = uVar7;
          uVar9 = *puVar6;
          uVar7 = param_2[4];
          uStack_52 = (undefined2)uVar1;
          param_1[3] = param_2[3];
          param_1[2] = uVar9;
          param_1[4] = uVar7;
          *(undefined2 *)(param_2 + 2) = uVar3;
          param_2[1] = uVar11;
          *param_2 = uVar10;
          *(undefined8 *)((long)param_2 + 0x12) = CONCAT26(uStack_52,local_58);
          param_2[3] = uVar1;
          param_2[4] = uVar2;
        }
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00374d4c | FUN_00474d4c */

void FUN_00474d4c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined6 local_28;
  undefined2 uStack_22;
  
  lVar5 = tpidr_el0;
  lVar6 = *(long *)(lVar5 + 0x28);
  fVar10 = *(float *)((long)param_2 + 0xc);
  if (*(float *)((long)param_1 + 0xc) <= fVar10) {
    if (*(float *)((long)param_3 + 0xc) < fVar10) {
      uVar13 = param_2[1];
      uVar12 = *param_2;
      puVar8 = param_2 + 2;
      uVar4 = *(undefined2 *)puVar8;
      uVar9 = param_2[3];
      uVar1 = param_2[4];
      *puVar8 = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      uVar7 = *param_3;
      local_28 = (undefined6)*(undefined8 *)((long)param_2 + 0x12);
      uStack_22 = (undefined2)uVar9;
      param_2[1] = param_3[1];
      *param_2 = uVar7;
      uVar11 = param_3[2];
      uVar7 = param_3[4];
      param_2[3] = param_3[3];
      *puVar8 = uVar11;
      param_2[4] = uVar7;
      *(undefined2 *)(param_3 + 2) = uVar4;
      param_3[1] = uVar13;
      *param_3 = uVar12;
      *(ulong *)((long)param_3 + 0x12) = CONCAT26(uStack_22,local_28);
      param_3[3] = uVar9;
      param_3[4] = uVar1;
      if (*(float *)((long)param_2 + 0xc) < *(float *)((long)param_1 + 0xc)) {
        uVar4 = *(undefined2 *)(param_1 + 2);
        uVar13 = param_1[1];
        uVar12 = *param_1;
        uVar9 = param_1[3];
        uVar1 = param_1[4];
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        uVar7 = *param_2;
        local_28 = (undefined6)*(undefined8 *)((long)param_1 + 0x12);
        param_1[1] = param_2[1];
        *param_1 = uVar7;
        uVar11 = *puVar8;
        uVar7 = param_2[4];
        uStack_22 = (undefined2)uVar9;
        param_1[3] = param_2[3];
        param_1[2] = uVar11;
        param_1[4] = uVar7;
        *(undefined2 *)(param_2 + 2) = uVar4;
        param_2[1] = uVar13;
        *param_2 = uVar12;
        *(undefined8 *)((long)param_2 + 0x12) = CONCAT26(uStack_22,local_28);
        param_2[3] = uVar9;
        param_2[4] = uVar1;
      }
    }
  }
  else if (fVar10 <= *(float *)((long)param_3 + 0xc)) {
    uVar2 = *(undefined1 *)(param_1 + 2);
    uVar3 = *(undefined1 *)((long)param_1 + 0x11);
    uVar9 = param_1[3];
    uVar1 = param_1[4];
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    uVar13 = param_1[1];
    uVar12 = *param_1;
    uVar7 = *param_2;
    local_28 = (undefined6)*(undefined8 *)((long)param_1 + 0x12);
    uStack_22 = (undefined2)uVar9;
    param_1[1] = param_2[1];
    *param_1 = uVar7;
    uVar11 = param_2[3];
    uVar7 = param_2[2];
    param_1[4] = param_2[4];
    param_1[3] = uVar11;
    param_1[2] = uVar7;
    *(undefined8 *)((long)param_2 + 0x12) = CONCAT26(uStack_22,local_28);
    param_2[1] = uVar13;
    *param_2 = uVar12;
    *(undefined1 *)(param_2 + 2) = uVar2;
    *(undefined1 *)((long)param_2 + 0x11) = uVar3;
    param_2[3] = uVar9;
    param_2[4] = uVar1;
    if (*(float *)((long)param_3 + 0xc) < *(float *)((long)param_2 + 0xc)) {
      uVar9 = param_2[3];
      param_2[3] = 0;
      param_2[4] = 0;
      param_2[2] = 0;
      uVar13 = param_2[1];
      uVar11 = *param_2;
      uVar7 = *param_3;
      local_28 = (undefined6)*(undefined8 *)((long)param_2 + 0x12);
      param_2[1] = param_3[1];
      *param_2 = uVar7;
      uVar12 = param_3[2];
      uStack_22 = (undefined2)uVar9;
      uVar7 = param_3[4];
      param_2[3] = param_3[3];
      param_2[2] = uVar12;
      param_2[4] = uVar7;
      *(undefined1 *)(param_3 + 2) = uVar2;
      *(undefined1 *)((long)param_3 + 0x11) = uVar3;
      param_3[1] = uVar13;
      *param_3 = uVar11;
      param_3[3] = uVar9;
      param_3[4] = uVar1;
      *(ulong *)((long)param_3 + 0x12) = CONCAT26(uStack_22,local_28);
    }
  }
  else {
    uVar4 = *(undefined2 *)(param_1 + 2);
    uVar13 = param_1[1];
    uVar12 = *param_1;
    uVar9 = param_1[3];
    uVar1 = param_1[4];
    param_1[2] = 0;
    param_1[3] = 0;
    param_1[4] = 0;
    uVar7 = *param_3;
    local_28 = (undefined6)*(undefined8 *)((long)param_1 + 0x12);
    param_1[1] = param_3[1];
    *param_1 = uVar7;
    uVar11 = param_3[2];
    uVar7 = param_3[4];
    uStack_22 = (undefined2)uVar9;
    param_1[3] = param_3[3];
    param_1[2] = uVar11;
    param_1[4] = uVar7;
    *(undefined2 *)(param_3 + 2) = uVar4;
    param_3[1] = uVar13;
    *param_3 = uVar12;
    *(ulong *)((long)param_3 + 0x12) = CONCAT26(uStack_22,local_28);
    param_3[3] = uVar9;
    param_3[4] = uVar1;
  }
  if (*(long *)(lVar5 + 0x28) == lVar6) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00374fac | FUN_00474fac */

void FUN_00474fac(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  long lVar7;
  bool bVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long lVar14;
  int iVar15;
  undefined8 *puVar16;
  long lVar17;
  undefined8 *puVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined6 local_60;
  undefined2 uStack_5a;
  undefined6 local_50;
  undefined2 uStack_4a;
  
  lVar10 = tpidr_el0;
  uVar9 = ((long)param_2 - (long)param_1 >> 3) * -0x3333333333333333;
  lVar11 = *(long *)(lVar10 + 0x28);
  if ((long)uVar9 < 3) {
    if (1 < uVar9) {
      if (uVar9 == 2) {
        if (*(float *)((long)param_2 + -0x1c) < *(float *)((long)param_1 + 0xc)) {
          uVar6 = *(undefined2 *)(param_1 + 2);
          uVar22 = param_1[1];
          uVar21 = *param_1;
          uVar1 = param_1[3];
          uVar2 = param_1[4];
          param_1[2] = 0;
          param_1[3] = 0;
          param_1[4] = 0;
          uVar12 = param_2[-5];
          local_60 = (undefined6)*(undefined8 *)((long)param_1 + 0x12);
          param_1[1] = param_2[-4];
          *param_1 = uVar12;
          uVar20 = param_2[-3];
          uVar12 = param_2[-1];
          uStack_5a = (undefined2)uVar1;
          param_1[3] = param_2[-2];
          param_1[2] = uVar20;
          param_1[4] = uVar12;
          *(undefined2 *)(param_2 + -3) = uVar6;
          param_2[-4] = uVar22;
          param_2[-5] = uVar21;
          *(ulong *)((long)param_2 + -0x16) = CONCAT26(uStack_5a,local_60);
          param_2[-2] = uVar1;
          param_2[-1] = uVar2;
          lVar10 = *(long *)(lVar10 + 0x28);
          goto joined_r0x004750d8;
        }
      }
      else {
LAB_004750e0:
        FUN_00474d4c(param_1,param_1 + 5,param_1 + 10);
        if (param_1 + 0xf != param_2) {
          lVar14 = 0;
          iVar15 = 0;
          puVar16 = param_1 + 0xf;
          puVar18 = param_1 + 10;
          do {
            puVar13 = puVar16;
            fVar19 = *(float *)((long)puVar13 + 0xc);
            if (fVar19 < *(float *)((long)puVar18 + 0xc)) {
              uVar12 = *puVar13;
              uVar3 = *(undefined4 *)(puVar13 + 1);
              uVar1 = puVar13[3];
              uVar2 = puVar13[4];
              local_50 = (undefined6)*(undefined8 *)((long)puVar13 + 0x12);
              uVar4 = *(undefined1 *)(puVar13 + 2);
              puVar13[4] = 0;
              uStack_4a = (undefined2)uVar1;
              uVar5 = *(undefined1 *)((long)puVar13 + 0x11);
              puVar13[2] = 0;
              puVar13[3] = 0;
              lVar7 = lVar14;
              do {
                lVar17 = lVar7;
                uVar20 = *(undefined8 *)((long)param_1 + lVar17 + 0x60);
                *(undefined2 *)((long)param_1 + lVar17 + 0x60) = 0;
                *(undefined8 *)((long)param_1 + lVar17 + 0x98) =
                     *(undefined8 *)((long)param_1 + lVar17 + 0x70);
                *(undefined8 *)((long)param_1 + lVar17 + 0x80) =
                     *(undefined8 *)((long)param_1 + lVar17 + 0x58);
                *(undefined8 *)((long)param_1 + lVar17 + 0x78) =
                     *(undefined8 *)((long)param_1 + lVar17 + 0x50);
                *(undefined8 *)((long)param_1 + lVar17 + 0x90) =
                     *(undefined8 *)((long)param_1 + lVar17 + 0x68);
                *(undefined8 *)((long)param_1 + lVar17 + 0x88) = uVar20;
                puVar16 = param_1;
                if (lVar17 == -0x50) goto LAB_00475118;
                lVar7 = lVar17 + -0x28;
              } while (fVar19 < *(float *)((long)param_1 + lVar17 + 0x34));
              puVar16 = (undefined8 *)((long)param_1 + lVar17 + 0x50);
LAB_00475118:
              iVar15 = iVar15 + 1;
              *(float *)((long)puVar16 + 0xc) = fVar19;
              *puVar16 = uVar12;
              *(undefined4 *)(puVar16 + 1) = uVar3;
              *(undefined1 *)((long)param_1 + lVar17 + 0x60) = uVar4;
              *(undefined1 *)((long)puVar16 + 0x11) = uVar5;
              puVar16[3] = uVar1;
              puVar16[4] = uVar2;
              *(ulong *)((long)puVar16 + 0x12) = CONCAT26(uStack_4a,local_50);
              if (iVar15 == 8) {
                bVar8 = puVar13 + 5 == param_2;
                lVar10 = *(long *)(lVar10 + 0x28);
                goto joined_r0x00475240;
              }
            }
            lVar14 = lVar14 + 0x28;
            puVar16 = puVar13 + 5;
            puVar18 = puVar13;
          } while (puVar13 + 5 != param_2);
        }
      }
    }
  }
  else {
    if (uVar9 == 3) {
      FUN_00474d4c(param_1,param_1 + 5,param_2 + -5);
      lVar10 = *(long *)(lVar10 + 0x28);
      goto joined_r0x004750d8;
    }
    if (uVar9 != 4) {
      if (uVar9 == 5) {
        FUN_00474b18(param_1,param_1 + 5,param_1 + 10,param_1 + 0xf,param_2 + -5);
        lVar10 = *(long *)(lVar10 + 0x28);
        goto joined_r0x004750d8;
      }
      goto LAB_004750e0;
    }
    FUN_00475248(param_1,param_1 + 5,param_1 + 10,param_2 + -5);
  }
  lVar10 = *(long *)(lVar10 + 0x28);
joined_r0x004750d8:
  bVar8 = true;
joined_r0x00475240:
  if (lVar10 == lVar11) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar8);
}


/* ELF VA 0x00375248 | FUN_00475248 */

void FUN_00475248(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined2 uVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined6 local_58;
  undefined2 uStack_52;
  
  lVar4 = tpidr_el0;
  lVar5 = *(long *)(lVar4 + 0x28);
  FUN_00474d4c();
  if (*(float *)((long)param_4 + 0xc) < *(float *)((long)param_3 + 0xc)) {
    uVar11 = param_3[1];
    uVar10 = *param_3;
    puVar6 = param_3 + 2;
    uVar3 = *(undefined2 *)puVar6;
    uVar1 = param_3[3];
    uVar2 = param_3[4];
    *puVar6 = 0;
    param_3[3] = 0;
    param_3[4] = 0;
    uVar7 = *param_4;
    local_58 = (undefined6)*(undefined8 *)((long)param_3 + 0x12);
    uStack_52 = (undefined2)uVar1;
    param_3[1] = param_4[1];
    *param_3 = uVar7;
    uVar9 = param_4[2];
    uVar7 = param_4[4];
    param_3[3] = param_4[3];
    *puVar6 = uVar9;
    param_3[4] = uVar7;
    *(undefined2 *)(param_4 + 2) = uVar3;
    param_4[1] = uVar11;
    *param_4 = uVar10;
    *(ulong *)((long)param_4 + 0x12) = CONCAT26(uStack_52,local_58);
    param_4[3] = uVar1;
    param_4[4] = uVar2;
    if (*(float *)((long)param_3 + 0xc) < *(float *)((long)param_2 + 0xc)) {
      uVar11 = param_2[1];
      uVar10 = *param_2;
      puVar8 = param_2 + 2;
      uVar3 = *(undefined2 *)puVar8;
      uVar1 = param_2[3];
      uVar2 = param_2[4];
      *puVar8 = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      uVar7 = *param_3;
      local_58 = (undefined6)*(undefined8 *)((long)param_2 + 0x12);
      uStack_52 = (undefined2)uVar1;
      param_2[1] = param_3[1];
      *param_2 = uVar7;
      uVar9 = *puVar6;
      uVar7 = param_3[4];
      param_2[3] = param_3[3];
      *puVar8 = uVar9;
      param_2[4] = uVar7;
      *(undefined2 *)(param_3 + 2) = uVar3;
      param_3[1] = uVar11;
      *param_3 = uVar10;
      *(undefined8 *)((long)param_3 + 0x12) = CONCAT26(uStack_52,local_58);
      param_3[3] = uVar1;
      param_3[4] = uVar2;
      if (*(float *)((long)param_2 + 0xc) < *(float *)((long)param_1 + 0xc)) {
        uVar3 = *(undefined2 *)(param_1 + 2);
        uVar11 = param_1[1];
        uVar10 = *param_1;
        uVar1 = param_1[3];
        uVar2 = param_1[4];
        param_1[2] = 0;
        param_1[3] = 0;
        param_1[4] = 0;
        uVar7 = *param_2;
        local_58 = (undefined6)*(undefined8 *)((long)param_1 + 0x12);
        param_1[1] = param_2[1];
        *param_1 = uVar7;
        uVar9 = *puVar8;
        uVar7 = param_2[4];
        uStack_52 = (undefined2)uVar1;
        param_1[3] = param_2[3];
        param_1[2] = uVar9;
        param_1[4] = uVar7;
        *(undefined2 *)(param_2 + 2) = uVar3;
        param_2[1] = uVar11;
        *param_2 = uVar10;
        *(undefined8 *)((long)param_2 + 0x12) = CONCAT26(uStack_52,local_58);
        param_2[3] = uVar1;
        param_2[4] = uVar2;
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00375404 | FUN_00475404 */

void FUN_00475404(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_002e178c("vector");
}


/* ELF VA 0x0037541c | FUN_0047541c */

void FUN_0047541c(undefined8 *param_1,undefined8 *param_2,long param_3,uint param_4)

{
  bool bVar1;
  float *pfVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  ulong uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 *puVar19;
  long lVar20;
  ulong uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  float fVar30;
  undefined8 uVar31;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  
  lVar8 = tpidr_el0;
  lVar9 = *(long *)(lVar8 + 0x28);
  do {
    puVar23 = (undefined8 *)((long)param_2 + -0x14);
    puVar25 = param_2 + -5;
    puVar24 = (undefined8 *)((long)param_2 + -0x3c);
    puVar11 = param_1;
LAB_00475474:
    param_1 = puVar11;
    uVar13 = (long)param_2 - (long)param_1;
    uVar10 = ((long)uVar13 >> 2) * -0x3333333333333333;
    if (uVar10 - 2 != 0 && 1 < (long)uVar10) {
      if (uVar10 == 3) {
        fVar26 = *(float *)(param_1 + 4);
                    /* catch() { ... } // from try @ 00475f9c with catch @ 00475eb8 */
        if (fVar26 < *(float *)((long)param_1 + 0xc)) {
          if (fVar26 <= *(float *)(param_2 + -1)) {
            uVar17 = *(undefined4 *)(param_1 + 2);
            uVar27 = param_1[1];
            uVar18 = *param_1;
            param_1[1] = *(undefined8 *)((long)param_1 + 0x1c);
            *param_1 = *(undefined8 *)((long)param_1 + 0x14);
            *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x24);
            *(undefined8 *)((long)param_1 + 0x1c) = uVar27;
            *(undefined8 *)((long)param_1 + 0x14) = uVar18;
            *(undefined4 *)((long)param_1 + 0x24) = uVar17;
            if (*(float *)(param_1 + 4) <= *(float *)(param_2 + -1)) break;
            uVar27 = *(undefined8 *)((long)param_1 + 0x1c);
            uVar18 = *(undefined8 *)((long)param_1 + 0x14);
            uVar17 = *(undefined4 *)((long)param_1 + 0x24);
            uVar28 = *puVar23;
            uVar6 = *(undefined4 *)((long)param_2 + -4);
            *(undefined8 *)((long)param_1 + 0x1c) = *(undefined8 *)((long)param_2 + -0xc);
            *(undefined8 *)((long)param_1 + 0x14) = uVar28;
            *(undefined4 *)((long)param_1 + 0x24) = uVar6;
          }
          else {
            uVar17 = *(undefined4 *)(param_1 + 2);
            uVar27 = param_1[1];
            uVar18 = *param_1;
            uVar29 = *(undefined8 *)((long)param_2 + -0xc);
            uVar28 = *puVar23;
            *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_2 + -4);
            param_1[1] = uVar29;
            *param_1 = uVar28;
                    /* try { // try from 00475ef0 to 00575f9b has its CatchHandler @ 00475fb8 */
          }
          *(undefined4 *)((long)param_2 + -4) = uVar17;
          *(undefined8 *)((long)param_2 + -0xc) = uVar27;
          *puVar23 = uVar18;
          break;
        }
        if (fVar26 <= *(float *)(param_2 + -1)) break;
        uVar27 = *(undefined8 *)((long)param_1 + 0x1c);
        uVar18 = *(undefined8 *)((long)param_1 + 0x14);
        uVar6 = *(undefined4 *)((long)param_1 + 0x24);
        uVar28 = *puVar23;
        uVar17 = *(undefined4 *)((long)param_2 + -4);
        *(undefined8 *)((long)param_1 + 0x1c) = *(undefined8 *)((long)param_2 + -0xc);
        *(undefined8 *)((long)param_1 + 0x14) = uVar28;
        *(undefined4 *)((long)param_1 + 0x24) = uVar17;
        *(undefined4 *)((long)param_2 + -4) = uVar6;
        *(undefined8 *)((long)param_2 + -0xc) = uVar27;
        *puVar23 = uVar18;
        if (*(float *)((long)param_1 + 0xc) <= *(float *)(param_1 + 4)) break;
      }
      else {
        if (uVar10 == 4) {
          if (*(long *)(lVar8 + 0x28) == lVar9) {
            FUN_004768d0(param_1,(long)param_1 + 0x14,param_1 + 5,puVar23);
            return;
          }
          goto LAB_0047640c;
        }
        if (uVar10 != 5) goto LAB_004754bc;
        FUN_004768d0(param_1,(long)param_1 + 0x14,param_1 + 5,(long)param_1 + 0x3c);
        if (*(float *)(param_1 + 9) <= *(float *)(param_2 + -1)) break;
        uVar27 = *(undefined8 *)((long)param_1 + 0x44);
        uVar18 = *(undefined8 *)((long)param_1 + 0x3c);
        uVar17 = *(undefined4 *)((long)param_1 + 0x4c);
        uVar28 = *(undefined8 *)((long)param_2 + -0x14);
        uVar6 = *(undefined4 *)((long)param_2 + -4);
        *(undefined8 *)((long)param_1 + 0x44) = *(undefined8 *)((long)param_2 + -0xc);
        *(undefined8 *)((long)param_1 + 0x3c) = uVar28;
        *(undefined4 *)((long)param_1 + 0x4c) = uVar6;
        *(undefined4 *)((long)param_2 + -4) = uVar17;
        *(undefined8 *)((long)param_2 + -0xc) = uVar27;
        *(undefined8 *)((long)param_2 + -0x14) = uVar18;
        if (*(float *)((long)param_1 + 0x34) <= *(float *)(param_1 + 9)) break;
        uVar27 = param_1[6];
        uVar18 = param_1[5];
        uVar17 = *(undefined4 *)(param_1 + 7);
        param_1[6] = *(undefined8 *)((long)param_1 + 0x44);
        param_1[5] = *(undefined8 *)((long)param_1 + 0x3c);
        *(undefined4 *)(param_1 + 7) = *(undefined4 *)((long)param_1 + 0x4c);
        *(undefined8 *)((long)param_1 + 0x44) = uVar27;
        *(undefined8 *)((long)param_1 + 0x3c) = uVar18;
        *(undefined4 *)((long)param_1 + 0x4c) = uVar17;
        if (*(float *)(param_1 + 4) <= *(float *)((long)param_1 + 0x34)) break;
        uVar27 = *(undefined8 *)((long)param_1 + 0x1c);
        uVar18 = *(undefined8 *)((long)param_1 + 0x14);
        uVar17 = *(undefined4 *)((long)param_1 + 0x24);
        *(undefined8 *)((long)param_1 + 0x1c) = param_1[6];
        *(undefined8 *)((long)param_1 + 0x14) = param_1[5];
        *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)(param_1 + 7);
        param_1[6] = uVar27;
        param_1[5] = uVar18;
        *(undefined4 *)(param_1 + 7) = uVar17;
        if (*(float *)((long)param_1 + 0xc) <= *(float *)(param_1 + 4)) break;
      }
      uVar17 = *(undefined4 *)(param_1 + 2);
      uVar27 = param_1[1];
      uVar18 = *param_1;
      param_1[1] = *(undefined8 *)((long)param_1 + 0x1c);
      *param_1 = *(undefined8 *)((long)param_1 + 0x14);
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x24);
      *(undefined8 *)((long)param_1 + 0x1c) = uVar27;
      *(undefined8 *)((long)param_1 + 0x14) = uVar18;
      *(undefined4 *)((long)param_1 + 0x24) = uVar17;
      break;
    }
    if (uVar10 < 2) break;
    if (uVar10 == 2) {
      if (*(float *)(param_2 + -1) < *(float *)((long)param_1 + 0xc)) {
        uVar17 = *(undefined4 *)(param_1 + 2);
        uVar28 = param_1[1];
        uVar18 = *param_1;
        uVar29 = *(undefined8 *)((long)param_2 + -0xc);
        uVar27 = *(undefined8 *)((long)param_2 + -0x14);
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_2 + -4);
        param_1[1] = uVar29;
        *param_1 = uVar27;
        *(undefined4 *)((long)param_2 + -4) = uVar17;
        *(undefined8 *)((long)param_2 + -0xc) = uVar28;
        *(undefined8 *)((long)param_2 + -0x14) = uVar18;
      }
      break;
    }
LAB_004754bc:
    if ((long)uVar13 < 0x1e0) {
      puVar11 = (undefined8 *)((long)param_1 + 0x14);
      if ((param_4 & 1) == 0) {
        if (param_1 != param_2 && puVar11 != param_2) {
          do {
            puVar23 = puVar11;
            fVar26 = *(float *)(param_1 + 4);
            if (fVar26 < *(float *)((long)param_1 + 0xc)) {
              uVar17 = *(undefined4 *)(puVar23 + 1);
              uVar18 = *puVar23;
              uVar6 = *(undefined4 *)((long)param_1 + 0x24);
              puVar11 = puVar23;
              do {
                puVar24 = puVar11;
                fVar30 = *(float *)((long)puVar24 - 0x1c);
                uVar27 = *(undefined8 *)((long)puVar24 - 0x14);
                uVar7 = *(undefined4 *)((long)puVar24 - 4);
                puVar24[1] = *(undefined8 *)((long)puVar24 - 0xc);
                *puVar24 = uVar27;
                *(undefined4 *)(puVar24 + 2) = uVar7;
                puVar11 = (undefined8 *)((long)puVar24 - 0x14U);
              } while (fVar26 < fVar30);
              *(float *)(puVar24 + -1) = fVar26;
              *(undefined4 *)((long)puVar24 - 4) = uVar6;
              *(undefined4 *)((long)puVar24 - 0xc) = uVar17;
              *(undefined8 *)((long)puVar24 - 0x14U) = uVar18;
            }
            puVar11 = (undefined8 *)((long)puVar23 + 0x14U);
            param_1 = puVar23;
          } while ((undefined8 *)((long)puVar23 + 0x14U) != param_2);
        }
        break;
      }
      if (param_1 == param_2 || puVar11 == param_2) break;
      lVar12 = 0;
      puVar23 = param_1;
      goto LAB_00475f90;
    }
    if (param_3 == 0) {
      if (param_1 == param_2) break;
      uVar16 = uVar10 - 2 >> 1;
      uVar21 = uVar16;
                    /* try { // try from 00475ffc to 0057604f has its CatchHandler @ 00476064 */
      goto LAB_0047602c;
    }
    uVar10 = uVar10 >> 1;
    fVar26 = *(float *)(param_2 + -1);
    puVar11 = (undefined8 *)((long)param_1 + uVar10 * 0x14);
    if (uVar13 < 0xa01) {
      fVar30 = *(float *)((long)param_1 + 0xc);
      if (*(float *)((long)puVar11 + 0xc) <= fVar30) {
        if (fVar26 < fVar30) {
          uVar17 = *(undefined4 *)(param_1 + 2);
          uVar28 = param_1[1];
          uVar18 = *param_1;
          uVar29 = *(undefined8 *)((long)param_2 + -0xc);
          uVar27 = *puVar23;
          *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_2 + -4);
          param_1[1] = uVar29;
          *param_1 = uVar27;
          *(undefined4 *)((long)param_2 + -4) = uVar17;
          *(undefined8 *)((long)param_2 + -0xc) = uVar28;
          *puVar23 = uVar18;
          if (*(float *)((long)param_1 + 0xc) < *(float *)((long)puVar11 + 0xc)) {
            uVar17 = *(undefined4 *)(puVar11 + 2);
            uVar28 = puVar11[1];
            uVar18 = *puVar11;
                    /* try { // try from 0047562c to 00575a57 has its CatchHandler @ 0047562c
                       catch() { ... } // from try @ 0047562c with catch @ 0047562c
                       catch() { ... } // from try @ 00475afc with catch @ 0047562c
                       catch() { ... } // from try @ 00475bb4 with catch @ 0047562c */
            uVar29 = param_1[1];
            uVar27 = *param_1;
            *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(param_1 + 2);
            puVar11[1] = uVar29;
            *puVar11 = uVar27;
            *(undefined4 *)(param_1 + 2) = uVar17;
            param_1[1] = uVar28;
            *param_1 = uVar18;
            goto joined_r0x00475af4;
          }
        }
      }
      else {
        if (fVar30 <= fVar26) {
          uVar17 = *(undefined4 *)(puVar11 + 2);
          uVar28 = puVar11[1];
          uVar18 = *puVar11;
          uVar29 = param_1[1];
          uVar27 = *param_1;
          *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(param_1 + 2);
          puVar11[1] = uVar29;
          *puVar11 = uVar27;
          *(undefined4 *)(param_1 + 2) = uVar17;
          param_1[1] = uVar28;
          *param_1 = uVar18;
          if (*(float *)((long)param_1 + 0xc) <= *(float *)(param_2 + -1)) goto LAB_004757f4;
          local_70 = *(undefined4 *)(param_1 + 2);
          uStack_78 = param_1[1];
          local_80 = *param_1;
          uVar27 = *(undefined8 *)((long)param_2 + -0xc);
          uVar18 = *puVar23;
          *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_2 + -4);
          param_1[1] = uVar27;
          *param_1 = uVar18;
        }
        else {
          local_70 = *(undefined4 *)(puVar11 + 2);
          uStack_78 = puVar11[1];
          local_80 = *puVar11;
          uVar27 = *(undefined8 *)((long)param_2 + -0xc);
          uVar18 = *puVar23;
          *(undefined4 *)(puVar11 + 2) = *(undefined4 *)((long)param_2 + -4);
          puVar11[1] = uVar27;
          *puVar11 = uVar18;
        }
        *(undefined4 *)((long)param_2 + -4) = local_70;
        *(undefined8 *)((long)param_2 + -0xc) = uStack_78;
        *puVar23 = local_80;
      }
LAB_004757f4:
      if ((param_4 & 1) == 0) goto LAB_00475af8;
LAB_004757fc:
      fVar26 = *(float *)((long)param_1 + 0xc);
    }
    else {
      fVar30 = *(float *)((long)puVar11 + 0xc);
      if (*(float *)((long)param_1 + 0xc) <= fVar30) {
        if (fVar26 < fVar30) {
          uVar17 = *(undefined4 *)(puVar11 + 2);
          uVar28 = puVar11[1];
          uVar18 = *puVar11;
          uVar29 = *(undefined8 *)((long)param_2 + -0xc);
          uVar27 = *puVar23;
          *(undefined4 *)(puVar11 + 2) = *(undefined4 *)((long)param_2 + -4);
          puVar11[1] = uVar29;
          *puVar11 = uVar27;
          *(undefined4 *)((long)param_2 + -4) = uVar17;
          *(undefined8 *)((long)param_2 + -0xc) = uVar28;
          *puVar23 = uVar18;
          if (*(float *)((long)puVar11 + 0xc) < *(float *)((long)param_1 + 0xc)) {
            uVar17 = *(undefined4 *)(param_1 + 2);
            uVar28 = param_1[1];
            uVar18 = *param_1;
            uVar29 = puVar11[1];
            uVar27 = *puVar11;
            *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar11 + 2);
            param_1[1] = uVar29;
            *param_1 = uVar27;
            *(undefined4 *)(puVar11 + 2) = uVar17;
            puVar11[1] = uVar28;
            *puVar11 = uVar18;
          }
        }
      }
      else {
        if (fVar30 <= fVar26) {
          uVar17 = *(undefined4 *)(param_1 + 2);
          uVar28 = param_1[1];
          uVar18 = *param_1;
          uVar29 = puVar11[1];
          uVar27 = *puVar11;
          *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar11 + 2);
          param_1[1] = uVar29;
          *param_1 = uVar27;
          *(undefined4 *)(puVar11 + 2) = uVar17;
          puVar11[1] = uVar28;
          *puVar11 = uVar18;
          if (*(float *)((long)puVar11 + 0xc) <= *(float *)(param_2 + -1)) goto LAB_004756c8;
          local_70 = *(undefined4 *)(puVar11 + 2);
          uStack_78 = puVar11[1];
          local_80 = *puVar11;
          uVar27 = *(undefined8 *)((long)param_2 + -0xc);
          uVar18 = *puVar23;
          *(undefined4 *)(puVar11 + 2) = *(undefined4 *)((long)param_2 + -4);
          puVar11[1] = uVar27;
          *puVar11 = uVar18;
        }
        else {
          local_70 = *(undefined4 *)(param_1 + 2);
          uStack_78 = param_1[1];
          local_80 = *param_1;
          uVar27 = *(undefined8 *)((long)param_2 + -0xc);
          uVar18 = *puVar23;
          *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_2 + -4);
          param_1[1] = uVar27;
          *param_1 = uVar18;
        }
        *(undefined4 *)((long)param_2 + -4) = local_70;
        *(undefined8 *)((long)param_2 + -0xc) = uStack_78;
        *puVar23 = local_80;
      }
LAB_004756c8:
      fVar26 = *(float *)((long)param_1 + uVar10 * 0x14 + -8);
      puVar14 = (undefined8 *)((long)param_1 + uVar10 * 0x14 + -0x14);
      if (*(float *)(param_1 + 4) <= fVar26) {
        if (*(float *)((long)param_2 + -0x1c) < fVar26) {
          uVar17 = *(undefined4 *)((long)param_1 + uVar10 * 0x14 + -4);
          uVar28 = *(undefined8 *)((long)param_1 + uVar10 * 0x14 + -0xc);
          uVar18 = *puVar14;
          uVar29 = param_2[-4];
          uVar27 = *puVar25;
          *(undefined4 *)((long)param_1 + uVar10 * 0x14 + -4) = *(undefined4 *)(param_2 + -3);
          *(undefined8 *)((long)param_1 + uVar10 * 0x14 + -0xc) = uVar29;
          *puVar14 = uVar27;
          *(undefined4 *)(param_2 + -3) = uVar17;
          param_2[-4] = uVar28;
          *puVar25 = uVar18;
          if (*(float *)((long)param_1 + uVar10 * 0x14 + -8) < *(float *)(param_1 + 4)) {
            uVar27 = *(undefined8 *)((long)param_1 + 0x1c);
            uVar18 = *(undefined8 *)((long)param_1 + 0x14);
            uVar6 = *(undefined4 *)((long)param_1 + 0x24);
            uVar28 = *puVar14;
            uVar17 = *(undefined4 *)((long)param_1 + uVar10 * 0x14 + -4);
            *(undefined8 *)((long)param_1 + 0x1c) =
                 *(undefined8 *)((long)param_1 + uVar10 * 0x14 + -0xc);
            *(undefined8 *)((long)param_1 + 0x14) = uVar28;
            *(undefined4 *)((long)param_1 + 0x24) = uVar17;
            *(undefined4 *)((long)param_1 + uVar10 * 0x14 + -4) = uVar6;
            *(undefined8 *)((long)param_1 + uVar10 * 0x14 + -0xc) = uVar27;
            *puVar14 = uVar18;
          }
        }
      }
      else {
        if (fVar26 <= *(float *)((long)param_2 + -0x1c)) {
          uVar27 = *(undefined8 *)((long)param_1 + 0x1c);
          uVar18 = *(undefined8 *)((long)param_1 + 0x14);
          uVar6 = *(undefined4 *)((long)param_1 + 0x24);
          uVar28 = *puVar14;
          uVar17 = *(undefined4 *)((long)param_1 + uVar10 * 0x14 + -4);
          *(undefined8 *)((long)param_1 + 0x1c) =
               *(undefined8 *)((long)param_1 + uVar10 * 0x14 + -0xc);
          *(undefined8 *)((long)param_1 + 0x14) = uVar28;
          *(undefined4 *)((long)param_1 + 0x24) = uVar17;
          *(undefined4 *)((long)param_1 + uVar10 * 0x14 + -4) = uVar6;
          *(undefined8 *)((long)param_1 + uVar10 * 0x14 + -0xc) = uVar27;
          *puVar14 = uVar18;
          if (*(float *)((long)param_1 + uVar10 * 0x14 + -8) <= *(float *)((long)param_2 + -0x1c))
          goto LAB_00475870;
          uVar17 = *(undefined4 *)((long)param_1 + uVar10 * 0x14 + -4);
          uVar29 = *(undefined8 *)((long)param_1 + uVar10 * 0x14 + -0xc);
          uVar27 = *puVar14;
          uVar28 = param_2[-4];
          uVar18 = *puVar25;
          *(undefined4 *)((long)param_1 + uVar10 * 0x14 + -4) = *(undefined4 *)(param_2 + -3);
          *(undefined8 *)((long)param_1 + uVar10 * 0x14 + -0xc) = uVar28;
          *puVar14 = uVar18;
        }
        else {
          uVar29 = *(undefined8 *)((long)param_1 + 0x1c);
          uVar27 = *(undefined8 *)((long)param_1 + 0x14);
          uVar17 = *(undefined4 *)((long)param_1 + 0x24);
          uVar18 = *puVar25;
          uVar6 = *(undefined4 *)(param_2 + -3);
          *(undefined8 *)((long)param_1 + 0x1c) = param_2[-4];
          *(undefined8 *)((long)param_1 + 0x14) = uVar18;
          *(undefined4 *)((long)param_1 + 0x24) = uVar6;
        }
        *(undefined4 *)(param_2 + -3) = uVar17;
        param_2[-4] = uVar29;
        *puVar25 = uVar27;
      }
LAB_00475870:
      fVar26 = *(float *)((long)param_1 + uVar10 * 0x14 + 0x20);
      puVar15 = (undefined8 *)((long)param_1 + uVar10 * 0x14 + 0x14);
      if (*(float *)((long)param_1 + 0x34) <= fVar26) {
        if (*(float *)(param_2 + -6) < fVar26) {
          uVar17 = *(undefined4 *)((long)param_1 + uVar10 * 0x14 + 0x24);
          uVar28 = *(undefined8 *)((long)param_1 + uVar10 * 0x14 + 0x1c);
          uVar18 = *puVar15;
          uVar29 = *(undefined8 *)((long)param_2 + -0x34);
          uVar27 = *puVar24;
          *(undefined4 *)((long)param_1 + uVar10 * 0x14 + 0x24) =
               *(undefined4 *)((long)param_2 + -0x2c);
          *(undefined8 *)((long)param_1 + uVar10 * 0x14 + 0x1c) = uVar29;
          *puVar15 = uVar27;
          *(undefined4 *)((long)param_2 + -0x2c) = uVar17;
          *(undefined8 *)((long)param_2 + -0x34) = uVar28;
          *puVar24 = uVar18;
          if (*(float *)((long)param_1 + uVar10 * 0x14 + 0x20) < *(float *)((long)param_1 + 0x34)) {
            uVar27 = param_1[6];
            uVar18 = param_1[5];
            uVar6 = *(undefined4 *)(param_1 + 7);
            uVar28 = *puVar15;
            uVar17 = *(undefined4 *)((long)param_1 + uVar10 * 0x14 + 0x24);
            param_1[6] = *(undefined8 *)((long)param_1 + uVar10 * 0x14 + 0x1c);
            param_1[5] = uVar28;
            *(undefined4 *)(param_1 + 7) = uVar17;
            *(undefined4 *)((long)param_1 + uVar10 * 0x14 + 0x24) = uVar6;
            *(undefined8 *)((long)param_1 + uVar10 * 0x14 + 0x1c) = uVar27;
            *puVar15 = uVar18;
          }
        }
      }
      else {
        if (fVar26 <= *(float *)(param_2 + -6)) {
          uVar27 = param_1[6];
          uVar18 = param_1[5];
          uVar6 = *(undefined4 *)(param_1 + 7);
          uVar28 = *puVar15;
          uVar17 = *(undefined4 *)((long)param_1 + uVar10 * 0x14 + 0x24);
          param_1[6] = *(undefined8 *)((long)param_1 + uVar10 * 0x14 + 0x1c);
          param_1[5] = uVar28;
          *(undefined4 *)(param_1 + 7) = uVar17;
          *(undefined4 *)((long)param_1 + uVar10 * 0x14 + 0x24) = uVar6;
          *(undefined8 *)((long)param_1 + uVar10 * 0x14 + 0x1c) = uVar27;
          *puVar15 = uVar18;
          if (*(float *)((long)param_1 + uVar10 * 0x14 + 0x20) <= *(float *)(param_2 + -6))
          goto LAB_00475994;
          uVar17 = *(undefined4 *)((long)param_1 + uVar10 * 0x14 + 0x24);
          uVar29 = *(undefined8 *)((long)param_1 + uVar10 * 0x14 + 0x1c);
          uVar27 = *puVar15;
          uVar28 = *(undefined8 *)((long)param_2 + -0x34);
          uVar18 = *puVar24;
          *(undefined4 *)((long)param_1 + uVar10 * 0x14 + 0x24) =
               *(undefined4 *)((long)param_2 + -0x2c);
          *(undefined8 *)((long)param_1 + uVar10 * 0x14 + 0x1c) = uVar28;
          *puVar15 = uVar18;
        }
        else {
          uVar29 = param_1[6];
          uVar27 = param_1[5];
          uVar17 = *(undefined4 *)(param_1 + 7);
          uVar18 = *puVar24;
          uVar6 = *(undefined4 *)((long)param_2 + -0x2c);
          param_1[6] = *(undefined8 *)((long)param_2 + -0x34);
          param_1[5] = uVar18;
          *(undefined4 *)(param_1 + 7) = uVar6;
        }
        *(undefined4 *)((long)param_2 + -0x2c) = uVar17;
        *(undefined8 *)((long)param_2 + -0x34) = uVar29;
        *puVar24 = uVar27;
      }
LAB_00475994:
      fVar26 = *(float *)((long)puVar11 + 0xc);
      fVar30 = *(float *)((long)param_1 + uVar10 * 0x14 + 0x20);
      if (*(float *)((long)param_1 + uVar10 * 0x14 + -8) <= fVar26) {
        if (fVar30 < fVar26) {
          uVar17 = *(undefined4 *)(puVar11 + 2);
          uVar28 = puVar11[1];
          uVar18 = *puVar11;
          uVar27 = *puVar15;
          uVar6 = *(undefined4 *)((long)param_1 + uVar10 * 0x14 + 0x24);
          fVar30 = *(float *)((long)param_1 + uVar10 * 0x14 + -8);
          puVar11[1] = *(undefined8 *)((long)param_1 + uVar10 * 0x14 + 0x1c);
          *puVar11 = uVar27;
          fVar26 = *(float *)((long)puVar11 + 0xc);
          *(undefined4 *)(puVar11 + 2) = uVar6;
          *(undefined4 *)((long)param_1 + uVar10 * 0x14 + 0x24) = uVar17;
          *(undefined8 *)((long)param_1 + uVar10 * 0x14 + 0x1c) = uVar28;
          *puVar15 = uVar18;
          if (fVar26 < fVar30) {
            uVar17 = *(undefined4 *)((long)param_1 + uVar10 * 0x14 + -4);
            uVar28 = *(undefined8 *)((long)param_1 + uVar10 * 0x14 + -0xc);
            uVar18 = *puVar14;
            uVar27 = *puVar11;
            uVar6 = *(undefined4 *)(puVar11 + 2);
            *(undefined8 *)((long)param_1 + uVar10 * 0x14 + -0xc) = puVar11[1];
            *puVar14 = uVar27;
            *(undefined4 *)((long)param_1 + uVar10 * 0x14 + -4) = uVar6;
            *(undefined4 *)(puVar11 + 2) = uVar17;
            puVar11[1] = uVar28;
            *puVar11 = uVar18;
          }
        }
      }
      else {
        if (fVar26 <= fVar30) {
          uVar17 = *(undefined4 *)((long)param_1 + uVar10 * 0x14 + -4);
          uVar28 = *(undefined8 *)((long)param_1 + uVar10 * 0x14 + -0xc);
          uVar18 = *puVar14;
                    /* try { // try from 00475a58 to 00575a63 has its CatchHandler @ 00475c4c */
          uVar27 = *puVar11;
          uVar6 = *(undefined4 *)(puVar11 + 2);
          *(undefined8 *)((long)param_1 + uVar10 * 0x14 + -0xc) = puVar11[1];
          *puVar14 = uVar27;
          *(undefined4 *)((long)param_1 + uVar10 * 0x14 + -4) = uVar6;
          puVar11[1] = uVar28;
          *puVar11 = uVar18;
          fVar26 = *(float *)((long)param_1 + uVar10 * 0x14 + 0x20);
          *(undefined4 *)(puVar11 + 2) = uVar17;
          if (*(float *)((long)puVar11 + 0xc) <= fVar26) goto LAB_00475ac0;
          local_70 = *(undefined4 *)(puVar11 + 2);
                    /* try { // try from 00475a94 to 00575ab3 has its CatchHandler @ 00475c1c */
          uStack_78 = puVar11[1];
          local_80 = *puVar11;
          uVar18 = *puVar15;
          uVar17 = *(undefined4 *)((long)param_1 + uVar10 * 0x14 + 0x24);
          puVar11[1] = *(undefined8 *)((long)param_1 + uVar10 * 0x14 + 0x1c);
          *puVar11 = uVar18;
          *(undefined4 *)(puVar11 + 2) = uVar17;
        }
        else {
          local_70 = *(undefined4 *)((long)param_1 + uVar10 * 0x14 + -4);
          uStack_78 = *(undefined8 *)((long)param_1 + uVar10 * 0x14 + -0xc);
          local_80 = *puVar14;
          *(undefined8 *)((long)param_1 + uVar10 * 0x14 + -0xc) =
               *(undefined8 *)((long)param_1 + uVar10 * 0x14 + 0x1c);
          *puVar14 = *puVar15;
          *(undefined4 *)((long)param_1 + uVar10 * 0x14 + -4) =
               *(undefined4 *)((long)param_1 + uVar10 * 0x14 + 0x24);
        }
                    /* try { // try from 00475ab8 to 00575afb has its CatchHandler @ 00475be4 */
        *(undefined4 *)((long)param_1 + uVar10 * 0x14 + 0x24) = local_70;
        *(undefined8 *)((long)param_1 + uVar10 * 0x14 + 0x1c) = uStack_78;
        *puVar15 = local_80;
      }
LAB_00475ac0:
      uVar17 = *(undefined4 *)(param_1 + 2);
      uVar28 = param_1[1];
      uVar18 = *param_1;
      uVar29 = puVar11[1];
      uVar27 = *puVar11;
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)(puVar11 + 2);
      param_1[1] = uVar29;
      *param_1 = uVar27;
      *(undefined4 *)(puVar11 + 2) = uVar17;
      puVar11[1] = uVar28;
      *puVar11 = uVar18;
joined_r0x00475af4:
      if ((param_4 & 1) != 0) goto LAB_004757fc;
LAB_00475af8:
                    /* try { // try from 00475afc to 00575b57 has its CatchHandler @ 0047562c */
      fVar26 = *(float *)((long)param_1 + 0xc);
      if (fVar26 <= *(float *)(param_1 + -1)) {
        uVar17 = *(undefined4 *)(param_1 + 1);
        uVar18 = *param_1;
        fVar26 = *(float *)((long)param_1 + 0xc);
        puVar11 = param_1;
        puVar14 = param_1;
        if (*(float *)(param_2 + -1) <= fVar26) {
          do {
            puVar11 = (undefined8 *)((long)puVar14 + 0x14);
            if (param_2 <= puVar11) break;
            pfVar2 = (float *)(puVar14 + 4);
            puVar14 = puVar11;
          } while (*pfVar2 <= fVar26);
        }
        else {
          do {
            pfVar2 = (float *)(puVar11 + 4);
            puVar11 = (undefined8 *)((long)puVar11 + 0x14);
          } while (*pfVar2 <= fVar26);
        }
        puVar14 = param_2;
        if (puVar11 < param_2) {
          do {
            pfVar2 = (float *)(puVar14 + -1);
            puVar14 = (undefined8 *)((long)puVar14 + -0x14);
          } while (fVar26 < *pfVar2);
        }
        uVar6 = *(undefined4 *)(param_1 + 2);
        while (puVar11 < puVar14) {
          uVar7 = *(undefined4 *)(puVar11 + 2);
          uVar29 = puVar11[1];
          uVar27 = *puVar11;
          uVar31 = puVar14[1];
          uVar28 = *puVar14;
          *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(puVar14 + 2);
          puVar11[1] = uVar31;
          *puVar11 = uVar28;
          *(undefined4 *)(puVar14 + 2) = uVar7;
          puVar14[1] = uVar29;
          *puVar14 = uVar27;
          do {
            pfVar2 = (float *)(puVar11 + 4);
            puVar11 = (undefined8 *)((long)puVar11 + 0x14);
          } while (*pfVar2 <= fVar26);
          do {
            pfVar2 = (float *)(puVar14 + -1);
            puVar14 = (undefined8 *)((long)puVar14 + -0x14);
          } while (fVar26 < *pfVar2);
        }
        puVar14 = (undefined8 *)((long)puVar11 - 0x14);
        if (puVar14 != param_1) {
          uVar28 = *(undefined8 *)((long)puVar11 + -0xc);
          uVar27 = *puVar14;
          *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)puVar11 + -4);
          param_1[1] = uVar28;
          *param_1 = uVar27;
        }
        param_4 = 0;
        *(float *)(puVar11 + -1) = fVar26;
        *(undefined4 *)((long)puVar11 + -0xc) = uVar17;
        *puVar14 = uVar18;
        *(undefined4 *)((long)puVar11 + -4) = uVar6;
        param_3 = param_3 + -1;
        goto LAB_00475474;
      }
    }
    param_3 = param_3 + -1;
    uVar17 = *(undefined4 *)(param_1 + 1);
    uVar18 = *param_1;
    uVar6 = *(undefined4 *)(param_1 + 2);
    lVar12 = 0;
    do {
      lVar3 = lVar12 + 0x14;
      lVar20 = lVar12 + 0x20;
      lVar12 = lVar3;
    } while (*(float *)((long)param_1 + lVar20) < fVar26);
    puVar14 = (undefined8 *)((long)param_1 + lVar3);
    puVar15 = param_2;
    if (lVar3 == 0x14) {
      do {
        if (puVar15 <= puVar14) break;
        pfVar2 = (float *)(puVar15 + -1);
        puVar15 = (undefined8 *)((long)puVar15 - 0x14);
                    /* try { // try from 00475b70 to 00575bb3 has its CatchHandler @ 00475bb4 */
      } while (fVar26 <= *pfVar2);
    }
    else {
      do {
        pfVar2 = (float *)(puVar15 + -1);
        puVar15 = (undefined8 *)((long)puVar15 - 0x14);
      } while (fVar26 <= *pfVar2);
    }
    puVar19 = puVar15;
    puVar11 = puVar14;
    if (puVar14 < puVar15) {
      do {
        uVar7 = *(undefined4 *)(puVar11 + 2);
        uVar29 = puVar11[1];
        uVar27 = *puVar11;
        uVar31 = puVar19[1];
        uVar28 = *puVar19;
        *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(puVar19 + 2);
        puVar11[1] = uVar31;
        *puVar11 = uVar28;
                    /* catch() { ... } // from try @ 00475b70 with catch @ 00475bb4
                       try { // try from 00475bb4 to 00575c77 has its CatchHandler @ 0047562c */
        *(undefined4 *)(puVar19 + 2) = uVar7;
        puVar19[1] = uVar29;
        *puVar19 = uVar27;
        do {
          pfVar2 = (float *)(puVar11 + 4);
          puVar11 = (undefined8 *)((long)puVar11 + 0x14);
        } while (*pfVar2 < fVar26);
        do {
          pfVar2 = (float *)(puVar19 + -1);
                    /* catch() { ... } // from try @ 00475b58 with catch @ 00475bcc */
          puVar19 = (undefined8 *)((long)puVar19 - 0x14);
        } while (fVar26 <= *pfVar2);
      } while (puVar11 < puVar19);
    }
                    /* catch() { ... } // from try @ 00475ab8 with catch @ 00475be4 */
    puVar19 = (undefined8 *)((long)puVar11 - 0x14);
    if (puVar19 != param_1) {
      uVar28 = *(undefined8 *)((long)puVar11 - 0xc);
      uVar27 = *puVar19;
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)puVar11 - 4);
      param_1[1] = uVar28;
      *param_1 = uVar27;
    }
    *(float *)(puVar11 + -1) = fVar26;
    *(undefined4 *)((long)puVar11 - 0xc) = uVar17;
    *puVar19 = uVar18;
    *(undefined4 *)((long)puVar11 - 4) = uVar6;
                    /* catch() { ... } // from try @ 00475a94 with catch @ 00475c1c */
    if (puVar14 < puVar15) goto LAB_00475c48;
    uVar10 = FUN_00476410(param_1,puVar19);
    uVar13 = FUN_00476410(puVar11,param_2);
    if ((uVar13 & 1) == 0) goto code_r0x00475c40;
    param_2 = puVar19;
  } while ((uVar10 & 1) == 0);
  goto LAB_004763d4;
LAB_00475f90:
  do {
    puVar24 = puVar11;
    fVar26 = *(float *)(puVar23 + 4);
                    /* try { // try from 00475f9c to 00575fd3 has its CatchHandler @ 00475eb8 */
    if (fVar26 < *(float *)((long)puVar23 + 0xc)) {
      uVar17 = *(undefined4 *)(puVar24 + 1);
      uVar18 = *puVar24;
      uVar6 = *(undefined4 *)((long)puVar23 + 0x24);
                    /* catch() { ... } // from try @ 00475ef0 with catch @ 00475fb8 */
      lVar3 = lVar12;
      do {
        lVar20 = lVar3;
        puVar11 = (undefined8 *)((long)param_1 + lVar20);
        *(undefined8 *)((long)puVar11 + 0x1c) = puVar11[1];
        *(undefined8 *)((long)puVar11 + 0x14) = *puVar11;
        *(undefined4 *)((long)puVar11 + 0x24) = *(undefined4 *)(puVar11 + 2);
        puVar23 = param_1;
        if (lVar20 == 0) goto LAB_00475f64;
                    /* catch() { ... } // from try @ 00476050 with catch @ 00475fd4 */
        lVar3 = lVar20 + -0x14;
      } while (fVar26 < *(float *)(puVar11 + -1));
      puVar23 = (undefined8 *)((long)param_1 + lVar20);
LAB_00475f64:
      *(float *)((long)puVar23 + 0xc) = fVar26;
      *(undefined4 *)(puVar23 + 2) = uVar6;
      *(undefined4 *)(puVar23 + 1) = uVar17;
      *puVar23 = uVar18;
    }
    lVar12 = lVar12 + 0x14;
    puVar11 = (undefined8 *)((long)puVar24 + 0x14U);
    puVar23 = puVar24;
  } while ((undefined8 *)((long)puVar24 + 0x14U) != param_2);
  goto LAB_004763d4;
code_r0x00475c40:
  if ((uVar10 & 1) == 0) {
LAB_00475c48:
                    /* catch() { ... } // from try @ 00475a58 with catch @ 00475c4c */
    FUN_0047541c(param_1,puVar19,param_3,param_4 & 1);
    param_4 = 0;
  }
  goto LAB_00475474;
LAB_0047602c:
  do {
    if ((long)uVar21 <= (long)uVar16) {
      uVar22 = uVar21 << 1 | 1;
      uVar4 = uVar21 * 2 + 2;
      puVar11 = (undefined8 *)((long)param_1 + uVar22 * 0x14);
                    /* try { // try from 00476050 to 0057607f has its CatchHandler @ 00475fd4 */
      if (((long)uVar4 < (long)uVar10) &&
         (*(float *)((long)puVar11 + 0xc) < *(float *)(puVar11 + 4))) {
        puVar11 = (undefined8 *)((long)puVar11 + 0x14);
                    /* catch() { ... } // from try @ 00475ffc with catch @ 00476064 */
        uVar22 = uVar4;
      }
      puVar23 = (undefined8 *)((long)param_1 + uVar21 * 0x14);
      fVar26 = *(float *)((long)puVar23 + 0xc);
      if (fVar26 <= *(float *)((long)puVar11 + 0xc)) {
        uVar17 = *(undefined4 *)(puVar23 + 1);
        uVar18 = *puVar23;
        uVar6 = *(undefined4 *)(puVar23 + 2);
        do {
          puVar24 = puVar11;
          uVar28 = puVar24[1];
          uVar27 = *puVar24;
          *(undefined4 *)(puVar23 + 2) = *(undefined4 *)(puVar24 + 2);
          puVar23[1] = uVar28;
          *puVar23 = uVar27;
          if ((long)uVar16 < (long)uVar22) break;
          uVar5 = uVar22 << 1 | 1;
          puVar11 = (undefined8 *)((long)param_1 + uVar5 * 0x14);
          uVar4 = uVar22 * 2 + 2;
          uVar22 = uVar5;
          if (((long)uVar4 < (long)uVar10) &&
             (*(float *)((long)puVar11 + 0xc) < *(float *)(puVar11 + 4))) {
            puVar11 = (undefined8 *)((long)puVar11 + 0x14);
            uVar22 = uVar4;
          }
          puVar23 = puVar24;
        } while (fVar26 <= *(float *)((long)puVar11 + 0xc));
        *(float *)((long)puVar24 + 0xc) = fVar26;
        *(undefined4 *)(puVar24 + 2) = uVar6;
        *(undefined4 *)(puVar24 + 1) = uVar17;
        *puVar24 = uVar18;
      }
    }
    bVar1 = 0 < (long)uVar21;
    uVar21 = uVar21 - 1;
  } while (bVar1);
  uVar10 = uVar13 / 0x14;
  do {
    uVar17 = *(undefined4 *)(param_1 + 2);
    uVar27 = param_1[1];
    uVar18 = *param_1;
    puVar11 = param_1;
    uVar13 = 0;
    do {
      uVar16 = uVar13 << 1 | 1;
      uVar21 = uVar13 * 2 + 2;
      puVar23 = (undefined8 *)((long)puVar11 + uVar13 * 0x14 + 0x14);
      if (((long)uVar21 < (long)uVar10) &&
         (*(float *)((long)puVar11 + uVar13 * 0x14 + 0x20) <
          *(float *)((long)puVar11 + uVar13 * 0x14 + 0x34))) {
        puVar23 = (undefined8 *)((long)puVar11 + uVar13 * 0x14 + 0x28);
        uVar16 = uVar21;
      }
      uVar29 = puVar23[1];
      uVar28 = *puVar23;
      *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(puVar23 + 2);
      puVar11[1] = uVar29;
      *puVar11 = uVar28;
      puVar11 = puVar23;
      uVar13 = uVar16;
    } while ((long)uVar16 <= (long)(uVar10 - 2 >> 1));
    puVar11 = (undefined8 *)((long)param_2 - 0x14);
    if (puVar23 == puVar11) {
      *(undefined4 *)(puVar23 + 2) = uVar17;
      puVar23[1] = uVar27;
      *puVar23 = uVar18;
    }
    else {
      uVar29 = *(undefined8 *)((long)param_2 - 0xc);
      uVar28 = *puVar11;
      *(undefined4 *)(puVar23 + 2) = *(undefined4 *)((long)param_2 - 4);
      puVar23[1] = uVar29;
      *puVar23 = uVar28;
      uVar13 = (long)puVar23 + (0x14 - (long)param_1);
      *(undefined4 *)((long)param_2 - 4) = uVar17;
      *(undefined8 *)((long)param_2 - 0xc) = uVar27;
      *puVar11 = uVar18;
      if (0x14 < (long)uVar13) {
        fVar26 = *(float *)((long)puVar23 + 0xc);
        uVar13 = uVar13 / 0x14 - 2 >> 1;
        puVar24 = (undefined8 *)((long)param_1 + uVar13 * 0x14);
        if (*(float *)((long)puVar24 + 0xc) < fVar26) {
          uVar17 = *(undefined4 *)(puVar23 + 1);
          uVar18 = *puVar23;
          uVar6 = *(undefined4 *)(puVar23 + 2);
          do {
            puVar25 = puVar24;
            uVar28 = puVar25[1];
            uVar27 = *puVar25;
            *(undefined4 *)(puVar23 + 2) = *(undefined4 *)(puVar25 + 2);
            puVar23[1] = uVar28;
            *puVar23 = uVar27;
            if (uVar13 == 0) break;
            uVar13 = uVar13 - 1 >> 1;
            puVar24 = (undefined8 *)((long)param_1 + uVar13 * 0x14);
            puVar23 = puVar25;
          } while (*(float *)((long)puVar24 + 0xc) < fVar26);
          *(float *)((long)puVar25 + 0xc) = fVar26;
          *(undefined4 *)(puVar25 + 2) = uVar6;
          *(undefined4 *)(puVar25 + 1) = uVar17;
          *puVar25 = uVar18;
        }
      }
    }
    bVar1 = 2 < (long)uVar10;
    uVar10 = uVar10 - 1;
    param_2 = puVar11;
  } while (bVar1);
LAB_004763d4:
  if (*(long *)(lVar8 + 0x28) == lVar9) {
    return;
  }
LAB_0047640c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00376410 | FUN_00476410 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00476410(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  long lVar3;
  bool bVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  long lVar11;
  int iVar12;
  undefined8 uVar13;
  long lVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fVar18;
  
  lVar6 = tpidr_el0;
  uVar5 = ((long)param_2 - (long)param_1 >> 2) * -0x3333333333333333;
  lVar8 = *(long *)(lVar6 + 0x28);
  if ((long)uVar5 < 3) {
    if (1 < uVar5) {
      if (uVar5 == 2) {
        if (*(float *)(param_2 + -1) < *(float *)((long)param_1 + 0xc)) {
          uVar13 = *(undefined8 *)((long)param_2 + -0x14);
          uVar2 = *(undefined4 *)((long)param_2 + -4);
          uVar17 = param_1[1];
          uVar16 = *param_1;
          uVar10 = *(undefined4 *)(param_1 + 2);
          param_1[1] = *(undefined8 *)((long)param_2 + -0xc);
          *param_1 = uVar13;
          *(undefined4 *)(param_1 + 2) = uVar2;
          *(undefined8 *)((long)param_2 + -0xc) = uVar17;
          *(undefined8 *)((long)param_2 + -0x14) = uVar16;
          *(undefined4 *)((long)param_2 + -4) = uVar10;
          lVar6 = *(long *)(lVar6 + 0x28);
          goto joined_r0x00476648;
        }
      }
      else {
LAB_004765ec:
        fVar18 = *(float *)(param_1 + 4);
        puVar7 = param_1 + 5;
        fVar15 = *(float *)((long)param_1 + 0x34);
        if (*(float *)((long)param_1 + 0xc) <= fVar18) {
          if (fVar15 < fVar18) {
            uVar16 = *(undefined8 *)((long)param_1 + 0x1c);
            uVar13 = *(undefined8 *)((long)param_1 + 0x14);
            uVar10 = *(undefined4 *)((long)param_1 + 0x24);
            *(undefined8 *)((long)param_1 + 0x1c) = param_1[6];
            *(undefined8 *)((long)param_1 + 0x14) = *puVar7;
            *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)(param_1 + 7);
            param_1[6] = uVar16;
            *puVar7 = uVar13;
            *(undefined4 *)(param_1 + 7) = uVar10;
            if (*(float *)(param_1 + 4) < *(float *)((long)param_1 + 0xc)) {
              uVar16 = param_1[1];
              uVar13 = *param_1;
              uVar10 = *(undefined4 *)(param_1 + 2);
              param_1[1] = *(undefined8 *)((long)param_1 + 0x1c);
              *param_1 = *(undefined8 *)((long)param_1 + 0x14);
              *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x24);
              *(undefined8 *)((long)param_1 + 0x1c) = uVar16;
              *(undefined8 *)((long)param_1 + 0x14) = uVar13;
              *(undefined4 *)((long)param_1 + 0x24) = uVar10;
            }
          }
        }
        else {
          if (fVar18 <= fVar15) {
            uVar16 = *(undefined8 *)((long)param_1 + 0x1c);
            uVar13 = *(undefined8 *)((long)param_1 + 0x14);
            uVar10 = *(undefined4 *)(param_1 + 2);
            *(undefined8 *)((long)param_1 + 0x1c) = param_1[1];
            *(undefined8 *)((long)param_1 + 0x14) = *param_1;
            param_1[1] = uVar16;
            *param_1 = uVar13;
            *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x24);
            *(undefined4 *)((long)param_1 + 0x24) = uVar10;
            if (*(float *)(param_1 + 4) <= fVar15) goto LAB_004767cc;
            uVar16 = *(undefined8 *)((long)param_1 + 0x1c);
            uVar13 = *(undefined8 *)((long)param_1 + 0x14);
            uVar10 = *(undefined4 *)((long)param_1 + 0x24);
            *(undefined8 *)((long)param_1 + 0x1c) = param_1[6];
            *(undefined8 *)((long)param_1 + 0x14) = *puVar7;
            *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)(param_1 + 7);
          }
          else {
            uVar16 = param_1[1];
            uVar13 = *param_1;
            uVar10 = *(undefined4 *)(param_1 + 2);
            param_1[1] = param_1[6];
            *param_1 = *puVar7;
            *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_1 + 7);
          }
          param_1[6] = uVar16;
          *puVar7 = uVar13;
          *(undefined4 *)(param_1 + 7) = uVar10;
        }
LAB_004767cc:
        if ((undefined8 *)((long)param_1 + 0x3c) != param_2) {
          lVar11 = 0;
          iVar12 = 0;
          puVar9 = (undefined8 *)((long)param_1 + 0x3c);
          do {
            fVar15 = *(float *)((long)puVar9 + 0xc);
            if (fVar15 < *(float *)((long)puVar7 + 0xc)) {
              uVar13 = *puVar9;
              uVar10 = *(undefined4 *)(puVar9 + 1);
                    /* try { // try from 0047683c to 0057697f has its CatchHandler @ 0047683c
                       catch() { ... } // from try @ 0047683c with catch @ 0047683c
                       catch() { ... } // from try @ 004769f4 with catch @ 0047683c */
              uVar2 = *(undefined4 *)(puVar9 + 2);
              lVar3 = lVar11;
              do {
                lVar14 = lVar3;
                *(undefined8 *)((long)param_1 + lVar14 + 0x44) =
                     *(undefined8 *)((long)param_1 + lVar14 + 0x30);
                *(undefined8 *)((long)param_1 + lVar14 + 0x3c) =
                     *(undefined8 *)((long)param_1 + lVar14 + 0x28);
                *(undefined4 *)((long)param_1 + lVar14 + 0x4c) =
                     *(undefined4 *)((long)param_1 + lVar14 + 0x38);
                puVar7 = param_1;
                if (lVar14 == -0x28) goto LAB_004767e8;
                lVar3 = lVar14 + -0x14;
              } while (fVar15 < *(float *)((long)param_1 + lVar14 + 0x20));
              puVar7 = (undefined8 *)((long)param_1 + lVar14 + 0x28);
LAB_004767e8:
              iVar12 = iVar12 + 1;
              *(float *)((long)puVar7 + 0xc) = fVar15;
              *puVar7 = uVar13;
              *(undefined4 *)(puVar7 + 1) = uVar10;
              *(undefined4 *)(puVar7 + 2) = uVar2;
              if (iVar12 == 8) {
                bVar4 = (undefined8 *)((long)puVar9 + 0x14) == param_2;
                lVar6 = *(long *)(lVar6 + 0x28);
                goto joined_r0x004768c8;
              }
            }
            puVar1 = (undefined8 *)((long)puVar9 + 0x14);
            lVar11 = lVar11 + 0x14;
            puVar7 = puVar9;
            puVar9 = puVar1;
          } while (puVar1 != param_2);
        }
      }
    }
  }
  else if (uVar5 == 3) {
    fVar15 = *(float *)(param_1 + 4);
    puVar7 = (undefined8 *)((long)param_2 + -0x14);
    if (fVar15 < *(float *)((long)param_1 + 0xc)) {
      if (fVar15 <= *(float *)(param_2 + -1)) {
        uVar16 = param_1[1];
        uVar13 = *param_1;
        uVar10 = *(undefined4 *)(param_1 + 2);
        param_1[1] = *(undefined8 *)((long)param_1 + 0x1c);
        *param_1 = *(undefined8 *)((long)param_1 + 0x14);
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x24);
        *(undefined8 *)((long)param_1 + 0x1c) = uVar16;
        *(undefined8 *)((long)param_1 + 0x14) = uVar13;
        *(undefined4 *)((long)param_1 + 0x24) = uVar10;
        if (*(float *)(param_1 + 4) <= *(float *)(param_2 + -1)) goto LAB_00476884;
        uVar13 = *puVar7;
        uVar2 = *(undefined4 *)((long)param_2 + -4);
        uVar17 = *(undefined8 *)((long)param_1 + 0x1c);
        uVar16 = *(undefined8 *)((long)param_1 + 0x14);
        uVar10 = *(undefined4 *)((long)param_1 + 0x24);
        *(undefined8 *)((long)param_1 + 0x1c) = *(undefined8 *)((long)param_2 + -0xc);
        *(undefined8 *)((long)param_1 + 0x14) = uVar13;
        *(undefined4 *)((long)param_1 + 0x24) = uVar2;
      }
      else {
        uVar13 = *puVar7;
        uVar2 = *(undefined4 *)((long)param_2 + -4);
        uVar17 = param_1[1];
        uVar16 = *param_1;
        uVar10 = *(undefined4 *)(param_1 + 2);
        param_1[1] = *(undefined8 *)((long)param_2 + -0xc);
        *param_1 = uVar13;
        *(undefined4 *)(param_1 + 2) = uVar2;
      }
      *(undefined8 *)((long)param_2 + -0xc) = uVar17;
      *puVar7 = uVar16;
      *(undefined4 *)((long)param_2 + -4) = uVar10;
      lVar6 = *(long *)(lVar6 + 0x28);
      goto joined_r0x00476648;
    }
    if (*(float *)(param_2 + -1) < fVar15) {
      uVar13 = *puVar7;
      uVar10 = *(undefined4 *)((long)param_2 + -4);
      uVar17 = *(undefined8 *)((long)param_1 + 0x1c);
      uVar16 = *(undefined8 *)((long)param_1 + 0x14);
      uVar2 = *(undefined4 *)((long)param_1 + 0x24);
      *(undefined8 *)((long)param_1 + 0x1c) = *(undefined8 *)((long)param_2 + -0xc);
      *(undefined8 *)((long)param_1 + 0x14) = uVar13;
      *(undefined4 *)((long)param_1 + 0x24) = uVar10;
      *(undefined8 *)((long)param_2 + -0xc) = uVar17;
      *puVar7 = uVar16;
      *(undefined4 *)((long)param_2 + -4) = uVar2;
      if (*(float *)(param_1 + 4) < *(float *)((long)param_1 + 0xc)) {
        uVar16 = param_1[1];
        uVar13 = *param_1;
        uVar10 = *(undefined4 *)(param_1 + 2);
        param_1[1] = *(undefined8 *)((long)param_1 + 0x1c);
        *param_1 = *(undefined8 *)((long)param_1 + 0x14);
        *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x24);
        *(undefined8 *)((long)param_1 + 0x1c) = uVar16;
        *(undefined8 *)((long)param_1 + 0x14) = uVar13;
        *(undefined4 *)((long)param_1 + 0x24) = uVar10;
        lVar6 = *(long *)(lVar6 + 0x28);
        goto joined_r0x00476648;
      }
    }
  }
  else {
    if (uVar5 == 4) {
      FUN_004768d0(param_1,(long)param_1 + 0x14,param_1 + 5,(long)param_2 + -0x14);
      lVar6 = *(long *)(lVar6 + 0x28);
      goto joined_r0x00476648;
    }
    if (uVar5 != 5) goto LAB_004765ec;
    FUN_004768d0(param_1,(long)param_1 + 0x14,param_1 + 5,(long)param_1 + 0x3c);
    if (*(float *)(param_2 + -1) < *(float *)(param_1 + 9)) {
      uVar13 = *(undefined8 *)((long)param_2 + -0x14);
      uVar10 = *(undefined4 *)((long)param_2 + -4);
      uVar17 = *(undefined8 *)((long)param_1 + 0x44);
      uVar16 = *(undefined8 *)((long)param_1 + 0x3c);
      uVar2 = *(undefined4 *)((long)param_1 + 0x4c);
      *(undefined8 *)((long)param_1 + 0x44) = *(undefined8 *)((long)param_2 + -0xc);
      *(undefined8 *)((long)param_1 + 0x3c) = uVar13;
      *(undefined4 *)((long)param_1 + 0x4c) = uVar10;
      *(undefined8 *)((long)param_2 + -0xc) = uVar17;
      *(undefined8 *)((long)param_2 + -0x14) = uVar16;
      *(undefined4 *)((long)param_2 + -4) = uVar2;
      if (*(float *)(param_1 + 9) < *(float *)((long)param_1 + 0x34)) {
        uVar16 = param_1[6];
        uVar13 = param_1[5];
        uVar10 = *(undefined4 *)(param_1 + 7);
        param_1[6] = *(undefined8 *)((long)param_1 + 0x44);
        param_1[5] = *(undefined8 *)((long)param_1 + 0x3c);
        *(undefined4 *)(param_1 + 7) = *(undefined4 *)((long)param_1 + 0x4c);
        *(undefined8 *)((long)param_1 + 0x44) = uVar16;
        *(undefined8 *)((long)param_1 + 0x3c) = uVar13;
        *(undefined4 *)((long)param_1 + 0x4c) = uVar10;
        if (*(float *)((long)param_1 + 0x34) < *(float *)(param_1 + 4)) {
          uVar16 = *(undefined8 *)((long)param_1 + 0x1c);
          uVar13 = *(undefined8 *)((long)param_1 + 0x14);
          uVar10 = *(undefined4 *)((long)param_1 + 0x24);
          *(undefined8 *)((long)param_1 + 0x1c) = param_1[6];
          *(undefined8 *)((long)param_1 + 0x14) = param_1[5];
          *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)(param_1 + 7);
          param_1[6] = uVar16;
          param_1[5] = uVar13;
          *(undefined4 *)(param_1 + 7) = uVar10;
          if (*(float *)(param_1 + 4) < *(float *)((long)param_1 + 0xc)) {
            uVar16 = param_1[1];
            uVar13 = *param_1;
            uVar10 = *(undefined4 *)(param_1 + 2);
            param_1[1] = *(undefined8 *)((long)param_1 + 0x1c);
            *param_1 = *(undefined8 *)((long)param_1 + 0x14);
            *(undefined4 *)(param_1 + 2) = *(undefined4 *)((long)param_1 + 0x24);
            *(undefined8 *)((long)param_1 + 0x1c) = uVar16;
            *(undefined8 *)((long)param_1 + 0x14) = uVar13;
            *(undefined4 *)((long)param_1 + 0x24) = uVar10;
            lVar6 = *(long *)(lVar6 + 0x28);
            goto joined_r0x00476648;
          }
        }
      }
    }
  }
LAB_00476884:
  lVar6 = *(long *)(lVar6 + 0x28);
joined_r0x00476648:
  bVar4 = true;
joined_r0x004768c8:
  if (lVar6 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar4);
  }
  return;
}

