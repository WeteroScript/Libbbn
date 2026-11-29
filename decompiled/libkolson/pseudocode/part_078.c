/* libkolson.so | Ghidra heuristic pseudocode | ELF virtual addresses */

/* ELF VA 0x00669d90 | FUN_00769d90 */

void FUN_00769d90(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00669d9c | FUN_00769d9c */

void FUN_00769d9c(void)

{
  int iVar1;
  
  if (((DAT_0098d138 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d138), iVar1 != 0)) {
    DAT_0098d130 = 0x1271974e6e6b5d2;
    __cxa_atexit(FUN_00769e78,&DAT_0098d130,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d138);
    return;
  }
  return;
}


/* ELF VA 0x00669e1c | FUN_00769e1c */

void FUN_00769e1c(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x7d;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x11;
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0x27;
    *param_1 = *param_1 ^ 0x8187c1a1;
  }
  return;
}


/* ELF VA 0x00669e78 | FUN_00769e78 */

void FUN_00769e78(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00669e88 | FUN_00769e88 */

void FUN_00769e88(void)

{
  int iVar1;
  
                    /* try { // try from 00769e94 to 00869ea3 has its CatchHandler @ 00769ec8 */
  if (((DAT_0098d150 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d150), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00769e94 with catch @ 00769ec8 */
    DAT_0098c122 = 1;
    DAT_0098c11c = 0x11506469;
    DAT_0098c120 = 0x6f64;
    __cxa_atexit(FUN_00769f5c,&DAT_0098c11c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d150);
    return;
  }
                    /* try { // try from 00769ea4 to 00869ef3 has its CatchHandler @ 00769e1c */
  return;
}


/* ELF VA 0x00669f0c | FUN_00769f0c */

void FUN_00769f0c(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x1d;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x6f;
    *param_1 = *param_1 ^ 0x7531011b;
  }
  return;
}


/* ELF VA 0x00669f5c | FUN_00769f5c */

void FUN_00769f5c(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00669f6c | FUN_00769f6c */

void FUN_00769f6c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x91bd27a7018db680;
  local_40 = 0xe3ba7ca05b8fb88f;
  if (((DAT_0098d168 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098d168), iVar2 != 0)) {
    FUN_0076a06c(&DAT_0098d624,&local_40);
    __cxa_atexit(FUN_0076a0fc,&DAT_0098d624,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d168);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0076a0d0 with catch @ 0076a040 */
  __stack_chk_fail();
}


/* ELF VA 0x0066a044 | FUN_0076a044 */

void FUN_0076a044(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x91db53d32fe1d7e9;
    *param_1 = *param_1 ^ 0x91db53d32fe1d7e9;
  }
  return;
}


/* ELF VA 0x0066a06c | FUN_0076a06c */

void FUN_0076a06c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0076a0c0 to 0086a0cf has its CatchHandler @ 0076a0f4 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 0076a0d0 to 0086a11f has its CatchHandler @ 0076a040 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 0076a0c0 with catch @ 0076a0f4 */
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x0066a0fc | FUN_0076a0fc */

void FUN_0076a0fc(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0066a108 | FUN_0076a108 */

void FUN_0076a108(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xfea839fd4c98b48c;
  local_40 = 0xfcb227fc4e95b68d;
  local_30 = 0xd787;
  if (((DAT_0098d180 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098d180), iVar2 != 0)) {
    FUN_0076a1e8(&DAT_0098d728,&local_40);
    __cxa_atexit(FUN_0076a288,&DAT_0098d728,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d180);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0066a1e8 | FUN_0076a1e8 */

void FUN_0076a1e8(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0066a288 | FUN_0076a288 */

void FUN_0076a288(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0066a298 | FUN_0076a298 */

void FUN_0076a298(ulong *param_1)

{
                    /* catch() { ... } // from try @ 0076a32c with catch @ 0076a29c */
  if (*(char *)((long)param_1 + 0x12) != '\0') {
    *(undefined1 *)((long)param_1 + 0x12) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0xe9;
    *(byte *)((long)param_1 + 0x11) = *(byte *)((long)param_1 + 0x11) ^ 0xd7;
    param_1[1] = param_1[1] ^ 0x91db53d32fe1d7e9;
    *param_1 = *param_1 ^ 0x91db53d32fe1d7e9;
  }
  return;
}


/* ELF VA 0x0066a2e0 | FUN_0076a2e0 */

void FUN_0076a2e0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xf7b87db64382be9d;
  local_40 = 0xe3ba23fc4e95b68d;
  local_30 = 0xd78e;
                    /* try { // try from 0076a31c to 0086a32b has its CatchHandler @ 0076a350 */
                    /* catch() { ... } // from try @ 0076a31c with catch @ 0076a350 */
  if (((DAT_0098d198 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098d198), iVar2 != 0)) {
    FUN_0076a1e8(&DAT_0098d73b,&local_40);
    __cxa_atexit(FUN_0076a288,&DAT_0098d73b,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d198);
  }
                    /* try { // try from 0076a32c to 0086a37b has its CatchHandler @ 0076a29c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0066a3c0 | FUN_0076a3c0 */

void FUN_0076a3c0(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0xbfbe3fb05682a586;
  local_40 = 0xfdb430fc4e95b68d;
  local_30 = 0x2f95b68d;
  if (((DAT_0098d1b0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098d1b0), iVar2 != 0)) {
    FUN_0076a4a4(&DAT_0098d7ca,&local_40);
    __cxa_atexit(FUN_0076a554,&DAT_0098d7ca,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d1b0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0066a4a4 | FUN_0076a4a4 */

void FUN_0076a4a4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0076a5b0 with catch @ 0076a520 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  return;
}


/* ELF VA 0x0066a554 | FUN_0076a554 */

void FUN_0076a554(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0066a564 | FUN_0076a564 */

void FUN_0076a564(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x14) != '\0') {
    *(undefined1 *)((long)param_1 + 0x14) = 0;
    param_1[1] = param_1[1] ^ 0x91db53d32fe1d7e9;
    *param_1 = *param_1 ^ 0x91db53d32fe1d7e9;
                    /* try { // try from 0076a5a0 to 0086a5af has its CatchHandler @ 0076a5d4 */
    *(uint *)(param_1 + 2) = (uint)param_1[2] ^ 0x2fe1d7e9;
  }
  return;
}


/* ELF VA 0x0066a5a8 | FUN_0076a5a8 */

void FUN_0076a5a8(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 0076a5b0 to 0086a5ff has its CatchHandler @ 0076a520 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0076a5a0 with catch @ 0076a5d4 */
  uStack_38 = 0xf0bf7db05682a586;
  local_40 = 0xfdb430fc4e95b68d;
  local_30 = 0xd79d;
  if (((DAT_0098d1c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098d1c8), iVar2 != 0)) {
    FUN_0076a1e8(&DAT_0098d74e,&local_40);
    __cxa_atexit(FUN_0076a288,&DAT_0098d74e,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d1c8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0066a688 | FUN_0076a688 */

void FUN_0076a688(void)

{
  int iVar1;
  
  if (((DAT_0098d1e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d1e0), iVar1 != 0)) {
    DAT_0098d498 = 0x15f;
    DAT_0098d490 = 0x2e202f1dd95b82d;
    __cxa_atexit(FUN_0043193c,&DAT_0098d490,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d1e0);
    return;
  }
  return;
}


/* ELF VA 0x0066a70c | FUN_0076a70c */

void FUN_0076a70c(void)

{
  int iVar1;
  
  if (((DAT_0098d1f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d1f8), iVar1 != 0)) {
    DAT_0098d348 = 1;
    DAT_0098d340 = 0x69f206f4df98bf3c;
    __cxa_atexit(FUN_0076a7b8,&DAT_0098d340,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d1f8);
    return;
  }
  return;
}


/* ELF VA 0x0066a790 | FUN_0076a790 */

void FUN_0076a790(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x69816393b1f9d75f;
  }
  return;
}


/* ELF VA 0x0066a7b8 | FUN_0076a7b8 */

void FUN_0076a7b8(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0066a7c4 | FUN_0076a7c4 */

void FUN_0076a7c4(void)

{
  int iVar1;
  
  if (((DAT_0098d210 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d210), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0076a8bc with catch @ 0076a824 */
    DAT_0098d550 = 0x5477b13a07c62fc2;
    DAT_0098d558 = 0x1a735de;
    __cxa_atexit(FUN_0076a8a4,&DAT_0098d550,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d210);
    return;
  }
  return;
}


/* ELF VA 0x0066a84c | FUN_0076a84c */

void FUN_0076a84c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(undefined1 *)((long)param_1 + 0xb) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb1;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x5b;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0xa7;
    *param_1 = *param_1 ^ 0x271d9f5f73a75bb1;
  }
  return;
}


/* ELF VA 0x0066a8a4 | FUN_0076a8a4 */

void FUN_0076a8a4(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
                    /* try { // try from 0076a8ac to 0086a8bb has its CatchHandler @ 0076a8e0 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0066a8b4 | FUN_0076a8b4 */

void FUN_0076a8b4(void)

{
  int iVar1;
  
                    /* try { // try from 0076a8bc to 0086a90b has its CatchHandler @ 0076a824 */
  if (((DAT_0098d230 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d230), iVar1 != 0)) {
    DAT_0098d228 = 0x1dfe01ba4e73e3d;
    __cxa_atexit(FUN_0076a990,&DAT_0098d228,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d230);
    return;
  }
                    /* catch() { ... } // from try @ 0076a8ac with catch @ 0076a8e0 */
  return;
}


/* ELF VA 0x0066a934 | FUN_0076a934 */

void FUN_0076a934(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x69;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x85;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xdf;
    *param_1 = *param_1 ^ 0xcb815b5f;
  }
  return;
}


/* ELF VA 0x0066a990 | FUN_0076a990 */

void FUN_0076a990(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0066a9a0 | FUN_0076a9a0 */

void FUN_0076a9a0(void)

{
  int iVar1;
  
  if (((DAT_0098d250 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d250), iVar1 != 0)) {
    DAT_0098d248 = 0x1d17dd474aa4568;
    __cxa_atexit(FUN_0076aa80,&DAT_0098d248,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d250);
    return;
  }
  return;
}


/* ELF VA 0x0066aa20 | FUN_0076aa20 */

void FUN_0076aa20(uint *param_1)

{
  if (*(char *)((long)param_1 + 7) != '\0') {
    *(undefined1 *)((long)param_1 + 7) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb1;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0x19;
    *(byte *)((long)param_1 + 6) = *(byte *)((long)param_1 + 6) ^ 0xd1;
    *param_1 = *param_1 ^ 0x13cb311b;
  }
  return;
}


/* ELF VA 0x0066aa80 | FUN_0076aa80 */

void FUN_0076aa80(undefined4 *param_1)

{
  *(undefined4 *)((long)param_1 + 3) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0066aa90 | FUN_0076aa90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0076aa90(void)

{
  int iVar1;
  
  if (((DAT_0098d268 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098d268), iVar1 != 0)) {
    uRam000000000098d5d8 = 0x14153ce894e5253;
    _DAT_0098d5d0 = 0xdc2655c48355564f;
    __cxa_atexit(FUN_0076ab80,&DAT_0098d5d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098d268);
    return;
  }
  return;
}


/* ELF VA 0x0066ab0c | FUN_0076ab0c */

void FUN_0076ab0c(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0xad;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x3b;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x41;
    *param_1 = *param_1 ^ 0x83413bade73b333f;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe73b333f;
  }
  return;
}


/* ELF VA 0x0066ab80 | FUN_0076ab80 */

void FUN_0076ab80(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0066ab90 | FUN_0076ab90 */

long * FUN_0076ab90(long *param_1,byte *param_2,byte *param_3,long *param_4)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  byte *__s1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  
  lVar12 = tpidr_el0;
  lVar8 = *(long *)(lVar12 + 0x28);
  plVar13 = param_1 + 1;
  plVar9 = (long *)*plVar13;
  plVar14 = plVar13;
  if (plVar9 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    __s1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar13 = plVar9;
                    /* catch() { ... } // from try @ 0076aca4 with catch @ 0076ac14 */
        __s2 = (void *)((long)plVar13 + 0x21);
        uVar3 = (ulong)(*(byte *)(plVar13 + 4) >> 1);
        if ((*(byte *)(plVar13 + 4) & 1) != 0) {
          __s2 = (void *)plVar13[6];
          uVar3 = plVar13[5];
        }
        __n = uVar3;
        if (uVar1 <= uVar3) {
          __n = uVar1;
        }
        iVar4 = memcmp(__s1,__s2,__n);
        bVar2 = uVar1 < uVar3;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (bVar2) break;
        uVar5 = memcmp(__s2,__s1,__n);
        uVar6 = (ulong)uVar5;
        bVar2 = uVar3 < uVar1;
        if (uVar5 != 0) {
          bVar2 = (int)uVar5 < 0;
        }
        if (!bVar2) {
          uVar7 = 0;
          lVar12 = *(long *)(lVar12 + 0x28);
          plVar9 = plVar13;
          goto joined_r0x0076ad40;
        }
        plVar9 = (long *)plVar13[1];
        if ((long *)plVar13[1] == (long *)0x0) {
          plVar14 = plVar13 + 1;
          goto LAB_0076ac94;
        }
      }
      plVar9 = (long *)*plVar13;
      plVar14 = plVar13;
    } while ((long *)*plVar13 != (long *)0x0);
  }
LAB_0076ac94:
                    /* try { // try from 0076ac94 to 0086aca3 has its CatchHandler @ 0076acc8 */
  plVar9 = (long *)FUN_0086ab34(0x40);
                    /* try { // try from 0076aca4 to 0086acf3 has its CatchHandler @ 0076ac14 */
  if ((*param_3 & 1) == 0) {
    lVar15 = *(long *)param_3;
    lVar10 = *(long *)(param_3 + 0x10);
    plVar9[5] = *(long *)(param_3 + 8);
    plVar9[4] = lVar15;
    plVar9[6] = lVar10;
  }
  else {
                    /* catch() { ... } // from try @ 0076ac94 with catch @ 0076acc8 */
    FUN_002f188c(plVar9 + 4,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  *plVar9 = 0;
  plVar9[1] = 0;
  plVar9[2] = (long)plVar13;
  *plVar14 = (long)plVar9;
  plVar11 = (long *)*param_1;
  plVar9[7] = *param_4;
  plVar13 = plVar9;
  if (*plVar11 != 0) {
    *param_1 = *plVar11;
    plVar13 = (long *)*plVar14;
  }
  uVar6 = FUN_003232f4(param_1[1],plVar13);
  uVar7 = 1;
  param_1[2] = param_1[2] + 1;
  lVar12 = *(long *)(lVar12 + 0x28);
joined_r0x0076ad40:
  if (lVar12 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x0066ad94 | FUN_0076ad94 */

void FUN_0076ad94(ulong *param_1,ulong *param_2,long param_3,uint param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  char cVar3;
  undefined1 uVar4;
  long lVar5;
  char *pcVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong *puVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong *puVar13;
  long lVar14;
  ulong *puVar15;
  ulong uVar16;
  long lVar17;
  ulong uVar18;
  ulong *puVar19;
  ulong *puVar20;
  ulong uVar21;
  undefined8 uVar22;
  ulong uVar23;
  undefined1 local_110;
  ulong uStack_108;
  undefined8 local_100;
  ulong uStack_f8;
  undefined8 local_f0;
  ulong uStack_e8;
  ulong local_e0;
  ulong auStack_d8 [2];
  undefined8 local_c8;
  ulong local_c0;
  ulong uStack_b8;
  undefined8 local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong auStack_88 [3];
  long local_70;
  
  lVar5 = tpidr_el0;
  local_70 = *(long *)(lVar5 + 0x28);
LAB_0076ade0:
  puVar13 = param_1;
  puVar9 = puVar13 + -2;
  lVar11 = param_3;
LAB_0076ade8:
  uVar16 = (long)param_2 - (long)puVar13 >> 4;
  if (uVar16 - 2 == 0 || (long)uVar16 < 2) {
    if (uVar16 < 2) goto LAB_0076bfa8;
    if (uVar16 == 2) {
      uVar7 = FUN_003d04f0(param_2 + -2,"order");
                    /* try { // try from 0076b5f4 to 0086b607 has its CatchHandler @ 0076ba18 */
      local_90 = 0;
      FUN_0039f960(uVar7,&local_90);
      uVar16 = local_90;
                    /* try { // try from 0076b608 to 0086b633 has its CatchHandler @ 0076b3f0 */
      uVar7 = FUN_003d04f0(puVar13,"order");
      local_90 = 0;
      FUN_0039f960(uVar7,&local_90);
      if (uVar16 < local_90) {
        uVar16 = *puVar13;
        *(char *)puVar13 = (char)param_2[-2];
        *(char *)(param_2 + -2) = (char)uVar16;
                    /* try { // try from 0076b634 to 0086b64b has its CatchHandler @ 0076ba60 */
        uVar16 = puVar13[1];
        puVar13[1] = param_2[-1];
        param_2[-1] = uVar16;
      }
      goto LAB_0076bfa8;
    }
  }
  else {
    if (uVar16 == 3) {
                    /* try { // try from 0076b5b4 to 0086b5cf has its CatchHandler @ 0076ba78 */
      FUN_0076cd58(puVar13,puVar13 + 2,param_2 + -2);
      goto LAB_0076bfa8;
    }
    if (uVar16 == 4) {
                    /* try { // try from 0076b5d0 to 0086b5f3 has its CatchHandler @ 0076b3f0 */
      FUN_0076d2e8(puVar13,puVar13 + 2,puVar13 + 4,param_2 + -2);
      goto LAB_0076bfa8;
    }
    if (uVar16 == 5) {
      FUN_0076cb40(puVar13,puVar13 + 2,puVar13 + 4,puVar13 + 6,param_2 + -2);
      goto LAB_0076bfa8;
    }
  }
  if ((long)uVar16 < 0x18) {
    if ((param_4 & 1) == 0) {
      if ((puVar13 == param_2) || (puVar15 = puVar13 + 2, puVar13 + 2 == param_2))
      goto LAB_0076bfa8;
      goto LAB_0076be48;
    }
    if ((puVar13 == param_2) || (puVar13 + 2 == param_2)) goto LAB_0076bfa8;
    lVar11 = 0;
    puVar9 = puVar13 + 2;
    puVar15 = puVar13;
                    /* try { // try from 0076b698 to 0086b6ab has its CatchHandler @ 0076b9e0 */
    goto LAB_0076b6b4;
  }
  if (lVar11 == 0) {
    if (puVar13 == param_2) goto LAB_0076bfa8;
    uVar12 = uVar16 - 2 >> 1;
    uVar8 = uVar12;
    goto LAB_0076b854;
  }
  puVar19 = param_2 + -2;
  puVar15 = puVar13 + (uVar16 & 0xfffffffffffffffe);
  if (uVar16 < 0x81) {
    FUN_0076cd58(puVar15,puVar13,puVar19);
  }
  else {
    FUN_0076cd58(puVar13,puVar15,puVar19);
    FUN_0076cd58(puVar13 + 2,puVar15 + -2,param_2 + -4);
                    /* catch() { ... } // from try @ 0076af00 with catch @ 0076ae70 */
    FUN_0076cd58(puVar13 + 4,puVar15 + 2,param_2 + -6);
    FUN_0076cd58(puVar15 + -2,puVar15,puVar15 + 2);
    uVar16 = *puVar13;
    uVar12 = puVar15[1];
    *(char *)puVar13 = (char)*puVar15;
    uVar8 = puVar13[1];
    *(char *)puVar15 = (char)uVar16;
    puVar13[1] = uVar12;
    puVar15[1] = uVar8;
  }
  if ((param_4 & 1) != 0) {
LAB_0076af10:
    param_3 = lVar11 + -1;
    uStack_98 = puVar13[1];
    local_a0 = *puVar13;
    *(undefined1 *)puVar13 = 0;
    puVar13[1] = 0;
    lVar11 = 0;
                    /* catch() { ... } // from try @ 0076aef0 with catch @ 0076af24 */
LAB_0076af40:
    do {
      lVar17 = lVar11;
      pcVar6 = (char *)FUN_003d04f0((undefined1 *)((long)puVar13 + lVar17 + 0x10),"order");
      cVar3 = *pcVar6;
      if (cVar3 == '\x05') {
LAB_0076af6c:
        uVar16 = *(ulong *)(pcVar6 + 8);
      }
      else {
        if (cVar3 != '\a') {
          if (cVar3 == '\x06') goto LAB_0076af6c;
          uVar7 = FUN_0086ac5c(0x20);
          local_e0 = FUN_00365b9c(pcVar6);
          FUN_00365b08(&local_90,"type must be number, but is ",&local_e0);
          FUN_00365918(uVar7,0x12e,&local_90,pcVar6);
          if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar7,&PTR_PTR_00876520,FUN_0036b254);
          }
          goto LAB_0076cb3c;
        }
        uVar16 = (ulong)*(double *)(pcVar6 + 8);
      }
      pcVar6 = (char *)FUN_003d04f0(&local_a0,"order");
      cVar3 = *pcVar6;
      if (cVar3 != '\x05') {
        if (cVar3 == '\a') {
          lVar11 = lVar17 + 0x10;
          if ((ulong)(long)*(double *)(pcVar6 + 8) <= uVar16) break;
          goto LAB_0076af40;
        }
        if (cVar3 != '\x06') {
          uVar7 = FUN_0086ac5c(0x20);
          local_e0 = FUN_00365b9c(pcVar6);
          FUN_00365b08(&local_90,"type must be number, but is ",&local_e0);
          FUN_00365918(uVar7,0x12e,&local_90,pcVar6);
          if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar7,&PTR_PTR_00876520,FUN_0036b254);
          }
          goto LAB_0076cb3c;
        }
      }
      lVar11 = lVar17 + 0x10;
    } while (uVar16 < *(ulong *)(pcVar6 + 8));
    puVar15 = (ulong *)((long)puVar13 + lVar17 + 0x10);
    puVar19 = param_2;
    if (lVar17 + 0x10 == 0x10) {
      do {
        if (puVar19 <= puVar15) break;
        puVar19 = puVar19 + -2;
        uVar7 = FUN_003d04f0(puVar19,"order");
        local_90 = 0;
        FUN_0039f960(uVar7,&local_90);
        uVar16 = local_90;
        uVar7 = FUN_003d04f0(&local_a0,"order");
        local_90 = 0;
        FUN_0039f960(uVar7,&local_90);
      } while (local_90 <= uVar16);
    }
    else {
      do {
        puVar19 = puVar19 + -2;
        uVar7 = FUN_003d04f0(puVar19,"order");
        local_90 = 0;
        FUN_0039f960(uVar7,&local_90);
        uVar16 = local_90;
        uVar7 = FUN_003d04f0(&local_a0,"order");
        local_90 = 0;
        FUN_0039f960(uVar7,&local_90);
      } while (local_90 <= uVar16);
    }
    param_1 = puVar15;
    puVar20 = puVar19;
    if (puVar15 < puVar19) {
      do {
        uVar16 = *param_1;
        *(char *)param_1 = (char)*puVar20;
        *(char *)puVar20 = (char)uVar16;
        uVar16 = param_1[1];
        param_1[1] = puVar20[1];
        puVar20[1] = uVar16;
LAB_0076b0b0:
        do {
          param_1 = param_1 + 2;
          pcVar6 = (char *)FUN_003d04f0(param_1,"order");
          cVar3 = *pcVar6;
          if (cVar3 == '\x05') {
LAB_0076b0dc:
            uVar16 = *(ulong *)(pcVar6 + 8);
          }
          else {
            if (cVar3 != '\a') {
              if (cVar3 == '\x06') goto LAB_0076b0dc;
              uVar7 = FUN_0086ac5c(0x20);
              local_e0 = FUN_00365b9c(pcVar6);
              FUN_00365b08(&local_90,"type must be number, but is ",&local_e0);
              FUN_00365918(uVar7,0x12e,&local_90,pcVar6);
              if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar7,&PTR_PTR_00876520,FUN_0036b254);
              }
              goto LAB_0076cb3c;
            }
            uVar16 = (ulong)*(double *)(pcVar6 + 8);
          }
          pcVar6 = (char *)FUN_003d04f0(&local_a0,"order");
          cVar3 = *pcVar6;
          if (cVar3 != '\x05') {
            if (cVar3 == '\a') {
              if ((ulong)(long)*(double *)(pcVar6 + 8) <= uVar16) break;
              goto LAB_0076b0b0;
            }
            if (cVar3 != '\x06') {
              uVar7 = FUN_0086ac5c(0x20);
              local_e0 = FUN_00365b9c(pcVar6);
              FUN_00365b08(&local_90,"type must be number, but is ",&local_e0);
              FUN_00365918(uVar7,0x12e,&local_90,pcVar6);
              if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar7,&PTR_PTR_00876520,FUN_0036b254);
              }
              goto LAB_0076cb3c;
            }
          }
        } while (uVar16 < *(ulong *)(pcVar6 + 8));
LAB_0076b134:
        do {
          puVar20 = puVar20 + -2;
          pcVar6 = (char *)FUN_003d04f0(puVar20,"order");
          cVar3 = *pcVar6;
          if (cVar3 == '\x05') {
LAB_0076b160:
            uVar16 = *(ulong *)(pcVar6 + 8);
          }
          else {
            if (cVar3 != '\a') {
              if (cVar3 == '\x06') goto LAB_0076b160;
              uVar7 = FUN_0086ac5c(0x20);
              local_e0 = FUN_00365b9c(pcVar6);
              FUN_00365b08(&local_90,"type must be number, but is ",&local_e0);
              FUN_00365918(uVar7,0x12e,&local_90,pcVar6);
              if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar7,&PTR_PTR_00876520,FUN_0036b254);
              }
              goto LAB_0076cb3c;
            }
            uVar16 = (ulong)*(double *)(pcVar6 + 8);
          }
          pcVar6 = (char *)FUN_003d04f0(&local_a0,"order");
          cVar3 = *pcVar6;
          if (cVar3 != '\x05') {
            if (cVar3 == '\a') {
                    /* try { // try from 0076b198 to 0086b2cf has its CatchHandler @ 0076b198
                       catch() { ... } // from try @ 0076b198 with catch @ 0076b198
                       catch() { ... } // from try @ 0076b2d8 with catch @ 0076b198 */
              if (uVar16 < (ulong)(long)*(double *)(pcVar6 + 8)) break;
              goto LAB_0076b134;
            }
            if (cVar3 != '\x06') {
              uVar7 = FUN_0086ac5c(0x20);
              local_e0 = FUN_00365b9c(pcVar6);
              FUN_00365b08(&local_90,"type must be number, but is ",&local_e0);
              FUN_00365918(uVar7,0x12e,&local_90,pcVar6);
              if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                FUN_0086ad7c(uVar7,&PTR_PTR_00876520,FUN_0036b254);
              }
              goto LAB_0076cb3c;
            }
          }
        } while (*(ulong *)(pcVar6 + 8) <= uVar16);
      } while (param_1 < puVar20);
    }
    puVar20 = param_1 + -2;
    if (puVar20 != puVar13) {
      uVar12 = param_1[-1];
      uVar8 = *puVar20;
      *(undefined1 *)(param_1 + -2) = 0;
      param_1[-1] = 0;
      local_b0._0_1_ = (undefined1)uVar8;
      uVar16 = *puVar13;
      uStack_a8 = puVar13[1];
      *(undefined1 *)puVar13 = (undefined1)local_b0;
      local_b0._1_7_ = (undefined7)(uVar8 >> 8);
      local_b0 = CONCAT71(local_b0._1_7_,(char)uVar16);
      puVar13[1] = uVar12;
      FUN_00366678(&uStack_a8);
    }
    uVar12 = uStack_98;
    uVar8 = local_a0;
    local_a0 = local_a0 & 0xffffffffffffff00;
    uStack_98 = 0;
    local_c0._0_1_ = (undefined1)uVar8;
    uVar16 = param_1[-2];
    *(undefined1 *)(param_1 + -2) = (undefined1)local_c0;
    local_c0._1_7_ = (undefined7)(uVar8 >> 8);
    local_c0 = CONCAT71(local_c0._1_7_,(char)uVar16);
    uStack_b8 = param_1[-1];
    param_1[-1] = uVar12;
    FUN_00366678(&uStack_b8,(char)uVar16);
    FUN_00366678(&uStack_98,local_a0 & 0xff);
    if (puVar15 < puVar19) goto LAB_0076b278;
    uVar16 = FUN_0076cfb4(puVar13,puVar20);
    uVar8 = FUN_0076cfb4(param_1,param_2);
    if ((uVar8 & 1) == 0) goto LAB_0076b274;
    lVar11 = param_3;
    param_2 = puVar20;
    if ((uVar16 & 1) != 0) goto LAB_0076bfa8;
    goto LAB_0076ade8;
  }
  param_3 = lVar11 + -1;
  uVar7 = FUN_003d04f0(puVar9,"order");
  local_90 = 0;
  FUN_0039f960(uVar7,&local_90);
  uVar16 = local_90;
                    /* try { // try from 0076aef0 to 0086aeff has its CatchHandler @ 0076af24 */
  uVar7 = FUN_003d04f0(puVar13,"order");
  local_90 = 0;
                    /* try { // try from 0076af00 to 0086af4f has its CatchHandler @ 0076ae70 */
  FUN_0039f960(uVar7,&local_90);
  if (uVar16 < local_90) goto LAB_0076af10;
  uStack_98 = puVar13[1];
  local_a0 = *puVar13;
  *(undefined1 *)puVar13 = 0;
  puVar13[1] = 0;
  uVar7 = FUN_003d04f0(&local_a0,"order");
  local_90 = 0;
  FUN_0039f960(uVar7,&local_90);
  uVar16 = local_90;
  uVar7 = FUN_003d04f0(puVar19,"order");
                    /* try { // try from 0076b2d0 to 0086b2d7 has its CatchHandler @ 0076b36c */
  local_90 = 0;
                    /* try { // try from 0076b2d8 to 0086b393 has its CatchHandler @ 0076b198 */
  FUN_0039f960(uVar7,&local_90);
  param_1 = puVar13;
  if (local_90 <= uVar16) goto LAB_0076b338;
  do {
    uVar7 = FUN_003d04f0(&local_a0,"order");
    local_90 = 0;
    FUN_0039f960(uVar7,&local_90);
    uVar16 = local_90;
    param_1 = param_1 + 2;
    uVar7 = FUN_003d04f0(param_1,"order");
    local_90 = 0;
    FUN_0039f960(uVar7,&local_90);
  } while (local_90 <= uVar16);
  goto LAB_0076b388;
LAB_0076be48:
  do {
    puVar19 = puVar15;
    uVar7 = FUN_003d04f0(puVar19,"order");
    local_90 = 0;
    FUN_0039f960(uVar7,&local_90);
    uVar16 = local_90;
    uVar7 = FUN_003d04f0(puVar13,"order");
    local_90 = 0;
    FUN_0039f960(uVar7,&local_90);
    if (uVar16 < local_90) {
      uStack_98 = puVar19[1];
      local_a0 = *puVar19;
      *(undefined1 *)puVar19 = 0;
      puVar13[3] = 0;
      puVar13 = puVar9;
LAB_0076bebc:
      do {
        puVar15 = puVar13;
        uVar12 = puVar15[3];
        uVar8 = puVar15[2];
        *(undefined1 *)(puVar15 + 2) = 0;
        uVar16 = puVar15[4];
        puVar15[3] = 0;
        local_b0._0_1_ = (undefined1)uVar8;
        *(undefined1 *)(puVar15 + 4) = (undefined1)local_b0;
        local_b0._1_7_ = (undefined7)(uVar8 >> 8);
        local_b0 = CONCAT71(local_b0._1_7_,(char)uVar16);
        uStack_a8 = puVar15[5];
        puVar15[5] = uVar12;
        FUN_00366678(&uStack_a8);
        pcVar6 = (char *)FUN_003d04f0(&local_a0,"order");
        cVar3 = *pcVar6;
        if (cVar3 == '\x05') {
LAB_0076bf1c:
          uVar16 = *(ulong *)(pcVar6 + 8);
        }
        else {
          if (cVar3 != '\a') {
            if (cVar3 == '\x06') goto LAB_0076bf1c;
            uVar7 = FUN_0086ac5c(0x20);
            local_e0 = FUN_00365b9c(pcVar6);
            FUN_00365b08(&local_90,"type must be number, but is ",&local_e0);
            FUN_00365918(uVar7,0x12e,&local_90,pcVar6);
            if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar7,&PTR_PTR_00876520,FUN_0036b254);
            }
            goto LAB_0076cb3c;
          }
          uVar16 = (ulong)*(double *)(pcVar6 + 8);
        }
        pcVar6 = (char *)FUN_003d04f0(puVar15,"order");
        uVar12 = uStack_98;
        uVar8 = local_a0;
        cVar3 = *pcVar6;
        if (cVar3 != '\x05') {
          if (cVar3 == '\a') {
            puVar13 = puVar15 + -2;
            if ((ulong)(long)*(double *)(pcVar6 + 8) <= uVar16) break;
            goto LAB_0076bebc;
          }
          if (cVar3 != '\x06') {
            uVar7 = FUN_0086ac5c(0x20);
            local_e0 = FUN_00365b9c(pcVar6);
            FUN_00365b08(&local_90,"type must be number, but is ",&local_e0);
            FUN_00365918(uVar7,0x12e,&local_90,pcVar6);
            if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar7,&PTR_PTR_00876520,FUN_0036b254);
            }
            goto LAB_0076cb3c;
          }
        }
        puVar13 = puVar15 + -2;
      } while (uVar16 < *(ulong *)(pcVar6 + 8));
      local_a0 = local_a0 & 0xffffffffffffff00;
      uStack_98 = 0;
      local_c0._0_1_ = (undefined1)uVar8;
      uVar16 = puVar15[2];
      *(undefined1 *)(puVar15 + 2) = (undefined1)local_c0;
      local_c0._1_7_ = (undefined7)(uVar8 >> 8);
      local_c0 = CONCAT71(local_c0._1_7_,(char)uVar16);
      uStack_b8 = puVar15[3];
      puVar15[3] = uVar12;
      FUN_00366678(&uStack_b8);
      FUN_00366678(&uStack_98,local_a0 & 0xff);
    }
    puVar9 = puVar9 + 2;
    puVar15 = puVar19 + 2;
    puVar13 = puVar19;
  } while (puVar19 + 2 != param_2);
  goto LAB_0076bfa8;
LAB_0076b6b4:
  do {
    puVar19 = puVar9;
    uVar7 = FUN_003d04f0(puVar19,"order");
    local_90 = 0;
    FUN_0039f960(uVar7,&local_90);
    uVar16 = local_90;
    uVar7 = FUN_003d04f0(puVar15,"order");
    local_90 = 0;
    FUN_0039f960(uVar7,&local_90);
    if (uVar16 < local_90) {
      uStack_98 = puVar19[1];
      local_a0 = *puVar19;
      *(undefined1 *)puVar19 = 0;
      puVar15[3] = 0;
      lVar17 = lVar11;
LAB_0076b728:
      do {
        lVar14 = lVar17;
        puVar1 = (undefined8 *)((long)puVar13 + lVar14);
        uVar22 = puVar1[1];
        uVar7 = *puVar1;
        *(undefined1 *)puVar1 = 0;
        uVar4 = *(undefined1 *)(puVar1 + 2);
                    /* try { // try from 0076b73c to 0086b743 has its CatchHandler @ 0076ba04 */
        puVar1[1] = 0;
        local_b0._0_1_ = (undefined1)uVar7;
        *(undefined1 *)(puVar1 + 2) = (undefined1)local_b0;
                    /* try { // try from 0076b748 to 0086b74f has its CatchHandler @ 0076ba68 */
        local_b0._1_7_ = (undefined7)((ulong)uVar7 >> 8);
        local_b0 = CONCAT71(local_b0._1_7_,uVar4);
        uStack_a8 = puVar1[3];
        puVar1[3] = uVar22;
        FUN_00366678(&uStack_a8);
        puVar9 = puVar13;
        if (lVar14 == 0) goto LAB_0076b7e8;
                    /* try { // try from 0076b770 to 0086b78b has its CatchHandler @ 0076baa0 */
        pcVar6 = (char *)FUN_003d04f0(&local_a0,"order");
        cVar3 = *pcVar6;
        if (cVar3 == '\x05') {
LAB_0076b790:
          uVar16 = *(ulong *)(pcVar6 + 8);
        }
        else {
          if (cVar3 != '\a') {
            if (cVar3 == '\x06') goto LAB_0076b790;
            uVar7 = FUN_0086ac5c(0x20);
            local_e0 = FUN_00365b9c(pcVar6);
            FUN_00365b08(&local_90,"type must be number, but is ",&local_e0);
            FUN_00365918(uVar7,0x12e,&local_90,pcVar6);
            if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar7,&PTR_PTR_00876520,FUN_0036b254);
            }
            goto LAB_0076cb3c;
          }
          uVar16 = (ulong)*(double *)(pcVar6 + 8);
        }
        pcVar6 = (char *)FUN_003d04f0((undefined1 *)((long)puVar13 + lVar14 + -0x10),"order");
        cVar3 = *pcVar6;
                    /* try { // try from 0076b7b4 to 0086b7bf has its CatchHandler @ 0076b98c */
        if (cVar3 != '\x05') {
                    /* try { // try from 0076b7c0 to 0086b88f has its CatchHandler @ 0076b3f0 */
          if (cVar3 == '\a') {
            lVar17 = lVar14 + -0x10;
            if ((ulong)(long)*(double *)(pcVar6 + 8) <= uVar16) break;
            goto LAB_0076b728;
          }
          if (cVar3 != '\x06') {
            uVar7 = FUN_0086ac5c(0x20);
            local_e0 = FUN_00365b9c(pcVar6);
            FUN_00365b08(&local_90,"type must be number, but is ",&local_e0);
            FUN_00365918(uVar7,0x12e,&local_90,pcVar6);
            if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar7,&PTR_PTR_00876520,FUN_0036b254);
            }
            goto LAB_0076cb3c;
          }
        }
        lVar17 = lVar14 + -0x10;
      } while (uVar16 < *(ulong *)(pcVar6 + 8));
      puVar9 = (ulong *)((long)puVar13 + lVar14);
LAB_0076b7e8:
      uVar12 = uStack_98;
      uVar8 = local_a0;
      local_a0 = local_a0 & 0xffffffffffffff00;
      uStack_98 = 0;
      local_c0._0_1_ = (undefined1)uVar8;
      uVar16 = *puVar9;
      uStack_b8 = puVar9[1];
      *(undefined1 *)puVar9 = (undefined1)local_c0;
      local_c0._1_7_ = (undefined7)(uVar8 >> 8);
      local_c0 = CONCAT71(local_c0._1_7_,(char)uVar16);
      puVar9[1] = uVar12;
      FUN_00366678(&uStack_b8);
      FUN_00366678(&uStack_98,local_a0 & 0xff);
    }
    lVar11 = lVar11 + 0x10;
                    /* try { // try from 0076b6ac to 0086b6c3 has its CatchHandler @ 0076b9ac */
    puVar9 = puVar19 + 2;
    puVar15 = puVar19;
  } while (puVar19 + 2 != param_2);
  goto LAB_0076bfa8;
  while( true ) {
    uVar7 = FUN_003d04f0(&local_a0,"order");
    local_90 = 0;
    FUN_0039f960(uVar7,&local_90);
    uVar16 = local_90;
    uVar7 = FUN_003d04f0(param_1,"order");
                    /* catch() { ... } // from try @ 0076b2d0 with catch @ 0076b36c */
    local_90 = 0;
    FUN_0039f960(uVar7,&local_90);
    if (uVar16 < local_90) break;
LAB_0076b338:
    param_1 = param_1 + 2;
    if (param_2 <= param_1) break;
  }
LAB_0076b388:
  puVar9 = param_2;
  if (param_1 < param_2) {
    do {
      uVar7 = FUN_003d04f0(&local_a0,"order");
      local_90 = 0;
      FUN_0039f960(uVar7,&local_90);
      uVar16 = local_90;
      puVar9 = puVar9 + -2;
      uVar7 = FUN_003d04f0(puVar9,"order");
      local_90 = 0;
      FUN_0039f960(uVar7,&local_90);
    } while (uVar16 < local_90);
  }
LAB_0076b508:
  if (param_1 < puVar9) {
    uVar16 = *param_1;
    *(char *)param_1 = (char)*puVar9;
    *(char *)puVar9 = (char)uVar16;
                    /* try { // try from 0076b3f0 to 0086b467 has its CatchHandler @ 0076b3f0
                       catch() { ... } // from try @ 0076b3f0 with catch @ 0076b3f0
                       catch() { ... } // from try @ 0076b5d0 with catch @ 0076b3f0
                       catch() { ... } // from try @ 0076b608 with catch @ 0076b3f0
                       catch() { ... } // from try @ 0076b7c0 with catch @ 0076b3f0
                       catch() { ... } // from try @ 0076b8a8 with catch @ 0076b3f0
                       catch() { ... } // from try @ 0076b914 with catch @ 0076b3f0 */
    uVar16 = param_1[1];
    param_1[1] = puVar9[1];
    puVar9[1] = uVar16;
LAB_0076b418:
    do {
      pcVar6 = (char *)FUN_003d04f0(&local_a0,"order");
      cVar3 = *pcVar6;
      if (cVar3 == '\x05') {
LAB_0076b440:
        uVar16 = *(ulong *)(pcVar6 + 8);
      }
      else {
        if (cVar3 != '\a') {
          if (cVar3 == '\x06') goto LAB_0076b440;
          uVar7 = FUN_0086ac5c(0x20);
          local_e0 = FUN_00365b9c(pcVar6);
          FUN_00365b08(&local_90,"type must be number, but is ",&local_e0);
          FUN_00365918(uVar7,0x12e,&local_90,pcVar6);
          if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar7,&PTR_PTR_00876520,FUN_0036b254);
          }
          goto LAB_0076cb3c;
        }
        uVar16 = (ulong)*(double *)(pcVar6 + 8);
      }
      param_1 = param_1 + 2;
      pcVar6 = (char *)FUN_003d04f0(param_1,"order");
      cVar3 = *pcVar6;
                    /* try { // try from 0076b468 to 0086b47f has its CatchHandler @ 0076ba08 */
      if (cVar3 != '\x05') {
        if (cVar3 == '\a') {
          if (uVar16 < (ulong)(long)*(double *)(pcVar6 + 8)) break;
          goto LAB_0076b418;
        }
        if (cVar3 != '\x06') {
          uVar7 = FUN_0086ac5c(0x20);
          local_e0 = FUN_00365b9c(pcVar6);
                    /* try { // try from 0076c3e4 to 0086c3eb has its CatchHandler @ 0076d158 */
                    /* try { // try from 0076c3ec to 0086d15b has its CatchHandler @ 0076c354 */
          FUN_00365b08(&local_90,"type must be number, but is ",&local_e0);
          FUN_00365918(uVar7,0x12e,&local_90,pcVar6);
          if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar7,&PTR_PTR_00876520,FUN_0036b254);
          }
          goto LAB_0076cb3c;
        }
      }
    } while (*(ulong *)(pcVar6 + 8) <= uVar16);
LAB_0076b49c:
    do {
      pcVar6 = (char *)FUN_003d04f0(&local_a0,"order");
      cVar3 = *pcVar6;
      if (cVar3 == '\x05') {
LAB_0076b4c4:
        uVar16 = *(ulong *)(pcVar6 + 8);
      }
      else {
        if (cVar3 != '\a') {
          if (cVar3 == '\x06') goto LAB_0076b4c4;
          uVar7 = FUN_0086ac5c(0x20);
          local_e0 = FUN_00365b9c(pcVar6);
          FUN_00365b08(&local_90,"type must be number, but is ",&local_e0);
          FUN_00365918(uVar7,0x12e,&local_90,pcVar6);
          if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar7,&PTR_PTR_00876520,FUN_0036b254);
          }
          goto LAB_0076cb3c;
        }
                    /* try { // try from 0076b4cc to 0086b4df has its CatchHandler @ 0076b96c */
        uVar16 = (ulong)*(double *)(pcVar6 + 8);
      }
      puVar9 = puVar9 + -2;
                    /* try { // try from 0076b4e0 to 0086b4f7 has its CatchHandler @ 0076b930 */
      pcVar6 = (char *)FUN_003d04f0(puVar9,"order");
      cVar3 = *pcVar6;
      if (cVar3 != '\x05') {
        if (cVar3 == '\a') {
          if ((ulong)(long)*(double *)(pcVar6 + 8) <= uVar16) break;
          goto LAB_0076b49c;
        }
        if (cVar3 != '\x06') {
          uVar7 = FUN_0086ac5c(0x20);
          local_e0 = FUN_00365b9c(pcVar6);
          FUN_00365b08(&local_90,"type must be number, but is ",&local_e0);
          FUN_00365918(uVar7,0x12e,&local_90,pcVar6);
          if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar7,&PTR_PTR_00876520,FUN_0036b254);
          }
          goto LAB_0076cb3c;
        }
      }
    } while (uVar16 < *(ulong *)(pcVar6 + 8));
    goto LAB_0076b508;
  }
  if (param_1 + -2 != puVar13) {
    uVar12 = param_1[-1];
    uVar8 = param_1[-2];
    *(undefined1 *)(param_1 + -2) = 0;
    param_1[-1] = 0;
    local_b0._0_1_ = (undefined1)uVar8;
    uVar16 = *puVar13;
    uStack_a8 = puVar13[1];
    *(undefined1 *)puVar13 = (undefined1)local_b0;
    local_b0._1_7_ = (undefined7)(uVar8 >> 8);
    local_b0 = CONCAT71(local_b0._1_7_,(char)uVar16);
    puVar13[1] = uVar12;
    FUN_00366678(&uStack_a8);
  }
  uVar12 = uStack_98;
  uVar8 = local_a0;
  local_a0 = local_a0 & 0xffffffffffffff00;
  uStack_98 = 0;
  local_c0._0_1_ = (undefined1)uVar8;
  uVar16 = param_1[-2];
                    /* try { // try from 0076b570 to 0086b577 has its CatchHandler @ 0076ba00 */
  *(undefined1 *)(param_1 + -2) = (undefined1)local_c0;
  local_c0._1_7_ = (undefined7)(uVar8 >> 8);
  local_c0 = CONCAT71(local_c0._1_7_,(char)uVar16);
  uStack_b8 = param_1[-1];
  param_1[-1] = uVar12;
                    /* try { // try from 0076b58c to 0086b593 has its CatchHandler @ 0076ba50 */
  FUN_00366678(&uStack_b8,(char)uVar16);
  FUN_00366678(&uStack_98,local_a0 & 0xff);
  param_4 = 0;
  goto LAB_0076ade0;
LAB_0076b274:
  if ((uVar16 & 1) == 0) {
LAB_0076b278:
    FUN_0076ad94(puVar13,puVar20,param_3,param_4 & 1);
    param_4 = 0;
  }
  goto LAB_0076ade0;
LAB_0076b854:
  do {
    if ((long)uVar8 <= (long)uVar12) {
      uVar18 = uVar8 << 1 | 1;
      uVar21 = uVar8 * 2 + 2;
      puVar9 = puVar13 + uVar18 * 2;
      puVar15 = puVar9;
      uVar10 = uVar18;
      if ((long)uVar21 < (long)uVar16) {
        uVar7 = FUN_003d04f0(puVar9,"order");
                    /* try { // try from 0076b890 to 0086b8a7 has its CatchHandler @ 0076b990 */
        local_90 = 0;
        FUN_0039f960(uVar7,&local_90);
        uVar23 = local_90;
                    /* try { // try from 0076b8a8 to 0086b8fb has its CatchHandler @ 0076b3f0 */
        uVar7 = FUN_003d04f0(puVar9 + 2,"order");
        local_90 = 0;
        FUN_0039f960(uVar7,&local_90);
        puVar15 = puVar9 + 2;
        uVar10 = uVar21;
        if (local_90 <= uVar23) {
          puVar15 = puVar9;
          uVar10 = uVar18;
        }
      }
      puVar9 = puVar13 + uVar8 * 2;
      uVar7 = FUN_003d04f0(puVar15,"order");
      local_90 = 0;
      FUN_0039f960(uVar7,&local_90);
      uVar21 = local_90;
      uVar7 = FUN_003d04f0(puVar9,"order");
      local_90 = 0;
                    /* try { // try from 0076b8fc to 0086b913 has its CatchHandler @ 0076b914 */
      FUN_0039f960(uVar7,&local_90);
      if (local_90 <= uVar21) {
        auStack_88[0] = puVar9[1];
        local_90 = *puVar9;
                    /* catch() { ... } // from try @ 0076b8fc with catch @ 0076b914
                       try { // try from 0076b914 to 0086bad7 has its CatchHandler @ 0076b3f0 */
        *(undefined1 *)puVar9 = 0;
        puVar9[1] = 0;
        do {
          puVar19 = puVar15;
          uVar23 = puVar19[1];
          uVar18 = *puVar19;
          *(undefined1 *)puVar19 = 0;
          local_a0._0_1_ = (undefined1)uVar18;
                    /* catch() { ... } // from try @ 0076b4e0 with catch @ 0076b930 */
          puVar19[1] = 0;
          uVar21 = *puVar9;
          uStack_98 = puVar9[1];
          *(undefined1 *)puVar9 = (undefined1)local_a0;
          local_a0._1_7_ = (undefined7)(uVar18 >> 8);
          local_a0 = CONCAT71(local_a0._1_7_,(char)uVar21);
          puVar9[1] = uVar23;
          FUN_00366678(&uStack_98);
          if ((long)uVar12 < (long)uVar10) break;
                    /* catch() { ... } // from try @ 0076b4cc with catch @ 0076b96c */
          uVar18 = uVar10 << 1 | 1;
          uVar21 = uVar10 * 2 + 2;
          puVar9 = puVar13 + uVar18 * 2;
          puVar15 = puVar9;
          uVar10 = uVar18;
          if ((long)uVar21 < (long)uVar16) {
                    /* catch() { ... } // from try @ 0076b7b4 with catch @ 0076b98c */
            uVar7 = FUN_003d04f0(puVar9,"order");
                    /* catch() { ... } // from try @ 0076b890 with catch @ 0076b990 */
            local_c0 = 0;
            FUN_0039f960(uVar7,&local_c0);
            uVar23 = local_c0;
                    /* catch() { ... } // from try @ 0076b6ac with catch @ 0076b9ac */
            uVar7 = FUN_003d04f0(puVar9 + 2,"order");
            local_c0 = 0;
            FUN_0039f960(uVar7,&local_c0);
            puVar15 = puVar9 + 2;
            uVar10 = uVar21;
            if (local_c0 <= uVar23) {
              puVar15 = puVar9;
              uVar10 = uVar18;
            }
          }
          uVar7 = FUN_003d04f0(puVar15,"order");
                    /* catch() { ... } // from try @ 0076b698 with catch @ 0076b9e0 */
          local_c0 = 0;
          FUN_0039f960(uVar7,&local_c0);
          uVar21 = local_c0;
          uVar7 = FUN_003d04f0(&local_90,"order");
          local_c0 = 0;
                    /* catch() { ... } // from try @ 0076b570 with catch @ 0076ba00 */
                    /* catch() { ... } // from try @ 0076b73c with catch @ 0076ba04 */
          FUN_0039f960(uVar7,&local_c0);
                    /* catch() { ... } // from try @ 0076b468 with catch @ 0076ba08 */
          puVar9 = puVar19;
        } while (local_c0 <= uVar21);
                    /* catch() { ... } // from try @ 0076b5f4 with catch @ 0076ba18 */
        uVar10 = auStack_88[0];
        uVar18 = local_90;
        local_90 = local_90 & 0xffffffffffffff00;
        auStack_88[0] = 0;
        local_b0._0_1_ = (undefined1)uVar18;
        uVar21 = *puVar19;
        uStack_a8 = puVar19[1];
        *(undefined1 *)puVar19 = (undefined1)local_b0;
        local_b0._1_7_ = (undefined7)(uVar18 >> 8);
        local_b0 = CONCAT71(local_b0._1_7_,(char)uVar21);
        puVar19[1] = uVar10;
                    /* catch() { ... } // from try @ 0076b58c with catch @ 0076ba50 */
        FUN_00366678(&uStack_a8);
                    /* catch() { ... } // from try @ 0076b634 with catch @ 0076ba60 */
        FUN_00366678(auStack_88,local_90 & 0xff);
      }
    }
    bVar2 = uVar8 != 0;
    uVar8 = uVar8 - 1;
  } while (bVar2);
  do {
                    /* catch() { ... } // from try @ 0076b5b4 with catch @ 0076ba78 */
    auStack_d8[0] = puVar13[1];
    local_e0 = *puVar13;
    uVar8 = 0;
    *(undefined1 *)puVar13 = 0;
    puVar13[1] = 0;
    puVar9 = puVar13;
    do {
      uVar21 = uVar8 << 1;
                    /* catch() { ... } // from try @ 0076b770 with catch @ 0076baa0 */
      uVar12 = uVar8 * 2 + 2;
      lVar11 = uVar8 * 2;
      if ((long)uVar12 < (long)uVar16) {
        pcVar6 = (char *)FUN_003d04f0(puVar9 + lVar11 + 2,"order");
        cVar3 = *pcVar6;
        if (cVar3 == '\x05') {
LAB_0076bae0:
          uVar18 = *(ulong *)(pcVar6 + 8);
        }
        else {
          if (cVar3 != '\a') {
            if (cVar3 == '\x06') goto LAB_0076bae0;
            uVar7 = FUN_0086ac5c(0x20);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0076c3ec with catch @ 0076c354
                        */
            local_b0 = FUN_00365b9c(pcVar6);
            FUN_00365b08(&local_90,"type must be number, but is ",&local_b0);
            FUN_00365918(uVar7,0x12e,&local_90,pcVar6);
            if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar7,&PTR_PTR_00876520,FUN_0036b254);
            }
            goto LAB_0076cb3c;
          }
          uVar18 = (ulong)*(double *)(pcVar6 + 8);
        }
        pcVar6 = (char *)FUN_003d04f0(puVar9 + uVar8 * 2 + 4,"order");
        cVar3 = *pcVar6;
        if (cVar3 == '\x05') {
LAB_0076bb1c:
          uVar10 = *(ulong *)(pcVar6 + 8);
        }
        else {
          if (cVar3 != '\a') {
            if (cVar3 == '\x06') goto LAB_0076bb1c;
            uVar7 = FUN_0086ac5c(0x20);
            local_b0 = FUN_00365b9c(pcVar6);
            FUN_00365b08(&local_90,"type must be number, but is ",&local_b0);
            FUN_00365918(uVar7,0x12e,&local_90,pcVar6);
            if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
              FUN_0086ad7c(uVar7,&PTR_PTR_00876520,FUN_0036b254);
            }
            goto LAB_0076cb3c;
          }
          uVar10 = (ulong)*(double *)(pcVar6 + 8);
        }
        puVar15 = puVar9 + uVar8 * 2 + 4;
        uVar8 = uVar12;
        if (uVar10 <= uVar18) goto LAB_0076bb28;
      }
      else {
LAB_0076bb28:
        puVar15 = puVar9 + lVar11 + 2;
        uVar8 = uVar21 | 1;
      }
      uVar18 = puVar15[1];
      uVar21 = *puVar15;
      *(undefined1 *)puVar15 = 0;
      puVar15[1] = 0;
      local_a0._0_1_ = (undefined1)uVar21;
      uVar12 = *puVar9;
      uStack_98 = puVar9[1];
      *(undefined1 *)puVar9 = (undefined1)local_a0;
      local_a0._1_7_ = (undefined7)(uVar21 >> 8);
      local_a0 = CONCAT71(local_a0._1_7_,(char)uVar12);
                    /* try { // try from 0076bb58 to 0086bc03 has its CatchHandler @ 0076bb58
                       catch(type#1 @ 00000000) { ... } // from try @ 0076bb58 with catch @ 0076bb58
                       catch(type#1 @ 00000000) { ... } // from try @ 0076bc30 with catch @ 0076bb58
                        */
      puVar9[1] = uVar18;
      FUN_00366678(&uStack_98);
      uVar21 = auStack_d8[0];
      uVar12 = local_e0;
      puVar9 = puVar15;
    } while ((long)uVar8 <= (long)(uVar16 - 2 >> 1));
    puVar9 = param_2 + -2;
    if (puVar15 == puVar9) {
      local_e0 = local_e0 & 0xffffffffffffff00;
      auStack_d8[0] = 0;
      local_f0._0_1_ = (undefined1)uVar12;
      uVar8 = *puVar15;
      *(undefined1 *)puVar15 = (undefined1)local_f0;
      local_f0 = CONCAT71((int7)(uVar12 >> 8),(char)uVar8);
      uStack_e8 = puVar15[1];
      puVar15[1] = uVar21;
      FUN_00366678(&uStack_e8);
    }
    else {
      uVar21 = param_2[-1];
      uVar12 = *puVar9;
      *(undefined1 *)(param_2 + -2) = 0;
      param_2[-1] = 0;
      local_100._0_1_ = (undefined1)uVar12;
      uVar8 = *puVar15;
      *(undefined1 *)puVar15 = (undefined1)local_100;
      local_100 = CONCAT71((int7)(uVar12 >> 8),(char)uVar8);
      uStack_f8 = puVar15[1];
      puVar15[1] = uVar21;
      FUN_00366678(&uStack_f8);
      uVar12 = auStack_d8[0];
      uVar8 = local_e0;
      local_e0 = local_e0 & 0xffffffffffffff00;
      auStack_d8[0] = 0;
      local_110 = (undefined1)uVar8;
      *(undefined1 *)(param_2 + -2) = local_110;
                    /* try { // try from 0076bc04 to 0086bc07 has its CatchHandler @ 0076bc8c */
      uStack_108 = param_2[-1];
      param_2[-1] = uVar12;
      FUN_00366678(&uStack_108);
      lVar11 = (long)((long)puVar15 + (0x10 - (long)puVar13)) >> 4;
                    /* try { // try from 0076bc28 to 0086bc2f has its CatchHandler @ 0076bc48 */
      if (1 < lVar11) {
                    /* try { // try from 0076bc30 to 0086bc8f has its CatchHandler @ 0076bb58 */
        uVar12 = lVar11 - 2U >> 1;
        uVar7 = FUN_003d04f0(puVar13 + uVar12 * 2,"order");
        local_90 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0076bc28 with catch @ 0076bc48
                        */
        FUN_0039f960(uVar7,&local_90);
        uVar8 = local_90;
        uVar7 = FUN_003d04f0(puVar15,"order");
        local_90 = 0;
        FUN_0039f960(uVar7,&local_90);
        if (uVar8 < local_90) {
          uStack_98 = puVar15[1];
          local_a0 = *puVar15;
          *(undefined1 *)puVar15 = 0;
          puVar15[1] = 0;
          puVar19 = puVar13 + uVar12 * 2;
LAB_0076bca4:
          do {
            puVar20 = puVar19;
            uVar18 = puVar20[1];
            uVar21 = *puVar20;
            *(undefined1 *)puVar20 = 0;
            local_b0._0_1_ = (undefined1)uVar21;
            puVar20[1] = 0;
            uVar8 = *puVar15;
            uStack_a8 = puVar15[1];
            *(undefined1 *)puVar15 = (undefined1)local_b0;
            local_b0._1_7_ = (undefined7)(uVar21 >> 8);
            local_b0 = CONCAT71(local_b0._1_7_,(char)uVar8);
            puVar15[1] = uVar18;
            FUN_00366678(&uStack_a8);
            if (uVar12 == 0) break;
            uVar12 = uVar12 - 1 >> 1;
            puVar19 = puVar13 + uVar12 * 2;
            pcVar6 = (char *)FUN_003d04f0(puVar19,"order");
            cVar3 = *pcVar6;
            if (cVar3 == '\x05') {
LAB_0076bd18:
              uVar8 = *(ulong *)(pcVar6 + 8);
            }
            else {
              if (cVar3 != '\a') {
                if (cVar3 == '\x06') goto LAB_0076bd18;
                uVar7 = FUN_0086ac5c(0x20);
                local_c8 = FUN_00365b9c(pcVar6);
                FUN_00365b08(&local_90,"type must be number, but is ",&local_c8);
                FUN_00365918(uVar7,0x12e,&local_90,pcVar6);
                if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                  FUN_0086ad7c(uVar7,&PTR_PTR_00876520,FUN_0036b254);
                }
                goto LAB_0076cb3c;
              }
              uVar8 = (ulong)*(double *)(pcVar6 + 8);
            }
            pcVar6 = (char *)FUN_003d04f0(&local_a0,"order");
            cVar3 = *pcVar6;
            puVar15 = puVar20;
            if (cVar3 != '\x05') {
              if (cVar3 == '\a') {
                if ((ulong)(long)*(double *)(pcVar6 + 8) <= uVar8) break;
                goto LAB_0076bca4;
              }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0076bc04 with catch @ 0076bc8c
                        */
              if (cVar3 != '\x06') {
                uVar7 = FUN_0086ac5c(0x20);
                local_c8 = FUN_00365b9c(pcVar6);
                FUN_00365b08(&local_90,"type must be number, but is ",&local_c8);
                FUN_00365918(uVar7,0x12e,&local_90,pcVar6);
                if (*(long *)(lVar5 + 0x28) == local_70) {
                    /* WARNING: Subroutine does not return */
                  FUN_0086ad7c(uVar7,&PTR_PTR_00876520,FUN_0036b254);
                }
                goto LAB_0076cb3c;
              }
            }
          } while (uVar8 < *(ulong *)(pcVar6 + 8));
          uVar21 = uStack_98;
          uVar12 = local_a0;
          local_a0 = local_a0 & 0xffffffffffffff00;
          uStack_98 = 0;
          local_c0._0_1_ = (undefined1)uVar12;
          uVar8 = *puVar20;
          uStack_b8 = puVar20[1];
          *(undefined1 *)puVar20 = (undefined1)local_c0;
          local_c0._1_7_ = (undefined7)(uVar12 >> 8);
          local_c0 = CONCAT71(local_c0._1_7_,(char)uVar8);
          puVar20[1] = uVar21;
          FUN_00366678(&uStack_b8);
          FUN_00366678(&uStack_98,local_a0 & 0xff);
        }
      }
    }
    FUN_00366678(auStack_d8,local_e0 & 0xff);
    bVar2 = 2 < (long)uVar16;
    param_2 = puVar9;
    uVar16 = uVar16 - 1;
  } while (bVar2);
LAB_0076bfa8:
  if (*(long *)(lVar5 + 0x28) == local_70) {
    return;
  }
LAB_0076cb3c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0066cb40 | FUN_0076cb40 */

void FUN_0076cb40(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4,
                 undefined1 *param_5)

{
  undefined1 uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_0076d2e8();
  uVar4 = FUN_003d04f0(param_5,"order");
  local_60 = 0;
  FUN_0039f960(uVar4,&local_60);
  uVar3 = local_60;
  uVar4 = FUN_003d04f0(param_4,"order");
  local_60 = 0;
  FUN_0039f960(uVar4,&local_60);
  if (uVar3 < local_60) {
    uVar1 = *param_4;
    *param_4 = *param_5;
    *param_5 = uVar1;
    uVar4 = *(undefined8 *)(param_4 + 8);
    *(undefined8 *)(param_4 + 8) = *(undefined8 *)(param_5 + 8);
    *(undefined8 *)(param_5 + 8) = uVar4;
    uVar4 = FUN_003d04f0(param_4,"order");
    local_60 = 0;
    FUN_0039f960(uVar4,&local_60);
    uVar3 = local_60;
    uVar4 = FUN_003d04f0(param_3,"order");
    local_60 = 0;
    FUN_0039f960(uVar4,&local_60);
    if (uVar3 < local_60) {
      uVar1 = *param_3;
      *param_3 = *param_4;
      *param_4 = uVar1;
      uVar4 = *(undefined8 *)(param_3 + 8);
      *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_4 + 8);
      *(undefined8 *)(param_4 + 8) = uVar4;
      uVar4 = FUN_003d04f0(param_3,"order");
      local_60 = 0;
      FUN_0039f960(uVar4,&local_60);
      uVar3 = local_60;
      uVar4 = FUN_003d04f0(param_2,"order");
      local_60 = 0;
      FUN_0039f960(uVar4,&local_60);
      if (uVar3 < local_60) {
        uVar1 = *param_2;
        *param_2 = *param_3;
        *param_3 = uVar1;
        uVar4 = *(undefined8 *)(param_2 + 8);
        *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_3 + 8);
        *(undefined8 *)(param_3 + 8) = uVar4;
        uVar4 = FUN_003d04f0(param_2,"order");
        local_60 = 0;
        FUN_0039f960(uVar4,&local_60);
        uVar3 = local_60;
        uVar4 = FUN_003d04f0(param_1,"order");
        local_60 = 0;
        FUN_0039f960(uVar4,&local_60);
        if (uVar3 < local_60) {
          uVar1 = *param_1;
          *param_1 = *param_2;
          *param_2 = uVar1;
          uVar4 = *(undefined8 *)(param_1 + 8);
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
          *(undefined8 *)(param_2 + 8) = uVar4;
        }
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0066cd58 | FUN_0076cd58 */

void FUN_0076cd58(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  uVar5 = FUN_003d04f0(param_2,"order");
  local_60 = 0;
  FUN_0039f960(uVar5,&local_60);
  uVar3 = local_60;
  uVar5 = FUN_003d04f0(param_1,"order");
  local_60 = 0;
  FUN_0039f960(uVar5,&local_60);
  uVar4 = local_60;
  uVar5 = FUN_003d04f0(param_3,"order");
  if (uVar3 < uVar4) {
    local_60 = 0;
    FUN_0039f960(uVar5,&local_60);
    uVar3 = local_60;
    uVar5 = FUN_003d04f0(param_2,"order");
    local_60 = 0;
    FUN_0039f960(uVar5,&local_60);
    puVar6 = (undefined8 *)(param_1 + 8);
    uVar1 = *param_1;
    if (uVar3 < local_60) {
      *param_1 = *param_3;
      *param_3 = uVar1;
    }
    else {
      *param_1 = *param_2;
      *param_2 = uVar1;
      puVar6 = (undefined8 *)(param_2 + 8);
      uVar5 = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(param_1 + 8) = *puVar6;
      *puVar6 = uVar5;
      uVar5 = FUN_003d04f0(param_3,"order");
      local_60 = 0;
      FUN_0039f960(uVar5,&local_60);
      uVar3 = local_60;
      uVar5 = FUN_003d04f0(param_2,"order");
      local_60 = 0;
      FUN_0039f960(uVar5,&local_60);
      if (local_60 <= uVar3) goto LAB_0076cf80;
      uVar1 = *param_2;
      *param_2 = *param_3;
      *param_3 = uVar1;
    }
    puVar7 = (undefined8 *)(param_3 + 8);
  }
  else {
    local_60 = 0;
    FUN_0039f960(uVar5,&local_60);
    uVar3 = local_60;
    uVar5 = FUN_003d04f0(param_2,"order");
    local_60 = 0;
    FUN_0039f960(uVar5,&local_60);
    if (local_60 <= uVar3) goto LAB_0076cf80;
    uVar1 = *param_2;
    *param_2 = *param_3;
    *param_3 = uVar1;
    puVar7 = (undefined8 *)(param_2 + 8);
    uVar5 = *puVar7;
    *puVar7 = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(param_3 + 8) = uVar5;
    uVar5 = FUN_003d04f0(param_2,"order");
    local_60 = 0;
    FUN_0039f960(uVar5,&local_60);
    uVar3 = local_60;
    uVar5 = FUN_003d04f0(param_1,"order");
    local_60 = 0;
    FUN_0039f960(uVar5,&local_60);
    if (local_60 <= uVar3) goto LAB_0076cf80;
    uVar1 = *param_1;
    puVar6 = (undefined8 *)(param_1 + 8);
    *param_1 = *param_2;
    *param_2 = uVar1;
  }
  uVar5 = *puVar6;
  *puVar6 = *puVar7;
  *puVar7 = uVar5;
LAB_0076cf80:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0066cfb4 | FUN_0076cfb4 */

void FUN_0076cfb4(undefined1 *param_1,ulong *param_2)

{
  undefined1 uVar1;
  long lVar2;
  ulong uVar3;
  ulong *puVar4;
  long lVar5;
  bool bVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined1 *puVar9;
  ulong *puVar10;
  ulong *puVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  undefined8 uVar15;
  undefined1 local_a0;
  undefined8 uStack_98;
  undefined1 local_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  ulong local_80;
  ulong uStack_78;
  ulong local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  uVar8 = (long)param_2 - (long)param_1 >> 4;
  local_68 = *(long *)(lVar2 + 0x28);
  if ((long)uVar8 < 3) {
    if (1 < uVar8) {
      if (uVar8 == 2) {
        uVar7 = FUN_003d04f0(param_2 + -2,"order");
        local_80 = 0;
        FUN_0039f960(uVar7,&local_80);
        uVar8 = local_80;
        uVar7 = FUN_003d04f0(param_1,"order");
        local_80 = 0;
        FUN_0039f960(uVar7,&local_80);
        if (uVar8 < local_80) {
          uVar1 = *param_1;
          bVar6 = true;
          *param_1 = (char)param_2[-2];
          *(undefined1 *)(param_2 + -2) = uVar1;
          uVar8 = *(ulong *)(param_1 + 8);
          *(ulong *)(param_1 + 8) = param_2[-1];
          param_2[-1] = uVar8;
          goto LAB_0076d280;
        }
      }
      else {
LAB_0076d0c0:
        FUN_0076cd58(param_1,param_1 + 0x10,param_1 + 0x20);
        if ((ulong *)(param_1 + 0x30) != param_2) {
          lVar13 = 0;
          iVar14 = 0;
          puVar4 = (ulong *)(param_1 + 0x30);
          puVar11 = (ulong *)(param_1 + 0x20);
          do {
            puVar10 = puVar4;
            uVar7 = FUN_003d04f0(puVar10,"order");
            local_80 = 0;
            FUN_0039f960(uVar7,&local_80);
            uVar8 = local_80;
            uVar7 = FUN_003d04f0(puVar11,"order");
            local_80 = 0;
            FUN_0039f960(uVar7,&local_80);
            if (uVar8 < local_80) {
              uStack_78 = puVar10[1];
              local_80 = *puVar10;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0076c3e4 with catch @ 0076d158
                        */
              *(undefined1 *)puVar10 = 0;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0076d200 with catch @ 0076d15c
                        */
              puVar10[1] = 0;
              lVar5 = lVar13;
              do {
                lVar12 = lVar5;
                uVar15 = *(undefined8 *)(param_1 + lVar12 + 0x28);
                uVar7 = *(undefined8 *)(param_1 + lVar12 + 0x20);
                uStack_88 = *(undefined8 *)(param_1 + lVar12 + 0x38);
                param_1[lVar12 + 0x20] = 0;
                local_90 = (undefined1)uVar7;
                uVar1 = local_90;
                *(undefined8 *)(param_1 + lVar12 + 0x28) = 0;
                _local_90 = CONCAT71((int7)((ulong)uVar7 >> 8),param_1[lVar12 + 0x30]);
                param_1[lVar12 + 0x30] = uVar1;
                *(undefined8 *)(param_1 + lVar12 + 0x38) = uVar15;
                FUN_00366678(&uStack_88);
                puVar9 = param_1;
                if (lVar12 == -0x20) goto LAB_0076d200;
                uVar7 = FUN_003d04f0(&local_80,"order");
                local_70 = 0;
                FUN_0039f960(uVar7,&local_70);
                uVar8 = local_70;
                uVar7 = FUN_003d04f0(param_1 + lVar12 + 0x10,"order");
                local_70 = 0;
                FUN_0039f960(uVar7,&local_70);
                lVar5 = lVar12 + -0x10;
              } while (uVar8 < local_70);
              puVar9 = param_1 + lVar12 + 0x20;
                    /* try { // try from 0076d1f8 to 0086d1ff has its CatchHandler @ 0076d780 */
LAB_0076d200:
                    /* try { // try from 0076d200 to 0086d783 has its CatchHandler @ 0076d15c */
              uVar3 = uStack_78;
              uVar8 = local_80;
              uStack_98 = *(undefined8 *)(puVar9 + 8);
              local_80 = local_80 & 0xffffffffffffff00;
              local_a0 = (undefined1)uVar8;
              uStack_78 = 0;
              *puVar9 = local_a0;
              *(ulong *)(puVar9 + 8) = uVar3;
              FUN_00366678(&uStack_98);
              FUN_00366678(&uStack_78,local_80 & 0xff);
              iVar14 = iVar14 + 1;
              if (iVar14 == 8) {
                bVar6 = puVar10 + 2 == param_2;
                goto LAB_0076d280;
              }
            }
            lVar13 = lVar13 + 0x10;
            puVar4 = puVar10 + 2;
            puVar11 = puVar10;
          } while (puVar10 + 2 != param_2);
        }
      }
    }
  }
  else if (uVar8 == 3) {
    FUN_0076cd58(param_1,param_1 + 0x10,param_2 + -2);
  }
  else if (uVar8 == 4) {
    FUN_0076d2e8(param_1,param_1 + 0x10,param_1 + 0x20,param_2 + -2);
  }
  else {
    if (uVar8 != 5) goto LAB_0076d0c0;
    FUN_0076cb40(param_1,param_1 + 0x10,param_1 + 0x20,param_1 + 0x30,param_2 + -2);
  }
  bVar6 = true;
LAB_0076d280:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar6);
  }
  return;
}


/* ELF VA 0x0066d2e8 | FUN_0076d2e8 */

void FUN_0076d2e8(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3,undefined1 *param_4)

{
  undefined1 uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_0076cd58();
  uVar4 = FUN_003d04f0(param_4,"order");
  local_60 = 0;
  FUN_0039f960(uVar4,&local_60);
  uVar3 = local_60;
  uVar4 = FUN_003d04f0(param_3,"order");
  local_60 = 0;
  FUN_0039f960(uVar4,&local_60);
  if (uVar3 < local_60) {
    uVar1 = *param_3;
    *param_3 = *param_4;
    *param_4 = uVar1;
    uVar4 = *(undefined8 *)(param_3 + 8);
    *(undefined8 *)(param_3 + 8) = *(undefined8 *)(param_4 + 8);
    *(undefined8 *)(param_4 + 8) = uVar4;
    uVar4 = FUN_003d04f0(param_3,"order");
    local_60 = 0;
    FUN_0039f960(uVar4,&local_60);
    uVar3 = local_60;
    uVar4 = FUN_003d04f0(param_2,"order");
    local_60 = 0;
    FUN_0039f960(uVar4,&local_60);
    if (uVar3 < local_60) {
      uVar1 = *param_2;
      *param_2 = *param_3;
      *param_3 = uVar1;
      uVar4 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_3 + 8);
      *(undefined8 *)(param_3 + 8) = uVar4;
      uVar4 = FUN_003d04f0(param_2,"order");
      local_60 = 0;
      FUN_0039f960(uVar4,&local_60);
      uVar3 = local_60;
      uVar4 = FUN_003d04f0(param_1,"order");
      local_60 = 0;
      FUN_0039f960(uVar4,&local_60);
      if (uVar3 < local_60) {
        uVar1 = *param_1;
        *param_1 = *param_2;
        *param_2 = uVar1;
        uVar4 = *(undefined8 *)(param_1 + 8);
        *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
        *(undefined8 *)(param_2 + 8) = uVar4;
      }
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0066d494 | FUN_0076d494 */

void FUN_0076d494(undefined8 *param_1,long *param_2,long *param_3,ulong param_4)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  undefined8 uVar4;
  long lVar5;
  byte *pbVar6;
  long *plVar7;
  ulong uVar8;
  byte *pbVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  byte *pbVar13;
  byte *local_88;
  byte *local_80;
  long *local_78;
  byte **ppbStack_70;
  byte **local_68;
  undefined1 local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar12 = param_1 + 2;
  lVar5 = *plVar12;
  pbVar9 = (byte *)*param_1;
  if ((ulong)((lVar5 - (long)pbVar9 >> 3) * -0x5555555555555555) < param_4) {
    if (pbVar9 != (byte *)0x0) {
      pbVar6 = (byte *)param_1[1];
      pbVar13 = pbVar9;
      if (pbVar6 != pbVar9) {
        do {
          pbVar13 = pbVar6 + -0x18;
          if ((*pbVar13 & 1) != 0) {
            free(*(void **)(pbVar6 + -8));
          }
          pbVar6 = pbVar13;
        } while (pbVar13 != pbVar9);
        pbVar13 = (byte *)*param_1;
      }
      param_1[1] = pbVar9;
      free(pbVar13);
      lVar5 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (param_4 < 0xaaaaaaaaaaaaaab) {
      uVar8 = (lVar5 >> 3) * 0x5555555555555556;
      if (uVar8 < param_4 || uVar8 - param_4 == 0) {
        uVar8 = param_4;
      }
      if (0x555555555555554 < (ulong)((lVar5 >> 3) * -0x5555555555555555)) {
        uVar8 = 0xaaaaaaaaaaaaaaa;
      }
      if (uVar8 < 0xaaaaaaaaaaaaaab) {
        local_80 = (byte *)FUN_0086ab34(uVar8 * 0x18);
        ppbStack_70 = &local_88;
        param_1[2] = local_80 + uVar8 * 0x18;
        local_68 = &local_80;
        *param_1 = local_80;
        param_1[1] = local_80;
        local_60 = 0;
        local_78 = plVar12;
        local_88 = local_80;
        while (param_2 != param_3) {
          if ((*(byte *)(param_2 + 4) & 1) == 0) {
            lVar5 = param_2[5];
            uVar4 = param_2[4];
            *(long *)(local_80 + 0x10) = param_2[6];
            *(long *)(local_80 + 8) = lVar5;
            *(undefined8 *)local_80 = uVar4;
          }
          else {
            FUN_002f188c(local_80,param_2[6],param_2[5]);
          }
          plVar12 = (long *)param_2[1];
          plVar7 = param_2;
          if ((long *)param_2[1] == (long *)0x0) {
            do {
              param_2 = (long *)plVar7[2];
              bVar3 = (long *)*param_2 != plVar7;
              plVar7 = param_2;
            } while (bVar3);
          }
          else {
            do {
              param_2 = plVar12;
              plVar12 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
          local_80 = local_80 + 0x18;
        }
        param_1[1] = local_80;
        goto LAB_0076d8b0;
      }
    }
    if (*(long *)(lVar2 + 0x28) == local_58) {
      uVar4 = FUN_002e6450(param_1);
      FUN_002e6468(&local_78);
      param_1[1] = pbVar9;
      if (*(long *)(lVar2 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
        FUN_0086d5ac(uVar4);
      }
    }
    goto LAB_0076d924;
  }
  pbVar13 = (byte *)param_1[1];
  uVar8 = ((long)pbVar13 - (long)pbVar9 >> 3) * -0x5555555555555555;
  if (uVar8 < param_4) {
    plVar7 = param_2;
    if ((long)pbVar13 - (long)pbVar9 < -0x17) {
      do {
        plVar10 = (long *)*plVar7;
        if ((long *)*plVar7 == (long *)0x0) {
          do {
            plVar11 = (long *)plVar7[2];
            bVar3 = (long *)*plVar11 == plVar7;
            plVar7 = plVar11;
          } while (bVar3);
        }
        else {
          do {
            plVar11 = plVar10;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0076d1f8 with catch @ 0076d780
                        */
            plVar10 = (long *)plVar11[1];
          } while ((long *)plVar11[1] != (long *)0x0);
        }
        bVar3 = uVar8 != 0xffffffffffffffff;
        uVar8 = uVar8 + 1;
        plVar7 = plVar11;
      } while (bVar3);
LAB_0076d7a4:
      local_80 = pbVar13;
      if (plVar11 != param_2) {
        do {
          FUN_00826250(pbVar9,param_2 + 4);
          plVar7 = (long *)param_2[1];
          plVar10 = param_2;
          if ((long *)param_2[1] == (long *)0x0) {
            do {
              param_2 = (long *)plVar10[2];
              bVar3 = (long *)*param_2 != plVar10;
              plVar10 = param_2;
            } while (bVar3);
          }
          else {
            do {
              param_2 = plVar7;
              plVar7 = (long *)*param_2;
            } while ((long *)*param_2 != (long *)0x0);
          }
          pbVar9 = pbVar9 + 0x18;
        } while (param_2 != plVar11);
        local_80 = (byte *)param_1[1];
        param_2 = plVar11;
      }
    }
    else {
      local_80 = pbVar9;
      if (pbVar13 != pbVar9) {
        do {
          plVar10 = (long *)plVar7[1];
          if ((long *)plVar7[1] == (long *)0x0) {
            do {
              plVar11 = (long *)plVar7[2];
              bVar3 = (long *)*plVar11 != plVar7;
              plVar7 = plVar11;
            } while (bVar3);
          }
          else {
            do {
              plVar11 = plVar10;
              plVar10 = (long *)*plVar11;
            } while ((long *)*plVar11 != (long *)0x0);
          }
          uVar1 = uVar8 - 1;
          bVar3 = 0 < (long)uVar8;
          uVar8 = uVar1;
          plVar7 = plVar11;
        } while (uVar1 != 0 && bVar3);
        goto LAB_0076d7a4;
      }
    }
    ppbStack_70 = &local_88;
    local_68 = &local_80;
    local_60 = 0;
    local_78 = plVar12;
    local_88 = local_80;
    while (param_2 != param_3) {
      if ((*(byte *)(param_2 + 4) & 1) == 0) {
        lVar5 = param_2[5];
        uVar4 = param_2[4];
        *(long *)(local_80 + 0x10) = param_2[6];
        *(long *)(local_80 + 8) = lVar5;
        *(undefined8 *)local_80 = uVar4;
      }
      else {
        FUN_002f188c(local_80,param_2[6],param_2[5]);
      }
      plVar12 = (long *)param_2[1];
      plVar7 = param_2;
      if ((long *)param_2[1] == (long *)0x0) {
        do {
          param_2 = (long *)plVar7[2];
          bVar3 = (long *)*param_2 != plVar7;
          plVar7 = param_2;
        } while (bVar3);
      }
      else {
        do {
          param_2 = plVar12;
          plVar12 = (long *)*param_2;
        } while ((long *)*param_2 != (long *)0x0);
      }
      local_80 = local_80 + 0x18;
    }
    param_1[1] = local_80;
  }
  else {
    if (param_2 == param_3) {
      if (pbVar13 != pbVar9) {
LAB_0076d744:
        do {
          pbVar6 = pbVar13 + -0x18;
          if ((*pbVar6 & 1) != 0) {
            free(*(void **)(pbVar13 + -8));
          }
          pbVar13 = pbVar6;
        } while (pbVar6 != pbVar9);
      }
    }
    else {
      do {
        FUN_00826250(pbVar9,param_2 + 4);
        plVar12 = (long *)param_2[1];
        plVar7 = param_2;
        if ((long *)param_2[1] == (long *)0x0) {
          do {
            param_2 = (long *)plVar7[2];
            bVar3 = (long *)*param_2 != plVar7;
            plVar7 = param_2;
          } while (bVar3);
        }
        else {
          do {
            param_2 = plVar12;
            plVar12 = (long *)*param_2;
          } while ((long *)*param_2 != (long *)0x0);
        }
        pbVar9 = pbVar9 + 0x18;
      } while (param_2 != param_3);
      pbVar13 = (byte *)param_1[1];
      if (pbVar13 != pbVar9) goto LAB_0076d744;
    }
    param_1[1] = pbVar9;
  }
LAB_0076d8b0:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_0076d924:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0066d928 | FUN_0076d928 */

/* WARNING: Type propagation algorithm not settling */

bool FUN_0076d928(ulong *param_1,ulong *param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  bool bVar3;
  long lVar4;
  byte bVar5;
  bool bVar6;
  int iVar7;
  char *__s2;
  ulong uVar8;
  char *pcVar9;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  byte local_a8 [8];
  ulong local_a0;
  char *local_98;
  ulong local_90;
  ulong uStack_88;
  void *local_80;
  byte local_70 [8];
  size_t local_68;
  void *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (param_1 == param_2) {
    bVar6 = false;
  }
  else {
    do {
      if ((*param_1 & 1) == 0) {
        uStack_88 = param_1[1];
        local_90 = *param_1;
        local_80 = (void *)param_1[2];
      }
      else {
        FUN_002f188c(&local_90,param_1[2],param_1[1]);
      }
      FUN_007274b0(local_70,&local_90,0);
      if ((*param_3 & 1) == 0) {
        uStack_b8 = param_3[1];
        local_c0 = *param_3;
        local_b0 = (void *)param_3[2];
      }
      else {
        FUN_002f188c(&local_c0,param_3[2],param_3[1]);
      }
      FUN_007274b0(local_a8,&local_c0,0);
      bVar5 = local_a8[0];
      uVar8 = (ulong)(local_70[0] >> 1);
      uVar1 = uVar8;
      if ((local_70[0] & 1) != 0) {
        uVar1 = local_68;
      }
      uVar2 = (ulong)(local_a8[0] >> 1);
      if ((local_a8[0] & 1) != 0) {
        uVar2 = local_a0;
      }
      if (uVar1 == uVar2) {
        __s2 = (char *)((ulong)local_a8 | 1);
        if ((local_a8[0] & 1) != 0) {
          __s2 = local_98;
        }
        if ((local_70[0] & 1) == 0) {
          pcVar9 = (char *)((ulong)local_70 | 1);
          if (local_70[0] < 2) {
            bVar6 = true;
          }
          else {
            do {
              uVar8 = uVar8 - 1;
              bVar6 = *pcVar9 == *__s2;
              if (!bVar6) break;
              __s2 = __s2 + 1;
              pcVar9 = pcVar9 + 1;
            } while (uVar8 != 0);
          }
        }
        else {
          iVar7 = memcmp(local_60,__s2,local_68);
          bVar6 = iVar7 == 0;
        }
      }
      else {
        bVar6 = false;
      }
      if ((bVar5 & 1) != 0) {
        free(local_98);
      }
      if ((local_c0 & 1) != 0) {
        free(local_b0);
      }
      if ((local_70[0] & 1) != 0) {
        free(local_60);
      }
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      param_1 = param_1 + 3;
      bVar3 = bVar6;
      if (param_1 == param_2) {
        bVar3 = true;
      }
    } while (bVar3 != true);
  }
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar6;
}


/* ELF VA 0x0066dbb8 | FUN_0076dbb8 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0076dbb8(ulong *param_1,ulong *param_2,long param_3,uint param_4)

{
  void *pvVar1;
  size_t sVar2;
  byte *pbVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  long lVar10;
  byte *pbVar11;
  long lVar12;
  undefined8 uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong *puVar20;
  ulong *puVar21;
  ulong uVar22;
  ulong uVar23;
  ulong *puVar24;
  ulong uVar25;
  ulong uVar26;
  ulong *puVar27;
  ulong *puVar28;
  ulong uVar29;
  ulong uVar30;
  ulong *puVar31;
  ulong *puVar32;
  long *plVar33;
  long *plVar34;
  ulong uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  ulong uVar38;
  ulong *local_100;
  ulong *local_f8;
  ulong local_f0;
  ulong uStack_e8;
  void *local_e0;
  ulong local_d8;
  ulong uStack_d0;
  void *local_c8;
  ulong local_c0;
  byte local_b8;
  ulong local_b0;
  long *plStack_a8;
  ulong local_a0;
  byte local_98;
  undefined6 uStack_90;
  undefined2 local_8a;
  undefined6 uStack_88;
  undefined6 uStack_80;
  undefined2 local_7a;
  undefined6 uStack_78;
  long local_70;
  
  lVar7 = tpidr_el0;
  local_70 = *(long *)(lVar7 + 0x28);
  local_100 = param_2;
  local_f8 = param_1;
  do {
    puVar24 = local_100 + -10;
    puVar20 = local_f8;
LAB_0076dc24:
                    /* try { // try from 0076dc24 to 0086dc9f has its CatchHandler @ 0076ea40 */
    local_f8 = puVar20;
    uVar18 = (long)local_100 - (long)local_f8;
    uVar30 = ((long)uVar18 >> 4) * -0x3333333333333333;
    if (uVar30 - 2 == 0 || (long)uVar30 < 2) {
      if (uVar30 < 2) break;
      if (uVar30 == 2) {
                    /* try { // try from 0076e5d4 to 0086e5e7 has its CatchHandler @ 0076e8d8 */
        uVar18 = local_f8[1];
        pbVar11 = (byte *)local_f8[2];
        bVar4 = (byte)local_100[-10];
                    /* try { // try from 0076e5e8 to 0086e5ff has its CatchHandler @ 0076e8b4 */
        if (((byte)*local_f8 & 1) == 0) {
          pbVar11 = (byte *)((long)local_f8 + 1);
          uVar18 = (ulong)(byte)((byte)*local_f8 >> 1);
        }
        uVar30 = local_100[-9];
        pbVar3 = (byte *)local_100[-8];
        if ((bVar4 & 1) == 0) {
          pbVar3 = (byte *)((long)local_100 + -0x4f);
          uVar30 = (ulong)(bVar4 >> 1);
        }
        sVar2 = uVar18;
        if (uVar30 <= uVar18) {
          sVar2 = uVar30;
        }
        iVar9 = memcmp(pbVar3,pbVar11,sVar2);
        bVar8 = uVar30 < uVar18;
        if (iVar9 != 0) {
          bVar8 = iVar9 < 0;
        }
        if (!bVar8) break;
        if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* try { // try from 0076e648 to 0086e653 has its CatchHandler @ 0076e8b0 */
                    /* try { // try from 0076e664 to 0086e673 has its CatchHandler @ 0076e8ac */
          FUN_007701e0(local_f8,local_100 + -10);
          return;
        }
        goto LAB_0076f8c4;
      }
    }
    else {
      if (uVar30 == 3) {
                    /* try { // try from 0076e674 to 0086e687 has its CatchHandler @ 0076e8a8 */
        if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* try { // try from 0076e688 to 0086e69f has its CatchHandler @ 0076e8a4 */
                    /* try { // try from 0076e6a0 to 0086e6b7 has its CatchHandler @ 0076e8a0 */
          FUN_0076facc(local_f8,local_f8 + 10,puVar24);
          return;
        }
        goto LAB_0076f8c4;
      }
      if (uVar30 == 4) {
        if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* try { // try from 0076e6c4 to 0086e6cf has its CatchHandler @ 0076e89c */
                    /* try { // try from 0076e6e0 to 0086e6ef has its CatchHandler @ 0076e898 */
                    /* try { // try from 0076e6f0 to 0086e703 has its CatchHandler @ 0076e894 */
          FUN_00770418(local_f8,local_f8 + 10,local_f8 + 0x14,puVar24);
          return;
        }
        goto LAB_0076f8c4;
      }
      if (uVar30 == 5) {
        if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* try { // try from 0076e59c to 0086e5a7 has its CatchHandler @ 0076e908 */
                    /* try { // try from 0076e5a8 to 0086e5b3 has its CatchHandler @ 0076e904 */
                    /* try { // try from 0076e5bc to 0086e5d3 has its CatchHandler @ 0076e8f0 */
          FUN_0076f8c8(local_f8,local_f8 + 10,local_f8 + 0x14,local_f8 + 0x1e,puVar24);
          return;
        }
        goto LAB_0076f8c4;
      }
    }
    if ((long)uVar18 < 0x780) {
      if ((param_4 & 1) == 0) {
                    /* try { // try from 0076f5ac to 0086f5c3 has its CatchHandler @ 0076fd6c */
        if ((local_f8 != local_100) && (local_f8 + 10 != local_100)) {
                    /* try { // try from 0076f5c4 to 0086f5cb has its CatchHandler @ 0076fdd0 */
          puVar20 = local_f8 + 0x13;
          puVar24 = local_f8 + 10;
          do {
                    /* try { // try from 0076f5ec to 0086f607 has its CatchHandler @ 0076fddc */
            puVar28 = puVar24;
            uVar18 = local_f8[1];
            pbVar11 = (byte *)local_f8[2];
            if (((byte)*local_f8 & 1) == 0) {
              pbVar11 = (byte *)((long)local_f8 + 1);
              uVar18 = (ulong)(byte)((byte)*local_f8 >> 1);
            }
            pbVar3 = (byte *)((long)local_f8 + 0x51);
            uVar30 = (ulong)(byte)((byte)local_f8[10] >> 1);
            if (((byte)local_f8[10] & 1) != 0) {
              pbVar3 = (byte *)local_f8[0xc];
              uVar30 = local_f8[0xb];
            }
            sVar2 = uVar18;
            if (uVar30 <= uVar18) {
              sVar2 = uVar30;
            }
            iVar9 = memcmp(pbVar3,pbVar11,sVar2);
            bVar8 = uVar30 < uVar18;
            if (iVar9 != 0) {
              bVar8 = iVar9 < 0;
            }
                    /* try { // try from 0076f64c to 0086f65f has its CatchHandler @ 0076fd5c */
            if (bVar8) {
              local_e0 = (void *)puVar28[2];
              uStack_e8 = puVar28[1];
              local_f0 = *puVar28;
                    /* try { // try from 0076f660 to 0086f677 has its CatchHandler @ 0076fd58 */
              puVar28[1] = 0;
              puVar28[2] = 0;
              *puVar28 = 0;
              local_c8 = (void *)local_f8[0xf];
              local_c0 = local_f8[0x10];
              uStack_d0 = local_f8[0xe];
              local_d8 = local_f8[0xd];
              local_f8[0xe] = 0;
              local_f8[0xf] = 0;
              plStack_a8 = (long *)local_f8[0x13];
              local_b0 = local_f8[0x12];
              local_b8 = (byte)local_f8[0x11];
              local_f8[0xd] = 0;
              local_f8[0x12] = 0;
              local_f8[0x13] = 0;
              puVar24 = puVar20;
              do {
                    /* try { // try from 0076f6f8 to 0086f713 has its CatchHandler @ 0076fdd4 */
                puVar21 = puVar24;
                if ((puVar21[-9] & 1) != 0) {
                  free((void *)puVar21[-7]);
                }
                uVar18 = puVar21[-0x13];
                *(undefined2 *)(puVar21 + -0x13) = 0;
                puVar21[-8] = puVar21[-0x12];
                puVar21[-9] = uVar18;
                puVar21[-7] = puVar21[-0x11];
                if ((puVar21[-6] & 1) != 0) {
                  free((void *)puVar21[-4]);
                }
                    /* try { // try from 0076f744 to 0086f74f has its CatchHandler @ 0076fd50 */
                puVar21[-3] = puVar21[-0xd];
                puVar21[-4] = puVar21[-0xe];
                puVar21[-5] = puVar21[-0xf];
                puVar21[-6] = puVar21[-0x10];
                uVar30 = puVar21[-10];
                uVar18 = puVar21[-0xb];
                plVar33 = (long *)*puVar21;
                    /* try { // try from 0076f760 to 0086f76f has its CatchHandler @ 0076fd4c */
                *(undefined2 *)(puVar21 + -0x10) = 0;
                *(byte *)(puVar21 + -2) = (byte)puVar21[-0xc];
                puVar21[-0xb] = 0;
                puVar21[-10] = 0;
                *puVar21 = uVar30;
                puVar21[-1] = uVar18;
                    /* try { // try from 0076f770 to 0086f783 has its CatchHandler @ 0076fd48 */
                if ((plVar33 != (long *)0x0) &&
                   (lVar19 = FUN_0086d350(0xffffffffffffffff,plVar33 + 1), lVar19 == 0)) {
                    /* try { // try from 0076f784 to 0086f79b has its CatchHandler @ 0076fd44 */
                  (**(code **)(*plVar33 + 0x10))(plVar33);
                  FUN_00825464(plVar33);
                    /* try { // try from 0076f79c to 0086f7b3 has its CatchHandler @ 0076fd2c */
                }
                bVar8 = ((byte)puVar21[-0x1d] & 1) != 0;
                pbVar11 = (byte *)((long)puVar21 + -0xe7);
                if (bVar8) {
                  pbVar11 = (byte *)puVar21[-0x1b];
                }
                uVar18 = (ulong)(byte)((byte)puVar21[-0x1d] >> 1);
                if (bVar8) {
                  uVar18 = puVar21[-0x1c];
                }
                pvVar1 = (void *)((ulong)&local_f0 | 1);
                uVar30 = local_f0 >> 1 & 0x7f;
                if ((local_f0 & 1) != 0) {
                  pvVar1 = local_e0;
                  uVar30 = uStack_e8;
                }
                    /* try { // try from 0076f6d0 to 0086f6d7 has its CatchHandler @ 0076fdc8 */
                sVar2 = uVar18;
                if (uVar30 <= uVar18) {
                  sVar2 = uVar30;
                }
                iVar9 = memcmp(pvVar1,pbVar11,sVar2);
                puVar24 = puVar21 + -10;
                bVar8 = uVar30 < uVar18;
                if (iVar9 != 0) {
                  bVar8 = iVar9 < 0;
                }
              } while (bVar8);
              if ((puVar21[-0x13] & 1) != 0) {
                free((void *)puVar21[-0x11]);
              }
              puVar21[-0x11] = (ulong)local_e0;
                    /* try { // try from 0076f7c0 to 0086f7cb has its CatchHandler @ 0076fd28 */
              puVar21[-0x12] = uStack_e8;
              puVar21[-0x13] = local_f0;
              local_f0 = local_f0 & 0xffffffffffff0000;
              if ((puVar21[-0x10] & 1) != 0) {
                free((void *)puVar21[-0xe]);
              }
              plVar33 = plStack_a8;
              uVar18 = local_b0;
                    /* try { // try from 0076f7dc to 0086f7eb has its CatchHandler @ 0076fd24 */
              puVar21[-0xe] = (ulong)local_c8;
              puVar21[-0xf] = uStack_d0;
              puVar21[-0x10] = local_d8;
                    /* try { // try from 0076f7ec to 0086f7ff has its CatchHandler @ 0076fd20 */
              local_d8 = local_d8 & 0xffffffffffff0000;
              *(byte *)(puVar21 + -0xc) = local_b8;
              puVar21[-0xd] = local_c0;
                    /* try { // try from 0076f800 to 0086f817 has its CatchHandler @ 0076fd18 */
              local_b0 = 0;
              plStack_a8 = (long *)0x0;
              plVar34 = (long *)*puVar24;
              *puVar24 = (ulong)plVar33;
              puVar21[-0xb] = uVar18;
                    /* try { // try from 0076f818 to 0086f82f has its CatchHandler @ 0076fd10 */
              if ((plVar34 != (long *)0x0) &&
                 (lVar19 = FUN_0086d350(0xffffffffffffffff,plVar34 + 1), lVar19 == 0)) {
                (**(code **)(*plVar34 + 0x10))(plVar34);
                FUN_00825464(plVar34);
              }
              plVar33 = plStack_a8;
                    /* try { // try from 0076f83c to 0086f847 has its CatchHandler @ 0076fd1c */
              if ((plStack_a8 != (long *)0x0) &&
                 (lVar19 = FUN_0086d350(0xffffffffffffffff,plStack_a8 + 1), lVar19 == 0)) {
                    /* try { // try from 0076f858 to 0086f867 has its CatchHandler @ 0076fd14 */
                (**(code **)(*plVar33 + 0x10))(plVar33);
                FUN_00825464(plVar33);
              }
                    /* try { // try from 0076f868 to 0086f87b has its CatchHandler @ 0076fd0c */
              if ((local_d8 & 1) != 0) {
                free(local_c8);
              }
                    /* try { // try from 0076f87c to 0086f893 has its CatchHandler @ 0076fd08 */
              if ((local_f0 & 1) != 0) {
                free(local_e0);
              }
            }
            puVar20 = puVar20 + 10;
            puVar24 = puVar28 + 10;
            local_f8 = puVar28;
          } while (puVar28 + 10 != local_100);
        }
        break;
      }
                    /* try { // try from 0076e704 to 0086e71b has its CatchHandler @ 0076e890 */
      if ((local_f8 == local_100) || (local_f8 + 10 == local_100)) break;
                    /* try { // try from 0076e71c to 0086e733 has its CatchHandler @ 0076e88c */
      lVar19 = 0;
      puVar20 = local_f8 + 10;
      puVar24 = local_f8;
      goto LAB_0076e74c;
    }
    if (param_3 == 0) {
      if (local_f8 == local_100) break;
      uVar35 = uVar30 - 2 >> 1;
      uVar23 = uVar35;
                    /* catch() { ... } // from try @ 0076dcd4 with catch @ 0076ea38 */
                    /* catch() { ... } // from try @ 0076dd9c with catch @ 0076ea3c */
      goto LAB_0076ea48;
    }
    uVar30 = uVar30 >> 1;
    puVar20 = local_f8 + uVar30 * 10;
    if (uVar18 < 0x2801) {
      FUN_0076facc(puVar20,local_f8,puVar24);
    }
    else {
      FUN_0076facc(local_f8,puVar20,puVar24);
      puVar28 = local_f8 + 10;
      FUN_0076facc(puVar28,local_f8 + uVar30 * 10 + -10,local_100 + -0x14);
                    /* try { // try from 0076dcd4 to 0086dce3 has its CatchHandler @ 0076ea38 */
      FUN_0076facc(local_f8 + 0x14,puVar28 + uVar30 * 10,local_100 + -0x1e);
                    /* try { // try from 0076dce8 to 0086dd77 has its CatchHandler @ 0076ea40 */
      FUN_0076facc(local_f8 + uVar30 * 10 + -10,puVar20,puVar28 + uVar30 * 10);
      FUN_007701e0(local_f8,puVar20);
    }
    if ((param_4 & 1) == 0) {
      pbVar11 = (byte *)local_f8[2];
      bVar8 = ((byte)*local_f8 & 1) == 0;
      if (bVar8) {
        pbVar11 = (byte *)((long)local_f8 + 1);
      }
      uVar18 = (ulong)(byte)((byte)*local_f8 >> 1);
      if (!bVar8) {
        uVar18 = local_f8[1];
      }
      pbVar3 = (byte *)((long)local_f8 + -0x4f);
      uVar30 = (ulong)(byte)((byte)local_f8[-10] >> 1);
      if (((byte)local_f8[-10] & 1) != 0) {
        pbVar3 = (byte *)local_f8[-8];
        uVar30 = local_f8[-9];
      }
      sVar2 = uVar18;
      if (uVar30 <= uVar18) {
        sVar2 = uVar30;
      }
      iVar9 = memcmp(pbVar3,pbVar11,sVar2);
      bVar8 = uVar30 < uVar18;
      if (iVar9 != 0) {
        bVar8 = iVar9 < 0;
      }
      if (!bVar8) {
        local_e0 = (void *)local_f8[2];
        uStack_e8 = local_f8[1];
        local_f0 = *local_f8;
        local_c0 = local_f8[6];
        local_c8 = (void *)local_f8[5];
        uStack_d0 = local_f8[4];
        local_d8 = local_f8[3];
        local_f8[1] = 0;
        local_f8[2] = 0;
        *local_f8 = 0;
                    /* try { // try from 0076e1c8 to 0086e1df has its CatchHandler @ 0076e988 */
        local_b8 = (byte)local_f8[7];
        plStack_a8 = (long *)local_f8[9];
        local_b0 = local_f8[8];
        local_f8[4] = 0;
        local_f8[5] = 0;
                    /* try { // try from 0076e1e0 to 0086e1e7 has its CatchHandler @ 0076e9ec */
        local_f8[3] = 0;
        local_f8[8] = 0;
        local_f8[9] = 0;
        pbVar11 = (byte *)((long)local_100 + -0x4f);
        uVar18 = (ulong)(byte)((byte)local_100[-10] >> 1);
                    /* try { // try from 0076e208 to 0086e223 has its CatchHandler @ 0076e9f8 */
        if (((byte)local_100[-10] & 1) != 0) {
          pbVar11 = (byte *)local_100[-8];
          uVar18 = local_100[-9];
        }
        pvVar1 = (void *)((ulong)&local_f0 | 1);
        uVar30 = local_f0 >> 1 & 0x7f;
        if ((local_f0 & 1) != 0) {
          pvVar1 = local_e0;
          uVar30 = uStack_e8;
        }
        sVar2 = uVar18;
        if (uVar30 <= uVar18) {
          sVar2 = uVar30;
        }
        iVar9 = memcmp(pvVar1,pbVar11,sVar2);
        bVar8 = uVar30 < uVar18;
        if (iVar9 != 0) {
          bVar8 = iVar9 < 0;
        }
        puVar28 = local_f8;
        if (bVar8) {
          do {
            puVar20 = puVar28 + 10;
            uVar18 = puVar28[0xb];
            pbVar11 = (byte *)puVar28[0xc];
                    /* try { // try from 0076e268 to 0086e27b has its CatchHandler @ 0076e978 */
            if (((byte)*puVar20 & 1) == 0) {
              pbVar11 = (byte *)((long)puVar28 + 0x51);
              uVar18 = (ulong)(byte)((byte)*puVar20 >> 1);
            }
            sVar2 = uVar18;
            if (uVar30 <= uVar18) {
              sVar2 = uVar30;
            }
            iVar9 = memcmp(pvVar1,pbVar11,sVar2);
                    /* try { // try from 0076e27c to 0086e293 has its CatchHandler @ 0076e974 */
            bVar8 = uVar30 < uVar18;
            if (iVar9 != 0) {
              bVar8 = iVar9 < 0;
            }
            puVar28 = puVar20;
          } while (!bVar8);
        }
        else {
          do {
            puVar20 = puVar28 + 10;
            if (local_100 <= puVar20) break;
            uVar18 = puVar28[0xb];
            pbVar11 = (byte *)puVar28[0xc];
            if (((byte)*puVar20 & 1) == 0) {
              pbVar11 = (byte *)((long)puVar28 + 0x51);
              uVar18 = (ulong)(byte)((byte)*puVar20 >> 1);
            }
            sVar2 = uVar18;
            if (uVar30 <= uVar18) {
              sVar2 = uVar30;
            }
            iVar9 = memcmp(pvVar1,pbVar11,sVar2);
            bVar8 = uVar30 < uVar18;
            if (iVar9 != 0) {
              bVar8 = iVar9 < 0;
            }
                    /* try { // try from 0076e2ec to 0086e2f3 has its CatchHandler @ 0076e9e4 */
            puVar28 = puVar20;
          } while (!bVar8);
        }
        puVar28 = local_100;
        puVar21 = local_100;
        if (puVar20 < local_100) {
          do {
            puVar28 = puVar21 + -10;
            uVar18 = puVar21[-9];
            pbVar11 = (byte *)puVar21[-8];
                    /* try { // try from 0076e314 to 0086e32f has its CatchHandler @ 0076e9f0 */
            if (((byte)*puVar28 & 1) == 0) {
              pbVar11 = (byte *)((long)puVar21 + -0x4f);
              uVar18 = (ulong)(byte)((byte)*puVar28 >> 1);
            }
            sVar2 = uVar18;
            if (uVar30 <= uVar18) {
              sVar2 = uVar30;
            }
            iVar9 = memcmp(pvVar1,pbVar11,sVar2);
            bVar8 = uVar30 < uVar18;
            if (iVar9 != 0) {
              bVar8 = iVar9 < 0;
            }
            puVar21 = puVar28;
          } while (bVar8);
        }
                    /* try { // try from 0076e3dc to 0086e3e7 has its CatchHandler @ 0076e944 */
        while (puVar20 < puVar28) {
          FUN_007701e0(puVar20,puVar28);
          puVar21 = puVar20;
          do {
            puVar20 = puVar21 + 10;
            uVar18 = puVar21[0xb];
            pbVar11 = (byte *)puVar21[0xc];
                    /* try { // try from 0076e360 to 0086e36b has its CatchHandler @ 0076e96c */
            if (((byte)*puVar20 & 1) == 0) {
              pbVar11 = (byte *)((long)puVar21 + 0x51);
              uVar18 = (ulong)(byte)((byte)*puVar20 >> 1);
            }
            sVar2 = uVar18;
            if (uVar30 <= uVar18) {
              sVar2 = uVar30;
            }
            iVar9 = memcmp(pvVar1,pbVar11,sVar2);
                    /* try { // try from 0076e37c to 0086e38b has its CatchHandler @ 0076e968 */
            bVar8 = uVar30 < uVar18;
                    /* try { // try from 0076e38c to 0086e39f has its CatchHandler @ 0076e964 */
            if (iVar9 != 0) {
              bVar8 = iVar9 < 0;
            }
            puVar21 = puVar20;
            puVar27 = puVar28;
          } while (!bVar8);
          do {
            puVar28 = puVar27 + -10;
                    /* try { // try from 0076e3a0 to 0086e3b7 has its CatchHandler @ 0076e960 */
            uVar18 = puVar27[-9];
            pbVar11 = (byte *)puVar27[-8];
            if (((byte)*puVar28 & 1) == 0) {
              pbVar11 = (byte *)((long)puVar27 + -0x4f);
              uVar18 = (ulong)(byte)((byte)*puVar28 >> 1);
            }
            sVar2 = uVar18;
                    /* try { // try from 0076e3b8 to 0086e3cf has its CatchHandler @ 0076e948 */
            if (uVar30 <= uVar18) {
              sVar2 = uVar30;
            }
            iVar9 = memcmp(pvVar1,pbVar11,sVar2);
            bVar8 = uVar30 < uVar18;
            if (iVar9 != 0) {
              bVar8 = iVar9 < 0;
            }
            puVar27 = puVar28;
          } while (bVar8);
        }
        puVar28 = puVar20 + -10;
        if (puVar28 != local_f8) {
          if ((*local_f8 & 1) != 0) {
                    /* try { // try from 0076e3f8 to 0086e407 has its CatchHandler @ 0076e940 */
            free((void *)local_f8[2]);
          }
          uVar30 = puVar20[-9];
          uVar18 = *puVar28;
          local_f8[2] = puVar20[-8];
                    /* try { // try from 0076e408 to 0086e41b has its CatchHandler @ 0076e93c */
          local_f8[1] = uVar30;
          *local_f8 = uVar18;
          *(undefined2 *)(puVar20 + -10) = 0;
          if ((local_f8[3] & 1) != 0) {
                    /* try { // try from 0076e41c to 0086e433 has its CatchHandler @ 0076e934 */
            free((void *)local_f8[5]);
          }
          uVar30 = puVar20[-6];
          uVar18 = puVar20[-7];
          local_f8[5] = puVar20[-5];
          local_f8[4] = uVar30;
          local_f8[3] = uVar18;
                    /* try { // try from 0076e434 to 0086e44b has its CatchHandler @ 0076e92c */
          uVar18 = puVar20[-4];
          *(undefined2 *)(puVar20 + -7) = 0;
          *(byte *)(local_f8 + 7) = (byte)puVar20[-3];
          local_f8[6] = uVar18;
          uVar30 = puVar20[-1];
          uVar18 = puVar20[-2];
          puVar20[-2] = 0;
          puVar20[-1] = 0;
          plVar33 = (long *)local_f8[9];
          local_f8[9] = uVar30;
          local_f8[8] = uVar18;
                    /* try { // try from 0076e458 to 0086e463 has its CatchHandler @ 0076e938 */
          if ((plVar33 != (long *)0x0) &&
             (lVar19 = FUN_0086d350(0xffffffffffffffff,plVar33 + 1), lVar19 == 0)) {
                    /* try { // try from 0076e474 to 0086e483 has its CatchHandler @ 0076e930 */
            (**(code **)(*plVar33 + 0x10))(plVar33);
            FUN_00825464(plVar33);
          }
        }
                    /* try { // try from 0076e484 to 0086e497 has its CatchHandler @ 0076e928 */
        if ((*puVar28 & 1) != 0) {
          free((void *)puVar20[-8]);
        }
                    /* try { // try from 0076e498 to 0086e4af has its CatchHandler @ 0076e924 */
        puVar20[-8] = (ulong)local_e0;
        puVar20[-9] = uStack_e8;
        *puVar28 = local_f0;
        local_f0 = local_f0 & 0xffffffffffff0000;
                    /* try { // try from 0076e4b0 to 0086e4c7 has its CatchHandler @ 0076e920 */
        if ((puVar20[-7] & 1) != 0) {
          free((void *)puVar20[-5]);
        }
        plVar33 = plStack_a8;
        uVar18 = local_b0;
        puVar20[-5] = (ulong)local_c8;
        puVar20[-6] = uStack_d0;
        puVar20[-7] = local_d8;
                    /* try { // try from 0076e4d4 to 0086e4df has its CatchHandler @ 0076e91c */
        local_d8 = local_d8 & 0xffffffffffff0000;
        *(byte *)(puVar20 + -3) = local_b8;
        puVar20[-4] = local_c0;
        local_b0 = 0;
        plStack_a8 = (long *)0x0;
        plVar34 = (long *)puVar20[-1];
        puVar20[-1] = (ulong)plVar33;
        puVar20[-2] = uVar18;
                    /* try { // try from 0076e4f0 to 0086e4ff has its CatchHandler @ 0076e918 */
                    /* try { // try from 0076e500 to 0086e513 has its CatchHandler @ 0076e914 */
        if ((plVar34 != (long *)0x0) &&
           (lVar19 = FUN_0086d350(0xffffffffffffffff,plVar34 + 1), lVar19 == 0)) {
          (**(code **)(*plVar34 + 0x10))(plVar34);
                    /* try { // try from 0076e514 to 0086e52b has its CatchHandler @ 0076e910 */
          FUN_00825464(plVar34);
        }
        plVar33 = plStack_a8;
                    /* try { // try from 0076e52c to 0086e543 has its CatchHandler @ 0076e90c */
        if ((plStack_a8 != (long *)0x0) &&
           (lVar19 = FUN_0086d350(0xffffffffffffffff,plStack_a8 + 1), lVar19 == 0)) {
          (**(code **)(*plVar33 + 0x10))(plVar33);
          FUN_00825464(plVar33);
        }
        if ((local_d8 & 1) != 0) {
          free(local_c8);
        }
        if ((local_f0 & 1) != 0) {
          free(local_e0);
        }
        param_4 = 0;
        param_3 = param_3 + -1;
        goto LAB_0076dc24;
      }
    }
    param_3 = param_3 + -1;
    local_e0 = (void *)local_f8[2];
    uStack_e8 = local_f8[1];
    local_f0 = *local_f8;
    local_c0 = local_f8[6];
    lVar19 = 0;
                    /* try { // try from 0076dd9c to 0086dde7 has its CatchHandler @ 0076ea3c */
    local_c8 = (void *)local_f8[5];
    uStack_d0 = local_f8[4];
    local_d8 = local_f8[3];
    local_f8[1] = 0;
    local_f8[2] = 0;
    *local_f8 = 0;
    local_b8 = (byte)local_f8[7];
    plStack_a8 = (long *)local_f8[9];
    local_b0 = local_f8[8];
    local_f8[4] = 0;
    local_f8[5] = 0;
    local_f8[3] = 0;
    pvVar1 = (void *)((ulong)&local_f0 | 1);
    uVar18 = local_f0 >> 1 & 0x7f;
    if ((local_f0 & 1) != 0) {
      pvVar1 = local_e0;
      uVar18 = uStack_e8;
    }
    local_f8[8] = 0;
    local_f8[9] = 0;
    do {
                    /* try { // try from 0076de00 to 0086deab has its CatchHandler @ 0076ea40 */
      bVar4 = *(byte *)((long)local_f8 + lVar19 + 0x50);
      pbVar11 = (byte *)((long)local_f8 + lVar19 + 0x51);
      uVar30 = (ulong)(bVar4 >> 1);
      if ((bVar4 & 1) != 0) {
        pbVar11 = *(byte **)((long)local_f8 + lVar19 + 0x60);
        uVar30 = *(ulong *)((long)local_f8 + lVar19 + 0x58);
      }
      sVar2 = uVar18;
      if (uVar30 <= uVar18) {
        sVar2 = uVar30;
      }
      iVar9 = memcmp(pbVar11,pvVar1,sVar2);
      lVar19 = lVar19 + 0x50;
      bVar8 = uVar30 < uVar18;
      if (iVar9 != 0) {
        bVar8 = iVar9 < 0;
      }
    } while (bVar8);
    puVar28 = (ulong *)((long)local_f8 + lVar19);
    puVar20 = local_100;
    if (lVar19 == 0x50) {
      do {
        puVar21 = puVar20;
        if (puVar20 <= puVar28) break;
        puVar21 = puVar20 + -10;
        uVar30 = puVar20[-9];
        pbVar11 = (byte *)puVar20[-8];
        if (((byte)*puVar21 & 1) == 0) {
          pbVar11 = (byte *)((long)puVar20 + -0x4f);
          uVar30 = (ulong)(byte)((byte)*puVar21 >> 1);
        }
        sVar2 = uVar18;
        if (uVar30 <= uVar18) {
          sVar2 = uVar30;
        }
        iVar9 = memcmp(pbVar11,pvVar1,sVar2);
        bVar8 = uVar30 < uVar18;
        if (iVar9 != 0) {
          bVar8 = iVar9 < 0;
        }
        puVar20 = puVar21;
      } while (!bVar8);
    }
    else {
      do {
        puVar21 = puVar20 + -10;
        uVar30 = puVar20[-9];
        pbVar11 = (byte *)puVar20[-8];
        if (((byte)*puVar21 & 1) == 0) {
          pbVar11 = (byte *)((long)puVar20 + -0x4f);
          uVar30 = (ulong)(byte)((byte)*puVar21 >> 1);
        }
        sVar2 = uVar18;
        if (uVar30 <= uVar18) {
          sVar2 = uVar30;
        }
        iVar9 = memcmp(pbVar11,pvVar1,sVar2);
        bVar8 = uVar30 < uVar18;
        if (iVar9 != 0) {
          bVar8 = iVar9 < 0;
        }
        puVar20 = puVar21;
      } while (!bVar8);
    }
    puVar20 = puVar28;
    puVar27 = puVar28;
    puVar31 = puVar21;
                    /* try { // try from 0076def0 to 0086def7 has its CatchHandler @ 0076e9e0 */
    if (puVar28 < puVar21) {
      do {
        FUN_007701e0(puVar27,puVar31);
        do {
          puVar20 = puVar27 + 10;
          uVar30 = puVar27[0xb];
          pbVar11 = (byte *)puVar27[0xc];
          if (((byte)*puVar20 & 1) == 0) {
            pbVar11 = (byte *)((long)puVar27 + 0x51);
            uVar30 = (ulong)(byte)((byte)*puVar20 >> 1);
          }
          sVar2 = uVar18;
          if (uVar30 <= uVar18) {
            sVar2 = uVar30;
          }
                    /* try { // try from 0076df28 to 0086df2f has its CatchHandler @ 0076e9d8 */
          iVar9 = memcmp(pbVar11,pvVar1,sVar2);
          bVar8 = uVar30 < uVar18;
          if (iVar9 != 0) {
            bVar8 = iVar9 < 0;
          }
          puVar27 = puVar20;
        } while (bVar8);
        do {
          puVar32 = puVar31 + -10;
          uVar30 = puVar31[-9];
          pbVar11 = (byte *)puVar31[-8];
                    /* try { // try from 0076df58 to 0086df5f has its CatchHandler @ 0076ea40 */
          if (((byte)*puVar32 & 1) == 0) {
            pbVar11 = (byte *)((long)puVar31 + -0x4f);
            uVar30 = (ulong)(byte)((byte)*puVar32 >> 1);
          }
          sVar2 = uVar18;
          if (uVar30 <= uVar18) {
            sVar2 = uVar30;
          }
          iVar9 = memcmp(pbVar11,pvVar1,sVar2);
          bVar8 = uVar30 < uVar18;
          if (iVar9 != 0) {
            bVar8 = iVar9 < 0;
          }
          puVar31 = puVar32;
        } while (!bVar8);
      } while (puVar20 < puVar32);
    }
    puVar27 = puVar20 + -10;
    if (puVar27 == local_f8) {
LAB_0076e024:
      bVar4 = (byte)*puVar27;
    }
    else {
      if ((*local_f8 & 1) != 0) {
        free((void *)local_f8[2]);
      }
      uVar30 = puVar20[-9];
      uVar18 = *puVar27;
      local_f8[2] = puVar20[-8];
      local_f8[1] = uVar30;
      *local_f8 = uVar18;
      *(undefined2 *)(puVar20 + -10) = 0;
      if ((local_f8[3] & 1) != 0) {
        free((void *)local_f8[5]);
      }
      uVar30 = puVar20[-6];
      uVar18 = puVar20[-7];
      local_f8[5] = puVar20[-5];
      local_f8[4] = uVar30;
      local_f8[3] = uVar18;
      uVar18 = puVar20[-4];
      *(undefined2 *)(puVar20 + -7) = 0;
      *(byte *)(local_f8 + 7) = (byte)puVar20[-3];
      local_f8[6] = uVar18;
      uVar30 = puVar20[-1];
      uVar18 = puVar20[-2];
      puVar20[-2] = 0;
      puVar20[-1] = 0;
                    /* try { // try from 0076e008 to 0086e01b has its CatchHandler @ 0076e984 */
      plVar33 = (long *)local_f8[9];
      local_f8[9] = uVar30;
      local_f8[8] = uVar18;
                    /* try { // try from 0076e01c to 0086e033 has its CatchHandler @ 0076e980 */
      if ((plVar33 == (long *)0x0) ||
         (lVar19 = FUN_0086d350(0xffffffffffffffff,plVar33 + 1), lVar19 != 0)) goto LAB_0076e024;
      (**(code **)(*plVar33 + 0x10))(plVar33);
      FUN_00825464(plVar33);
      bVar4 = (byte)*puVar27;
    }
    if ((bVar4 & 1) != 0) {
      free((void *)puVar20[-8]);
    }
                    /* try { // try from 0076e034 to 0086e097 has its CatchHandler @ 0076dbac */
    puVar20[-8] = (ulong)local_e0;
    puVar20[-9] = uStack_e8;
    *puVar27 = local_f0;
    local_f0 = local_f0 & 0xffffffffffff0000;
    if ((puVar20[-7] & 1) != 0) {
      free((void *)puVar20[-5]);
    }
    plVar33 = plStack_a8;
    uVar18 = local_b0;
    puVar20[-5] = (ulong)local_c8;
    puVar20[-6] = uStack_d0;
    puVar20[-7] = local_d8;
    local_d8 = local_d8 & 0xffffffffffff0000;
    *(byte *)(puVar20 + -3) = local_b8;
    puVar20[-4] = local_c0;
    local_b0 = 0;
    plStack_a8 = (long *)0x0;
    plVar34 = (long *)puVar20[-1];
    puVar20[-1] = (ulong)plVar33;
    puVar20[-2] = uVar18;
    plVar33 = plStack_a8;
                    /* try { // try from 0076e098 to 0086e0af has its CatchHandler @ 0076e97c */
    if ((plVar34 != (long *)0x0) &&
       (lVar19 = FUN_0086d350(0xffffffffffffffff,plVar34 + 1), plVar33 = plStack_a8, lVar19 == 0)) {
                    /* try { // try from 0076e0d8 to 0086e0f3 has its CatchHandler @ 0076e9f4 */
      (**(code **)(*plVar34 + 0x10))(plVar34);
      FUN_00825464(plVar34);
      plVar33 = plStack_a8;
    }
    plStack_a8 = plVar33;
                    /* try { // try from 0076e0b0 to 0086e0b7 has its CatchHandler @ 0076e9e8 */
    if ((plVar33 != (long *)0x0) &&
       (lVar19 = FUN_0086d350(0xffffffffffffffff,plVar33 + 1), lVar19 == 0)) {
      (**(code **)(*plVar33 + 0x10))(plVar33);
      FUN_00825464(plVar33);
    }
    if ((local_d8 & 1) != 0) {
      free(local_c8);
    }
    if ((local_f0 & 1) != 0) {
      free(local_e0);
    }
    if (puVar28 < puVar21) goto LAB_0076e158;
                    /* try { // try from 0076e138 to 0086e14b has its CatchHandler @ 0076e9bc */
    uVar18 = FUN_0076fcb8(local_f8,puVar27);
                    /* try { // try from 0076e14c to 0086e163 has its CatchHandler @ 0076e9a4 */
    uVar30 = FUN_0076fcb8(puVar20,local_100);
    if ((uVar30 & 1) == 0) goto code_r0x0076e154;
    local_100 = puVar27;
  } while ((uVar18 & 1) == 0);
  goto LAB_0076f88c;
LAB_0076e74c:
  do {
    puVar28 = puVar20;
    uVar18 = puVar24[1];
    pbVar11 = (byte *)puVar24[2];
                    /* try { // try from 0076e754 to 0086e763 has its CatchHandler @ 0076e884 */
                    /* try { // try from 0076e764 to 0086e77b has its CatchHandler @ 0076e880 */
    if (((byte)*puVar24 & 1) == 0) {
      pbVar11 = (byte *)((long)puVar24 + 1);
      uVar18 = (ulong)(byte)((byte)*puVar24 >> 1);
    }
                    /* try { // try from 0076e77c to 0086e793 has its CatchHandler @ 0076e85c */
    pbVar3 = (byte *)((long)puVar24 + 0x51);
    uVar30 = (ulong)(byte)((byte)puVar24[10] >> 1);
    if (((byte)puVar24[10] & 1) != 0) {
      pbVar3 = (byte *)puVar24[0xc];
      uVar30 = puVar24[0xb];
    }
    sVar2 = uVar18;
    if (uVar30 <= uVar18) {
      sVar2 = uVar30;
    }
    iVar9 = memcmp(pbVar3,pbVar11,sVar2);
    bVar8 = uVar30 < uVar18;
    if (iVar9 != 0) {
      bVar8 = iVar9 < 0;
    }
    if (bVar8) {
      local_e0 = (void *)puVar28[2];
      uStack_e8 = puVar28[1];
      local_f0 = *puVar28;
      puVar28[1] = 0;
      puVar28[2] = 0;
      *puVar28 = 0;
      local_c8 = (void *)puVar24[0xf];
      local_c0 = puVar24[0x10];
      uStack_d0 = puVar24[0xe];
      local_d8 = puVar24[0xd];
      puVar24[0xe] = 0;
      puVar24[0xf] = 0;
                    /* try { // try from 0076e7d0 to 0086e7d7 has its CatchHandler @ 0076e9dc */
      plStack_a8 = (long *)puVar24[0x13];
      local_b0 = puVar24[0x12];
      local_b8 = (byte)puVar24[0x11];
      puVar24[0xd] = 0;
                    /* try { // try from 0076e7e8 to 0086e7ef has its CatchHandler @ 0076e9d4 */
                    /* try { // try from 0076e7f0 to 0086e843 has its CatchHandler @ 0076dbac */
      puVar24[0x12] = 0;
      puVar24[0x13] = 0;
      lVar10 = lVar19;
      do {
        lVar12 = lVar10;
        pbVar11 = (byte *)((long)local_f8 + lVar12);
        if ((pbVar11[0x50] & 1) != 0) {
          free(*(void **)(pbVar11 + 0x60));
        }
        pbVar11[0] = 0;
        pbVar11[1] = 0;
        *(undefined8 *)(pbVar11 + 0x58) = *(undefined8 *)(pbVar11 + 8);
        *(undefined8 *)(pbVar11 + 0x50) = *(undefined8 *)pbVar11;
        *(undefined8 *)(pbVar11 + 0x60) = *(undefined8 *)(pbVar11 + 0x10);
        if ((pbVar11[0x68] & 1) != 0) {
          free(*(void **)((long)local_f8 + lVar12 + 0x78));
        }
        uVar36 = *(undefined8 *)(pbVar11 + 0x18);
                    /* try { // try from 0076e844 to 0086e85b has its CatchHandler @ 0076e970 */
        pbVar11[0x18] = 0;
        bVar4 = *(byte *)((long)local_f8 + lVar12 + 0x38);
        plVar33 = *(long **)((long)local_f8 + lVar12 + 0x98);
        *(undefined8 *)(pbVar11 + 0x78) = *(undefined8 *)(pbVar11 + 0x28);
        uVar13 = *(undefined8 *)((long)local_f8 + lVar12 + 0x30);
                    /* catch() { ... } // from try @ 0076e77c with catch @ 0076e85c
                       try { // try from 0076e85c to 0086ea63 has its CatchHandler @ 0076dbac */
        *(undefined8 *)(pbVar11 + 0x70) = *(undefined8 *)(pbVar11 + 0x20);
        *(undefined8 *)(pbVar11 + 0x68) = uVar36;
        uVar37 = *(undefined8 *)((long)local_f8 + lVar12 + 0x48);
        uVar36 = *(undefined8 *)((long)local_f8 + lVar12 + 0x40);
        *(byte *)((long)local_f8 + lVar12 + 0x19) = 0;
        *(undefined8 *)((long)local_f8 + lVar12 + 0x80) = uVar13;
        *(byte *)((long)local_f8 + lVar12 + 0x88) = bVar4;
        pbVar11 = (byte *)((long)local_f8 + lVar12 + 0x40);
        pbVar11[0] = 0;
        pbVar11[1] = 0;
        pbVar11[2] = 0;
        pbVar11[3] = 0;
        pbVar11[4] = 0;
        pbVar11[5] = 0;
        pbVar11[6] = 0;
        pbVar11[7] = 0;
        pbVar11 = (byte *)((long)local_f8 + lVar12 + 0x48);
        pbVar11[0] = 0;
        pbVar11[1] = 0;
        pbVar11[2] = 0;
        pbVar11[3] = 0;
        pbVar11[4] = 0;
        pbVar11[5] = 0;
        pbVar11[6] = 0;
        pbVar11[7] = 0;
        *(undefined8 *)((long)local_f8 + lVar12 + 0x98) = uVar37;
        *(undefined8 *)((long)local_f8 + lVar12 + 0x90) = uVar36;
                    /* catch() { ... } // from try @ 0076e764 with catch @ 0076e880 */
                    /* catch() { ... } // from try @ 0076e754 with catch @ 0076e884 */
                    /* catch() { ... } // from try @ 0076e738 with catch @ 0076e888 */
        if ((plVar33 != (long *)0x0) &&
           (lVar10 = FUN_0086d350(0xffffffffffffffff,plVar33 + 1), lVar10 == 0)) {
                    /* catch() { ... } // from try @ 0076e71c with catch @ 0076e88c */
                    /* catch() { ... } // from try @ 0076e704 with catch @ 0076e890 */
                    /* catch() { ... } // from try @ 0076e6f0 with catch @ 0076e894 */
                    /* catch() { ... } // from try @ 0076e6e0 with catch @ 0076e898 */
          (**(code **)(*plVar33 + 0x10))(plVar33);
                    /* catch() { ... } // from try @ 0076e6c4 with catch @ 0076e89c */
                    /* catch() { ... } // from try @ 0076e6a0 with catch @ 0076e8a0 */
          FUN_00825464(plVar33);
        }
                    /* catch() { ... } // from try @ 0076e688 with catch @ 0076e8a4 */
        if (lVar12 == 0) {
                    /* catch() { ... } // from try @ 0076e4d4 with catch @ 0076e91c */
                    /* catch() { ... } // from try @ 0076e4b0 with catch @ 0076e920 */
          bVar4 = (byte)*local_f8;
          puVar20 = local_f8;
          goto joined_r0x0076e924;
        }
                    /* catch() { ... } // from try @ 0076e674 with catch @ 0076e8a8 */
                    /* catch() { ... } // from try @ 0076e664 with catch @ 0076e8ac */
                    /* catch() { ... } // from try @ 0076e648 with catch @ 0076e8b0 */
        bVar4 = *(byte *)((long)local_f8 + lVar12 + -0x50);
                    /* catch() { ... } // from try @ 0076e5e8 with catch @ 0076e8b4 */
        uVar18 = (ulong)(bVar4 >> 1);
        pbVar11 = (byte *)((long)local_f8 + lVar12 + -0x4f);
        if ((bVar4 & 1) != 0) {
          uVar18 = *(ulong *)((long)local_f8 + lVar12 + -0x48);
          pbVar11 = *(byte **)((long)local_f8 + lVar12 + -0x40);
        }
        pvVar1 = (void *)((ulong)&local_f0 | 1);
        uVar30 = local_f0 >> 1 & 0x7f;
                    /* catch() { ... } // from try @ 0076e5d4 with catch @ 0076e8d8 */
        if ((local_f0 & 1) != 0) {
          pvVar1 = local_e0;
          uVar30 = uStack_e8;
        }
        sVar2 = uVar18;
        if (uVar30 <= uVar18) {
          sVar2 = uVar30;
        }
        iVar9 = memcmp(pvVar1,pbVar11,sVar2);
                    /* catch() { ... } // from try @ 0076e5bc with catch @ 0076e8f0 */
        bVar8 = uVar30 < uVar18;
        if (iVar9 != 0) {
          bVar8 = iVar9 < 0;
        }
        lVar10 = lVar12 + -0x50;
                    /* catch() { ... } // from try @ 0076e5a8 with catch @ 0076e904 */
      } while (bVar8);
                    /* catch() { ... } // from try @ 0076e59c with catch @ 0076e908 */
                    /* catch() { ... } // from try @ 0076e52c with catch @ 0076e90c */
      puVar20 = (ulong *)((long)local_f8 + lVar12);
                    /* catch() { ... } // from try @ 0076e514 with catch @ 0076e910 */
      bVar4 = (byte)*puVar20;
                    /* catch() { ... } // from try @ 0076e500 with catch @ 0076e914 */
joined_r0x0076e924:
                    /* catch() { ... } // from try @ 0076e498 with catch @ 0076e924 */
      if ((bVar4 & 1) != 0) {
                    /* catch() { ... } // from try @ 0076e484 with catch @ 0076e928 */
                    /* catch() { ... } // from try @ 0076e434 with catch @ 0076e92c */
        free((void *)puVar20[2]);
      }
                    /* catch() { ... } // from try @ 0076e474 with catch @ 0076e930 */
                    /* catch() { ... } // from try @ 0076e41c with catch @ 0076e934 */
                    /* catch() { ... } // from try @ 0076e458 with catch @ 0076e938 */
                    /* catch() { ... } // from try @ 0076e408 with catch @ 0076e93c */
      puVar20[2] = (ulong)local_e0;
                    /* catch() { ... } // from try @ 0076e3f8 with catch @ 0076e940 */
      puVar20[1] = uStack_e8;
      *puVar20 = local_f0;
                    /* catch() { ... } // from try @ 0076e3dc with catch @ 0076e944 */
      local_f0 = local_f0 & 0xffffffffffff0000;
                    /* catch() { ... } // from try @ 0076e3b8 with catch @ 0076e948 */
      if ((*(byte *)((long)local_f8 + lVar12 + 0x18) & 1) != 0) {
        free((void *)puVar20[5]);
      }
      plVar33 = plStack_a8;
      uVar18 = local_b0;
                    /* catch() { ... } // from try @ 0076e3a0 with catch @ 0076e960 */
      *(void **)((long)local_f8 + lVar12 + 0x28) = local_c8;
                    /* catch() { ... } // from try @ 0076e38c with catch @ 0076e964 */
      *(ulong *)((long)local_f8 + lVar12 + 0x20) = uStack_d0;
      *(ulong *)((long)local_f8 + lVar12 + 0x18) = local_d8;
                    /* catch() { ... } // from try @ 0076e37c with catch @ 0076e968 */
                    /* catch() { ... } // from try @ 0076e360 with catch @ 0076e96c */
                    /* catch() { ... } // from try @ 0076e844 with catch @ 0076e970 */
      local_d8 = local_d8 & 0xffffffffffff0000;
                    /* catch() { ... } // from try @ 0076e27c with catch @ 0076e974 */
      *(byte *)((long)local_f8 + lVar12 + 0x38) = local_b8;
                    /* catch() { ... } // from try @ 0076e268 with catch @ 0076e978 */
      *(ulong *)((long)local_f8 + lVar12 + 0x30) = local_c0;
                    /* catch() { ... } // from try @ 0076e098 with catch @ 0076e97c */
                    /* catch() { ... } // from try @ 0076e01c with catch @ 0076e980 */
      local_b0 = 0;
      plStack_a8 = (long *)0x0;
                    /* catch() { ... } // from try @ 0076e008 with catch @ 0076e984 */
      *(ulong *)((long)local_f8 + lVar12 + 0x40) = uVar18;
                    /* catch() { ... } // from try @ 0076e1c8 with catch @ 0076e988 */
      plVar34 = (long *)puVar20[9];
      puVar20[9] = (ulong)plVar33;
      if ((plVar34 != (long *)0x0) &&
         (lVar10 = FUN_0086d350(0xffffffffffffffff,plVar34 + 1), lVar10 == 0)) {
                    /* catch() { ... } // from try @ 0076e14c with catch @ 0076e9a4 */
        (**(code **)(*plVar34 + 0x10))(plVar34);
        FUN_00825464(plVar34);
      }
                    /* catch() { ... } // from try @ 0076e138 with catch @ 0076e9bc */
      plVar33 = plStack_a8;
      if ((plStack_a8 != (long *)0x0) &&
         (lVar10 = FUN_0086d350(0xffffffffffffffff,plStack_a8 + 1), lVar10 == 0)) {
                    /* catch() { ... } // from try @ 0076e7e8 with catch @ 0076e9d4 */
                    /* catch() { ... } // from try @ 0076df28 with catch @ 0076e9d8 */
                    /* catch() { ... } // from try @ 0076e7d0 with catch @ 0076e9dc */
                    /* catch() { ... } // from try @ 0076def0 with catch @ 0076e9e0 */
        (**(code **)(*plVar33 + 0x10))(plVar33);
                    /* catch() { ... } // from try @ 0076e2ec with catch @ 0076e9e4 */
                    /* catch() { ... } // from try @ 0076e0b0 with catch @ 0076e9e8 */
        FUN_00825464(plVar33);
      }
                    /* catch() { ... } // from try @ 0076e1e0 with catch @ 0076e9ec */
                    /* catch() { ... } // from try @ 0076e314 with catch @ 0076e9f0 */
      if ((local_d8 & 1) != 0) {
                    /* catch() { ... } // from try @ 0076e0d8 with catch @ 0076e9f4 */
                    /* catch() { ... } // from try @ 0076e208 with catch @ 0076e9f8 */
        free(local_c8);
      }
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
    }
                    /* try { // try from 0076e738 to 0086e743 has its CatchHandler @ 0076e888 */
    lVar19 = lVar19 + 0x50;
    puVar20 = puVar28 + 10;
    puVar24 = puVar28;
  } while (puVar28 + 10 != local_100);
  goto LAB_0076f88c;
code_r0x0076e154:
  if ((uVar18 & 1) == 0) {
LAB_0076e158:
                    /* try { // try from 0076e164 to 0086e1c7 has its CatchHandler @ 0076dbac */
    FUN_0076dbb8(local_f8,puVar27,param_3,param_4 & 1);
    param_4 = 0;
  }
  goto LAB_0076dc24;
LAB_0076ea48:
  do {
    if ((long)uVar23 <= (long)uVar35) {
      uVar14 = uVar23 << 1 | 1;
                    /* catch() { ... } // from try @ 0076eb0c with catch @ 0076ea64 */
      uVar22 = uVar23 * 2 + 2;
      puVar20 = local_f8 + uVar14 * 10;
      if ((long)uVar22 < (long)uVar30) {
        bVar4 = (byte)puVar20[10];
        bVar5 = (byte)*puVar20;
        bVar8 = (bVar4 & 1) != 0;
        pbVar11 = (byte *)((long)puVar20 + 0x51);
        if (bVar8) {
          pbVar11 = (byte *)puVar20[0xc];
        }
        uVar17 = (ulong)(bVar4 >> 1);
        if (bVar8) {
          uVar17 = puVar20[0xb];
        }
        uVar15 = puVar20[1];
        pbVar3 = (byte *)puVar20[2];
        if ((bVar5 & 1) == 0) {
          pbVar3 = (byte *)((long)puVar20 + 1);
          uVar15 = (ulong)(bVar5 >> 1);
        }
        sVar2 = uVar17;
        if (uVar15 <= uVar17) {
          sVar2 = uVar15;
        }
        iVar9 = memcmp(pbVar3,pbVar11,sVar2);
        bVar8 = uVar15 < uVar17;
                    /* try { // try from 0076eac8 to 0086eacf has its CatchHandler @ 0076eb10 */
        if (iVar9 != 0) {
          bVar8 = iVar9 < 0;
        }
        puVar24 = puVar20 + 10;
        if (!bVar8) {
          uVar22 = uVar14;
          puVar24 = puVar20;
          bVar4 = bVar5;
        }
      }
      else {
        uVar22 = uVar14;
        puVar24 = puVar20;
        bVar4 = (byte)*puVar20;
      }
                    /* try { // try from 0076eaf0 to 0086eb0b has its CatchHandler @ 0076eb14 */
      puVar20 = local_f8 + uVar23 * 10;
      uVar14 = puVar20[1];
      pbVar11 = (byte *)puVar20[2];
      if (((byte)*puVar20 & 1) == 0) {
        pbVar11 = (byte *)((long)puVar20 + 1);
        uVar14 = (ulong)(byte)((byte)*puVar20 >> 1);
      }
                    /* try { // try from 0076eb0c to 0086eb43 has its CatchHandler @ 0076ea64 */
                    /* catch() { ... } // from try @ 0076eac8 with catch @ 0076eb10 */
                    /* catch() { ... } // from try @ 0076eaf0 with catch @ 0076eb14 */
      uVar17 = puVar24[1];
      pbVar3 = (byte *)puVar24[2];
      if ((bVar4 & 1) == 0) {
        pbVar3 = (byte *)((long)puVar24 + 1);
        uVar17 = (ulong)(bVar4 >> 1);
      }
      sVar2 = uVar14;
      if (uVar17 <= uVar14) {
        sVar2 = uVar17;
      }
      iVar9 = memcmp(pbVar3,pbVar11,sVar2);
      bVar8 = uVar17 < uVar14;
      if (iVar9 != 0) {
        bVar8 = iVar9 < 0;
      }
      if (!bVar8) {
                    /* catch() { ... } // from try @ 0076eea8 with catch @ 0076eb44 */
        local_e0 = (void *)puVar20[2];
        uStack_e8 = puVar20[1];
        local_f0 = *puVar20;
        puVar20[1] = 0;
        puVar20[2] = 0;
        *puVar20 = 0;
        local_c8 = (void *)local_f8[uVar23 * 10 + 5];
        uStack_d0 = local_f8[uVar23 * 10 + 4];
        local_d8 = local_f8[uVar23 * 10 + 3];
        local_b8 = (byte)local_f8[uVar23 * 10 + 7];
        local_c0 = local_f8[uVar23 * 10 + 6];
        local_f8[uVar23 * 10 + 4] = 0;
        local_f8[uVar23 * 10 + 5] = 0;
        local_f8[uVar23 * 10 + 3] = 0;
        plStack_a8 = (long *)local_f8[uVar23 * 10 + 9];
        local_b0 = local_f8[uVar23 * 10 + 8];
        local_f8[uVar23 * 10 + 8] = 0;
        local_f8[uVar23 * 10 + 9] = 0;
        do {
          puVar28 = puVar24;
          if ((*puVar20 & 1) != 0) {
            free((void *)puVar20[2]);
          }
          uVar17 = puVar28[1];
          uVar14 = *puVar28;
          puVar20[2] = puVar28[2];
          puVar20[1] = uVar17;
          *puVar20 = uVar14;
          *(undefined2 *)puVar28 = 0;
                    /* try { // try from 0076eca4 to 0086ecc3 has its CatchHandler @ 0076eefc */
          if ((puVar20[3] & 1) != 0) {
            free((void *)puVar20[5]);
          }
          uVar17 = puVar28[4];
          uVar14 = puVar28[3];
          puVar20[5] = puVar28[5];
          puVar20[4] = uVar17;
          puVar20[3] = uVar14;
          uVar14 = puVar28[6];
          *(undefined2 *)(puVar28 + 3) = 0;
          *(byte *)(puVar20 + 7) = (byte)puVar28[7];
          puVar20[6] = uVar14;
          uVar17 = puVar28[9];
          uVar14 = puVar28[8];
          puVar28[8] = 0;
          puVar28[9] = 0;
                    /* try { // try from 0076ece0 to 0086ece7 has its CatchHandler @ 0076eee4 */
          plVar33 = (long *)puVar20[9];
          puVar20[9] = uVar17;
          puVar20[8] = uVar14;
          if ((plVar33 != (long *)0x0) &&
             (lVar19 = FUN_0086d350(0xffffffffffffffff,plVar33 + 1), lVar19 == 0)) {
                    /* try { // try from 0076ed08 to 0086ed0f has its CatchHandler @ 0076ef30 */
            (**(code **)(*plVar33 + 0x10))(plVar33);
            FUN_00825464(plVar33);
          }
          if ((long)uVar35 < (long)uVar22) break;
          uVar14 = uVar22 << 1 | 1;
          uVar22 = uVar22 * 2 + 2;
                    /* try { // try from 0076ed30 to 0086ed4b has its CatchHandler @ 0076ef34 */
          puVar20 = local_f8 + uVar14 * 10;
          if ((long)uVar22 < (long)uVar30) {
            bVar4 = (byte)puVar20[10];
            bVar5 = (byte)*puVar20;
                    /* try { // try from 0076ebc0 to 0086ec33 has its CatchHandler @ 0076ef1c */
            bVar8 = (bVar4 & 1) != 0;
            pbVar11 = (byte *)((long)puVar20 + 0x51);
            if (bVar8) {
              pbVar11 = (byte *)puVar20[0xc];
            }
            uVar17 = (ulong)(bVar4 >> 1);
            if (bVar8) {
              uVar17 = puVar20[0xb];
            }
            uVar15 = puVar20[1];
            pbVar3 = (byte *)puVar20[2];
            if ((bVar5 & 1) == 0) {
              pbVar3 = (byte *)((long)puVar20 + 1);
              uVar15 = (ulong)(bVar5 >> 1);
            }
            sVar2 = uVar17;
            if (uVar15 <= uVar17) {
              sVar2 = uVar15;
            }
            iVar9 = memcmp(pbVar3,pbVar11,sVar2);
            bVar8 = uVar15 < uVar17;
            if (iVar9 != 0) {
              bVar8 = iVar9 < 0;
            }
            puVar24 = puVar20 + 10;
            if (!bVar8) {
              uVar22 = uVar14;
              puVar24 = puVar20;
              bVar4 = bVar5;
            }
          }
          else {
            uVar22 = uVar14;
            puVar24 = puVar20;
            bVar4 = (byte)*puVar20;
          }
          pvVar1 = (void *)((ulong)&local_f0 | 1);
          uVar14 = local_f0 >> 1 & 0x7f;
          if ((local_f0 & 1) != 0) {
            pvVar1 = local_e0;
            uVar14 = uStack_e8;
          }
          uVar17 = puVar24[1];
          pbVar11 = (byte *)puVar24[2];
          if ((bVar4 & 1) == 0) {
            pbVar11 = (byte *)((long)puVar24 + 1);
            uVar17 = (ulong)(bVar4 >> 1);
          }
          sVar2 = uVar14;
          if (uVar17 <= uVar14) {
            sVar2 = uVar17;
          }
                    /* try { // try from 0076ec50 to 0086ec57 has its CatchHandler @ 0076ef08 */
          iVar9 = memcmp(pbVar11,pvVar1,sVar2);
          bVar8 = uVar17 < uVar14;
                    /* try { // try from 0076ec68 to 0086ec77 has its CatchHandler @ 0076ef0c */
          if (iVar9 != 0) {
            bVar8 = iVar9 < 0;
          }
          puVar20 = puVar28;
        } while (!bVar8);
        if ((*puVar28 & 1) != 0) {
          free((void *)puVar28[2]);
        }
        puVar28[2] = (ulong)local_e0;
        puVar28[1] = uStack_e8;
        *puVar28 = local_f0;
        local_f0 = local_f0 & 0xffffffffffff0000;
        if ((puVar28[3] & 1) != 0) {
          free((void *)puVar28[5]);
        }
                    /* try { // try from 0076ed7c to 0086edcb has its CatchHandler @ 0076ef14 */
        plVar33 = plStack_a8;
        uVar22 = local_b0;
        puVar28[5] = (ulong)local_c8;
        puVar28[4] = uStack_d0;
        puVar28[3] = local_d8;
        local_d8 = local_d8 & 0xffffffffffff0000;
        puVar28[6] = local_c0;
        *(byte *)(puVar28 + 7) = local_b8;
        local_b0 = 0;
        plStack_a8 = (long *)0x0;
        plVar34 = (long *)puVar28[9];
        puVar28[9] = (ulong)plVar33;
        puVar28[8] = uVar22;
        if ((plVar34 != (long *)0x0) &&
           (lVar19 = FUN_0086d350(0xffffffffffffffff,plVar34 + 1), lVar19 == 0)) {
          (**(code **)(*plVar34 + 0x10))(plVar34);
          FUN_00825464(plVar34);
        }
        plVar33 = plStack_a8;
                    /* try { // try from 0076ede8 to 0086edef has its CatchHandler @ 0076ef00 */
        if ((plStack_a8 != (long *)0x0) &&
           (lVar19 = FUN_0086d350(0xffffffffffffffff,plStack_a8 + 1), lVar19 == 0)) {
          (**(code **)(*plVar33 + 0x10))(plVar33);
                    /* try { // try from 0076ee34 to 0086ee83 has its CatchHandler @ 0076ef18 */
          FUN_00825464(plVar33);
        }
        if ((local_d8 & 1) != 0) {
          free(local_c8);
        }
        if ((local_f0 & 1) != 0) {
          free(local_e0);
        }
      }
    }
                    /* catch() { ... } // from try @ 0076dc24 with catch @ 0076ea40
                       catch() { ... } // from try @ 0076dce8 with catch @ 0076ea40
                       catch() { ... } // from try @ 0076de00 with catch @ 0076ea40
                       catch() { ... } // from try @ 0076df58 with catch @ 0076ea40 */
    bVar8 = uVar23 != 0;
    uVar23 = uVar23 - 1;
  } while (bVar8);
  uVar18 = uVar18 / 0x50;
  do {
    uVar22 = *local_f8;
    bVar4 = *(byte *)((long)local_f8 + 1);
    uStack_78 = (undefined6)(local_f8[1] >> 0x10);
                    /* try { // try from 0076eea0 to 0086eea7 has its CatchHandler @ 0076ef04 */
    uStack_80 = (undefined6)*(undefined8 *)((long)local_f8 + 2);
    local_7a = (undefined2)((ulong)*(undefined8 *)((long)local_f8 + 2) >> 0x30);
    uVar15 = local_f8[2];
                    /* try { // try from 0076eea8 to 0086ef73 has its CatchHandler @ 0076eb44 */
    *local_f8 = 0;
    local_f8[1] = 0;
    uStack_88 = (undefined6)(local_f8[4] >> 0x10);
    uVar14 = local_f8[3];
    bVar5 = *(byte *)((long)local_f8 + 0x19);
    uStack_90 = (undefined6)*(undefined8 *)((long)local_f8 + 0x1a);
    local_8a = (undefined2)((ulong)*(undefined8 *)((long)local_f8 + 0x1a) >> 0x30);
    uVar30 = local_f8[5];
    local_a0 = local_f8[6];
    local_98 = (byte)local_f8[7];
    local_f8[2] = 0;
    local_f8[3] = 0;
                    /* catch() { ... } // from try @ 0076ece0 with catch @ 0076eee4 */
    uVar23 = local_f8[8];
    uVar35 = local_f8[9];
    local_f8[4] = 0;
    local_f8[5] = 0;
                    /* catch() { ... } // from try @ 0076eca4 with catch @ 0076eefc */
                    /* catch() { ... } // from try @ 0076ede8 with catch @ 0076ef00 */
    local_f8[8] = 0;
    local_f8[9] = 0;
    uVar17 = 0;
    puVar20 = local_f8;
                    /* catch() { ... } // from try @ 0076eea0 with catch @ 0076ef04 */
                    /* catch() { ... } // from try @ 0076ec50 with catch @ 0076ef08 */
    do {
                    /* catch() { ... } // from try @ 0076ed7c with catch @ 0076ef14 */
                    /* catch() { ... } // from try @ 0076ee34 with catch @ 0076ef18 */
                    /* catch() { ... } // from try @ 0076ebc0 with catch @ 0076ef1c */
      uVar25 = uVar17 << 1 | 1;
      uVar38 = uVar17 * 2 + 2;
                    /* catch() { ... } // from try @ 0076ed08 with catch @ 0076ef30 */
                    /* catch() { ... } // from try @ 0076ed30 with catch @ 0076ef34 */
      puVar24 = puVar20 + uVar17 * 10 + 10;
      if ((long)uVar38 < (long)uVar18) {
        bVar6 = (byte)puVar20[uVar17 * 10 + 0x14];
        if ((bVar6 & 1) == 0) {
          pbVar11 = (byte *)((long)puVar20 + uVar17 * 0x50 + 0xa1);
          if ((bVar6 & 1) != 0) goto LAB_0076ef50;
LAB_0076f034:
          uVar29 = (ulong)(bVar6 >> 1);
          uVar16 = (ulong)(byte)*puVar24;
          if (((byte)*puVar24 & 1) != 0) goto LAB_0076ef5c;
LAB_0076f040:
          uVar26 = uVar16 >> 1;
          if ((uVar16 & 1) != 0) goto LAB_0076ef64;
LAB_0076f048:
          sVar2 = uVar29;
          if (uVar26 <= uVar29) {
            sVar2 = uVar26;
          }
          iVar9 = memcmp((byte *)((long)puVar20 + uVar17 * 0x50 + 0x51),pbVar11,sVar2);
          if (iVar9 != 0) goto LAB_0076ef78;
LAB_0076f05c:
          if (uVar29 <= uVar26) goto LAB_0076ef88;
        }
        else {
          pbVar11 = (byte *)puVar20[uVar17 * 10 + 0x16];
          if ((bVar6 & 1) == 0) goto LAB_0076f034;
LAB_0076ef50:
          uVar29 = puVar20[uVar17 * 10 + 0x15];
          uVar16 = (ulong)(byte)*puVar24;
          if (((byte)*puVar24 & 1) == 0) goto LAB_0076f040;
LAB_0076ef5c:
          uVar26 = puVar20[uVar17 * 10 + 0xb];
          if ((uVar16 & 1) == 0) goto LAB_0076f048;
LAB_0076ef64:
          sVar2 = uVar29;
          if (uVar26 <= uVar29) {
            sVar2 = uVar26;
          }
          iVar9 = memcmp((void *)puVar20[uVar17 * 10 + 0xc],pbVar11,sVar2);
                    /* catch() { ... } // from try @ 0076f418 with catch @ 0076ef74
                       catch() { ... } // from try @ 0076f548 with catch @ 0076ef74
                       catch() { ... } // from try @ 0076fbd4 with catch @ 0076ef74
                       catch() { ... } // from try @ 0076fc40 with catch @ 0076ef74 */
          if (iVar9 == 0) goto LAB_0076f05c;
LAB_0076ef78:
          if (-1 < iVar9) goto LAB_0076ef88;
        }
        uVar25 = uVar38;
        puVar24 = puVar20 + uVar17 * 10 + 0x14;
      }
LAB_0076ef88:
      if ((*puVar20 & 1) != 0) {
        free((void *)puVar20[2]);
      }
      uVar38 = puVar24[1];
      uVar17 = *puVar24;
      puVar20[2] = puVar24[2];
      puVar20[1] = uVar38;
      *puVar20 = uVar17;
      *(undefined2 *)puVar24 = 0;
      if ((puVar20[3] & 1) != 0) {
        free((void *)puVar20[5]);
      }
      uVar38 = puVar24[4];
      uVar17 = puVar24[3];
      puVar20[5] = puVar24[5];
      puVar20[4] = uVar38;
      puVar20[3] = uVar17;
      puVar21 = puVar24 + 6;
      uVar17 = *puVar21;
      *(undefined2 *)(puVar24 + 3) = 0;
      *(byte *)(puVar20 + 7) = (byte)puVar24[7];
      puVar20[6] = uVar17;
      puVar28 = puVar24 + 8;
      uVar38 = puVar24[9];
      uVar17 = *puVar28;
      *puVar28 = 0;
      puVar24[9] = 0;
      plVar33 = (long *)puVar20[9];
      puVar20[9] = uVar38;
      puVar20[8] = uVar17;
                    /* try { // try from 0076effc to 0086f0df has its CatchHandler @ 0076fe24 */
      if ((plVar33 != (long *)0x0) &&
         (lVar19 = FUN_0086d350(0xffffffffffffffff,plVar33 + 1), lVar19 == 0)) {
        (**(code **)(*plVar33 + 0x10))(plVar33);
        FUN_00825464(plVar33);
      }
                    /* catch() { ... } // from try @ 0076ec68 with catch @ 0076ef0c */
      uVar17 = uVar25;
      puVar20 = puVar24;
    } while ((long)uVar25 <= (long)(uVar18 - 2 >> 1));
    puVar20 = local_100 + -10;
    if (puVar24 == puVar20) {
      if ((*puVar24 & 1) != 0) {
        free((void *)puVar24[2]);
      }
      *(byte *)puVar24 = (byte)uVar22;
      *(byte *)((long)puVar24 + 1) = bVar4;
                    /* try { // try from 0076f4bc to 0086f4d7 has its CatchHandler @ 0076fdd8 */
      puVar24[1] = CONCAT62(uStack_78,local_7a);
      *(ulong *)((long)puVar24 + 2) = CONCAT26(local_7a,uStack_80);
      puVar24[2] = uVar15;
      if ((puVar24[3] & 1) != 0) {
        free((void *)puVar24[5]);
      }
      plVar33 = (long *)puVar24[9];
      *(byte *)(puVar24 + 3) = (byte)uVar14;
      *(ulong *)((long)puVar24 + 0x1a) = CONCAT26(local_8a,uStack_90);
      puVar24[4] = CONCAT62(uStack_88,local_8a);
      puVar24[5] = uVar30;
      *(byte *)((long)puVar24 + 0x19) = bVar5;
      *(byte *)(puVar24 + 7) = local_98;
      *puVar21 = local_a0;
      puVar24[8] = uVar23;
      puVar24[9] = uVar35;
                    /* try { // try from 0076f51c to 0086f52f has its CatchHandler @ 0076fda0 */
      if ((plVar33 != (long *)0x0) &&
         (lVar19 = FUN_0086d350(0xffffffffffffffff,plVar33 + 1), lVar19 == 0)) {
                    /* try { // try from 0076f530 to 0086f547 has its CatchHandler @ 0076fd88 */
        (**(code **)(*plVar33 + 0x10))(plVar33);
        FUN_00825464(plVar33);
                    /* try { // try from 0076f548 to 0086f5ab has its CatchHandler @ 0076ef74 */
      }
    }
    else {
      if ((*puVar24 & 1) != 0) {
        free((void *)puVar24[2]);
      }
      uVar38 = local_100[-9];
      uVar17 = *puVar20;
      puVar24[2] = local_100[-8];
      puVar24[1] = uVar38;
      *puVar24 = uVar17;
      *(undefined2 *)(local_100 + -10) = 0;
      if ((puVar24[3] & 1) != 0) {
        free((void *)puVar24[5]);
      }
      uVar38 = local_100[-6];
      uVar17 = local_100[-7];
      puVar24[5] = local_100[-5];
      puVar24[4] = uVar38;
      puVar24[3] = uVar17;
      uVar17 = local_100[-4];
      *(undefined2 *)(local_100 + -7) = 0;
      *(byte *)(puVar24 + 7) = (byte)local_100[-3];
      *puVar21 = uVar17;
      uVar38 = local_100[-1];
      uVar17 = local_100[-2];
      local_100[-2] = 0;
      local_100[-1] = 0;
      plVar33 = (long *)puVar24[9];
      puVar24[9] = uVar38;
      puVar24[8] = uVar17;
      if ((plVar33 == (long *)0x0) ||
         (lVar19 = FUN_0086d350(0xffffffffffffffff,plVar33 + 1), lVar19 != 0)) {
        bVar6 = (byte)*puVar20;
      }
      else {
        (**(code **)(*plVar33 + 0x10))(plVar33);
        FUN_00825464(plVar33);
        bVar6 = (byte)*puVar20;
      }
                    /* try { // try from 0076f114 to 0086f11f has its CatchHandler @ 0076fe1c */
      if ((bVar6 & 1) != 0) {
        free((void *)local_100[-8]);
      }
                    /* try { // try from 0076f124 to 0086f1a3 has its CatchHandler @ 0076fe24 */
      *(byte *)(local_100 + -10) = (byte)uVar22;
      *(byte *)((long)local_100 + -0x4f) = bVar4;
      local_100[-9] = CONCAT62(uStack_78,local_7a);
      *(ulong *)((long)local_100 + -0x4e) = CONCAT26(local_7a,uStack_80);
      local_100[-8] = uVar15;
      if ((local_100[-7] & 1) != 0) {
        free((void *)local_100[-5]);
      }
      plVar33 = (long *)local_100[-1];
      *(byte *)(local_100 + -7) = (byte)uVar14;
      *(byte *)((long)local_100 + -0x37) = bVar5;
      local_100[-6] = CONCAT62(uStack_88,local_8a);
      *(ulong *)((long)local_100 + -0x36) = CONCAT26(local_8a,uStack_90);
      local_100[-5] = uVar30;
      *(byte *)(local_100 + -3) = local_98;
      local_100[-4] = local_a0;
      local_100[-2] = uVar23;
      local_100[-1] = uVar35;
      if ((plVar33 != (long *)0x0) &&
         (lVar19 = FUN_0086d350(0xffffffffffffffff,plVar33 + 1), lVar19 == 0)) {
        (**(code **)(*plVar33 + 0x10))(plVar33);
        FUN_00825464(plVar33);
      }
      pbVar11 = (byte *)((long)puVar24 + (0x50 - (long)local_f8));
      if (0x50 < (long)pbVar11) {
                    /* try { // try from 0076f1c8 to 0086f1ef has its CatchHandler @ 0076fe20 */
        uVar23 = (ulong)pbVar11 / 0x50 - 2 >> 1;
        puVar27 = local_f8 + uVar23 * 10;
        uVar30 = (ulong)(byte)((byte)*puVar24 >> 1);
        pbVar11 = (byte *)((long)puVar24 + 1);
        if (((byte)*puVar24 & 1) != 0) {
          uVar30 = puVar24[1];
          pbVar11 = (byte *)puVar24[2];
        }
        uVar35 = puVar27[1];
        pbVar3 = (byte *)puVar27[2];
        if (((byte)*puVar27 & 1) == 0) {
          pbVar3 = (byte *)((long)puVar27 + 1);
          uVar35 = (ulong)(byte)((byte)*puVar27 >> 1);
        }
        sVar2 = uVar30;
        if (uVar35 <= uVar30) {
          sVar2 = uVar35;
        }
        iVar9 = memcmp(pbVar3,pbVar11,sVar2);
                    /* try { // try from 0076f224 to 0086f28f has its CatchHandler @ 0076fe24 */
        bVar8 = uVar35 < uVar30;
        if (iVar9 != 0) {
          bVar8 = iVar9 < 0;
        }
        if (bVar8) {
          local_e0 = (void *)puVar24[2];
          uStack_e8 = puVar24[1];
          local_f0 = *puVar24;
          local_c8 = (void *)puVar24[5];
          uStack_d0 = puVar24[4];
          local_d8 = puVar24[3];
          puVar24[1] = 0;
          puVar24[2] = 0;
          *puVar24 = 0;
          local_b8 = (byte)puVar24[7];
          local_c0 = *puVar21;
          puVar24[4] = 0;
          puVar24[5] = 0;
          puVar24[3] = 0;
          plStack_a8 = (long *)puVar24[9];
          local_b0 = puVar24[8];
          *puVar28 = 0;
          puVar24[9] = 0;
          do {
            puVar28 = puVar27;
            if ((*puVar24 & 1) != 0) {
              free((void *)puVar24[2]);
            }
            uVar35 = puVar28[1];
            uVar30 = *puVar28;
            puVar24[2] = puVar28[2];
            puVar24[1] = uVar35;
            *puVar24 = uVar30;
            *(undefined2 *)puVar28 = 0;
            if ((puVar24[3] & 1) != 0) {
                    /* try { // try from 0076f2d0 to 0086f2d7 has its CatchHandler @ 0076fdc4 */
              free((void *)puVar24[5]);
            }
            uVar35 = puVar28[4];
            uVar30 = puVar28[3];
            puVar24[5] = puVar28[5];
            puVar24[4] = uVar35;
            puVar24[3] = uVar30;
            uVar30 = puVar28[6];
            *(undefined2 *)(puVar28 + 3) = 0;
            *(byte *)(puVar24 + 7) = (byte)puVar28[7];
            puVar24[6] = uVar30;
            uVar35 = puVar28[9];
            uVar30 = puVar28[8];
            puVar28[8] = 0;
            puVar28[9] = 0;
            plVar33 = (long *)puVar24[9];
                    /* try { // try from 0076f308 to 0086f30f has its CatchHandler @ 0076fdbc */
            puVar24[9] = uVar35;
            puVar24[8] = uVar30;
            if ((plVar33 != (long *)0x0) &&
               (lVar19 = FUN_0086d350(0xffffffffffffffff,plVar33 + 1), lVar19 == 0)) {
              (**(code **)(*plVar33 + 0x10))(plVar33);
              FUN_00825464(plVar33);
            }
                    /* try { // try from 0076f338 to 0086f33f has its CatchHandler @ 0076fe24 */
            if (uVar23 == 0) break;
            uVar23 = uVar23 - 1 >> 1;
            puVar27 = local_f8 + uVar23 * 10;
            uVar30 = local_f0 >> 1 & 0x7f;
            pvVar1 = (void *)((ulong)&local_f0 | 1);
            if ((local_f0 & 1) != 0) {
              uVar30 = uStack_e8;
              pvVar1 = local_e0;
            }
            uVar35 = puVar27[1];
            pbVar11 = (byte *)puVar27[2];
            if (((byte)*puVar27 & 1) == 0) {
              pbVar11 = (byte *)((long)puVar27 + 1);
              uVar35 = (ulong)(byte)((byte)*puVar27 >> 1);
            }
            sVar2 = uVar30;
            if (uVar35 <= uVar30) {
              sVar2 = uVar35;
            }
            iVar9 = memcmp(pbVar11,pvVar1,sVar2);
            bVar8 = uVar35 < uVar30;
            if (iVar9 != 0) {
              bVar8 = iVar9 < 0;
            }
            puVar24 = puVar28;
          } while (bVar8);
          if ((*puVar28 & 1) != 0) {
            free((void *)puVar28[2]);
          }
          puVar28[2] = (ulong)local_e0;
          puVar28[1] = uStack_e8;
          *puVar28 = local_f0;
          local_f0 = local_f0 & 0xffffffffffff0000;
          if ((puVar28[3] & 1) != 0) {
            free((void *)puVar28[5]);
          }
          plVar33 = plStack_a8;
          uVar30 = local_b0;
                    /* try { // try from 0076f3ec to 0086f3ff has its CatchHandler @ 0076fd68 */
          puVar28[5] = (ulong)local_c8;
          puVar28[4] = uStack_d0;
          puVar28[3] = local_d8;
          local_d8 = local_d8 & 0xffffffffffff0000;
                    /* try { // try from 0076f400 to 0086f417 has its CatchHandler @ 0076fd64 */
          puVar28[6] = local_c0;
          *(byte *)(puVar28 + 7) = local_b8;
          local_b0 = 0;
          plStack_a8 = (long *)0x0;
          plVar34 = (long *)puVar28[9];
          puVar28[9] = (ulong)plVar33;
          puVar28[8] = uVar30;
                    /* try { // try from 0076f418 to 0086f47b has its CatchHandler @ 0076ef74 */
          if ((plVar34 != (long *)0x0) &&
             (lVar19 = FUN_0086d350(0xffffffffffffffff,plVar34 + 1), lVar19 == 0)) {
            (**(code **)(*plVar34 + 0x10))(plVar34);
            FUN_00825464(plVar34);
          }
          plVar33 = plStack_a8;
          if ((plStack_a8 != (long *)0x0) &&
             (lVar19 = FUN_0086d350(0xffffffffffffffff,plStack_a8 + 1), lVar19 == 0)) {
            (**(code **)(*plVar33 + 0x10))(plVar33);
            FUN_00825464(plVar33);
          }
          if ((local_d8 & 1) != 0) {
                    /* try { // try from 0076f47c to 0086f493 has its CatchHandler @ 0076fd60 */
            free(local_c8);
          }
          if ((local_f0 & 1) != 0) {
            free(local_e0);
                    /* try { // try from 0076f494 to 0086f49b has its CatchHandler @ 0076fdcc */
          }
        }
      }
    }
    bVar8 = 2 < (long)uVar18;
    uVar18 = uVar18 - 1;
    local_100 = puVar20;
  } while (bVar8);
LAB_0076f88c:
                    /* try { // try from 0076f894 to 0086f8ab has its CatchHandler @ 0076fd04 */
  if (*(long *)(lVar7 + 0x28) == local_70) {
                    /* try { // try from 0076f8b8 to 0086f8c3 has its CatchHandler @ 0076fd00 */
    return;
  }
LAB_0076f8c4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0066f8c8 | FUN_0076f8c8 */

void FUN_0076f8c8(byte *param_1,byte *param_2,byte *param_3,byte *param_4,byte *param_5)

{
  size_t sVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  int iVar7;
  
                    /* try { // try from 0076f8d4 to 0086f8e3 has its CatchHandler @ 0076fcfc */
                    /* try { // try from 0076f8e4 to 0086f8f7 has its CatchHandler @ 0076fcf8 */
                    /* try { // try from 0076f8f8 to 0086f90f has its CatchHandler @ 0076fcf4 */
  FUN_00770418();
  uVar2 = *(ulong *)(param_4 + 8);
  pbVar4 = *(byte **)(param_4 + 0x10);
                    /* try { // try from 0076f910 to 0086f927 has its CatchHandler @ 0076fcf0 */
  if ((*param_4 & 1) == 0) {
    pbVar4 = param_4 + 1;
    uVar2 = (ulong)(*param_4 >> 1);
  }
  uVar3 = *(ulong *)(param_5 + 8);
  pbVar5 = *(byte **)(param_5 + 0x10);
  if ((*param_5 & 1) == 0) {
    pbVar5 = param_5 + 1;
    uVar3 = (ulong)(*param_5 >> 1);
  }
  sVar1 = uVar2;
  if (uVar3 <= uVar2) {
    sVar1 = uVar3;
  }
  iVar7 = memcmp(pbVar5,pbVar4,sVar1);
  bVar6 = uVar3 < uVar2;
  if (iVar7 != 0) {
    bVar6 = iVar7 < 0;
  }
  if (bVar6) {
    FUN_007701e0(param_4,param_5);
    uVar2 = *(ulong *)(param_3 + 8);
    pbVar4 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar4 = param_3 + 1;
      uVar2 = (ulong)(*param_3 >> 1);
    }
                    /* try { // try from 0076f980 to 0086f98b has its CatchHandler @ 0076fcec */
    pbVar5 = param_4 + 1;
    uVar3 = (ulong)(*param_4 >> 1);
                    /* try { // try from 0076f98c to 0086f997 has its CatchHandler @ 0076fce8 */
    if ((*param_4 & 1) != 0) {
      pbVar5 = *(byte **)(param_4 + 0x10);
      uVar3 = *(ulong *)(param_4 + 8);
    }
    sVar1 = uVar2;
    if (uVar3 <= uVar2) {
      sVar1 = uVar3;
    }
    iVar7 = memcmp(pbVar5,pbVar4,sVar1);
                    /* try { // try from 0076f9a0 to 0086f9b7 has its CatchHandler @ 0076fcd4 */
    bVar6 = uVar3 < uVar2;
    if (iVar7 != 0) {
      bVar6 = iVar7 < 0;
    }
                    /* try { // try from 0076f9b8 to 0086f9cb has its CatchHandler @ 0076fcbc */
    if (bVar6) {
      FUN_007701e0(param_3,param_4);
                    /* try { // try from 0076f9cc to 0086f9e3 has its CatchHandler @ 0076fc98 */
      uVar2 = *(ulong *)(param_2 + 8);
      pbVar4 = *(byte **)(param_2 + 0x10);
      if ((*param_2 & 1) == 0) {
        pbVar4 = param_2 + 1;
        uVar2 = (ulong)(*param_2 >> 1);
      }
      pbVar5 = param_3 + 1;
      uVar3 = (ulong)(*param_3 >> 1);
      if ((*param_3 & 1) != 0) {
        pbVar5 = *(byte **)(param_3 + 0x10);
        uVar3 = *(ulong *)(param_3 + 8);
      }
      sVar1 = uVar2;
      if (uVar3 <= uVar2) {
        sVar1 = uVar3;
      }
      iVar7 = memcmp(pbVar5,pbVar4,sVar1);
      bVar6 = uVar3 < uVar2;
      if (iVar7 != 0) {
        bVar6 = iVar7 < 0;
      }
      if (bVar6) {
                    /* try { // try from 0076fa2c to 0086fa37 has its CatchHandler @ 0076fc94 */
        FUN_007701e0(param_2,param_3);
        uVar2 = *(ulong *)(param_1 + 8);
        pbVar4 = *(byte **)(param_1 + 0x10);
                    /* try { // try from 0076fa48 to 0086fa57 has its CatchHandler @ 0076fc90 */
        if ((*param_1 & 1) == 0) {
          pbVar4 = param_1 + 1;
          uVar2 = (ulong)(*param_1 >> 1);
        }
                    /* try { // try from 0076fa58 to 0086fa6b has its CatchHandler @ 0076fc8c */
        pbVar5 = param_2 + 1;
        uVar3 = (ulong)(*param_2 >> 1);
        if ((*param_2 & 1) != 0) {
          pbVar5 = *(byte **)(param_2 + 0x10);
          uVar3 = *(ulong *)(param_2 + 8);
        }
        sVar1 = uVar2;
        if (uVar3 <= uVar2) {
          sVar1 = uVar3;
        }
                    /* try { // try from 0076fa6c to 0086fa83 has its CatchHandler @ 0076fc88 */
        iVar7 = memcmp(pbVar5,pbVar4,sVar1);
        bVar6 = uVar3 < uVar2;
        if (iVar7 != 0) {
          bVar6 = iVar7 < 0;
        }
                    /* try { // try from 0076fa84 to 0086fa9b has its CatchHandler @ 0076fc84 */
        if (bVar6) {
                    /* try { // try from 0076faa8 to 0086fab3 has its CatchHandler @ 0076fc80 */
          FUN_007701e0(param_1,param_2);
          return;
        }
      }
    }
  }
                    /* try { // try from 0076fac4 to 0086fad3 has its CatchHandler @ 0076fc7c */
  return;
}


/* ELF VA 0x0066facc | FUN_0076facc */

void FUN_0076facc(byte *param_1,byte *param_2,byte *param_3)

{
  size_t sVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  
                    /* try { // try from 0076fad4 to 0086fae7 has its CatchHandler @ 0076fc78 */
                    /* try { // try from 0076fae8 to 0086faff has its CatchHandler @ 0076fc74 */
  pbVar4 = *(byte **)(param_1 + 0x10);
  bVar7 = (*param_1 & 1) == 0;
                    /* try { // try from 0076fb00 to 0086fb17 has its CatchHandler @ 0076fc70 */
  if (bVar7) {
    pbVar4 = param_1 + 1;
  }
  uVar3 = (ulong)(*param_1 >> 1);
  if (!bVar7) {
    uVar3 = *(ulong *)(param_1 + 8);
  }
  uVar2 = *(ulong *)(param_2 + 8);
  pbVar5 = *(byte **)(param_2 + 0x10);
                    /* try { // try from 0076fb1c to 0086fb27 has its CatchHandler @ 0076fc6c */
  if ((*param_2 & 1) == 0) {
    pbVar5 = param_2 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
  }
  sVar1 = uVar3;
  if (uVar2 <= uVar3) {
    sVar1 = uVar2;
  }
  iVar8 = memcmp(pbVar5,pbVar4,sVar1);
                    /* try { // try from 0076fb38 to 0086fb47 has its CatchHandler @ 0076fc68 */
                    /* try { // try from 0076fb48 to 0086fb5f has its CatchHandler @ 0076fc64 */
  bVar7 = uVar2 < uVar3;
  if (iVar8 != 0) {
    bVar7 = iVar8 < 0;
  }
  uVar3 = *(ulong *)(param_3 + 8);
  pbVar4 = *(byte **)(param_3 + 0x10);
                    /* try { // try from 0076fb60 to 0086fb77 has its CatchHandler @ 0076fc40 */
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
    uVar3 = (ulong)(*param_3 >> 1);
  }
  sVar1 = uVar2;
  if (uVar3 <= uVar2) {
    sVar1 = uVar3;
  }
  iVar8 = memcmp(pbVar4,pbVar5,sVar1);
  bVar6 = uVar3 < uVar2;
  if (iVar8 != 0) {
    bVar6 = iVar8 < 0;
  }
  if (bVar7) {
    if (!bVar6) {
      FUN_007701e0(param_1,param_2);
                    /* try { // try from 0076fc28 to 0086fc3f has its CatchHandler @ 0076fd54 */
      bVar7 = (*param_2 & 1) != 0;
      pbVar4 = param_2 + 1;
      if (bVar7) {
        pbVar4 = *(byte **)(param_2 + 0x10);
      }
      uVar3 = (ulong)(*param_2 >> 1);
      if (bVar7) {
        uVar3 = *(ulong *)(param_2 + 8);
      }
                    /* catch() { ... } // from try @ 0076fb60 with catch @ 0076fc40
                       try { // try from 0076fc40 to 0086fe47 has its CatchHandler @ 0076ef74 */
      pbVar5 = param_3 + 1;
      uVar2 = (ulong)(*param_3 >> 1);
      if ((*param_3 & 1) != 0) {
        pbVar5 = *(byte **)(param_3 + 0x10);
        uVar2 = *(ulong *)(param_3 + 8);
      }
      sVar1 = uVar3;
      if (uVar2 <= uVar3) {
        sVar1 = uVar2;
      }
      iVar8 = memcmp(pbVar5,pbVar4,sVar1);
                    /* catch() { ... } // from try @ 0076fb48 with catch @ 0076fc64 */
      bVar7 = uVar2 < uVar3;
                    /* catch() { ... } // from try @ 0076fb38 with catch @ 0076fc68 */
                    /* catch() { ... } // from try @ 0076fb1c with catch @ 0076fc6c */
      if (iVar8 != 0) {
        bVar7 = iVar8 < 0;
      }
                    /* catch() { ... } // from try @ 0076fb00 with catch @ 0076fc70 */
      param_1 = param_2;
                    /* catch() { ... } // from try @ 0076fae8 with catch @ 0076fc74 */
      if (!bVar7) {
        return;
      }
    }
LAB_0076fc80:
                    /* catch() { ... } // from try @ 0076faa8 with catch @ 0076fc80 */
                    /* catch() { ... } // from try @ 0076fa84 with catch @ 0076fc84 */
                    /* catch() { ... } // from try @ 0076fa6c with catch @ 0076fc88 */
                    /* catch() { ... } // from try @ 0076fa58 with catch @ 0076fc8c */
                    /* catch() { ... } // from try @ 0076fa48 with catch @ 0076fc90 */
                    /* catch() { ... } // from try @ 0076fa2c with catch @ 0076fc94 */
                    /* catch() { ... } // from try @ 0076f9cc with catch @ 0076fc98 */
    FUN_007701e0(param_1,param_3);
    return;
  }
  if (bVar6) {
    FUN_007701e0(param_2,param_3);
                    /* try { // try from 0076fbb4 to 0086fbbb has its CatchHandler @ 0076fdc0 */
    bVar7 = (*param_1 & 1) != 0;
    pbVar4 = param_1 + 1;
    if (bVar7) {
      pbVar4 = *(byte **)(param_1 + 0x10);
    }
    uVar3 = (ulong)(*param_1 >> 1);
    if (bVar7) {
      uVar3 = *(ulong *)(param_1 + 8);
    }
                    /* try { // try from 0076fbcc to 0086fbd3 has its CatchHandler @ 0076fdb8 */
    pbVar5 = param_2 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
                    /* try { // try from 0076fbd4 to 0086fc27 has its CatchHandler @ 0076ef74 */
    if ((*param_2 & 1) != 0) {
      pbVar5 = *(byte **)(param_2 + 0x10);
      uVar2 = *(ulong *)(param_2 + 8);
    }
    sVar1 = uVar3;
    if (uVar2 <= uVar3) {
      sVar1 = uVar2;
    }
    iVar8 = memcmp(pbVar5,pbVar4,sVar1);
    bVar7 = uVar2 < uVar3;
    if (iVar8 != 0) {
      bVar7 = iVar8 < 0;
    }
    param_3 = param_2;
    if (bVar7) goto LAB_0076fc80;
  }
  return;
}


/* ELF VA 0x0066fcb8 | FUN_0076fcb8 */

void FUN_0076fcb8(ulong *param_1,ulong *param_2)

{
  ulong *puVar1;
  void *__s1;
  size_t sVar2;
  ulong uVar3;
  byte bVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  byte *pbVar12;
  ulong *puVar13;
  long *plVar14;
  long *plVar15;
  byte *pbVar16;
  ulong *puVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a8;
  ulong uStack_a0;
  void *local_98;
  ulong uStack_90;
  byte local_88;
  ulong local_80;
  long *plStack_78;
  long local_68;
  
                    /* catch() { ... } // from try @ 0076f9b8 with catch @ 0076fcbc */
                    /* catch() { ... } // from try @ 0076f9a0 with catch @ 0076fcd4 */
  lVar5 = tpidr_el0;
                    /* catch() { ... } // from try @ 0076f98c with catch @ 0076fce8 */
                    /* catch() { ... } // from try @ 0076f980 with catch @ 0076fcec */
                    /* catch() { ... } // from try @ 0076f910 with catch @ 0076fcf0 */
                    /* catch() { ... } // from try @ 0076f8f8 with catch @ 0076fcf4 */
                    /* catch() { ... } // from try @ 0076f8e4 with catch @ 0076fcf8 */
  uVar10 = ((long)param_2 - (long)param_1 >> 4) * -0x3333333333333333;
                    /* catch() { ... } // from try @ 0076f8d4 with catch @ 0076fcfc */
  local_68 = *(long *)(lVar5 + 0x28);
                    /* catch() { ... } // from try @ 0076f8b8 with catch @ 0076fd00 */
                    /* catch() { ... } // from try @ 0076f894 with catch @ 0076fd04 */
                    /* catch() { ... } // from try @ 0076f87c with catch @ 0076fd08 */
  if ((long)uVar10 < 3) {
                    /* catch() { ... } // from try @ 0076f868 with catch @ 0076fd0c */
    if (1 < uVar10) {
      if (uVar10 != 2) goto LAB_0076fe1c;
      uVar10 = param_1[1];
      pbVar16 = (byte *)param_1[2];
      bVar4 = (byte)param_2[-10];
                    /* catch() { ... } // from try @ 0076f530 with catch @ 0076fd88 */
      if (((byte)*param_1 & 1) == 0) {
        pbVar16 = (byte *)((long)param_1 + 1);
        uVar10 = (ulong)(byte)((byte)*param_1 >> 1);
      }
      uVar3 = param_2[-9];
      pbVar12 = (byte *)param_2[-8];
                    /* catch() { ... } // from try @ 0076f51c with catch @ 0076fda0 */
      if ((bVar4 & 1) == 0) {
        pbVar12 = (byte *)((long)param_2 + -0x4f);
        uVar3 = (ulong)(bVar4 >> 1);
      }
      sVar2 = uVar10;
      if (uVar3 <= uVar10) {
        sVar2 = uVar3;
      }
      iVar7 = memcmp(pbVar12,pbVar16,sVar2);
                    /* catch() { ... } // from try @ 0076fbcc with catch @ 0076fdb8 */
                    /* catch() { ... } // from try @ 0076f308 with catch @ 0076fdbc */
      bVar6 = uVar3 < uVar10;
                    /* catch() { ... } // from try @ 0076fbb4 with catch @ 0076fdc0 */
                    /* catch() { ... } // from try @ 0076f2d0 with catch @ 0076fdc4 */
      if (iVar7 != 0) {
        bVar6 = iVar7 < 0;
      }
                    /* catch() { ... } // from try @ 0076f6d0 with catch @ 0076fdc8 */
                    /* catch() { ... } // from try @ 0076f494 with catch @ 0076fdcc */
      if (bVar6) {
                    /* catch() { ... } // from try @ 0076f5c4 with catch @ 0076fdd0 */
                    /* catch() { ... } // from try @ 0076f6f8 with catch @ 0076fdd4 */
                    /* catch() { ... } // from try @ 0076f4bc with catch @ 0076fdd8 */
        FUN_007701e0(param_1,param_2 + -10);
                    /* catch() { ... } // from try @ 0076f5ec with catch @ 0076fddc */
        bVar6 = true;
        if (*(long *)(lVar5 + 0x28) == local_68) {
          return;
        }
        goto LAB_007701dc;
      }
    }
  }
  else {
                    /* catch() { ... } // from try @ 0076f7c0 with catch @ 0076fd28 */
                    /* catch() { ... } // from try @ 0076f79c with catch @ 0076fd2c */
    if (uVar10 == 3) {
      FUN_0076facc(param_1,param_1 + 10,param_2 + -10);
      bVar6 = true;
      if (*(long *)(lVar5 + 0x28) == local_68) {
        return;
      }
      goto LAB_007701dc;
    }
    if (uVar10 == 4) {
                    /* catch() { ... } // from try @ 007700b4 with catch @ 00770158 */
      FUN_00770418(param_1,param_1 + 10,param_1 + 0x14,param_2 + -10);
      bVar6 = true;
      if (*(long *)(lVar5 + 0x28) == local_68) {
        return;
      }
      goto LAB_007701dc;
    }
    if (uVar10 == 5) {
                    /* catch() { ... } // from try @ 0076f784 with catch @ 0076fd44 */
                    /* catch() { ... } // from try @ 0076f770 with catch @ 0076fd48 */
                    /* catch() { ... } // from try @ 0076f760 with catch @ 0076fd4c */
                    /* catch() { ... } // from try @ 0076f744 with catch @ 0076fd50 */
                    /* catch() { ... } // from try @ 0076fc28 with catch @ 0076fd54 */
      FUN_0076f8c8(param_1,param_1 + 10,param_1 + 0x14,param_1 + 0x1e,param_2 + -10);
                    /* catch() { ... } // from try @ 0076f660 with catch @ 0076fd58 */
      bVar6 = true;
                    /* catch() { ... } // from try @ 0076f64c with catch @ 0076fd5c */
                    /* catch() { ... } // from try @ 0076f47c with catch @ 0076fd60 */
                    /* catch() { ... } // from try @ 0076f400 with catch @ 0076fd64 */
                    /* catch() { ... } // from try @ 0076f3ec with catch @ 0076fd68 */
      if (*(long *)(lVar5 + 0x28) == local_68) {
        return;
      }
      goto LAB_007701dc;
    }
LAB_0076fe1c:
                    /* catch() { ... } // from try @ 0076f114 with catch @ 0076fe1c */
                    /* catch() { ... } // from try @ 0076f1c8 with catch @ 0076fe20 */
                    /* catch() { ... } // from try @ 0076effc with catch @ 0076fe24
                       catch() { ... } // from try @ 0076f124 with catch @ 0076fe24
                       catch() { ... } // from try @ 0076f224 with catch @ 0076fe24
                       catch() { ... } // from try @ 0076f338 with catch @ 0076fe24 */
    FUN_0076facc(param_1,param_1 + 10,param_1 + 0x14);
    if (param_1 + 0x1e != param_2) {
      lVar18 = 0;
      iVar7 = 0;
      puVar13 = param_1 + 0x14;
      puVar17 = param_1 + 0x1e;
      do {
        pbVar16 = (byte *)puVar13[2];
        bVar6 = ((byte)*puVar13 & 1) == 0;
        if (bVar6) {
          pbVar16 = (byte *)((long)puVar13 + 1);
        }
        uVar10 = (ulong)(byte)((byte)*puVar13 >> 1);
        if (!bVar6) {
          uVar10 = puVar13[1];
        }
        uVar3 = puVar17[1];
        pbVar12 = (byte *)puVar17[2];
        if (((byte)*puVar17 & 1) == 0) {
          pbVar12 = (byte *)((long)puVar17 + 1);
          uVar3 = (ulong)(byte)((byte)*puVar17 >> 1);
        }
        sVar2 = uVar10;
        if (uVar3 <= uVar10) {
          sVar2 = uVar3;
        }
        iVar8 = memcmp(pbVar12,pbVar16,sVar2);
        bVar6 = uVar3 < uVar10;
        if (iVar8 != 0) {
          bVar6 = iVar8 < 0;
        }
        if (bVar6) {
          local_b0 = (void *)puVar17[2];
          uStack_b8 = puVar17[1];
          local_c0 = *puVar17;
          *puVar17 = 0;
          puVar17[1] = 0;
          local_88 = (byte)puVar17[7];
          uStack_a0 = puVar17[4];
          local_a8 = puVar17[3];
          local_98 = (void *)puVar17[5];
          uStack_90 = puVar17[6];
          plStack_78 = (long *)puVar17[9];
          local_80 = puVar17[8];
          puVar17[2] = 0;
          puVar17[3] = 0;
          puVar17[4] = 0;
          puVar17[5] = 0;
          puVar17[8] = 0;
          puVar17[9] = 0;
          lVar9 = lVar18;
          do {
            lVar11 = lVar9;
            pbVar16 = (byte *)((long)param_1 + lVar11 + 0xf0);
            if ((*pbVar16 & 1) != 0) {
              free(*(void **)((long)param_1 + lVar11 + 0x100));
            }
            pbVar12 = (byte *)((long)param_1 + lVar11 + 0xa0);
            uVar19 = *(undefined8 *)pbVar12;
            *pbVar12 = 0;
            *(byte *)((long)param_1 + lVar11 + 0xa1) = 0;
            *(undefined8 *)((long)param_1 + lVar11 + 0xf8) =
                 *(undefined8 *)((long)param_1 + lVar11 + 0xa8);
            *(undefined8 *)pbVar16 = uVar19;
            *(undefined8 *)((long)param_1 + lVar11 + 0x100) =
                 *(undefined8 *)((long)param_1 + lVar11 + 0xb0);
            if ((*(byte *)((long)param_1 + lVar11 + 0x108) & 1) != 0) {
              free(*(void **)((long)param_1 + lVar11 + 0x118));
            }
            uVar19 = *(undefined8 *)((long)param_1 + lVar11 + 0xb8);
            *(byte *)((long)param_1 + lVar11 + 0xb8) = 0;
            *(undefined8 *)((long)param_1 + lVar11 + 0x118) =
                 *(undefined8 *)((long)param_1 + lVar11 + 200);
                    /* try { // try from 0076ff7c to 008700b3 has its CatchHandler @ 0076ff7c
                       catch() { ... } // from try @ 0076ff7c with catch @ 0076ff7c
                       catch() { ... } // from try @ 007700bc with catch @ 0076ff7c */
            plVar14 = *(long **)((long)param_1 + lVar11 + 0x138);
            *(undefined8 *)((long)param_1 + lVar11 + 0x110) =
                 *(undefined8 *)((long)param_1 + lVar11 + 0xc0);
            *(undefined8 *)((long)param_1 + lVar11 + 0x108) = uVar19;
            uVar20 = *(undefined8 *)((long)param_1 + lVar11 + 0xe8);
            uVar19 = *(undefined8 *)((long)param_1 + lVar11 + 0xe0);
            *(byte *)((long)param_1 + lVar11 + 0xb9) = 0;
            *(undefined8 *)((long)param_1 + lVar11 + 0x120) =
                 *(undefined8 *)((long)param_1 + lVar11 + 0xd0);
            *(byte *)((long)param_1 + lVar11 + 0x128) = *(byte *)((long)param_1 + lVar11 + 0xd8);
            pbVar16 = (byte *)((long)param_1 + lVar11 + 0xe0);
            pbVar16[0] = 0;
            pbVar16[1] = 0;
            pbVar16[2] = 0;
            pbVar16[3] = 0;
            pbVar16[4] = 0;
            pbVar16[5] = 0;
            pbVar16[6] = 0;
            pbVar16[7] = 0;
            pbVar16 = (byte *)((long)param_1 + lVar11 + 0xe8);
            pbVar16[0] = 0;
            pbVar16[1] = 0;
            pbVar16[2] = 0;
            pbVar16[3] = 0;
            pbVar16[4] = 0;
            pbVar16[5] = 0;
            pbVar16[6] = 0;
            pbVar16[7] = 0;
            *(undefined8 *)((long)param_1 + lVar11 + 0x138) = uVar20;
            *(undefined8 *)((long)param_1 + lVar11 + 0x130) = uVar19;
            if ((plVar14 != (long *)0x0) &&
               (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar14 + 1), lVar9 == 0)) {
              (**(code **)(*plVar14 + 0x10))(plVar14);
              FUN_00825464(plVar14);
            }
            if (lVar11 == -0xa0) {
              bVar4 = (byte)*param_1;
              puVar13 = param_1;
              goto joined_r0x00770050;
            }
            bVar4 = *(byte *)((long)param_1 + lVar11 + 0x50);
            uVar10 = (ulong)(bVar4 >> 1);
            pbVar16 = (byte *)((long)param_1 + lVar11 + 0x51);
            if ((bVar4 & 1) != 0) {
              uVar10 = *(ulong *)((long)param_1 + lVar11 + 0x58);
              pbVar16 = *(byte **)((long)param_1 + lVar11 + 0x60);
            }
            __s1 = (void *)((ulong)&local_c0 | 1);
            uVar3 = local_c0 >> 1 & 0x7f;
            if ((local_c0 & 1) != 0) {
              __s1 = local_b0;
              uVar3 = uStack_b8;
            }
            sVar2 = uVar10;
            if (uVar3 <= uVar10) {
              sVar2 = uVar3;
            }
            iVar8 = memcmp(__s1,pbVar16,sVar2);
            bVar6 = uVar3 < uVar10;
            if (iVar8 != 0) {
              bVar6 = iVar8 < 0;
            }
            lVar9 = lVar11 + -0x50;
          } while (bVar6);
          puVar13 = (ulong *)((long)param_1 + lVar11 + 0xa0);
          bVar4 = (byte)*puVar13;
joined_r0x00770050:
          if ((bVar4 & 1) != 0) {
            free((void *)puVar13[2]);
          }
          uVar10 = local_c0;
          local_c0 = local_c0 & 0xffffffffffff0000;
          puVar13[2] = (ulong)local_b0;
          puVar13[1] = uStack_b8;
          *puVar13 = uVar10;
          if ((*(byte *)((long)param_1 + lVar11 + 0xb8) & 1) != 0) {
            free((void *)puVar13[5]);
          }
          plVar14 = plStack_78;
          uVar3 = local_80;
          uVar10 = local_a8;
          local_a8 = local_a8 & 0xffffffffffff0000;
          *(ulong *)((long)param_1 + lVar11 + 0xc0) = uStack_a0;
          *(ulong *)((long)param_1 + lVar11 + 0xb8) = uVar10;
          *(void **)((long)param_1 + lVar11 + 200) = local_98;
          *(ulong *)((long)param_1 + lVar11 + 0xd0) = uStack_90;
          *(byte *)((long)param_1 + lVar11 + 0xd8) = local_88;
          local_80 = 0;
          plStack_78 = (long *)0x0;
          *(ulong *)((long)param_1 + lVar11 + 0xe0) = uVar3;
          plVar15 = (long *)puVar13[9];
          puVar13[9] = (ulong)plVar14;
                    /* try { // try from 007700b4 to 008700bb has its CatchHandler @ 00770158 */
          plVar14 = plStack_78;
                    /* try { // try from 007700bc to 0087017f has its CatchHandler @ 0076ff7c */
          if ((plVar15 != (long *)0x0) &&
             (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar15 + 1), plVar14 = plStack_78, lVar9 == 0
             )) {
            (**(code **)(*plVar15 + 0x10))(plVar15);
            FUN_00825464(plVar15);
            plVar14 = plStack_78;
          }
          plStack_78 = plVar14;
          if ((plVar14 != (long *)0x0) &&
             (lVar9 = FUN_0086d350(0xffffffffffffffff,plVar14 + 1), lVar9 == 0)) {
            (**(code **)(*plVar14 + 0x10))(plVar14);
            FUN_00825464(plVar14);
          }
          if ((local_a8 & 1) != 0) {
            free(local_98);
          }
          if ((local_c0 & 1) != 0) {
            free(local_b0);
          }
          iVar7 = iVar7 + 1;
          if (iVar7 == 8) {
            bVar6 = puVar17 + 10 == param_2;
            if (*(long *)(lVar5 + 0x28) == local_68) {
              return;
            }
            goto LAB_007701dc;
          }
        }
        puVar1 = puVar17 + 10;
        lVar18 = lVar18 + 0x50;
        puVar13 = puVar17;
        puVar17 = puVar1;
      } while (puVar1 != param_2);
      bVar6 = true;
      if (*(long *)(lVar5 + 0x28) == local_68) {
        return;
      }
      goto LAB_007701dc;
    }
  }
                    /* catch() { ... } // from try @ 0076f818 with catch @ 0076fd10 */
  bVar6 = true;
                    /* catch() { ... } // from try @ 0076f858 with catch @ 0076fd14 */
                    /* catch() { ... } // from try @ 0076f800 with catch @ 0076fd18 */
                    /* catch() { ... } // from try @ 0076f83c with catch @ 0076fd1c */
                    /* catch() { ... } // from try @ 0076f7ec with catch @ 0076fd20 */
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
LAB_007701dc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(bVar6);
}


/* ELF VA 0x006701e0 | FUN_007701e0 */

void FUN_007701e0(byte *param_1,byte *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  byte *pbVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined2 local_82;
  undefined6 uStack_80;
  undefined6 local_78;
  undefined2 uStack_72;
  
  lVar10 = tpidr_el0;
  lVar12 = *(long *)(lVar10 + 0x28);
  uVar13 = *(undefined8 *)(param_1 + 2);
  uVar1 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  bVar5 = param_1[0x19];
  uVar19 = *(undefined8 *)(param_1 + 0x48);
  uVar18 = *(undefined8 *)(param_1 + 0x40);
  bVar6 = *param_1;
  bVar7 = param_1[1];
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  pbVar16 = param_1 + 0x18;
  bVar4 = *pbVar16;
  uVar15 = *(undefined8 *)(param_1 + 0x1a);
  local_78 = (undefined6)uVar13;
  uVar13 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x28);
  pbVar16[0] = 0;
  pbVar16[1] = 0;
  pbVar16[2] = 0;
  pbVar16[3] = 0;
  pbVar16[4] = 0;
  pbVar16[5] = 0;
  pbVar16[6] = 0;
  pbVar16[7] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  uVar20 = *(undefined8 *)(param_2 + 8);
  uVar14 = *(undefined8 *)param_2;
  uStack_72 = (undefined2)uVar1;
  uStack_80 = (undefined6)((ulong)uVar13 >> 0x10);
  uVar13 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  bVar8 = param_1[0x38];
  *(undefined8 *)(param_1 + 8) = uVar20;
  *(undefined8 *)param_1 = uVar14;
  param_2[0] = 0;
  param_2[1] = 0;
  local_82 = (undefined2)((ulong)uVar15 >> 0x30);
  if ((*pbVar16 & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  uVar20 = *(undefined8 *)(param_2 + 0x20);
  uVar14 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x20) = uVar20;
  *(undefined8 *)pbVar16 = uVar14;
  uVar14 = *(undefined8 *)(param_2 + 0x30);
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_1[0x38] = param_2[0x38];
  *(undefined8 *)(param_1 + 0x30) = uVar14;
  uVar20 = *(undefined8 *)(param_2 + 0x48);
  uVar14 = *(undefined8 *)(param_2 + 0x40);
  param_2[0x40] = 0;
  param_2[0x41] = 0;
  param_2[0x42] = 0;
  param_2[0x43] = 0;
  param_2[0x44] = 0;
  param_2[0x45] = 0;
  param_2[0x46] = 0;
  param_2[0x47] = 0;
  param_2[0x48] = 0;
  param_2[0x49] = 0;
  param_2[0x4a] = 0;
  param_2[0x4b] = 0;
  param_2[0x4c] = 0;
  param_2[0x4d] = 0;
  param_2[0x4e] = 0;
  param_2[0x4f] = 0;
  plVar17 = *(long **)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x48) = uVar20;
  *(undefined8 *)(param_1 + 0x40) = uVar14;
  if ((plVar17 == (long *)0x0) ||
     (lVar11 = FUN_0086d350(0xffffffffffffffff,plVar17 + 1), lVar11 != 0)) {
    bVar9 = *param_2;
  }
  else {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    FUN_00825464(plVar17);
    bVar9 = *param_2;
  }
  if ((bVar9 & 1) != 0) {
    free(*(void **)(param_2 + 0x10));
  }
  *param_2 = bVar6;
                    /* try { // try from 00770310 to 00870383 has its CatchHandler @ 00770310
                       catch() { ... } // from try @ 00770310 with catch @ 00770310
                       catch() { ... } // from try @ 00770394 with catch @ 00770310 */
  param_2[1] = bVar7;
  *(ulong *)(param_2 + 2) = CONCAT26(uStack_72,local_78);
  *(undefined8 *)(param_2 + 8) = uVar1;
  *(undefined8 *)(param_2 + 0x10) = uVar2;
  if ((param_2[0x18] & 1) != 0) {
    free(*(void **)(param_2 + 0x28));
  }
  plVar17 = *(long **)(param_2 + 0x48);
  param_2[0x18] = bVar4;
  param_2[0x19] = bVar5;
  *(undefined8 *)(param_2 + 0x1a) = uVar15;
  *(undefined8 *)(param_2 + 0x48) = uVar19;
  *(undefined8 *)(param_2 + 0x40) = uVar18;
  *(ulong *)(param_2 + 0x20) = CONCAT62(uStack_80,local_82);
  *(undefined8 *)(param_2 + 0x28) = uVar3;
  *(undefined8 *)(param_2 + 0x30) = uVar13;
  param_2[0x38] = bVar8;
  if ((plVar17 == (long *)0x0) ||
     (lVar11 = FUN_0086d350(0xffffffffffffffff,plVar17 + 1), lVar11 != 0)) {
    if (*(long *)(lVar10 + 0x28) == lVar12) {
                    /* try { // try from 00770384 to 00870393 has its CatchHandler @ 007704cc */
                    /* try { // try from 00770394 to 00870523 has its CatchHandler @ 00770310 */
      return;
    }
  }
  else {
    (**(code **)(*plVar17 + 0x10))(plVar17);
    if (*(long *)(lVar10 + 0x28) == lVar12) {
      FUN_00825464(plVar17);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00670418 | FUN_00770418 */

void FUN_00770418(byte *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  size_t sVar1;
  ulong uVar2;
  ulong uVar3;
  byte *pbVar4;
  byte *pbVar5;
  bool bVar6;
  int iVar7;
  
  FUN_0076facc();
  uVar2 = *(ulong *)(param_3 + 8);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
    uVar2 = (ulong)(*param_3 >> 1);
  }
  uVar3 = *(ulong *)(param_4 + 8);
  pbVar5 = *(byte **)(param_4 + 0x10);
  if ((*param_4 & 1) == 0) {
    pbVar5 = param_4 + 1;
    uVar3 = (ulong)(*param_4 >> 1);
  }
  sVar1 = uVar2;
  if (uVar3 <= uVar2) {
    sVar1 = uVar3;
  }
  iVar7 = memcmp(pbVar5,pbVar4,sVar1);
  bVar6 = uVar3 < uVar2;
  if (iVar7 != 0) {
    bVar6 = iVar7 < 0;
  }
  if (bVar6) {
    FUN_007701e0(param_3,param_4);
    uVar2 = *(ulong *)(param_2 + 8);
    pbVar4 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      pbVar4 = param_2 + 1;
      uVar2 = (ulong)(*param_2 >> 1);
    }
                    /* catch() { ... } // from try @ 00770384 with catch @ 007704cc */
    pbVar5 = param_3 + 1;
    uVar3 = (ulong)(*param_3 >> 1);
    if ((*param_3 & 1) != 0) {
      pbVar5 = *(byte **)(param_3 + 0x10);
      uVar3 = *(ulong *)(param_3 + 8);
    }
    sVar1 = uVar2;
    if (uVar3 <= uVar2) {
      sVar1 = uVar3;
    }
    iVar7 = memcmp(pbVar5,pbVar4,sVar1);
    bVar6 = uVar3 < uVar2;
    if (iVar7 != 0) {
      bVar6 = iVar7 < 0;
    }
    if (bVar6) {
      FUN_007701e0(param_2,param_3);
      uVar2 = *(ulong *)(param_1 + 8);
      pbVar4 = *(byte **)(param_1 + 0x10);
      if ((*param_1 & 1) == 0) {
        pbVar4 = param_1 + 1;
        uVar2 = (ulong)(*param_1 >> 1);
      }
      pbVar5 = param_2 + 1;
      uVar3 = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar5 = *(byte **)(param_2 + 0x10);
        uVar3 = *(ulong *)(param_2 + 8);
      }
      sVar1 = uVar2;
      if (uVar3 <= uVar2) {
        sVar1 = uVar3;
      }
      iVar7 = memcmp(pbVar5,pbVar4,sVar1);
      bVar6 = uVar3 < uVar2;
      if (iVar7 != 0) {
        bVar6 = iVar7 < 0;
      }
      if (bVar6) {
        FUN_007701e0(param_1,param_2);
        return;
      }
    }
  }
  return;
}


/* ELF VA 0x006705a4 | FUN_007705a4 */

long * FUN_007705a4(long *param_1,byte *param_2,byte *param_3,long *param_4)

{
  void *__s2;
  size_t __n;
  ulong uVar1;
  byte *__s1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long lVar14;
  
  lVar11 = tpidr_el0;
                    /* try { // try from 007705d4 to 00870623 has its CatchHandler @ 007705d4
                       catch() { ... } // from try @ 007705d4 with catch @ 007705d4
                       catch() { ... } // from try @ 00770630 with catch @ 007705d4 */
  lVar8 = *(long *)(lVar11 + 0x28);
  plVar12 = param_1 + 1;
  plVar9 = (long *)*plVar12;
  plVar13 = plVar12;
  if (plVar9 != (long *)0x0) {
    uVar1 = *(ulong *)(param_2 + 8);
    __s1 = *(byte **)(param_2 + 0x10);
    if ((*param_2 & 1) == 0) {
      __s1 = param_2 + 1;
      uVar1 = (ulong)(*param_2 >> 1);
    }
    do {
      while( true ) {
        plVar12 = plVar9;
                    /* try { // try from 00770624 to 0087062f has its CatchHandler @ 007706c8 */
                    /* try { // try from 00770630 to 00870703 has its CatchHandler @ 007705d4 */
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
        iVar4 = memcmp(__s1,__s2,__n);
        bVar2 = uVar1 < uVar3;
        if (iVar4 != 0) {
          bVar2 = iVar4 < 0;
        }
        if (bVar2) break;
        uVar5 = memcmp(__s2,__s1,__n);
        uVar6 = (ulong)uVar5;
        bVar2 = uVar3 < uVar1;
        if (uVar5 != 0) {
          bVar2 = (int)uVar5 < 0;
        }
        if (!bVar2) {
          uVar7 = 0;
          lVar11 = *(long *)(lVar11 + 0x28);
          plVar9 = plVar12;
          goto joined_r0x00770754;
        }
        plVar9 = (long *)plVar12[1];
        if ((long *)plVar12[1] == (long *)0x0) {
          plVar13 = plVar12 + 1;
          goto LAB_007706a8;
        }
      }
      plVar9 = (long *)*plVar12;
      plVar13 = plVar12;
    } while ((long *)*plVar12 != (long *)0x0);
  }
LAB_007706a8:
  plVar9 = (long *)FUN_0086ab34(0x40);
  if ((*param_3 & 1) == 0) {
    lVar14 = *(long *)param_3;
                    /* catch() { ... } // from try @ 00770624 with catch @ 007706c8 */
    lVar10 = *(long *)(param_3 + 0x10);
    plVar9[5] = *(long *)(param_3 + 8);
    plVar9[4] = lVar14;
    plVar9[6] = lVar10;
  }
  else {
    FUN_002f188c(plVar9 + 4,*(undefined8 *)(param_3 + 0x10),*(undefined8 *)(param_3 + 8));
  }
  *plVar9 = 0;
  plVar9[1] = 0;
  plVar9[2] = (long)plVar12;
  plVar9[7] = *param_4;
  *plVar13 = (long)plVar9;
                    /* try { // try from 00770704 to 0087079f has its CatchHandler @ 00770704
                       catch() { ... } // from try @ 00770704 with catch @ 00770704
                       catch() { ... } // from try @ 007708ec with catch @ 00770704
                       catch() { ... } // from try @ 00770a38 with catch @ 00770704
                       catch() { ... } // from try @ 00770c5c with catch @ 00770704
                       catch() { ... } // from try @ 00770da8 with catch @ 00770704
                       catch() { ... } // from try @ 00770ea0 with catch @ 00770704
                       catch() { ... } // from try @ 007710b8 with catch @ 00770704
                       catch() { ... } // from try @ 007710fc with catch @ 00770704 */
  plVar12 = plVar9;
  if (*(long *)*param_1 != 0) {
    *param_1 = *(long *)*param_1;
    plVar12 = (long *)*plVar13;
  }
  uVar6 = FUN_003232f4(param_1[1],plVar12);
  uVar7 = 1;
  param_1[2] = param_1[2] + 1;
  lVar11 = *(long *)(lVar11 + 0x28);
joined_r0x00770754:
  if (lVar11 != lVar8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6,uVar7);
  }
  return plVar9;
}


/* ELF VA 0x006707a8 | FUN_007707a8 */

bool FUN_007707a8(char *param_1,char *param_2)

{
  long lVar1;
  bool bVar2;
  size_t __n;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  void *__dest;
  undefined8 local_68;
  ulong local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*param_1 != '\x01') {
    uVar4 = FUN_0086ac5c(0x20);
    local_68 = FUN_00365b9c(param_1);
                    /* try { // try from 007708e4 to 008708eb has its CatchHandler @ 00771168 */
                    /* try { // try from 007708ec to 00870a2f has its CatchHandler @ 00770704 */
    FUN_0036efe8(&local_60,"cannot use erase() with ",&local_68);
    FUN_0036edf8(uVar4,0x133,&local_60,param_1);
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar4,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_007709b0;
  }
                    /* try { // try from 007707dc to 0087087b has its CatchHandler @ 0077113c */
  lVar5 = *(long *)(param_1 + 8);
  __n = strlen(param_2);
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_60);
    }
    goto LAB_007709b0;
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00770834;
  }
  else {
    __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
    local_60 = (__n | 0xf) + 2;
    local_58 = __n;
    local_50 = __dest;
LAB_00770834:
    memcpy(__dest,param_2,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
  lVar3 = FUN_003a9d58(lVar5,&local_60);
  bVar2 = lVar5 + 8 != lVar3;
  if (bVar2) {
    FUN_0036f07c(lVar5);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return bVar2;
  }
LAB_007709b0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006709b4 | FUN_007709b4 */

bool FUN_007709b4(char *param_1,undefined8 *param_2)

{
  long lVar1;
  bool bVar2;
  size_t __n;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  char *__s;
  void *__dest;
  undefined8 local_68;
  ulong local_60;
  size_t local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*param_1 != '\x01') {
    uVar4 = FUN_0086ac5c(0x20);
    local_68 = FUN_00365b9c(param_1);
    FUN_0036efe8(&local_60,"cannot use erase() with ",&local_68);
    FUN_0036edf8(uVar4,0x133,&local_60,param_1);
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar4,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_00770bbc;
  }
  __s = (char *)*param_2;
  lVar5 = *(long *)(param_1 + 8);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
    if (*(long *)(lVar1 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_60);
    }
    goto LAB_00770bbc;
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)((int)__n << 1));
    if (__n != 0) goto LAB_00770a40;
  }
  else {
    __dest = (void *)FUN_0086ab34((__n | 0xf) + 1);
                    /* try { // try from 00770a30 to 00870a37 has its CatchHandler @ 00771164 */
    local_60 = (__n | 0xf) + 2;
                    /* try { // try from 00770a38 to 00870b9f has its CatchHandler @ 00770704 */
    local_58 = __n;
    local_50 = __dest;
LAB_00770a40:
    memmove(__dest,__s,__n);
  }
  *(undefined1 *)((long)__dest + __n) = 0;
  lVar3 = FUN_003a9d58(lVar5,&local_60);
  bVar2 = lVar5 + 8 != lVar3;
  if (bVar2) {
    FUN_0036f07c(lVar5);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return bVar2;
  }
LAB_00770bbc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00670bc0 | FUN_00770bc0 */

void FUN_00770bc0(byte *param_1)

{
  FUN_003234a8(param_1 + 0x80,*(undefined8 *)(param_1 + 0x88));
  FUN_0077b798(param_1 + 0x68,*(undefined8 *)(param_1 + 0x70));
  FUN_0077b7f4(param_1 + 0x50,*(undefined8 *)(param_1 + 0x58));
  FUN_00366678(param_1 + 0x48,param_1[0x40]);
  FUN_00366678(param_1 + 0x38,param_1[0x30]);
  if ((param_1[0x18] & 1) != 0) {
    free(*(void **)(param_1 + 0x28));
  }
  if ((*param_1 & 1) == 0) {
    return;
  }
  free(*(void **)(param_1 + 0x10));
  return;
}


/* ELF VA 0x00670c54 | FUN_00770c54 */
/* Ghidra could not produce C. Instructions recovered for this function:
  00670c54  paciasp
  00670c58  stp x29,x30,[sp, #-0x60]!
  00670c5c  stp x28,x27,[sp, #0x10]
  00670c60  stp x26,x25,[sp, #0x20]
  00670c64  stp x24,x23,[sp, #0x30]
  00670c68  stp x22,x21,[sp, #0x40]
  00670c6c  stp x20,x19,[sp, #0x50]
  00670c70  mov x29,sp
  00670c74  sub sp,sp,#0x690
  00670c78  mrs x8,tpidr_el0
  00670c7c  str x8,[sp, #0x30]
  00670c80  ldr x8,[x8, #0x28]
  00670c84  stur x8,[x29, #-0x18]
  00670c88  ldrb w8,[x0]
  00670c8c  ldp x10,x9,[x0, #0x8]
  00670c90  stp xzr,xzr,[x29, #-0xe0]
  00670c94  lsr x11,x8,#0x1
  00670c98  tst w8,#0x1
  00670c9c  stur xzr,[x29, #-0xd0]
  00670ca0  csinc x1,x9,x0,ne
  00670ca4  str x0,[sp, #0x50]
  00670ca8  csel x8,x11,x10,eq
  00670cac  sub x0,x29,#0xe0
  00670cb0  add x2,x1,x8
  00670cb4  bl 0x00414fb0
  00670cb8  adrp x8,0x98e000
  00670cbc  add x8,x8,#0x1b8
  00670cc0  ldarb w8,[x8]
  00670cc4  tbz w8,#0x0,0x0077475c
  00670cc8  adrp x8,0x98e000
  00670ccc  add x27,sp,#0x410
  00670cd0  str xzr,[sp, #0x420]
  00670cd4  ldr x1,[x8, #0x1b0]
  00670cd8  ldr x8,[sp, #0x50]
  00670cdc  str xzr,[sp, #0x410]
  00670ce0  str xzr,[sp, #0x418]
  00670ce4  add x22,x8,#0x1
  00670ce8  sub x2,x1,#0x1
  00670cec  ldrb w8,[x2, #0x1]!
  00670cf0  cbnz w8,0x00770cec
  00670cf4  add x0,sp,#0x410
  00670cf8  bl 0x00414fb0
  00670cfc  add x8,sp,#0x240
  00670d00  sub x0,x29,#0xe0
  00670d04  add x1,sp,#0x410
  00670d08  bl 0x00633124
  00670d0c  ldrb w8,[sp, #0x410]
  00670d10  tbnz w8,#0x0,0x00770d30
  00670d14  ldurb w8,[x29, #-0xe0]
  00670d18  tbnz w8,#0x0,0x00770d40
  00670d1c  adrp x8,0x98e000
  00670d20  add x8,x8,#0x1d0
  00670d24  ldarb w8,[x8]
  00670d28  tbnz w8,#0x0,0x00770d58
  00670d2c  b 0x00774794
  00670d30  ldr x0,[sp, #0x420]
  00670d34  bl 0x0086ac1c
  00670d38  ldurb w8,[x29, #-0xe0]
  00670d3c  tbz w8,#0x0,0x00770d1c
  00670d40  ldur x0,[x29, #-0xd0]
  00670d44  bl 0x0086ac1c
  00670d48  adrp x8,0x98e000
  00670d4c  add x8,x8,#0x1d0
  00670d50  ldarb w8,[x8]
  00670d54  tbz w8,#0x0,0x00774794
  00670d58  adrp x8,0x98e000
  00670d5c  stp xzr,xzr,[x29, #-0xd8]
  00670d60  ldr x1,[x8, #0x1c8]
  00670d64  stur xzr,[x29, #-0xe0]
  00670d68  sub x2,x1,#0x1
  00670d6c  ldrb w8,[x2, #0x1]!
  00670d70  cbnz w8,0x00770d6c
  00670d74  sub x0,x29,#0xe0
  00670d78  bl 0x00414fb0
  00670d7c  add x8,sp,#0x228
  00670d80  add x0,sp,#0x240
  00670d84  sub x1,x29,#0xe0
  00670d88  bl 0x00633124
  00670d8c  ldurb w8,[x29, #-0xe0]
  00670d90  tbz w8,#0x0,0x00770d9c
  00670d94  ldur x0,[x29, #-0xd0]
  00670d98  bl 0x0086ac1c
  00670d9c  add x0,sp,#0x228
  00670da0  mov x1,xzr
  00670da4  bl 0x008503fc
  00670da8  mov x20,x0
  00670dac  mov x21,x1
  00670db0  add x0,sp,#0x228
  00670db4  mov x1,xzr
  00670db8  bl 0x0085023c
  00670dbc  str x0,[sp, #0x48]
  00670dc0  ldr x10,[sp, #0x50]
  00670dc4  stp xzr,xzr,[x29, #-0xe0]
  00670dc8  stur xzr,[x29, #-0xd0]
  00670dcc  ldrb w8,[x10]
  00670dd0  ldp x10,x9,[x10, #0x8]
  00670dd4  lsr x11,x8,#0x1
  00670dd8  tst w8,#0x1
  00670ddc  csel x1,x22,x9,eq
  00670de0  csel x8,x11,x10,eq
  00670de4  sub x0,x29,#0xe0
  00670de8  add x2,x1,x8
  00670dec  sub x19,x29,#0xe0
  00670df0  bl 0x00414fb0
  00670df4  ldurb w8,[x29, #-0xe0]
  00670df8  ldp x10,x9,[x29, #-0xd8]
  00670dfc  orr x12,x19,#0x1
  00670e00  lsr x11,x8,#0x1
  00670e04  tst w8,#0x1
  00670e08  csel x1,x12,x9,eq
  00670e0c  csel x2,x11,x10,eq
  00670e10  adrp x0,0x98d000
  00670e14  add x0,x0,#0xec0
  00670e18  bl 0x0082424c
  00670e1c  cbnz w0,0x00770e68
  00670e20  adrp x8,0x98d000
  00670e24  add x8,x8,#0xef0
  00670e28  ldrb w9,[x8]
  00670e2c  cbz w9,0x00770e68
  00670e30  ldp x8,x9,[x8, #0x70]
  00670e34  cmp x9,x21
  00670e38  ccmp x8,x20,#0x0,eq
  00670e3c  b.ne 0x00770e68
  00670e40  adrp x8,0x98d000
  00670e44  ldurb w9,[x29, #-0xe0]
  00670e48  ldr x19,[x8, #0xf70]
  00670e4c  tbz w9,#0x0,0x00770e58
  00670e50  ldur x0,[x29, #-0xd0]
  00670e54  bl 0x0086ac1c
  00670e58  ldr x8,[sp, #0x48]
  00670e5c  cmp x19,x8
  00670e60  b.ne 0x00770e78
  00670e64  b 0x007745bc
  00670e68  ldurb w8,[x29, #-0xe0]
  00670e6c  tbz w8,#0x0,0x00770e78
  00670e70  ldur x0,[x29, #-0xd0]
  00670e74  bl 0x0086ac1c
  00670e78  add x0,sp,#0x218
  00670e7c  add x1,sp,#0x228
  00670e80  bl 0x00775c44
  00670e84  adrp x8,0x98e000
  00670e88  add x8,x8,#0x218
  00670e8c  ldarb w8,[x8]
  00670e90  str x20,[sp, #0x40]
  00670e94  str x21,[sp, #0x28]
  00670e98  tbz w8,#0x0,0x007747fc
  00670e9c  adrp x8,0x98e000
  00670ea0  ldr x8,[x8, #0x210]
  00670ea4  str x8,[sp, #0x410]
  00670ea8  add x0,sp,#0x218
  00670eac  add x1,sp,#0x410
  00670eb0  bl 0x00532604
  00670eb4  adrp x8,0x15d000
  00670eb8  mov w19,wzr
  00670ebc  sub x20,x29,#0xe0
  00670ec0  ldr q0,[x8, #0xb30]
  00670ec4  mov w1,#0x5
  00670ec8  stur q0,[x29, #-0xe0]
  00670ecc  ldr d0,[x0, #0x8]
  00670ed0  ldrb w9,[x0]
  00670ed4  fcmp d0,d0
  00670ed8  ccmp w9,#0x7,#0x0,vs
  00670edc  cset w8,eq
  00670ee0  cmp w9,#0x9
  00670ee4  b.eq 0x00770efc
  00670ee8  tbnz w8,#0x0,0x00770efc
  00670eec  sub x1,x29,#0xe0
  00670ef0  bl 0x003c31b4
  00670ef4  ldurb w1,[x29, #-0xe0]
  00670ef8  eor w19,w0,#0x1
  00670efc  orr x0,x20,#0x8
  00670f00  bl 0x00366678
  00670f04  tbnz w19,#0x0,0x007746d8
  00670f08  adrp x8,0x98e000
  00670f0c  add x8,x8,#0x230
  00670f10  ldarb w8,[x8]
  00670f14  tbz w8,#0x0,0x00774838
  00670f18  adrp x8,0x98e000
  00670f1c  ldr x8,[x8, #0x228]
  00670f20  str x8,[sp, #0x3b0]
  00670f24  add x0,sp,#0x218
  00670f28  add x1,sp,#0x3b0
  00670f2c  bl 0x00532604
  00670f30  adrp x8,0x98e000
  00670f34  add x8,x8,#0x248
  00670f38  ldarb w8,[x8]
  00670f3c  tbz w8,#0x0,0x00774874
  00670f40  adrp x8,0x98e000
  00670f44  ldr x1,[x8, #0x240]
  00670f48  bl 0x00753864
  00670f4c  tbnz w0,#0x0,0x007746d8
  00670f50  adrp x8,0x98e000
  00670f54  add x8,x8,#0x260
  00670f58  ldarb w8,[x8]
  00670f5c  tbz w8,#0x0,0x007748c4
  00670f60  adrp x8,0x98e000
  00670f64  ldr x8,[x8, #0x258]
  00670f68  str x8,[sp, #0x2c0]
  00670f6c  add x0,sp,#0x218
  00670f70  add x1,sp,#0x2c0
  00670f74  bl 0x00532604
  00670f78  adrp x1,0x170000
  00670f7c  add x1,x1,#0xecf
  00670f80  bl 0x00775fe8
  00670f84  tbnz w0,#0x0,0x007746d8
  00670f88  adrp x8,0x98e000
  00670f8c  add x8,x8,#0x278
  00670f90  ldarb w8,[x8]
  00670f94  tbz w8,#0x0,0x00774900
  00670f98  adrp x8,0x98e000
  00670f9c  ldr x8,[x8, #0x270]
  00670fa0  str x8,[sp, #0x568]
  00670fa4  add x0,sp,#0x218
  00670fa8  add x1,sp,#0x568
  00670fac  bl 0x00532604
  00670fb0  ldrb w8,[x0]
  00670fb4  cmp w8,#0x1
  00670fb8  b.ne 0x007746d8
  00670fbc  adrp x8,0x98e000
  00670fc0  add x8,x8,#0x290
  00670fc4  ldarb w8,[x8]
  00670fc8  tbz w8,#0x0,0x0077493c
  00670fcc  adrp x8,0x98e000
  00670fd0  ldr x8,[x8, #0x288]
  00670fd4  str x8,[sp, #0x538]
  00670fd8  add x0,sp,#0x218
  00670fdc  add x1,sp,#0x538
  00670fe0  bl 0x00532604
  00670fe4  ldrb w8,[x0]
  00670fe8  cmp w8,#0x2
  00670fec  b.ne 0x007746d8
  00670ff0  adrp x8,0x98e000
  00670ff4  add x8,x8,#0x2a8
  00670ff8  ldarb w8,[x8]
  00670ffc  tbz w8,#0x0,0x00774978
  00671000  adrp x8,0x98e000
  00671004  ldr x8,[x8, #0x2a0]
  00671008  str x8,[sp, #0x508]
  0067100c  add x0,sp,#0x218
  00671010  add x1,sp,#0x508
  00671014  bl 0x00532604
  00671018  ldrb w8,[x0]
  0067101c  cmp w8,#0x1
  00671020  b.eq 0x00771040
  00671024  cmp w8,#0x2
  00671028  b.ne 0x00771050
  0067102c  ldr x8,[x0, #0x8]
  00671030  ldp x8,x9,[x8]
  00671034  sub x8,x9,x8
  00671038  asr x8,x8,#0x4
  0067103c  b 0x00771048
  00671040  ldr x8,[x0, #0x8]
  00671044  ldr x8,[x8, #0x10]
  00671048  cmp x8,#0x401
  0067104c  b.cs 0x007746d8
  00671050  ldr x10,[sp, #0x50]
  00671054  stp xzr,xzr,[x29, #-0xe0]
  00671058  stur xzr,[x29, #-0xd0]
  0067105c  ldrb w8,[x10]
  00671060  ldp x10,x9,[x10, #0x8]
  00671064  lsr x11,x8,#0x1
  00671068  tst w8,#0x1
  0067106c  csel x1,x22,x9,eq
  00671070  csel x8,x11,x10,eq
  00671074  sub x0,x29,#0xe0
  00671078  add x2,x1,x8
  0067107c  bl 0x00414fb0
  00671080  adrp x8,0x98e000
  00671084  add x8,x8,#0x2f0
  00671088  ldarb w8,[x8]
  0067108c  tbz w8,#0x0,0x007749b4
  00671090  adrp x8,0x98e000
  00671094  str xzr,[sp, #0x420]
  00671098  ldr x1,[x8, #0x2e8]
  0067109c  str xzr,[sp, #0x410]
  006710a0  str xzr,[sp, #0x418]
  006710a4  sub x2,x1,#0x1
  006710a8  ldrb w8,[x2, #0x1]!
  006710ac  cbnz w8,0x007710a8
  006710b0  add x0,sp,#0x410
  006710b4  bl 0x00414fb0
  006710b8  add x8,sp,#0x200
  006710bc  sub x0,x29,#0xe0
  006710c0  add x1,sp,#0x410
  006710c4  bl 0x00633124
  006710c8  ldrb w8,[sp, #0x410]
  006710cc  tbnz w8,#0x0,0x007710ec
  006710d0  ldurb w8,[x29, #-0xe0]
  006710d4  tbnz w8,#0x0,0x007710fc
  006710d8  adrp x8,0x98e000
  006710dc  add x8,x8,#0x308
  006710e0  ldarb w8,[x8]
  006710e4  tbnz w8,#0x0,0x00771114
  006710e8  b 0x007749f0
  006710ec  ldr x0,[sp, #0x420]
  006710f0  bl 0x0086ac1c
  006710f4  ldurb w8,[x29, #-0xe0]
  006710f8  tbz w8,#0x0,0x007710d8
  006710fc  ldur x0,[x29, #-0xd0]
  00671100  bl 0x0086ac1c
  00671104  adrp x8,0x98e000
  00671108  add x8,x8,#0x308
  0067110c  ldarb w8,[x8]
  00671110  tbz w8,#0x0,0x007749f0
  00671114  adrp x8,0x98e000
  00671118  str xzr,[sp, #0x418]
  0067111c  ldr x8,[x8, #0x300]
  00671120  str xzr,[sp, #0x410]
  00671124  str xzr,[sp, #0x420]
  00671128  str x8,[sp, #0x3b0]
  0067112c  sub x8,x29,#0xe0
  00671130  add x0,sp,#0x218
  00671134  add x1,sp,#0x3b0
  00671138  add x2,sp,#0x410
  0067113c  bl 0x006eff34
  00671140  str x22,[sp, #0x38]
  00671144  adrp x8,0x98e000
  00671148  add x8,x8,#0x320
  0067114c  ldarb w8,[x8]
  00671150  tbz w8,#0x0,0x00774a2c
  00671154  adrp x8,0x98e000
  00671158  ldr x24,[x8, #0x318]
  0067115c  mov x0,x24
  00671160  bl 0x008714a0
  00671164  ldurb w19,[x29, #-0xe0]
  00671168  ldur x8,[x29, #-0xd8]
  0067116c  lsr x9,x19,#0x1
  00671170  tst w19,#0x1
  00671174  csel x8,x9,x8,eq
  00671178  cmp x0,x8
  0067117c  b.ne 0x007711b8
  00671180  mov x2,x0
  00671184  cmn x0,#0x1
  00671188  b.eq 0x00774b94
  0067118c  ldur x8,[x29, #-0xd0]
  00671190  sub x9,x29,#0xe0
  00671194  tst w19,#0x1
  00671198  orr x9,x9,#0x1
  0067119c  mov x1,x24
  006711a0  csel x0,x9,x8,eq
  006711a4  bl 0x00871500
  006711a8  cmp w0,#0x0
  006711ac  cset w20,eq
  006711b0  tbnz w19,#0x0,0x007711c0
  006711b4  b 0x007711c8
  006711b8  mov w20,wzr
  006711bc  tbz w19,#0x0,0x007711c8
  006711c0  ldur x0,[x29, #-0xd0]
  006711c4  bl 0x0086ac1c
  006711c8  ldrb w8,[sp, #0x410]
  006711cc  tbnz w8,#0x0,0x0077138c
  006711d0  cbz w20,0x00771398
  006711d4  adrp x8,0x98e000
  006711d8  add x8,x8,#0x338
  006711dc  ldarb w8,[x8]
  006711e0  tbz w8,#0x0,0x00774bb0
  006711e4  adrp x8,0x98e000
  006711e8  ldr x8,[x8, #0x330]
  006711ec  stur x8,[x29, #-0xe0]
  006711f0  add x0,sp,#0x218
  006711f4  sub x1,x29,#0xe0
  006711f8  bl 0x00532604
  006711fc  adrp x8,0x98e000
  00671200  add x8,x8,#0x350
  00671204  mov x24,x0
  00671208  ldarb w8,[x8]
  0067120c  tbz w8,#0x0,0x00774c60
  00671210  adrp x8,0x98e000
  00671214  ldr x8,[x8, #0x348]
  00671218  str x8,[sp, #0x3b0]
  0067121c  add x0,sp,#0x218
  00671220  add x1,sp,#0x3b0
  00671224  bl 0x00532604
  00671228  mov x25,x0
  0067122c  adrp x8,0x16f000
  00671230  add x8,x8,#0x83a
  00671234  str x8,[sp, #0x410]
  00671238  stp xzr,xzr,[x29, #-0xe0]
  0067123c  sub x0,x29,#0xe0
  00671240  add x1,sp,#0x410
  00671244  sub x19,x29,#0xe0
  00671248  bl 0x0046f8c8
  0067124c  sub x1,x29,#0xe0
  00671250  mov x0,x25
  00671254  bl 0x003c31b4
  00671258  ldurb w1,[x29, #-0xe0]
  0067125c  mov w25,w0
  00671260  add x0,x19,#0x8
  00671264  bl 0x00366678
  00671268  ldrb w8,[x24]
  0067126c  cmp w8,#0x1
  00671270  cset w8,eq
  00671274  and w8,w25,w8
  00671278  cmp w8,#0x1
  0067127c  b.ne 0x007719a8
  00671280  ldr x8,[x24, #0x8]
  00671284  ldr x8,[x8, #0x10]
  00671288  sub x8,x8,#0x1
  0067128c  cmp x8,#0xfff
  00671290  b.hi 0x007719a8
  00671294  sub x8,x29,#0xe0
  00671298  add x0,sp,#0x200
  0067129c  bl 0x00776360
  006712a0  sub x1,x29,#0xe0
  006712a4  mov x0,x24
  006712a8  bl 0x003c31b4
  006712ac  ldurb w1,[x29, #-0xe0]
  006712b0  mov w24,w0
  006712b4  add x0,x19,#0x8
  006712b8  bl 0x00366678
  006712bc  tbz w24,#0x0,0x007719a8
  006712c0  adrp x8,0x98e000
  006712c4  add x8,x8,#0x3c8
  006712c8  ldarb w8,[x8]
  006712cc  tbz w8,#0x0,0x00774a68
  006712d0  adrp x8,0x98e000
  006712d4  ldr x8,[x8, #0x3c0]
  006712d8  stur x8,[x29, #-0xe0]
  006712dc  add x0,sp,#0x218
  006712e0  sub x1,x29,#0xe0
  006712e4  bl 0x00532604
  006712e8  stp xzr,xzr,[sp, #0x1e8]
  006712ec  str xzr,[sp, #0x1f8]
  006712f0  add x1,sp,#0x1e8
  006712f4  bl 0x003657f0
  006712f8  ldrb w8,[sp, #0x1e8]
  006712fc  ldr x9,[sp, #0x1f0]
  00671300  lsr x10,x8,#0x1
  00671304  tst w8,#0x1
  00671308  csel x8,x10,x9,eq
  0067130c  cmp x8,#0x40
  00671310  b.ne 0x00774730
  00671314  adrp x8,0x98e000
  00671318  add x8,x8,#0x3e0
  0067131c  ldarb w8,[x8]
  00671320  tbz w8,#0x0,0x00774aa4
  00671324  ldrb w8,[sp, #0x1e8]
  00671328  adrp x9,0x98e000
  0067132c  add x10,sp,#0x1e8
  00671330  ldp x12,x11,[sp, #0x1f0]
  00671334  ldr x24,[x9, #0x3d8]
  00671338  lsr x13,x8,#0x1
  0067133c  orr x9,x10,#0x1
  00671340  tst w8,#0x1
  00671344  mov x0,x24
  00671348  str x9,[sp, #0x20]
  0067134c  csel x19,x9,x11,eq
  00671350  csel x20,x13,x12,eq
  00671354  bl 0x008714a0
  00671358  cbz x20,0x00771444
  0067135c  mov x21,x19
  00671360  mov x25,x0
  00671364  cbz x0,0x00771438
  00671368  ldrb w1,[x21]
  0067136c  mov x0,x24
  00671370  mov x2,x25
  00671374  bl 0x008715a0
  00671378  cbz x0,0x00771438
  0067137c  subs x20,x20,#0x1
  00671380  add x21,x21,#0x1
  00671384  b.ne 0x00771368
  00671388  b 0x00771444
  0067138c  ldr x0,[sp, #0x420]
  00671390  bl 0x0086ac1c
  00671394  cbnz w20,0x007711d4
  00671398  adrp x8,0x98e000
  0067139c  add x8,x8,#0x368
  006713a0  adrp x19,0x98e000
  006713a4  add x19,x19,#0x360
  006713a8  ldarb w8,[x8]
  006713ac  tbz w8,#0x0,0x00774bec
  006713b0  ldr x24,[x19], #0x20
  006713b4  ldarb w8,[x19]
  006713b8  tbz w8,#0x0,0x00774c24
  006713bc  adrp x8,0x98e000
  006713c0  ldr x8,[x8, #0x378]
  006713c4  str x8,[sp, #0x410]
  006713c8  add x0,sp,#0x218
  006713cc  add x1,sp,#0x410
  006713d0  bl 0x00532604
  006713d4  stp xzr,xzr,[x29, #-0xe0]
  006713d8  stur xzr,[x29, #-0xd0]
  006713dc  sub x1,x29,#0xe0
  006713e0  bl 0x003657f0
  006713e4  sub x0,x29,#0xe0
  006713e8  mov x1,xzr
  006713ec  mov x2,x24
  006713f0  bl 0x00825c74
  006713f4  ldr q0,[x0]
  006713f8  str q0,[sp, #0x3b0]
  006713fc  ldr x8,[x0, #0x10]
  00671400  str x8,[sp, #0x3c0]
  00671404  stp xzr,xzr,[x0, #0x8]
  00671408  str xzr,[x0]
  0067140c  ldurb w8,[x29, #-0xe0]
  00671410  tbz w8,#0x0,0x0077141c
  00671414  ldur x0,[x29, #-0xd0]
  00671418  bl 0x0086ac1c
  0067141c  ldrb w8,[sp, #0x200]
  00671420  tbnz w8,#0x0,0x007715a4
  00671424  ldr q0,[sp, #0x200]
  00671428  ldr x8,[sp, #0x210]
  0067142c  stur q0,[x29, #-0xe0]
  00671430  stur x8,[x29, #-0xd0]
  00671434  b 0x007715b4
  00671438  sub x8,x21,x19
  0067143c  cmn x8,#0x1
  00671440  b.ne 0x00774730
  00671444  sub x19,x29,#0xe0
  00671448  ldr x10,[sp, #0x50]
  0067144c  movi v0.2D,#0x0
  00671450  add x8,x19,#0x58
  00671454  stur xzr,[x29, #-0xa8]
  00671458  stp xzr,x8,[x29, #-0x98]
  0067145c  add x8,x19,#0x70
  00671460  stp x8,xzr,[x29, #-0x78]
  00671464  add x8,x19,#0x88
  00671468  stp xzr,x8,[x29, #-0x68]
  0067146c  ldrb w8,[x10]
  00671470  ldp x10,x9,[x10, #0x8]
  00671474  sturb wzr,[x29, #-0xa0]
  00671478  lsr x11,x8,#0x1
  0067147c  tst w8,#0x1
  00671480  ldr x8,[sp, #0x38]
  00671484  stp xzr,xzr,[x29, #-0x88]
  00671488  csel x1,x8,x9,eq
  0067148c  stp q0,q0,[x29, #-0xe0]
  00671490  csel x8,x11,x10,eq
  00671494  stur q0,[x29, #-0xc0]
  00671498  sturb wzr,[x29, #-0xb0]
  0067149c  stp xzr,xzr,[x29, #-0x58]
  006714a0  stp xzr,xzr,[x29, #-0x40]
  006714a4  stur xzr,[x29, #-0x30]
  006714a8  str xzr,[sp, #0x418]
  006714ac  str xzr,[sp, #0x410]
  006714b0  str xzr,[sp, #0x420]
  006714b4  add x0,sp,#0x410
  006714b8  add x2,x1,x8
  006714bc  bl 0x00414fb0
  006714c0  ldurb w8,[x29, #-0xe0]
  006714c4  ldr x21,[sp, #0x40]
  006714c8  tbz w8,#0x0,0x007714d4
  006714cc  ldur x0,[x29, #-0xd0]
  006714d0  bl 0x0086ac1c
  006714d4  ldr q0,[sp, #0x410]
  006714d8  ldr x8,[sp, #0x420]
  006714dc  stur q0,[x29, #-0xe0]
  006714e0  stur x8,[x29, #-0xd0]
  006714e4  add x0,sp,#0x410
  006714e8  add x1,sp,#0x240
  006714ec  add x2,sp,#0x1e8
  006714f0  bl 0x00776a30
  006714f4  ldurb w8,[x29, #-0xc8]
  006714f8  sub x20,x29,#0xe0
  006714fc  tbz w8,#0x0,0x00771508
  00671500  ldur x0,[x29, #-0xb8]
  00671504  bl 0x0086ac1c
  00671508  add x8,sp,#0xf8
  0067150c  ldurb w1,[x29, #-0xb0]
  00671510  ldr q0,[x8, #0x120]
  00671514  ldr x8,[sp, #0x420]
  00671518  strb wzr,[sp, #0x218]
  0067151c  str xzr,[sp, #0x220]
  00671520  str q0,[sp, #0x1d0]
  00671524  ldr q0,[sp, #0x410]
  00671528  ldrb w9,[sp, #0x1d0]
  0067152c  stur x8,[x20, #0x28]
  00671530  ldr x8,[sp, #0x1d8]
  00671534  stur q0,[x20, #0x18]
  00671538  sturb w9,[x29, #-0xb0]
  0067153c  ldur x9,[x29, #-0xa8]
  00671540  strb w1,[sp, #0x1d0]
  00671544  stur x8,[x29, #-0xa8]
  00671548  add x8,sp,#0x1d0
  0067154c  str x9,[sp, #0x1d8]
  00671550  orr x0,x8,#0x8
  00671554  bl 0x00366678
  00671558  adrp x1,0x173000
  0067155c  add x1,x1,#0xf46
  00671560  add x0,x20,#0x30
  00671564  bl 0x0075ce30
  00671568  mov x8,#-0x8000000000000000
  0067156c  str x0,[sp, #0x410]
  00671570  str xzr,[sp, #0x418]
  00671574  str xzr,[sp, #0x420]
  00671578  str x8,[sp, #0x428]
  0067157c  ldrb w8,[x0]
  00671580  cbz w8,0x007719e4
  00671584  cmp w8,#0x2
  00671588  b.eq 0x007719d4
  0067158c  cmp w8,#0x1
  00671590  b.ne 0x007719f0
  00671594  ldr x8,[x0, #0x8]
  00671598  ldr x8,[x8]
  0067159c  str x8,[sp, #0x418]
  006715a0  b 0x007719f4
  006715a4  ldr x1,[sp, #0x210]
  006715a8  ldr x2,[sp, #0x208]
  006715ac  sub x0,x29,#0xe0
  006715b0  bl 0x002f188c
  006715b4  adrp x8,0x98e000
  006715b8  add x8,x8,#0x398
  006715bc  ldarb w8,[x8]
  006715c0  tbz w8,#0x0,0x00774c9c
  006715c4  adrp x8,0x98e000
  006715c8  sub x19,x29,#0xe0
  006715cc  str xzr,[sp, #0x420]
  006715d0  ldr x1,[x8, #0x390]
  006715d4  str xzr,[sp, #0x410]
  006715d8  str xzr,[sp, #0x418]
  006715dc  sub x2,x1,#0x1
  006715e0  ldrb w8,[x2, #0x1]!
  006715e4  cbnz w8,0x007715e0
  006715e8  add x0,sp,#0x410
  006715ec  bl 0x00414fb0
  006715f0  add x8,x19,#0x18
  006715f4  add x0,sp,#0x200
  006715f8  add x1,sp,#0x410
  006715fc  bl 0x00633124
  00671600  ldrb w8,[sp, #0x410]
  00671604  tbz w8,#0x0,0x00771610
  00671608  ldr x0,[sp, #0x420]
  0067160c  bl 0x0086ac1c
  00671610  add x8,sp,#0x410
  00671614  add x9,sp,#0x2c0
  00671618  add x10,sp,#0x3b0
  0067161c  mov w19,wzr
  00671620  mov x21,xzr
  00671624  orr x22,x8,#0x1
  00671628  orr x23,x9,#0x1
  0067162c  orr x8,x10,#0x1
  00671630  mov w28,#0x1
  00671634  mov w20,#0x13
  00671638  sub x24,x29,#0xe0
  0067163c  str x8,[sp, #0x58]
  00671640  b 0x00771658
  00671644  add x21,x21,#0x18
  00671648  sub x8,x29,#0xe0
  0067164c  cmp x21,#0x30
  00671650  add x24,x8,x21
  00671654  b.eq 0x0077198c
  00671658  add x8,sp,#0x410
  0067165c  mov x0,x24
  00671660  mov x1,xzr
  00671664  bl 0x00850688
  00671668  ldrb w8,[sp, #0x410]
  0067166c  cmp w8,#0x2
  00671670  b.ne 0x00771644
  00671674  add x0,sp,#0x568
  00671678  mov x1,x24
  0067167c  mov x2,xzr
  00671680  mov w3,wzr
  00671684  bl 0x0084cb48
  00671688  ldr x25,[sp, #0x570]
  0067168c  ldr x26,[sp, #0x568]
  00671690  cbz x25,0x007716f0
  00671694  add x1,x25,#0x8
  00671698  mov w0,#0x1
  0067169c  bl 0x0086d320
  006716a0  ldr x24,[sp, #0x570]
  006716a4  str x26,[sp, #0x538]
  006716a8  str x25,[sp, #0x540]
  006716ac  cbz x24,0x007716f8
  006716b0  add x1,x24,#0x8
  006716b4  mov w0,#0x1
  006716b8  bl 0x0086d320
  006716bc  add x1,x24,#0x8
  006716c0  mov x0,#-0x1
  006716c4  str xzr,[sp, #0x510]
  006716c8  str xzr,[sp, #0x508]
  006716cc  bl 0x0086d350
  006716d0  cbnz x0,0x00771718
  006716d4  ldr x8,[x24]
  006716d8  mov x0,x24
  006716dc  ldr x8,[x8, #0x10]
  006716e0  blr x8
  006716e4  mov x0,x24
  006716e8  bl 0x00825464
  006716ec  b 0x00771718
  006716f0  str x26,[sp, #0x538]
  006716f4  str xzr,[sp, #0x540]
  006716f8  str xzr,[sp, #0x510]
  006716fc  str xzr,[sp, #0x508]
  00671700  b 0x00771718
  00671704  mov w26,wzr
  00671708  orr w19,w26,w19
  0067170c  add x0,sp,#0x538
  00671710  mov x1,xzr
  00671714  bl 0x0084ce24
  00671718  ldr x8,[sp, #0x538]
  0067171c  ldr x9,[sp, #0x508]
  00671720  cmp x8,x9
  00671724  b.eq 0x007718ec
  00671728  add x0,sp,#0x538
  0067172c  bl 0x0084d234
  00671730  ldrb w8,[x0, #0x49]
  00671734  lsl w8,w28,w8
  00671738  tst w8,w20
  0067173c  b.eq 0x00771764
  00671740  add x8,sp,#0x410
  00671744  mov x1,xzr
  00671748  mov x24,x0
  0067174c  bl 0x00850688
  00671750  mov x0,x24
  00671754  ldrb w8,[sp, #0x410]
  00671758  cmp w8,#0x1
  0067175c  b.ne 0x00771704
  00671760  b 0x00771770
  00671764  ldrb w8,[x0, #0x48]
  00671768  cmp w8,#0x1
  0067176c  b.ne 0x00771704
  00671770  bl 0x00823998
  00671774  mov x24,x1
  00671778  cmn x1,#0x10
  0067177c  b.cs 0x00774690
  00671780  mov x25,x0
  00671784  cmp x24,#0x17
  00671788  b.cs 0x007717a4
  0067178c  lsl w8,w24,#0x1
  00671790  mov x26,x22
  00671794  add x27,sp,#0x410
  00671798  strb w8,[sp, #0x410]
  0067179c  cbnz x24,0x007717cc
  006717a0  b 0x007717dc
  006717a4  orr x8,x24,#0xf
  006717a8  add x27,x8,#0x1
  006717ac  mov x0,x27
  006717b0  bl 0x0086ab34
  006717b4  orr x8,x27,#0x1
  006717b8  mov x26,x0
  006717bc  str x0,[sp, #0x420]
  006717c0  str x8,[sp, #0x410]
  006717c4  add x27,sp,#0x410
  006717c8  str x24,[sp, #0x418]
  006717cc  mov x0,x26
  006717d0  mov x1,x25
  006717d4  mov x2,x24
  006717d8  bl 0x008714b0
  006717dc  strb wzr,[x26, x24]
  006717e0  ldr w8,[x22]
  006717e4  ldrb w25,[sp, #0x410]
  006717e8  ldur w9,[x22, #0x3]
  006717ec  ldr x2,[sp, #0x418]
  006717f0  ldr x24,[sp, #0x420]
  006717f4  str w8,[sp, #0x4d8]
  006717f8  stur w9,[x27, #0xcb]
  006717fc  tbnz w25,#0x0,0x00771824
  00671800  ldr w8,[sp, #0x4d8]
  00671804  ldur w9,[x27, #0xcb]
  00671808  strb w25,[sp, #0x2c0]
  0067180c  str x2,[sp, #0x2c8]
  00671810  str w8,[x23]
  00671814  mov w8,w25
  00671818  stur w9,[x23, #0x3]
  0067181c  str x24,[sp, #0x2d0]
  00671820  b 0x00771838
  00671824  add x0,sp,#0x2c0
  00671828  mov x1,x24
  0067182c  bl 0x002f188c
  00671830  ldrb w8,[sp, #0x2c0]
  00671834  ldr x2,[sp, #0x2c8]
  00671838  ldrb w10,[sp, #0x3b0]
  0067183c  lsr w9,w8,#0x1
  00671840  tst w8,#0x1
  00671844  ldr x11,[sp, #0x3b8]
  00671848  lsr x12,x10,#0x1
  0067184c  csel x13,x9,x2,eq
  00671850  tst w10,#0x1
  00671854  csel x11,x12,x11,eq
  00671858  cmp x13,x11
  0067185c  b.ne 0x00771888
  00671860  ldr x11,[sp, #0x3c0]
  00671864  tst w10,#0x1
  00671868  ldr x10,[sp, #0x58]
  0067186c  csel x1,x10,x11,eq
  00671870  tbnz w8,#0x0,0x00771898
  00671874  cmp w8,#0x2
  00671878  b.cs 0x007718c0
  0067187c  mov w26,#0x1
  00671880  tbz w25,#0x0,0x00771708
  00671884  b 0x007718b4
  00671888  mov w26,wzr
  0067188c  tbnz w8,#0x0,0x007718a8
  00671890  tbz w25,#0x0,0x00771708
  00671894  b 0x007718b4
  00671898  ldr x0,[sp, #0x2d0]
  0067189c  bl 0x00871500
  006718a0  cmp w0,#0x0
  006718a4  cset w26,eq
  006718a8  ldr x0,[sp, #0x2d0]
  006718ac  bl 0x0086ac1c
  006718b0  tbz w25,#0x0,0x00771708
  006718b4  mov x0,x24
  006718b8  bl 0x0086ac1c
  006718bc  b 0x00771708
  006718c0  sub x9,x9,#0x1
  006718c4  mov x10,x23
  006718c8  ldrb w12,[x10], #0x1
  006718cc  subs x9,x9,#0x1
  006718d0  ldrb w13,[x1], #0x1
  006718d4  cset w11,cs
  006718d8  cmp w12,w13
  006718dc  cset w26,eq
  006718e0  b.ne 0x0077188c
  006718e4  tbnz w11,#0x0,0x007718c8
  006718e8  b 0x0077188c
  006718ec  ldr x24,[sp, #0x510]
  006718f0  cbz x24,0x00771904
  006718f4  add x1,x24,#0x8
  006718f8  mov x0,#-0x1
  006718fc  bl 0x0086d350
  00671900  cbz x0,0x00771938
  00671904  ldr x24,[sp, #0x540]
  00671908  cbz x24,0x00771958
  0067190c  add x1,x24,#0x8
  00671910  mov x0,#-0x1
  00671914  bl 0x0086d350
  00671918  cbnz x0,0x00771958
  0067191c  ldr x8,[x24]
  00671920  mov x0,x24
  00671924  ldr x8,[x8, #0x10]
  00671928  blr x8
  0067192c  mov x0,x24
  00671930  bl 0x00825464
  00671934  b 0x00771958
  00671938  ldr x8,[x24]
  0067193c  mov x0,x24
  00671940  ldr x8,[x8, #0x10]
  00671944  blr x8
  00671948  mov x0,x24
  0067194c  bl 0x00825464
  00671950  ldr x24,[sp, #0x540]
  00671954  cbnz x24,0x0077190c
  00671958  ldr x24,[sp, #0x570]
  0067195c  cbz x24,0x00771644
  00671960  add x1,x24,#0x8
  00671964  mov x0,#-0x1
  00671968  bl 0x0086d350
  0067196c  cbnz x0,0x00771644
  00671970  ldr x8,[x24]
  00671974  mov x0,x24
  00671978  ldr x8,[x8, #0x10]
  0067197c  blr x8
  00671980  mov x0,x24
  00671984  bl 0x00825464
  00671988  b 0x00771644
  0067198c  ldurb w8,[x29, #-0xc8]
  00671990  tbnz w8,#0x0,0x00771f68
  00671994  ldurb w8,[x29, #-0xe0]
  00671998  tbnz w8,#0x0,0x00771f78
  0067199c  ldrb w8,[sp, #0x3b0]
  006719a0  tbnz w8,#0x0,0x00771f88
  006719a4  tbnz w19,#0x0,0x007712c0
  006719a8  bl 0x00776800
  006719ac  mov x1,x0
  006719b0  sub x0,x29,#0xe0
  006719b4  bl 0x002c318c
  006719b8  ldr x8,[sp, #0x30]
  006719bc  ldr x8,[x8, #0x28]
  006719c0  ldur x9,[x29, #-0x18]
  006719c4  cmp x8,x9
  006719c8  b.ne 0x00775c40
  006719cc  sub x0,x29,#0xe0
  006719d0  bl 0x00776124
  006719d4  ldr x8,[x0, #0x8]
  006719d8  ldr x8,[x8]
  006719dc  str x8,[sp, #0x420]
  006719e0  b 0x007719f4
  006719e4  mov w8,#0x1
  006719e8  str x8,[sp, #0x428]
  006719ec  b 0x007719f4
  006719f0  str xzr,[sp, #0x428]
  006719f4  mov x8,#-0x8000000000000000
  006719f8  str x0,[sp, #0x3b0]
  006719fc  str xzr,[sp, #0x3b8]
  00671a00  str xzr,[sp, #0x3c0]
  00671a04  str x8,[sp, #0x3c8]
  00671a08  ldrb w8,[x0]
  00671a0c  cmp w8,#0x2
  00671a10  b.eq 0x00771a2c
  00671a14  cmp w8,#0x1
  00671a18  b.ne 0x00771a3c
  00671a1c  ldr x8,[x0, #0x8]
  00671a20  add x8,x8,#0x8
  00671a24  str x8,[sp, #0x3b8]
  00671a28  b 0x00771a44
  00671a2c  ldr x8,[x0, #0x8]
  00671a30  ldr x8,[x8, #0x8]
  00671a34  str x8,[sp, #0x3c0]
  00671a38  b 0x00771a44
  00671a3c  mov w8,#0x1
  00671a40  str x8,[sp, #0x3c8]
  00671a44  adrp x24,0x174000
  00671a48  add x24,x24,#0xba9
  00671a4c  b 0x00771a5c
  00671a50  ldr x8,[sp, #0x420]
  00671a54  add x8,x8,#0x10
  00671a58  str x8,[sp, #0x420]
  00671a5c  add x0,sp,#0x410
  00671a60  add x1,sp,#0x3b0
  00671a64  bl 0x003725ac
  00671a68  tbnz w0,#0x0,0x00771b48
  00671a6c  add x0,sp,#0x410
  00671a70  bl 0x003633bc
  00671a74  mov x1,x24
  00671a78  bl 0x0039ea78
  00671a7c  str xzr,[sp, #0x570]
  00671a80  str xzr,[sp, #0x568]
  00671a84  str xzr,[sp, #0x578]
  00671a88  add x1,sp,#0x568
  00671a8c  bl 0x003657f0
  00671a90  add x8,sp,#0x2c0
  00671a94  add x0,sp,#0x568
  00671a98  bl 0x007279a0
  00671a9c  add x0,x19,#0x80
  00671aa0  add x1,sp,#0x2c0
  00671aa4  add x2,sp,#0x2c0
  00671aa8  bl 0x003c8558
  00671aac  ldrb w8,[sp, #0x2c0]
  00671ab0  tbnz w8,#0x0,0x00771ad0
  00671ab4  ldrb w8,[sp, #0x568]
  00671ab8  tbnz w8,#0x0,0x00771ae0
  00671abc  ldr x8,[sp, #0x410]
  00671ac0  ldrb w8,[x8]
  00671ac4  cmp w8,#0x2
  00671ac8  b.ne 0x00771af8
  00671acc  b 0x00771a50
  00671ad0  ldr x0,[sp, #0x2d0]
  00671ad4  bl 0x0086ac1c
  00671ad8  ldrb w8,[sp, #0x568]
  00671adc  tbz w8,#0x0,0x00771abc
  00671ae0  ldr x0,[sp, #0x578]
  00671ae4  bl 0x0086ac1c
  00671ae8  ldr x8,[sp, #0x410]
  00671aec  ldrb w8,[x8]
  00671af0  cmp w8,#0x2
  00671af4  b.eq 0x00771a50
  00671af8  cmp w8,#0x1
  00671afc  b.ne 0x00771b38
  00671b00  ldr x8,[sp, #0x418]
  00671b04  ldr x10,[x8, #0x8]
  00671b08  cbz x10,0x00771b1c
  00671b0c  mov x9,x10
  00671b10  ldr x10,[x10]
  00671b14  cbnz x10,0x00771b0c
  00671b18  b 0x00771b30
  00671b1c  ldr x9,[x8, #0x10]
  00671b20  ldr x10,[x9]
  00671b24  cmp x10,x8
  00671b28  mov x8,x9
  00671b2c  b.ne 0x00771b1c
  00671b30  str x9,[sp, #0x418]
  00671b34  b 0x00771a5c
  00671b38  ldr x8,[sp, #0x428]
  00671b3c  add x8,x8,#0x1
  00671b40  str x8,[sp, #0x428]
  00671b44  b 0x00771a5c
  00671b48  ldr x8,[sp, #0x28]
  00671b4c  stp x21,x8,[x29, #-0x40]
  00671b50  ldr x8,[sp, #0x48]
  00671b54  stur x8,[x29, #-0x30]
  00671b58  adrp x8,0x98e000
  00671b5c  add x8,x8,#0x458
  00671b60  ldarb w8,[x8]
  00671b64  tbz w8,#0x0,0x00774ae0
  00671b68  adrp x8,0x98e000
  00671b6c  str xzr,[sp, #0x420]
  00671b70  ldr x1,[x8, #0x450]
  00671b74  str xzr,[sp, #0x410]
  00671b78  str xzr,[sp, #0x418]
  00671b7c  sub x2,x1,#0x1
  00671b80  ldrb w8,[x2, #0x1]!
  00671b84  cbnz w8,0x00771b80
  00671b88  add x0,sp,#0x410
  00671b8c  bl 0x00414fb0
  00671b90  add x8,sp,#0x1b8
  00671b94  sub x0,x29,#0xe0
  00671b98  add x1,sp,#0x410
  00671b9c  bl 0x00633124
  00671ba0  ldrb w8,[sp, #0x410]
  00671ba4  tbz w8,#0x0,0x00771bb0
  00671ba8  ldr x0,[sp, #0x420]
  00671bac  bl 0x0086ac1c
  00671bb0  add x8,sp,#0x410
  00671bb4  add x0,sp,#0x1b8
  00671bb8  mov x1,xzr
  00671bbc  bl 0x00850688
  00671bc0  ldrb w20,[sp, #0x410]
  00671bc4  cbz w20,0x00771bd0
  00671bc8  cmp w20,#0xff
  00671bcc  b.ne 0x00771c84
  00671bd0  str xzr,[sp, #0x540]
  00671bd4  str xzr,[sp, #0x538]
  00671bd8  adrp x1,0x172000
  00671bdc  add x1,x1,#0x41e
  00671be0  add x0,sp,#0x538
  00671be4  bl 0x00450ae8
  00671be8  mov w8,#0x5
  00671bec  str xzr,[sp, #0x550]
  00671bf0  strb w8,[sp, #0x550]
  00671bf4  mov w8,#0x2
  00671bf8  str xzr,[sp, #0x548]
  00671bfc  str x8,[sp, #0x558]
  00671c00  str xzr,[sp, #0x560]
  00671c04  add x0,sp,#0x568
  00671c08  add x1,sp,#0x538
  00671c0c  mov w2,#0x2
  00671c10  mov w3,#0x1
  00671c14  mov w4,#0x2
  00671c18  add x21,sp,#0x568
  00671c1c  bl 0x003733d0
  00671c20  add x21,x21,#0x18
  00671c24  str xzr,[sp, #0x578]
  00671c28  str xzr,[sp, #0x510]
  00671c2c  str xzr,[sp, #0x508]
  00671c30  adrp x1,0x173000
  00671c34  add x1,x1,#0xf97
  00671c38  add x0,sp,#0x508
  00671c3c  add x23,sp,#0x508
  00671c40  bl 0x0051f260
  00671c44  mov w8,#0x3
  00671c48  str xzr,[sp, #0x520]
  00671c4c  str xzr,[sp, #0x518]
  00671c50  str xzr,[sp, #0x528]
  00671c54  strb w8,[sp, #0x520]
  00671c58  mov w0,#0x18
  00671c5c  bl 0x0086ab34
  00671c60  ldrb w8,[sp, #0x1e8]
  00671c64  mov x22,x0
  00671c68  tbnz w8,#0x0,0x00771c94
  00671c6c  add x8,sp,#0xf8
  00671c70  ldr q0,[x8, #0xf0]
  00671c74  ldr x8,[sp, #0x1f8]
  00671c78  str q0,[x22]
  00671c7c  str x8,[x22, #0x10]
  00671c80  b 0x00771ca0
  00671c84  add x0,sp,#0x1a8
  00671c88  add x1,sp,#0x1b8
  00671c8c  bl 0x00775c44
  00671c90  b 0x00771d50
  00671c94  ldp x2,x1,[sp, #0x1f0]
  00671c98  mov x0,x22
  00671c9c  bl 0x002f188c
  00671ca0  str x22,[sp, #0x528]
  00671ca4  str xzr,[sp, #0x530]
  00671ca8  add x1,sp,#0x508
  00671cac  mov x0,x21
  00671cb0  mov w2,#0x2
  00671cb4  mov w3,#0x1
  00671cb8  mov w4,#0x2
  00671cbc  bl 0x003733d0
  00671cc0  add x8,sp,#0x568
  00671cc4  str xzr,[sp, #0x590]
  00671cc8  add x21,x8,#0x30
  00671ccc  str xzr,[sp, #0x4e0]
  00671cd0  str xzr,[sp, #0x4d8]
  00671cd4  adrp x1,0x173000
  00671cd8  add x1,x1,#0xf46
  00671cdc  add x0,sp,#0x4d8
  00671ce0  bl 0x004512a4
  00671ce4  str xzr,[sp, #0x4e8]
  00671ce8  add x0,sp,#0x198
  00671cec  mov x1,xzr
  00671cf0  mov x2,xzr
  00671cf4  mov w3,wzr
  00671cf8  mov w4,#0x1
  00671cfc  bl 0x003733d0
  00671d00  add x8,sp,#0xf8
  00671d04  str xzr,[sp, #0x500]
  00671d08  ldr q0,[x8, #0xa0]
  00671d0c  strb wzr,[sp, #0x198]
  00671d10  str xzr,[sp, #0x1a0]
  00671d14  stur q0,[x27, #0xe0]
  00671d18  add x1,sp,#0x4d8
  00671d1c  mov x0,x21
  00671d20  mov w2,#0x2
  00671d24  mov w3,#0x1
  00671d28  mov w4,#0x2
  00671d2c  bl 0x003733d0
  00671d30  str xzr,[sp, #0x5a8]
  00671d34  add x0,sp,#0x1a8
  00671d38  add x1,sp,#0x568
  00671d3c  mov w2,#0x3
  00671d40  mov w3,#0x1
  00671d44  mov w4,#0x2
  00671d48  add x22,sp,#0x568
  00671d4c  bl 0x003733d0
  00671d50  ldrb w8,[sp, #0x1a8]
  00671d54  ldurb w1,[x29, #-0xa0]
  00671d58  cmp w20,#0xff
  00671d5c  ldr x9,[sp, #0x1b0]
  00671d60  add x21,sp,#0x1a8
  00671d64  sturb w8,[x29, #-0xa0]
  00671d68  ldur x8,[x29, #-0x98]
  00671d6c  strb w1,[sp, #0x1a8]
  00671d70  stur x9,[x29, #-0x98]
  00671d74  str x8,[sp, #0x1b0]
  00671d78  b.eq 0x00771d80
  00671d7c  cbnz w20,0x00771e28
  00671d80  add x0,x21,#0x8
  00671d84  bl 0x00366678
  00671d88  ldrb w1,[sp, #0x598]
  00671d8c  add x22,sp,#0x568
  00671d90  add x0,x22,#0x38
  00671d94  bl 0x00366678
  00671d98  ldrb w1,[sp, #0x580]
  00671d9c  add x0,x22,#0x20
  00671da0  bl 0x00366678
  00671da4  ldrb w1,[sp, #0x568]
  00671da8  add x8,sp,#0x568
  00671dac  add x0,x8,#0x8
  00671db0  bl 0x00366678
  00671db4  ldrb w1,[sp, #0x4f0]
  00671db8  add x22,sp,#0x4d8
  00671dbc  add x0,x22,#0x20
  00671dc0  bl 0x00366678
  00671dc4  ldrb w1,[sp, #0x4d8]
  00671dc8  add x0,x22,#0x8
  00671dcc  bl 0x00366678
  00671dd0  ldrb w1,[sp, #0x198]
  00671dd4  add x8,sp,#0x198
  00671dd8  add x0,x8,#0x8
  00671ddc  bl 0x00366678
  00671de0  ldrb w1,[sp, #0x520]
  00671de4  add x22,sp,#0x508
  00671de8  add x0,x22,#0x20
  00671dec  bl 0x00366678
  00671df0  ldrb w1,[sp, #0x508]
  00671df4  add x0,x22,#0x8
  00671df8  bl 0x00366678
  00671dfc  ldrb w1,[sp, #0x550]
  00671e00  add x22,sp,#0x538
  00671e04  add x0,x22,#0x20
  00671e08  bl 0x00366678
  00671e0c  ldrb w1,[sp, #0x538]
  00671e10  add x0,x22,#0x8
  00671e14  bl 0x00366678
  00671e18  cbz w20,0x00771e30
  00671e1c  cmp w20,#0xff
  00671e20  b.eq 0x00771e30
  00671e24  ldrb w1,[sp, #0x1a8]
  00671e28  add x0,x21,#0x8
  00671e2c  bl 0x00366678
  00671e30  adrp x8,0x98e000
  00671e34  add x8,x8,#0x470
  00671e38  ldarb w8,[x8]
  00671e3c  tbz w8,#0x0,0x00774b1c
  00671e40  adrp x8,0x98e000
  00671e44  str wzr,[sp, #0x3b0]
  00671e48  ldr x8,[x8, #0x468]
  00671e4c  str x8,[sp, #0x410]
  00671e50  add x0,x19,#0x40
  00671e54  add x1,sp,#0x410
  00671e58  add x2,sp,#0x3b0
  00671e5c  bl 0x0048d974
  00671e60  sub w8,w0,#0x3
  00671e64  cmn w8,#0x2
  00671e68  b.cc 0x00774704
  00671e6c  str w0,[sp, #0x28]
  00671e70  adrp x8,0x98e000
  00671e74  add x8,x8,#0x488
  00671e78  ldarb w8,[x8]
  00671e7c  tbz w8,#0x0,0x00774b58
  00671e80  adrp x8,0x98e000
  00671e84  ldr x8,[x8, #0x480]
  00671e88  str x8,[sp, #0x410]
  00671e8c  add x0,x19,#0x40
  00671e90  add x1,sp,#0x410
  00671e94  bl 0x00532604
  00671e98  ldrb w8,[x0]
  00671e9c  cmp w8,#0x1
  00671ea0  ldr w8,[sp, #0x28]
  00671ea4  b.ne 0x00774704
  00671ea8  cmp w8,#0x1
  00671eac  b.eq 0x00771f5c
  00671eb0  adrp x8,0x98e000
  00671eb4  add x8,x8,#0x4b8
  00671eb8  ldarb w8,[x8]
  00671ebc  tbz w8,#0x0,0x00774cd8
  00671ec0  adrp x8,0x98e000
  00671ec4  str xzr,[sp, #0x3b8]
  00671ec8  ldr x8,[x8, #0x4b0]
  00671ecc  str xzr,[sp, #0x3b0]
  00671ed0  str xzr,[sp, #0x3c0]
  00671ed4  str x8,[sp, #0x2c0]
  00671ed8  add x8,sp,#0x410
  00671edc  add x0,x19,#0x40
  00671ee0  add x1,sp,#0x2c0
  00671ee4  add x2,sp,#0x3b0
  00671ee8  bl 0x006eff34
  00671eec  ldrb w8,[sp, #0x410]
  00671ef0  ldrb w9,[sp, #0x1e8]
  00671ef4  ldr x2,[sp, #0x418]
  00671ef8  ldr x11,[sp, #0x1f0]
  00671efc  lsr x10,x8,#0x1
  00671f00  tst w8,#0x1
  00671f04  lsr x12,x9,#0x1
  00671f08  csel x13,x10,x2,eq
  00671f0c  tst w9,#0x1
  00671f10  csel x11,x12,x11,eq
  00671f14  cmp x13,x11
  00671f18  b.ne 0x00771f48
  00671f1c  ldr x11,[sp, #0x1f8]
  00671f20  tst w9,#0x1
  00671f24  ldr x9,[sp, #0x20]
  00671f28  csel x1,x9,x11,eq
  00671f2c  tbnz w8,#0x0,0x00771f98
  00671f30  cmp w8,#0x2
  00671f34  b.cs 0x00774660
  00671f38  mov w20,wzr
  00671f3c  ldrb w8,[sp, #0x3b0]
  00671f40  tbz w8,#0x0,0x00771f58
  00671f44  b 0x00771fb8
  00671f48  mov w20,#0x1
  00671f4c  tbnz w8,#0x0,0x00771fa8
  00671f50  ldrb w8,[sp, #0x3b0]
  00671f54  tbnz w8,#0x0,0x00771fb8
  00671f58  tbz w20,#0x0,0x00771fc4
  00671f5c  mov w19,#0x1
  00671f60  mov w22,#0x1
  00671f64  b 0x0077206c
  00671f68  ldur x0,[x29, #-0xb8]
  00671f6c  bl 0x0086ac1c
  00671f70  ldurb w8,[x29, #-0xe0]
  00671f74  tbz w8,#0x0,0x0077199c
  00671f78  ldur x0,[x29, #-0xd0]
  00671f7c  bl 0x0086ac1c
  00671f80  ldrb w8,[sp, #0x3b0]
  00671f84  tbz w8,#0x0,0x007719a4
  00671f88  ldr x0,[sp, #0x3c0]
  00671f8c  bl 0x0086ac1c
  00671f90  tbnz w19,#0x0,0x007712c0
  00671f94  b 0x007719a8
  00671f98  ldr x0,[sp, #0x420]
  00671f9c  bl 0x00871500
  00671fa0  cmp w0,#0x0
  00671fa4  cset w20,ne
  00671fa8  ldr x0,[sp, #0x420]
  00671fac  bl 0x0086ac1c
  00671fb0  ldrb w8,[sp, #0x3b0]
  00671fb4  tbz w8,#0x0,0x00771f58
  00671fb8  ldr x0,[sp, #0x3c0]
  00671fbc  bl 0x0086ac1c
  00671fc0  tbnz w20,#0x0,0x00771f5c
  00671fc4  str xzr,[sp, #0x3b8]
  00671fc8  str xzr,[sp, #0x3b0]
  00671fcc  str xzr,[sp, #0x3c0]
  00671fd0  adrp x1,0x176000
  00671fd4  add x1,x1,#0xa2c
  00671fd8  add x8,sp,#0x410
  00671fdc  add x0,x19,#0x40
  00671fe0  add x2,sp,#0x3b0
  00671fe4  bl 0x00777020
  00671fe8  ldrb w8,[sp, #0x410]
  00671fec  ldr x9,[sp, #0x418]
  00671ff0  lsr x10,x8,#0x1
  00671ff4  tst w8,#0x1
  00671ff8  csel x9,x10,x9,eq
  00671ffc  cmp x9,#0xa
  00672000  b.ne 0x00772048
  00672004  ldr x9,[sp, #0x420]
  00672008  add x10,sp,#0x410
  0067200c  tst w8,#0x1
  00672010  orr x10,x10,#0x1
  00672014  mov x11,#0x6f6d
  00672018  csel x9,x10,x9,eq
  0067201c  movk x11,#0x7564, LSL #16
  00672020  ldr x10,[x9]
  00672024  movk x11,#0x656c, LSL #32
  00672028  ldrh w9,[x9, #0x8]
  0067202c  movk x11,#0x2d73, LSL #48
  00672030  cmp x10,x11
  00672034  mov w10,#0x3176
  00672038  ccmp w9,w10,#0x0,eq
  0067203c  cset w19,ne
  00672040  tbnz w8,#0x0,0x00772050
  00672044  b 0x00772058
  00672048  mov w19,#0x1
  0067204c  tbz w8,#0x0,0x00772058
  00672050  ldr x0,[sp, #0x420]
  00672054  bl 0x0086ac1c
  00672058  ldrb w8,[sp, #0x3b0]
  0067205c  tbz w8,#0x0,0x00772068
  00672060  ldr x0,[sp, #0x3c0]
  00672064  bl 0x0086ac1c
  00672068  mov w22,wzr
  0067206c  adrp x10,0x98d000
  00672070  add x10,x10,#0xec0
  00672074  ldr x8,[x10, #0x10]
  00672078  ldr x9,[x10, #0x28]
  0067207c  ldr q0,[x10]
  00672080  ldur q1,[x10, #0x18]
  00672084  stp xzr,xzr,[x10]
  00672088  str x8,[sp, #0x420]
  0067208c  str x9,[sp, #0x438]
  00672090  ldp x9,x8,[x10, #0x50]
  00672094  str q0,[sp, #0x410]
  00672098  stur q1,[x27, #0x18]
  0067209c  ldp q0,q1,[x10, #0x30]
  006720a0  stp xzr,xzr,[x10, #0x10]
  006720a4  stp xzr,xzr,[x10, #0x20]
  006720a8  strb wzr,[x10, #0x30]
  006720ac  str xzr,[x10, #0x38]
  006720b0  strb wzr,[x10, #0x40]
  006720b4  str xzr,[x10, #0x48]
  006720b8  ldr x10,[x10, #0x60]
  006720bc  str x9,[sp, #0x460]
  006720c0  add x9,sp,#0x410
  006720c4  add x9,x9,#0x58
  006720c8  str q0,[sp, #0x440]
  006720cc  str q1,[sp, #0x450]
  006720d0  str x8,[sp, #0x468]
  006720d4  str x10,[sp, #0x470]
  006720d8  cbz x10,0x007720fc
  006720dc  str x9,[x8, #0x10]
  006720e0  adrp x8,0x98d000
  006720e4  add x8,x8,#0xf10
  006720e8  mov x9,x8
  006720ec  str xzr,[x8, #0x10]
  006720f0  str xzr,[x9, #0x8]!
  006720f4  str x9,[x8]
  006720f8  b 0x00772100
  006720fc  str x9,[sp, #0x460]
  00672100  adrp x8,0x98d000
  00672104  add x8,x8,#0xf28
  00672108  ldp x10,x9,[x8]
  0067210c  ldr x11,[x8, #0x10]
  00672110  str x11,[sp, #0x488]
  00672114  str x10,[sp, #0x478]
  00672118  add x10,sp,#0x410
  0067211c  add x10,x10,#0x70
  00672120  str x9,[sp, #0x480]
  00672124  cbz x11,0x00772140
  00672128  str x10,[x9, #0x10]
  0067212c  mov x9,x8
  00672130  str xzr,[x9, #0x8]!
  00672134  str x9,[x8]
  00672138  str xzr,[x8, #0x10]
  0067213c  b 0x00772144
  00672140  str x10,[sp, #0x478]
  00672144  adrp x8,0x98d000
  00672148  add x8,x8,#0xf40
  0067214c  ldp x10,x9,[x8]
  00672150  ldr x11,[x8, #0x10]
  00672154  str x11,[sp, #0x4a0]
  00672158  str x10,[sp, #0x490]
  0067215c  add x10,sp,#0x410
  00672160  add x10,x10,#0x88
  00672164  str x9,[sp, #0x498]
  00672168  cbz x11,0x00772184
  0067216c  str x10,[x9, #0x10]
  00672170  mov x9,x8
  00672174  str xzr,[x9, #0x8]!
  00672178  str x9,[x8]
  0067217c  str xzr,[x8, #0x10]
  00672180  b 0x00772188
  00672184  str x10,[sp, #0x490]
  00672188  adrp x8,0x98d000
  0067218c  add x8,x8,#0xf60
  00672190  sub x0,x29,#0xe0
  00672194  ldr q0,[x8]
  00672198  ldr x8,[x8, #0x10]
  0067219c  str q0,[sp, #0x4b0]
  006721a0  str x8,[sp, #0x4c0]
  006721a4  bl 0x00777278
  006721a8  cbz w19,0x0077457c
  006721ac  str xzr,[sp, #0x2c8]
  006721b0  str xzr,[sp, #0x2c0]
  006721b4  adrp x1,0x172000
  006721b8  add x1,x1,#0x41e
  006721bc  add x0,sp,#0x2c0
  006721c0  bl 0x00450ae8
  006721c4  mov w8,#0x5
  006721c8  str xzr,[sp, #0x2d8]
  006721cc  strb w8,[sp, #0x2d8]
  006721d0  mov w8,#0x2
  006721d4  str xzr,[sp, #0x2d0]
  006721d8  str x8,[sp, #0x2e0]
  006721dc  str xzr,[sp, #0x2e8]
  006721e0  add x0,sp,#0x3b0
  006721e4  add x1,sp,#0x2c0
  006721e8  mov w2,#0x2
  006721ec  mov w3,#0x1
  006721f0  mov w4,#0x2
  006721f4  add x19,sp,#0x3b0
  006721f8  bl 0x003733d0
  006721fc  add x20,x19,#0x18
  00672200  str xzr,[sp, #0x3c0]
  00672204  str xzr,[sp, #0x388]
  00672208  str xzr,[sp, #0x380]
  0067220c  adrp x1,0x173000
  00672210  add x1,x1,#0xf97
  00672214  add x0,sp,#0x380
  00672218  add x19,sp,#0x380
  0067221c  bl 0x0051f260
  00672220  mov w8,#0x3
  00672224  str xzr,[sp, #0x398]
  00672228  str xzr,[sp, #0x390]
  0067222c  str xzr,[sp, #0x3a0]
  00672230  strb w8,[sp, #0x398]
  00672234  mov w0,#0x18
  00672238  bl 0x0086ab34
  0067223c  ldrb w8,[sp, #0x1e8]
  00672240  mov x21,x0
  00672244  tbnz w8,#0x0,0x00772260
  00672248  add x8,sp,#0xf8
  0067224c  ldr q0,[x8, #0xf0]
  00672250  ldr x8,[sp, #0x1f8]
  00672254  str q0,[x21]
  00672258  str x8,[x21, #0x10]
  0067225c  b 0x0077226c
  00672260  ldp x2,x1,[sp, #0x1f0]
  00672264  mov x0,x21
  00672268  bl 0x002f188c
  0067226c  str x21,[sp, #0x3a0]
  00672270  str xzr,[sp, #0x3a8]
  00672274  add x1,sp,#0x380
  00672278  mov x0,x20
  0067227c  mov w2,#0x2
  00672280  mov w3,#0x1
  00672284  mov w4,#0x2
  00672288  bl 0x003733d0
  0067228c  add x8,sp,#0x3b0
  00672290  str xzr,[sp, #0x3d8]
  00672294  add x20,x8,#0x30
  00672298  str xzr,[sp, #0x358]
  0067229c  str xzr,[sp, #0x350]
  006722a0  adrp x1,0x176000
  006722a4  add x1,x1,#0xa2c
  006722a8  add x0,sp,#0x350
  006722ac  add x19,sp,#0x350
  006722b0  bl 0x0046fa84
  006722b4  str xzr,[sp, #0x368]
  006722b8  str xzr,[sp, #0x360]
  006722bc  str xzr,[sp, #0x370]
  006722c0  adrp x1,0x878000
  006722c4  add x1,x1,#0xc08
  006722c8  add x0,x19,#0x18
  006722cc  bl 0x0046f8c8
  006722d0  str xzr,[sp, #0x378]
  006722d4  add x1,sp,#0x350
  006722d8  mov x0,x20
  006722dc  mov w2,#0x2
  006722e0  mov w3,#0x1
  006722e4  mov w4,#0x2
  006722e8  bl 0x003733d0
  006722ec  add x8,sp,#0x3b0
  006722f0  str xzr,[sp, #0x3f0]
  006722f4  add x20,x8,#0x48
  006722f8  str xzr,[sp, #0x328]
  006722fc  str xzr,[sp, #0x320]
  00672300  adrp x1,0x173000
  00672304  add x1,x1,#0xf46
  00672308  add x0,sp,#0x320
  0067230c  bl 0x004512a4
  00672310  str xzr,[sp, #0x330]
  00672314  add x0,sp,#0x170
  00672318  mov x1,xzr
  0067231c  mov x2,xzr
  00672320  mov w3,wzr
  00672324  mov w4,#0x1
  00672328  add x19,sp,#0x170
  0067232c  bl 0x003733d0
  00672330  ldr q0,[sp, #0x170]
  00672334  add x8,sp,#0x2a8
  00672338  strb wzr,[sp, #0x170]
  0067233c  str xzr,[sp, #0x178]
  00672340  stur q0,[x8, #0x90]
  00672344  str xzr,[sp, #0x348]
  00672348  add x1,sp,#0x320
  0067234c  mov x0,x20
  00672350  mov w2,#0x2
  00672354  mov w3,#0x1
  00672358  mov w4,#0x2
  0067235c  bl 0x003733d0
  00672360  str xzr,[sp, #0x408]
  00672364  add x0,sp,#0x188
  00672368  add x1,sp,#0x3b0
  0067236c  mov w2,#0x4
  00672370  mov w3,#0x1
  00672374  mov w4,#0x2
  00672378  add x21,sp,#0x3b0
  0067237c  bl 0x003733d0
  00672380  ldrb w1,[sp, #0x3f8]
  00672384  add x0,x21,#0x50
  00672388  bl 0x00366678
  0067238c  ldrb w1,[sp, #0x3e0]
  00672390  add x20,sp,#0x3b0
  00672394  add x0,x20,#0x38
  00672398  bl 0x00366678
  0067239c  ldrb w1,[sp, #0x3c8]
  006723a0  add x0,x20,#0x20
  006723a4  bl 0x00366678
  006723a8  ldrb w1,[sp, #0x3b0]
  006723ac  add x8,sp,#0x3b0
  006723b0  add x0,x8,#0x8
  006723b4  bl 0x00366678
  006723b8  ldrb w1,[sp, #0x338]
  006723bc  add x20,sp,#0x320
  006723c0  add x0,x20,#0x20
  006723c4  bl 0x00366678
  006723c8  ldrb w1,[sp, #0x320]
  006723cc  add x0,x20,#0x8
  006723d0  bl 0x00366678
  006723d4  ldrb w1,[sp, #0x170]
  006723d8  add x0,x19,#0x8
  006723dc  bl 0x00366678
  006723e0  ldrb w1,[sp, #0x368]
  006723e4  add x19,sp,#0x350
  006723e8  add x0,x19,#0x20
  006723ec  bl 0x00366678
  006723f0  ldrb w1,[sp, #0x350]
  006723f4  add x0,x19,#0x8
  006723f8  bl 0x00366678
  006723fc  ldrb w1,[sp, #0x398]
  00672400  add x19,sp,#0x380
  00672404  add x0,x19,#0x20
  00672408  bl 0x00366678
  0067240c  ldrb w1,[sp, #0x380]
  00672410  add x0,x19,#0x8
  00672414  bl 0x00366678
  00672418  ldrb w1,[sp, #0x2d8]
  0067241c  add x19,sp,#0x2c0
  00672420  add x0,x19,#0x20
  00672424  bl 0x00366678
  00672428  ldrb w1,[sp, #0x2c0]
  0067242c  add x0,x19,#0x8
  00672430  bl 0x00366678
  00672434  adrp x8,0x98e000
  00672438  add x8,x8,#0x4d0
  0067243c  ldarb w8,[x8]
  00672440  tbz w8,#0x0,0x00774d14
  00672444  adrp x8,0x98e000
  00672448  ldr x8,[x8, #0x4c8]
  0067244c  str x8,[sp, #0x3b0]
  00672450  adrp x0,0x98d000
  00672454  add x0,x0,#0xf00
  00672458  add x1,sp,#0x3b0
  0067245c  bl 0x00532604
  00672460  ldrb w8,[x0]
  00672464  str w22,[sp, #0x1c]
  00672468  cbz w8,0x007724a4
  0067246c  cmp w8,#0x2
  00672470  b.eq 0x00772490
  00672474  cmp w8,#0x1
  00672478  b.ne 0x007724b4
  0067247c  ldr x9,[x0, #0x8]
  00672480  mov x8,xzr
  00672484  mov x10,#-0x8000000000000000
  00672488  ldr x9,[x9]
  0067248c  b 0x007724c0
  00672490  ldr x8,[x0, #0x8]
  00672494  mov x9,xzr
  00672498  mov x10,#-0x8000000000000000
  0067249c  ldr x8,[x8]
  006724a0  b 0x007724c0
  006724a4  mov x8,xzr
  006724a8  mov x9,xzr
  006724ac  mov w10,#0x1
  006724b0  b 0x007724c0
  006724b4  mov x8,xzr
  006724b8  mov x10,xzr
  006724bc  mov x9,xzr
  006724c0  str x8,[sp, #0x3c0]
  006724c4  mov w8,#0x3002
  006724c8  str x0,[sp, #0x3b0]
  006724cc  str x9,[sp, #0x3b8]
  006724d0  add x9,sp,#0x3b0
  006724d4  str x10,[sp, #0x3c8]
  006724d8  add x24,x9,#0x48
  006724dc  str xzr,[sp, #0x3d8]
  006724e0  str xzr,[sp, #0x3d0]
  006724e4  strh w8,[sp, #0x3e0]
  006724e8  strb wzr,[sp, #0x3e2]
  006724ec  str xzr,[sp, #0x408]
  006724f0  str xzr,[sp, #0x3f8]
  006724f4  str xzr,[sp, #0x400]
  006724f8  ldrb w8,[x0]
  006724fc  cmp w8,#0x2
  00672500  b.eq 0x0077251c
  00672504  cmp w8,#0x1
  00672508  b.ne 0x00772530
  0067250c  ldr x10,[x0, #0x8]
  00672510  mov x8,xzr
  00672514  add x11,x10,#0x8
  00672518  b 0x00772528
  0067251c  ldr x8,[x0, #0x8]
  00672520  mov x11,xzr
  00672524  ldr x8,[x8, #0x8]
  00672528  mov x10,#-0x8000000000000000
  0067252c  b 0x0077253c
  00672530  mov x8,xzr
  00672534  mov x11,xzr
  00672538  mov w10,#0x1
  0067253c  add x21,sp,#0x320
  00672540  str x11,[sp, #0x2c8]
  00672544  add x20,sp,#0x380
  00672548  orr x11,x21,#0x1
  0067254c  str x8,[sp, #0x2d0]
  00672550  add x27,x9,#0x30
  00672554  str x11,[sp, #0x48]
  00672558  add x11,sp,#0xf8
  0067255c  mov w9,#0x3002
  00672560  orr x8,x11,#0x1
  00672564  add x23,sp,#0x350
  00672568  add x22,x20,#0x18
  0067256c  str x8,[sp, #0x38]
  00672570  add x8,sp,#0x150
  00672574  mov w25,#0x3
  00672578  orr x8,x8,#0x1
  0067257c  str xzr,[sp, #0x58]
  00672580  str x0,[sp, #0x2c0]
  00672584  str x10,[sp, #0x2d8]
  00672588  str x8,[sp, #0x40]
  0067258c  str xzr,[sp, #0x2e8]
  00672590  str xzr,[sp, #0x2e0]
  00672594  strh w9,[sp, #0x2f0]
  00672598  strb wzr,[sp, #0x2f2]
  0067259c  str xzr,[sp, #0x318]
  006725a0  str xzr,[sp, #0x308]
  006725a4  str xzr,[sp, #0x310]
  006725a8  b 0x007725c4
  006725ac  ldr x8,[sp, #0x3c0]
  006725b0  add x8,x8,#0x10
  006725b4  str x8,[sp, #0x3c0]
  006725b8  ldr x8,[sp, #0x3d0]
  006725bc  add x8,x8,#0x1
  006725c0  str x8,[sp, #0x3d0]
  006725c4  add x0,sp,#0x3b0
  006725c8  add x1,sp,#0x2c0
  006725cc  bl 0x003725ac
  006725d0  tbnz w0,#0x0,0x00773040
  006725d4  add x0,sp,#0x3b0
  006725d8  bl 0x003633bc
  006725dc  adrp x8,0x98e000
  006725e0  add x8,x8,#0x4e8
  006725e4  ldarb w8,[x8]
  006725e8  tbz w8,#0x0,0x00772d24
  006725ec  adrp x8,0x98e000
  006725f0  ldr x8,[x8, #0x4e0]
  006725f4  str x8,[sp, #0x380]
  006725f8  add x1,sp,#0x380
  006725fc  bl 0x00532604
  00672600  stp xzr,xzr,[sp, #0x170]
  00672604  str xzr,[sp, #0x180]
  00672608  add x1,sp,#0x170
  0067260c  bl 0x003657f0
  00672610  add x8,sp,#0x380
  00672614  add x0,sp,#0x170
  00672618  bl 0x007279a0
  0067261c  add x0,sp,#0x380
  00672620  adrp x1,0x98d000
  00672624  add x1,x1,#0xf40
  00672628  bl 0x00602358
  0067262c  ldrb w8,[sp, #0x380]
  00672630  mov w26,w0
  00672634  tbz w8,#0x0,0x00772640
  00672638  ldr x0,[sp, #0x390]
  0067263c  bl 0x0086ac1c
  00672640  tbz w26,#0x0,0x007726a0
  00672644  add x0,sp,#0x3b0
  00672648  bl 0x003633bc
  0067264c  adrp x8,0x98e000
  00672650  add x8,x8,#0x500
  00672654  ldarb w8,[x8]
  00672658  tbz w8,#0x0,0x00772d6c
  0067265c  adrp x8,0x98e000
  00672660  ldr x8,[x8, #0x4f8]
  00672664  str x8,[sp, #0x380]
  00672668  add x1,sp,#0x380
  0067266c  bl 0x00532604
  00672670  str xzr,[sp, #0x2b0]
  00672674  str xzr,[sp, #0x2a8]
  00672678  str xzr,[sp, #0x2b8]
  0067267c  add x1,sp,#0x2a8
  00672680  bl 0x003657f0
  00672684  ldrb w8,[sp, #0x170]
  00672688  tbnz w8,#0x0,0x007726d0
  0067268c  ldr q0,[sp, #0x170]
  00672690  ldr x8,[sp, #0x180]
  00672694  str q0,[sp, #0x130]
  00672698  str x8,[sp, #0x140]
  0067269c  b 0x007726dc
  006726a0  ldr x8,[sp, #0x58]
  006726a4  add x8,x8,#0x1
  006726a8  str x8,[sp, #0x58]
  006726ac  ldrb w8,[sp, #0x170]
  006726b0  tbz w8,#0x0,0x00772ca0
  006726b4  ldr x0,[sp, #0x180]
  006726b8  bl 0x0086ac1c
  006726bc  ldr x8,[sp, #0x3b0]
  006726c0  ldrb w8,[x8]
  006726c4  cmp w8,#0x2
  006726c8  b.ne 0x00772cb0
  006726cc  b 0x007725ac
  006726d0  ldp x2,x1,[sp, #0x178]
  006726d4  add x0,sp,#0x130
  006726d8  bl 0x002f188c
  006726dc  add x8,sp,#0x350
  006726e0  add x0,sp,#0x130
  006726e4  mov w1,wzr
  006726e8  bl 0x007274b0
  006726ec  adrp x8,0x98e000
  006726f0  add x8,x8,#0x518
  006726f4  ldarb w8,[x8]
  006726f8  tbz w8,#0x0,0x00772db4
  006726fc  adrp x8,0x98e000
  00672700  ldr x1,[x8, #0x510]
  00672704  add x0,sp,#0x350
  00672708  bl 0x00826470
  0067270c  ldr x8,[x0, #0x10]
  00672710  ldr q0,[x0]
  00672714  str x8,[sp, #0x390]
  00672718  str q0,[sp, #0x380]
  0067271c  stp xzr,xzr,[x0, #0x8]
  00672720  str xzr,[x0]
  00672724  ldrb w8,[sp, #0x2a8]
  00672728  tbnz w8,#0x0,0x00772744
  0067272c  add x8,sp,#0xf8
  00672730  ldr q0,[x8, #0x1b0]
  00672734  ldr x8,[sp, #0x2b8]
  00672738  str q0,[sp, #0x110]
  0067273c  str x8,[sp, #0x120]
  00672740  b 0x00772754
  00672744  ldr x1,[sp, #0x2b8]
  00672748  ldr x2,[sp, #0x2b0]
  0067274c  add x0,sp,#0x110
  00672750  bl 0x002f188c
  00672754  add x8,sp,#0x320
  00672758  add x0,sp,#0x110
  0067275c  mov w1,wzr
  00672760  bl 0x007274b0
  00672764  ldrb w8,[sp, #0x320]
  00672768  ldr x9,[sp, #0x330]
  0067276c  ldr x10,[sp, #0x328]
  00672770  lsr x11,x8,#0x1
  00672774  tst w8,#0x1
  00672778  ldr x8,[sp, #0x48]
  0067277c  csel x1,x8,x9,eq
  00672780  csel x2,x11,x10,eq
  00672784  add x0,sp,#0x380
  00672788  bl 0x0081b7f0
  0067278c  ldr x8,[x0, #0x10]
  00672790  ldr q0,[x0]
  00672794  str xzr,[x0]
  00672798  stp xzr,xzr,[x0, #0x8]
  0067279c  ldrb w9,[sp, #0x320]
  006727a0  str q0,[sp, #0x150]
  006727a4  str x8,[sp, #0x160]
  006727a8  tbnz w9,#0x0,0x00772850
  006727ac  ldrb w8,[sp, #0x110]
  006727b0  tbnz w8,#0x0,0x00772860
  006727b4  ldrb w8,[sp, #0x380]
  006727b8  tbnz w8,#0x0,0x00772870
  006727bc  ldrb w8,[sp, #0x350]
  006727c0  tbnz w8,#0x0,0x00772880
  006727c4  ldrb w8,[sp, #0x130]
  006727c8  tbz w8,#0x0,0x007727d4
  006727cc  ldr x0,[sp, #0x140]
  006727d0  bl 0x0086ac1c
  006727d4  add x0,sp,#0xf8
  006727d8  add x1,sp,#0x170
  006727dc  add x2,sp,#0x2a8
  006727e0  bl 0x007774c0
  006727e4  ldr x8,[sp, #0x3b0]
  006727e8  ldrb w8,[x8]
  006727ec  cmp w8,#0x1
  006727f0  b.eq 0x00772894
  006727f4  cmp w8,#0x2
  006727f8  mov x0,x24
  006727fc  b.ne 0x0077289c
  00672800  ldr x9,[sp, #0x3d0]
  00672804  ldr x8,[sp, #0x3d8]
  00672808  mov x0,x27
  0067280c  cmp x9,x8
  00672810  b.eq 0x0077289c
  00672814  add x8,sp,#0x380
  00672818  mov x0,x9
  0067281c  bl 0x0082756c
  00672820  ldrb w8,[sp, #0x3e0]
  00672824  tbz w8,#0x0,0x00772830
  00672828  ldr x0,[sp, #0x3f0]
  0067282c  bl 0x0086ac1c
  00672830  ldr q0,[sp, #0x380]
  00672834  ldr x8,[sp, #0x390]
  00672838  mov x0,x27
  0067283c  ldr x9,[sp, #0x3d0]
  00672840  str q0,[x27]
  00672844  str x8,[x27, #0x10]
  00672848  str x9,[sp, #0x3d8]
  0067284c  b 0x0077289c
  00672850  ldr x0,[sp, #0x330]
  00672854  bl 0x0086ac1c
  00672858  ldrb w8,[sp, #0x110]
  0067285c  tbz w8,#0x0,0x007727b4
  00672860  ldr x0,[sp, #0x120]
  00672864  bl 0x0086ac1c
  00672868  ldrb w8,[sp, #0x380]
  0067286c  tbz w8,#0x0,0x007727bc
  00672870  ldr x0,[sp, #0x390]
  00672874  bl 0x0086ac1c
  00672878  ldrb w8,[sp, #0x350]
  0067287c  tbz w8,#0x0,0x007727c4
  00672880  ldr x0,[sp, #0x360]
  00672884  bl 0x0086ac1c
  00672888  ldrb w8,[sp, #0x130]
  0067288c  tbnz w8,#0x0,0x007727cc
  00672890  b 0x007727d4
  00672894  add x0,sp,#0x3b0
  00672898  bl 0x0052198c
  0067289c  ldrb w9,[x0]
  006728a0  ldrb w10,[sp, #0xf8]
  006728a4  ldr x2,[x0, #0x8]
  006728a8  ldr x26,[sp, #0x100]
  006728ac  lsr x8,x9,#0x1
  006728b0  tst w9,#0x1
  006728b4  lsr x11,x10,#0x1
  006728b8  csel x12,x8,x2,eq
  006728bc  ands w19,w10,#0x1
  006728c0  csel x10,x11,x26,eq
  006728c4  cmp x12,x10
  006728c8  b.ne 0x0077291c
  006728cc  ldr x10,[sp, #0x108]
  006728d0  ldr x11,[sp, #0x38]
  006728d4  cmp w19,#0x0
  006728d8  csel x1,x11,x10,eq
  006728dc  tbnz w9,#0x0,0x00772910
  006728e0  cmp w9,#0x2
  006728e4  b.cc 0x00772a10
  006728e8  add x9,x0,#0x1
  006728ec  ldrb w10,[x9]
  006728f0  ldrb w11,[x1]
  006728f4  cmp w10,w11
  006728f8  b.ne 0x0077291c
  006728fc  subs x8,x8,#0x1
  00672900  add x9,x9,#0x1
  00672904  add x1,x1,#0x1
  00672908  b.ne 0x007728ec
  0067290c  b 0x00772a10
  00672910  ldr x0,[x0, #0x10]
  00672914  bl 0x00871500
  00672918  cbz w0,0x00772a10
  0067291c  ldr x8,[sp, #0x3b0]
  00672920  ldrb w8,[x8]
  00672924  cmp w8,#0x1
  00672928  b.eq 0x00772988
  0067292c  cmp w8,#0x2
  00672930  mov x0,x24
  00672934  b.ne 0x00772990
  00672938  ldr x9,[sp, #0x3d0]
  0067293c  ldr x8,[sp, #0x3d8]
  00672940  mov x0,x27
  00672944  cmp x9,x8
  00672948  b.eq 0x00772990
  0067294c  add x8,sp,#0x380
  00672950  mov x0,x9
  00672954  bl 0x0082756c
  00672958  ldrb w8,[sp, #0x3e0]
  0067295c  tbz w8,#0x0,0x00772968
  00672960  ldr x0,[sp, #0x3f0]
  00672964  bl 0x0086ac1c
  00672968  ldr q0,[sp, #0x380]
  0067296c  ldr x8,[sp, #0x390]
  00672970  mov x0,x27
  00672974  ldr x9,[sp, #0x3d0]
  00672978  str q0,[x27]
  0067297c  str x8,[x27, #0x10]
  00672980  str x9,[sp, #0x3d8]
  00672984  b 0x00772990
  00672988  add x0,sp,#0x3b0
  0067298c  bl 0x0052198c
  00672990  ldrb w9,[x0]
  00672994  ldrb w10,[sp, #0x150]
  00672998  ldr x2,[x0, #0x8]
  0067299c  ldr x11,[sp, #0x158]
  006729a0  lsr x8,x9,#0x1
  006729a4  tst w9,#0x1
  006729a8  lsr x12,x10,#0x1
  006729ac  csel x13,x8,x2,eq
  006729b0  tst w10,#0x1
  006729b4  csel x11,x12,x11,eq
  006729b8  cmp x13,x11
  006729bc  b.ne 0x007746ac
  006729c0  ldr x11,[sp, #0x160]
  006729c4  tst w10,#0x1
  006729c8  ldr x10,[sp, #0x40]
  006729cc  csel x1,x10,x11,eq
  006729d0  tbnz w9,#0x0,0x00772a04
  006729d4  cmp w9,#0x2
  006729d8  b.cc 0x00772a10
  006729dc  add x9,x0,#0x1
  006729e0  ldrb w10,[x9]
  006729e4  ldrb w11,[x1]
  006729e8  cmp w10,w11
  006729ec  b.ne 0x007746ac
  006729f0  subs x8,x8,#0x1
  006729f4  add x9,x9,#0x1
  006729f8  add x1,x1,#0x1
  006729fc  b.ne 0x007729e0
  00672a00  b 0x00772a10
  00672a04  ldr x0,[x0, #0x10]
  00672a08  bl 0x00871500
  00672a0c  cbnz w0,0x007746ac
  00672a10  ldr x0,[sp, #0x50]
  00672a14  add x8,sp,#0x258
  00672a18  add x1,sp,#0x170
  00672a1c  add x2,sp,#0x2a8
  00672a20  bl 0x00777938
  00672a24  ldrb w8,[sp, #0x270]
  00672a28  tbz w8,#0x0,0x00772a34
  00672a2c  ldr x0,[sp, #0x280]
  00672a30  bl 0x0086ac1c
  00672a34  ldrb w8,[sp, #0x258]
  00672a38  tbz w8,#0x0,0x00772a44
  00672a3c  ldr x0,[sp, #0x268]
  00672a40  bl 0x0086ac1c
  00672a44  str xzr,[sp, #0x358]
  00672a48  str xzr,[sp, #0x350]
  00672a4c  add x0,sp,#0x350
  00672a50  adrp x1,0x171000
  00672a54  add x1,x1,#0x48e
  00672a58  bl 0x004512a4
  00672a5c  str xzr,[sp, #0x360]
  00672a60  add x8,sp,#0xd0
  00672a64  add x0,sp,#0x170
  00672a68  bl 0x007279a0
  00672a6c  stp xzr,xzr,[x23, #0x18]
  00672a70  strb w25,[sp, #0x368]
  00672a74  mov w0,#0x18
  00672a78  bl 0x0086ab34
  00672a7c  ldr q0,[sp, #0xd0]
  00672a80  ldr x8,[sp, #0xe0]
  00672a84  stp xzr,xzr,[sp, #0xd8]
  00672a88  str xzr,[sp, #0xd0]
  00672a8c  str q0,[x0]
  00672a90  str x8,[x0, #0x10]
  00672a94  str x0,[sp, #0x370]
  00672a98  str xzr,[sp, #0x378]
  00672a9c  add x0,sp,#0x380
  00672aa0  add x1,sp,#0x350
  00672aa4  mov w2,#0x2
  00672aa8  mov w3,#0x1
  00672aac  mov w4,#0x2
  00672ab0  bl 0x003733d0
  00672ab4  str xzr,[sp, #0x390]
  00672ab8  str xzr,[sp, #0x328]
  00672abc  str xzr,[sp, #0x320]
  00672ac0  add x0,sp,#0x320
  00672ac4  adrp x1,0x174000
  00672ac8  add x1,x1,#0xba9
  00672acc  bl 0x00450f34
  00672ad0  ldrb w8,[sp, #0x2a8]
  00672ad4  str xzr,[sp, #0x330]
  00672ad8  tbnz w8,#0x0,0x00772af4
  00672adc  add x8,sp,#0xf8
  00672ae0  ldr q0,[x8, #0x1b0]
  00672ae4  ldr x8,[sp, #0x2b8]
  00672ae8  str q0,[sp, #0xa0]
  00672aec  str x8,[sp, #0xb0]
  00672af0  b 0x00772b04
  00672af4  ldr x1,[sp, #0x2b8]
  00672af8  ldr x2,[sp, #0x2b0]
  00672afc  add x0,sp,#0xa0
  00672b00  bl 0x002f188c
  00672b04  add x8,sp,#0xb8
  00672b08  add x0,sp,#0xa0
  00672b0c  mov w1,wzr
  00672b10  bl 0x007274b0
  00672b14  stp xzr,xzr,[x21, #0x18]
  00672b18  strb w25,[sp, #0x338]
  00672b1c  mov w0,#0x18
  00672b20  bl 0x0086ab34
  00672b24  ldur q0,[sp, #0xb8]
  00672b28  ldr x8,[sp, #0xc8]
  00672b2c  stp xzr,xzr,[sp, #0xc0]
  00672b30  str xzr,[sp, #0xb8]
  00672b34  str q0,[x0]
  00672b38  str x8,[x0, #0x10]
  00672b3c  str x0,[sp, #0x340]
  00672b40  str xzr,[sp, #0x348]
  00672b44  add x1,sp,#0x320
  00672b48  mov x0,x22
  00672b4c  mov w2,#0x2
  00672b50  mov w3,#0x1
  00672b54  mov w4,#0x2
  00672b58  bl 0x003733d0
  00672b5c  str xzr,[sp, #0x3a8]
  00672b60  add x0,sp,#0xe8
  00672b64  add x1,sp,#0x380
  00672b68  mov w2,#0x2
  00672b6c  mov w3,#0x1
  00672b70  mov w4,#0x2
  00672b74  bl 0x003733d0
  00672b78  add x0,sp,#0x188
  00672b7c  adrp x1,0x173000
  00672b80  add x1,x1,#0xf46
  00672b84  bl 0x0036404c
  00672b88  mov x28,x0
  00672b8c  cbnz w19,0x00772ba8
  00672b90  add x8,sp,#0xf8
  00672b94  ldr q0,[x8]
  00672b98  ldr x8,[sp, #0x108]
  00672b9c  str q0,[sp, #0x80]
  00672ba0  str x8,[sp, #0x90]
  00672ba4  b 0x00772bb8
  00672ba8  ldr x1,[sp, #0x108]
  00672bac  add x0,sp,#0x80
  00672bb0  mov x2,x26
  00672bb4  bl 0x002f188c
  00672bb8  add x1,sp,#0x80
  00672bbc  mov x0,x28
  00672bc0  bl 0x00373d34
  00672bc4  ldrb w8,[sp, #0xe8]
  00672bc8  ldrb w1,[x0]
  00672bcc  ldr x9,[x0, #0x8]
  00672bd0  strb w8,[x0]
  00672bd4  ldr x8,[sp, #0xf0]
  00672bd8  ldrb w10,[sp, #0x80]
  00672bdc  strb w1,[sp, #0xe8]
  00672be0  str x8,[x0, #0x8]
  00672be4  str x9,[sp, #0xf0]
  00672be8  tbz w10,#0x0,0x00772bf8
  00672bec  ldr x0,[sp, #0x90]
  00672bf0  bl 0x0086ac1c
  00672bf4  ldrb w1,[sp, #0xe8]
  00672bf8  add x8,sp,#0xe8
  00672bfc  add x0,x8,#0x8
  00672c00  bl 0x00366678
  00672c04  ldrb w1,[sp, #0x398]
  00672c08  add x0,x20,#0x20
  00672c0c  bl 0x00366678
  00672c10  ldrb w1,[sp, #0x380]
  00672c14  add x0,x20,#0x8
  00672c18  bl 0x00366678
  00672c1c  ldrb w1,[sp, #0x338]
  00672c20  add x0,x21,#0x20
  00672c24  bl 0x00366678
  00672c28  ldrb w1,[sp, #0x320]
  00672c2c  add x0,x21,#0x8
  00672c30  bl 0x00366678
  00672c34  ldrb w8,[sp, #0xb8]
  00672c38  tbz w8,#0x0,0x00772c44
  00672c3c  ldr x0,[sp, #0xc8]
  00672c40  bl 0x0086ac1c
  00672c44  ldrb w8,[sp, #0xa0]
  00672c48  tbz w8,#0x0,0x00772c54
  00672c4c  ldr x0,[sp, #0xb0]
  00672c50  bl 0x0086ac1c
  00672c54  ldrb w1,[sp, #0x368]
  00672c58  add x0,x23,#0x20
  00672c5c  bl 0x00366678
  00672c60  ldrb w1,[sp, #0x350]
  00672c64  add x0,x23,#0x8
  00672c68  bl 0x00366678
  00672c6c  ldrb w8,[sp, #0xd0]
  00672c70  tbz w8,#0x0,0x00772c7c
  00672c74  ldr x0,[sp, #0xe0]
  00672c78  bl 0x0086ac1c
  00672c7c  cbz w19,0x00772c88
  00672c80  ldr x0,[sp, #0x108]
  00672c84  bl 0x0086ac1c
  00672c88  ldrb w8,[sp, #0x150]
  00672c8c  tbnz w8,#0x0,0x00772d00
  00672c90  ldrb w8,[sp, #0x2a8]
  00672c94  tbnz w8,#0x0,0x00772d10
  00672c98  ldrb w8,[sp, #0x170]
  00672c9c  tbnz w8,#0x0,0x007726b4
  00672ca0  ldr x8,[sp, #0x3b0]
  00672ca4  ldrb w8,[x8]
  00672ca8  cmp w8,#0x2
  00672cac  b.eq 0x007725ac
  00672cb0  cmp w8,#0x1
  00672cb4  b.ne 0x00772cf0
  00672cb8  ldr x8,[sp, #0x3b8]
  00672cbc  ldr x10,[x8, #0x8]
  00672cc0  cbz x10,0x00772cd4
  00672cc4  mov x9,x10
  00672cc8  ldr x10,[x10]
  00672ccc  cbnz x10,0x00772cc4
  00672cd0  b 0x00772ce8
  00672cd4  ldr x9,[x8, #0x10]
  00672cd8  ldr x10,[x9]
  00672cdc  cmp x10,x8
  00672ce0  mov x8,x9
  00672ce4  b.ne 0x00772cd4
  00672ce8  str x9,[sp, #0x3b8]
  00672cec  b 0x007725b8
  00672cf0  ldr x8,[sp, #0x3c8]
  00672cf4  add x8,x8,#0x1
  00672cf8  str x8,[sp, #0x3c8]
  00672cfc  b 0x007725b8
  00672d00  ldr x0,[sp, #0x160]
  00672d04  bl 0x0086ac1c
  00672d08  ldrb w8,[sp, #0x2a8]
  00672d0c  tbz w8,#0x0,0x00772c98
  00672d10  ldr x0,[sp, #0x2b8]
  00672d14  bl 0x0086ac1c
  00672d18  ldrb w8,[sp, #0x170]
  00672d1c  tbz w8,#0x0,0x00772ca0
  00672d20  b 0x007726b4
  00672d24  mov x19,x0
  00672d28  adrp x0,0x98e000
  00672d2c  add x0,x0,#0x4e8
  00672d30  bl 0x008508d4
  00672d34  mov w8,w0
  00672d38  mov x0,x19
  00672d3c  cbz w8,0x007725ec
  00672d40  bl 0x00780b80
  00672d44  adrp x0,0x98e000
  00672d48  add x0,x0,#0x958
  00672d4c  bl 0x00780c04
  00672d50  adrp x8,0x98e000
  00672d54  add x8,x8,#0x4e0
  00672d58  str x0,[x8], #0x8
  00672d5c  mov x0,x8
  00672d60  bl 0x00850a04
  00672d64  mov x0,x19
  00672d68  b 0x007725ec
  00672d6c  mov x19,x0
  00672d70  adrp x0,0x98e000
  00672d74  add x0,x0,#0x500
  00672d78  bl 0x008508d4
  00672d7c  mov w8,w0
  00672d80  mov x0,x19
  00672d84  cbz w8,0x0077265c
  00672d88  bl 0x00780c4c
  00672d8c  adrp x0,0x98e000
  00672d90  add x0,x0,#0x12c
  00672d94  bl 0x0035ad54
  00672d98  adrp x8,0x98e000
  00672d9c  add x8,x8,#0x4f8
  00672da0  str x0,[x8], #0x8
  00672da4  mov x0,x8
  00672da8  bl 0x00850a04
  00672dac  mov x0,x19
  00672db0  b 0x0077265c
  00672db4  adrp x0,0x98e000
  00672db8  add x0,x0,#0x518
  00672dbc  bl 0x008508d4
  00672dc0  cbz w0,0x007726fc
  00672dc4  bl 0x00780cd4
  00672dc8  adrp x8,0x98e000
  00672dcc  ldrb w8,[x8, #0x112]
  00672dd0  cbz w8,0x00772dfc
  00672dd4  adrp x10,0x98e000
  00672dd8  add x10,x10,#0x110
  00672ddc  mov w11,#0x67
  00672de0  ldrb w8,[x10]
  00672de4  ldrb w9,[x10, #0x1]
  00672de8  strb wzr,[x10, #0x2]
  00672dec  eor w8,w8,#0xffffffe7
  00672df0  eor w9,w9,w11
  00672df4  strb w8,[x10]
  00672df8  strb w9,[x10, #0x1]
  00672dfc  adrp x8,0x98e000
  00672e00  add x8,x8,#0x110
  00672e04  add x0,x8,#0x408
  00672e08  str x8,[x8, #0x400]
  00672e0c  bl 0x00850a04
  00672e10  b 0x007726fc
  00673040  ldrb w8,[sp, #0x308]
  00673044  tbnz w8,#0x0,0x00774224
  00673048  ldrb w8,[sp, #0x2f0]
  0067304c  tbnz w8,#0x0,0x00774234
  00673050  ldrb w8,[sp, #0x3f8]
  00673054  tbnz w8,#0x0,0x00774244
  00673058  ldrb w8,[sp, #0x3e0]
  0067305c  tbz w8,#0x0,0x00773068
  00673060  ldr x0,[sp, #0x3f0]
  00673064  bl 0x0086ac1c
  00673068  str xzr,[sp, #0x2c8]
  0067306c  str xzr,[sp, #0x2c0]
  00673070  adrp x1,0x170000
  00673074  add x1,x1,#0x4a8
  00673078  add x0,sp,#0x2c0
  0067307c  bl 0x003f4180
  00673080  ldr w9,[sp, #0x28]
  00673084  mov w8,#0x5
  00673088  str xzr,[sp, #0x2d8]
  0067308c  str xzr,[sp, #0x2d0]
  00673090  mov w9,w9
  00673094  strb w8,[sp, #0x2d8]
  00673098  str x9,[sp, #0x2e0]
  0067309c  str xzr,[sp, #0x2e8]
  006730a0  add x0,sp,#0x3b0
  006730a4  add x1,sp,#0x2c0
  006730a8  mov w2,#0x2
  006730ac  mov w3,#0x1
  006730b0  mov w4,#0x2
  006730b4  add x19,sp,#0x3b0
  006730b8  bl 0x003733d0
  006730bc  add x19,x19,#0x18
  006730c0  str xzr,[sp, #0x3c0]
  006730c4  str xzr,[sp, #0x388]
  006730c8  str xzr,[sp, #0x380]
  006730cc  adrp x1,0x16d000
  006730d0  add x1,x1,#0x190
  006730d4  add x0,sp,#0x380
  006730d8  add x20,sp,#0x380
  006730dc  bl 0x0046fa84
  006730e0  str xzr,[sp, #0x390]
  006730e4  stp xzr,xzr,[sp, #0x170]
  006730e8  str xzr,[sp, #0x180]
  006730ec  adrp x0,0x98d000
  006730f0  add x0,x0,#0xf00
  006730f4  adrp x1,0x173000
  006730f8  add x1,x1,#0xf97
  006730fc  add x8,sp,#0x320
  00673100  add x2,sp,#0x170
  00673104  bl 0x00778848
  00673108  mov w8,#0x3
  0067310c  stp xzr,xzr,[x20, #0x18]
  00673110  strb w8,[sp, #0x398]
  00673114  mov w0,#0x18
  00673118  bl 0x0086ab34
  0067311c  ldr q0,[sp, #0x320]
  00673120  ldr x8,[sp, #0x330]
  00673124  str xzr,[sp, #0x330]
  00673128  str xzr,[sp, #0x320]
  0067312c  str q0,[x0]
  00673130  str x8,[x0, #0x10]
  00673134  str xzr,[sp, #0x328]
  00673138  str x0,[sp, #0x3a0]
  0067313c  str xzr,[sp, #0x3a8]
  00673140  add x1,sp,#0x380
  00673144  mov x0,x19
  00673148  mov w2,#0x2
  0067314c  mov w3,#0x1
  00673150  mov w4,#0x2
  00673154  bl 0x003733d0
  00673158  add x8,sp,#0x3b0
  0067315c  str xzr,[sp, #0x3d8]
  00673160  add x19,x8,#0x30
  00673164  str xzr,[sp, #0x358]
  00673168  str xzr,[sp, #0x350]
  0067316c  adrp x1,0x170000
  00673170  add x1,x1,#0x9ec
  00673174  add x0,sp,#0x350
  00673178  bl 0x00450ae8
  0067317c  mov w8,#0x6
  00673180  str xzr,[sp, #0x368]
  00673184  strb w8,[sp, #0x368]
  00673188  ldr x8,[sp, #0x58]
  0067318c  str xzr,[sp, #0x360]
  00673190  str x8,[sp, #0x370]
  00673194  str xzr,[sp, #0x378]
  00673198  add x1,sp,#0x350
  0067319c  mov x0,x19
  006731a0  mov w2,#0x2
  006731a4  mov w3,#0x1
  006731a8  mov w4,#0x2
  006731ac  bl 0x003733d0
  006731b0  str xzr,[sp, #0x3f0]
  006731b4  add x0,sp,#0x70
  006731b8  add x1,sp,#0x3b0
  006731bc  mov w2,#0x3
  006731c0  mov w3,#0x1
  006731c4  mov w4,#0x2
  006731c8  bl 0x003733d0
  006731cc  adrp x1,0x171000
  006731d0  add x1,x1,#0x497
  006731d4  add x0,sp,#0x188
  006731d8  bl 0x0036404c
  006731dc  ldrb w8,[sp, #0x70]
  006731e0  ldrb w1,[x0]
  006731e4  ldr x9,[x0, #0x8]
  006731e8  strb w8,[x0]
  006731ec  ldr x8,[sp, #0x78]
  006731f0  strb w1,[sp, #0x70]
  006731f4  str x8,[x0, #0x8]
  006731f8  add x8,sp,#0x70
  006731fc  str x9,[sp, #0x78]
  00673200  add x0,x8,#0x8
  00673204  bl 0x00366678
  00673208  ldrb w1,[sp, #0x3e0]
  0067320c  add x19,sp,#0x3b0
  00673210  add x0,x19,#0x38
  00673214  bl 0x00366678
  00673218  ldrb w1,[sp, #0x3c8]
  0067321c  add x0,x19,#0x20
  00673220  bl 0x00366678
  00673224  ldrb w1,[sp, #0x3b0]
  00673228  add x8,sp,#0x3b0
  0067322c  add x0,x8,#0x8
  00673230  bl 0x00366678
  00673234  ldrb w1,[sp, #0x368]
  00673238  add x19,sp,#0x350
  0067323c  add x0,x19,#0x20
  00673240  bl 0x00366678
  00673244  ldrb w1,[sp, #0x350]
  00673248  add x0,x19,#0x8
  0067324c  bl 0x00366678
  00673250  ldrb w1,[sp, #0x398]
  00673254  add x19,sp,#0x380
  00673258  add x0,x19,#0x20
  0067325c  bl 0x00366678
  00673260  ldrb w1,[sp, #0x380]
  00673264  add x0,x19,#0x8
  00673268  bl 0x00366678
  0067326c  ldrb w8,[sp, #0x320]
  00673270  tbz w8,#0x0,0x0077327c
  00673274  ldr x0,[sp, #0x330]
  00673278  bl 0x0086ac1c
  0067327c  ldrb w8,[sp, #0x170]
  00673280  tbz w8,#0x0,0x0077328c
  00673284  ldr x0,[sp, #0x180]
  00673288  bl 0x0086ac1c
  0067328c  ldrb w1,[sp, #0x2d8]
  00673290  add x19,sp,#0x2c0
  00673294  add x0,x19,#0x20
  00673298  bl 0x00366678
  0067329c  ldrb w1,[sp, #0x2c0]
  006732a0  add x0,x19,#0x8
  006732a4  bl 0x00366678
  006732a8  str xzr,[sp, #0x2c8]
  006732ac  str xzr,[sp, #0x2c0]
  006732b0  str xzr,[sp, #0x2d0]
  006732b4  adrp x19,0x98d000
  006732b8  add x19,x19,#0xf00
  006732bc  adrp x1,0x173000
  006732c0  add x1,x1,#0xf97
  006732c4  add x8,sp,#0x3b0
  006732c8  add x2,sp,#0x2c0
  006732cc  mov x0,x19
  006732d0  bl 0x00778848
  006732d4  ldrb w8,[sp, #0x2c0]
  006732d8  tbz w8,#0x0,0x007732e4
  006732dc  ldr x0,[sp, #0x2d0]
  006732e0  bl 0x0086ac1c
  006732e4  ldrb w8,[sp, #0x3b0]
  006732e8  ldr x9,[sp, #0x3b8]
  006732ec  lsr x10,x8,#0x1
  006732f0  tst w8,#0x1
  006732f4  csel x9,x10,x9,eq
  006732f8  cbz x9,0x00774204
  006732fc  cmp x9,#0x40
  00673300  b.ne 0x007747d0
  00673304  ldr x9,[sp, #0x3c0]
  00673308  add x10,sp,#0x3b0
  0067330c  tst w8,#0x1
  00673310  orr x10,x10,#0x1
  00673314  csel x10,x10,x9,eq
  00673318  ldrb w10,[x10]
  0067331c  sub w10,w10,#0x30
  00673320  cmp w10,#0x36
  00673324  b.hi 0x007747d0
  00673328  mov w11,#0x1
  0067332c  lsl x10,x11,x10
  00673330  mov x11,#0x3ff
  00673334  movk x11,#0x7e, LSL #48
  00673338  tst x10,x11
  0067333c  b.eq 0x007747d0
  00673340  add x10,sp,#0x3b0
  00673344  tst w8,#0x1
  00673348  orr x10,x10,#0x2
  0067334c  csinc x10,x10,x9,eq
  00673350  ldrb w10,[x10]
  00673354  sub w10,w10,#0x30
  00673358  cmp w10,#0x36
  0067335c  b.hi 0x007747d0
  00673360  mov w11,#0x1
  00673364  lsl x10,x11,x10
  00673368  mov x11,#0x3ff
  0067336c  movk x11,#0x7e, LSL #48
  00673370  tst x10,x11
  00673374  b.eq 0x007747d0
  00673378  add x10,sp,#0x3b0
  0067337c  add x11,x9,#0x2
  00673380  tst w8,#0x1
  00673384  orr x10,x10,#0x3
  00673388  csel x10,x10,x11,eq
  0067338c  ldrb w10,[x10]
  00673390  sub w10,w10,#0x30
  00673394  cmp w10,#0x36
  00673398  b.hi 0x007747d0
  0067339c  mov w11,#0x1
  006733a0  lsl x10,x11,x10
  006733a4  mov x11,#0x3ff
  006733a8  movk x11,#0x7e, LSL #48
  006733ac  tst x10,x11
  006733b0  b.eq 0x007747d0
  006733b4  add x10,sp,#0x3b0
  006733b8  add x11,x9,#0x3
  006733bc  tst w8,#0x1
  006733c0  orr x10,x10,#0x4
  006733c4  csel x10,x10,x11,eq
  006733c8  ldrb w10,[x10]
  006733cc  sub w10,w10,#0x30
  006733d0  cmp w10,#0x36
  006733d4  b.hi 0x007747d0
  006733d8  mov w11,#0x1
  006733dc  lsl x10,x11,x10
  006733e0  mov x11,#0x3ff
  006733e4  movk x11,#0x7e, LSL #48
  006733e8  tst x10,x11
  006733ec  b.eq 0x007747d0
  006733f0  mov w10,#0x5
  006733f4  add x11,sp,#0x3b0
  006733f8  tst w8,#0x1
  006733fc  orr x10,x11,x10
  00673400  add x11,x9,#0x4
  00673404  csel x10,x10,x11,eq
  00673408  ldrb w10,[x10]
  0067340c  sub w10,w10,#0x30
  00673410  cmp w10,#0x36
  00673414  b.hi 0x007747d0
  00673418  mov w11,#0x1
  0067341c  lsl x10,x11,x10
  00673420  mov x11,#0x3ff
  00673424  movk x11,#0x7e, LSL #48
  00673428  tst x10,x11
  0067342c  b.eq 0x007747d0
  00673430  add x10,sp,#0x3b0
  00673434  add x11,x9,#0x5
  00673438  tst w8,#0x1
  0067343c  orr x10,x10,#0x6
  00673440  csel x10,x10,x11,eq
  00673444  ldrb w10,[x10]
  00673448  sub w10,w10,#0x30
  0067344c  cmp w10,#0x36
  00673450  b.hi 0x007747d0
  00673454  mov w11,#0x1
  00673458  lsl x10,x11,x10
  0067345c  mov x11,#0x3ff
  00673460  movk x11,#0x7e, LSL #48
  00673464  tst x10,x11
  00673468  b.eq 0x007747d0
  0067346c  add x10,sp,#0x3b0
  00673470  add x11,x9,#0x6
  00673474  tst w8,#0x1
  00673478  orr x10,x10,#0x7
  0067347c  csel x10,x10,x11,eq
  00673480  ldrb w10,[x10]
  00673484  sub w10,w10,#0x30
  00673488  cmp w10,#0x36
  0067348c  b.hi 0x007747d0
  00673490  mov w11,#0x1
  00673494  lsl x10,x11,x10
  00673498  mov x11,#0x3ff
  0067349c  movk x11,#0x7e, LSL #48
  006734a0  tst x10,x11
  006734a4  b.eq 0x007747d0
  006734a8  add x10,sp,#0x3b0
  006734ac  add x11,x9,#0x7
  006734b0  tst w8,#0x1
  006734b4  add x10,x10,#0x8
  006734b8  csel x10,x10,x11,eq
  006734bc  ldrb w10,[x10]
  006734c0  sub w10,w10,#0x30
  006734c4  cmp w10,#0x36
  006734c8  b.hi 0x007747d0
  006734cc  mov w11,#0x1
  006734d0  lsl x10,x11,x10
  006734d4  mov x11,#0x3ff
  006734d8  movk x11,#0x7e, LSL #48
  006734dc  tst x10,x11
  006734e0  b.eq 0x007747d0
  006734e4  add x10,sp,#0x3b0
  006734e8  add x11,x9,#0x8
  006734ec  tst w8,#0x1
  006734f0  add x10,x10,#0x9
  006734f4  csel x10,x10,x11,eq
  006734f8  ldrb w10,[x10]
  006734fc  sub w10,w10,#0x30
  00673500  cmp w10,#0x36
  00673504  b.hi 0x007747d0
  00673508  mov w11,#0x1
  0067350c  lsl x10,x11,x10
  00673510  mov x11,#0x3ff
  00673514  movk x11,#0x7e, LSL #48
  00673518  tst x10,x11
  0067351c  b.eq 0x007747d0
  00673520  add x10,sp,#0x3b0
  00673524  add x11,x9,#0x9
  00673528  tst w8,#0x1
  0067352c  add x10,x10,#0xa
  00673530  csel x10,x10,x11,eq
  00673534  ldrb w10,[x10]
  00673538  sub w10,w10,#0x30
  0067353c  cmp w10,#0x36
  00673540  b.hi 0x007747d0
  00673544  mov w11,#0x1
  00673548  lsl x10,x11,x10
  0067354c  mov x11,#0x3ff
  00673550  movk x11,#0x7e, LSL #48
  00673554  tst x10,x11
  00673558  b.eq 0x007747d0
  0067355c  add x10,sp,#0x3b0
  00673560  add x11,x9,#0xa
  00673564  tst w8,#0x1
  00673568  add x10,x10,#0xb
  0067356c  csel x10,x10,x11,eq
  00673570  ldrb w10,[x10]
  00673574  sub w10,w10,#0x30
  00673578  cmp w10,#0x36
  0067357c  b.hi 0x007747d0
  00673580  mov w11,#0x1
  00673584  lsl x10,x11,x10
  00673588  mov x11,#0x3ff
  0067358c  movk x11,#0x7e, LSL #48
  00673590  tst x10,x11
  00673594  b.eq 0x007747d0
  00673598  add x10,sp,#0x3b0
  0067359c  add x11,x9,#0xb
  006735a0  tst w8,#0x1
  006735a4  add x10,x10,#0xc
  006735a8  csel x10,x10,x11,eq
  006735ac  ldrb w10,[x10]
  006735b0  sub w10,w10,#0x30
  006735b4  cmp w10,#0x36
  006735b8  b.hi 0x007747d0
  006735bc  mov w11,#0x1
  006735c0  lsl x10,x11,x10
  006735c4  mov x11,#0x3ff
  006735c8  movk x11,#0x7e, LSL #48
  006735cc  tst x10,x11
  006735d0  b.eq 0x007747d0
  006735d4  add x10,sp,#0x3b0
  006735d8  add x11,x9,#0xc
  006735dc  tst w8,#0x1
  006735e0  add x10,x10,#0xd
  006735e4  csel x10,x10,x11,eq
  006735e8  ldrb w10,[x10]
  006735ec  sub w10,w10,#0x30
  006735f0  cmp w10,#0x36
  006735f4  b.hi 0x007747d0
  006735f8  mov w11,#0x1
  006735fc  lsl x10,x11,x10
  00673600  mov x11,#0x3ff
  00673604  movk x11,#0x7e, LSL #48
  00673608  tst x10,x11
  0067360c  b.eq 0x007747d0
  00673610  add x10,sp,#0x3b0
  00673614  add x11,x9,#0xd
  00673618  tst w8,#0x1
  0067361c  add x10,x10,#0xe
  00673620  csel x10,x10,x11,eq
  00673624  ldrb w10,[x10]
  00673628  sub w10,w10,#0x30
  0067362c  cmp w10,#0x36
  00673630  b.hi 0x007747d0
  00673634  mov w11,#0x1
  00673638  lsl x10,x11,x10
  0067363c  mov x11,#0x3ff
  00673640  movk x11,#0x7e, LSL #48
  00673644  tst x10,x11
  00673648  b.eq 0x007747d0
  0067364c  add x10,sp,#0x3b0
  00673650  add x11,x9,#0xe
  00673654  tst w8,#0x1
  00673658  add x10,x10,#0xf
  0067365c  csel x10,x10,x11,eq
  00673660  ldrb w10,[x10]
  00673664  sub w10,w10,#0x30
  00673668  cmp w10,#0x36
  0067366c  b.hi 0x007747d0
  00673670  mov w11,#0x1
  00673674  lsl x10,x11,x10
  00673678  mov x11,#0x3ff
  0067367c  movk x11,#0x7e, LSL #48
  00673680  tst x10,x11
  00673684  b.eq 0x007747d0
  00673688  add x10,sp,#0x3b0
  0067368c  add x11,x9,#0xf
  00673690  tst w8,#0x1
  00673694  add x10,x10,#0x10
  00673698  csel x10,x10,x11,eq
  0067369c  ldrb w10,[x10]
  006736a0  sub w10,w10,#0x30
  006736a4  cmp w10,#0x36
  006736a8  b.hi 0x007747d0
  006736ac  mov w11,#0x1
  006736b0  lsl x10,x11,x10
  006736b4  mov x11,#0x3ff
  006736b8  movk x11,#0x7e, LSL #48
  006736bc  tst x10,x11
  006736c0  b.eq 0x007747d0
  006736c4  add x10,sp,#0x3b0
  006736c8  add x11,x9,#0x10
  006736cc  tst w8,#0x1
  006736d0  add x10,x10,#0x11
  006736d4  csel x10,x10,x11,eq
  006736d8  ldrb w10,[x10]
  006736dc  sub w10,w10,#0x30
  006736e0  cmp w10,#0x36
  006736e4  b.hi 0x007747d0
  006736e8  mov w11,#0x1
  006736ec  lsl x10,x11,x10
  006736f0  mov x11,#0x3ff
  006736f4  movk x11,#0x7e, LSL #48
  006736f8  tst x10,x11
  006736fc  b.eq 0x007747d0
  00673700  add x10,sp,#0x3b0
  00673704  add x11,x9,#0x11
  00673708  tst w8,#0x1
  0067370c  add x10,x10,#0x12
  00673710  csel x10,x10,x11,eq
  00673714  ldrb w10,[x10]
  00673718  sub w10,w10,#0x30
  0067371c  cmp w10,#0x36
  00673720  b.hi 0x007747d0
  00673724  mov w11,#0x1
  00673728  lsl x10,x11,x10
  0067372c  mov x11,#0x3ff
  00673730  movk x11,#0x7e, LSL #48
  00673734  tst x10,x11
  00673738  b.eq 0x007747d0
  0067373c  add x10,sp,#0x3b0
  00673740  add x11,x9,#0x12
  00673744  tst w8,#0x1
  00673748  add x10,x10,#0x13
  0067374c  csel x10,x10,x11,eq
  00673750  ldrb w10,[x10]
  00673754  sub w10,w10,#0x30
  00673758  cmp w10,#0x36
  0067375c  b.hi 0x007747d0
  00673760  mov w11,#0x1
  00673764  lsl x10,x11,x10
  00673768  mov x11,#0x3ff
  0067376c  movk x11,#0x7e, LSL #48
  00673770  tst x10,x11
  00673774  b.eq 0x007747d0
  00673778  add x10,sp,#0x3b0
  0067377c  add x11,x9,#0x13
  00673780  tst w8,#0x1
  00673784  add x10,x10,#0x14
  00673788  csel x10,x10,x11,eq
  0067378c  ldrb w10,[x10]
  00673790  sub w10,w10,#0x30
  00673794  cmp w10,#0x36
  00673798  b.hi 0x007747d0
  0067379c  mov w11,#0x1
  006737a0  lsl x10,x11,x10
  006737a4  mov x11,#0x3ff
  006737a8  movk x11,#0x7e, LSL #48
  006737ac  tst x10,x11
  006737b0  b.eq 0x007747d0
  006737b4  add x10,sp,#0x3b0
  006737b8  add x11,x9,#0x14
  006737bc  tst w8,#0x1
  006737c0  add x10,x10,#0x15
  006737c4  csel x10,x10,x11,eq
  006737c8  ldrb w10,[x10]
  006737cc  sub w10,w10,#0x30
  006737d0  cmp w10,#0x36
  006737d4  b.hi 0x007747d0
  006737d8  mov w11,#0x1
  006737dc  lsl x10,x11,x10
  006737e0  mov x11,#0x3ff
  006737e4  movk x11,#0x7e, LSL #48
  006737e8  tst x10,x11
  006737ec  b.eq 0x007747d0
  006737f0  add x10,sp,#0x3b0
  006737f4  add x11,x9,#0x15
  006737f8  tst w8,#0x1
  006737fc  add x10,x10,#0x16
  00673800  csel x10,x10,x11,eq
  00673804  ldrb w10,[x10]
  00673808  sub w10,w10,#0x30
  0067380c  cmp w10,#0x36
  00673810  b.hi 0x007747d0
  00673814  mov w11,#0x1
  00673818  lsl x10,x11,x10
  0067381c  mov x11,#0x3ff
  00673820  movk x11,#0x7e, LSL #48
  00673824  tst x10,x11
  00673828  b.eq 0x007747d0
  0067382c  add x10,sp,#0x3b0
  00673830  add x11,x9,#0x16
  00673834  tst w8,#0x1
  00673838  add x10,x10,#0x17
  0067383c  csel x10,x10,x11,eq
  00673840  ldrb w10,[x10]
  00673844  sub w10,w10,#0x30
  00673848  cmp w10,#0x36
  0067384c  b.hi 0x007747d0
  00673850  mov w11,#0x1
  00673854  lsl x10,x11,x10
  00673858  mov x11,#0x3ff
  0067385c  movk x11,#0x7e, LSL #48
  00673860  tst x10,x11
  00673864  b.eq 0x007747d0
  00673868  add x10,sp,#0x3b0
  0067386c  add x11,x9,#0x17
  00673870  tst w8,#0x1
  00673874  add x10,x10,#0x18
  00673878  csel x10,x10,x11,eq
  0067387c  ldrb w10,[x10]
  00673880  sub w10,w10,#0x30
  00673884  cmp w10,#0x36
  00673888  b.hi 0x007747d0
  0067388c  mov w11,#0x1
  00673890  lsl x10,x11,x10
  00673894  mov x11,#0x3ff
  00673898  movk x11,#0x7e, LSL #48
  0067389c  tst x10,x11
  006738a0  b.eq 0x007747d0
  006738a4  add x10,sp,#0x3b0
  006738a8  add x11,x9,#0x18
  006738ac  tst w8,#0x1
  006738b0  add x10,x10,#0x19
  006738b4  csel x10,x10,x11,eq
  006738b8  ldrb w10,[x10]
  006738bc  sub w10,w10,#0x30
  006738c0  cmp w10,#0x36
  006738c4  b.hi 0x007747d0
  006738c8  mov w11,#0x1
  006738cc  lsl x10,x11,x10
  006738d0  mov x11,#0x3ff
  006738d4  movk x11,#0x7e, LSL #48
  006738d8  tst x10,x11
  006738dc  b.eq 0x007747d0
  006738e0  add x10,sp,#0x3b0
  006738e4  add x11,x9,#0x19
  006738e8  tst w8,#0x1
  006738ec  add x10,x10,#0x1a
  006738f0  csel x10,x10,x11,eq
  006738f4  ldrb w10,[x10]
  006738f8  sub w10,w10,#0x30
  006738fc  cmp w10,#0x36
  00673900  b.hi 0x007747d0
  00673904  mov w11,#0x1
  00673908  lsl x10,x11,x10
  0067390c  mov x11,#0x3ff
  00673910  movk x11,#0x7e, LSL #48
  00673914  tst x10,x11
  00673918  b.eq 0x007747d0
  0067391c  add x10,sp,#0x3b0
  00673920  add x11,x9,#0x1a
  00673924  tst w8,#0x1
  00673928  add x10,x10,#0x1b
  0067392c  csel x10,x10,x11,eq
  00673930  ldrb w10,[x10]
  00673934  sub w10,w10,#0x30
  00673938  cmp w10,#0x36
  0067393c  b.hi 0x007747d0
  00673940  mov w11,#0x1
  00673944  lsl x10,x11,x10
  00673948  mov x11,#0x3ff
  0067394c  movk x11,#0x7e, LSL #48
  00673950  tst x10,x11
  00673954  b.eq 0x007747d0
  00673958  add x10,sp,#0x3b0
  0067395c  add x11,x9,#0x1b
  00673960  tst w8,#0x1
  00673964  add x10,x10,#0x1c
  00673968  csel x10,x10,x11,eq
  0067396c  ldrb w10,[x10]
  00673970  sub w10,w10,#0x30
  00673974  cmp w10,#0x36
  00673978  b.hi 0x007747d0
  0067397c  mov w11,#0x1
  00673980  lsl x10,x11,x10
  00673984  mov x11,#0x3ff
  00673988  movk x11,#0x7e, LSL #48
  0067398c  tst x10,x11
  00673990  b.eq 0x007747d0
  00673994  add x10,sp,#0x3b0
  00673998  add x11,x9,#0x1c
  0067399c  tst w8,#0x1
  006739a0  add x10,x10,#0x1d
  006739a4  csel x10,x10,x11,eq
  006739a8  ldrb w10,[x10]
  006739ac  sub w10,w10,#0x30
  006739b0  cmp w10,#0x36
  006739b4  b.hi 0x007747d0
  006739b8  mov w11,#0x1
  006739bc  lsl x10,x11,x10
  006739c0  mov x11,#0x3ff
  006739c4  movk x11,#0x7e, LSL #48
  006739c8  tst x10,x11
  006739cc  b.eq 0x007747d0
  006739d0  add x10,sp,#0x3b0
  006739d4  add x11,x9,#0x1d
  006739d8  tst w8,#0x1
  006739dc  add x10,x10,#0x1e
  006739e0  csel x10,x10,x11,eq
  006739e4  ldrb w10,[x10]
  006739e8  sub w10,w10,#0x30
  006739ec  cmp w10,#0x36
  006739f0  b.hi 0x007747d0
  006739f4  mov w11,#0x1
  006739f8  lsl x10,x11,x10
  006739fc  mov x11,#0x3ff
  00673a00  movk x11,#0x7e, LSL #48
  00673a04  tst x10,x11
  00673a08  b.eq 0x007747d0
  00673a0c  add x10,sp,#0x3b0
  00673a10  add x11,x9,#0x1e
  00673a14  tst w8,#0x1
  00673a18  add x10,x10,#0x1f
  00673a1c  csel x10,x10,x11,eq
  00673a20  ldrb w10,[x10]
  00673a24  sub w10,w10,#0x30
  00673a28  cmp w10,#0x36
  00673a2c  b.hi 0x007747d0
  00673a30  mov w11,#0x1
  00673a34  lsl x10,x11,x10
  00673a38  mov x11,#0x3ff
  00673a3c  movk x11,#0x7e, LSL #48
  00673a40  tst x10,x11
  00673a44  b.eq 0x007747d0
  00673a48  add x10,sp,#0x3b0
  00673a4c  add x11,x9,#0x1f
  00673a50  tst w8,#0x1
  00673a54  add x10,x10,#0x20
  00673a58  csel x10,x10,x11,eq
  00673a5c  ldrb w10,[x10]
  00673a60  sub w10,w10,#0x30
  00673a64  cmp w10,#0x36
  00673a68  b.hi 0x007747d0
  00673a6c  mov w11,#0x1
  00673a70  lsl x10,x11,x10
  00673a74  mov x11,#0x3ff
  00673a78  movk x11,#0x7e, LSL #48
  00673a7c  tst x10,x11
  00673a80  b.eq 0x007747d0
  00673a84  add x10,sp,#0x3b0
  00673a88  add x11,x9,#0x20
  00673a8c  tst w8,#0x1
  00673a90  add x10,x10,#0x21
  00673a94  csel x10,x10,x11,eq
  00673a98  ldrb w10,[x10]
  00673a9c  sub w10,w10,#0x30
  00673aa0  cmp w10,#0x36
  00673aa4  b.hi 0x007747d0
  00673aa8  mov w11,#0x1
  00673aac  lsl x10,x11,x10
  00673ab0  mov x11,#0x3ff
  00673ab4  movk x11,#0x7e, LSL #48
  00673ab8  tst x10,x11
  00673abc  b.eq 0x007747d0
  00673ac0  add x10,sp,#0x3b0
  00673ac4  add x11,x9,#0x21
  00673ac8  tst w8,#0x1
  00673acc  add x10,x10,#0x22
  00673ad0  csel x10,x10,x11,eq
  00673ad4  ldrb w10,[x10]
  00673ad8  sub w10,w10,#0x30
  00673adc  cmp w10,#0x36
  00673ae0  b.hi 0x007747d0
  00673ae4  mov w11,#0x1
  00673ae8  lsl x10,x11,x10
  00673aec  mov x11,#0x3ff
  00673af0  movk x11,#0x7e, LSL #48
  00673af4  tst x10,x11
  00673af8  b.eq 0x007747d0
  00673afc  add x10,sp,#0x3b0
  00673b00  add x11,x9,#0x22
  00673b04  tst w8,#0x1
  00673b08  add x10,x10,#0x23
  00673b0c  csel x10,x10,x11,eq
  00673b10  ldrb w10,[x10]
  00673b14  sub w10,w10,#0x30
  00673b18  cmp w10,#0x36
  00673b1c  b.hi 0x007747d0
  00673b20  mov w11,#0x1
  00673b24  lsl x10,x11,x10
  00673b28  mov x11,#0x3ff
  00673b2c  movk x11,#0x7e, LSL #48
  00673b30  tst x10,x11
  00673b34  b.eq 0x007747d0
  00673b38  add x10,sp,#0x3b0
  00673b3c  add x11,x9,#0x23
  00673b40  tst w8,#0x1
  00673b44  add x10,x10,#0x24
  00673b48  csel x10,x10,x11,eq
  00673b4c  ldrb w10,[x10]
  00673b50  sub w10,w10,#0x30
  00673b54  cmp w10,#0x36
  00673b58  b.hi 0x007747d0
  00673b5c  mov w11,#0x1
  00673b60  lsl x10,x11,x10
  00673b64  mov x11,#0x3ff
  00673b68  movk x11,#0x7e, LSL #48
  00673b6c  tst x10,x11
  00673b70  b.eq 0x007747d0
  00673b74  add x10,sp,#0x3b0
  00673b78  add x11,x9,#0x24
  00673b7c  tst w8,#0x1
  00673b80  add x10,x10,#0x25
  00673b84  csel x10,x10,x11,eq
  00673b88  ldrb w10,[x10]
  00673b8c  sub w10,w10,#0x30
  00673b90  cmp w10,#0x36
  00673b94  b.hi 0x007747d0
  00673b98  mov w11,#0x1
  00673b9c  lsl x10,x11,x10
  00673ba0  mov x11,#0x3ff
  00673ba4  movk x11,#0x7e, LSL #48
  00673ba8  tst x10,x11
  00673bac  b.eq 0x007747d0
  00673bb0  add x10,sp,#0x3b0
  00673bb4  add x11,x9,#0x25
  00673bb8  tst w8,#0x1
  00673bbc  add x10,x10,#0x26
  00673bc0  csel x10,x10,x11,eq
  00673bc4  ldrb w10,[x10]
  00673bc8  sub w10,w10,#0x30
  00673bcc  cmp w10,#0x36
  00673bd0  b.hi 0x007747d0
  00673bd4  mov w11,#0x1
  00673bd8  lsl x10,x11,x10
  00673bdc  mov x11,#0x3ff
  00673be0  movk x11,#0x7e, LSL #48
  00673be4  tst x10,x11
  00673be8  b.eq 0x007747d0
  00673bec  add x10,sp,#0x3b0
  00673bf0  add x11,x9,#0x26
  00673bf4  tst w8,#0x1
  00673bf8  add x10,x10,#0x27
  00673bfc  csel x10,x10,x11,eq
  00673c00  ldrb w10,[x10]
  00673c04  sub w10,w10,#0x30
  00673c08  cmp w10,#0x36
  00673c0c  b.hi 0x007747d0
  00673c10  mov w11,#0x1
  00673c14  lsl x10,x11,x10
  00673c18  mov x11,#0x3ff
  00673c1c  movk x11,#0x7e, LSL #48
  00673c20  tst x10,x11
  00673c24  b.eq 0x007747d0
  00673c28  add x10,sp,#0x3b0
  00673c2c  add x11,x9,#0x27
  00673c30  tst w8,#0x1
  00673c34  add x10,x10,#0x28
  00673c38  csel x10,x10,x11,eq
  00673c3c  ldrb w10,[x10]
  00673c40  sub w10,w10,#0x30
  00673c44  cmp w10,#0x36
  00673c48  b.hi 0x007747d0
  00673c4c  mov w11,#0x1
  00673c50  lsl x10,x11,x10
  00673c54  mov x11,#0x3ff
  00673c58  movk x11,#0x7e, LSL #48
  00673c5c  tst x10,x11
  00673c60  b.eq 0x007747d0
  00673c64  add x10,sp,#0x3b0
  00673c68  add x11,x9,#0x28
  00673c6c  tst w8,#0x1
  00673c70  add x10,x10,#0x29
  00673c74  csel x10,x10,x11,eq
  00673c78  ldrb w10,[x10]
  00673c7c  sub w10,w10,#0x30
  00673c80  cmp w10,#0x36
  00673c84  b.hi 0x007747d0
  00673c88  mov w11,#0x1
  00673c8c  lsl x10,x11,x10
  00673c90  mov x11,#0x3ff
  00673c94  movk x11,#0x7e, LSL #48
  00673c98  tst x10,x11
  00673c9c  b.eq 0x007747d0
  00673ca0  add x10,sp,#0x3b0
  00673ca4  add x11,x9,#0x29
  00673ca8  tst w8,#0x1
  00673cac  add x10,x10,#0x2a
  00673cb0  csel x10,x10,x11,eq
  00673cb4  ldrb w10,[x10]
  00673cb8  sub w10,w10,#0x30
  00673cbc  cmp w10,#0x36
  00673cc0  b.hi 0x007747d0
  00673cc4  mov w11,#0x1
  00673cc8  lsl x10,x11,x10
  00673ccc  mov x11,#0x3ff
  00673cd0  movk x11,#0x7e, LSL #48
  00673cd4  tst x10,x11
  00673cd8  b.eq 0x007747d0
  00673cdc  add x10,sp,#0x3b0
  00673ce0  add x11,x9,#0x2a
  00673ce4  tst w8,#0x1
  00673ce8  add x10,x10,#0x2b
  00673cec  csel x10,x10,x11,eq
  00673cf0  ldrb w10,[x10]
  00673cf4  sub w10,w10,#0x30
  00673cf8  cmp w10,#0x36
  00673cfc  b.hi 0x007747d0
  00673d00  mov w11,#0x1
  00673d04  lsl x10,x11,x10
  00673d08  mov x11,#0x3ff
  00673d0c  movk x11,#0x7e, LSL #48
  00673d10  tst x10,x11
  00673d14  b.eq 0x007747d0
  00673d18  add x10,sp,#0x3b0
  00673d1c  add x11,x9,#0x2b
  00673d20  tst w8,#0x1
  00673d24  add x10,x10,#0x2c
  00673d28  csel x10,x10,x11,eq
  00673d2c  ldrb w10,[x10]
  00673d30  sub w10,w10,#0x30
  00673d34  cmp w10,#0x36
  00673d38  b.hi 0x007747d0
  00673d3c  mov w11,#0x1
  00673d40  lsl x10,x11,x10
  00673d44  mov x11,#0x3ff
  00673d48  movk x11,#0x7e, LSL #48
  00673d4c  tst x10,x11
  00673d50  b.eq 0x007747d0
  00673d54  add x10,sp,#0x3b0
  00673d58  add x11,x9,#0x2c
  00673d5c  tst w8,#0x1
  00673d60  add x10,x10,#0x2d
  00673d64  csel x10,x10,x11,eq
  00673d68  ldrb w10,[x10]
  00673d6c  sub w10,w10,#0x30
  00673d70  cmp w10,#0x36
  00673d74  b.hi 0x007747d0
  00673d78  mov w11,#0x1
  00673d7c  lsl x10,x11,x10
  00673d80  mov x11,#0x3ff
  00673d84  movk x11,#0x7e, LSL #48
  00673d88  tst x10,x11
  00673d8c  b.eq 0x007747d0
  00673d90  add x10,sp,#0x3b0
  00673d94  add x11,x9,#0x2d
  00673d98  tst w8,#0x1
  00673d9c  add x10,x10,#0x2e
  00673da0  csel x10,x10,x11,eq
  00673da4  ldrb w10,[x10]
  00673da8  sub w10,w10,#0x30
  00673dac  cmp w10,#0x36
  00673db0  b.hi 0x007747d0
  00673db4  mov w11,#0x1
  00673db8  lsl x10,x11,x10
  00673dbc  mov x11,#0x3ff
  00673dc0  movk x11,#0x7e, LSL #48
  00673dc4  tst x10,x11
  00673dc8  b.eq 0x007747d0
  00673dcc  add x10,sp,#0x3b0
  00673dd0  add x11,x9,#0x2e
  00673dd4  tst w8,#0x1
  00673dd8  add x10,x10,#0x2f
  00673ddc  csel x10,x10,x11,eq
  00673de0  ldrb w10,[x10]
  00673de4  sub w10,w10,#0x30
  00673de8  cmp w10,#0x36
  00673dec  b.hi 0x007747d0
  00673df0  mov w11,#0x1
  00673df4  lsl x10,x11,x10
  00673df8  mov x11,#0x3ff
  00673dfc  movk x11,#0x7e, LSL #48
  00673e00  tst x10,x11
  00673e04  b.eq 0x007747d0
  00673e08  add x10,sp,#0x3b0
  00673e0c  add x11,x9,#0x2f
  00673e10  tst w8,#0x1
  00673e14  add x10,x10,#0x30
  00673e18  csel x10,x10,x11,eq
  00673e1c  ldrb w10,[x10]
  00673e20  sub w10,w10,#0x30
  00673e24  cmp w10,#0x36
  00673e28  b.hi 0x007747d0
  00673e2c  mov w11,#0x1
  00673e30  lsl x10,x11,x10
  00673e34  mov x11,#0x3ff
  00673e38  movk x11,#0x7e, LSL #48
  00673e3c  tst x10,x11
  00673e40  b.eq 0x007747d0
  00673e44  add x10,sp,#0x3b0
  00673e48  add x11,x9,#0x30
  00673e4c  tst w8,#0x1
  00673e50  add x10,x10,#0x31
  00673e54  csel x10,x10,x11,eq
  00673e58  ldrb w10,[x10]
  00673e5c  sub w10,w10,#0x30
  00673e60  cmp w10,#0x36
  00673e64  b.hi 0x007747d0
  00673e68  mov w11,#0x1
  00673e6c  lsl x10,x11,x10
  00673e70  mov x11,#0x3ff
  00673e74  movk x11,#0x7e, LSL #48
  00673e78  tst x10,x11
  00673e7c  b.eq 0x007747d0
  00673e80  add x10,sp,#0x3b0
  00673e84  add x11,x9,#0x31
  00673e88  tst w8,#0x1
  00673e8c  add x10,x10,#0x32
  00673e90  csel x10,x10,x11,eq
  00673e94  ldrb w10,[x10]
  00673e98  sub w10,w10,#0x30
  00673e9c  cmp w10,#0x36
  00673ea0  b.hi 0x007747d0
  00673ea4  mov w11,#0x1
  00673ea8  lsl x10,x11,x10
  00673eac  mov x11,#0x3ff
  00673eb0  movk x11,#0x7e, LSL #48
  00673eb4  tst x10,x11
  00673eb8  b.eq 0x007747d0
  00673ebc  add x10,sp,#0x3b0
  00673ec0  add x11,x9,#0x32
  00673ec4  tst w8,#0x1
  00673ec8  add x10,x10,#0x33
  00673ecc  csel x10,x10,x11,eq
  00673ed0  ldrb w10,[x10]
  00673ed4  sub w10,w10,#0x30
  00673ed8  cmp w10,#0x36
  00673edc  b.hi 0x007747d0
  00673ee0  mov w11,#0x1
  00673ee4  lsl x10,x11,x10
  00673ee8  mov x11,#0x3ff
  00673eec  movk x11,#0x7e, LSL #48
  00673ef0  tst x10,x11
  00673ef4  b.eq 0x007747d0
  00673ef8  add x10,sp,#0x3b0
  00673efc  add x11,x9,#0x33
  00673f00  tst w8,#0x1
  00673f04  add x10,x10,#0x34
  00673f08  csel x10,x10,x11,eq
  00673f0c  ldrb w10,[x10]
  00673f10  sub w10,w10,#0x30
  00673f14  cmp w10,#0x36
  00673f18  b.hi 0x007747d0
  00673f1c  mov w11,#0x1
  00673f20  lsl x10,x11,x10
  00673f24  mov x11,#0x3ff
  00673f28  movk x11,#0x7e, LSL #48
  00673f2c  tst x10,x11
  00673f30  b.eq 0x007747d0
  00673f34  add x10,sp,#0x3b0
  00673f38  add x11,x9,#0x34
  00673f3c  tst w8,#0x1
  00673f40  add x10,x10,#0x35
  00673f44  csel x10,x10,x11,eq
  00673f48  ldrb w10,[x10]
  00673f4c  sub w10,w10,#0x30
  00673f50  cmp w10,#0x36
  00673f54  b.hi 0x007747d0
  00673f58  mov w11,#0x1
  00673f5c  lsl x10,x11,x10
  00673f60  mov x11,#0x3ff
  00673f64  movk x11,#0x7e, LSL #48
  00673f68  tst x10,x11
  00673f6c  b.eq 0x007747d0
  00673f70  add x10,sp,#0x3b0
  00673f74  add x11,x9,#0x35
  00673f78  tst w8,#0x1
  00673f7c  add x10,x10,#0x36
  00673f80  csel x10,x10,x11,eq
  00673f84  ldrb w10,[x10]
  00673f88  sub w10,w10,#0x30
  00673f8c  cmp w10,#0x36
  00673f90  b.hi 0x007747d0
  00673f94  mov w11,#0x1
  00673f98  lsl x10,x11,x10
  00673f9c  mov x11,#0x3ff
  00673fa0  movk x11,#0x7e, LSL #48
  00673fa4  tst x10,x11
  00673fa8  b.eq 0x007747d0
  00673fac  add x10,sp,#0x3b0
  00673fb0  add x11,x9,#0x36
  00673fb4  tst w8,#0x1
  00673fb8  add x10,x10,#0x37
  00673fbc  csel x10,x10,x11,eq
  00673fc0  ldrb w10,[x10]
  00673fc4  sub w10,w10,#0x30
  00673fc8  cmp w10,#0x36
  00673fcc  b.hi 0x007747d0
  00673fd0  mov w11,#0x1
  00673fd4  lsl x10,x11,x10
  00673fd8  mov x11,#0x3ff
  00673fdc  movk x11,#0x7e, LSL #48
  00673fe0  tst x10,x11
  00673fe4  b.eq 0x007747d0
  00673fe8  add x10,sp,#0x3b0
  00673fec  add x11,x9,#0x37
  00673ff0  tst w8,#0x1
  00673ff4  add x10,x10,#0x38
  00673ff8  csel x10,x10,x11,eq
  00673ffc  ldrb w10,[x10]
  00674000  sub w10,w10,#0x30
  00674004  cmp w10,#0x36
  00674008  b.hi 0x007747d0
  0067400c  mov w11,#0x1
  00674010  lsl x10,x11,x10
  00674014  mov x11,#0x3ff
  00674018  movk x11,#0x7e, LSL #48
  0067401c  tst x10,x11
  00674020  b.eq 0x007747d0
  00674024  add x10,sp,#0x3b0
  00674028  add x11,x9,#0x38
  0067402c  tst w8,#0x1
  00674030  add x10,x10,#0x39
  00674034  csel x10,x10,x11,eq
  00674038  ldrb w10,[x10]
  0067403c  sub w10,w10,#0x30
  00674040  cmp w10,#0x36
  00674044  b.hi 0x007747d0
  00674048  mov w11,#0x1
  0067404c  lsl x10,x11,x10
  00674050  mov x11,#0x3ff
  00674054  movk x11,#0x7e, LSL #48
  00674058  tst x10,x11
  0067405c  b.eq 0x007747d0
  00674060  add x10,sp,#0x3b0
  00674064  add x11,x9,#0x39
  00674068  tst w8,#0x1
  0067406c  add x10,x10,#0x3a
  00674070  csel x10,x10,x11,eq
  00674074  ldrb w10,[x10]
  00674078  sub w10,w10,#0x30
  0067407c  cmp w10,#0x36
  00674080  b.hi 0x007747d0
  00674084  mov w11,#0x1
  00674088  lsl x10,x11,x10
  0067408c  mov x11,#0x3ff
  00674090  movk x11,#0x7e, LSL #48
  00674094  tst x10,x11
  00674098  b.eq 0x007747d0
  0067409c  add x10,sp,#0x3b0
  006740a0  add x11,x9,#0x3a
  006740a4  tst w8,#0x1
  006740a8  add x10,x10,#0x3b
  006740ac  csel x10,x10,x11,eq
  006740b0  ldrb w10,[x10]
  006740b4  sub w10,w10,#0x30
  006740b8  cmp w10,#0x36
  006740bc  b.hi 0x007747d0
  006740c0  mov w11,#0x1
  006740c4  lsl x10,x11,x10
  006740c8  mov x11,#0x3ff
  006740cc  movk x11,#0x7e, LSL #48
  006740d0  tst x10,x11
  006740d4  b.eq 0x007747d0
  006740d8  add x10,sp,#0x3b0
  006740dc  add x11,x9,#0x3b
  006740e0  tst w8,#0x1
  006740e4  add x10,x10,#0x3c
  006740e8  csel x10,x10,x11,eq
  006740ec  ldrb w10,[x10]
  006740f0  sub w10,w10,#0x30
  006740f4  cmp w10,#0x36
  006740f8  b.hi 0x007747d0
  006740fc  mov w11,#0x1
  00674100  lsl x10,x11,x10
  00674104  mov x11,#0x3ff
  00674108  movk x11,#0x7e, LSL #48
  0067410c  tst x10,x11
  00674110  b.eq 0x007747d0
  00674114  add x10,sp,#0x3b0
  00674118  add x11,x9,#0x3c
  0067411c  tst w8,#0x1
  00674120  add x10,x10,#0x3d
  00674124  csel x10,x10,x11,eq
  00674128  ldrb w10,[x10]
  0067412c  sub w10,w10,#0x30
  00674130  cmp w10,#0x36
  00674134  b.hi 0x007747d0
  00674138  mov w11,#0x1
  0067413c  lsl x10,x11,x10
  00674140  mov x11,#0x3ff
  00674144  movk x11,#0x7e, LSL #48
  00674148  tst x10,x11
  0067414c  b.eq 0x007747d0
  00674150  add x10,sp,#0x3b0
  00674154  add x11,x9,#0x3d
  00674158  tst w8,#0x1
  0067415c  add x10,x10,#0x3e
  00674160  csel x10,x10,x11,eq
  00674164  ldrb w10,[x10]
  00674168  sub w10,w10,#0x30
  0067416c  cmp w10,#0x36
  00674170  b.hi 0x007747d0
  00674174  mov w11,#0x1
  00674178  lsl x10,x11,x10
  0067417c  mov x11,#0x3ff
  00674180  movk x11,#0x7e, LSL #48
  00674184  tst x10,x11
  00674188  b.eq 0x007747d0
  0067418c  add x10,sp,#0x3b0
  00674190  add x11,x9,#0x3e
  00674194  tst w8,#0x1
  00674198  add x10,x10,#0x3f
  0067419c  csel x10,x10,x11,eq
  006741a0  ldrb w10,[x10]
  006741a4  sub w10,w10,#0x30
  006741a8  cmp w10,#0x36
  006741ac  b.hi 0x007747d0
  006741b0  mov w11,#0x1
  006741b4  lsl x10,x11,x10
  006741b8  mov x11,#0x3ff
  006741bc  movk x11,#0x7e, LSL #48
  006741c0  tst x10,x11
  006741c4  b.eq 0x007747d0
  006741c8  add x10,sp,#0x3b0
  006741cc  add x9,x9,#0x3f
  006741d0  tst w8,#0x1
  006741d4  add x10,x10,#0x40
  006741d8  csel x8,x10,x9,eq
  006741dc  ldrb w8,[x8]
  006741e0  sub w8,w8,#0x30
  006741e4  cmp w8,#0x36
  006741e8  b.hi 0x007747d0
  006741ec  mov w9,#0x1
  006741f0  lsl x8,x9,x8
  006741f4  mov x9,#0x3ff
  006741f8  movk x9,#0x7e, LSL #48
  006741fc  tst x8,x9
  00674200  b.eq 0x007747d0
  00674204  ldrb w8,[sp, #0x1b8]
  00674208  tbnz w8,#0x0,0x00774258
  0067420c  add x8,sp,#0xf8
  00674210  ldr q0,[x8, #0xc0]
  00674214  ldr x8,[sp, #0x1c8]
  00674218  str q0,[sp, #0x320]
  0067421c  str x8,[sp, #0x330]
  00674220  b 0x00774264
  00674224  ldr x0,[sp, #0x318]
  00674228  bl 0x0086ac1c
  0067422c  ldrb w8,[sp, #0x2f0]
  00674230  tbz w8,#0x0,0x00773050
  00674234  ldr x0,[sp, #0x300]
  00674238  bl 0x0086ac1c
  0067423c  ldrb w8,[sp, #0x3f8]
  00674240  tbz w8,#0x0,0x00773058
  00674244  ldr x0,[sp, #0x408]
  00674248  bl 0x0086ac1c
  0067424c  ldrb w8,[sp, #0x3e0]
  00674250  tbnz w8,#0x0,0x00773060
  00674254  b 0x00773068
  00674258  ldp x2,x1,[sp, #0x1c0]
  0067425c  add x0,sp,#0x320
  00674260  bl 0x002f188c
  00674264  adrp x8,0x98e000
  00674268  add x8,x8,#0x590
  0067426c  ldarb w8,[x8]
  00674270  tbz w8,#0x0,0x00774d4c
  00674274  adrp x8,0x98e000
  00674278  ldr x1,[x8, #0x588]
  0067427c  add x0,sp,#0x320
  00674280  bl 0x00826470
  00674284  ldr x8,[x0, #0x10]
  00674288  ldr q0,[x0]
  0067428c  str x8,[sp, #0x360]
  00674290  str q0,[sp, #0x350]
  00674294  stp xzr,xzr,[x0, #0x8]
  00674298  str xzr,[x0]
  0067429c  ldrb w8,[sp, #0x3b0]
  006742a0  ldr x2,[sp, #0x3b8]
  006742a4  lsr x9,x8,#0x1
  006742a8  tst w8,#0x1
  006742ac  csel x9,x9,x2,eq
  006742b0  cbz x9,0x007742cc
  006742b4  tbnz w8,#0x0,0x00774318
  006742b8  ldr q0,[sp, #0x3b0]
  006742bc  ldr x8,[sp, #0x3c0]
  006742c0  str q0,[sp, #0x170]
  006742c4  str x8,[sp, #0x180]
  006742c8  b 0x0077435c
  006742cc  adrp x8,0x98e000
  006742d0  add x8,x8,#0x5a8
  006742d4  ldarb w8,[x8]
  006742d8  tbz w8,#0x0,0x00774dbc
  006742dc  adrp x8,0x98e000
  006742e0  ldr x22,[x8, #0x5a0]
  006742e4  mov x0,x22
  006742e8  bl 0x008714a0
  006742ec  cmn x0,#0x10
  006742f0  b.cs 0x00774e28
  006742f4  mov x21,x0
  006742f8  cmp x0,#0x17
  006742fc  b.cs 0x00774328
  00674300  lsl w8,w21,#0x1
  00674304  add x9,sp,#0x170
  00674308  orr x23,x9,#0x1
  0067430c  strb w8,[sp, #0x170]
  00674310  cbnz x21,0x00774348
  00674314  b 0x00774358
  00674318  ldr x1,[sp, #0x3c0]
  0067431c  add x0,sp,#0x170
  00674320  bl 0x002f188c
  00674324  b 0x0077435c
  00674328  orr x8,x21,#0xf
  0067432c  add x24,x8,#0x1
  00674330  mov x0,x24
  00674334  bl 0x0086ab34
  00674338  orr x8,x24,#0x1
  0067433c  mov x23,x0
  00674340  stp x21,x0,[sp, #0x178]
  00674344  str x8,[sp, #0x170]
  00674348  mov x0,x23
  0067434c  mov x1,x22
  00674350  mov x2,x21
  00674354  bl 0x008714b0
  00674358  strb wzr,[x23, x21]
  0067435c  ldrb w8,[sp, #0x170]
  00674360  ldp x11,x10,[sp, #0x178]
  00674364  add x9,sp,#0x170
  00674368  lsr x12,x8,#0x1
  0067436c  orr x9,x9,#0x1
  00674370  tst w8,#0x1
  00674374  csel x1,x9,x10,eq
  00674378  csel x2,x12,x11,eq
  0067437c  add x0,sp,#0x350
  00674380  bl 0x0081b7f0
  00674384  ldr x8,[x0, #0x10]
  00674388  ldr q0,[x0]
  0067438c  str x8,[sp, #0x390]
  00674390  adrp x8,0x98e000
  00674394  add x8,x8,#0x5c0
  00674398  str q0,[sp, #0x380]
  0067439c  stp xzr,xzr,[x0, #0x8]
  006743a0  str xzr,[x0]
  006743a4  ldarb w8,[x8]
  006743a8  tbz w8,#0x0,0x00774d84
  006743ac  adrp x8,0x98e000
  006743b0  ldr x1,[x8, #0x5b8]
  006743b4  add x0,sp,#0x380
  006743b8  bl 0x00826470
  006743bc  ldur x8,[x0, #0x1]
  006743c0  ldrb w9,[x0]
  006743c4  add x12,sp,#0x2a8
  006743c8  str x8,[sp, #0x2a8]
  006743cc  ldp x8,x10,[x0, #0x8]
  006743d0  stur x8,[x12, #0x7]
  006743d4  stp xzr,xzr,[x0, #0x8]
  006743d8  str xzr,[x0]
  006743dc  ldur x8,[x12, #0x7]
  006743e0  strb w9,[sp, #0x2c0]
  006743e4  ldr x9,[sp, #0x2a8]
  006743e8  ldrb w11,[sp, #0x380]
  006743ec  str x10,[sp, #0x2d0]
  006743f0  str x8,[sp, #0x2c8]
  006743f4  stur x9,[x12, #0x19]
  006743f8  tbnz w11,#0x0,0x007744ec
  006743fc  ldrb w8,[sp, #0x170]
  00674400  tbnz w8,#0x0,0x007744fc
  00674404  ldrb w8,[sp, #0x350]
  00674408  tbnz w8,#0x0,0x0077450c
  0067440c  ldrb w8,[sp, #0x320]
  00674410  tbz w8,#0x0,0x0077441c
  00674414  ldr x0,[sp, #0x330]
  00674418  bl 0x0086ac1c
  0067441c  add x8,sp,#0x380
  00674420  add x0,sp,#0x2c0
  00674424  mov x1,xzr
  00674428  bl 0x00850688
  0067442c  ldrb w8,[sp, #0x380]
  00674430  cmp w8,#0xff
  00674434  b.eq 0x0077443c
  00674438  cbnz w8,0x0077444c
  0067443c  adrp x1,0x98d000
  00674440  add x1,x1,#0xf00
  00674444  add x0,sp,#0x2c0
  00674448  bl 0x00778b9c
  0067444c  add x0,sp,#0x188
  00674450  add x20,sp,#0x188
  00674454  bl 0x00778fe0
  00674458  add x8,sp,#0xf8
  0067445c  ldrb w1,[x19]
  00674460  ldr x10,[x19, #0x8]
  00674464  ldr q0,[x8, #0x90]
  00674468  strb wzr,[sp, #0x188]
  0067446c  str xzr,[sp, #0x190]
  00674470  str q0,[sp, #0x60]
  00674474  ldrb w8,[sp, #0x60]
  00674478  ldr x9,[sp, #0x68]
  0067447c  strb w1,[sp, #0x60]
  00674480  str x10,[sp, #0x68]
  00674484  strb w8,[x19]
  00674488  add x8,sp,#0x60
  0067448c  str x9,[x19, #0x8]
  00674490  orr x0,x8,#0x8
  00674494  bl 0x00366678
  00674498  ldrb w8,[sp, #0x1e8]
  0067449c  ldr x9,[sp, #0x1f8]
  006744a0  tst w8,#0x1
  006744a4  ldr x8,[sp, #0x20]
  006744a8  csel x19,x8,x9,eq
  006744ac  adrp x0,0x98d000
  006744b0  add x0,x0,#0xf00
  006744b4  adrp x1,0x173000
  006744b8  add x1,x1,#0xf46
  006744bc  bl 0x0036404c
  006744c0  ldrb w4,[x0]
  006744c4  cbz w4,0x00774530
  006744c8  cmp w4,#0x1
  006744cc  b.eq 0x00774520
  006744d0  cmp w4,#0x2
  006744d4  b.ne 0x0077452c
  006744d8  ldr x8,[x0, #0x8]
  006744dc  ldp x8,x9,[x8]
  006744e0  sub x8,x9,x8
  006744e4  asr x4,x8,#0x4
  006744e8  b 0x00774530
  006744ec  ldr x0,[sp, #0x390]
  006744f0  bl 0x0086ac1c
  006744f4  ldrb w8,[sp, #0x170]
  006744f8  tbz w8,#0x0,0x00774404
  006744fc  ldr x0,[sp, #0x180]
  00674500  bl 0x0086ac1c
  00674504  ldrb w8,[sp, #0x350]
  00674508  tbz w8,#0x0,0x0077440c
  0067450c  ldr x0,[sp, #0x360]
  00674510  bl 0x0086ac1c
  00674514  ldrb w8,[sp, #0x320]
  00674518  tbnz w8,#0x0,0x00774414
  0067451c  b 0x0077441c
  00674520  ldr x8,[x0, #0x8]
  00674524  ldr x4,[x8, #0x10]
  00674528  b 0x00774530
  0067452c  mov w4,#0x1
  00674530  ldr x5,[sp, #0x58]
  00674534  adrp x1,0x175000
  00674538  add x1,x1,#0x104
  0067453c  adrp x2,0x16c000
  00674540  add x2,x2,#0xd62
  00674544  mov w0,#0x4
  00674548  mov x3,x19
  0067454c  bl 0x00871690
  00674550  ldrb w8,[sp, #0x2c0]
  00674554  tbz w8,#0x0,0x00774560
  00674558  ldr x0,[sp, #0x2d0]
  0067455c  bl 0x0086ac1c
  00674560  ldrb w8,[sp, #0x3b0]
  00674564  tbz w8,#0x0,0x00774570
  00674568  ldr x0,[sp, #0x3c0]
  0067456c  bl 0x0086ac1c
  00674570  ldrb w1,[sp, #0x188]
  00674574  add x0,x20,#0x8
  00674578  bl 0x00366678
  0067457c  add x0,sp,#0x410
  00674580  bl 0x00770bc0
  00674584  ldrb w8,[sp, #0x1b8]
  00674588  tbnz w8,#0x0,0x00774634
  0067458c  sub x0,x29,#0xe0
  00674590  bl 0x00770bc0
  00674594  ldrb w8,[sp, #0x1e8]
  00674598  tbnz w8,#0x0,0x0077464c
  0067459c  ldrb w8,[sp, #0x200]
  006745a0  tbz w8,#0x0,0x007745ac
  006745a4  ldr x0,[sp, #0x210]
  006745a8  bl 0x0086ac1c
  006745ac  ldrb w1,[sp, #0x218]
  006745b0  add x8,sp,#0x218
  006745b4  add x0,x8,#0x8
  006745b8  bl 0x00366678
  006745bc  ldrb w8,[sp, #0x228]
  006745c0  tbnz w8,#0x0,0x007745e4
  006745c4  ldrb w8,[sp, #0x240]
  006745c8  tbnz w8,#0x0,0x007745f4
  006745cc  ldr x8,[sp, #0x30]
  006745d0  ldr x8,[x8, #0x28]
  006745d4  ldur x9,[x29, #-0x18]
  006745d8  cmp x8,x9
  006745dc  b.eq 0x00774610
  006745e0  b 0x00775c40
  006745e4  ldr x0,[sp, #0x238]
  006745e8  bl 0x0086ac1c
  006745ec  ldrb w8,[sp, #0x240]
  006745f0  tbz w8,#0x0,0x007745cc
  006745f4  ldr x0,[sp, #0x250]
  006745f8  bl 0x0086ac1c
  006745fc  ldr x8,[sp, #0x30]
  00674600  ldr x8,[x8, #0x28]
  00674604  ldur x9,[x29, #-0x18]
  00674608  cmp x8,x9
  0067460c  b.ne 0x00775c40
  00674610  add sp,sp,#0x690
  00674614  ldp x20,x19,[sp, #0x50]
  00674618  ldp x22,x21,[sp, #0x40]
  0067461c  ldp x24,x23,[sp, #0x30]
  00674620  ldp x26,x25,[sp, #0x20]
  00674624  ldp x28,x27,[sp, #0x10]
  00674628  ldp x29,x30,[sp], #0x60
  0067462c  autiasp
  00674630  ret
  00674634  ldr x0,[sp, #0x1c8]
  00674638  bl 0x0086ac1c
  0067463c  sub x0,x29,#0xe0
  00674640  bl 0x00770bc0
  00674644  ldrb w8,[sp, #0x1e8]
  00674648  tbz w8,#0x0,0x0077459c
  0067464c  ldr x0,[sp, #0x1f8]
  00674650  bl 0x0086ac1c
  00674654  ldrb w8,[sp, #0x200]
  00674658  tbnz w8,#0x0,0x007745a4
  0067465c  b 0x007745ac
  00674660  add x9,sp,#0x410
  00674664  sub x10,x10,#0x1
  00674668  orr x9,x9,#0x1
  0067466c  ldrb w11,[x9], #0x1
  00674670  ldrb w12,[x1], #0x1
  00674674  cmp w11,w12
  00674678  cset w20,ne
  0067467c  b.ne 0x00771f4c
  00674680  mov x11,x10
  00674684  sub x10,x10,#0x1
  00674688  cbnz x11,0x0077466c
  0067468c  b 0x00771f4c
  00674690  ldr x8,[sp, #0x30]
  00674694  ldr x8,[x8, #0x28]
  00674698  ldur x9,[x29, #-0x18]
  0067469c  cmp x8,x9
  006746a0  b.ne 0x00775c40
  006746a4  add x0,sp,#0x410
  006746a8  bl 0x002e4b14
  006746ac  bl 0x00777840
  006746b0  mov x1,x0
  006746b4  add x0,sp,#0x380
  006746b8  bl 0x002c318c
  006746bc  ldr x8,[sp, #0x30]
  006746c0  ldr x8,[x8, #0x28]
  006746c4  ldur x9,[x29, #-0x18]
  006746c8  cmp x8,x9
  006746cc  b.ne 0x00775c40
  006746d0  add x0,sp,#0x380
  006746d4  bl 0x00776124
  006746d8  bl 0x0077625c
  006746dc  mov x1,x0
  006746e0  sub x0,x29,#0xe0
  006746e4  bl 0x002c318c
  006746e8  ldr x8,[sp, #0x30]
  006746ec  ldr x8,[x8, #0x28]
  006746f0  ldur x9,[x29, #-0x18]
  006746f4  cmp x8,x9
  006746f8  b.ne 0x00775c40
  006746fc  sub x0,x29,#0xe0
  00674700  bl 0x00776124
  00674704  bl 0x00776ed4
  00674708  mov x1,x0
  0067470c  add x0,sp,#0x410
  00674710  bl 0x002c318c
  00674714  ldr x8,[sp, #0x30]
  00674718  ldr x8,[x8, #0x28]
  0067471c  ldur x9,[x29, #-0x18]
  00674720  cmp x8,x9
  00674724  b.ne 0x00775c40
  00674728  add x0,sp,#0x410
  0067472c  bl 0x00776124
  00674730  bl 0x00776904
  00674734  mov x1,x0
  00674738  sub x0,x29,#0xe0
  0067473c  bl 0x002c318c
  00674740  ldr x8,[sp, #0x30]
  00674744  ldr x8,[x8, #0x28]
  00674748  ldur x9,[x29, #-0x18]
  0067474c  cmp x8,x9
  00674750  b.ne 0x00775c40
  00674754  sub x0,x29,#0xe0
  00674758  bl 0x00776124
  0067475c  adrp x0,0x98e000
  00674760  add x0,x0,#0x1b8
  00674764  bl 0x008508d4
  00674768  cbz w0,0x00770cc8
  0067476c  bl 0x0077b88c
  00674770  adrp x0,0x98e000
  00674774  add x0,x0,#0xad8
  00674778  bl 0x0077ba80
  0067477c  adrp x0,0x98e000
  00674780  add x0,x0,#0x1b0
  00674784  add x8,x0,#0x928
  00674788  str x8,[x0], #0x8
  0067478c  bl 0x00850a04
  00674790  b 0x00770cc8
  00674794  adrp x0,0x98e000
  00674798  add x0,x0,#0x1d0
  0067479c  bl 0x008508d4
  006747a0  cbz w0,0x00770d58
  006747a4  bl 0x0077baf8
  006747a8  adrp x0,0x98e000
  006747ac  add x0,x0,#0xa48
  006747b0  bl 0x0077bb90
  006747b4  adrp x8,0x98e000
  006747b8  add x8,x8,#0x1c8
  006747bc  str x0,[x8], #0x8
  006747c0  mov x0,x8
  006747c4  bl 0x00850a04
  006747c8  add x27,sp,#0x410
  006747cc  b 0x00770d58
  006747d0  bl 0x00778aa0
  006747d4  mov x1,x0
  006747d8  add x0,sp,#0x2c0
  006747dc  bl 0x002c318c
  006747e0  ldr x8,[sp, #0x30]
  006747e4  ldr x8,[x8, #0x28]
  006747e8  ldur x9,[x29, #-0x18]
  006747ec  cmp x8,x9
  006747f0  b.ne 0x00775c40
  006747f4  add x0,sp,#0x2c0
  006747f8  bl 0x00776124
  006747fc  adrp x0,0x98e000
  00674800  add x0,x0,#0x218
  00674804  bl 0x008508d4
  00674808  cbz w0,0x00770e9c
  0067480c  bl 0x0077c34c
  00674810  adrp x0,0x98e000
  00674814  add x0,x0,#0x8d8
  00674818  bl 0x0077c3d0
  0067481c  adrp x8,0x98e000
  00674820  add x8,x8,#0x210
  00674824  str x0,[x8], #0x8
  00674828  mov x0,x8
  0067482c  bl 0x00850a04
  00674830  add x27,sp,#0x410
  00674834  b 0x00770e9c
  00674838  adrp x0,0x98e000
  0067483c  add x0,x0,#0x230
  00674840  bl 0x008508d4
  00674844  cbz w0,0x00770f18
  00674848  bl 0x0077c404
  0067484c  adrp x0,0x98e000
  00674850  add x0,x0,#0x124
  00674854  bl 0x00765650
  00674858  adrp x8,0x98e000
  0067485c  add x8,x8,#0x228
  00674860  str x0,[x8], #0x8
  00674864  mov x0,x8
  00674868  bl 0x00850a04
  0067486c  add x27,sp,#0x410
  00674870  b 0x00770f18
  00674874  adrp x8,0x98e000
  00674878  add x8,x8,#0x248
  0067487c  mov x19,x0
  00674880  mov x0,x8
  00674884  bl 0x008508d4
  00674888  mov w8,w0
  0067488c  mov x0,x19
  00674890  cbz w8,0x00770f40
  00674894  bl 0x0077c48c
  00674898  adrp x0,0x98e000
  0067489c  add x0,x0,#0x17c
  006748a0  bl 0x0077c51c
  006748a4  adrp x8,0x98e000
  006748a8  add x8,x8,#0x240
  006748ac  str x0,[x8], #0x8
  006748b0  mov x0,x8
  006748b4  bl 0x00850a04
  006748b8  mov x0,x19
  006748bc  add x27,sp,#0x410
  006748c0  b 0x00770f40
  006748c4  adrp x0,0x98e000
  006748c8  add x0,x0,#0x260
  006748cc  bl 0x008508d4
  006748d0  cbz w0,0x00770f60
  006748d4  bl 0x0077c578
  006748d8  adrp x0,0x98e000
  006748dc  add x0,x0,#0xa70
  006748e0  bl 0x0077c650
  006748e4  adrp x8,0x98e000
  006748e8  add x8,x8,#0x258
  006748ec  str x0,[x8], #0x8
  006748f0  mov x0,x8
  006748f4  bl 0x00850a04
  006748f8  add x27,sp,#0x410
  006748fc  b 0x00770f60
  00674900  adrp x0,0x98e000
  00674904  add x0,x0,#0x278
  00674908  bl 0x008508d4
  0067490c  cbz w0,0x00770f98
  00674910  bl 0x0077c714
  00674914  adrp x0,0x98e000
  00674918  add x0,x0,#0x184
  0067491c  bl 0x0077c7a4
  00674920  adrp x8,0x98e000
  00674924  add x8,x8,#0x270
  00674928  str x0,[x8], #0x8
  0067492c  mov x0,x8
  00674930  bl 0x00850a04
  00674934  add x27,sp,#0x410
  00674938  b 0x00770f98
  0067493c  adrp x0,0x98e000
  00674940  add x0,x0,#0x290
  00674944  bl 0x008508d4
  00674948  cbz w0,0x00770fcc
  0067494c  bl 0x0077c800
  00674950  adrp x0,0x98e000
  00674954  add x0,x0,#0x918
  00674958  bl 0x0077c884
  0067495c  adrp x8,0x98e000
  00674960  add x8,x8,#0x288
  00674964  str x0,[x8], #0x8
  00674968  mov x0,x8
  0067496c  bl 0x00850a04
  00674970  add x27,sp,#0x410
  00674974  b 0x00770fcc
  00674978  adrp x0,0x98e000
  0067497c  add x0,x0,#0x2a8
  00674980  bl 0x008508d4
  00674984  cbz w0,0x00771000
  00674988  bl 0x0077c8cc
  0067498c  adrp x0,0x98e000
  00674990  add x0,x0,#0x928
  00674994  bl 0x0077c884
  00674998  adrp x8,0x98e000
  0067499c  add x8,x8,#0x2a0
  006749a0  str x0,[x8], #0x8
  006749a4  mov x0,x8
  006749a8  bl 0x00850a04
  006749ac  add x27,sp,#0x410
  006749b0  b 0x00771000
  006749b4  adrp x0,0x98e000
  006749b8  add x0,x0,#0x2f0
  006749bc  bl 0x008508d4
  006749c0  cbz w0,0x00771090
  006749c4  bl 0x0077cc08
  006749c8  adrp x0,0x98e000
  006749cc  add x0,x0,#0x18c
  006749d0  bl 0x00399d70
  006749d4  adrp x8,0x98e000
  006749d8  add x8,x8,#0x2e8
  006749dc  str x0,[x8], #0x8
  006749e0  mov x0,x8
  006749e4  bl 0x00850a04
  006749e8  add x27,sp,#0x410
  006749ec  b 0x00771090
  006749f0  adrp x0,0x98e000
  006749f4  add x0,x0,#0x308
  006749f8  bl 0x008508d4
  006749fc  cbz w0,0x00771114
  00674a00  bl 0x0077cc98
  00674a04  adrp x0,0x98e000
  00674a08  add x0,x0,#0xa60
  00674a0c  bl 0x0077cd14
  00674a10  adrp x8,0x98e000
  00674a14  add x8,x8,#0x300
  00674a18  str x0,[x8], #0x8
  00674a1c  mov x0,x8
  00674a20  bl 0x00850a04
  00674a24  add x27,sp,#0x410
  00674a28  b 0x00771114
  00674a2c  adrp x0,0x98e000
  00674a30  add x0,x0,#0x320
  00674a34  bl 0x008508d4
  00674a38  cbz w0,0x00771154
  00674a3c  bl 0x0077cd98
  00674a40  adrp x0,0x98e000
  00674a44  add x0,x0,#0xa08
  00674a48  bl 0x0077ce28
  00674a4c  adrp x8,0x98e000
  00674a50  add x8,x8,#0x318
  00674a54  str x0,[x8], #0x8
  00674a58  mov x0,x8
  00674a5c  bl 0x00850a04
  00674a60  add x27,sp,#0x410
  00674a64  b 0x00771154
  00674a68  adrp x0,0x98e000
  00674a6c  add x0,x0,#0x3c8
  00674a70  bl 0x008508d4
  00674a74  cbz w0,0x007712d0
  00674a78  bl 0x0077f5dc
  00674a7c  adrp x0,0x98e000
  00674a80  add x0,x0,#0x9d8
  00674a84  bl 0x0039a490
  00674a88  adrp x8,0x98e000
  00674a8c  add x8,x8,#0x3c0
  00674a90  str x0,[x8], #0x8
  00674a94  mov x0,x8
  00674a98  bl 0x00850a04
  00674a9c  add x27,sp,#0x410
  00674aa0  b 0x007712d0
  00674aa4  adrp x0,0x98e000
  00674aa8  add x0,x0,#0x3e0
  00674aac  bl 0x008508d4
  00674ab0  cbz w0,0x00771324
  00674ab4  bl 0x0077f664
  00674ab8  adrp x0,0x98e000
  00674abc  add x0,x0,#0xa92
  00674ac0  bl 0x0077f744
  00674ac4  adrp x8,0x98e000
  00674ac8  add x8,x8,#0x3d8
  00674acc  str x0,[x8], #0x8
  00674ad0  mov x0,x8
  00674ad4  bl 0x00850a04
  00674ad8  add x27,sp,#0x410
  00674adc  b 0x00771324
  00674ae0  adrp x0,0x98e000
  00674ae4  add x0,x0,#0x458
  00674ae8  bl 0x008508d4
  00674aec  cbz w0,0x00771b68
  00674af0  bl 0x00780330
  00674af4  adrp x21,0x98e000
  00674af8  add x21,x21,#0x450
  00674afc  add x22,x21,#0x710
  00674b00  mov x0,x22
  00674b04  bl 0x00780564
  00674b08  str x22,[x21], #0x8
  00674b0c  mov x0,x21
  00674b10  bl 0x00850a04
  00674b14  add x27,sp,#0x410
  00674b18  b 0x00771b68
  00674b1c  adrp x0,0x98e000
  00674b20  add x0,x0,#0x470
  00674b24  bl 0x008508d4
  00674b28  cbz w0,0x00771e40
  00674b2c  bl 0x007805cc
  00674b30  adrp x0,0x98e000
  00674b34  add x0,x0,#0x8f8
  00674b38  bl 0x00780650
  00674b3c  adrp x8,0x98e000
  00674b40  add x8,x8,#0x468
  00674b44  str x0,[x8], #0x8
  00674b48  mov x0,x8
  00674b4c  bl 0x00850a04
  00674b50  add x27,sp,#0x410
  00674b54  b 0x00771e40
  00674b58  adrp x0,0x98e000
  00674b5c  add x0,x0,#0x488
  00674b60  bl 0x008508d4
  00674b64  cbz w0,0x00771e80
  00674b68  bl 0x00780684
  00674b6c  adrp x0,0x98e000
  00674b70  add x0,x0,#0x938
  00674b74  bl 0x00780708
  00674b78  adrp x8,0x98e000
  00674b7c  add x8,x8,#0x480
  00674b80  str x0,[x8], #0x8
  00674b84  mov x0,x8
  00674b88  bl 0x00850a04
  00674b8c  add x27,sp,#0x410
  00674b90  b 0x00771e80
  00674b94  ldr x8,[sp, #0x30]
  00674b98  ldr x8,[x8, #0x28]
  00674b9c  ldur x9,[x29, #-0x18]
  00674ba0  cmp x8,x9
  00674ba4  b.ne 0x00775c40
  00674ba8  sub x0,x29,#0xe0
  00674bac  bl 0x002e4a70
  00674bb0  adrp x0,0x98e000
  00674bb4  add x0,x0,#0x338
  00674bb8  bl 0x008508d4
  00674bbc  cbz w0,0x007711e4
  00674bc0  bl 0x0077ce8c
  00674bc4  adrp x0,0x98e000
  00674bc8  add x0,x0,#0xa81
  00674bcc  bl 0x0077cf64
  00674bd0  adrp x8,0x98e000
  00674bd4  add x8,x8,#0x330
  00674bd8  str x0,[x8], #0x8
  00674bdc  mov x0,x8
  00674be0  bl 0x00850a04
  00674be4  add x27,sp,#0x410
  00674be8  b 0x007711e4
  00674bec  adrp x0,0x98e000
  00674bf0  add x0,x0,#0x368
  00674bf4  bl 0x008508d4
  00674bf8  cbz w0,0x007713b0
  00674bfc  bl 0x0077f304
  00674c00  adrp x0,0x98e000
  00674c04  add x0,x0,#0xa28
  00674c08  bl 0x0077f394
  00674c0c  mov x8,x19
  00674c10  str x0,[x8], #0x8
  00674c14  mov x0,x8
  00674c18  bl 0x00850a04
  00674c1c  add x27,sp,#0x410
  00674c20  b 0x007713b0
  00674c24  adrp x0,0x98e000
  00674c28  add x0,x0,#0x380
  00674c2c  bl 0x008508d4
  00674c30  cbz w0,0x007713bc
  00674c34  bl 0x0077f3f8
  00674c38  adrp x0,0x98e000
  00674c3c  add x0,x0,#0xa38
  00674c40  bl 0x0077f394
  00674c44  adrp x8,0x98e000
  00674c48  add x8,x8,#0x378
  00674c4c  str x0,[x8], #0x8
  00674c50  mov x0,x8
  00674c54  bl 0x00850a04
  00674c58  add x27,sp,#0x410
  00674c5c  b 0x007713bc
  00674c60  adrp x0,0x98e000
  00674c64  add x0,x0,#0x350
  00674c68  bl 0x008508d4
  00674c6c  cbz w0,0x00771210
  00674c70  bl 0x0077d028
  00674c74  adrp x0,0x98e000
  00674c78  add x0,x0,#0xa18
  00674c7c  bl 0x0077d0b8
  00674c80  adrp x8,0x98e000
  00674c84  add x8,x8,#0x348
  00674c88  str x0,[x8], #0x8
  00674c8c  mov x0,x8
  00674c90  bl 0x00850a04
  00674c94  add x27,sp,#0x410
  00674c98  b 0x00771210
  00674c9c  adrp x0,0x98e000
  00674ca0  add x0,x0,#0x398
  00674ca4  bl 0x008508d4
  00674ca8  cbz w0,0x007715c4
  00674cac  bl 0x0077f488
  00674cb0  adrp x0,0x98e000
  00674cb4  add x0,x0,#0x8e8
  00674cb8  bl 0x003590c4
  00674cbc  adrp x8,0x98e000
  00674cc0  add x8,x8,#0x390
  00674cc4  str x0,[x8], #0x8
  00674cc8  mov x0,x8
  00674ccc  bl 0x00850a04
  00674cd0  add x27,sp,#0x410
  00674cd4  b 0x007715c4
  00674cd8  adrp x0,0x98e000
  00674cdc  add x0,x0,#0x4b8
  00674ce0  bl 0x008508d4
  00674ce4  cbz w0,0x00771ec0
  00674ce8  bl 0x007809c8
  00674cec  adrp x0,0x98e000
  00674cf0  add x0,x0,#0x9e8
  00674cf4  bl 0x00780a50
  00674cf8  adrp x8,0x98e000
  00674cfc  add x8,x8,#0x4b0
  00674d00  str x0,[x8], #0x8
  00674d04  mov x0,x8
  00674d08  bl 0x00850a04
  00674d0c  add x27,sp,#0x410
  00674d10  b 0x00771ec0
  00674d14  adrp x0,0x98e000
  00674d18  add x0,x0,#0x4d0
  00674d1c  bl 0x008508d4
  00674d20  cbz w0,0x00772444
  00674d24  bl 0x00780ab4
  00674d28  adrp x0,0x98e000
  00674d2c  add x0,x0,#0x948
  00674d30  bl 0x00780b38
  00674d34  adrp x8,0x98e000
  00674d38  add x8,x8,#0x4c8
  00674d3c  str x0,[x8], #0x8
  00674d40  mov x0,x8
  00674d44  bl 0x00850a04
  00674d48  b 0x00772444
  00674d4c  adrp x0,0x98e000
  00674d50  add x0,x0,#0x590
  00674d54  bl 0x008508d4
  00674d58  cbz w0,0x00774274
  00674d5c  bl 0x007817c4
  00674d60  adrp x0,0x98e000
  00674d64  add x0,x0,#0x968
  00674d68  bl 0x0035bf48
  00674d6c  adrp x8,0x98e000
  00674d70  add x8,x8,#0x588
  00674d74  str x0,[x8], #0x8
  00674d78  mov x0,x8
  00674d7c  bl 0x00850a04
  00674d80  b 0x00774274
  00674d84  adrp x0,0x98e000
  00674d88  add x0,x0,#0x5c0
  00674d8c  bl 0x008508d4
  00674d90  cbz w0,0x007743ac
  00674d94  bl 0x007818d8
  00674d98  adrp x0,0x98e000
  00674d9c  add x0,x0,#0x194
  00674da0  bl 0x00781968
  00674da4  adrp x8,0x98e000
  00674da8  add x8,x8,#0x5b8
  00674dac  str x0,[x8], #0x8
  00674db0  mov x0,x8
  00674db4  bl 0x00850a04
  00674db8  b 0x007743ac
  00674dbc  adrp x0,0x98e000
  00674dc0  add x0,x0,#0x5a8
  00674dc4  bl 0x008508d4
  00674dc8  cbz w0,0x007742dc
  00674dcc  bl 0x00781848
  00674dd0  adrp x8,0x98e000
  00674dd4  ldrb w9,[x8, #0x11f]
  00674dd8  adrp x8,0x98e000
  00674ddc  add x8,x8,#0x11c
  00674de0  cbz w9,0x00774e14
  00674de4  ldrb w9,[x8]
  00674de8  ldrb w10,[x8, #0x1]
  00674dec  mov w11,#0x49
  00674df0  ldrb w12,[x8, #0x2]
  00674df4  mov w13,#0x39
  00674df8  strb wzr,[x8, #0x3]
  00674dfc  eor w9,w9,#0xffffffbf
  00674e00  eor w10,w10,w11
  00674e04  strb w9,[x8]
  00674e08  eor w9,w12,w13
  00674e0c  strb w10,[x8, #0x1]
  00674e10  strb w9,[x8, #0x2]
  00674e14  add x9,x8,#0x484
  00674e18  add x0,x8,#0x48c
  00674e1c  str x8,[x9]
  00674e20  bl 0x00850a04
  00674e24  b 0x007742dc
  00674e28  ldr x8,[sp, #0x30]
  00674e2c  ldr x8,[x8, #0x28]
  00674e30  ldur x9,[x29, #-0x18]
  00674e34  cmp x8,x9
  00674e38  b.ne 0x00775c40
  00674e3c  add x0,sp,#0x170
  00674e40  bl 0x002e4b14
  00675c40  bl 0x008714c0
*/

/* ELF VA 0x00675c44 | FUN_00775c44 */

void FUN_00775c44(undefined8 param_1,byte *param_2)

{
  ulong uVar1;
  long lVar2;
  long *plVar3;
  undefined8 uVar4;
  ulong *puVar5;
  ulong __n;
  long lVar6;
  byte *pbVar7;
  void *pvVar8;
  byte local_228 [8];
  undefined8 uStack_220;
  void *local_218;
  undefined1 local_210 [8];
  undefined8 uStack_208;
  void *local_200;
  ulong local_1f0;
  ulong uStack_1e8;
  void *local_1e0;
  long local_1d0 [4];
  long *local_1b0;
  undefined **local_198 [2];
  undefined1 auStack_188 [16];
  byte abStack_178 [152];
  undefined **appuStack_e0 [19];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  pbVar7 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar7 = param_2 + 1;
  }
  FUN_00362f74(local_198,pbVar7,6);
  if (((abStack_178[(long)local_198[0][-3]] & 5) == 0) &&
     (FUN_0082a54c(local_198), 0xffffffffffdfffff < __n - 0x200001)) {
    if (__n < 0x17) {
      pvVar8 = (void *)((ulong)&local_1f0 | 1);
      local_1f0 = CONCAT71(local_1f0._1_7_,(char)((int)__n << 1));
    }
    else {
      uVar1 = (__n | 0xf) + 1;
      pvVar8 = (void *)FUN_0086ab34(uVar1);
      local_1f0 = uVar1 | 1;
      uStack_1e8 = __n;
      local_1e0 = pvVar8;
    }
    memset(pvVar8,0,__n);
    *(undefined1 *)((long)pvVar8 + __n) = 0;
    FUN_0082a648(local_198,0,0);
    pvVar8 = (void *)((ulong)&local_1f0 | 1);
    if ((local_1f0 & 1) != 0) {
      pvVar8 = local_1e0;
    }
                    /* catch() { ... } // from try @ 00775d98 with catch @ 00775d4c */
    plVar3 = (long *)FUN_0082a454(local_198,pvVar8,__n);
    if ((*(byte *)((long)plVar3 + *(long *)(*plVar3 + -0x18) + 0x20) & 5) == 0) {
      local_1b0 = (long *)0x0;
      FUN_0041d5c0(param_1,&local_1f0,local_1d0,1,0);
                    /* try { // try from 00775d94 to 00875d97 has its CatchHandler @ 00775e4c */
      if (local_1b0 == local_1d0) {
        lVar6 = 4;
        plVar3 = local_1d0;
LAB_00775dac:
        (**(code **)(*plVar3 + lVar6 * 8))();
      }
      else {
                    /* try { // try from 00775d98 to 00875e63 has its CatchHandler @ 00775d4c */
        if (local_1b0 != (long *)0x0) {
          lVar6 = 5;
          plVar3 = local_1b0;
          goto LAB_00775dac;
        }
      }
      if ((local_1f0 & 1) != 0) {
        free(local_1e0);
      }
      local_198[0] = &PTR_FUN_00879c00;
      appuStack_e0[0] = &PTR_FUN_00879c28;
      FUN_0082b42c(auStack_188);
      FUN_00829bcc(local_198,&PTR_DAT_00879c40);
      thunk_FUN_00829674(appuStack_e0);
      if (*(long *)(lVar2 + 0x28) == local_48) {
        return;
      }
      goto LAB_00775fe4;
    }
    uVar4 = FUN_0077bd00();
    FUN_002c318c(local_210,uVar4);
    if (*(long *)(lVar2 + 0x28) != local_48) goto LAB_00775fe4;
    FUN_00776124(local_210);
LAB_00775e88:
    FUN_002f188c(local_210,local_218,uStack_220);
  }
  else {
    param_1 = FUN_0077bc04();
    FUN_006ef7a0(local_228,param_2);
    if ((local_228[0] & 1) != 0) goto LAB_00775e88;
                    /* catch() { ... } // from try @ 00775d94 with catch @ 00775e4c */
    uStack_208 = uStack_220;
    local_200 = local_218;
  }
  puVar5 = (ulong *)FUN_00825c74(local_210,0,param_1);
  local_1e0 = (void *)puVar5[2];
  uStack_1e8 = puVar5[1];
  local_1f0 = *puVar5;
  puVar5[1] = 0;
  puVar5[2] = 0;
  *puVar5 = 0;
  if (*(long *)(lVar2 + 0x28) == local_48) {
    uVar4 = FUN_00776124(&local_1f0);
    if ((local_228[0] & 1) != 0) {
      free(local_218);
    }
    FUN_0031e5c4(local_198);
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar4);
    }
  }
LAB_00775fe4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00675fe8 | FUN_00775fe8 */

uint FUN_00775fe8(byte *param_1,undefined8 param_2)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  ulong local_50;
  double local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  local_48 = 0.0;
  local_50 = 0;
  uStack_40 = param_2;
  FUN_0046f8c8(&local_50,&uStack_40);
  bVar1 = *param_1;
  uVar5 = local_50 & 0xff;
  uVar4 = (uint)(byte)local_50;
  if ((bVar1 == 7) && (NAN(*(double *)(param_1 + 8)))) {
    uVar4 = uVar4 - 5;
    if ((uVar4 < 5) && ((0x17U >> (ulong)(uVar4 & 0x1f) & 1) != 0)) {
      uVar3 = 0;
      uVar5 = 0x909070605 >> (((ulong)uVar4 & 7) << 3);
      goto LAB_007760d0;
    }
  }
  else if (uVar4 == 7) {
    uVar3 = 0;
    uVar5 = 7;
    if ((bVar1 == 9) || (NAN(local_48) && bVar1 - 5 < 3)) goto LAB_007760d0;
  }
  else {
    uVar3 = 0;
    if ((bVar1 == 9) || (uVar4 == 9)) goto LAB_007760d0;
  }
  uVar3 = FUN_003c31b4(param_1,&local_50);
  uVar5 = local_50 & 0xff;
  uVar3 = uVar3 ^ 1;
LAB_007760d0:
  FUN_00366678(&local_48,uVar5);
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return uVar3 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00676124 | FUN_00776124 */

void FUN_00776124(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStack_50 [24];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_0086ac5c(0x10);
  if (((DAT_0098e2c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e2c0), iVar2 != 0)) {
    FUN_0077c950();
    FUN_0077cb10(&DAT_0098eaa4);
    DAT_0098e2b8 = &DAT_0098eaa4;
    FUN_00850a04(&DAT_0098e2c0);
                    /* catch() { ... } // from try @ 00776298 with catch @ 007761f4 */
  }
  FUN_0081c2fc(auStack_50,DAT_0098e2b8,param_1);
  FUN_00825718(uVar3,auStack_50);
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar3,&PTR_PTR_0087b328,FUN_00850f64);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0067625c | FUN_0077625c */

undefined8 * FUN_0077625c(void)

{
  int iVar1;
  
                    /* try { // try from 00776298 to 008762e7 has its CatchHandler @ 007761f4 */
  if (((DAT_0098e2d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e2d8), iVar1 != 0)) {
    FUN_0077cb4c();
    if (DAT_0098f041 != '\0') {
                    /* catch() { ... } // from try @ 00776288 with catch @ 007762bc */
      DAT_0098f041 = '\0';
      DAT_0098efd8 = DAT_0098efd8 ^ 0x918db9e1398751e3;
      DAT_0098efe0 = DAT_0098efe0 ^ 0x918db9e1398751e3;
      DAT_0098f040 = DAT_0098f040 ^ 0xe3;
      DAT_0098efe8 = DAT_0098efe8 ^ 0x918db9e1398751e3;
      DAT_0098eff0 = DAT_0098eff0 ^ 0x918db9e1398751e3;
      DAT_0098f000 = DAT_0098f000 ^ 0x918db9e1398751e3;
      DAT_0098eff8 = DAT_0098eff8 ^ 0x918db9e1398751e3;
      DAT_0098f010 = DAT_0098f010 ^ 0x918db9e1398751e3;
      DAT_0098f008 = DAT_0098f008 ^ 0x918db9e1398751e3;
      DAT_0098f018 = DAT_0098f018 ^ 0x918db9e1398751e3;
      DAT_0098f020 = DAT_0098f020 ^ 0x918db9e1398751e3;
      DAT_0098f028 = DAT_0098f028 ^ 0x918db9e1398751e3;
      DAT_0098f030 = DAT_0098f030 ^ 0x918db9e1398751e3;
      DAT_0098f038 = DAT_0098f038 ^ 0x918db9e1398751e3;
    }
    DAT_0098e2d0 = &DAT_0098efd8;
    FUN_00850a04(&DAT_0098e2d8);
    return DAT_0098e2d0;
  }
                    /* try { // try from 00776288 to 00876297 has its CatchHandler @ 007762bc */
  return DAT_0098e2d0;
}


/* ELF VA 0x00676360 | FUN_00776360 */

void FUN_00776360(void *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  char *__s;
  int iVar3;
  undefined ***pppuVar4;
  size_t sVar5;
  void *__dest;
  long *plVar6;
  undefined8 uVar7;
  char *pcVar8;
  char *pcVar9;
  long lVar10;
  void *__dest_00;
  ulong local_f0;
  size_t local_e8;
  void *local_e0;
  undefined4 local_d4;
  long local_d0 [4];
  long *local_b0;
  undefined **local_a0;
  long *plStack_98;
  void *local_90;
  undefined ***local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_003733d0(param_1,0,0,0,1);
  plStack_98 = local_d0;
  local_b0 = (long *)0x0;
  local_a0 = &PTR_FUN_00878c20;
  local_90 = param_1;
  local_80 = &local_a0;
  FUN_0077f044(&local_a0,local_d0);
  if (local_80 == &local_a0) {
    lVar10 = 4;
    pppuVar4 = &local_a0;
LAB_007763fc:
    (*(code *)(*pppuVar4)[lVar10])();
  }
  else if (local_80 != (undefined ***)0x0) {
    lVar10 = 5;
    pppuVar4 = local_80;
    goto LAB_007763fc;
  }
  if (((DAT_0098e0c8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0098e0c8), iVar3 != 0)) {
    FUN_0077f1e4(&local_a0);
    DAT_0098e0c0 = (char *)FUN_00384bf4();
    FUN_00850a04(&DAT_0098e0c8);
  }
  pcVar9 = DAT_0098e0c0;
  if (((DAT_0098e0e8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0098e0e8), iVar3 != 0)) {
    FUN_0077f274(&local_a0);
    DAT_0098e0e0 = (char *)FUN_0058fd4c();
    FUN_00850a04(&DAT_0098e0e8);
  }
  __s = DAT_0098e0e0;
  pcVar8 = pcVar9 + -1;
  __dest_00 = (void *)((ulong)&local_f0 | 1);
  local_f0 = 0;
  local_e8 = 0;
  local_e0 = (void *)0x0;
  do {
    pcVar8 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  FUN_00414fb0(&local_f0,pcVar9);
  FUN_00633124(&local_a0,param_2,&local_f0);
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_00850688(&local_f0,&local_a0,0);
  if ((char)local_f0 == '\x02') {
    sVar5 = strlen(pcVar9);
    if (0xffffffffffffffef < sVar5) {
LAB_00776708:
      if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
        FUN_002e4b14(&local_f0);
      }
      goto LAB_007767fc;
    }
    if (sVar5 < 0x17) {
      local_f0 = CONCAT71(local_f0._1_7_,(char)((int)sVar5 << 1));
      __dest = __dest_00;
      if (sVar5 != 0) goto LAB_007764ec;
    }
    else {
      uVar1 = (sVar5 | 0xf) + 1;
      __dest = (void *)FUN_0086ab34(uVar1);
      local_f0 = uVar1 | 1;
      local_e8 = sVar5;
      local_e0 = __dest;
LAB_007764ec:
      memmove(__dest,pcVar9,sVar5);
    }
    *(undefined1 *)((long)__dest + sVar5) = 0;
    local_d4 = 0;
    if (local_b0 != (long *)0x0) {
      (**(code **)(*local_b0 + 0x30))(local_b0,&local_a0,&local_f0,&local_d4);
      if ((local_f0 & 1) != 0) {
        free(local_e0);
      }
      goto LAB_00776534;
    }
LAB_00776720:
    local_d4 = 0;
    if (*(long *)(lVar2 + 0x28) != local_68) goto LAB_007767fc;
    uVar7 = FUN_0036da70();
    FUN_00850aac(&DAT_0098e0e8);
    if (local_b0 == local_d0) {
      lVar10 = 4;
      plVar6 = local_d0;
LAB_007767d0:
      (**(code **)(*plVar6 + lVar10 * 8))();
    }
    else if (local_b0 != (long *)0x0) {
      lVar10 = 5;
      plVar6 = local_b0;
      goto LAB_007767d0;
    }
    FUN_0036383c(param_1);
    if (*(long *)(lVar2 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar7);
    }
    goto LAB_007767fc;
  }
LAB_00776534:
  if (((ulong)local_a0 & 1) != 0) {
    free(local_90);
  }
  pcVar9 = __s + -1;
  local_f0 = 0;
  local_e8 = 0;
  local_e0 = (void *)0x0;
  do {
    pcVar9 = pcVar9 + 1;
  } while (*pcVar9 != '\0');
  FUN_00414fb0(&local_f0,__s);
  FUN_00633124(&local_a0,param_2,&local_f0);
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  FUN_00850688(&local_f0,&local_a0,0);
  if ((char)local_f0 == '\x02') {
    sVar5 = strlen(__s);
    if (0xffffffffffffffef < sVar5) goto LAB_00776708;
    if (sVar5 < 0x17) {
      local_f0 = CONCAT71(local_f0._1_7_,(char)((int)sVar5 << 1));
      if (sVar5 != 0) goto LAB_007765ec;
    }
    else {
      uVar1 = (sVar5 | 0xf) + 1;
      __dest_00 = (void *)FUN_0086ab34(uVar1);
      local_f0 = uVar1 | 1;
      local_e8 = sVar5;
      local_e0 = __dest_00;
LAB_007765ec:
      memmove(__dest_00,__s,sVar5);
    }
    *(undefined1 *)((long)__dest_00 + sVar5) = 0;
    local_d4 = 0;
    if (local_b0 == (long *)0x0) goto LAB_00776720;
    (**(code **)(*local_b0 + 0x30))(local_b0,&local_a0,&local_f0,&local_d4);
    if ((local_f0 & 1) != 0) {
      free(local_e0);
    }
  }
  if (((ulong)local_a0 & 1) != 0) {
    free(local_90);
  }
  if (local_b0 == local_d0) {
    lVar10 = 4;
    plVar6 = local_d0;
LAB_00776668:
    (**(code **)(*plVar6 + lVar10 * 8))();
  }
  else if (local_b0 != (long *)0x0) {
    lVar10 = 5;
    plVar6 = local_b0;
    goto LAB_00776668;
  }
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_007767fc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00676800 | FUN_00776800 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00776800(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 007768b0 with catch @ 00776814 */
  if (((DAT_0098e3b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e3b0), iVar1 != 0)) {
    FUN_0077f50c();
    if (DAT_0098efd7 != '\0') {
      _DAT_0098ef70 = _DAT_0098ef70 ^ 0xebe1417985296fdf;
      uRam000000000098ef78 = uRam000000000098ef78 ^ 0xebe1417985296fdf;
      _DAT_0098ef80 = _DAT_0098ef80 ^ 0xebe1417985296fdf;
      uRam000000000098ef88 = uRam000000000098ef88 ^ 0xebe1417985296fdf;
      DAT_0098efd7 = '\0';
      DAT_0098efcf._5_1_ = DAT_0098efcf._5_1_ ^ 0x79;
                    /* try { // try from 007768a0 to 008768af has its CatchHandler @ 007768d4 */
      _DAT_0098ef90 = _DAT_0098ef90 ^ 0xebe1417985296fdf;
      uRam000000000098ef98 = uRam000000000098ef98 ^ 0xebe1417985296fdf;
      _DAT_0098efa0 = _DAT_0098efa0 ^ 0xebe1417985296fdf;
      uRam000000000098efa8 = uRam000000000098efa8 ^ 0xebe1417985296fdf;
                    /* try { // try from 007768b0 to 008768ff has its CatchHandler @ 00776814 */
      DAT_0098efcf._6_1_ = DAT_0098efcf._6_1_ ^ 0x41;
      _DAT_0098efb0 = _DAT_0098efb0 ^ 0xebe1417985296fdf;
      uRam000000000098efb8 = uRam000000000098efb8 ^ 0xebe1417985296fdf;
      _DAT_0098efc0 = _DAT_0098efc0 ^ 0xebe1417985296fdf;
      uRam000000000098efc8 = uRam000000000098efc8 ^ 0xebe1417985296fdf;
      DAT_0098efcf._7_1_ = DAT_0098efcf._7_1_ ^ 0xe1;
                    /* catch() { ... } // from try @ 007768a0 with catch @ 007768d4 */
      DAT_0098efcf._1_4_ = DAT_0098efcf._1_4_ ^ 0x85296fdf;
    }
    DAT_0098e3a8 = &DAT_0098ef70;
    FUN_00850a04(&DAT_0098e3b0);
    return DAT_0098e3a8;
  }
  return DAT_0098e3a8;
}


/* ELF VA 0x00676904 | FUN_00776904 */

undefined8 * FUN_00776904(void)

{
  int iVar1;
  
  if (((DAT_0098e3f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e3f8), iVar1 != 0)) {
    FUN_0077f824();
    if (DAT_0098ec2d != '\0') {
      DAT_0098ec2d = '\0';
      DAT_0098ec28 = DAT_0098ec28 ^ 0x6b;
      DAT_0098ec00 = DAT_0098ec00 ^ 0x5be9895dd531356b;
      DAT_0098ec08 = DAT_0098ec08 ^ 0x5be9895dd531356b;
      DAT_0098ec29 = DAT_0098ec29 ^ 0x35;
      DAT_0098ec2a = DAT_0098ec2a ^ 0x31;
      DAT_0098ec10 = DAT_0098ec10 ^ 0x5be9895dd531356b;
      DAT_0098ec18 = DAT_0098ec18 ^ 0x5be9895dd531356b;
      DAT_0098ec20 = DAT_0098ec20 ^ 0x5be9895dd531356b;
      DAT_0098ec2b = DAT_0098ec2b ^ 0xd5;
      LAB_0098ec2c = LAB_0098ec2c ^ 0x5d;
    }
    DAT_0098e3f0 = &DAT_0098ec00;
    FUN_00850a04(&DAT_0098e3f8);
    return DAT_0098e3f0;
  }
  return DAT_0098e3f0;
}


/* ELF VA 0x00676a30 | FUN_00776a30 */

void FUN_00776a30(byte *param_1,byte *param_2,ulong *param_3)

{
  ulong uVar1;
  byte *pbVar2;
  long lVar3;
  void *pvVar4;
  long lVar5;
  undefined8 uVar6;
  long extraout_x1;
  long extraout_x1_00;
  ulong uVar7;
  ulong extraout_x8;
  undefined8 uVar8;
  char local_118 [24];
  ulong local_100;
  ulong uStack_f8;
  void *local_f0;
  ulong local_e8;
  undefined8 uStack_e0;
  void *local_d8;
  ulong local_d0;
  ulong uStack_c8;
  void *local_c0;
  byte local_b8 [16];
  void *local_a8;
  long local_a0;
  long local_98;
  byte local_80 [8];
  ulong uStack_78;
  void *local_70;
  long local_68;
  long local_60;
  long local_48;
  
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if ((*param_3 & 1) == 0) {
    uStack_c8 = param_3[1];
    local_d0 = *param_3;
    local_c0 = (void *)param_3[2];
  }
  else {
    FUN_002f188c(&local_d0,param_3[2],param_3[1]);
  }
  FUN_007274b0(local_80,&local_d0,0);
  uVar7 = (ulong)local_80[0];
  uVar1 = (ulong)(local_80[0] >> 1);
  if ((local_80[0] & 1) != 0) {
    uVar1 = uStack_78;
  }
  if (uVar1 == 0) {
LAB_00776d14:
    if ((uVar7 & 1) != 0) {
      free(local_70);
    }
    if ((local_d0 & 1) != 0) {
      free(local_c0);
    }
LAB_00776d30:
    uVar6 = FUN_0077fa90();
    FUN_002c318c(local_80,uVar6);
    if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_00776ed0;
    FUN_00776124(local_80);
  }
  else {
    lVar5 = FUN_00825c04(param_3,0x5c,0);
    if ((local_80[0] & 1) != 0) {
      free(local_70);
      if ((local_d0 & 1) == 0) goto LAB_00776ad8;
LAB_00776af4:
      free(local_c0);
      if (lVar5 == -1) goto LAB_00776b04;
      goto LAB_00776d30;
    }
    if ((local_d0 & 1) != 0) goto LAB_00776af4;
LAB_00776ad8:
    if (lVar5 != -1) goto LAB_00776d30;
LAB_00776b04:
    if ((*param_2 & 1) == 0) {
      uVar8 = *(undefined8 *)param_2;
      uVar6 = *(undefined8 *)(param_2 + 0x10);
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)param_1 = uVar8;
      *(undefined8 *)(param_1 + 0x10) = uVar6;
    }
    else {
      FUN_002f188c(param_1,*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 8));
    }
                    /* catch() { ... } // from try @ 00776bcc with catch @ 00776b30 */
    FUN_008506b4(local_80,param_1,0);
    if (local_80[0] != 3) {
      uVar1 = param_3[1];
      pbVar2 = (byte *)param_3[2];
      local_e8 = 0;
      uStack_e0 = 0;
      local_d8 = (void *)0x0;
      if (((byte)*param_3 & 1) == 0) {
        pbVar2 = (byte *)((long)param_3 + 1);
        uVar1 = (ulong)(byte)((byte)*param_3 >> 1);
      }
      FUN_00414fb0(&local_e8,pbVar2,pbVar2 + uVar1);
      FUN_008245a8(local_80,&local_e8);
      FUN_00824708(local_b8,&local_e8);
      while( true ) {
                    /* try { // try from 00776bbc to 00876bcb has its CatchHandler @ 00776bf0 */
        if ((local_68 == local_a0) && (local_60 == local_98)) {
          if ((local_b8[0] & 1) != 0) {
            free(local_a8);
          }
          if ((local_80[0] & 1) != 0) {
            free(local_70);
          }
          if ((local_e8 & 1) == 0) {
            if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_00776ed0;
          }
          else {
            free(local_d8);
            if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_00776ed0;
          }
          return;
        }
        if ((local_80[0] & 1) == 0) {
          local_100 = (ulong)local_80[0];
                    /* try { // try from 00776bcc to 00876c1b has its CatchHandler @ 00776b30 */
          uStack_f8 = uStack_78;
          local_f0 = local_70;
        }
        else {
          FUN_002f188c(&local_100,local_70,uStack_78);
        }
        FUN_00823790(&local_100);
                    /* catch() { ... } // from try @ 00776bbc with catch @ 00776bf0 */
        if (extraout_x1 == 0) {
          FUN_00823998(param_1);
          if (extraout_x1_00 != 0) {
            FUN_0081bba8(param_1,0x2f);
          }
          uVar1 = local_100 >> 1 & 0x7f;
          pvVar4 = (void *)((ulong)&local_100 | 1);
          if ((local_100 & 1) != 0) {
            uVar1 = uStack_f8;
            pvVar4 = local_f0;
          }
          FUN_0081b7f0(param_1,pvVar4,uVar1);
        }
        else {
          FUN_00826250(param_1,&local_100);
        }
        FUN_008506b4(local_118,param_1,0);
        if (local_118[0] == '\x03') break;
        if ((local_100 & 1) != 0) {
          free(local_f0);
        }
        FUN_00824728(local_80);
      }
      uVar6 = FUN_0077fc18();
      FUN_002c318c(local_118,uVar6);
      if (*(long *)(lVar3 + 0x28) != local_48) goto LAB_00776ed0;
      FUN_00776124(local_118);
      uVar7 = extraout_x8;
      goto LAB_00776d14;
    }
  }
  uVar6 = FUN_0077fb2c();
  FUN_002c318c(local_80,uVar6);
  if (*(long *)(lVar3 + 0x28) == local_48) {
    uVar6 = FUN_00776124(local_80);
    if ((local_80[0] & 1) != 0) {
      free(local_70);
    }
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 0x10));
    }
    if (*(long *)(lVar3 + 0x28) == local_48) {
                    /* WARNING: Subroutine does not return */
      FUN_0086d5ac(uVar6);
    }
  }
LAB_00776ed0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00676ed4 | FUN_00776ed4 */

undefined8 * FUN_00776ed4(void)

{
  int iVar1;
  
  if (((DAT_0098e4a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e4a0), iVar1 != 0)) {
    FUN_0078074c();
    if (DAT_0098ec8f != '\0') {
      DAT_0098ec88 = DAT_0098ec88 ^ 0x2b;
      DAT_0098ec89 = DAT_0098ec89 ^ 0x49;
      DAT_0098ec60 = DAT_0098ec60 ^ 0x5d5373a54167492b;
      DAT_0098ec8a = DAT_0098ec8a ^ 0x67;
      DAT_0098ec68 = DAT_0098ec68 ^ 0x5d5373a54167492b;
      DAT_0098ec8b = DAT_0098ec8b ^ 0x41;
      DAT_0098ec8f = '\0';
      DAT_0098ec8c = DAT_0098ec8c ^ 0xa5;
      DAT_0098ec70 = DAT_0098ec70 ^ 0x5d5373a54167492b;
      DAT_0098ec78 = DAT_0098ec78 ^ 0x5d5373a54167492b;
      DAT_0098ec80 = DAT_0098ec80 ^ 0x5d5373a54167492b;
      DAT_0098ec8d = DAT_0098ec8d ^ 0x73;
      DAT_0098ec8e = DAT_0098ec8e ^ 0x53;
    }
    DAT_0098e498 = &DAT_0098ec60;
    FUN_00850a04(&DAT_0098e4a0);
    return DAT_0098e498;
  }
  return DAT_0098e498;
}


/* ELF VA 0x00677020 | FUN_00777020 */

void FUN_00777020(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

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
                    /* try { // try from 00777200 to 00877207 has its CatchHandler @ 00778930 */
                    /* try { // try from 00777208 to 00877217 has its CatchHandler @ 00778994 */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(uVar5,&PTR_PTR_00876520,FUN_0036b254);
    }
    goto LAB_00777274;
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
joined_r0x00777124:
    if ((uVar4 & 1) == 0) goto LAB_0077715c;
LAB_00777128:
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
                    /* catch() { ... } // from try @ 0077745c with catch @ 00777148
                       catch() { ... } // from try @ 00777dcc with catch @ 00777148
                       catch() { ... } // from try @ 00777e50 with catch @ 00777148
                       catch() { ... } // from try @ 00777ffc with catch @ 00777148
                       catch() { ... } // from try @ 007780ac with catch @ 00777148
                       catch() { ... } // from try @ 00778490 with catch @ 00777148
                       catch() { ... } // from try @ 007786bc with catch @ 00777148
                       catch() { ... } // from try @ 007786e4 with catch @ 00777148
                       catch() { ... } // from try @ 0077876c with catch @ 00777148
                       catch() { ... } // from try @ 007787d4 with catch @ 00777148 */
      local_80 = 1;
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x00777124;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_00777128;
LAB_0077715c:
    uVar5 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
    FUN_003657f0(uVar5,param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_00777274:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00677278 | FUN_00777278 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00777278(undefined8 *param_1)

{
  long lVar1;
  undefined1 uVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined8 uStack_58;
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  long local_38;
  
                    /* try { // try from 00777288 to 0087728f has its CatchHandler @ 00778770 */
                    /* try { // try from 00777290 to 0087729f has its CatchHandler @ 007788a8 */
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 007772a0 to 008772a7 has its CatchHandler @ 00778834 */
  if ((_DAT_0098dec0 & 1) != 0) {
    free(DAT_0098ded0);
  }
  DAT_0098ded0 = (void *)param_1[2];
  DAT_0098dec8 = param_1[1];
  _DAT_0098dec0 = *param_1;
                    /* try { // try from 007772d0 to 008772d7 has its CatchHandler @ 00778774 */
  *(undefined2 *)param_1 = 0;
                    /* try { // try from 007772d8 to 008772e7 has its CatchHandler @ 00778814 */
  if ((_DAT_0098ded8 & 1) != 0) {
    free(DAT_0098dee8);
  }
                    /* try { // try from 007772e8 to 008772ef has its CatchHandler @ 00778864 */
  DAT_0098dee0 = param_1[4];
  _DAT_0098ded8 = param_1[3];
  DAT_0098dee8 = (void *)param_1[5];
  uVar5 = param_1[7];
  uVar4 = param_1[6];
  local_50 = (undefined1)uVar4;
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  uVar2 = DAT_0098def0;
  DAT_0098def0 = local_50;
  _local_50 = CONCAT71((int7)((ulong)uVar4 >> 8),uVar2);
  uStack_48 = DAT_0098def8;
  DAT_0098def8 = uVar5;
  FUN_00366678((ulong)&local_50 | 8);
  uVar5 = param_1[9];
  uVar4 = param_1[8];
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  local_60 = (undefined1)uVar4;
  uVar2 = local_60;
  _local_60 = CONCAT71((int7)((ulong)uVar4 >> 8),DAT_0098df00);
  DAT_0098df00 = uVar2;
  uStack_58 = DAT_0098df08;
  DAT_0098df08 = uVar5;
  FUN_00366678((ulong)&local_60 | 8);
  FUN_0077b7f4(&DAT_0098df10,DAT_0098df18);
  plVar3 = param_1 + 0xb;
                    /* try { // try from 00777398 to 008773a3 has its CatchHandler @ 007785dc */
  DAT_0098df18 = *plVar3;
  DAT_0098df10 = (undefined8 *)param_1[10];
  DAT_0098df20 = param_1[0xc];
  if (DAT_0098df20 == 0) {
    DAT_0098df10 = &DAT_0098df18;
  }
  else {
    *(long **)(DAT_0098df18 + 0x10) = &DAT_0098df18;
    param_1[10] = plVar3;
    *plVar3 = 0;
    param_1[0xc] = 0;
  }
                    /* try { // try from 007773d4 to 008773db has its CatchHandler @ 007785c4 */
                    /* try { // try from 007773dc to 008773eb has its CatchHandler @ 007785c0 */
  FUN_0077b798(&DAT_0098df28,DAT_0098df30);
  plVar3 = param_1 + 0xe;
  DAT_0098df30 = *plVar3;
  DAT_0098df28 = (undefined8 *)param_1[0xd];
  DAT_0098df38 = param_1[0xf];
  if (DAT_0098df38 == 0) {
    DAT_0098df28 = &DAT_0098df30;
  }
  else {
                    /* try { // try from 0077740c to 0087741b has its CatchHandler @ 007785b0 */
    *(long **)(DAT_0098df30 + 0x10) = &DAT_0098df30;
    param_1[0xd] = plVar3;
    *plVar3 = 0;
    param_1[0xf] = 0;
  }
                    /* try { // try from 00777428 to 0087743b has its CatchHandler @ 007785a0 */
  FUN_003234a8(&DAT_0098df40,DAT_0098df48);
  plVar3 = param_1 + 0x11;
  DAT_0098df48 = *plVar3;
                    /* try { // try from 00777440 to 0087745b has its CatchHandler @ 0077854c */
  DAT_0098df40 = (undefined8 *)param_1[0x10];
  DAT_0098df50 = param_1[0x12];
  if (DAT_0098df50 == 0) {
    DAT_0098df40 = &DAT_0098df48;
  }
  else {
                    /* try { // try from 0077745c to 00877527 has its CatchHandler @ 00777148 */
    *(long **)(DAT_0098df48 + 0x10) = &DAT_0098df48;
    param_1[0x10] = plVar3;
    *plVar3 = 0;
    param_1[0x12] = 0;
  }
  DAT_0098df70 = param_1[0x16];
  DAT_0098df68 = param_1[0x15];
  DAT_0098df60 = param_1[0x14];
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006774c0 | FUN_007774c0 */

/* WARNING: Removing unreachable block (ram,0x007775e8) */

void FUN_007774c0(undefined8 *param_1,undefined8 param_2,ulong *param_3)

{
  ulong uVar1;
  ulong uVar2;
  size_t sVar3;
  void *__src;
  long lVar4;
  char *__src_00;
  byte bVar5;
  int iVar6;
  size_t __n;
  undefined8 *puVar7;
  undefined8 uVar8;
  void *pvVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong local_b8;
  ulong local_b0;
  void *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  byte local_88 [8];
  ulong local_80;
  void *local_78;
  byte local_70 [8];
  size_t local_68;
  void *local_60;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  FUN_007279a0(local_70,param_2);
  if ((*param_3 & 1) == 0) {
    uStack_98 = param_3[1];
    local_a0 = *param_3;
    local_90 = (void *)param_3[2];
  }
  else {
    FUN_002f188c(&local_a0,param_3[2],param_3[1]);
  }
                    /* try { // try from 00777528 to 00877533 has its CatchHandler @ 007784f8 */
  FUN_007274b0(local_88,&local_a0,0);
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  sVar3 = (ulong)(local_70[0] >> 1);
  if ((local_70[0] & 1) != 0) {
    sVar3 = local_68;
  }
  if (sVar3 == 0) {
LAB_00777728:
    uVar8 = FUN_00780d64();
                    /* try { // try from 00777734 to 0087773b has its CatchHandler @ 007784e0 */
    FUN_002c318c(&local_b8,uVar8);
    if (*(long *)(lVar4 + 0x28) != local_58) goto LAB_0077783c;
    FUN_00776124(&local_b8);
LAB_00777750:
    iVar6 = FUN_008508d4(&DAT_0098e548);
                    /* try { // try from 0077775c to 00877763 has its CatchHandler @ 00778548 */
    if (iVar6 != 0) {
      FUN_00781138();
      if (DAT_0098e116 != '\0') {
        DAT_0098e116 = '\0';
        DAT_0098e114 = DAT_0098e114 ^ 0x37;
        DAT_0098e115 = DAT_0098e115 ^ 0xfb;
      }
      DAT_0098e540 = (char *)&DAT_0098e114;
      FUN_00850a04(&DAT_0098e548);
    }
  }
  else {
    uVar2 = (ulong)(local_88[0] >> 1);
    if ((local_88[0] & 1) != 0) {
      uVar2 = local_80;
    }
    if (uVar2 == 0) goto LAB_00777728;
    if ((DAT_0098e548 & 1) == 0) goto LAB_00777750;
  }
  bVar5 = local_70[0];
  __src_00 = DAT_0098e540;
  sVar3 = (ulong)(local_70[0] >> 1);
  if ((local_70[0] & 1) != 0) {
    sVar3 = local_68;
  }
  __n = strlen(DAT_0098e540);
  uVar2 = sVar3 + __n;
  if (uVar2 < 0xfffffffffffffff0) {
    if (uVar2 < 0x17) {
      local_b0 = 0;
      local_a8 = (void *)0x0;
                    /* try { // try from 007775d8 to 00877633 has its CatchHandler @ 007788e8 */
      local_b8 = (ulong)(byte)(((uint)uVar2 & 0xff) << 1);
      pvVar9 = (void *)((ulong)&local_b8 | 1);
    }
    else {
      uVar1 = (uVar2 | 0xf) + 1;
                    /* try { // try from 007776a0 to 008776af has its CatchHandler @ 00778608 */
      pvVar9 = (void *)FUN_0086ab34(uVar1);
      local_b8 = uVar1 | 1;
      local_b0 = uVar2;
      local_a8 = pvVar9;
    }
    if (sVar3 != 0) {
      __src = (void *)((ulong)local_70 | 1);
      if ((bVar5 & 1) != 0) {
        __src = local_60;
      }
      memmove(pvVar9,__src,sVar3);
    }
    if (__n != 0) {
      memmove((void *)((long)pvVar9 + sVar3),__src_00,__n);
    }
    *(undefined1 *)((long)((long)pvVar9 + sVar3) + __n) = 0;
                    /* try { // try from 00777638 to 00877667 has its CatchHandler @ 007787c8 */
    uVar2 = (ulong)(local_88[0] >> 1);
    pvVar9 = (void *)((ulong)local_88 | 1);
    if ((local_88[0] & 1) != 0) {
      uVar2 = local_80;
      pvVar9 = local_78;
    }
    puVar7 = (undefined8 *)FUN_0081b7f0(&local_b8,pvVar9,uVar2);
    uVar8 = puVar7[2];
    uVar11 = puVar7[1];
    uVar10 = *puVar7;
    *puVar7 = 0;
    puVar7[1] = 0;
    puVar7[2] = 0;
                    /* try { // try from 00777668 to 00877677 has its CatchHandler @ 00778788 */
    param_1[1] = uVar11;
    *param_1 = uVar10;
    param_1[2] = uVar8;
    if ((local_b8 & 1) != 0) {
      free(local_a8);
    }
    if ((local_88[0] & 1) != 0) {
      free(local_78);
    }
    if ((local_70[0] & 1) == 0) {
      if (*(long *)(lVar4 + 0x28) == local_58) {
        return;
      }
    }
    else {
      free(local_60);
      if (*(long *)(lVar4 + 0x28) == local_58) {
        return;
      }
    }
  }
  else {
                    /* try { // try from 007777b0 to 008777c3 has its CatchHandler @ 00778978 */
    if (*(long *)(lVar4 + 0x28) == local_58) {
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_b8);
    }
  }
LAB_0077783c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00677840 | FUN_00777840 */

undefined8 * FUN_00777840(void)

{
  int iVar1;
  
                    /* try { // try from 0077785c to 00877863 has its CatchHandler @ 007787bc */
  if (((DAT_0098e560 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e560), iVar1 != 0)) {
    FUN_007811c8();
    if (DAT_0098edc1 != '\0') {
                    /* try { // try from 0077789c to 008778ab has its CatchHandler @ 007787e8 */
      DAT_0098edc1 = '\0';
      DAT_0098ed88 = DAT_0098ed88 ^ 0xb5e3ff6f79e787bf;
      DAT_0098ed90 = DAT_0098ed90 ^ 0xb5e3ff6f79e787bf;
      DAT_0098edc0 = DAT_0098edc0 ^ 0xbf;
      DAT_0098ed98 = DAT_0098ed98 ^ 0xb5e3ff6f79e787bf;
      DAT_0098eda0 = DAT_0098eda0 ^ 0xb5e3ff6f79e787bf;
      DAT_0098eda8 = DAT_0098eda8 ^ 0xb5e3ff6f79e787bf;
      DAT_0098edb0 = DAT_0098edb0 ^ 0xb5e3ff6f79e787bf;
      DAT_0098edb8 = DAT_0098edb8 ^ 0xb5e3ff6f79e787bf;
    }
    DAT_0098e558 = &DAT_0098ed88;
    FUN_00850a04(&DAT_0098e560);
    return DAT_0098e558;
  }
                    /* try { // try from 00777864 to 00877873 has its CatchHandler @ 00778938 */
  return DAT_0098e558;
}


/* ELF VA 0x00677938 | FUN_00777938 */

void FUN_00777938(undefined8 *param_1,undefined8 param_2,undefined8 param_3,ulong *param_4)

{
  ulong uVar1;
  long *plVar2;
  void *pvVar3;
  long lVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  char *__s2;
  char cVar14;
  byte *pbVar15;
  long lVar16;
  long *plVar17;
  long *plVar18;
  char *pcVar19;
  long lVar20;
  void *__dest;
  undefined8 uVar21;
  undefined8 local_138;
  ulong local_130;
  long *local_128;
  void *local_120;
  ulong local_118;
  long *local_110;
  void *local_108;
  char *local_100;
  long lStack_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  char *local_d8;
  long *local_d0;
  long local_c8;
  long local_c0;
  byte local_b8 [8];
  long *local_b0;
  char *local_a8;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  byte local_88 [8];
  ulong local_80;
  void *local_78;
  long local_70;
  
  lVar4 = tpidr_el0;
  local_70 = *(long *)(lVar4 + 0x28);
  FUN_00770c54();
  if ((*param_4 & 1) == 0) {
    uStack_98 = param_4[1];
    local_a0 = *param_4;
    local_90 = (void *)param_4[2];
  }
  else {
    FUN_002f188c(&local_a0,param_4[2],param_4[1]);
  }
  FUN_007274b0(local_88,&local_a0,0);
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  uVar7 = (ulong)(local_88[0] >> 1);
  if ((local_88[0] & 1) != 0) {
    uVar7 = local_80;
  }
  if (3 < uVar7) {
                    /* catch() { ... } // from try @ 00777428 with catch @ 007785a0 */
    if (((DAT_0098e730 & 1) == 0) && (uVar9 = FUN_008508d4(&DAT_0098e730), (int)uVar9 != 0)) {
      FUN_007834a8(uVar9,uVar7 - 4);
                    /* catch() { ... } // from try @ 0077740c with catch @ 007785b0 */
      DAT_0098e728 = FUN_00577fa0(&DAT_0098e14c);
                    /* catch() { ... } // from try @ 007773dc with catch @ 007785c0 */
                    /* catch() { ... } // from try @ 007773d4 with catch @ 007785c4 */
      FUN_00850a04(&DAT_0098e730);
    }
    iVar6 = FUN_00826168(local_88,uVar7 - 4,4,DAT_0098e728);
    if (iVar6 == 0) {
      uVar7 = (ulong)(local_88[0] >> 1);
      if ((local_88[0] & 1) != 0) {
        uVar7 = local_80;
      }
      FUN_00826660(local_88,uVar7 - 4,0);
    }
  }
  FUN_007279a0(local_b8,param_3);
  uVar7 = FUN_00602358(local_b8,&DAT_0098df40);
                    /* try { // try from 00777a50 to 00877a5f has its CatchHandler @ 007787e4 */
  if ((uVar7 & 1) == 0) {
                    /* catch() { ... } // from try @ 00778468 with catch @ 007784f4 */
    puVar12 = (undefined8 *)FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 00777528 with catch @ 007784f8 */
                    /* catch() { ... } // from try @ 00777ab8 with catch @ 007784fc */
    FUN_0081c2fc(&local_d8,"Database is not owned by assemblies: ",param_3);
    FUN_00825718(puVar12,&local_d8);
                    /* catch() { ... } // from try @ 00777aac with catch @ 00778520 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 007782a0 with catch @ 00778524
                        */
                    /* catch() { ... } // from try @ 00777cbc with catch @ 00778528 */
    *puVar12 = &PTR_FUN_00878cb0;
                    /* catch() { ... } // from try @ 00778444 with catch @ 00778530 */
                    /* catch() { ... } // from try @ 00777cc8 with catch @ 00778534 */
                    /* catch() { ... } // from try @ 00777c40 with catch @ 0077853c */
    if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* catch() { ... } // from try @ 00777a98 with catch @ 00778540 */
                    /* catch() { ... } // from try @ 00777a90 with catch @ 00778544 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 0077775c with catch @ 00778548
                        */
                    /* catch() { ... } // from try @ 00777440 with catch @ 0077854c */
                    /* WARNING: Subroutine does not return */
      FUN_0086ad7c(puVar12,&PTR_PTR_008780f0,FUN_00850f64);
    }
    goto LAB_00778844;
  }
  if (((DAT_0098e748 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0098e748), iVar6 != 0)) {
    FUN_0078355c();
    DAT_0098e740 = (char *)FUN_007835e0(&DAT_0098e978);
    FUN_00850a04(&DAT_0098e748);
  }
  local_d8 = DAT_0098e740;
  pcVar8 = (char *)FUN_00532604(&DAT_0098def0,&local_d8);
  local_d0 = (long *)0x0;
                    /* try { // try from 00777a90 to 00877a93 has its CatchHandler @ 00778544 */
  local_c8 = 0;
  local_c0 = -0x8000000000000000;
  cVar14 = *pcVar8;
                    /* try { // try from 00777a98 to 00877a9f has its CatchHandler @ 00778540 */
  if (cVar14 == '\0') {
    local_c0 = 1;
    cVar14 = *pcVar8;
joined_r0x00777b18:
    if (cVar14 == '\x02') goto LAB_00777b5c;
LAB_00777b1c:
    local_e8 = 0x8000000000000000;
    local_f0 = 0;
    lStack_f8 = 0;
    if (cVar14 == '\x01') {
      lStack_f8 = *(long *)(pcVar8 + 8) + 8;
    }
    else {
      local_e8 = 1;
    }
  }
  else {
    if (cVar14 == '\x02') {
      local_c8 = **(long **)(pcVar8 + 8);
      cVar14 = *pcVar8;
    }
    else {
      if (cVar14 != '\x01') {
        local_c0 = 0;
        cVar14 = *pcVar8;
        goto joined_r0x00777b18;
      }
                    /* try { // try from 00777aac to 00877ab7 has its CatchHandler @ 00778520 */
      local_d0 = (long *)**(long **)(pcVar8 + 8);
                    /* try { // try from 00777ab8 to 00877abf has its CatchHandler @ 007784fc */
      cVar14 = *pcVar8;
    }
    if (cVar14 != '\x02') goto LAB_00777b1c;
LAB_00777b5c:
    local_e8 = 0x8000000000000000;
    lStack_f8 = 0;
    local_f0 = *(undefined8 *)(*(long *)(pcVar8 + 8) + 8);
  }
  local_100 = pcVar8;
  local_d8 = pcVar8;
  while (uVar7 = FUN_003939d4(&local_d8,&local_100), (uVar7 & 1) == 0) {
    uVar9 = FUN_00393d04(&local_d8);
    if (((DAT_0098e760 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0098e760), iVar6 != 0)) {
      FUN_00783628();
      DAT_0098e758 = FUN_0053c624(&DAT_0098e154);
                    /* try { // try from 00777d98 to 00877db3 has its CatchHandler @ 007787a0 */
      FUN_00850a04(&DAT_0098e760);
    }
    local_138 = DAT_0098e758;
    uVar10 = FUN_00363564(uVar9,&local_138);
    local_130 = 0;
    local_128 = (long *)0x0;
    local_120 = (void *)0x0;
    FUN_003657f0(uVar10,&local_130);
    FUN_007279a0(&local_118,&local_130);
    pvVar3 = local_108;
    plVar18 = (long *)(ulong)((byte)local_118 >> 1);
                    /* try { // try from 00777c00 to 00877c0f has its CatchHandler @ 00778910 */
    plVar17 = plVar18;
    if ((local_118 & 1) != 0) {
      plVar17 = local_110;
    }
    plVar2 = (long *)(ulong)(local_b8[0] >> 1);
    if ((local_b8[0] & 1) != 0) {
      plVar2 = local_b0;
    }
    if (plVar17 == plVar2) {
      __s2 = (char *)((ulong)local_b8 | 1);
      if ((local_b8[0] & 1) != 0) {
        __s2 = local_a8;
      }
      if ((local_118 & 1) == 0) {
        pcVar19 = (char *)((ulong)&local_118 | 1);
        if (1 < (byte)local_118) {
          do {
            plVar18 = (long *)((long)plVar18 + -1);
            bVar5 = *pcVar19 == *__s2;
            if (!bVar5) break;
            __s2 = __s2 + 1;
            pcVar19 = pcVar19 + 1;
          } while (plVar18 != (long *)0x0);
          goto LAB_00777c44;
        }
        bVar5 = true;
      }
      else {
        iVar6 = memcmp(local_108,__s2,(size_t)local_110);
        bVar5 = iVar6 == 0;
        free(pvVar3);
      }
joined_r0x00777c68:
      if ((local_130 & 1) != 0) goto LAB_00777c94;
LAB_00777c50:
      if (bVar5) goto LAB_00777ca0;
    }
    else {
                    /* try { // try from 00777c40 to 00877c47 has its CatchHandler @ 0077853c */
      bVar5 = false;
LAB_00777c44:
      if ((local_118 & 1) != 0) {
        free(local_108);
        goto joined_r0x00777c68;
      }
      if ((local_130 & 1) == 0) goto LAB_00777c50;
LAB_00777c94:
      free(local_120);
      if (bVar5) {
LAB_00777ca0:
        FUN_00779d60(&local_118,uVar9);
        lVar11 = FUN_00746274(local_118 + 0x170,local_88);
        plVar17 = local_110;
                    /* try { // try from 00777cbc to 00877cc3 has its CatchHandler @ 00778528 */
        if (lVar11 != 0) {
          lVar20 = *(long *)(lVar11 + 0x28);
          lVar11 = *(long *)(local_118 + 0x158);
          pbVar15 = (byte *)(lVar11 + lVar20 * 0x50);
          if ((*pbVar15 & 1) == 0) {
            uVar10 = *(undefined8 *)(pbVar15 + 8);
            uVar9 = *(undefined8 *)pbVar15;
            param_1[2] = *(undefined8 *)(pbVar15 + 0x10);
            param_1[1] = uVar10;
            *param_1 = uVar9;
          }
          else {
            FUN_002f188c(param_1,*(undefined8 *)(pbVar15 + 0x10),*(undefined8 *)(pbVar15 + 8));
          }
          pbVar15 = (byte *)(lVar11 + lVar20 * 0x50 + 0x18);
          if ((*pbVar15 & 1) == 0) goto LAB_00778148;
          lVar16 = lVar11 + lVar20 * 0x50;
          FUN_002f188c(param_1 + 3,*(undefined8 *)(lVar16 + 0x28),*(undefined8 *)(lVar16 + 0x20));
          goto LAB_00778170;
        }
                    /* try { // try from 00777cc8 to 00877ccf has its CatchHandler @ 00778534 */
        if ((local_110 != (long *)0x0) &&
           (lVar11 = FUN_0086d350(0xffffffffffffffff,local_110 + 1), lVar11 == 0)) {
          (**(code **)(*plVar17 + 0x10))(plVar17);
          FUN_00825464(plVar17);
        }
      }
    }
    if (*local_d8 == '\x02') {
      local_c8 = local_c8 + 0x10;
    }
    else {
                    /* try { // try from 00777d04 to 00877d0f has its CatchHandler @ 007788b8 */
      if (*local_d8 == '\x01') {
                    /* try { // try from 00777d10 to 00877d1f has its CatchHandler @ 007788bc */
        plVar17 = local_d0;
        plVar18 = (long *)local_d0[1];
        if ((long *)local_d0[1] == (long *)0x0) {
          do {
            local_d0 = (long *)plVar17[2];
            bVar5 = (long *)*local_d0 != plVar17;
            plVar17 = local_d0;
          } while (bVar5);
        }
        else {
          do {
            local_d0 = plVar18;
            plVar18 = (long *)*local_d0;
          } while ((long *)*local_d0 != (long *)0x0);
        }
      }
      else {
        local_c0 = local_c0 + 1;
      }
    }
  }
  local_d0 = (long *)0x0;
  local_c8 = 0;
  local_c0 = -0x8000000000000000;
  cVar14 = *pcVar8;
                    /* try { // try from 00777dc0 to 00877dcb has its CatchHandler @ 00778634 */
  if (cVar14 == '\0') {
    local_c0 = 1;
    cVar14 = *pcVar8;
joined_r0x00777e74:
    if (cVar14 == '\x02') goto LAB_00777eb8;
LAB_00777e78:
    local_e8 = 0x8000000000000000;
    local_f0 = 0;
    lStack_f8 = 0;
    if (cVar14 == '\x01') {
      lStack_f8 = *(long *)(pcVar8 + 8) + 8;
      local_100 = pcVar8;
      local_d8 = pcVar8;
    }
    else {
      local_e8 = 1;
      local_100 = pcVar8;
      local_d8 = pcVar8;
    }
  }
  else {
    if (cVar14 == '\x02') {
      local_c8 = **(long **)(pcVar8 + 8);
                    /* try { // try from 00777e48 to 00877e4f has its CatchHandler @ 007787c0 */
      cVar14 = *pcVar8;
    }
    else {
                    /* try { // try from 00777dcc to 00877e47 has its CatchHandler @ 00777148 */
      if (cVar14 != '\x01') {
        local_c0 = 0;
        cVar14 = *pcVar8;
        goto joined_r0x00777e74;
      }
      local_d0 = (long *)**(long **)(pcVar8 + 8);
      cVar14 = *pcVar8;
    }
                    /* try { // try from 00777e50 to 00877ef7 has its CatchHandler @ 00777148 */
    if (cVar14 != '\x02') goto LAB_00777e78;
LAB_00777eb8:
    local_e8 = 0x8000000000000000;
    lStack_f8 = 0;
    local_f0 = *(undefined8 *)(*(long *)(pcVar8 + 8) + 8);
    local_100 = pcVar8;
    local_d8 = pcVar8;
  }
LAB_00777ed4:
  uVar7 = FUN_003939d4(&local_d8,&local_100);
  if ((uVar7 & 1) == 0) {
    uVar9 = FUN_00393d04(&local_d8);
    FUN_00779d60(&local_118,uVar9);
                    /* try { // try from 00777ef8 to 00877f03 has its CatchHandler @ 00778654 */
                    /* try { // try from 00777f04 to 00877f17 has its CatchHandler @ 00778650 */
    lVar11 = FUN_00746274(local_118 + 0x170,local_88);
    plVar17 = local_110;
    if (lVar11 == 0) goto code_r0x00777f0c;
    lVar20 = *(long *)(lVar11 + 0x28);
    lVar11 = *(long *)(local_118 + 0x158);
    pbVar15 = (byte *)(lVar11 + lVar20 * 0x50);
    if ((*pbVar15 & 1) == 0) {
      uVar10 = *(undefined8 *)(pbVar15 + 8);
      uVar9 = *(undefined8 *)pbVar15;
      param_1[2] = *(undefined8 *)(pbVar15 + 0x10);
      param_1[1] = uVar10;
      *param_1 = uVar9;
    }
    else {
      FUN_002f188c(param_1,*(undefined8 *)(pbVar15 + 0x10),*(undefined8 *)(pbVar15 + 8));
    }
    pbVar15 = (byte *)(lVar11 + lVar20 * 0x50 + 0x18);
    if ((*pbVar15 & 1) == 0) {
LAB_00778148:
      uVar10 = *(undefined8 *)(pbVar15 + 8);
      uVar9 = *(undefined8 *)pbVar15;
      param_1[5] = *(undefined8 *)(pbVar15 + 0x10);
      param_1[4] = uVar10;
      param_1[3] = uVar9;
    }
    else {
      lVar16 = lVar11 + lVar20 * 0x50;
      FUN_002f188c(param_1 + 3,*(undefined8 *)(lVar16 + 0x28),*(undefined8 *)(lVar16 + 0x20));
    }
LAB_00778170:
    plVar17 = local_110;
    lVar11 = lVar11 + lVar20 * 0x50;
    uVar9 = *(undefined8 *)(lVar11 + 0x3c);
    uVar21 = *(undefined8 *)(lVar11 + 0x38);
    uVar10 = *(undefined8 *)(lVar11 + 0x30);
    *(undefined8 *)((long)param_1 + 0x44) = *(undefined8 *)(lVar11 + 0x44);
    *(undefined8 *)((long)param_1 + 0x3c) = uVar9;
    param_1[7] = uVar21;
    param_1[6] = uVar10;
    if ((local_110 != (long *)0x0) &&
       (lVar11 = FUN_0086d350(0xffffffffffffffff,local_110 + 1), lVar11 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
      FUN_00825464(plVar17);
    }
    goto LAB_007783d4;
  }
  lVar11 = FUN_00825de4(local_88,0x2f,0xffffffffffffffff);
  uVar7 = lVar11 + 1;
  uVar1 = (ulong)(local_88[0] >> 1);
  if ((local_88[0] & 1) != 0) {
    uVar1 = local_80;
  }
  plVar17 = (long *)(uVar1 - uVar7);
  if (uVar1 < uVar7) {
                    /* catch() { ... } // from try @ 00777398 with catch @ 007785dc */
    if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* catch() { ... } // from try @ 00778328 with catch @ 007785ec */
                    /* WARNING: Subroutine does not return */
      FUN_002e4a70(&local_118);
    }
    goto LAB_00778844;
  }
  pvVar3 = (void *)((ulong)local_88 | 1);
  if ((local_88[0] & 1) != 0) {
    pvVar3 = local_78;
  }
  if ((long *)0xffffffffffffffef < plVar17) {
                    /* catch() { ... } // from try @ 00777ff4 with catch @ 00778604 */
    if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* catch() { ... } // from try @ 007776a0 with catch @ 00778608 */
                    /* WARNING: Subroutine does not return */
      FUN_002e4b14(&local_118);
    }
    goto LAB_00778844;
  }
  if (plVar17 < (long *)0x17) {
                    /* try { // try from 00777ff4 to 00877ffb has its CatchHandler @ 00778604 */
                    /* try { // try from 00777ffc to 008780a3 has its CatchHandler @ 00777148 */
    __dest = (void *)((ulong)&local_118 | 1);
    local_118 = CONCAT71(local_118._1_7_,(char)((int)plVar17 << 1));
    if (uVar1 != uVar7) goto LAB_007780ac;
    *(undefined1 *)((long)__dest + (long)plVar17) = 0;
    cVar14 = *pcVar8;
    if (cVar14 == '\0') goto LAB_007780d4;
LAB_00778020:
    local_c0 = -0x8000000000000000;
    local_c8 = 0;
    local_d0 = (long *)0x0;
    if (cVar14 == '\x02') {
      local_c8 = **(long **)(pcVar8 + 8);
      cVar14 = *pcVar8;
    }
    else if (cVar14 == '\x01') {
      local_d0 = (long *)**(long **)(pcVar8 + 8);
      cVar14 = *pcVar8;
    }
    else {
      local_c0 = 0;
      cVar14 = *pcVar8;
    }
    if (cVar14 != '\x02') goto LAB_007781e0;
LAB_00778220:
    local_e8 = 0x8000000000000000;
    lStack_f8 = 0;
    local_f0 = *(undefined8 *)(*(long *)(pcVar8 + 8) + 8);
    local_100 = pcVar8;
    local_d8 = pcVar8;
  }
  else {
    uVar1 = ((ulong)plVar17 | 0xf) + 1;
    __dest = (void *)FUN_0086ab34(uVar1);
    local_118 = uVar1 | 1;
                    /* try { // try from 007780a4 to 008780ab has its CatchHandler @ 007787c0 */
    local_110 = plVar17;
    local_108 = __dest;
LAB_007780ac:
                    /* try { // try from 007780ac to 0087829f has its CatchHandler @ 00777148 */
    memmove(__dest,(void *)((long)pvVar3 + uVar7),(size_t)plVar17);
    *(undefined1 *)((long)__dest + (long)plVar17) = 0;
    cVar14 = *pcVar8;
    if (cVar14 != '\0') goto LAB_00778020;
LAB_007780d4:
    local_c8 = 0;
    local_d0 = (long *)0x0;
    local_c0 = 1;
    cVar14 = *pcVar8;
    if (cVar14 == '\x02') goto LAB_00778220;
LAB_007781e0:
    local_e8 = 0x8000000000000000;
    local_f0 = 0;
    lStack_f8 = 0;
    if (cVar14 == '\x01') {
      lStack_f8 = *(long *)(pcVar8 + 8) + 8;
      local_100 = pcVar8;
      local_d8 = pcVar8;
    }
    else {
      local_e8 = 1;
      local_100 = pcVar8;
      local_d8 = pcVar8;
    }
  }
  while (uVar7 = FUN_003939d4(&local_d8,&local_100), (uVar7 & 1) == 0) {
    uVar9 = FUN_00393d04(&local_d8);
    FUN_00779d60(&local_130,uVar9);
    lVar11 = FUN_00746274(local_130 + 0x198,&local_118);
    plVar17 = local_128;
    if (lVar11 != 0) {
                    /* try { // try from 00778304 to 00878313 has its CatchHandler @ 00778784 */
      lVar20 = *(long *)(lVar11 + 0x28);
      lVar11 = *(long *)(local_130 + 0x158);
      pbVar15 = (byte *)(lVar11 + lVar20 * 0x50);
      if ((*pbVar15 & 1) == 0) {
                    /* try { // try from 00778328 to 0087832f has its CatchHandler @ 007785ec */
        uVar10 = *(undefined8 *)(pbVar15 + 8);
        uVar9 = *(undefined8 *)pbVar15;
        param_1[2] = *(undefined8 *)(pbVar15 + 0x10);
        param_1[1] = uVar10;
        *param_1 = uVar9;
      }
      else {
        FUN_002f188c(param_1,*(undefined8 *)(pbVar15 + 0x10),*(undefined8 *)(pbVar15 + 8));
      }
      lVar16 = lVar11 + lVar20 * 0x50;
      if ((*(byte *)(lVar16 + 0x18) & 1) == 0) {
        uVar10 = *(undefined8 *)(lVar16 + 0x20);
        uVar9 = *(undefined8 *)(lVar16 + 0x18);
        param_1[5] = *(undefined8 *)(lVar16 + 0x28);
        param_1[4] = uVar10;
        param_1[3] = uVar9;
      }
      else {
        lVar16 = lVar11 + lVar20 * 0x50;
        FUN_002f188c(param_1 + 3,*(undefined8 *)(lVar16 + 0x28),*(undefined8 *)(lVar16 + 0x20));
      }
      plVar17 = local_128;
      lVar11 = lVar11 + lVar20 * 0x50;
      uVar9 = *(undefined8 *)(lVar11 + 0x3c);
      uVar21 = *(undefined8 *)(lVar11 + 0x38);
      uVar10 = *(undefined8 *)(lVar11 + 0x30);
      *(undefined8 *)((long)param_1 + 0x44) = *(undefined8 *)(lVar11 + 0x44);
      *(undefined8 *)((long)param_1 + 0x3c) = uVar9;
      param_1[7] = uVar21;
      param_1[6] = uVar10;
      if ((local_128 != (long *)0x0) &&
         (lVar11 = FUN_0086d350(0xffffffffffffffff,local_128 + 1), lVar11 == 0)) {
        (**(code **)(*plVar17 + 0x10))(plVar17);
        FUN_00825464(plVar17);
      }
      if ((local_118 & 1) != 0) {
        free(local_108);
      }
LAB_007783d4:
      if ((local_b8[0] & 1) != 0) {
        free(local_a8);
      }
      if ((local_88[0] & 1) == 0) {
        if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* try { // try from 00778444 to 00878453 has its CatchHandler @ 00778530 */
          return;
        }
      }
      else {
        free(local_78);
                    /* try { // try from 0077841c to 00878427 has its CatchHandler @ 007784bc */
        if (*(long *)(lVar4 + 0x28) == local_70) {
          return;
        }
      }
      goto LAB_00778844;
    }
    if ((local_128 != (long *)0x0) &&
       (lVar11 = FUN_0086d350(0xffffffffffffffff,local_128 + 1), lVar11 == 0)) {
      (**(code **)(*plVar17 + 0x10))(plVar17);
                    /* try { // try from 007782a0 to 008782a3 has its CatchHandler @ 00778524 */
      FUN_00825464(plVar17);
    }
    if (*local_d8 == '\x02') {
      local_c8 = local_c8 + 0x10;
    }
    else if (*local_d8 == '\x01') {
      plVar17 = local_d0;
      plVar18 = (long *)local_d0[1];
      if ((long *)local_d0[1] == (long *)0x0) {
        do {
          local_d0 = (long *)plVar17[2];
          bVar5 = (long *)*local_d0 != plVar17;
          plVar17 = local_d0;
        } while (bVar5);
      }
      else {
        do {
          local_d0 = plVar18;
          plVar18 = (long *)*local_d0;
        } while ((long *)*local_d0 != (long *)0x0);
      }
    }
    else {
      local_c0 = local_c0 + 1;
    }
  }
  puVar12 = (undefined8 *)FUN_0086ac5c(0x10);
  uVar9 = FUN_0077a224();
  FUN_0081c2fc(&local_130,uVar9,param_3);
                    /* try { // try from 00778468 to 0087846f has its CatchHandler @ 007784f4 */
  uVar9 = FUN_0077a2c0();
  puVar13 = (undefined8 *)FUN_00826470(&local_130,uVar9);
  local_f0 = puVar13[2];
  lStack_f8 = puVar13[1];
  local_100 = (char *)*puVar13;
                    /* try { // try from 00778484 to 0087848f has its CatchHandler @ 007784ac */
  puVar13[1] = 0;
  puVar13[2] = 0;
  *puVar13 = 0;
                    /* try { // try from 00778490 to 008786b7 has its CatchHandler @ 00777148 */
  FUN_0043c194(&local_d8,&local_100,param_4);
                    /* catch() { ... } // from try @ 00778484 with catch @ 007784ac */
  FUN_00825718(puVar12,&local_d8);
  *puVar12 = &PTR_FUN_00878cb0;
                    /* catch() { ... } // from try @ 0077841c with catch @ 007784bc */
                    /* catch() { ... } // from try @ 007783dc with catch @ 007784cc */
  if (*(long *)(lVar4 + 0x28) == local_70) {
                    /* catch() { ... } // from try @ 00777734 with catch @ 007784e0 */
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(puVar12,&PTR_PTR_008780f0,FUN_00850f64);
  }
LAB_00778844:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
code_r0x00777f0c:
  if ((local_110 != (long *)0x0) &&
     (lVar11 = FUN_0086d350(0xffffffffffffffff,local_110 + 1), lVar11 == 0)) {
                    /* try { // try from 00777f28 to 00877f33 has its CatchHandler @ 0077866c */
    (**(code **)(*plVar17 + 0x10))(plVar17);
    FUN_00825464(plVar17);
  }
  if (*local_d8 == '\x02') {
    local_c8 = local_c8 + 0x10;
  }
  else if (*local_d8 == '\x01') {
    plVar17 = local_d0;
    plVar18 = (long *)local_d0[1];
    if ((long *)local_d0[1] == (long *)0x0) {
      do {
        local_d0 = (long *)plVar17[2];
        bVar5 = (long *)*local_d0 != plVar17;
        plVar17 = local_d0;
                    /* try { // try from 00777f80 to 00877f87 has its CatchHandler @ 00778620 */
      } while (bVar5);
    }
    else {
      do {
        local_d0 = plVar18;
        plVar18 = (long *)*local_d0;
      } while ((long *)*local_d0 != (long *)0x0);
    }
  }
  else {
    local_c0 = local_c0 + 1;
  }
  goto LAB_00777ed4;
}


/* ELF VA 0x00678848 | FUN_00778848 */

void FUN_00778848(undefined8 *param_1,char *param_2,undefined8 param_3,undefined8 *param_4)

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
  
                    /* catch() { ... } // from try @ 007772e8 with catch @ 00778864 */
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
    goto LAB_00778a9c;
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
                    /* catch() { ... } // from try @ 00777d04 with catch @ 007788b8 */
      uVar4 = FUN_008260e8(plVar8 + 4,param_3);
                    /* catch() { ... } // from try @ 00777d10 with catch @ 007788bc */
      plVar1 = plVar8;
      if ((uVar4 & 0x80000000) != 0) {
        plVar1 = plVar7;
        plVar8 = plVar8 + 1;
      }
      plVar8 = (long *)*plVar8;
      plVar7 = plVar1;
    } while (plVar8 != (long *)0x0);
                    /* catch() { ... } // from try @ 007775d8 with catch @ 007788e8 */
    if ((plVar1 != plVar6) && (iVar3 = FUN_008260e8(plVar1 + 4,param_3), iVar3 < 1)) {
      local_70 = plVar1;
    }
  }
  local_90 = 0;
  local_88 = 0;
  local_80 = 0x8000000000000000;
  local_98 = param_2;
  if (*param_2 == '\x02') {
                    /* catch() { ... } // from try @ 00777864 with catch @ 00778938 */
    local_88 = *(undefined8 *)(*(long *)(param_2 + 8) + 8);
    uVar4 = FUN_003939d4(&local_78,&local_98);
joined_r0x0077894c:
    if ((uVar4 & 1) == 0) goto LAB_00778984;
LAB_00778950:
    uVar10 = param_4[1];
    uVar9 = *param_4;
    uVar5 = param_4[2];
    param_4[1] = 0;
    param_4[2] = 0;
    *param_4 = 0;
    param_1[1] = uVar10;
    *param_1 = uVar9;
                    /* catch() { ... } // from try @ 00777244 with catch @ 00778964 */
    param_1[2] = uVar5;
  }
  else {
                    /* catch() { ... } // from try @ 00777c00 with catch @ 00778910 */
    if (*param_2 != '\x01') {
      local_80 = 1;
                    /* catch() { ... } // from try @ 007777b0 with catch @ 00778978 */
      uVar4 = FUN_003939d4(&local_78,&local_98);
      goto joined_r0x0077894c;
    }
    local_90 = *(long *)(param_2 + 8) + 8;
    uVar4 = FUN_003939d4(&local_78,&local_98);
    if ((uVar4 & 1) != 0) goto LAB_00778950;
LAB_00778984:
    uVar5 = FUN_00395b68(&local_78);
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = 0;
                    /* catch() { ... } // from try @ 00777208 with catch @ 00778994 */
    FUN_003657f0(uVar5,param_1);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_00778a9c:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00778a9c to 00878aab has its CatchHandler @ 00778ed4 */
  __stack_chk_fail();
}


/* ELF VA 0x00678aa0 | FUN_00778aa0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00778aa0(void)

{
  int iVar1;
  
                    /* try { // try from 00778aac to 00878bc7 has its CatchHandler @ 00778a4c */
  if (((DAT_0098e578 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e578), iVar1 != 0)) {
    FUN_007814a0();
    if (DAT_0098ee52 != '\0') {
      DAT_0098ee52 = '\0';
      _DAT_0098ee10 = _DAT_0098ee10 ^ 0x5feb8129454d8351;
      uRam000000000098ee18 = uRam000000000098ee18 ^ 0x5feb8129454d8351;
      _DAT_0098ee20 = _DAT_0098ee20 ^ 0x5feb8129454d8351;
      uRam000000000098ee28 = uRam000000000098ee28 ^ 0x5feb8129454d8351;
      DAT_0098ee50 = DAT_0098ee50 ^ 0x51;
      DAT_0098ee51 = DAT_0098ee51 ^ 0x83;
      _DAT_0098ee30 = _DAT_0098ee30 ^ 0x5feb8129454d8351;
      uRam000000000098ee38 = uRam000000000098ee38 ^ 0x5feb8129454d8351;
      _DAT_0098ee40 = _DAT_0098ee40 ^ 0x5feb8129454d8351;
      uRam000000000098ee48 = uRam000000000098ee48 ^ 0x5feb8129454d8351;
    }
    DAT_0098e570 = &DAT_0098ee10;
    FUN_00850a04(&DAT_0098e578);
    return DAT_0098e570;
  }
  return DAT_0098e570;
}


/* ELF VA 0x00678b9c | FUN_00778b9c */

void FUN_00778b9c(ulong *param_1,undefined8 param_2)

{
  char *pcVar1;
  size_t sVar2;
  char *__old;
  char *__new;
  long lVar3;
  void *__ptr;
  ulong uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ulong *puVar10;
  FILE *__s;
  size_t sVar11;
  undefined8 uVar12;
  ulong local_c0;
  ulong uStack_b8;
  char *local_b0;
  ulong local_a0;
  ulong uStack_98;
  char *local_90;
  byte local_80 [8];
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar3 = tpidr_el0;
                    /* try { // try from 00778bc8 to 00878bd7 has its CatchHandler @ 00778ec4 */
  local_68 = *(long *)(lVar3 + 0x28);
                    /* try { // try from 00778bd8 to 00878cfb has its CatchHandler @ 00778a4c */
  FUN_00364420(local_80,param_2,0xffffffff,0x20,0,0);
  if (((local_80[0] & 1) != 0) && (0x200000 < local_78)) goto LAB_00778e2c;
  if ((*param_1 & 1) == 0) {
    uStack_b8 = param_1[1];
    local_c0 = *param_1;
    local_b0 = (char *)param_1[2];
  }
  else {
    FUN_002f188c(&local_c0,param_1[2],param_1[1]);
  }
  if ((DAT_0098e5f0 & 1) == 0) goto LAB_00778e54;
  do {
    puVar10 = (ulong *)FUN_00826470(&local_c0,DAT_0098e5e8);
    uStack_98 = puVar10[1];
    local_a0 = *puVar10;
    local_90 = (char *)puVar10[2];
    puVar10[1] = 0;
    puVar10[2] = 0;
    *puVar10 = 0;
    if ((local_c0 & 1) != 0) {
      free(local_b0);
    }
    pcVar1 = (char *)((ulong)&local_a0 | 1);
    if ((local_a0 & 1) != 0) {
      pcVar1 = local_90;
    }
                    /* catch() { ... } // from try @ 00778d08 with catch @ 00778e98 */
                    /* catch() { ... } // from try @ 00778d1c with catch @ 00778e9c */
    if (((DAT_0098e608 & 1) == 0) && (iVar6 = FUN_008508d4(&DAT_0098e608), iVar6 != 0)) {
      FUN_00782060();
                    /* catch() { ... } // from try @ 00778cfc with catch @ 00778eb4 */
      if (DAT_0098e120._3_1_ != '\0') {
                    /* catch() { ... } // from try @ 00778bc8 with catch @ 00778ec4
                       catch() { ... } // from try @ 00778dec with catch @ 00778ec4 */
                    /* catch() { ... } // from try @ 00778a9c with catch @ 00778ed4 */
        DAT_0098e120._3_1_ = '\0';
        DAT_0098e120._0_1_ = (byte)DAT_0098e120 ^ 0x41;
        DAT_0098e120._1_1_ = DAT_0098e120._1_1_ ^ 9;
        DAT_0098e120._2_1_ = DAT_0098e120._2_1_ ^ 0xfb;
      }
      DAT_0098e600 = (char *)&DAT_0098e120;
      FUN_00850a04(&DAT_0098e608);
                    /* try { // try from 00778f04 to 00879063 has its CatchHandler @ 00778f04
                       catch() { ... } // from try @ 00778f04 with catch @ 00778f04
                       catch() { ... } // from try @ 0077906c with catch @ 00778f04
                       catch() { ... } // from try @ 00779150 with catch @ 00778f04
                       catch() { ... } // from try @ 0077927c with catch @ 00778f04
                       catch() { ... } // from try @ 00779394 with catch @ 00778f04 */
    }
    __s = fopen(pcVar1,DAT_0098e600);
    if (__s == (FILE *)0x0) {
      uVar12 = FUN_00781aac();
      FUN_002c318c(&local_c0,uVar12);
      if (*(long *)(lVar3 + 0x28) == local_68) {
        uVar12 = FUN_00776124(&local_c0);
        FUN_00850aac(&DAT_0098e5f0);
        if ((local_c0 & 1) != 0) {
          free(local_b0);
        }
        if ((local_80[0] & 1) != 0) {
          free(local_70);
        }
        if (*(long *)(lVar3 + 0x28) == local_68) {
                    /* WARNING: Subroutine does not return */
          FUN_0086d5ac(uVar12);
        }
      }
      goto LAB_00778fdc;
    }
    sVar2 = (ulong)(local_80[0] >> 1);
    __ptr = (void *)((ulong)local_80 | 1);
    if ((local_80[0] & 1) != 0) {
      sVar2 = local_78;
      __ptr = local_70;
    }
    sVar11 = fwrite(__ptr,1,sVar2,__s);
    uVar4 = local_78;
    bVar5 = local_80[0];
    iVar6 = fflush(__s);
    iVar7 = fileno(__s);
    iVar7 = fsync(iVar7);
                    /* try { // try from 00778cfc to 00878d03 has its CatchHandler @ 00778eb4 */
    sVar2 = (ulong)(bVar5 >> 1);
                    /* try { // try from 00778d08 to 00878d1b has its CatchHandler @ 00778e98 */
    if ((bVar5 & 1) != 0) {
      sVar2 = uVar4;
    }
    iVar8 = fclose(__s);
    pcVar1 = local_90;
    uVar4 = local_a0;
                    /* try { // try from 00778d1c to 00878d67 has its CatchHandler @ 00778e9c */
    if (((iVar8 == 0) && (sVar11 == sVar2)) && (iVar7 == 0 && iVar6 == 0)) {
      __old = (char *)((ulong)&local_a0 | 1);
      if ((local_a0 & 1) != 0) {
        __old = local_90;
      }
      if ((*param_1 & 1) == 0) {
        uStack_b8 = param_1[1];
        local_c0 = *param_1;
        local_b0 = (char *)param_1[2];
      }
      else {
        FUN_002f188c(&local_c0,param_1[2],param_1[1]);
      }
      __new = (char *)((ulong)&local_c0 | 1);
      if ((local_c0 & 1) != 0) {
        __new = local_b0;
      }
      uVar9 = rename(__old,__new);
      param_1 = (ulong *)(ulong)uVar9;
      if ((local_c0 & 1) != 0) {
        free(local_b0);
      }
      if (uVar9 == 0) {
        if ((uVar4 & 1) != 0) {
          free(pcVar1);
        }
        if ((local_80[0] & 1) == 0) {
                    /* try { // try from 00778dac to 00878deb has its CatchHandler @ 00778a4c */
          if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_00778fdc;
        }
        else {
          free(local_70);
          if (*(long *)(lVar3 + 0x28) != local_68) {
LAB_00778fdc:
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
        }
                    /* try { // try from 00778dec to 00878df3 has its CatchHandler @ 00778ec4 */
        return;
      }
    }
    uVar12 = FUN_00781bb8();
                    /* try { // try from 00778e08 to 00878e13 has its CatchHandler @ 00778e74 */
    FUN_002c318c(&local_c0,uVar12);
    if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_00778fdc;
    FUN_00776124(&local_c0);
LAB_00778e2c:
    uVar12 = FUN_007819c0();
    FUN_002c318c(&local_a0,uVar12);
                    /* try { // try from 00778e40 to 00878e4b has its CatchHandler @ 00778e64 */
    if (*(long *)(lVar3 + 0x28) != local_68) goto LAB_00778fdc;
                    /* try { // try from 00778e4c to 00878f03 has its CatchHandler @ 00778a4c */
    FUN_00776124(&local_a0);
LAB_00778e54:
    iVar6 = FUN_008508d4(&DAT_0098e5f0);
    if (iVar6 != 0) {
                    /* catch() { ... } // from try @ 00778e40 with catch @ 00778e64 */
      FUN_00781f8c();
      DAT_0098e5e8 = FUN_00782014(&DAT_0098e134);
                    /* catch() { ... } // from try @ 00778e08 with catch @ 00778e74 */
                    /* catch() { ... } // from try @ 00778da0 with catch @ 00778e84 */
      FUN_00850a04(&DAT_0098e5f0);
    }
  } while( true );
}


/* ELF VA 0x00678fe0 | FUN_00778fe0 */

void FUN_00778fe0(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  char *pcVar3;
  ulong local_68;
  undefined8 local_60;
  void *local_58;
  byte local_50 [16];
  void *local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0098e650 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e650), iVar2 != 0)) {
    FUN_007826e0();
    FUN_00782914(&DAT_0098eb87);
    DAT_0098e648 = &DAT_0098eb87;
    FUN_00850a04(&DAT_0098e650);
  }
  local_60 = 0;
  local_58 = (void *)0x0;
  local_68 = 0;
  pcVar3 = DAT_0098e648 + -1;
  do {
    pcVar3 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00414fb0(&local_68);
  FUN_00633124(local_50,&DAT_0098dec0,&local_68);
  FUN_00778b9c(local_50,param_1);
  if ((local_50[0] & 1) != 0) {
    free(local_40);
  }
  if ((local_68 & 1) == 0) {
                    /* try { // try from 0077906c to 00879147 has its CatchHandler @ 00778f04 */
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
  else {
    free(local_58);
    if (*(long *)(lVar1 + 0x28) == local_38) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00779150 to 0087926f has its CatchHandler @ 00778f04 */
  __stack_chk_fail();
}


/* ELF VA 0x00679164 | FUN_00779164 */

void FUN_00779164(undefined8 *param_1)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_00770c54();
  if (((DAT_0098e668 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e668), iVar2 != 0)) {
    FUN_0078297c();
    DAT_0098e660 = FUN_0058723c(&DAT_0098e9f8);
    FUN_00850a04(&DAT_0098e668);
  }
  local_40 = DAT_0098e660;
  uVar3 = FUN_00532604(&DAT_0098def0,&local_40);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  FUN_003657f0(uVar3,param_1);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00679270 | FUN_00779270 */

void FUN_00779270(undefined8 *param_1,undefined8 param_2,ulong *param_3)

{
  void *pvVar1;
  ulong uVar2;
  byte bVar3;
  long lVar4;
  byte *pbVar5;
  bool bVar6;
  int iVar7;
  char *pcVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  char cVar12;
  char *pcVar13;
  ulong uVar14;
  long lVar15;
  undefined1 auVar16 [16];
  undefined8 uStack_102f0;
  byte *pbStack_102e8;
  ulong uStack_102e0;
  char *pcStack_102d8;
  ulong uStack_102d0;
  size_t sStack_102c8;
  void *pvStack_102c0;
  byte bStack_102b8;
  undefined7 uStack_102b7;
  undefined8 uStack_102b0;
  void *pvStack_102a8;
  char *pcStack_102a0;
  long lStack_10298;
  undefined8 uStack_10290;
  undefined8 uStack_10288;
  ulong uStack_10280;
  ulong uStack_10278;
  void *pvStack_10270;
  byte abStack_10268 [8];
  ulong uStack_10260;
  void *pvStack_10258;
  byte abStack_10250 [32];
  char *pcStack_10230;
  long lStack_10228;
  void *pvStack_10220;
  undefined8 uStack_10218;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined **local_1b8;
  long local_1b0;
  undefined1 auStack_1a8 [16];
  byte abStack_198 [152];
  undefined **appuStack_100 [19];
  long local_68;
  
                    /* try { // try from 0077927c to 008792bf has its CatchHandler @ 00778f04 */
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  FUN_00770c54();
  if ((*param_3 & 1) == 0) {
                    /* try { // try from 007792c0 to 008792cb has its CatchHandler @ 007793a8 */
    uStack_10278 = param_3[1];
    uStack_10280 = *param_3;
    pvStack_10270 = (void *)param_3[2];
  }
  else {
    FUN_002f188c(&uStack_10280,param_3[2],param_3[1]);
  }
  FUN_007274b0(abStack_10268,&uStack_10280,0);
                    /* try { // try from 007792f4 to 008792fb has its CatchHandler @ 00779410 */
  if ((uStack_10280 & 1) != 0) {
    free(pvStack_10270);
  }
  uVar9 = (ulong)(abStack_10268[0] >> 1);
                    /* try { // try from 00779310 to 0087931b has its CatchHandler @ 00779394 */
  if ((abStack_10268[0] & 1) != 0) {
    uVar9 = uStack_10260;
  }
  if (uVar9 == 0) {
    uVar10 = FUN_00779b8c();
    FUN_002c318c(&pcStack_10230,uVar10);
    if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_00779b88;
                    /* try { // try from 00779890 to 0087989b has its CatchHandler @ 00779954 */
    FUN_00776124(&pcStack_10230);
LAB_00779898:
                    /* try { // try from 007798a0 to 008798d7 has its CatchHandler @ 00779930 */
    iVar7 = FUN_008508d4(&DAT_0098e698);
    if (iVar7 != 0) {
      FUN_00782cb8();
      DAT_0098e690 = (char *)FUN_00782d48(&DAT_0098e19c);
      FUN_00850a04(&DAT_0098e698);
    }
  }
  else if ((DAT_0098e698 & 1) == 0) goto LAB_00779898;
  pcStack_10230 = DAT_0098e690;
  pcVar8 = (char *)FUN_00532604(&DAT_0098def0,&pcStack_10230);
                    /* try { // try from 00779344 to 0087934b has its CatchHandler @ 007793f4 */
  lStack_10298 = 0;
  uStack_10290 = 0;
  uStack_10288 = 0x8000000000000000;
  pcStack_102a0 = pcVar8;
  if (*pcVar8 == '\x01') {
                    /* catch() { ... } // from try @ 007792c0 with catch @ 007793a8 */
    lStack_10298 = *(long *)(pcVar8 + 8) + 8;
    lStack_10298 = FUN_003a9d58(*(long *)(pcVar8 + 8),abStack_10268);
                    /* catch() { ... } // from try @ 00779270 with catch @ 007793bc */
    cVar12 = *pcVar8;
                    /* catch() { ... } // from try @ 0077938c with catch @ 007793d0 */
joined_r0x007793d4:
    if (cVar12 == '\x02') goto LAB_007793fc;
LAB_00779388:
    uStack_10218 = 0x8000000000000000;
    pvStack_10220 = (void *)0x0;
    lStack_10228 = 0;
                    /* try { // try from 0077938c to 00879393 has its CatchHandler @ 007793d0 */
    if (cVar12 == '\x01') {
                    /* catch() { ... } // from try @ 00779310 with catch @ 00779394
                       try { // try from 00779394 to 00879443 has its CatchHandler @ 00778f04 */
      lStack_10228 = *(long *)(pcVar8 + 8) + 8;
    }
    else {
                    /* catch() { ... } // from try @ 00779064 with catch @ 00779410
                       catch() { ... } // from try @ 007792f4 with catch @ 00779410 */
      uStack_10218 = 1;
    }
  }
  else {
                    /* try { // try from 0077935c to 00879363 has its CatchHandler @ 007793ec */
    if (*pcVar8 != '\x02') {
      uStack_10288 = 1;
                    /* catch() { ... } // from try @ 00779374 with catch @ 007793e4 */
                    /* catch() { ... } // from try @ 0077935c with catch @ 007793ec */
      cVar12 = *pcVar8;
                    /* catch() { ... } // from try @ 00779148 with catch @ 007793f4
                       catch() { ... } // from try @ 00779344 with catch @ 007793f4 */
      goto joined_r0x007793d4;
    }
    uStack_10290 = *(undefined8 *)(*(long *)(pcVar8 + 8) + 8);
                    /* try { // try from 00779374 to 0087937b has its CatchHandler @ 007793e4 */
    cVar12 = *pcVar8;
    if (cVar12 != '\x02') goto LAB_00779388;
LAB_007793fc:
    uStack_10218 = 0x8000000000000000;
    lStack_10228 = 0;
    pvStack_10220 = *(void **)(*(long *)(pcVar8 + 8) + 8);
  }
  pcStack_10230 = pcVar8;
  uVar9 = FUN_003939d4(&pcStack_102a0,&pcStack_10230);
  if ((uVar9 & 1) == 0) {
    uVar10 = FUN_00395b68(&pcStack_102a0);
                    /* try { // try from 00779444 to 008794d7 has its CatchHandler @ 00779444
                       catch() { ... } // from try @ 00779444 with catch @ 00779444
                       catch() { ... } // from try @ 00779514 with catch @ 00779444
                       catch() { ... } // from try @ 007795e0 with catch @ 00779444
                       catch() { ... } // from try @ 00779628 with catch @ 00779444
                       catch() { ... } // from try @ 0077972c with catch @ 00779444 */
    if ((DAT_0098e6b0 & 1) == 0) goto LAB_00779920;
LAB_00779448:
    local_1b8 = DAT_0098e6a8;
    uVar10 = FUN_00363564(uVar10,&local_1b8);
    pcStack_10230 = (char *)0x0;
    lStack_10228 = 0;
    pvStack_10220 = (void *)0x0;
    FUN_003657f0(uVar10,&pcStack_10230);
    FUN_00776a30(&bStack_102b8,&DAT_0098ded8,&pcStack_10230);
    if (((ulong)pcStack_10230 & 1) != 0) {
      free(pvStack_10220);
    }
    FUN_00850688(&pcStack_10230,&bStack_102b8,0);
    if ((char)pcStack_10230 == '\x01') {
      pcVar8 = (char *)FUN_0085023c(&bStack_102b8,0);
      uVar10 = FUN_00395b68(&pcStack_102a0);
                    /* try { // try from 007794d8 to 00879503 has its CatchHandler @ 00779810 */
                    /* catch() { ... } // from try @ 007799c8 with catch @ 0077997c */
      if (((DAT_0098e6c8 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0098e6c8), iVar7 != 0)) {
        FUN_00782e7c(uVar10);
        DAT_0098e6c0 = (undefined **)FUN_0057669c(&DAT_0098e144);
        FUN_00850a04(&DAT_0098e6c8);
      }
      local_1b8 = DAT_0098e6c0;
      uVar10 = FUN_00363564(uVar10,&local_1b8);
      pcStack_10230 = (char *)0x0;
      FUN_0039f960(uVar10,&pcStack_10230);
                    /* try { // try from 0077950c to 00879513 has its CatchHandler @ 00779800 */
      if (pcVar8 != pcStack_10230) goto LAB_007798d0;
                    /* try { // try from 00779514 to 00879533 has its CatchHandler @ 00779444 */
      auVar16 = FUN_008503fc(&bStack_102b8,0);
      puVar11 = (undefined8 *)FUN_00784964(&DAT_0098df28,abStack_10268);
                    /* try { // try from 00779534 to 00879553 has its CatchHandler @ 00779818 */
      if ((puVar11 != &DAT_0098df30) && (auVar16 == *(undefined1 (*) [16])(puVar11 + 8))) {
LAB_007797c0:
        if ((bStack_102b8 & 1) == 0) {
          param_1[1] = uStack_102b0;
          *param_1 = CONCAT71(uStack_102b7,bStack_102b8);
          param_1[2] = pvStack_102a8;
                    /* catch() { ... } // from try @ 00779654 with catch @ 007797d8 */
        }
        else {
          FUN_002f188c(param_1,pvStack_102a8,uStack_102b0);
          if ((bStack_102b8 & 1) != 0) {
            free(pvStack_102a8);
          }
        }
        goto LAB_007797f8;
      }
      pvVar1 = (void *)((ulong)&bStack_102b8 | 1);
      if ((bStack_102b8 & 1) != 0) {
        pvVar1 = pvStack_102a8;
      }
      FUN_00362f74(&local_1b8,pvVar1,4);
      uStack_218 = 0;
      local_220 = 0;
      uStack_208 = 0;
      uStack_210 = 0;
      uStack_1f8 = 0;
      local_200 = 0;
      uStack_1e8 = 0;
      uStack_1f0 = 0;
      uStack_1d8 = 0;
      local_1e0 = 0;
      uStack_1c8 = 0;
      uStack_1d0 = 0;
      uStack_228 = 0;
      local_230 = 0;
      FUN_0032e0dc(&local_230);
      memset(&pcStack_10230,0,0x10000);
      bVar3 = abStack_198[(long)local_1b8[-3]];
                    /* try { // try from 007795dc to 008795df has its CatchHandler @ 00779808 */
      while ((bVar3 & 5) == 0) {
                    /* try { // try from 007795e0 to 00879623 has its CatchHandler @ 00779444 */
        FUN_0082a454(&local_1b8,&pcStack_10230,0x10000);
        if (local_1b0 != 0) {
          FUN_0032e114(&local_230,&pcStack_10230);
        }
        bVar3 = abStack_198[(long)local_1b8[-3]];
      }
      FUN_0032e43c(&local_230,abStack_10250);
                    /* try { // try from 00779624 to 00879627 has its CatchHandler @ 00779794 */
      lVar15 = 0;
                    /* try { // try from 00779628 to 00879653 has its CatchHandler @ 00779444 */
      uStack_102d0 = 0;
      sStack_102c8 = 0;
      pvStack_102c0 = (void *)0x0;
      do {
        bVar3 = abStack_10250[lVar15];
        FUN_0081bba8(&uStack_102d0,"0123456789abcdef"[bVar3 >> 4]);
                    /* try { // try from 00779654 to 00879663 has its CatchHandler @ 007797d8 */
        FUN_0081bba8(&uStack_102d0,"0123456789abcdef"[(ulong)bVar3 & 0xf]);
        lVar15 = lVar15 + 1;
      } while (lVar15 != 0x20);
      if ((abStack_198[(long)local_1b8[-3]] & 1) == 0) {
        uVar10 = FUN_00395b68(&pcStack_102a0);
                    /* try { // try from 0077968c to 00879693 has its CatchHandler @ 00779798 */
                    /* try { // try from 00779698 to 0087969f has its CatchHandler @ 00779760 */
                    /* try { // try from 007799c4 to 008799c7 has its CatchHandler @ 00779a68 */
                    /* try { // try from 007799c8 to 00879a7f has its CatchHandler @ 0077997c */
        if (((DAT_0098e6f8 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0098e6f8), iVar7 != 0)) {
          FUN_0078315c(uVar10);
          DAT_0098e6f0 = FUN_007831dc(&DAT_0098e700);
          FUN_00850a04(&DAT_0098e6f8);
        }
                    /* try { // try from 007796a0 to 008796af has its CatchHandler @ 00779780 */
        uStack_102f0 = DAT_0098e6f0;
        uVar10 = FUN_00363564(uVar10,&uStack_102f0);
        pbStack_102e8 = (byte *)0x0;
        uStack_102e0 = 0;
        pcStack_102d8 = (char *)0x0;
        FUN_003657f0(uVar10,&pbStack_102e8);
        pbVar5 = pbStack_102e8;
        uVar14 = (ulong)((byte)uStack_102d0 >> 1);
                    /* try { // try from 007796d8 to 008796df has its CatchHandler @ 00779768 */
        uVar9 = uVar14;
        if ((uStack_102d0 & 1) != 0) {
          uVar9 = sStack_102c8;
        }
        uVar2 = (ulong)pbStack_102e8 >> 1 & 0x7f;
                    /* try { // try from 007796e4 to 008796eb has its CatchHandler @ 0077972c */
        if (((ulong)pbStack_102e8 & 1) != 0) {
          uVar2 = uStack_102e0;
        }
                    /* try { // try from 007796ec to 008796fb has its CatchHandler @ 00779748 */
        if (uVar9 == uVar2) {
          pcVar8 = (char *)((ulong)&pbStack_102e8 | 1);
          if (((ulong)pbStack_102e8 & 1) != 0) {
            pcVar8 = pcStack_102d8;
          }
          if ((uStack_102d0 & 1) == 0) {
            if ((byte)uStack_102d0 < 2) {
              bVar6 = false;
            }
            else {
              pcVar13 = (char *)((ulong)&uStack_102d0 | 1);
                    /* try { // try from 00779844 to 0087988f has its CatchHandler @ 00779844
                       catch() { ... } // from try @ 00779844 with catch @ 00779844
                       catch() { ... } // from try @ 007798f0 with catch @ 00779844 */
              do {
                uVar14 = uVar14 - 1;
                bVar6 = *pcVar13 != *pcVar8;
                if (bVar6) break;
                pcVar8 = pcVar8 + 1;
                pcVar13 = pcVar13 + 1;
              } while (uVar14 != 0);
            }
          }
          else {
                    /* try { // try from 00779724 to 0087972b has its CatchHandler @ 00779730 */
            iVar7 = memcmp(pvStack_102c0,pcVar8,sStack_102c8);
            bVar6 = iVar7 != 0;
                    /* catch() { ... } // from try @ 007796e4 with catch @ 0077972c
                       try { // try from 0077972c to 00879843 has its CatchHandler @ 00779444 */
          }
        }
        else {
          bVar6 = true;
        }
                    /* catch() { ... } // from try @ 00779724 with catch @ 00779730 */
        if (((ulong)pbVar5 & 1) != 0) {
          free(pcStack_102d8);
        }
        if (!bVar6) {
          pbStack_102e8 = abStack_10268;
                    /* catch() { ... } // from try @ 007796ec with catch @ 00779748 */
                    /* catch() { ... } // from try @ 00779698 with catch @ 00779760 */
          lVar15 = FUN_00784a8c(&DAT_0098df28,abStack_10268,&DAT_0017b004,&pbStack_102e8,
                                &uStack_102f0);
                    /* catch() { ... } // from try @ 007796d8 with catch @ 00779768 */
          *(undefined1 (*) [16])(lVar15 + 0x40) = auVar16;
          if ((uStack_102d0 & 1) != 0) {
            free(pvStack_102c0);
          }
                    /* catch() { ... } // from try @ 007796a0 with catch @ 00779780 */
          local_1b8 = &PTR_FUN_00879c00;
                    /* catch() { ... } // from try @ 00779624 with catch @ 00779794 */
                    /* catch() { ... } // from try @ 0077968c with catch @ 00779798 */
          appuStack_100[0] = &PTR_FUN_00879c28;
          FUN_0082b42c(auStack_1a8);
          FUN_00829bcc(&local_1b8,&PTR_DAT_00879c40);
          thunk_FUN_00829674(appuStack_100);
          goto LAB_007797c0;
        }
      }
    }
    else {
LAB_007798d0:
      uVar10 = FUN_00779c28();
      FUN_0081c2fc(&pcStack_10230,uVar10,abStack_10268);
                    /* try { // try from 007798e8 to 008798ef has its CatchHandler @ 00779918 */
      if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_00779b88;
                    /* try { // try from 007798f0 to 0087997b has its CatchHandler @ 00779844 */
      FUN_00776124(&pcStack_10230);
    }
    uVar10 = FUN_00779cc4();
    FUN_0081c2fc(&pbStack_102e8,uVar10,abStack_10268);
    if (*(long *)(lVar4 + 0x28) != local_68) goto LAB_00779b88;
                    /* catch() { ... } // from try @ 007798e8 with catch @ 00779918 */
    uVar10 = FUN_00776124(&pbStack_102e8);
LAB_00779920:
                    /* catch() { ... } // from try @ 007798a0 with catch @ 00779930 */
    iVar7 = FUN_008508d4(&DAT_0098e6b0);
    if (iVar7 != 0) {
      FUN_00782da4();
      DAT_0098e6a8 = (undefined **)FUN_00782e2c(&DAT_0098e13c);
                    /* catch() { ... } // from try @ 00779890 with catch @ 00779954 */
      FUN_00850a04(&DAT_0098e6b0);
    }
    goto LAB_00779448;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
LAB_007797f8:
  if ((abStack_10268[0] & 1) != 0) {
                    /* catch() { ... } // from try @ 0077950c with catch @ 00779800 */
    free(pvStack_10258);
  }
                    /* catch() { ... } // from try @ 007795dc with catch @ 00779808 */
                    /* catch() { ... } // from try @ 007794d8 with catch @ 00779810 */
  if (*(long *)(lVar4 + 0x28) == local_68) {
                    /* catch() { ... } // from try @ 00779534 with catch @ 00779818 */
    return;
  }
LAB_00779b88:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00679b8c | FUN_00779b8c */

undefined * FUN_00779b8c(void)

{
  int iVar1;
  
  if (((DAT_0098e680 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e680), iVar1 != 0)) {
    FUN_00782a04();
    FUN_00782c40(&DAT_0098ebae);
    DAT_0098e678 = &DAT_0098ebae;
    FUN_00850a04(&DAT_0098e680);
    return DAT_0098e678;
  }
  return DAT_0098e678;
}


/* ELF VA 0x00679c28 | FUN_00779c28 */

undefined * FUN_00779c28(void)

{
  int iVar1;
  
                    /* try { // try from 00779c30 to 00879c37 has its CatchHandler @ 00779fd4 */
  if (((DAT_0098e6e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e6e0), iVar1 != 0)) {
    FUN_00782f04();
    FUN_00783118(&DAT_0098eb1a);
                    /* try { // try from 00779c88 to 00879c97 has its CatchHandler @ 00779fc4 */
    DAT_0098e6d8 = &DAT_0098eb1a;
    FUN_00850a04(&DAT_0098e6e0);
    return DAT_0098e6d8;
  }
                    /* try { // try from 00779c50 to 00879c5b has its CatchHandler @ 00779f34 */
                    /* try { // try from 00779c5c to 00879c87 has its CatchHandler @ 00779a80 */
  return DAT_0098e6d8;
}


/* ELF VA 0x00679cc4 | FUN_00779cc4 */

undefined * FUN_00779cc4(void)

{
  int iVar1;
  
  if (((DAT_0098e718 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e718), iVar1 != 0)) {
    FUN_0078324c();
                    /* try { // try from 00779d1c to 00879d23 has its CatchHandler @ 00779f04 */
    FUN_00783460(&DAT_0098eb3d);
    DAT_0098e710 = &DAT_0098eb3d;
    FUN_00850a04(&DAT_0098e718);
    return DAT_0098e710;
  }
                    /* try { // try from 00779ce4 to 00879ceb has its CatchHandler @ 00779f14 */
  return DAT_0098e710;
}


/* ELF VA 0x00679d60 | FUN_00779d60 */

void FUN_00779d60(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong *puVar4;
  undefined8 *puVar5;
  long lVar6;
  char *pcVar7;
  long lVar8;
  long *plVar9;
  ulong local_a8;
  undefined8 local_a0;
  void *local_98;
  ulong *local_90;
  undefined8 uStack_88;
  void *local_80;
  ulong *local_78;
  undefined8 uStack_70;
  void *local_68;
  ulong local_60;
  undefined8 local_58;
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00779d90 to 00879d97 has its CatchHandler @ 00779ef4 */
  if ((DAT_0098e778 & 1) == 0) goto LAB_0077a078;
  do {
    local_78 = DAT_0098e770;
    uVar3 = FUN_00363564(param_2,&local_78);
    local_58 = 0;
    local_50 = (void *)0x0;
    local_60 = 0;
    FUN_003657f0(uVar3,&local_60);
                    /* try { // try from 00779dd0 to 00879ddb has its CatchHandler @ 00779ee4 */
                    /* try { // try from 0077a0b0 to 0087a0bf has its CatchHandler @ 0077c77c */
    if (((DAT_0098e790 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e790), iVar2 != 0)) {
      FUN_00783818();
      DAT_0098e788 = FUN_007838a8(&DAT_0098e1a4);
      FUN_00850a04(&DAT_0098e790);
    }
                    /* try { // try from 00779ddc to 00879e17 has its CatchHandler @ 00779a80 */
    local_a0 = 0;
    local_98 = (void *)0x0;
    local_a8 = 0;
    pcVar7 = (char *)(DAT_0098e788 + -1);
    do {
      pcVar7 = pcVar7 + 1;
    } while (*pcVar7 != '\0');
    FUN_00414fb0(&local_a8);
    FUN_00633124(&local_90,&DAT_0098dec0,&local_a8);
                    /* try { // try from 00779e18 to 00879e27 has its CatchHandler @ 00779fc0 */
    FUN_00776a30(&local_78,&local_90,&local_60);
    if (((ulong)local_90 & 1) != 0) {
                    /* try { // try from 00779e28 to 00879e77 has its CatchHandler @ 00779a80 */
      free(local_80);
    }
    if ((local_a8 & 1) != 0) {
      free(local_98);
    }
    FUN_00850688(&local_90,&local_78,0);
    if ((char)local_90 == '\x01') {
      puVar4 = (ulong *)FUN_0085023c(&local_78,0);
                    /* try { // try from 00779e78 to 00879e87 has its CatchHandler @ 00779fac */
      if (((DAT_0098e7a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e7a8), iVar2 != 0)) {
        FUN_00783908();
                    /* try { // try from 0077a104 to 0087a10f has its CatchHandler @ 0077c768 */
        DAT_0098e7a0 = FUN_0048581c(&DAT_0098e15c);
        FUN_00850a04(&DAT_0098e7a8);
      }
      local_a8 = DAT_0098e7a0;
      uVar3 = FUN_00363564(param_2,&local_a8);
      local_90 = (ulong *)0x0;
      FUN_0039f960(uVar3,&local_90);
                    /* try { // try from 00779ea8 to 00879eaf has its CatchHandler @ 00779f8c */
      if (puVar4 == local_90) {
        puVar5 = (undefined8 *)FUN_00783a60(&DAT_0098df10,&local_60);
        if (puVar5 == &DAT_0098df18) {
                    /* catch() { ... } // from try @ 00779d1c with catch @ 00779f04 */
          if (0x3f < DAT_0098df20) {
                    /* catch() { ... } // from try @ 00779ce4 with catch @ 00779f14 */
            FUN_0077b7f4(&DAT_0098df10,DAT_0098df18);
            DAT_0098df10 = &DAT_0098df18;
            DAT_0098df20 = 0;
                    /* catch() { ... } // from try @ 00779cac with catch @ 00779f24 */
            DAT_0098df18 = 0;
          }
          if (((ulong)local_78 & 1) == 0) {
                    /* catch() { ... } // from try @ 00779c50 with catch @ 00779f34 */
            uStack_88 = uStack_70;
            local_90 = local_78;
            local_80 = local_68;
          }
          else {
                    /* catch() { ... } // from try @ 00779d54 with catch @ 00779f44 */
            FUN_002f188c(&local_90,local_68,uStack_70);
          }
                    /* catch() { ... } // from try @ 00779edc with catch @ 00779f58 */
          FUN_0072f138(param_1,&local_90);
          if (((ulong)local_90 & 1) != 0) {
            free(local_80);
          }
          local_90 = &local_60;
                    /* catch() { ... } // from try @ 00779ea8 with catch @ 00779f8c */
          lVar6 = FUN_00783b88(&DAT_0098df10,&local_60,&DAT_0017b004,&local_90,&local_a8);
          uVar3 = *param_1;
          lVar8 = param_1[1];
          if (lVar8 != 0) {
            FUN_0086d320(1,lVar8 + 8);
          }
                    /* catch() { ... } // from try @ 00779e78 with catch @ 00779fac */
          plVar9 = *(long **)(lVar6 + 0x40);
          *(undefined8 *)(lVar6 + 0x38) = uVar3;
          *(long *)(lVar6 + 0x40) = lVar8;
                    /* catch() { ... } // from try @ 00779e18 with catch @ 00779fc0 */
                    /* catch() { ... } // from try @ 00779c88 with catch @ 00779fc4 */
          if ((plVar9 != (long *)0x0) &&
             (lVar8 = FUN_0086d350(0xffffffffffffffff,plVar9 + 1), lVar8 == 0)) {
            (**(code **)(*plVar9 + 0x10))(plVar9);
            FUN_00825464(plVar9);
          }
        }
        else {
          *param_1 = puVar5[7];
          lVar8 = puVar5[8];
                    /* try { // try from 00779edc to 00879ee3 has its CatchHandler @ 00779f58 */
          param_1[1] = lVar8;
          if (lVar8 != 0) {
                    /* catch() { ... } // from try @ 00779dd0 with catch @ 00779ee4
                       try { // try from 00779ee4 to 0087a007 has its CatchHandler @ 00779a80 */
            FUN_0086d320(1,lVar8 + 8);
                    /* catch() { ... } // from try @ 00779d90 with catch @ 00779ef4 */
          }
        }
                    /* catch() { ... } // from try @ 0077a288 with catch @ 0077a008
                       catch() { ... } // from try @ 0077a330 with catch @ 0077a008
                       catch() { ... } // from try @ 0077a3d8 with catch @ 0077a008
                       catch() { ... } // from try @ 0077a8f8 with catch @ 0077a008
                       catch() { ... } // from try @ 0077ad6c with catch @ 0077a008
                       catch() { ... } // from try @ 0077aee4 with catch @ 0077a008
                       catch() { ... } // from try @ 0077b254 with catch @ 0077a008
                       catch() { ... } // from try @ 0077b468 with catch @ 0077a008
                       catch() { ... } // from try @ 0077b568 with catch @ 0077a008
                       catch() { ... } // from try @ 0077b660 with catch @ 0077a008
                       catch() { ... } // from try @ 0077c2bc with catch @ 0077a008 */
        if (((ulong)local_78 & 1) != 0) {
          free(local_68);
        }
        if ((local_60 & 1) == 0) {
          if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_0077a220;
        }
        else {
          free(local_50);
          if (*(long *)(lVar1 + 0x28) != local_48) {
LAB_0077a220:
                    /* WARNING: Subroutine does not return */
            __stack_chk_fail();
          }
        }
        return;
      }
    }
    uVar3 = FUN_007836b0();
    FUN_0081c2fc(&local_90,uVar3,&local_60);
                    /* try { // try from 0077a068 to 0087a073 has its CatchHandler @ 0077c7a0 */
    if (*(long *)(lVar1 + 0x28) != local_48) goto LAB_0077a220;
    FUN_00776124(&local_90);
LAB_0077a078:
    iVar2 = FUN_008508d4(&DAT_0098e778);
    if (iVar2 != 0) {
      FUN_00783794();
      DAT_0098e770 = (ulong *)FUN_00387f44(&DAT_0098e908);
                    /* try { // try from 0077a0a8 to 0087a0af has its CatchHandler @ 0077c780 */
      FUN_00850a04(&DAT_0098e778);
    }
  } while( true );
}


/* ELF VA 0x0067a224 | FUN_0077a224 */

undefined * FUN_0077a224(void)

{
  int iVar1;
  
  if (((DAT_0098e7d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e7d8), iVar1 != 0)) {
    FUN_00783e0c();
                    /* try { // try from 0077a280 to 0087a287 has its CatchHandler @ 0077c82c */
    FUN_00784058(&DAT_0098ebd6);
    DAT_0098e7d0 = &DAT_0098ebd6;
                    /* try { // try from 0077a288 to 0087a2af has its CatchHandler @ 0077a008 */
    FUN_00850a04(&DAT_0098e7d8);
    return DAT_0098e7d0;
  }
  return DAT_0098e7d0;
}


/* ELF VA 0x0067a2c0 | FUN_0077a2c0 */

undefined2 * FUN_0077a2c0(void)

{
  int iVar1;
  
  if (((DAT_0098e7f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e7f0), iVar1 != 0)) {
    FUN_007840a8();
    if (DAT_0098e11a != '\0') {
      DAT_0098e11a = '\0';
                    /* try { // try from 0077a328 to 0087a32f has its CatchHandler @ 0077c818 */
      DAT_0098e118._0_1_ = (byte)DAT_0098e118 ^ 0xd1;
      DAT_0098e118._1_1_ = DAT_0098e118._1_1_ ^ 0xdf;
                    /* try { // try from 0077a330 to 0087a357 has its CatchHandler @ 0077a008 */
    }
    DAT_0098e7e8 = &DAT_0098e118;
    FUN_00850a04(&DAT_0098e7f0);
    return DAT_0098e7e8;
  }
  return DAT_0098e7e8;
}


/* ELF VA 0x0067a358 | FUN_0077a358 */

void FUN_0077a358(undefined8 *param_1)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 local_c0;
  ulong local_b8 [2];
  void *local_a8;
  byte local_a0 [16];
  void *local_90;
  char *local_88;
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  char *local_68;
  long *local_60;
  long local_58;
  long local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_00770c54();
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = param_1 + 1;
  if (((DAT_0098e808 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098e808), iVar5 != 0)) {
    FUN_00784138();
    DAT_0098e800 = (char *)FUN_007841bc(&DAT_0098e988);
    FUN_00850a04(&DAT_0098e808);
  }
  local_68 = DAT_0098e800;
  local_88 = (char *)FUN_00532604(&DAT_0098def0,&local_68);
  local_60 = (long *)0x0;
  local_58 = 0;
  local_50 = -0x8000000000000000;
                    /* try { // try from 0077a3d0 to 0087a3d7 has its CatchHandler @ 0077c804 */
  cVar1 = *local_88;
  if (cVar1 == '\0') {
    local_50 = 1;
    cVar1 = *local_88;
  }
  else {
                    /* try { // try from 0077a3d8 to 0087a3ff has its CatchHandler @ 0077a008 */
    if (cVar1 == '\x02') {
      local_58 = **(long **)(local_88 + 8);
      cVar1 = *local_88;
    }
    else if (cVar1 == '\x01') {
      local_60 = (long *)**(long **)(local_88 + 8);
                    /* try { // try from 0077a400 to 0087a413 has its CatchHandler @ 0077c6b8 */
      cVar1 = *local_88;
    }
    else {
      local_50 = 0;
      cVar1 = *local_88;
    }
  }
  local_68 = local_88;
  if (cVar1 == '\x02') {
    local_70 = 0x8000000000000000;
    local_80 = 0;
    local_78 = *(undefined8 *)(*(long *)(local_88 + 8) + 8);
  }
  else {
    local_70 = 0x8000000000000000;
    local_78 = 0;
    local_80 = 0;
    if (cVar1 == '\x01') {
      local_80 = *(long *)(local_88 + 8) + 8;
    }
    else {
      local_70 = 1;
    }
  }
  do {
    while( true ) {
      uVar6 = FUN_003725ac(&local_68,&local_88);
      if ((uVar6 & 1) != 0) {
        if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail();
        }
        return;
      }
      uVar7 = FUN_003633bc(&local_68);
      if (((DAT_0098e820 & 1) == 0) && (iVar5 = FUN_008508d4(&DAT_0098e820), iVar5 != 0)) {
        FUN_00784204(uVar7);
        DAT_0098e818 = FUN_0035ebac(&DAT_0098e164);
        FUN_00850a04(&DAT_0098e820);
      }
      local_c0 = DAT_0098e818;
      uVar7 = FUN_00363564(uVar7,&local_c0);
      local_b8[0] = 0;
      local_b8[1] = 0;
      local_a8 = (void *)0x0;
      FUN_003657f0(uVar7,local_b8);
      FUN_007279a0(local_a0,local_b8);
      FUN_003c8558(param_1,local_a0,local_a0);
      if ((local_a0[0] & 1) != 0) break;
      if ((local_b8[0] & 1) != 0) goto LAB_0077a540;
LAB_0077a51c:
      cVar1 = *local_68;
      if (cVar1 != '\x02') goto LAB_0077a558;
LAB_0077a4a4:
      local_58 = local_58 + 0x10;
    }
    free(local_90);
    if ((local_b8[0] & 1) == 0) goto LAB_0077a51c;
LAB_0077a540:
    free(local_a8);
    cVar1 = *local_68;
    if (cVar1 == '\x02') goto LAB_0077a4a4;
LAB_0077a558:
    if (cVar1 == '\x01') {
      plVar8 = local_60;
      plVar3 = (long *)local_60[1];
      if ((long *)local_60[1] == (long *)0x0) {
        do {
          local_60 = (long *)plVar8[2];
          bVar4 = (long *)*local_60 != plVar8;
          plVar8 = local_60;
        } while (bVar4);
      }
      else {
        do {
          local_60 = plVar3;
          plVar3 = (long *)*local_60;
        } while ((long *)*local_60 != (long *)0x0);
      }
    }
    else {
      local_50 = local_50 + 1;
                    /* try { // try from 0077a5a0 to 0087a5a3 has its CatchHandler @ 0077c964 */
    }
  } while( true );
}


/* ELF VA 0x0067a708 | FUN_0077a708 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0077a708(undefined8 *param_1,undefined8 param_2)

{
  ulong uVar1;
  char cVar2;
  byte bVar3;
  long lVar4;
  long *plVar5;
  bool bVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong *puVar10;
  ulong uVar11;
  long *plVar12;
  byte *pbVar13;
  byte *__s2;
  byte local_208 [8];
  size_t local_200;
  void *local_1f8;
  ulong local_1f0;
  undefined8 uStack_1e8;
  void *local_1e0;
  ulong local_1d8;
  undefined8 uStack_1d0;
  void *local_1c8;
  char *local_1c0;
  long lStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  ushort local_190;
  undefined1 local_18e;
  void *local_180;
  ulong local_178;
  undefined8 local_170;
  void *local_168;
  char *local_160;
  long *local_158;
  long local_150;
  long local_148;
  long local_140;
  long local_138;
  ulong local_130;
  undefined8 uStack_128;
  void *local_120;
  ulong local_118;
  undefined8 local_110;
  void *local_108;
  ulong local_100;
  undefined8 uStack_f8;
  void *local_f0;
  ulong local_e8;
  undefined8 uStack_e0;
  void *local_d8;
  byte local_d0 [16];
  void *local_c0;
  byte local_b8;
  void *local_a8;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  FUN_00770c54();
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = param_1 + 1;
  if ((DAT_0098e838 & 1) == 0) goto LAB_0077ad48;
LAB_0077a76c:
  local_100 = DAT_0098e830;
  local_1c0 = (char *)FUN_00532604(&DAT_0098df00,&local_100);
  cVar2 = *local_1c0;
  if (cVar2 == '\0') {
    local_150 = 0;
    local_158 = (long *)0x0;
    local_148 = 1;
  }
  else if (cVar2 == '\x02') {
    local_158 = (long *)0x0;
    local_148 = -0x8000000000000000;
    local_150 = **(long **)(local_1c0 + 8);
  }
  else if (cVar2 == '\x01') {
    local_150 = 0;
    local_148 = -0x8000000000000000;
    local_158 = (long *)**(long **)(local_1c0 + 8);
  }
  else {
    local_150 = 0;
    local_148 = 0;
    local_158 = (long *)0x0;
  }
  local_140 = 0;
  local_138 = 0;
  local_130 = CONCAT53(local_130._3_5_,0x3002);
  local_110 = 0;
  local_108 = (void *)0x0;
  local_118 = 0;
  if (*local_1c0 == '\x02') {
    lStack_1b8 = 0;
    local_1b0 = *(undefined8 *)(*(long *)(local_1c0 + 8) + 8);
  }
  else {
    if (*local_1c0 != '\x01') {
      local_1b0 = 0;
      lStack_1b8 = 0;
      uStack_1a8 = 1;
      goto LAB_0077a850;
    }
    local_1b0 = 0;
    lStack_1b8 = *(long *)(local_1c0 + 8) + 8;
  }
  uStack_1a8 = 0x8000000000000000;
LAB_0077a850:
  local_1a0 = 0;
  uStack_198 = 0;
  local_190 = 0x3002;
  local_18e = 0;
  local_170 = 0;
  local_168 = (void *)0x0;
  local_178 = 0;
  local_160 = local_1c0;
  do {
    uVar8 = FUN_003725ac(&local_160,&local_1c0);
    if ((uVar8 & 1) != 0) {
      if ((local_178 & 1) != 0) {
        free(local_168);
      }
      if ((local_190 & 1) != 0) {
        free(local_180);
      }
      if ((local_118 & 1) != 0) {
        free(local_108);
      }
      if ((local_130 & 1) == 0) {
        if (*(long *)(lVar4 + 0x28) != local_78) goto LAB_0077aef4;
      }
      else {
        free(local_120);
        if (*(long *)(lVar4 + 0x28) != local_78) goto LAB_0077aef4;
      }
      return;
    }
    uVar9 = FUN_003633bc(&local_160);
    if (((DAT_0098e850 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0098e850), iVar7 != 0)) {
      FUN_00784358(uVar9);
      DAT_0098e848 = FUN_0041d0ec(&DAT_0098e9a8);
      FUN_00850a04(&DAT_0098e850);
    }
    local_100 = DAT_0098e848;
    uVar9 = FUN_00532604(uVar9,&local_100);
                    /* try { // try from 0077a8f0 to 0087a8f7 has its CatchHandler @ 0077c904 */
    local_1d8 = 0;
    uStack_1d0 = 0;
    local_1c8 = (void *)0x0;
                    /* try { // try from 0077a8f8 to 0087a9db has its CatchHandler @ 0077a008 */
    FUN_003657f0(uVar9,&local_1d8);
    uVar9 = FUN_003633bc(&local_160);
    if (((DAT_0098e868 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0098e868), iVar7 != 0)) {
      FUN_007843dc(uVar9);
      DAT_0098e860 = FUN_0035f140(&DAT_0098e16c);
      FUN_00850a04(&DAT_0098e868);
                    /* try { // try from 0077ac70 to 0087ac7b has its CatchHandler @ 0077c3a8 */
    }
    local_100 = DAT_0098e860;
    uVar9 = FUN_00532604(uVar9,&local_100);
    local_1f0 = 0;
    uStack_1e8 = 0;
    local_1e0 = (void *)0x0;
    FUN_003657f0(uVar9,&local_1f0);
    FUN_007279a0(&local_100,&local_1d8);
    uVar8 = FUN_00602358(&local_100,&DAT_0098df40);
    if ((local_100 & 1) != 0) {
      free(local_f0);
    }
    if ((uVar8 & 1) != 0) {
      FUN_007774c0(local_208,&local_1d8,&local_1f0);
      if (*local_160 == '\x01') {
                    /* try { // try from 0077a9dc to 0087a9eb has its CatchHandler @ 0077c9cc */
        puVar10 = (ulong *)FUN_0052198c(&local_160);
      }
      else {
        puVar10 = &local_118;
        if ((*local_160 == '\x02') && (puVar10 = &local_130, local_140 != local_138)) {
          FUN_0082756c(&local_100,local_140);
          if ((local_130 & 1) != 0) {
            free(local_120);
          }
          local_138 = local_140;
          uStack_128 = uStack_f8;
          local_130 = local_100;
          local_120 = local_f0;
        }
      }
      bVar3 = (byte)*puVar10;
      uVar11 = (ulong)(local_208[0] >> 1);
      uVar8 = uVar11;
      if ((local_208[0] & 1) != 0) {
        uVar8 = local_200;
      }
      uVar1 = (ulong)(bVar3 >> 1);
      if ((bVar3 & 1) != 0) {
        uVar1 = puVar10[1];
      }
      if (uVar8 != uVar1) break;
      __s2 = (byte *)puVar10[2];
      if ((bVar3 & 1) == 0) {
        __s2 = (byte *)((long)puVar10 + 1);
      }
      if ((local_208[0] & 1) == 0) {
        pbVar13 = (byte *)((ulong)local_208 | 1);
        if (1 < local_208[0]) {
          do {
            if (*pbVar13 != *__s2) goto LAB_0077ad1c;
            uVar11 = uVar11 - 1;
            __s2 = __s2 + 1;
            pbVar13 = pbVar13 + 1;
          } while (uVar11 != 0);
        }
      }
      else {
        iVar7 = memcmp(local_1f8,__s2,local_200);
        if (iVar7 != 0) break;
      }
      if ((local_1d8 & 1) == 0) {
        uStack_f8 = uStack_1d0;
        local_100 = local_1d8;
        local_f0 = local_1c8;
      }
      else {
        FUN_002f188c(&local_100,local_1c8,uStack_1d0);
      }
      if ((local_1f0 & 1) == 0) {
        uStack_e0 = uStack_1e8;
        local_e8 = local_1f0;
        local_d8 = local_1e0;
      }
      else {
        FUN_002f188c(&local_e8,local_1e0,uStack_1e8);
      }
      FUN_00777938(local_d0,param_2,&local_1d8,&local_1f0);
      FUN_00784ce4(param_1,local_208,local_208,&local_100);
      if ((local_b8 & 1) != 0) {
        free(local_a8);
      }
      if ((local_d0[0] & 1) != 0) {
        free(local_c0);
      }
      if ((local_e8 & 1) != 0) {
        free(local_d8);
      }
      if ((local_100 & 1) != 0) {
        free(local_f0);
      }
      if ((local_208[0] & 1) != 0) {
        free(local_1f8);
      }
    }
    if ((local_1f0 & 1) == 0) {
      if ((local_1d8 & 1) != 0) goto LAB_0077ab40;
LAB_0077ab1c:
      cVar2 = *local_160;
      if (cVar2 != '\x02') goto LAB_0077ab58;
LAB_0077a8a8:
      local_150 = local_150 + 0x10;
    }
    else {
      free(local_1e0);
      if ((local_1d8 & 1) == 0) goto LAB_0077ab1c;
LAB_0077ab40:
      free(local_1c8);
      cVar2 = *local_160;
      if (cVar2 == '\x02') goto LAB_0077a8a8;
LAB_0077ab58:
      if (cVar2 == '\x01') {
        plVar12 = local_158;
        plVar5 = (long *)local_158[1];
        if ((long *)local_158[1] == (long *)0x0) {
          do {
            local_158 = (long *)plVar12[2];
            bVar6 = (long *)*local_158 != plVar12;
            plVar12 = local_158;
          } while (bVar6);
        }
        else {
          do {
            local_158 = plVar5;
            plVar5 = (long *)*local_158;
          } while ((long *)*local_158 != (long *)0x0);
        }
      }
      else {
        local_148 = local_148 + 1;
      }
    }
    local_140 = local_140 + 1;
  } while( true );
LAB_0077ad1c:
  uVar9 = FUN_0077aef8();
  FUN_002c318c(&local_100,uVar9);
  if (*(long *)(lVar4 + 0x28) != local_78) {
LAB_0077aef4:
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_00776124(&local_100);
LAB_0077ad48:
  iVar7 = FUN_008508d4(&DAT_0098e838);
  if (iVar7 != 0) {
    FUN_0078428c();
                    /* try { // try from 0077ad64 to 0087ad6b has its CatchHandler @ 0077c3cc */
    DAT_0098e830 = FUN_00784310(&DAT_0098e998);
                    /* try { // try from 0077ad6c to 0087aedb has its CatchHandler @ 0077a008 */
    FUN_00850a04(&DAT_0098e838);
  }
  goto LAB_0077a76c;
}


/* ELF VA 0x0067aef8 | FUN_0077aef8 */

undefined8 * FUN_0077aef8(void)

{
  int iVar1;
  
                    /* try { // try from 0077af10 to 0087af23 has its CatchHandler @ 0077c6a8 */
  if (((DAT_0098e880 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e880), iVar1 != 0)) {
    FUN_00784464();
    if (DAT_0098ee01 != '\0') {
      DAT_0098ee01 = '\0';
      DAT_0098edc8 = DAT_0098edc8 ^ 0x83af0533df55afe7;
      DAT_0098edd0 = DAT_0098edd0 ^ 0x83af0533df55afe7;
      DAT_0098ee00 = DAT_0098ee00 ^ 0xe7;
      DAT_0098edd8 = DAT_0098edd8 ^ 0x83af0533df55afe7;
      DAT_0098ede0 = DAT_0098ede0 ^ 0x83af0533df55afe7;
      DAT_0098ede8 = DAT_0098ede8 ^ 0x83af0533df55afe7;
      DAT_0098edf0 = DAT_0098edf0 ^ 0x83af0533df55afe7;
      DAT_0098edf8 = DAT_0098edf8 ^ 0x83af0533df55afe7;
    }
    DAT_0098e878 = &DAT_0098edc8;
    FUN_00850a04(&DAT_0098e880);
    return DAT_0098e878;
  }
  return DAT_0098e878;
}


/* ELF VA 0x0067aff0 | FUN_0077aff0 */

void FUN_0077aff0(byte *param_1)

{
  byte bVar1;
  
  if ((param_1[0x48] & 1) == 0) {
    bVar1 = param_1[0x30];
  }
  else {
    free(*(void **)(param_1 + 0x58));
    bVar1 = param_1[0x30];
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = param_1[0x18];
  }
  else {
    free(*(void **)(param_1 + 0x40));
    bVar1 = param_1[0x18];
  }
                    /* try { // try from 0077b050 to 0087b057 has its CatchHandler @ 0077c698 */
  if ((bVar1 & 1) == 0) {
    bVar1 = *param_1;
  }
  else {
                    /* try { // try from 0077b058 to 0087b067 has its CatchHandler @ 0077c694 */
    free(*(void **)(param_1 + 0x28));
    bVar1 = *param_1;
  }
  if ((bVar1 & 1) != 0) {
                    /* try { // try from 0077b068 to 0087b077 has its CatchHandler @ 0077c690 */
    free(*(void **)(param_1 + 0x10));
    return;
  }
  return;
}


/* ELF VA 0x0067b078 | FUN_0077b078 */

void FUN_0077b078(undefined8 param_1,undefined8 param_2,ulong *param_3)

{
  undefined1 uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  char *pcVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined1 *puVar9;
  undefined8 local_190;
  undefined8 uStack_188;
  byte local_180 [8];
  undefined8 uStack_178;
  void *local_170;
  undefined8 local_168;
  undefined8 local_160;
  undefined1 local_158 [8];
  undefined8 local_150;
  undefined1 local_148;
  undefined7 uStack_147;
  undefined8 uStack_140;
  byte local_138 [8];
  undefined8 uStack_130;
  void *local_128;
  ulong local_120;
  ulong uStack_118;
  void *local_110;
  byte local_108;
  undefined7 uStack_107;
  undefined8 uStack_100;
  void *local_f8;
  byte local_f0;
  undefined7 uStack_ef;
  undefined8 uStack_e8;
  void *local_e0;
  ulong local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulong local_c0;
  undefined8 *local_b8;
  undefined8 uStack_b0;
  ulong local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulong local_90;
  undefined8 *local_88;
  undefined8 uStack_80;
  ulong local_78;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined1 local_60 [8];
  undefined1 auStack_58 [8];
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  FUN_00770c54();
  FUN_007279a0(&local_f0,param_2);
  if ((*param_3 & 1) == 0) {
    uStack_118 = param_3[1];
    local_120 = *param_3;
    local_110 = (void *)param_3[2];
  }
  else {
    FUN_002f188c(&local_120,param_3[2],param_3[1]);
  }
  FUN_007274b0(&local_108,&local_120,0);
  if ((local_120 & 1) != 0) {
    free(local_110);
  }
  uVar4 = FUN_00602358(&local_f0,&DAT_0098df40);
  if ((uVar4 & 1) != 0) {
    FUN_007774c0(local_138,&local_f0,&local_108);
    if (((DAT_0098e898 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0098e898), iVar3 != 0)) {
                    /* try { // try from 0077b490 to 0087b4a3 has its CatchHandler @ 0077c678 */
      FUN_0078473c();
      DAT_0098e890 = FUN_007847c0(&DAT_0098e9b8);
      FUN_00850a04(&DAT_0098e898);
    }
    local_78 = DAT_0098e890;
    pcVar5 = (char *)FUN_00532604(&DAT_0098df00,&local_78);
    if ((*pcVar5 != '\x01') ||
       (lVar6 = FUN_003a9d58(*(undefined8 *)(pcVar5 + 8),local_138),
       *(long *)(pcVar5 + 8) + 8 == lVar6)) {
      FUN_0036dc54(&local_148,&DAT_0098df00);
      if (((DAT_0098e8b0 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0098e8b0), iVar3 != 0)) {
        FUN_00784808();
                    /* try { // try from 0077b4cc to 0087b4d7 has its CatchHandler @ 0077c634 */
        DAT_0098e8a8 = FUN_00407ae8(&DAT_0098e9c8);
        FUN_00850a04(&DAT_0098e8b0);
      }
      local_a8 = 0;
      uStack_a0 = 0;
      local_160 = DAT_0098e8a8;
      FUN_0039b178(&local_a8,&local_160);
      local_98 = 0;
      local_88 = (undefined8 *)0x0;
      local_90 = 3;
      puVar7 = (undefined8 *)FUN_0086ab34(0x18);
      if ((local_f0 & 1) == 0) {
        puVar7[1] = uStack_e8;
        *puVar7 = CONCAT71(uStack_ef,local_f0);
        puVar7[2] = local_e0;
      }
      else {
        FUN_002f188c(puVar7,local_e0,uStack_e8);
      }
      uStack_80 = 0;
      local_88 = puVar7;
      FUN_003733d0(&local_78,&local_a8,2,1,2);
      local_68 = 0;
      if (((DAT_0098e8c8 & 1) == 0) && (iVar3 = FUN_008508d4(&DAT_0098e8c8), iVar3 != 0)) {
        FUN_0078488c();
        DAT_0098e8c0 = FUN_00784914(&DAT_0098e174);
        FUN_00850a04(&DAT_0098e8c8);
      }
      local_d8 = 0;
      uStack_d0 = 0;
      local_168 = DAT_0098e8c0;
                    /* try { // try from 0077b24c to 0087b253 has its CatchHandler @ 0077c93c */
                    /* try { // try from 0077b254 to 0087b2b7 has its CatchHandler @ 0077a008 */
      FUN_0039b178(&local_d8,&local_168);
      local_c8 = 0;
      local_b8 = (undefined8 *)0x0;
      local_c0 = 3;
      puVar7 = (undefined8 *)FUN_0086ab34(0x18);
      if ((local_108 & 1) == 0) {
        puVar7[1] = uStack_100;
        *puVar7 = CONCAT71(uStack_107,local_108);
        puVar7[2] = local_f8;
      }
      else {
        FUN_002f188c(puVar7,local_f8,uStack_100);
      }
      uStack_b0 = 0;
      local_b8 = puVar7;
                    /* try { // try from 0077b2b8 to 0087b2bf has its CatchHandler @ 0077c95c */
      FUN_003733d0(local_60,&local_d8,2,1,2);
      local_50 = 0;
                    /* try { // try from 0077b2c0 to 0087b2cf has its CatchHandler @ 0077ca1c */
      FUN_003733d0(local_158,&local_78,2,1,2);
      uVar8 = FUN_0036404c(&local_148,"textures");
      if ((local_138[0] & 1) == 0) {
        local_180[0] = local_138[0];
        uStack_178 = uStack_130;
        local_170 = local_128;
      }
      else {
        FUN_002f188c(local_180,local_128,uStack_130);
      }
      puVar9 = (undefined1 *)FUN_00373d34(uVar8,local_180);
      uVar1 = *puVar9;
      uVar8 = *(undefined8 *)(puVar9 + 8);
      *puVar9 = local_158[0];
                    /* try { // try from 0077b340 to 0087b353 has its CatchHandler @ 0077ca30 */
      *(undefined8 *)(puVar9 + 8) = local_150;
      local_158[0] = uVar1;
      local_150 = uVar8;
      if ((local_180[0] & 1) != 0) {
        free(local_170);
      }
      FUN_00366678(&local_150,local_158[0]);
      FUN_00366678(auStack_58,local_60[0]);
      FUN_00366678(auStack_70,local_78 & 0xff);
      FUN_00366678(&local_b8,local_c0 & 0xff);
      FUN_00366678(&uStack_d0,local_d8 & 0xff);
      FUN_00366678(&local_88,local_90 & 0xff);
                    /* try { // try from 0077b3ac to 0087b3bb has its CatchHandler @ 0077c9b0 */
      FUN_00366678(&uStack_a0,local_a8 & 0xff);
      FUN_00778fe0(&local_148);
      uVar8 = uStack_140;
      uVar1 = local_148;
      uStack_188 = DAT_0098df08;
      local_148 = 0;
                    /* try { // try from 0077b3d0 to 0087b3d7 has its CatchHandler @ 0077c8c8 */
      uStack_140 = 0;
      local_190 = CONCAT71(uStack_147,DAT_0098df00);
      DAT_0098df00 = uVar1;
      DAT_0098df08 = uVar8;
      FUN_00366678((ulong)&local_190 | 8);
      FUN_00366678(&uStack_140,local_148);
    }
    if ((local_138[0] & 1) != 0) {
      free(local_128);
    }
  }
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if ((local_f0 & 1) == 0) {
    if (*(long *)(lVar2 + 0x28) == local_48) {
                    /* try { // try from 0077b468 to 0087b48f has its CatchHandler @ 0077a008 */
      return;
    }
  }
  else {
    free(local_e0);
                    /* try { // try from 0077b460 to 0087b467 has its CatchHandler @ 0077c7e8 */
    if (*(long *)(lVar2 + 0x28) == local_48) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0067b798 | FUN_0077b798 */

void FUN_0077b798(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_0077b798(param_1,*param_2);
    FUN_0077b798(param_1,param_2[1]);
    if ((*(byte *)(param_2 + 4) & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x0067b7f4 | FUN_0077b7f4 */

void FUN_0077b7f4(undefined8 param_1,undefined8 *param_2)

{
  byte bVar1;
  long lVar2;
  long *plVar3;
  
  if (param_2 != (undefined8 *)0x0) {
                    /* try { // try from 0077b818 to 0087b917 has its CatchHandler @ 0077cb04 */
    FUN_0077b7f4(param_1,*param_2);
    FUN_0077b7f4(param_1,param_2[1]);
    plVar3 = (long *)param_2[8];
    if ((plVar3 == (long *)0x0) || (lVar2 = FUN_0086d350(0xffffffffffffffff,plVar3 + 1), lVar2 != 0)
       ) {
      bVar1 = *(byte *)(param_2 + 4);
    }
    else {
      (**(code **)(*plVar3 + 0x10))(plVar3);
      FUN_00825464(plVar3);
      bVar1 = *(byte *)(param_2 + 4);
    }
    if ((bVar1 & 1) != 0) {
      free((void *)param_2[6]);
    }
    free(param_2);
    return;
  }
  return;
}


/* ELF VA 0x0067b88c | FUN_0077b88c */

void FUN_0077b88c(void)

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
  uStack_48 = 0xc498705750ef;
  local_50 = 0x7c7c8e827d4b50ee;
  uStack_3a = 0xe980784a4bfe2020;
  uStack_42 = 0x6a21;
  uStack_40 = 0x8c88695050fe;
  if (((DAT_0098e1c0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e1c0), iVar2 != 0)) {
    FUN_0077b96c(&DAT_0098ead8,&local_50);
    __cxa_atexit(FUN_0077ba6c,&DAT_0098ead8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e1c0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0067b96c | FUN_0077b96c */

void FUN_0077b96c(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0077ba18 to 0087ba27 has its CatchHandler @ 0077c5c4 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
                    /* try { // try from 0077ba3c to 0087ba43 has its CatchHandler @ 0077c544 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  return;
}


/* ELF VA 0x0067ba6c | FUN_0077ba6c */

void FUN_0077ba6c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0x16) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0067ba80 | FUN_0077ba80 */

void FUN_0077ba80(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1e) != '\0') {
                    /* try { // try from 0077baa4 to 0087bab3 has its CatchHandler @ 0077cae0 */
    *(undefined1 *)((long)param_1 + 0x1e) = 0;
                    /* try { // try from 0077bac8 to 0087bacf has its CatchHandler @ 0077c968 */
                    /* try { // try from 0077bad0 to 0087badf has its CatchHandler @ 0077cae8 */
    param_1[1] = param_1[1] ^ 0xf53e9eb1b253f8d;
    *param_1 = *param_1 ^ 0xf53e9eb1b253f8d;
    *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) ^ 0xeb;
    *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) ^ 0xe9;
    param_1[2] = param_1[2] ^ 0xf53e9eb1b253f8d;
    *(uint *)(param_1 + 3) = (uint)param_1[3] ^ 0x1b253f8d;
  }
                    /* try { // try from 0077baf4 to 0087bafb has its CatchHandler @ 0077c944 */
  return;
}


/* ELF VA 0x0067baf8 | FUN_0077baf8 */

void FUN_0077baf8(void)

{
  int iVar1;
  
                    /* try { // try from 0077bafc to 0087bb0b has its CatchHandler @ 0077ca6c */
                    /* try { // try from 0077bb28 to 0087bb37 has its CatchHandler @ 0077caf0 */
  if (((DAT_0098e1d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e1d8), iVar1 != 0)) {
                    /* try { // try from 0077bb4c to 0087bb53 has its CatchHandler @ 0077c8f0 */
                    /* try { // try from 0077bb54 to 0087bb63 has its CatchHandler @ 0077ca34 */
    DAT_0098ea56 = 1;
    DAT_0098ea48 = 0x7b184ef176e3f20c;
    DAT_0098ea50 = 0x70fef94f;
    DAT_0098ea54 = 0x2bf9;
                    /* try { // try from 0077bb78 to 0087bb7f has its CatchHandler @ 0077c8e0 */
    __cxa_atexit(FUN_0077bbf4,&DAT_0098ea48,&PTR_LOOP_008764b0);
                    /* try { // try from 0077bb80 to 0087bb8f has its CatchHandler @ 0077c9b8 */
    FUN_00850a04(&DAT_0098e1d8);
    return;
  }
                    /* try { // try from 0077bb20 to 0087bb27 has its CatchHandler @ 0077c924 */
  return;
}


/* ELF VA 0x0067bb90 | FUN_0077bb90 */

void FUN_0077bb90(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xe) != '\0') {
                    /* try { // try from 0077bba4 to 0087bbab has its CatchHandler @ 0077c8d0 */
                    /* try { // try from 0077bbac to 0087bbbb has its CatchHandler @ 0077c9a8 */
    *(undefined1 *)((long)param_1 + 0xe) = 0;
                    /* try { // try from 0077bbd0 to 0087bbd7 has its CatchHandler @ 0077c8c4 */
                    /* try { // try from 0077bbd8 to 0087bbe7 has its CatchHandler @ 0077cae8 */
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x97;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x2b;
    *param_1 = *param_1 ^ 0xf6b2b971f8d9361;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x1f8d9361;
  }
  return;
}


/* ELF VA 0x0067bbf4 | FUN_0077bbf4 */

void FUN_0077bbf4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 6) = 0;
                    /* try { // try from 0077bbfc to 0087bc03 has its CatchHandler @ 0077c8c0 */
  *param_1 = 0;
  return;
}


/* ELF VA 0x0067bc04 | FUN_0077bc04 */

undefined8 * FUN_0077bc04(void)

{
  int iVar1;
  
                    /* try { // try from 0077bc1c to 0087bc23 has its CatchHandler @ 0077c870 */
                    /* try { // try from 0077bc3c to 0087bc47 has its CatchHandler @ 0077c7c8 */
                    /* try { // try from 0077bc48 to 0087bc57 has its CatchHandler @ 0077c598 */
  if (((DAT_0098e1e8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e1e8), iVar1 != 0)) {
    FUN_0077bd9c();
                    /* try { // try from 0077bc58 to 0087bc67 has its CatchHandler @ 0077c574 */
    if (DAT_0098eef0 != '\0') {
      DAT_0098eef0 = '\0';
      DAT_0098eea8 = DAT_0098eea8 ^ 0x55d5cd91afbf43e9;
                    /* try { // try from 0077bc80 to 0087bc8b has its CatchHandler @ 0077c4f4 */
      DAT_0098eeb0 = DAT_0098eeb0 ^ 0x55d5cd91afbf43e9;
      DAT_0098eeb8 = DAT_0098eeb8 ^ 0x55d5cd91afbf43e9;
      DAT_0098eec0 = DAT_0098eec0 ^ 0x55d5cd91afbf43e9;
                    /* try { // try from 0077bc8c to 0087bc9b has its CatchHandler @ 0077c4d4 */
      DAT_0098eed0 = DAT_0098eed0 ^ 0x55d5cd91afbf43e9;
      DAT_0098eec8 = DAT_0098eec8 ^ 0x55d5cd91afbf43e9;
                    /* try { // try from 0077bc9c to 0087bcab has its CatchHandler @ 0077c4b4 */
      DAT_0098eed8 = DAT_0098eed8 ^ 0x55d5cd91afbf43e9;
      DAT_0098eee0 = DAT_0098eee0 ^ 0x55d5cd91afbf43e9;
      DAT_0098eee8 = DAT_0098eee8 ^ 0x55d5cd91afbf43e9;
    }
                    /* try { // try from 0077bcc4 to 0087bccf has its CatchHandler @ 0077c494 */
    DAT_0098e1e0 = &DAT_0098eea8;
    FUN_00850a04(&DAT_0098e1e8);
                    /* try { // try from 0077bcd0 to 0087bcdf has its CatchHandler @ 0077c474 */
    return DAT_0098e1e0;
  }
  return DAT_0098e1e0;
}


/* ELF VA 0x0067bd00 | FUN_0077bd00 */

undefined * FUN_0077bd00(void)

{
  int iVar1;
  
                    /* try { // try from 0077bd1c to 0087bd23 has its CatchHandler @ 0077c3e0 */
  if (((DAT_0098e200 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e200), iVar1 != 0)) {
                    /* try { // try from 0077bd48 to 0087bd4f has its CatchHandler @ 0077c8bc */
    FUN_0077c0ec();
                    /* try { // try from 0077bd50 to 0087bd5f has its CatchHandler @ 0077c988 */
    FUN_0077c300(&DAT_0098eaf7);
    DAT_0098e1f8 = &DAT_0098eaf7;
    FUN_00850a04(&DAT_0098e200);
                    /* try { // try from 0077bd74 to 0087bd7b has its CatchHandler @ 0077c8a4 */
                    /* try { // try from 0077bd7c to 0087bd8b has its CatchHandler @ 0077c980 */
    return DAT_0098e1f8;
  }
                    /* try { // try from 0077bd24 to 0087bd33 has its CatchHandler @ 0077c9a0 */
  return DAT_0098e1f8;
}


/* ELF VA 0x0067bd9c | FUN_0077bd9c */

void FUN_0077bd9c(void)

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
  
                    /* try { // try from 0077bda0 to 0087bda7 has its CatchHandler @ 0077c8a0 */
  lVar1 = tpidr_el0;
                    /* try { // try from 0077bdbc to 0087bdc3 has its CatchHandler @ 0077ca10 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0077bdc4 to 0087bdd3 has its CatchHandler @ 0077ca48 */
  uStack_48 = 0x85571c297f0b9350;
  local_50 = 0x856b1d237f9ffb39;
  uStack_38 = 0x85681db1186ff639;
  uStack_40 = 0xd5047841286e635c;
  local_30 = 0x55f5f72f7f0c935c;
  uStack_68 = 0xe0054f40176ff139;
  local_70 = 0xeb0570411e6ffd39;
  uStack_58 = 0x75551c247f389254;
  uStack_60 = 0x85561c217f0493c9;
                    /* try { // try from 0077bde8 to 0087bdef has its CatchHandler @ 0077c888 */
  if (((DAT_0098e1f0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e1f0), iVar2 != 0)) {
    FUN_0077be84(&DAT_0098eea8,&local_70);
                    /* try { // try from 0077be38 to 0087be3f has its CatchHandler @ 0077c908 */
    __cxa_atexit(FUN_0077c0d4,&DAT_0098eea8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e1f0);
                    /* try { // try from 0077be54 to 0087be73 has its CatchHandler @ 0077ca48 */
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0077be04 to 0087be23 has its CatchHandler @ 0077caf0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0067be84 | FUN_0077be84 */

void FUN_0077be84(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x48] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0077be98 to 0087be9f has its CatchHandler @ 0077c5f8 */
  param_1[1] = param_2[1];
                    /* try { // try from 0077bea0 to 0087beaf has its CatchHandler @ 0077c848 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* try { // try from 0077bec4 to 0087becb has its CatchHandler @ 0077c5e4 */
  param_1[6] = param_2[6];
                    /* try { // try from 0077becc to 0087bedb has its CatchHandler @ 0077c7b4 */
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
                    /* try { // try from 0077bef0 to 0087bef7 has its CatchHandler @ 0077c564 */
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* try { // try from 0077bf0c to 0087bf17 has its CatchHandler @ 0077c394 */
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 0077bf44 to 0087bf4b has its CatchHandler @ 0077c380 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* try { // try from 0077bf8c to 0087bf97 has its CatchHandler @ 0077c36c */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
                    /* try { // try from 0077bfc4 to 0087bfc7 has its CatchHandler @ 0077c344 */
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
                    /* try { // try from 0077c004 to 0087c00b has its CatchHandler @ 0077c82c */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
                    /* try { // try from 0077c01c to 0087c01f has its CatchHandler @ 0077c324 */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
  param_1[0x38] = param_2[0x38];
                    /* try { // try from 0077c05c to 0087c063 has its CatchHandler @ 0077c818 */
  param_1[0x39] = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x3b] = param_2[0x3b];
                    /* try { // try from 0077c074 to 0087c077 has its CatchHandler @ 0077c304 */
  param_1[0x3c] = param_2[0x3c];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3e] = param_2[0x3e];
  param_1[0x3f] = param_2[0x3f];
  param_1[0x40] = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x42] = param_2[0x42];
  param_1[0x43] = param_2[0x43];
                    /* try { // try from 0077c0b4 to 0087c0bb has its CatchHandler @ 0077c804 */
  param_1[0x44] = param_2[0x44];
                    /* try { // try from 0077c0bc to 0087c0cb has its CatchHandler @ 0077c5f4 */
  param_1[0x45] = param_2[0x45];
  param_1[0x46] = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  return;
}


/* ELF VA 0x0067c0d4 | FUN_0077c0d4 */

void FUN_0077c0d4(undefined8 *param_1)

{
  param_1[8] = 0;
                    /* try { // try from 0077c0e0 to 0087c0e7 has its CatchHandler @ 0077c554 */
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


/* ELF VA 0x0067c0ec | FUN_0077c0ec */

void FUN_0077c0ec(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined2 local_30;
  long local_28;
  
                    /* try { // try from 0077c0f8 to 0087c0fb has its CatchHandler @ 0077c2e4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xa6d7705fc54952bd;
  local_50 = 0xaed74d5ec4495bbd;
  uStack_38 = 0xcbb71d32a51934ee;
  uStack_40 = 0xcab11dafcc496ebc;
  local_30 = 0xe5d6;
                    /* try { // try from 0077c168 to 0087c16f has its CatchHandler @ 0077c550 */
  if (((DAT_0098e208 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e208), iVar2 != 0)) {
                    /* try { // try from 0077c170 to 0087c17f has its CatchHandler @ 0077c5d4 */
    FUN_0077c1cc(&DAT_0098eaf7,&local_50);
    __cxa_atexit(FUN_0077c2ec,&DAT_0098eaf7,&PTR_LOOP_008764b0);
                    /* try { // try from 0077c194 to 0087c19b has its CatchHandler @ 0077c54c */
    FUN_00850a04(&DAT_0098e208);
  }
                    /* try { // try from 0077c13c to 0087c143 has its CatchHandler @ 0077c7f0 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0077c144 to 0087c153 has its CatchHandler @ 0077c5dc */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0067c1cc | FUN_0077c1cc */

void FUN_0077c1cc(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x22] = 1;
  *param_1 = *param_2;
                    /* try { // try from 0077c1e0 to 0087c1ef has its CatchHandler @ 0077c5cc */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* try { // try from 0077c204 to 0087c20b has its CatchHandler @ 0077c548 */
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
                    /* try { // try from 0077c21c to 0087c21f has its CatchHandler @ 0077c2bc */
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* try { // try from 0077c25c to 0087c263 has its CatchHandler @ 0077c7e8 */
  param_1[0x10] = param_2[0x10];
                    /* try { // try from 0077c264 to 0087c273 has its CatchHandler @ 0077c5bc */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
                    /* try { // try from 0077c288 to 0087c28f has its CatchHandler @ 0077c52c */
  param_1[0x16] = param_2[0x16];
                    /* try { // try from 0077c290 to 0087c29f has its CatchHandler @ 0077c5b8 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
                    /* try { // try from 0077c2b4 to 0087c2bb has its CatchHandler @ 0077c514 */
  param_1[0x1b] = param_2[0x1b];
                    /* catch() { ... } // from try @ 0077c21c with catch @ 0077c2bc
                       try { // try from 0077c2bc to 0087cbeb has its CatchHandler @ 0077a008 */
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
                    /* catch() { ... } // from try @ 0077c1ac with catch @ 0077c2d0 */
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 0077c0f8 with catch @ 0077c2e4 */
  param_1[0x21] = param_2[0x21];
  return;
}


/* ELF VA 0x0067c2ec | FUN_0077c2ec */

void FUN_0077c2ec(undefined8 *param_1)

{
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0067c300 | FUN_0077c300 */

void FUN_0077c300(ulong *param_1)

{
                    /* catch() { ... } // from try @ 0077c074 with catch @ 0077c304 */
  if (*(char *)((long)param_1 + 0x22) != '\0') {
                    /* catch() { ... } // from try @ 0077c01c with catch @ 0077c324 */
    *(undefined1 *)((long)param_1 + 0x22) = 0;
    *(byte *)(param_1 + 4) = (byte)param_1[4] ^ 0x6d;
    *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) ^ 0xe5;
    param_1[1] = param_1[1] ^ 0x1b07cd8f7599e56d;
    *param_1 = *param_1 ^ 0x1b07cd8f7599e56d;
                    /* catch() { ... } // from try @ 0077bfc4 with catch @ 0077c344 */
    param_1[3] = param_1[3] ^ 0x1b07cd8f7599e56d;
    param_1[2] = param_1[2] ^ 0x1b07cd8f7599e56d;
  }
  return;
}


/* ELF VA 0x0067c34c | FUN_0077c34c */

void FUN_0077c34c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0077bf44 with catch @ 0077c380 */
  if (((DAT_0098e220 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e220), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0077bf0c with catch @ 0077c394 */
                    /* catch() { ... } // from try @ 0077ac70 with catch @ 0077c3a8 */
    DAT_0098e8e0 = 1;
    DAT_0098e8d8 = 0x9b1980ce6cd75e49;
    __cxa_atexit(FUN_0077c3f8,&DAT_0098e8d8,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0077ad64 with catch @ 0077c3cc */
    FUN_00850a04(&DAT_0098e220);
    return;
  }
                    /* catch() { ... } // from try @ 0077bf8c with catch @ 0077c36c */
  return;
}


/* ELF VA 0x0067c3d0 | FUN_0077c3d0 */

void FUN_0077c3d0(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
                    /* catch() { ... } // from try @ 0077bd1c with catch @ 0077c3e0 */
    *(undefined1 *)(param_1 + 1) = 0;
    *param_1 = *param_1 ^ 0x9b77efa71fa53b3f;
  }
  return;
}


/* ELF VA 0x0067c3f8 | FUN_0077c3f8 */

void FUN_0077c3f8(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0067c404 | FUN_0077c404 */

void FUN_0077c404(void)

{
  int iVar1;
  
  if (((DAT_0098e238 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e238), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0077bce8 with catch @ 0077c454 */
    DAT_0098e124 = 0x7bcb5254;
    DAT_0098e128 = 0x1a7;
                    /* catch() { ... } // from try @ 0077bcd0 with catch @ 0077c474 */
    __cxa_atexit(FUN_00765690,&DAT_0098e124,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e238);
    return;
  }
  return;
}


/* ELF VA 0x0067c48c | FUN_0077c48c */

void FUN_0077c48c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0077bcc4 with catch @ 0077c494 */
  if (((DAT_0098e250 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e250), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0077bc8c with catch @ 0077c4d4 */
                    /* catch() { ... } // from try @ 0077bc80 with catch @ 0077c4f4 */
    DAT_0098e182 = 1;
    DAT_0098e17c = 0x7cca4f4c;
    DAT_0098e180 = 0xefcc;
    __cxa_atexit(FUN_0077c568,&DAT_0098e17c,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0077c2b4 with catch @ 0077c514 */
    FUN_00850a04(&DAT_0098e250);
    return;
  }
                    /* catch() { ... } // from try @ 0077bc9c with catch @ 0077c4b4 */
  return;
}


/* ELF VA 0x0067c51c | FUN_0077c51c */

void FUN_0077c51c(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* catch() { ... } // from try @ 0077c288 with catch @ 0077c52c */
                    /* catch() { ... } // from try @ 0077ba3c with catch @ 0077c544 */
    *(undefined1 *)((long)param_1 + 6) = 0;
                    /* catch() { ... } // from try @ 0077c204 with catch @ 0077c548 */
                    /* catch() { ... } // from try @ 0077c194 with catch @ 0077c54c */
                    /* catch() { ... } // from try @ 0077c168 with catch @ 0077c550 */
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xa7;
                    /* catch() { ... } // from try @ 0077c0e0 with catch @ 0077c554 */
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xef;
    *param_1 = *param_1 ^ 0x1fa53b3f;
  }
                    /* catch() { ... } // from try @ 0077bef0 with catch @ 0077c564 */
  return;
}


/* ELF VA 0x0067c568 | FUN_0077c568 */

void FUN_0077c568(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 0077bc58 with catch @ 0077c574 */
  return;
}


/* ELF VA 0x0067c578 | FUN_0077c578 */

void FUN_0077c578(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0077b964 with catch @ 0077c594 */
                    /* catch() { ... } // from try @ 0077bc48 with catch @ 0077c598 */
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x9b1386f87bc9524a;
  local_40 = 0xf9289bc97acc575c;
                    /* catch() { ... } // from try @ 0077c144 with catch @ 0077c5dc */
                    /* catch() { ... } // from try @ 0077bec4 with catch @ 0077c5e4 */
  if (((DAT_0098e268 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e268), iVar2 != 0)) {
                    /* catch() { ... } // from try @ 0077c0bc with catch @ 0077c5f4 */
                    /* catch() { ... } // from try @ 0077be98 with catch @ 0077c5f8 */
    FUN_0077c678(&DAT_0098ea70,&local_40);
    __cxa_atexit(FUN_0077c708,&DAT_0098ea70,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0077b560 with catch @ 0077c61c */
    FUN_00850a04(&DAT_0098e268);
  }
                    /* catch() { ... } // from try @ 0077c290 with catch @ 0077c5b8 */
                    /* catch() { ... } // from try @ 0077c264 with catch @ 0077c5bc */
                    /* catch() { ... } // from try @ 0077ba18 with catch @ 0077c5c4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0077c1e0 with catch @ 0077c5cc */
                    /* catch() { ... } // from try @ 0077c170 with catch @ 0077c5d4 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0067c650 | FUN_0077c650 */

void FUN_0077c650(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x9b77efa71fa53b3f;
    *param_1 = *param_1 ^ 0x9b77efa71fa53b3f;
  }
  return;
}


/* ELF VA 0x0067c678 | FUN_0077c678 */

void FUN_0077c678(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x10] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0077b068 with catch @ 0077c690 */
  param_1[1] = param_2[1];
                    /* catch() { ... } // from try @ 0077b058 with catch @ 0077c694 */
                    /* catch() { ... } // from try @ 0077b050 with catch @ 0077c698 */
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 0077af10 with catch @ 0077c6a8 */
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 0077a400 with catch @ 0077c6b8 */
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* catch() { ... } // from try @ 0077a358 with catch @ 0077c6dc */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
                    /* catch() { ... } // from try @ 0077a2b0 with catch @ 0077c700 */
  param_1[0xf] = param_2[0xf];
  return;
}


/* ELF VA 0x0067c708 | FUN_0077c708 */

void FUN_0077c708(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0067c714 | FUN_0077c714 */

void FUN_0077c714(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0077a1c8 with catch @ 0077c72c */
                    /* catch() { ... } // from try @ 0077a1c0 with catch @ 0077c730 */
                    /* catch() { ... } // from try @ 0077a144 with catch @ 0077c744 */
                    /* catch() { ... } // from try @ 0077a13c with catch @ 0077c748 */
  if (((DAT_0098e280 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e280), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0077a104 with catch @ 0077c768 */
                    /* catch() { ... } // from try @ 0077a0b0 with catch @ 0077c77c */
                    /* catch() { ... } // from try @ 0077a0a8 with catch @ 0077c780 */
    DAT_0098e18a = 1;
    DAT_0098e184 = 0xd0bffc1d;
    DAT_0098e188 = 0xcfc6;
    __cxa_atexit(FUN_0077c7f0,&DAT_0098e184,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0077a068 with catch @ 0077c7a0 */
    FUN_00850a04(&DAT_0098e280);
    return;
  }
  return;
}


/* ELF VA 0x0067c7a4 | FUN_0077c7a4 */

void FUN_0077c7a4(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
                    /* catch() { ... } // from try @ 0077becc with catch @ 0077c7b4 */
                    /* catch() { ... } // from try @ 0077bc3c with catch @ 0077c7c8 */
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb5;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 0xcf;
                    /* catch() { ... } // from try @ 0077b460 with catch @ 0077c7e8
                       catch() { ... } // from try @ 0077c25c with catch @ 0077c7e8 */
    *param_1 = *param_1 ^ 0xb5d3957b;
  }
  return;
}


/* ELF VA 0x0067c7f0 | FUN_0077c7f0 */

void FUN_0077c7f0(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0067c800 | FUN_0077c800 */

void FUN_0077c800(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0077a3d0 with catch @ 0077c804
                       catch() { ... } // from try @ 0077c0b4 with catch @ 0077c804 */
                    /* catch() { ... } // from try @ 0077a328 with catch @ 0077c818
                       catch() { ... } // from try @ 0077c05c with catch @ 0077c818 */
  if (((DAT_0098e298 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e298), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0077bea0 with catch @ 0077c848 */
                    /* catch() { ... } // from try @ 0077be74 with catch @ 0077c85c */
    DAT_0098e920 = 0x17b;
    DAT_0098e918 = 0x5858bdc0c1abf00f;
    __cxa_atexit(FUN_0077c8bc,&DAT_0098e918,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0077bc1c with catch @ 0077c870 */
    FUN_00850a04(&DAT_0098e298);
    return;
  }
                    /* catch() { ... } // from try @ 0077a280 with catch @ 0077c82c
                       catch() { ... } // from try @ 0077c004 with catch @ 0077c82c */
  return;
}


/* ELF VA 0x0067c884 | FUN_0077c884 */

void FUN_0077c884(ulong *param_1)

{
                    /* catch() { ... } // from try @ 0077bde8 with catch @ 0077c888 */
  if (*(char *)((long)param_1 + 9) != '\0') {
                    /* catch() { ... } // from try @ 0077bda0 with catch @ 0077c8a0 */
                    /* catch() { ... } // from try @ 0077bd74 with catch @ 0077c8a4 */
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x7b;
    *param_1 = *param_1 ^ 0x2b3dcfb5b5d3957b;
  }
  return;
}


/* ELF VA 0x0067c8bc | FUN_0077c8bc */

void FUN_0077c8bc(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0077bbfc with catch @ 0077c8c0 */
  *(undefined1 *)(param_1 + 1) = 0;
                    /* catch() { ... } // from try @ 0077bbd0 with catch @ 0077c8c4 */
  *param_1 = 0;
                    /* catch() { ... } // from try @ 0077b3d0 with catch @ 0077c8c8 */
  return;
}


/* ELF VA 0x0067c8cc | FUN_0077c8cc */

void FUN_0077c8cc(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0077bba4 with catch @ 0077c8d0 */
                    /* catch() { ... } // from try @ 0077bb78 with catch @ 0077c8e0 */
                    /* catch() { ... } // from try @ 0077a8f0 with catch @ 0077c904 */
                    /* catch() { ... } // from try @ 0077be38 with catch @ 0077c908 */
                    /* catch() { ... } // from try @ 0077b764 with catch @ 0077c90c */
  if (((DAT_0098e2b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e2b0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0077b658 with catch @ 0077c910 */
                    /* catch() { ... } // from try @ 0077b6cc with catch @ 0077c91c */
                    /* catch() { ... } // from try @ 0077bb20 with catch @ 0077c924 */
    DAT_0098e930 = 0x17b;
    DAT_0098e928 = 0x5858bdc0c1abf00f;
    __cxa_atexit(FUN_0077c8bc,&DAT_0098e928,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0077b24c with catch @ 0077c93c */
                    /* catch() { ... } // from try @ 0077baf4 with catch @ 0077c944 */
    FUN_00850a04(&DAT_0098e2b0);
    return;
  }
                    /* catch() { ... } // from try @ 0077bb4c with catch @ 0077c8f0 */
  return;
}


/* ELF VA 0x0067c950 | FUN_0077c950 */

void FUN_0077c950(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
                    /* catch() { ... } // from try @ 0077b2b8 with catch @ 0077c95c */
                    /* catch() { ... } // from try @ 0077a5a0 with catch @ 0077c964 */
  lVar1 = tpidr_el0;
                    /* catch() { ... } // from try @ 0077bac8 with catch @ 0077c968 */
  local_28 = *(long *)(lVar1 + 0x28);
                    /* catch() { ... } // from try @ 0077bd7c with catch @ 0077c980 */
                    /* catch() { ... } // from try @ 0077bd50 with catch @ 0077c988 */
  uStack_38 = 0x17cea703e47cf749;
  local_40 = 0x45aef6f2d37de049;
  local_30 = 0xc75f4d93bb1a9729;
                    /* catch() { ... } // from try @ 0077a9dc with catch @ 0077c9cc */
  if (((DAT_0098e2c8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e2c8), iVar2 != 0)) {
    FUN_0077ca30(&DAT_0098eaa4,&local_40);
                    /* catch() { ... } // from try @ 0077b684 with catch @ 0077c9e4 */
    __cxa_atexit(FUN_0077cb00,&DAT_0098eaa4,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0077b6d4 with catch @ 0077c9f8 */
    FUN_00850a04(&DAT_0098e2c8);
  }
                    /* catch() { ... } // from try @ 0077bd24 with catch @ 0077c9a0 */
                    /* catch() { ... } // from try @ 0077bc04 with catch @ 0077c9a4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 0077bbac with catch @ 0077c9a8 */
                    /* catch() { ... } // from try @ 0077b3ac with catch @ 0077c9b0 */
                    /* catch() { ... } // from try @ 0077bb80 with catch @ 0077c9b8 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0067ca30 | FUN_0077ca30 */

void FUN_0077ca30(undefined1 *param_1,undefined1 *param_2)

{
                    /* catch() { ... } // from try @ 0077bb54 with catch @ 0077ca34 */
  param_1[0x18] = 1;
  *param_1 = *param_2;
                    /* catch() { ... } // from try @ 0077bdc4 with catch @ 0077ca48
                       catch() { ... } // from try @ 0077be54 with catch @ 0077ca48 */
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
                    /* catch() { ... } // from try @ 0077bafc with catch @ 0077ca6c */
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
                    /* catch() { ... } // from try @ 0077b5d4 with catch @ 0077cadc */
                    /* catch() { ... } // from try @ 0077baa4 with catch @ 0077cae0 */
  param_1[0x14] = param_2[0x14];
                    /* catch() { ... } // from try @ 0077bad0 with catch @ 0077cae8
                       catch() { ... } // from try @ 0077bbd8 with catch @ 0077cae8 */
  param_1[0x15] = param_2[0x15];
                    /* catch() { ... } // from try @ 0077bb28 with catch @ 0077caf0
                       catch() { ... } // from try @ 0077be04 with catch @ 0077caf0 */
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  return;
}


/* ELF VA 0x0067cb00 | FUN_0077cb00 */

void FUN_0077cb00(undefined8 *param_1)

{
                    /* catch() { ... } // from try @ 0077b700 with catch @ 0077cb04
                       catch() { ... } // from try @ 0077b818 with catch @ 0077cb04 */
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0067cb10 | FUN_0077cb10 */

void FUN_0077cb10(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xc77f77236bad4799;
    *param_1 = *param_1 ^ 0xc77f77236bad4799;
    param_1[2] = param_1[2] ^ 0xc77f77236bad4799;
  }
  return;
}


/* ELF VA 0x0067cb4c | FUN_0077cb4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0077cb4c(void)

{
  int iVar1;
  
  if (((DAT_0098e2e0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e2e0), iVar1 != 0)) {
    DAT_0098f041 = 1;
    DAT_0098f020 = 0x41306950e93981c3;
    DAT_0098f018 = 0xaa3f695fe9068063;
    DAT_0098f030._0_1_ = 0x56;
    DAT_0098f028 = 0x410f6859e935815d;
    ram0x0098f039 = 0xe3115c0c31be56ec;
    DAT_0098f030._1_7_ = 0x125c0931825771;
    DAT_0098f038._0_1_ = 0x33;
    DAT_0098efe0 = 0x255d0731bc56e533;
    DAT_0098efd8 = 0x2f5d06318c57ec33;
    DAT_0098eff0 = 0x400d6854e93581c3;
    DAT_0098efe8 = 0x1e5c0931b056de32;
    DAT_0098f000 = 0x255d0731bc56d032;
    DAT_0098eff8 = 0x295d996ee83f8162;
    DAT_0098f010 = 0x400e6860e8328163;
    DAT_0098f008 = 0x40ad3c30b256ec33;
    __cxa_atexit(FUN_0077cbec,&DAT_0098efd8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e2e0);
    return;
  }
  return;
}


/* ELF VA 0x0067cbec | FUN_0077cbec */

void FUN_0077cbec(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x61) = 0;
  *(undefined8 *)((long)param_1 + 0x59) = 0;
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


/* ELF VA 0x0067cc08 | FUN_0077cc08 */

void FUN_0077cc08(void)

{
  int iVar1;
  
  if (((DAT_0098e2f8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e2f8), iVar1 != 0)) {
                    /* try { // try from 0077cc54 to 0087cd0f has its CatchHandler @ 0077cc54
                       catch() { ... } // from try @ 0077cc54 with catch @ 0077cc54
                       catch() { ... } // from try @ 0077cd18 with catch @ 0077cc54
                       catch() { ... } // from try @ 0077cdcc with catch @ 0077cc54 */
    DAT_0098e192 = 1;
    DAT_0098e18c = 0xd0b5b27b;
    DAT_0098e190 = 0xabba;
    __cxa_atexit(FUN_00399dc0,&DAT_0098e18c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e2f8);
    return;
  }
  return;
}


/* ELF VA 0x0067cc98 | FUN_0077cc98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0077cc98(void)

{
  int iVar1;
  
  if (((DAT_0098e310 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e310), iVar1 != 0)) {
    uRam000000000098ea68 = 0x11b264f80511f6c;
    _DAT_0098ea60 = 0x5772005e8146106a;
    __cxa_atexit(FUN_0077cd88,&DAT_0098ea60,&PTR_LOOP_008764b0);
                    /* try { // try from 0077cd10 to 0087cd17 has its CatchHandler @ 0077cdf8 */
    FUN_00850a04(&DAT_0098e310);
    return;
  }
  return;
}


/* ELF VA 0x0067cd14 | FUN_0077cd14 */

void FUN_0077cd14(ulong *param_1)

{
                    /* try { // try from 0077cd18 to 0087cd8b has its CatchHandler @ 0077cc54 */
  if (*(char *)((long)param_1 + 0xf) != '\0') {
    *(undefined1 *)((long)param_1 + 0xf) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x3b;
    *(byte *)((long)param_1 + 0xd) = *(byte *)((long)param_1 + 0xd) ^ 0x5f;
    *(byte *)((long)param_1 + 0xe) = *(byte *)((long)param_1 + 0xe) ^ 0x1b;
    *param_1 = *param_1 ^ 0x331b5f3be9257109;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe9257109;
  }
  return;
}


/* ELF VA 0x0067cd88 | FUN_0077cd88 */

void FUN_0077cd88(undefined8 *param_1)

{
                    /* try { // try from 0077cd8c to 0087cd9b has its CatchHandler @ 0077cde4 */
  *(undefined8 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0067cd98 | FUN_0077cd98 */

void FUN_0077cd98(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0077cdc4 with catch @ 0077cdcc
                       try { // try from 0077cdcc to 0087ce27 has its CatchHandler @ 0077cc54 */
  if (((DAT_0098e328 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e328), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 0077cd8c with catch @ 0077cde4 */
                    /* catch() { ... } // from try @ 0077cd10 with catch @ 0077cdf8 */
    DAT_0098ea08 = 0x41742b558c531f60;
    DAT_0098ea10 = 0xd8535c70;
    DAT_0098ea14 = 0x13b;
    __cxa_atexit(FUN_0077ce7c,&DAT_0098ea08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e328);
    return;
  }
                    /* try { // try from 0077cdc4 to 0087cdcb has its CatchHandler @ 0077cdcc */
  return;
}


/* ELF VA 0x0067ce28 | FUN_0077ce28 */

void FUN_0077ce28(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x3b;
                    /* try { // try from 0077ce70 to 0087ce73 has its CatchHandler @ 0077cf2c */
    *param_1 = *param_1 ^ 0x331b5f3be9257109;
                    /* try { // try from 0077ce74 to 0087cf43 has its CatchHandler @ 0077ce28 */
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xe9257109;
  }
  return;
}


/* ELF VA 0x0067ce7c | FUN_0077ce7c */

void FUN_0077ce7c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0067ce8c | FUN_0077ce8c */

void FUN_0077ce8c(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x678edb2a07630e11;
  local_40 = 0x99ef6201b6e0a04;
  if (((DAT_0098e340 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e340), iVar2 != 0)) {
    FUN_0077cf8c(&DAT_0098ea81,&local_40);
    __cxa_atexit(FUN_0077d01c,&DAT_0098ea81,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0077ce70 with catch @ 0077cf2c */
    FUN_00850a04(&DAT_0098e340);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0067cf64 | FUN_0077cf64 */

void FUN_0077cf64(ulong *param_1)

{
  if ((char)param_1[2] != '\0') {
    *(undefined1 *)(param_1 + 2) = 0;
    param_1[1] = param_1[1] ^ 0x67f7a945730d6b67;
    *param_1 = *param_1 ^ 0x67f7a945730d6b67;
  }
  return;
}


/* ELF VA 0x0067cf8c | FUN_0077cf8c */

void FUN_0077cf8c(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0067d01c | FUN_0077d01c */

void FUN_0077d01c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* ELF VA 0x0067d028 | FUN_0077d028 */

void FUN_0077d028(void)

{
  int iVar1;
  
                    /* try { // try from 0077d058 to 0087d0a7 has its CatchHandler @ 0077cf44 */
  if (((DAT_0098e358 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e358), iVar1 != 0)) {
    DAT_0098ea18 = 0x88dc72f0cd284c00;
    DAT_0098ea20 = 0xd122400e;
    DAT_0098ea24 = 0x195;
    __cxa_atexit(FUN_0077d10c,&DAT_0098ea18,&PTR_LOOP_008764b0);
                    /* try { // try from 0077d0a8 to 0087d0af has its CatchHandler @ 0077d20c */
    FUN_00850a04(&DAT_0098e358);
    return;
  }
                    /* try { // try from 0077d050 to 0087d057 has its CatchHandler @ 0077d1e0 */
  return;
}


/* ELF VA 0x0067d0b8 | FUN_0077d0b8 */

void FUN_0077d0b8(ulong *param_1)

{
                    /* try { // try from 0077d0c0 to 0087d0cb has its CatchHandler @ 0077d1c8 */
  if (*(char *)((long)param_1 + 0xd) != '\0') {
                    /* try { // try from 0077d0d4 to 0087d0d7 has its CatchHandler @ 0077d1c4 */
                    /* try { // try from 0077d0d8 to 0087d137 has its CatchHandler @ 0077cf44 */
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x95;
    *param_1 = *param_1 ^ 0xe7bf2d95a54b2d63;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0xa54b2d63;
  }
  return;
}


/* ELF VA 0x0067d10c | FUN_0077d10c */

void FUN_0077d10c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0067d11c | FUN_0077d11c */

void FUN_0077d11c(void)

{
  return;
}


/* ELF VA 0x0067d124 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0067d12c | FUN_0077d12c */

void FUN_0077d12c(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
                    /* try { // try from 0077d138 to 0087d13f has its CatchHandler @ 0077d1f8 */
                    /* try { // try from 0077d140 to 0087d15f has its CatchHandler @ 0077cf44 */
  puVar1 = (undefined8 *)FUN_0086ab34(0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_00878c20;
  puVar1[2] = uVar3;
  puVar1[1] = uVar2;
                    /* try { // try from 0077d160 to 0087d167 has its CatchHandler @ 0077d1cc */
                    /* try { // try from 0077d168 to 0087d177 has its CatchHandler @ 0077d1c0 */
  return;
}


/* ELF VA 0x0067d16c | FUN_0077d16c */

void FUN_0077d16c(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_2 = &PTR_FUN_00878c20;
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[2] = *(undefined8 *)(param_1 + 0x10);
  param_2[1] = uVar1;
  return;
}


/* ELF VA 0x0067d188 | FUN_0077d188 */

void FUN_0077d188(void)

{
  return;
}


/* ELF VA 0x0067d190 | <EXTERNAL>::free */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void free(void *__ptr)

{
  free(__ptr);
  return;
}


/* ELF VA 0x0067d198 | FUN_0077d198 */

void FUN_0077d198(long param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
                    /* try { // try from 0077d1a0 to 0087d1a7 has its CatchHandler @ 0077d1e0 */
  FUN_0077d1d8(param_1 + 8,param_2,param_3,*param_4);
  return;
}


/* ELF VA 0x0067d1a8 | FUN_0077d1a8 */

long FUN_0077d1a8(long param_1,long param_2)

{
  param_1 = param_1 + 8;
                    /* catch() { ... } // from try @ 0077d168 with catch @ 0077d1c0 */
  if (*(char **)(param_2 + 8) !=
      "ZN6Sborks5Stock14CacheInventoryERKNSt6__ndk14__fs10filesystem4pathEEUlS6_RKNS1_12basic_stringIcNS1_11char_traitsIcEENS1_9allocatorIcEEEEjE_"
     ) {
    param_1 = 0;
  }
                    /* catch() { ... } // from try @ 0077d0d4 with catch @ 0077d1c4 */
  return param_1;
}


/* ELF VA 0x0067d1c8 | FUN_0077d1c8 */

undefined ** FUN_0077d1c8(void)

{
  return &PTR_PTR_00878c90;
}


/* ELF VA 0x0067d1d8 | FUN_0077d1d8 */

/* WARNING: Removing unreachable block (ram,0x0077d6f0) */
/* WARNING: Removing unreachable block (ram,0x0077d3d0) */
/* WARNING: Removing unreachable block (ram,0x0077d6f4) */
/* WARNING: Type propagation algorithm not settling */

void FUN_0077d1d8(long *param_1,undefined8 param_2,byte *param_3,uint param_4)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  long lVar4;
  __dev_t _Var5;
  __nlink_t _Var6;
  int iVar7;
  long lVar8;
  ulong *puVar9;
  size_t __n;
  ulong *puVar10;
  long *plVar11;
  byte *pbVar12;
  size_t sVar13;
  undefined1 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  char *pcVar17;
  ulong uVar18;
  ulong uVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  undefined1 auVar38 [16];
  ulong local_1e0;
  ulong uStack_1d8;
  void *local_1d0;
  undefined1 local_1c0 [8];
  undefined8 local_1b8;
  stat local_1b0;
  ulong local_120;
  byte *local_118;
  ulong local_110;
  ulong uStack_108;
  void *local_100;
  long local_f8;
  long *local_f0;
  long local_e8;
  long *local_e0;
  long local_d8;
  long *local_d0;
  undefined4 local_c8;
  undefined3 uStack_c4;
  undefined8 local_c0;
  ulong uStack_b8;
  char *local_b0;
  ulong local_a8;
  __time_t local_a0;
  undefined8 uStack_98;
  long local_88;
  
                    /* catch() { ... } // from try @ 0077d050 with catch @ 0077d1e0
                       catch() { ... } // from try @ 0077d1a0 with catch @ 0077d1e0 */
                    /* catch() { ... } // from try @ 0077d138 with catch @ 0077d1f8 */
  lVar4 = tpidr_el0;
                    /* catch() { ... } // from try @ 0077d0a8 with catch @ 0077d20c */
  local_88 = *(long *)(lVar4 + 0x28);
  if (param_4 < 0x11) {
    FUN_008506b4(&local_1b0,param_2,0);
    if ((byte)local_1b0.st_dev != '\x03') {
      FUN_0084cb48(&local_d8,param_2,0,0);
      local_e0 = local_d0;
      if (local_d0 == (long *)0x0) {
        local_e0 = (long *)0x0;
LAB_0077d2b8:
        local_e8 = local_d8;
        local_f8 = 0;
        local_f0 = (long *)0x0;
      }
      else {
        FUN_0086d320(1,local_d0 + 1);
        plVar11 = local_d0;
        local_e8 = local_d8;
        if (local_d0 == (long *)0x0) goto LAB_0077d2b8;
        FUN_0086d320(1,local_d0 + 1);
        local_f8 = 0;
        local_f0 = (long *)0x0;
        lVar8 = FUN_0086d350(0xffffffffffffffff,plVar11 + 1);
        if (lVar8 == 0) {
                    /* try { // try from 0077d298 to 0087d33b has its CatchHandler @ 0077d298
                       catch() { ... } // from try @ 0077d298 with catch @ 0077d298
                       catch() { ... } // from try @ 0077d3fc with catch @ 0077d298
                       catch() { ... } // from try @ 0077d5d0 with catch @ 0077d298
                       catch() { ... } // from try @ 0077d960 with catch @ 0077d298
                       catch() { ... } // from try @ 0077daac with catch @ 0077d298
                       catch() { ... } // from try @ 0077dbb0 with catch @ 0077d298
                       catch() { ... } // from try @ 0077dc1c with catch @ 0077d298
                       catch() { ... } // from try @ 0077de2c with catch @ 0077d298
                       catch() { ... } // from try @ 0077e128 with catch @ 0077d298 */
          (**(code **)(*plVar11 + 0x10))(plVar11);
          FUN_00825464(plVar11);
        }
      }
      pbVar22 = (byte *)((ulong)&local_1b0 | 1);
      pbVar23 = (byte *)((ulong)(local_1b0.__unused + 2) | 1);
      while (plVar11 = local_f0, local_e8 != local_f8) {
        puVar9 = (ulong *)FUN_0084d234(&local_e8);
        if ((1 << (ulong)(*(byte *)((long)puVar9 + 0x49) & 0x1f) & 0x24U) == 0) {
          if (*(byte *)((long)puVar9 + 0x49) == 0) {
            FUN_008506b4(&local_1b0,puVar9,0);
            if ((byte)local_1b0.st_dev != '\x03') goto LAB_0077d364;
          }
LAB_0077deac:
          uVar15 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 0077dd70 with catch @ 0077deb4 */
          uVar16 = FUN_0077e31c(&local_1b0);
          FUN_008257ac(uVar15,uVar16);
                    /* catch() { ... } // from try @ 0077ddc0 with catch @ 0077ded4 */
          if (*(long *)(lVar4 + 0x28) == local_88) {
                    /* catch() { ... } // from try @ 0077dd40 with catch @ 0077dee8 */
                    /* WARNING: Subroutine does not return */
            FUN_0086ad7c(uVar15,&PTR_PTR_0087b328,FUN_00850f64);
          }
          goto LAB_0077e254;
        }
                    /* try { // try from 0077d33c to 0087d343 has its CatchHandler @ 0077e098 */
        if ((byte)puVar9[9] == 3) goto LAB_0077deac;
LAB_0077d364:
                    /* try { // try from 0077d368 to 0087d373 has its CatchHandler @ 0077e074 */
        if (((DAT_0098dff8 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0098dff8), iVar7 != 0)) {
                    /* try { // try from 0077dd24 to 0087dd2b has its CatchHandler @ 0077dfac */
          DAT_0098dff0 = (byte *)FUN_0077e9c4(&local_1b0);
                    /* try { // try from 0077dd2c to 0087dd2f has its CatchHandler @ 0077df84 */
          if (DAT_0098dff0[2] != 0) {
                    /* try { // try from 0077dd30 to 0087dd3f has its CatchHandler @ 0077df68 */
            DAT_0098dff0[2] = 0;
                    /* try { // try from 0077dd40 to 0087dd4f has its CatchHandler @ 0077dee8 */
            *DAT_0098dff0 = *DAT_0098dff0 ^ 0x37;
            DAT_0098dff0[1] = DAT_0098dff0[1] ^ 0xe7;
          }
          FUN_00850a04(&DAT_0098dff8);
        }
        pbVar12 = DAT_0098dff0;
        bVar24 = *param_3;
        sVar13 = (ulong)(bVar24 >> 1);
                    /* try { // try from 0077d390 to 0087d397 has its CatchHandler @ 0077e03c */
        if ((bVar24 & 1) != 0) {
          sVar13 = *(size_t *)(param_3 + 8);
        }
        __n = strlen((char *)DAT_0098dff0);
        uVar18 = sVar13 + __n;
        if (0xffffffffffffffef < uVar18) {
                    /* catch() { ... } // from try @ 0077dcf8 with catch @ 0077df00 */
          if (*(long *)(lVar4 + 0x28) == local_88) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_c0);
          }
          goto LAB_0077e254;
        }
        if (uVar18 < 0x17) {
          uStack_b8 = 0;
          local_b0 = (char *)0x0;
          local_c0 = (ulong)(byte)(((uint)uVar18 & 0xff) << 1);
          pcVar17 = (char *)((ulong)&local_c0 | 1);
        }
        else {
          uVar1 = (uVar18 | 0xf) + 1;
          local_b0 = (char *)FUN_0086ab34(uVar1);
          local_c0 = uVar1 | 1;
          uStack_b8 = uVar18;
          pcVar17 = local_b0;
        }
        if (sVar13 != 0) {
                    /* try { // try from 0077d3d8 to 0087d3fb has its CatchHandler @ 0077e030 */
          pbVar20 = param_3 + 1;
          if ((bVar24 & 1) != 0) {
            pbVar20 = *(byte **)(param_3 + 0x10);
          }
          memmove(pcVar17,pbVar20,sVar13);
        }
        if (__n != 0) {
                    /* try { // try from 0077d3fc to 0087d537 has its CatchHandler @ 0077d298 */
          memmove(pcVar17 + sVar13,pbVar12,__n);
        }
        (pcVar17 + sVar13)[__n] = '\0';
        auVar38 = FUN_00823998(puVar9);
        uVar18 = auVar38._8_8_;
        if (0xffffffffffffffef < uVar18) {
          if (*(long *)(lVar4 + 0x28) == local_88) {
                    /* WARNING: Subroutine does not return */
            FUN_002e4b14(&local_1b0);
          }
          goto LAB_0077e254;
        }
        if (uVar18 < 0x17) {
          local_1b0.st_dev = CONCAT71(local_1b0.st_dev._1_7_,(char)(auVar38._8_4_ << 1));
          pbVar12 = pbVar22;
          if (uVar18 != 0) goto LAB_0077d4a0;
        }
        else {
          uVar1 = (uVar18 | 0xf) + 1;
          pbVar12 = (byte *)FUN_0086ab34(uVar1);
          local_1b0.st_dev = uVar1 | 1;
          local_1b0.st_ino = uVar18;
          local_1b0.st_nlink = (__nlink_t)pbVar12;
LAB_0077d4a0:
          memmove(pbVar12,auVar38._0_8_,uVar18);
        }
        _Var6 = local_1b0.st_nlink;
        _Var5 = local_1b0.st_dev;
        pbVar12[uVar18] = 0;
        uVar2 = *(undefined4 *)(pbVar22 + 3);
        local_c8._0_3_ = (undefined3)*(undefined4 *)pbVar22;
        local_c8._3_1_ = (undefined1)uVar2;
        uStack_c4 = (undefined3)((uint)uVar2 >> 8);
        if ((local_1b0.st_dev & 1) == 0) {
          bVar24 = 0;
          local_1b0.__unused[2]._0_1_ = (byte)local_1b0.st_dev;
          *(undefined4 *)pbVar23 = local_c8;
          *(undefined4 *)(pbVar23 + 3) = uVar2;
          local_120 = local_1b0.st_ino;
          local_118 = (byte *)local_1b0.st_nlink;
        }
        else {
          FUN_002f188c(local_1b0.__unused + 2,local_1b0.st_nlink);
          bVar24 = (byte)local_1b0.__unused[2] & 1;
        }
        uVar18 = (ulong)((byte)local_1b0.__unused[2] >> 1);
        pbVar12 = pbVar23;
        if (bVar24 != 0) {
          uVar18 = local_120;
          pbVar12 = local_118;
        }
        puVar10 = (ulong *)FUN_0081b7f0(&local_c0,pbVar12,uVar18);
        local_100 = (void *)puVar10[2];
        uStack_108 = puVar10[1];
        local_110 = *puVar10;
                    /* try { // try from 0077d538 to 0087d543 has its CatchHandler @ 0077e02c */
        puVar10[1] = 0;
        puVar10[2] = 0;
        *puVar10 = 0;
        if (((byte)local_1b0.__unused[2] & 1) == 0) {
                    /* try { // try from 0077d550 to 0087d55f has its CatchHandler @ 0077e028 */
          if ((_Var5 & 1) != 0) goto LAB_0077d5cc;
LAB_0077d554:
          if ((local_c0 & 1) != 0) goto LAB_0077d5dc;
LAB_0077d55c:
          if ((1 << (ulong)(*(byte *)((long)puVar9 + 0x49) & 0x1f) & 0x13U) == 0) goto LAB_0077d5f8;
LAB_0077d570:
                    /* try { // try from 0077d578 to 0087d583 has its CatchHandler @ 0077e020 */
          FUN_00850688(&local_1b0,puVar9,0);
          if ((byte)local_1b0.st_dev == '\x02') goto LAB_0077d604;
LAB_0077d58c:
          if ((1 << (ulong)(*(byte *)((long)puVar9 + 0x49) & 0x1f) & 0x13U) == 0) {
            bVar24 = (byte)puVar9[9];
          }
          else {
            FUN_00850688(&local_1b0,puVar9,0);
            bVar24 = (byte)local_1b0.st_dev;
          }
          if (bVar24 == 1) {
            auVar38 = FUN_00823ba0(puVar9);
            uVar18 = auVar38._8_8_;
            if (0xffffffffffffffef < uVar18) {
LAB_0077df4c:
                    /* catch() { ... } // from try @ 0077dc64 with catch @ 0077df54 */
                    /* catch() { ... } // from try @ 0077ddb0 with catch @ 0077df58 */
              if (*(long *)(lVar4 + 0x28) == local_88) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0077dbf8 with catch @ 0077df64 */
                FUN_002e4b14(&local_1b0);
              }
              goto LAB_0077e254;
            }
            if (uVar18 < 0x17) {
              local_1b0.st_dev = CONCAT71(local_1b0.st_dev._1_7_,(char)(auVar38._8_4_ << 1));
              pbVar12 = pbVar22;
              if (uVar18 != 0) goto LAB_0077d698;
            }
            else {
              uVar1 = (uVar18 | 0xf) + 1;
              pbVar12 = (byte *)FUN_0086ab34(uVar1);
              local_1b0.st_dev = uVar1 | 1;
              local_1b0.st_ino = uVar18;
              local_1b0.st_nlink = (__nlink_t)pbVar12;
LAB_0077d698:
              memmove(pbVar12,auVar38._0_8_,uVar18);
            }
            _Var6 = local_1b0.st_nlink;
            pbVar12[uVar18] = 0;
                    /* try { // try from 0077d6ac to 0087d79f has its CatchHandler @ 0077e108 */
            uVar2 = *(undefined4 *)(pbVar22 + 3);
            local_c0._0_7_ = CONCAT43(uVar2,(int3)*(undefined4 *)pbVar22);
            uVar18 = local_c0;
            pbVar12 = pbVar23;
            if ((local_1b0.st_dev & 1) == 0) {
              *(undefined4 *)pbVar23 = (undefined4)local_c0;
              *(undefined4 *)(pbVar23 + 3) = uVar2;
              uVar1 = (ulong)((byte)local_1b0.st_dev >> 1);
              local_1b0.__unused[2]._0_1_ = (byte)local_1b0.st_dev;
              local_120 = local_1b0.st_ino;
              local_118 = (byte *)local_1b0.st_nlink;
              local_c0 = uVar18;
            }
            else {
              FUN_002f188c(local_1b0.__unused + 2,local_1b0.st_nlink);
              free((void *)_Var6);
              uVar1 = (ulong)((byte)local_1b0.__unused[2] >> 1);
              if (((byte)local_1b0.__unused[2] & 1) != 0) {
                uVar1 = local_120;
                pbVar12 = local_118;
              }
            }
            if (uVar1 != 0) {
              pbVar20 = pbVar12;
              if (7 < uVar1) {
                if (uVar1 < 0x10) {
                  uVar19 = 0;
                }
                else {
                  uVar19 = uVar1 & 0xfffffffffffffff0;
                  pbVar20 = pbVar12 + 7;
                  uVar18 = uVar19;
                  do {
                    uVar16 = *(undefined8 *)(pbVar20 + 1);
                    uVar15 = *(undefined8 *)(pbVar20 + -7);
                    bVar24 = (byte)((ulong)uVar15 >> 8);
                    bVar25 = (byte)((ulong)uVar15 >> 0x10);
                    bVar26 = (byte)((ulong)uVar15 >> 0x18);
                    bVar27 = (byte)((ulong)uVar15 >> 0x20);
                    bVar28 = (byte)((ulong)uVar15 >> 0x28);
                    bVar29 = (byte)((ulong)uVar15 >> 0x30);
                    bVar30 = (byte)((ulong)uVar15 >> 0x38);
                    bVar31 = (byte)((ulong)uVar16 >> 8);
                    bVar32 = (byte)((ulong)uVar16 >> 0x10);
                    bVar33 = (byte)((ulong)uVar16 >> 0x18);
                    bVar34 = (byte)((ulong)uVar16 >> 0x20);
                    bVar35 = (byte)((ulong)uVar16 >> 0x28);
                    bVar36 = (byte)((ulong)uVar16 >> 0x30);
                    bVar37 = (byte)((ulong)uVar16 >> 0x38);
                    if ((byte)((byte)uVar15 + 0xbf) < 0x1a) {
                      pbVar20[-7] = (byte)uVar15 | 0x20;
                    }
                    if ((byte)(bVar24 + 0xbf) < 0x1a) {
                    /* try { // try from 0077d988 to 0087d98f has its CatchHandler @ 0077e00c */
                      pbVar20[-6] = bVar24 | 0x20;
                    }
                    if ((byte)(bVar25 + 0xbf) < 0x1a) {
                      pbVar20[-5] = bVar25 | 0x20;
                    }
                    if ((byte)(bVar26 + 0xbf) < 0x1a) {
                      pbVar20[-4] = bVar26 | 0x20;
                    }
                    if ((byte)(bVar27 + 0xbf) < 0x1a) {
                      pbVar20[-3] = bVar27 | 0x20;
                    }
                    if ((byte)(bVar28 + 0xbf) < 0x1a) {
                      pbVar20[-2] = bVar28 | 0x20;
                    }
                    if ((byte)(bVar29 + 0xbf) < 0x1a) {
                      pbVar20[-1] = bVar29 | 0x20;
                    }
                    if ((byte)(bVar30 + 0xbf) < 0x1a) {
                      *pbVar20 = bVar30 | 0x20;
                    }
                    if ((byte)((byte)uVar16 + 0xbf) < 0x1a) {
                    /* try { // try from 0077d918 to 0087d91b has its CatchHandler @ 0077e014 */
                      pbVar20[1] = (byte)uVar16 | 0x20;
                    }
                    if ((byte)(bVar31 + 0xbf) < 0x1a) {
                    /* try { // try from 0077d9fc to 0087da0b has its CatchHandler @ 0077e10c */
                      pbVar20[2] = bVar31 | 0x20;
                    }
                    if ((byte)(bVar32 + 0xbf) < 0x1a) {
                      pbVar20[3] = bVar32 | 0x20;
                    /* try { // try from 0077d940 to 0087d95f has its CatchHandler @ 0077e010 */
                    }
                    if ((byte)(bVar33 + 0xbf) < 0x1a) {
                      pbVar20[4] = bVar33 | 0x20;
                    /* try { // try from 0077da20 to 0087da27 has its CatchHandler @ 0077e0dc */
                    }
                    if ((byte)(bVar34 + 0xbf) < 0x1a) {
                      pbVar20[5] = bVar34 | 0x20;
                    }
                    if ((byte)(bVar35 + 0xbf) < 0x1a) {
                      pbVar20[6] = bVar35 | 0x20;
                    }
                    if ((byte)(bVar36 + 0xbf) < 0x1a) {
                      pbVar20[7] = bVar36 | 0x20;
                    }
                    if ((byte)(bVar37 + 0xbf) < 0x1a) {
                    /* try { // try from 0077da4c to 0087da53 has its CatchHandler @ 0077e0cc */
                    /* try { // try from 0077da54 to 0087da63 has its CatchHandler @ 0077e0fc */
                      pbVar20[8] = bVar37 | 0x20;
                    }
                    uVar18 = uVar18 - 0x10;
                    pbVar20 = pbVar20 + 0x10;
                  } while (uVar18 != 0);
                  if (uVar1 == uVar19) goto LAB_0077da64;
                  if (((uint)uVar1 >> 3 & 1) == 0) {
                    pbVar20 = pbVar12 + uVar19;
                    goto LAB_0077dce0;
                  }
                }
                uVar18 = uVar1 & 0xfffffffffffffff8;
                pbVar20 = pbVar12 + uVar18;
                lVar8 = uVar19 - uVar18;
                pbVar21 = pbVar12 + uVar19 + 3;
                do {
                  uVar15 = *(undefined8 *)(pbVar21 + -3);
                  bVar24 = (byte)((ulong)uVar15 >> 8);
                  bVar25 = (byte)((ulong)uVar15 >> 0x10);
                  bVar26 = (byte)((ulong)uVar15 >> 0x18);
                  bVar27 = (byte)((ulong)uVar15 >> 0x20);
                  bVar28 = (byte)((ulong)uVar15 >> 0x28);
                  bVar29 = (byte)((ulong)uVar15 >> 0x30);
                  bVar30 = (byte)((ulong)uVar15 >> 0x38);
                  if ((byte)((byte)uVar15 + 0xbf) < 0x1a) {
                    pbVar21[-3] = (byte)uVar15 | 0x20;
                  }
                  if ((byte)(bVar24 + 0xbf) < 0x1a) {
                    pbVar21[-2] = bVar24 | 0x20;
                  }
                  if ((byte)(bVar25 + 0xbf) < 0x1a) {
                    pbVar21[-1] = bVar25 | 0x20;
                  }
                  if ((byte)(bVar26 + 0xbf) < 0x1a) {
                    *pbVar21 = bVar26 | 0x20;
                  }
                  if ((byte)(bVar27 + 0xbf) < 0x1a) {
                    pbVar21[1] = bVar27 | 0x20;
                  }
                  if ((byte)(bVar28 + 0xbf) < 0x1a) {
                    pbVar21[2] = bVar28 | 0x20;
                  }
                  if ((byte)(bVar29 + 0xbf) < 0x1a) {
                    pbVar21[3] = bVar29 | 0x20;
                  }
                  if ((byte)(bVar30 + 0xbf) < 0x1a) {
                    pbVar21[4] = bVar30 | 0x20;
                  }
                  lVar8 = lVar8 + 8;
                  pbVar21 = pbVar21 + 8;
                } while (lVar8 != 0);
                if (uVar1 == uVar18) goto LAB_0077da64;
              }
LAB_0077dce0:
              do {
                    /* try { // try from 0077dcf8 to 0087dcff has its CatchHandler @ 0077df00 */
                    /* try { // try from 0077dd00 to 0087dd0f has its CatchHandler @ 0077dff4 */
                if (*pbVar20 - 0x41 < 0x1a) {
                  *pbVar20 = *pbVar20 | 0x20;
                }
                pbVar20 = pbVar20 + 1;
              } while (pbVar20 != pbVar12 + uVar1);
            }
LAB_0077da64:
                    /* try { // try from 0077dd70 to 0087dd77 has its CatchHandler @ 0077deb4 */
            if (((DAT_0098e018 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0098e018), iVar7 != 0)) {
              FUN_0077ea5c(&local_1b0);
              DAT_0098e010 = (char *)FUN_0077eaec();
              FUN_00850a04(&DAT_0098e018);
            }
            pcVar17 = DAT_0098e010;
                    /* try { // try from 0077da78 to 0087da7f has its CatchHandler @ 0077e0bc */
                    /* try { // try from 0077da80 to 0087da8f has its CatchHandler @ 0077e0b0 */
            sVar13 = strlen(DAT_0098e010);
            uVar18 = (ulong)((byte)local_1b0.__unused[2] >> 1);
            if (((byte)local_1b0.__unused[2] & 1) != 0) {
              uVar18 = local_120;
            }
            if (sVar13 == uVar18) {
                    /* try { // try from 0077daa4 to 0087daab has its CatchHandler @ 0077dfc8 */
              if (sVar13 == 0xffffffffffffffff) {
                    /* catch() { ... } // from try @ 0077dd30 with catch @ 0077df68 */
                    /* catch() { ... } // from try @ 0077dc94 with catch @ 0077df6c */
                if (*(long *)(lVar4 + 0x28) == local_88) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0077ddac with catch @ 0077df80 */
                  FUN_002e4a70(local_1b0.__unused + 2);
                }
                goto LAB_0077e254;
              }
                    /* try { // try from 0077daac to 0087dabf has its CatchHandler @ 0077d298 */
              pbVar12 = pbVar23;
              if (((byte)local_1b0.__unused[2] & 1) != 0) {
                pbVar12 = local_118;
              }
              iVar7 = memcmp(pbVar12,pcVar17,sVar13);
                    /* try { // try from 0077dac0 to 0087dacf has its CatchHandler @ 0077dff8 */
              if (iVar7 != 0) goto LAB_0077dac4;
LAB_0077db44:
              pcVar17 = (char *)param_1[1];
              if (*pcVar17 == '\x01') {
                uVar18 = *(ulong *)(*(long *)(pcVar17 + 8) + 0x10);
LAB_0077db7c:
                if (0xfff < uVar18) {
                    /* catch() { ... } // from try @ 0077d390 with catch @ 0077e03c */
                  uVar15 = FUN_0086ac5c(0x10);
                  uVar16 = FUN_0077e3e0(&local_1b0);
                  FUN_008257ac(uVar15,uVar16);
                  if (*(long *)(lVar4 + 0x28) == local_88) {
                    /* catch() { ... } // from try @ 0077d368 with catch @ 0077e074 */
                    /* WARNING: Subroutine does not return */
                    FUN_0086ad7c(uVar15,&PTR_PTR_0087b328,FUN_00850f64);
                  }
                  goto LAB_0077e254;
                }
              }
              else if (*pcVar17 == '\x02') {
                uVar18 = (*(long **)(pcVar17 + 8))[1] - **(long **)(pcVar17 + 8) >> 4;
                goto LAB_0077db7c;
              }
              local_1b0.st_ino = 0;
              local_1b0.st_dev = 0;
              local_1b0.st_mode = 0;
              local_1b0.st_uid = 0;
              local_1b0.st_nlink = 0;
              local_1b0.st_rdev = 0;
              local_1b0.st_gid = 0;
              local_1b0.__pad0 = 0;
              local_1b0.st_blksize = 0;
              local_1b0.st_size = 0;
              local_1b0.st_atim.tv_sec = 0;
              local_1b0.st_blocks = 0;
              local_1b0.st_mtim.tv_sec = 0;
              local_1b0.st_atim.tv_nsec = 0;
              local_1b0.st_ctim.tv_sec = 0;
              local_1b0.st_mtim.tv_nsec = 0;
              local_1b0.__unused[0] = 0;
              local_1b0.st_ctim.tv_nsec = 0;
              if ((*puVar9 & 1) == 0) {
                uStack_b8 = puVar9[1];
                local_c0 = *puVar9;
                local_b0 = (char *)puVar9[2];
                    /* try { // try from 0077dbac to 0087dbaf has its CatchHandler @ 0077dff0 */
                    /* try { // try from 0077dbb0 to 0087dbc7 has its CatchHandler @ 0077d298 */
              }
              else {
                FUN_002f188c(&local_c0,puVar9[2],puVar9[1]);
              }
                    /* try { // try from 0077dbc8 to 0087dbd7 has its CatchHandler @ 0077df9c */
              pcVar17 = (char *)((ulong)&local_c0 | 1);
              if ((local_c0 & 1) != 0) {
                pcVar17 = local_b0;
              }
              iVar7 = stat(pcVar17,&local_1b0);
              if ((local_c0 & 1) != 0) {
                free(local_b0);
              }
              if (iVar7 != 0) {
                uVar15 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 0077dd24 with catch @ 0077dfac */
                uVar16 = FUN_0077e4a4(&local_c0);
                    /* catch() { ... } // from try @ 0077daf0 with catch @ 0077dfbc */
                FUN_008257ac(uVar15,uVar16);
                    /* catch() { ... } // from try @ 0077dc84 with catch @ 0077dfc0 */
                    /* catch() { ... } // from try @ 0077dc7c with catch @ 0077dfc4 */
                    /* catch() { ... } // from try @ 0077daa4 with catch @ 0077dfc8 */
                if (*(long *)(lVar4 + 0x28) == local_88) {
                    /* catch() { ... } // from try @ 0077dc18 with catch @ 0077dfe4 */
                    /* WARNING: Subroutine does not return */
                  FUN_0086ad7c(uVar15,&PTR_PTR_0087b328,FUN_00850f64);
                }
                goto LAB_0077e254;
              }
                    /* try { // try from 0077dbf8 to 0087dc0f has its CatchHandler @ 0077df64 */
              uStack_b8 = FUN_0085023c(puVar9,0);
              local_c0 = 6;
              local_b0 = (char *)0x0;
                    /* try { // try from 0077dc18 to 0087dc1b has its CatchHandler @ 0077dfe4 */
              local_a8 = 5;
                    /* try { // try from 0077dc1c to 0087dc33 has its CatchHandler @ 0077d298 */
              local_a0 = local_1b0.st_mtim.tv_sec;
              uStack_98 = 0;
                    /* try { // try from 0077dc34 to 0087dc43 has its CatchHandler @ 0077df88 */
              FUN_003733d0(local_1c0,&local_c0,2,1,2);
              lVar8 = param_1[1];
              if ((local_110 & 1) == 0) {
                uStack_1d8 = uStack_108;
                local_1e0 = local_110;
                local_1d0 = local_100;
              }
              else {
                    /* try { // try from 0077dc64 to 0087dc7b has its CatchHandler @ 0077df54 */
                FUN_002f188c(&local_1e0,local_100,uStack_108);
              }
              puVar14 = (undefined1 *)FUN_00373d34(lVar8,&local_1e0);
              uVar3 = *puVar14;
                    /* try { // try from 0077dc7c to 0087dc83 has its CatchHandler @ 0077dfc4 */
              uVar15 = *(undefined8 *)(puVar14 + 8);
              *puVar14 = local_1c0[0];
                    /* try { // try from 0077dc84 to 0087dc93 has its CatchHandler @ 0077dfc0 */
              *(undefined8 *)(puVar14 + 8) = local_1b8;
                    /* try { // try from 0077dc94 to 0087dca3 has its CatchHandler @ 0077df6c */
              local_1c0[0] = uVar3;
              local_1b8 = uVar15;
              if ((local_1e0 & 1) != 0) {
                free(local_1d0);
              }
              FUN_00366678(&local_1b8,local_1c0[0]);
              FUN_00366678(&local_a0,local_a8 & 0xff);
                    /* try { // try from 0077dcc4 to 0087dccb has its CatchHandler @ 0077df34 */
              FUN_00366678(&uStack_b8,local_c0 & 0xff);
              bVar24 = (byte)local_1b0.__unused[2];
            }
            else {
LAB_0077dac4:
                    /* try { // try from 0077dda4 to 0087ddab has its CatchHandler @ 0077de80 */
                    /* try { // try from 0077ddac to 0087ddaf has its CatchHandler @ 0077df80 */
                    /* try { // try from 0077ddb0 to 0087ddbf has its CatchHandler @ 0077df58 */
              if (((DAT_0098e038 & 1) == 0) && (iVar7 = FUN_008508d4(&DAT_0098e038), iVar7 != 0)) {
                FUN_0077eb3c(&local_1b0);
                DAT_0098e030 = (char *)FUN_0077eaec();
                    /* try { // try from 0077ddc0 to 0087ddcf has its CatchHandler @ 0077ded4 */
                FUN_00850a04(&DAT_0098e038);
              }
              pcVar17 = DAT_0098e030;
              sVar13 = strlen(DAT_0098e030);
              bVar24 = (byte)local_1b0.__unused[2];
                    /* try { // try from 0077daf0 to 0087db07 has its CatchHandler @ 0077dfbc */
              uVar18 = (ulong)((byte)local_1b0.__unused[2] >> 1);
              if (((byte)local_1b0.__unused[2] & 1) != 0) {
                uVar18 = local_120;
              }
              if (sVar13 == uVar18) {
                if (sVar13 == 0xffffffffffffffff) {
                    /* catch() { ... } // from try @ 0077dd2c with catch @ 0077df84 */
                    /* catch() { ... } // from try @ 0077dc34 with catch @ 0077df88 */
                  if (*(long *)(lVar4 + 0x28) == local_88) {
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 0077dbc8 with catch @ 0077df9c */
                    FUN_002e4a70(local_1b0.__unused + 2);
                  }
                  goto LAB_0077e254;
                }
                pbVar12 = pbVar23;
                if (((byte)local_1b0.__unused[2] & 1) != 0) {
                  pbVar12 = local_118;
                }
                iVar7 = memcmp(pbVar12,pcVar17,sVar13);
                if (iVar7 == 0) goto LAB_0077db44;
              }
            }
            if ((bVar24 & 1) != 0) {
              free(local_118);
            }
          }
        }
        else {
                    /* try { // try from 0077d5c4 to 0087d5cf has its CatchHandler @ 0077e018 */
          free(local_118);
          if ((_Var5 & 1) == 0) goto LAB_0077d554;
LAB_0077d5cc:
                    /* try { // try from 0077d5d0 to 0087d623 has its CatchHandler @ 0077d298 */
          free((void *)_Var6);
          if ((local_c0 & 1) == 0) goto LAB_0077d55c;
LAB_0077d5dc:
          free(local_b0);
          if ((1 << (ulong)(*(byte *)((long)puVar9 + 0x49) & 0x1f) & 0x13U) != 0) goto LAB_0077d570;
LAB_0077d5f8:
          if ((byte)puVar9[9] != 2) goto LAB_0077d58c;
LAB_0077d604:
          plVar11 = *(long **)(*param_1 + 0x20);
          local_1b0.st_dev = CONCAT44(local_1b0.st_dev._4_4_,param_4 + 1);
          if (plVar11 == (long *)0x0) {
                    /* catch() { ... } // from try @ 0077dcc4 with catch @ 0077df34 */
            if (*(long *)(lVar4 + 0x28) == local_88) {
              FUN_0036da70();
              goto LAB_0077df4c;
            }
            goto LAB_0077e254;
          }
                    /* try { // try from 0077d624 to 0087d633 has its CatchHandler @ 0077e104 */
          (**(code **)(*plVar11 + 0x30))(plVar11,puVar9,&local_110,&local_1b0);
        }
        if ((local_110 & 1) != 0) {
          free(local_100);
        }
        FUN_0084ce24(&local_e8,0);
      }
                    /* try { // try from 0077ddf0 to 0087ddf7 has its CatchHandler @ 0077de60 */
      if ((local_f0 != (long *)0x0) &&
         (lVar8 = FUN_0086d350(0xffffffffffffffff,local_f0 + 1), lVar8 == 0)) {
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_00825464(plVar11);
      }
      plVar11 = local_e0;
                    /* try { // try from 0077de24 to 0087de2b has its CatchHandler @ 0077de2c */
      if ((local_e0 != (long *)0x0) &&
         (lVar8 = FUN_0086d350(0xffffffffffffffff,local_e0 + 1), lVar8 == 0)) {
                    /* catch() { ... } // from try @ 0077de24 with catch @ 0077de2c
                       try { // try from 0077de2c to 0087e11f has its CatchHandler @ 0077d298 */
        (**(code **)(*plVar11 + 0x10))(plVar11);
        FUN_00825464(plVar11);
      }
      if ((local_d0 != (long *)0x0) &&
         (lVar8 = FUN_0086d350(0xffffffffffffffff,local_d0 + 1), lVar8 == 0)) {
                    /* catch() { ... } // from try @ 0077ddf0 with catch @ 0077de60 */
        (**(code **)(*local_d0 + 0x10))(local_d0);
        FUN_00825464(local_d0);
      }
                    /* catch() { ... } // from try @ 0077dda4 with catch @ 0077de80 */
      if (*(long *)(lVar4 + 0x28) == local_88) {
        return;
      }
      goto LAB_0077e254;
    }
  }
                    /* catch() { ... } // from try @ 0077dbac with catch @ 0077dff0 */
                    /* catch() { ... } // from try @ 0077dd00 with catch @ 0077dff4 */
  uVar15 = FUN_0086ac5c(0x10);
                    /* catch() { ... } // from try @ 0077dac0 with catch @ 0077dff8 */
  uVar16 = FUN_0077e258(&local_1b0);
                    /* catch() { ... } // from try @ 0077d988 with catch @ 0077e00c */
  FUN_008257ac(uVar15,uVar16);
                    /* catch() { ... } // from try @ 0077d940 with catch @ 0077e010 */
                    /* catch() { ... } // from try @ 0077d918 with catch @ 0077e014 */
                    /* catch() { ... } // from try @ 0077d5c4 with catch @ 0077e018 */
                    /* catch() { ... } // from try @ 0077d578 with catch @ 0077e020 */
  if (*(long *)(lVar4 + 0x28) == local_88) {
                    /* catch() { ... } // from try @ 0077d550 with catch @ 0077e028 */
                    /* catch() { ... } // from try @ 0077d538 with catch @ 0077e02c */
                    /* catch() { ... } // from try @ 0077d3d8 with catch @ 0077e030 */
                    /* WARNING: Subroutine does not return */
    FUN_0086ad7c(uVar15,&PTR_PTR_0087b328,FUN_00850f64);
  }
LAB_0077e254:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0067e258 | FUN_0077e258 */

void FUN_0077e258(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0098df88 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098df88), iVar2 != 0)) {
    uVar3 = FUN_0077e568(&uStack_39);
    FUN_0077e734();
    DAT_0098df80 = uVar3;
    FUN_00850a04(&DAT_0098df88);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0098df80);
}


/* ELF VA 0x0067e31c | FUN_0077e31c */

void FUN_0077e31c(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 0077e344 to 0087e34f has its CatchHandler @ 0077e36c */
                    /* try { // try from 0077e350 to 0087e383 has its CatchHandler @ 0077e22c */
  if (((DAT_0098dfc0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098dfc0), iVar2 != 0)) {
    uVar3 = FUN_0077e770(&uStack_39);
    FUN_0077e958();
    DAT_0098dfb8 = uVar3;
    FUN_00850a04(&DAT_0098dfc0);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 0077e344 with catch @ 0077e36c */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0098dfb8);
}


/* ELF VA 0x0067e3e0 | FUN_0077e3e0 */

void FUN_0077e3e0(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0098e058 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e058), iVar2 != 0)) {
    uVar3 = FUN_0077ebcc(&uStack_39);
    FUN_0077edac();
    DAT_0098e050 = uVar3;
    FUN_00850a04(&DAT_0098e058);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0098e050);
}


/* ELF VA 0x0067e4a4 | FUN_0077e4a4 */

void FUN_0077e4a4(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 uStack_39;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((DAT_0098e090 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e090), iVar2 != 0)) {
    uVar3 = FUN_0077ee08(&uStack_39);
    FUN_0077efe8();
    DAT_0098e088 = uVar3;
    FUN_00850a04(&DAT_0098e090);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(DAT_0098e088);
}


/* ELF VA 0x0067e568 | FUN_0077e568 */

undefined * FUN_0077e568(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x96a7b7eea1ec32fa;
  local_40 = 0xdfa7fee7a8f93dd0;
  local_30 = 0xffbae5e4bdec36eb;
  if (((DAT_0098dfb0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098dfb0), iVar2 != 0)) {
    FUN_0077e654(&DAT_0098df90,&local_40);
    __cxa_atexit(FUN_0077e724,&DAT_0098df90,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098dfb0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0098df90;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0067e654 | FUN_0077e654 */

void FUN_0077e654(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0067e724 | FUN_0077e724 */

void FUN_0077e724(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0067e734 | FUN_0077e734 */

void FUN_0077e734(ulong *param_1)

{
  if ((char)param_1[3] != '\0') {
    *(undefined1 *)(param_1 + 3) = 0;
    param_1[1] = param_1[1] ^ 0xffc3978bc98f5399;
    *param_1 = *param_1 ^ 0xffc3978bc98f5399;
    param_1[2] = param_1[2] ^ 0xffc3978bc98f5399;
  }
  return;
}


/* ELF VA 0x0067e770 | FUN_0077e770 */

undefined * FUN_0077e770(void)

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
  uStack_48 = 0xb33d1a;
  local_50 = 0x1988aff2d7fe2a20;
  uStack_3d = 0x932a015697affecd;
  uStack_45 = 0x5c8ba2fad8;
  uStack_40 = 0xfd3a53;
  if (((DAT_0098dfe8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098dfe8), iVar2 != 0)) {
    FUN_0077e85c(&DAT_0098dfc8,&local_50);
    __cxa_atexit(FUN_0077e944,&DAT_0098dfc8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098dfe8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return &DAT_0098dfc8;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0067e85c | FUN_0077e85c */

void FUN_0077e85c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 0077e960 with catch @ 0077e8cc */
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
  return;
}


/* ELF VA 0x0067e944 | FUN_0077e944 */

void FUN_0077e944(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((long)param_1 + 0x17) = 0;
                    /* try { // try from 0077e950 to 0087e95f has its CatchHandler @ 0077e984 */
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0067e958 | FUN_0077e958 */

void FUN_0077e958(ulong *param_1)

{
                    /* try { // try from 0077e960 to 0087e9af has its CatchHandler @ 0077e8cc */
  if (*(char *)((long)param_1 + 0x1b) != '\0') {
                    /* catch() { ... } // from try @ 0077e950 with catch @ 0077e984 */
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x73;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x53;
    param_1[1] = param_1[1] ^ 0x39e3c19bbb935373;
    *param_1 = *param_1 ^ 0x39e3c19bbb935373;
    param_1[2] = param_1[2] ^ 0x39e3c19bbb935373;
    *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) ^ 0x93;
    *(undefined1 *)((long)param_1 + 0x1b) = 0;
  }
  return;
}


/* ELF VA 0x0067e9c4 | FUN_0077e9c4 */

undefined2 * FUN_0077e9c4(void)

{
  int iVar1;
  
  if (((DAT_0098e008 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e008), iVar1 != 0)) {
    DAT_0098e002 = 1;
    DAT_0098e000 = 0xe718;
    __cxa_atexit(FUN_0077ea50,&DAT_0098e000,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e008);
    return &DAT_0098e000;
  }
  return &DAT_0098e000;
}


/* ELF VA 0x0067ea50 | FUN_0077ea50 */

void FUN_0077ea50(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x0067ea5c | FUN_0077ea5c */

undefined4 * FUN_0077ea5c(void)

{
  int iVar1;
  
  if (((DAT_0098e028 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e028), iVar1 != 0)) {
    DAT_0098e020 = 0xe29139c3;
    DAT_0098e024 = 0x1b1;
    __cxa_atexit(FUN_0077eb2c,&DAT_0098e020,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e028);
    return &DAT_0098e020;
  }
  return &DAT_0098e020;
}


/* ELF VA 0x0067eaec | FUN_0077eaec */

void FUN_0077eaec(uint *param_1)

{
  if (*(char *)((long)param_1 + 5) != '\0') {
    *(undefined1 *)((long)param_1 + 5) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xb1;
    *param_1 = *param_1 ^ 0x81e15bed;
  }
  return;
}


/* ELF VA 0x0067eb2c | FUN_0077eb2c */

void FUN_0077eb2c(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0067eb3c | FUN_0077eb3c */

undefined4 * FUN_0077eb3c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0077eb8c with catch @ 0077eb40 */
  if (((DAT_0098e048 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e048), iVar1 != 0)) {
                    /* try { // try from 0077eb88 to 0087eb8b has its CatchHandler @ 0077ebc4 */
                    /* try { // try from 0077eb8c to 0087ebdb has its CatchHandler @ 0077eb40 */
    DAT_0098e040 = 0xf18821c3;
    DAT_0098e044 = 0x1b1;
    __cxa_atexit(FUN_0077eb2c,&DAT_0098e040,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e048);
                    /* catch() { ... } // from try @ 0077eb88 with catch @ 0077ebc4 */
    return &DAT_0098e040;
  }
  return &DAT_0098e040;
}


/* ELF VA 0x0067ebcc | FUN_0077ebcc */

undefined * FUN_0077ebcc(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
                    /* catch() { ... } // from try @ 0077ec28 with catch @ 0077ebdc */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xf625;
  local_50 = 0xefeaddcc071af210;
  uStack_3e = 0x9336e6f19cc54f16;
  uStack_46 = 0xa1fa8fc61b17;
  uStack_40 = 0xfc27;
  if (((DAT_0098e080 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e080), iVar2 != 0)) {
    FUN_0077ecb8(&DAT_0098e060,&local_50);
    __cxa_atexit(FUN_0077ed98,&DAT_0098e060,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e080);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0077ec24 to 0087ec27 has its CatchHandler @ 0077ecc8 */
                    /* try { // try from 0077ec28 to 0087ecdf has its CatchHandler @ 0077ebdc */
    return &DAT_0098e060;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0067ecb8 | FUN_0077ecb8 */

void FUN_0077ecb8(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x1a] = 1;
                    /* catch() { ... } // from try @ 0077ec24 with catch @ 0077ecc8 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* try { // try from 0077ece0 to 0087ed83 has its CatchHandler @ 0077ece0
                       catch() { ... } // from try @ 0077ece0 with catch @ 0077ece0
                       catch() { ... } // from try @ 0077ed98 with catch @ 0077ece0 */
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
                    /* try { // try from 0077ed84 to 0087ed97 has its CatchHandler @ 0077ee04 */
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  return;
}


/* ELF VA 0x0067ed98 | FUN_0077ed98 */

void FUN_0077ed98(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0067edac | FUN_0077edac */

void FUN_0077edac(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x53;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x93;
    param_1[1] = param_1[1] ^ 0x8183fda96f799353;
    *param_1 = *param_1 ^ 0x8183fda96f799353;
    param_1[2] = param_1[2] ^ 0x8183fda96f799353;
  }
                    /* catch() { ... } // from try @ 0077ed84 with catch @ 0077ee04 */
  return;
}


/* ELF VA 0x0067ee08 | FUN_0077ee08 */

undefined * FUN_0077ee08(void)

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
  uStack_48 = 0x2245;
                    /* catch() { ... } // from try @ 0077ee78 with catch @ 0077ee2c */
  local_50 = 0xb249a7ce67552272;
  uStack_3e = 0x4354b700bbc27b5a;
  uStack_46 = 0xa90ab2c2294f;
  uStack_40 = 0x6354;
  if (((DAT_0098e0b8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e0b8), iVar2 != 0)) {
    FUN_0077eef4(&DAT_0098e098,&local_50);
                    /* catch() { ... } // from try @ 0077ee74 with catch @ 0077eeb0 */
    __cxa_atexit(FUN_0077efd4,&DAT_0098e098,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e0b8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* try { // try from 0077ee74 to 0087ee77 has its CatchHandler @ 0077eeb0 */
                    /* try { // try from 0077ee78 to 0087eec7 has its CatchHandler @ 0077ee2c */
    return &DAT_0098e098;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0067eef4 | FUN_0077eef4 */

void FUN_0077eef4(undefined1 *param_1,undefined1 *param_2)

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
                    /* try { // try from 0077ef4c to 0087ef5b has its CatchHandler @ 0077ef80 */
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
                    /* try { // try from 0077ef5c to 0087efab has its CatchHandler @ 0077eec8 */
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
                    /* catch() { ... } // from try @ 0077ef4c with catch @ 0077ef80 */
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


/* ELF VA 0x0067efd4 | FUN_0077efd4 */

void FUN_0077efd4(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0067efe8 | FUN_0077efe8 */

void FUN_0077efe8(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0x31;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x43;
    param_1[1] = param_1[1] ^ 0xc169d3a1093b4331;
    *param_1 = *param_1 ^ 0xc169d3a1093b4331;
    param_1[2] = param_1[2] ^ 0xc169d3a1093b4331;
  }
  return;
}


/* ELF VA 0x0067f044 | FUN_0077f044 */

void FUN_0077f044(long *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  long local_60 [5];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (param_2 != param_1) {
    plVar2 = (long *)param_1[4];
    plVar3 = (long *)param_2[4];
    if (plVar2 == param_1) {
      if (plVar3 == param_2) {
        (**(code **)(*param_1 + 0x18))(param_1,local_60);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = 0;
        (**(code **)(*(long *)param_2[4] + 0x18))((long *)param_2[4],param_1);
        (**(code **)(*(long *)param_2[4] + 0x20))();
        param_2[4] = 0;
        param_1[4] = (long)param_1;
        (**(code **)(local_60[0] + 0x18))(local_60,param_2);
                    /* try { // try from 0077f1c4 to 0087f1d3 has its CatchHandler @ 0077f200 */
        (**(code **)(local_60[0] + 0x20))(local_60);
        param_2[4] = (long)param_2;
                    /* try { // try from 0077f1d4 to 0087f22b has its CatchHandler @ 0077f138 */
        if (*(long *)(lVar1 + 0x28) == local_38) {
          return;
        }
      }
      else {
        (**(code **)(*param_1 + 0x18))(param_1,param_2);
        (**(code **)(*(long *)param_1[4] + 0x20))();
        param_1[4] = param_2[4];
        param_2[4] = (long)param_2;
        if (*(long *)(lVar1 + 0x28) == local_38) {
          return;
        }
      }
      goto LAB_0077f1dc;
    }
    if (plVar3 != param_2) {
      param_1[4] = (long)plVar3;
      param_2[4] = (long)plVar2;
      if (*(long *)(lVar1 + 0x28) == local_38) {
        return;
      }
      goto LAB_0077f1dc;
    }
    (**(code **)(*param_2 + 0x18))(param_2,param_1);
    (**(code **)(*(long *)param_2[4] + 0x20))();
    param_2[4] = param_1[4];
    param_1[4] = (long)param_1;
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
                    /* catch() { ... } // from try @ 0077f1d4 with catch @ 0077f138 */
    return;
  }
LAB_0077f1dc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0067f1e4 | FUN_0077f1e4 */

undefined4 * FUN_0077f1e4(void)

{
  int iVar1;
  
  if (((DAT_0098e0d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e0d8), iVar1 != 0)) {
    DAT_0098e0d0 = 0x131664c4;
    DAT_0098e0d4 = 0x1ed;
    __cxa_atexit(FUN_00384c34,&DAT_0098e0d0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e0d8);
    return &DAT_0098e0d0;
  }
                    /* catch() { ... } // from try @ 0077f1c4 with catch @ 0077f200 */
  return &DAT_0098e0d0;
}


/* ELF VA 0x0067f274 | FUN_0077f274 */

undefined8 * FUN_0077f274(void)

{
  int iVar1;
  
  if (((DAT_0098e100 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e100), iVar1 != 0)) {
    DAT_0098e0f0 = 0x249e53980f1d64dd;
    DAT_0098e0f8 = 0x1a9;
    __cxa_atexit(FUN_0058fd84,&DAT_0098e0f0,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e100);
    return &DAT_0098e0f0;
  }
  return &DAT_0098e0f0;
}


/* ELF VA 0x0067f304 | FUN_0077f304 */

void FUN_0077f304(void)

{
  int iVar1;
  
  if (((DAT_0098e370 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e370), iVar1 != 0)) {
    DAT_0098ea28 = 0x61deb47240238063;
    DAT_0098ea30 = 0x7a25846c;
    DAT_0098ea34 = 0x12d;
    __cxa_atexit(FUN_0077f3e8,&DAT_0098ea28,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e370);
    return;
  }
  return;
}


/* ELF VA 0x0067f394 | FUN_0077f394 */

void FUN_0077f394(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xd) != '\0') {
    *(undefined1 *)((long)param_1 + 0xd) = 0;
    *(byte *)((long)param_1 + 0xc) = *(byte *)((long)param_1 + 0xc) ^ 0x2d;
    *param_1 = *param_1 ^ 0x13bfd92d2557e107;
    *(uint *)(param_1 + 1) = (uint)param_1[1] ^ 0x2557e107;
  }
  return;
}


/* ELF VA 0x0067f3e8 | FUN_0077f3e8 */

void FUN_0077f3e8(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 5) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0067f3f8 | FUN_0077f3f8 */

void FUN_0077f3f8(void)

{
  int iVar1;
  
  if (((DAT_0098e388 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e388), iVar1 != 0)) {
    DAT_0098ea38 = 0x7cdc86484d348064;
    DAT_0098ea40 = 0x513e8c6a;
    DAT_0098ea44 = 0x12d;
    __cxa_atexit(FUN_0077f3e8,&DAT_0098ea38,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e388);
    return;
  }
  return;
}


/* ELF VA 0x0067f488 | FUN_0077f488 */

void FUN_0077f488(void)

{
  int iVar1;
  
  if (((DAT_0098e3a0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e3a0), iVar1 != 0)) {
    DAT_0098e8f0 = 1;
    DAT_0098e8e8 = 0xf505c649694a68bb;
    __cxa_atexit(FUN_003590ec,&DAT_0098e8e8,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 0077f57c with catch @ 0077f500 */
    FUN_00850a04(&DAT_0098e3a0);
    return;
  }
  return;
}


/* ELF VA 0x0067f50c | FUN_0077f50c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0077f50c(void)

{
  int iVar1;
  
  if (((DAT_0098e3b8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e3b8), iVar1 != 0)) {
                    /* try { // try from 0077f574 to 0087f57b has its CatchHandler @ 0077f61c */
    DAT_0098efd7 = 1;
                    /* try { // try from 0077f57c to 0087f64b has its CatchHandler @ 0077f500 */
    uRam000000000098efa8 = 0x3a5491fe5494bf5c;
    _DAT_0098efa0 = 0x3a5191c25509d80f;
    uRam000000000098efb8 = 0x3b5591c75596bfff;
    _DAT_0098efb0 = 0x6430faa931f94f5f;
    uRam000000000098efc8 = 0x3161c15593bf6d;
    _DAT_0098efc0 = 0x3b5f91fb5497bf6c;
    uRam000000000098ef78 = 0x3b5f91c45598bf61;
    _DAT_0098ef70 = 0x3bc1c9a808f8d50f;
    uRam000000000098ef88 = 0x3b5891c7559bbfff;
    _DAT_0098ef80 = 0xd05c91e85492bf6d;
    uRam000000000098ef98 = 0x5e31c1a830f9e80e;
    _DAT_0098ef90 = 0xcb5491fb5491bf6b;
    DAT_0098efcf._0_1_ = 0x5a;
    DAT_0098efcf._1_7_ = 0xe1caa832f9df0f;
    __cxa_atexit(FUN_0077f5c0,&DAT_0098ef70,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e3b8);
    return;
  }
  return;
}


/* ELF VA 0x0067f5c0 | FUN_0077f5c0 */

void FUN_0077f5c0(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x5f) = 0;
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


/* ELF VA 0x0067f5dc | FUN_0077f5dc */

void FUN_0077f5dc(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0077f574 with catch @ 0077f61c */
  if (((DAT_0098e3d0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e3d0), iVar1 != 0)) {
    DAT_0098e9d8 = 0x62960f7764b624a;
    DAT_0098e9e0 = 0x1256942;
    __cxa_atexit(FUN_0039a4e4,&DAT_0098e9d8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e3d0);
    return;
  }
  return;
}


/* ELF VA 0x0067f664 | FUN_0077f664 */

void FUN_0077f664(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_38 = 0x3d8ced3eb7500c53;
  local_40 = 0x6cdfbc69e603045b;
  local_30 = 0x6b;
  if (((DAT_0098e3e8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e3e8), iVar2 != 0)) {
    FUN_0077f77c(&DAT_0098ea92,&local_40);
                    /* catch() { ... } // from try @ 0077f78c with catch @ 0077f704 */
    __cxa_atexit(FUN_0077f814,&DAT_0098ea92,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e3e8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0067f744 | FUN_0077f744 */

void FUN_0077f744(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x11) != '\0') {
    *(undefined1 *)((long)param_1 + 0x11) = 0;
    *(byte *)(param_1 + 2) = (byte)param_1[2] ^ 0x6b;
    param_1[1] = param_1[1] ^ 0x5be9895dd531356b;
    *param_1 = *param_1 ^ 0x5be9895dd531356b;
  }
  return;
}


/* ELF VA 0x0067f77c | FUN_0077f77c */

void FUN_0077f77c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x11] = 1;
                    /* try { // try from 0077f78c to 0087f7db has its CatchHandler @ 0077f704 */
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
                    /* catch() { ... } // from try @ 0077f77c with catch @ 0077f7b0 */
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


/* ELF VA 0x0067f814 | FUN_0077f814 */

void FUN_0077f814(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  return;
}


/* ELF VA 0x0067f824 | FUN_0077f824 */

void FUN_0077f824(void)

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
  uStack_58 = 0xee39378d68e1b5ba;
  local_60 = 0xee393b8d60e188bb;
  uStack_48 = 0xe8058ae5d5;
  uStack_50 = 0x8b5359e3058ee54b;
  uStack_3b = 0x5d5ee082bbeb3938;
  local_43 = 0x8b5459;
  uStack_40 = 0x8df584e5d3;
  if (((DAT_0098e400 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e400), iVar2 != 0)) {
    FUN_0077f904(&DAT_0098ec00,&local_60);
    __cxa_atexit(FUN_0077fa7c,&DAT_0098ec00,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e400);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0067f904 | FUN_0077f904 */

void FUN_0077f904(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0067fa7c | FUN_0077fa7c */

void FUN_0077fa7c(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x25) = 0;
  *(undefined8 *)((long)param_1 + 0x1d) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0067fa90 | FUN_0077fa90 */

undefined * FUN_0077fa90(void)

{
  int iVar1;
  
  if (((DAT_0098e410 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e410), iVar1 != 0)) {
    FUN_0077fd54();
    FUN_0077ff28(&DAT_0098eabd);
    DAT_0098e408 = &DAT_0098eabd;
    FUN_00850a04(&DAT_0098e410);
    return DAT_0098e408;
  }
  return DAT_0098e408;
}


/* ELF VA 0x0067fb2c | FUN_0077fb2c */

undefined8 * FUN_0077fb2c(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0077fbc8 with catch @ 0077fb38 */
  if (((DAT_0098e428 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e428), iVar1 != 0)) {
    FUN_0077ff80();
    if (DAT_0098ed00 != '\0') {
      DAT_0098ed00 = '\0';
      DAT_0098ecc8 = DAT_0098ecc8 ^ 0x7fd3adb181e15bed;
      DAT_0098ecd0 = DAT_0098ecd0 ^ 0x7fd3adb181e15bed;
      DAT_0098ecd8 = DAT_0098ecd8 ^ 0x7fd3adb181e15bed;
      DAT_0098ece0 = DAT_0098ece0 ^ 0x7fd3adb181e15bed;
                    /* try { // try from 0077fbb8 to 0087fbc7 has its CatchHandler @ 0077fbec */
      DAT_0098ece8 = DAT_0098ece8 ^ 0x7fd3adb181e15bed;
      DAT_0098ecf0 = DAT_0098ecf0 ^ 0x7fd3adb181e15bed;
                    /* try { // try from 0077fbc8 to 0087fc17 has its CatchHandler @ 0077fb38 */
      DAT_0098ecf8 = DAT_0098ecf8 ^ 0x7fd3adb181e15bed;
    }
    DAT_0098e420 = &DAT_0098ecc8;
    FUN_00850a04(&DAT_0098e428);
                    /* catch() { ... } // from try @ 0077fbb8 with catch @ 0077fbec */
    return DAT_0098e420;
  }
  return DAT_0098e420;
}


/* ELF VA 0x0067fc18 | FUN_0077fc18 */

undefined8 * FUN_0077fc18(void)

{
  int iVar1;
  
  if (((DAT_0098e440 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e440), iVar1 != 0)) {
    FUN_00780250();
    if (DAT_0098ec5e != '\0') {
      DAT_0098ec58 = DAT_0098ec58 ^ 0x31;
      DAT_0098ec59 = DAT_0098ec59 ^ 0x43;
      DAT_0098ec30 = DAT_0098ec30 ^ 0xc169d3a1093b4331;
      DAT_0098ec38 = DAT_0098ec38 ^ 0xc169d3a1093b4331;
      DAT_0098ec5e = '\0';
      DAT_0098ec5a = DAT_0098ec5a ^ 0x3b;
      DAT_0098ec5b = DAT_0098ec5b ^ 9;
      DAT_0098ec40 = DAT_0098ec40 ^ 0xc169d3a1093b4331;
      DAT_0098ec48 = DAT_0098ec48 ^ 0xc169d3a1093b4331;
      DAT_0098ec50 = DAT_0098ec50 ^ 0xc169d3a1093b4331;
      DAT_0098ec5c = DAT_0098ec5c ^ 0xa1;
      DAT_0098ec5d = DAT_0098ec5d ^ 0xd3;
    }
    DAT_0098e438 = &DAT_0098ec30;
    FUN_00850a04(&DAT_0098e440);
    return DAT_0098e438;
  }
  return DAT_0098e438;
}


/* ELF VA 0x0067fd54 | FUN_0077fd54 */

void FUN_0077fd54(void)

{
  long lVar1;
  int iVar2;
  undefined8 local_50;
  undefined2 uStack_48;
  undefined6 uStack_46;
  undefined2 uStack_40;
  undefined8 uStack_3e;
  long local_28;
  
                    /* catch() { ... } // from try @ 0077fe00 with catch @ 0077fd64 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0xeb0c;
  local_50 = 0xc8d1fb7f1ed5d60d;
  uStack_3e = 0x6b51ac83982c7aba;
  uStack_46 = 0xc4d1c27e16d5;
  uStack_40 = 0xbbfd;
  if (((DAT_0098e418 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e418), iVar2 != 0)) {
    FUN_0077fe34(&DAT_0098eabd,&local_50);
                    /* try { // try from 0077fdf0 to 0087fdff has its CatchHandler @ 0077fe2c */
    __cxa_atexit(FUN_0077ff14,&DAT_0098eabd,&PTR_LOOP_008764b0);
                    /* try { // try from 0077fe00 to 0087fe57 has its CatchHandler @ 0077fd64 */
    FUN_00850a04(&DAT_0098e418);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0067fe34 | FUN_0077fe34 */

void FUN_0077fe34(undefined1 *param_1,undefined1 *param_2)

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


/* ELF VA 0x0067ff14 | FUN_0077ff14 */

void FUN_0077ff14(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x0067ff28 | FUN_0077ff28 */

void FUN_0077ff28(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x1a) != '\0') {
    *(undefined1 *)((long)param_1 + 0x1a) = 0;
    *(byte *)(param_1 + 3) = (byte)param_1[3] ^ 0xdd;
    *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) ^ 0x6b;
    param_1[1] = param_1[1] ^ 0x7d0149afab056bdd;
    *param_1 = *param_1 ^ 0x7d0149afab056bdd;
    param_1[2] = param_1[2] ^ 0x7d0149afab056bdd;
  }
  return;
}


/* ELF VA 0x0067ff80 | FUN_0077ff80 */

void FUN_0077ff80(void)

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
  uStack_58 = 0xc20321603a31e53d;
  local_60 = 0xcd0311613931da3c;
  uStack_48 = 0xaf697d0a516a8a6c;
  uStack_50 = 0xae527c910e30eb3d;
  uStack_38 = 0xaff313610330da3c;
  local_40 = 0xca03116133317b5d;
  local_30 = 0x7f587c0651518b5c;
  if (((DAT_0098e430 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e430), iVar2 != 0)) {
    FUN_00780068(&DAT_0098ecc8,&local_60);
    __cxa_atexit(FUN_00780238,&DAT_0098ecc8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e430);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00680068 | FUN_00780068 */

void FUN_00780068(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00780160 with catch @ 00780114 */
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
                    /* try { // try from 0078015c to 0088015f has its CatchHandler @ 00780198 */
                    /* try { // try from 00780160 to 008801af has its CatchHandler @ 00780114 */
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 0078015c with catch @ 00780198 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
                    /* catch() { ... } // from try @ 007801fc with catch @ 007801b0 */
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
  param_1[0x2d] = param_2[0x2d];
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
                    /* try { // try from 007801f8 to 008801fb has its CatchHandler @ 00780234 */
  param_1[0x30] = param_2[0x30];
                    /* try { // try from 007801fc to 0088024b has its CatchHandler @ 007801b0 */
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
                    /* catch() { ... } // from try @ 007801f8 with catch @ 00780234 */
  return;
}


/* ELF VA 0x00680238 | FUN_00780238 */

void FUN_00780238(undefined8 *param_1)

{
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* catch() { ... } // from try @ 00780298 with catch @ 0078024c */
  return;
}


/* ELF VA 0x00680250 | FUN_00780250 */

void FUN_00780250(void)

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
  uStack_58 = 0x7cb95f70b2ebfde1;
  local_60 = 0x73b96f71b1ebc2e0;
  uStack_48 = 0x31ad9b092b0;
  uStack_50 = 0x10e8028186eaf3e1;
  uStack_3a = 0xd314d98c938111d8;
  local_42 = 0x11d3;
  uStack_40 = 0x381bbeb6381;
                    /* try { // try from 00780294 to 00880297 has its CatchHandler @ 0078031c */
  if (((DAT_0098e448 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e448), iVar2 != 0)) {
    FUN_00716a30(&DAT_0098ec30,&local_60);
    __cxa_atexit(FUN_00716bb0,&DAT_0098ec30,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e448);
  }
                    /* try { // try from 00780298 to 00880333 has its CatchHandler @ 0078024c */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00680330 | FUN_00780330 */

void FUN_00780330(void)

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
  
                    /* catch() { ... } // from try @ 00780380 with catch @ 00780334 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  uStack_48 = 0x78b950c434d39481;
  local_50 = 0x6ee41ade39cf9480;
  uStack_38 = 0xfc22bd99e97;
  uStack_40 = 0x32b818d42dd49490;
  local_32 = 0x6eae;
  uStack_30 = 0x7dd930d291cd;
  if (((DAT_0098e460 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e460), iVar2 != 0)) {
    FUN_00780410(&DAT_0098eb60,&local_50);
    __cxa_atexit(FUN_00780550,&DAT_0098eb60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e460);
  }
                    /* try { // try from 0078037c to 0088037f has its CatchHandler @ 00780434 */
                    /* try { // try from 00780380 to 0088044b has its CatchHandler @ 00780334 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00680410 | FUN_00780410 */

void FUN_00780410(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x26] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
                    /* catch() { ... } // from try @ 0078037c with catch @ 00780434 */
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


/* ELF VA 0x00680550 | FUN_00780550 */

void FUN_00780550(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x1e) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x00680564 | FUN_00780564 */

void FUN_00780564(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0x26) != '\0') {
    *(undefined1 *)((long)param_1 + 0x26) = 0;
    *(byte *)((long)param_1 + 0x24) = *(byte *)((long)param_1 + 0x24) ^ 0xb7;
    *(byte *)((long)param_1 + 0x25) = *(byte *)((long)param_1 + 0x25) ^ 0x7d;
    param_1[1] = param_1[1] ^ 0x1dcb7db75fa1fbe3;
    *param_1 = *param_1 ^ 0x1dcb7db75fa1fbe3;
    param_1[3] = param_1[3] ^ 0x1dcb7db75fa1fbe3;
    param_1[2] = param_1[2] ^ 0x1dcb7db75fa1fbe3;
    *(uint *)(param_1 + 4) = (uint)param_1[4] ^ 0x5fa1fbe3;
  }
  return;
}


/* ELF VA 0x006805cc | FUN_007805cc */

void FUN_007805cc(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0078066c with catch @ 007805d8 */
  if (((DAT_0098e478 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e478), iVar1 != 0)) {
    DAT_0098e900 = 1;
    DAT_0098e8f8 = 0x7585403034c36a1d;
    __cxa_atexit(FUN_00780678,&DAT_0098e8f8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e478);
    return;
  }
  return;
}


/* ELF VA 0x00680650 | FUN_00780650 */

void FUN_00780650(ulong *param_1)

{
  if ((char)param_1[1] != '\0') {
                    /* try { // try from 0078065c to 0088066b has its CatchHandler @ 00780690 */
    *(undefined1 *)(param_1 + 1) = 0;
                    /* try { // try from 0078066c to 008806bb has its CatchHandler @ 007805d8 */
    *param_1 = *param_1 ^ 0x75eb2f5947b10f6b;
  }
  return;
}


/* ELF VA 0x00680678 | FUN_00780678 */

void FUN_00780678(undefined8 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00680684 | FUN_00780684 */

void FUN_00780684(void)

{
  int iVar1;
  
                    /* catch() { ... } // from try @ 0078065c with catch @ 00780690 */
  if (((DAT_0098e490 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e490), iVar1 != 0)) {
    DAT_0098e940 = 0x1bf;
    DAT_0098e938 = 0x26ee8bd0fbc508cb;
    __cxa_atexit(FUN_0078073c,&DAT_0098e938,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e490);
    return;
  }
  return;
}


/* ELF VA 0x00680708 | FUN_00780708 */

void FUN_00780708(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xbf;
    *param_1 = *param_1 ^ 0x558bf9a58fbd6dbf;
  }
  return;
}


/* ELF VA 0x0068073c | FUN_0078073c */

void FUN_0078073c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x0068074c | FUN_0078074c */

void FUN_0078074c(void)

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
  uStack_58 = 0xd282c375fcb7c9fa;
  local_60 = 0xe883c175f4b7f4fb;
  uStack_48 = 0xdca21d91e79895;
  uStack_50 = 0x8dd1a22490df990b;
  uStack_39 = 0x53f374c2b6cbfadc;
  local_41 = 0x7d;
  uStack_40 = 0x82c975f4b7cbfa;
  if (((DAT_0098e4a8 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e4a8), iVar2 != 0)) {
    FUN_0078082c(&DAT_0098ec60,&local_60);
    __cxa_atexit(FUN_007809b4,&DAT_0098ec60,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e4a8);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068082c | FUN_0078082c */

void FUN_0078082c(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x2f] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
                    /* catch() { ... } // from try @ 00780904 with catch @ 00780874 */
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
                    /* try { // try from 007808f4 to 00880903 has its CatchHandler @ 00780928 */
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
                    /* try { // try from 00780904 to 00880953 has its CatchHandler @ 00780874 */
  param_1[0x19] = param_2[0x19];
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
                    /* catch() { ... } // from try @ 007808f4 with catch @ 00780928 */
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
                    /* catch() { ... } // from try @ 007809e8 with catch @ 00780954 */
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


/* ELF VA 0x006809b4 | FUN_007809b4 */

void FUN_007809b4(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x27) = 0;
  *(undefined8 *)((long)param_1 + 0x1f) = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  return;
}


/* ELF VA 0x006809c8 | FUN_007809c8 */

void FUN_007809c8(void)

{
  int iVar1;
  
                    /* try { // try from 007809d8 to 008809e7 has its CatchHandler @ 00780a0c */
  if (((DAT_0098e4c0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e4c0), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 007809d8 with catch @ 00780a0c */
    DAT_0098e9e8 = 0x5c21e213d43d3810;
    DAT_0098e9f0 = 0x1533318;
    __cxa_atexit(FUN_00780aa4,&DAT_0098e9e8,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e4c0);
    return;
  }
                    /* try { // try from 007809e8 to 00880a37 has its CatchHandler @ 00780954 */
  return;
}


/* ELF VA 0x00680a50 | FUN_00780a50 */

void FUN_00780a50(ulong *param_1)

{
  if (*(char *)((long)param_1 + 0xb) != '\0') {
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x77;
    *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) ^ 0x5d;
    *(byte *)((long)param_1 + 10) = *(byte *)((long)param_1 + 10) ^ 0x53;
    *param_1 = *param_1 ^ 0x35558361b1535d77;
    *(undefined1 *)((long)param_1 + 0xb) = 0;
  }
  return;
}


/* ELF VA 0x00680aa4 | FUN_00780aa4 */

void FUN_00780aa4(undefined8 *param_1)

{
  *(undefined4 *)((long)param_1 + 7) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00680ab4 | FUN_00780ab4 */

void FUN_00780ab4(void)

{
  int iVar1;
  
  if (((DAT_0098e4d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e4d8), iVar1 != 0)) {
    DAT_0098e950 = 0x19d;
    DAT_0098e948 = 0x54aa151a85ed5ae9;
    __cxa_atexit(FUN_00780b70,&DAT_0098e948,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e4d8);
    return;
  }
  return;
}


/* ELF VA 0x00680b38 | FUN_00780b38 */

void FUN_00780b38(ulong *param_1)

{
                    /* catch() { ... } // from try @ 00780bd0 with catch @ 00780b3c */
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0x9d;
    *param_1 = *param_1 ^ 0x27cf676ff1953f9d;
  }
  return;
}


/* ELF VA 0x00680b70 | FUN_00780b70 */

void FUN_00780b70(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00680b80 | FUN_00780b80 */

void FUN_00780b80(void)

{
  int iVar1;
  
                    /* try { // try from 00780bc0 to 00880bcf has its CatchHandler @ 00780bf4 */
  if (((DAT_0098e4f0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e4f0), iVar1 != 0)) {
                    /* try { // try from 00780bd0 to 00880c1f has its CatchHandler @ 00780b3c */
    DAT_0098e960 = 0x1c5;
    DAT_0098e958 = 0x4654dcfbfeebe0a1;
    __cxa_atexit(FUN_00780c3c,&DAT_0098e958,&PTR_LOOP_008764b0);
                    /* catch() { ... } // from try @ 00780bc0 with catch @ 00780bf4 */
    FUN_00850a04(&DAT_0098e4f0);
    return;
  }
  return;
}


/* ELF VA 0x00680c04 | FUN_00780c04 */

void FUN_00780c04(ulong *param_1)

{
  if (*(char *)((long)param_1 + 9) != '\0') {
    *(undefined1 *)((long)param_1 + 9) = 0;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc5;
    *param_1 = *param_1 ^ 0x2327bd999f9f81c5;
  }
  return;
}


/* ELF VA 0x00680c3c | FUN_00780c3c */

void FUN_00780c3c(undefined8 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00680c4c | FUN_00780c4c */

void FUN_00780c4c(void)

{
  int iVar1;
  
  if (((DAT_0098e508 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e508), iVar1 != 0)) {
    DAT_0098e12c = 0xa0a6025b;
    DAT_0098e130 = 0x12f;
    __cxa_atexit(FUN_0035ad94,&DAT_0098e12c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e508);
    return;
  }
  return;
}


/* ELF VA 0x00680cd4 | FUN_00780cd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00780cd4(void)

{
  int iVar1;
  
  if (((DAT_0098e520 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e520), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00780dac with catch @ 00780d24 */
    DAT_0098e112 = 1;
    _DAT_0098e110 = 0x67dd;
    __cxa_atexit(FUN_00780d58,&DAT_0098e110,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e520);
    return;
  }
  return;
}


/* ELF VA 0x00680d58 | FUN_00780d58 */

void FUN_00780d58(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x00680d64 | FUN_00780d64 */

undefined8 * FUN_00780d64(void)

{
  int iVar1;
  
                    /* try { // try from 00780d9c to 00880dab has its CatchHandler @ 00780dd0 */
  if (((DAT_0098e530 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e530), iVar1 != 0)) {
                    /* try { // try from 00780dac to 00880dfb has its CatchHandler @ 00780d24 */
    FUN_00780e60();
    if (DAT_0098ed81 != '\0') {
                    /* catch() { ... } // from try @ 00780d9c with catch @ 00780dd0 */
      DAT_0098ed48 = DAT_0098ed48 ^ 0x8373ad4dbdc90b71;
      DAT_0098ed50 = DAT_0098ed50 ^ 0x8373ad4dbdc90b71;
      DAT_0098ed80 = DAT_0098ed80 ^ 0x71;
      DAT_0098ed58 = DAT_0098ed58 ^ 0x8373ad4dbdc90b71;
      DAT_0098ed60 = DAT_0098ed60 ^ 0x8373ad4dbdc90b71;
      DAT_0098ed81 = '\0';
      DAT_0098ed68 = DAT_0098ed68 ^ 0x8373ad4dbdc90b71;
      DAT_0098ed70 = DAT_0098ed70 ^ 0x8373ad4dbdc90b71;
      DAT_0098ed78 = DAT_0098ed78 ^ 0x8373ad4dbdc90b71;
    }
    DAT_0098e528 = &DAT_0098ed48;
    FUN_00850a04(&DAT_0098e530);
    return DAT_0098e528;
  }
  return DAT_0098e528;
}


/* ELF VA 0x00680e60 | FUN_00780e60 */

void FUN_00780e60(void)

{
  long lVar1;
  int iVar2;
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
  uStack_68 = 0x36a3139d00198ba0;
  local_70 = 0x36a31f9d0819b6a1;
  uStack_58 = 0x52f27cf56de9b9a1;
  uStack_60 = 0xa3fc7cf16d71db51;
  uStack_48 = 0xc9;
  local_50 = 0x53cb7dcd6c77dbf3;
  uStack_3f = 0x7103a22e9c3f188a;
  uStack_47 = 0x39a3189d3f182b;
  uStack_40 = 0xa0;
  if (((DAT_0098e538 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e538), iVar2 != 0)) {
    FUN_00780f48(&DAT_0098ed48,&local_70);
    __cxa_atexit(FUN_00781120,&DAT_0098ed48,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e538);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
                    /* catch() { ... } // from try @ 00780f50 with catch @ 00780ec0 */
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00680f48 | FUN_00780f48 */

void FUN_00780f48(undefined1 *param_1,undefined1 *param_2)

{
                    /* try { // try from 00780f50 to 00880f9f has its CatchHandler @ 00780ec0 */
  param_1[0x39] = 1;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
                    /* catch() { ... } // from try @ 00780f40 with catch @ 00780f74 */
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
  return;
}


/* ELF VA 0x00681120 | FUN_00781120 */

void FUN_00781120(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x31) = 0;
  *(undefined8 *)((long)param_1 + 0x29) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x00681138 | FUN_00781138 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00781138(void)

{
  int iVar1;
  
  if (((DAT_0098e550 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e550), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 00781220 with catch @ 00781190 */
    DAT_0098e116 = 1;
    _DAT_0098e114 = 0xfb0d;
    __cxa_atexit(FUN_007811bc,&DAT_0098e114,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e550);
    return;
  }
  return;
}


/* ELF VA 0x006811bc | FUN_007811bc */

void FUN_007811bc(undefined2 *param_1)

{
  *param_1 = 0;
  return;
}


/* ELF VA 0x006811c8 | FUN_007811c8 */

void FUN_007811c8(void)

{
  long lVar1;
  int iVar2;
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
  uStack_68 = 0x3341bfc437076e;
  local_70 = 0x334dbfcc373a6f;
  uStack_58 = 0x64622ed7a9c7356f;
  uStack_60 = 0x956c2ed3a95f579f;
  uStack_48 = 7;
  local_50 = 0x655b2fefa859573d;
  uStack_3f = 0xbf35327cbefb3606;
  uStack_47 = 0xf334abffb36a7;
  uStack_40 = 0x6e;
                    /* try { // try from 00781210 to 0088121f has its CatchHandler @ 00781244 */
                    /* catch() { ... } // from try @ 00781210 with catch @ 00781244 */
  if (((DAT_0098e568 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e568), iVar2 != 0)) {
    FUN_007812b0(&DAT_0098ed88,&local_70);
    __cxa_atexit(FUN_00781488,&DAT_0098ed88,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e568);
  }
                    /* try { // try from 00781220 to 0088126f has its CatchHandler @ 00781190 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x006812b0 | FUN_007812b0 */

void FUN_007812b0(undefined1 *param_1,undefined1 *param_2)

{
  param_1[0x39] = 1;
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
                    /* catch() { ... } // from try @ 007814c8 with catch @ 0078142c */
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
  return;
}


/* ELF VA 0x00681488 | FUN_00781488 */

void FUN_00781488(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x31) = 0;
  *(undefined8 *)((long)param_1 + 0x29) = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006814a0 | FUN_007814a0 */

void FUN_007814a0(void)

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
  
                    /* try { // try from 007814b8 to 008814c7 has its CatchHandler @ 007814f4 */
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 007814c8 to 0088151f has its CatchHandler @ 0078142c */
  uStack_68 = 0xea3b3ff9f89d0380;
  local_70 = 0xea3b33f9f09d3e81;
  uStack_58 = 0x8f56519c95f653ef;
  uStack_60 = 0x8f51519795f25371;
  local_30 = 0x83d1;
  uStack_48 = 0xe73b01f8fb9d0180;
  local_50 = 0xde3a39f965f853e9;
  uStack_38 = 0x8e6850ab94cc52eb;
  uStack_40 = 0x8f5e51ab946d3b81;
  if (((DAT_0098e580 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e580), iVar2 != 0)) {
    FUN_0078158c(&DAT_0098ee10,&local_70);
    __cxa_atexit(FUN_007817ac,&DAT_0098ee10,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e580);
  }
                    /* catch() { ... } // from try @ 007814b8 with catch @ 007814f4 */
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x0068158c | FUN_0078158c */

void FUN_0078158c(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00781800 with catch @ 00781768 */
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


/* ELF VA 0x006817ac | FUN_007817ac */

void FUN_007817ac(undefined8 *param_1)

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


/* ELF VA 0x006817c4 | FUN_007817c4 */

void FUN_007817c4(void)

{
  int iVar1;
  
                    /* try { // try from 00781800 to 0088184f has its CatchHandler @ 00781768 */
  if (((DAT_0098e598 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e598), iVar1 != 0)) {
                    /* catch() { ... } // from try @ 007817f0 with catch @ 00781824 */
    DAT_0098e970 = 0x113;
    DAT_0098e968 = 0xaab4d5e2bb90893d;
    __cxa_atexit(FUN_0035bf80,&DAT_0098e968,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e598);
    return;
  }
                    /* try { // try from 007817f0 to 008817ff has its CatchHandler @ 00781824 */
  return;
}


/* ELF VA 0x00681848 | FUN_00781848 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00781848(void)

{
  int iVar1;
  
  if (((DAT_0098e5b0 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e5b0), iVar1 != 0)) {
    _DAT_0098e11c = 0x13978c9;
    __cxa_atexit(FUN_007818c8,&DAT_0098e11c,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e5b0);
    return;
  }
  return;
}


/* ELF VA 0x006818c8 | FUN_007818c8 */

void FUN_007818c8(undefined2 *param_1)

{
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006818d8 | FUN_007818d8 */

void FUN_007818d8(void)

{
  int iVar1;
  
  if (((DAT_0098e5c8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e5c8), iVar1 != 0)) {
    DAT_0098e19a = 1;
    DAT_0098e194 = 0x3c4a2391;
    DAT_0098e198 = 0x7ad;
    __cxa_atexit(FUN_007819b0,&DAT_0098e194,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e5c8);
    return;
  }
  return;
}


/* ELF VA 0x00681968 | FUN_00781968 */

void FUN_00781968(uint *param_1)

{
  if (*(char *)((long)param_1 + 6) != '\0') {
    *(undefined1 *)((long)param_1 + 6) = 0;
    *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) ^ 7;
    *(byte *)(param_1 + 1) = (byte)param_1[1] ^ 0xc3;
    *param_1 = *param_1 ^ 0x533949bf;
  }
  return;
}


/* ELF VA 0x006819b0 | FUN_007819b0 */

void FUN_007819b0(undefined4 *param_1)

{
  *(undefined2 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}


/* ELF VA 0x006819c0 | FUN_007819c0 */

undefined8 * FUN_007819c0(void)

{
  int iVar1;
  
  if (((DAT_0098e5d8 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e5d8), iVar1 != 0)) {
    FUN_00781cbc();
    if (DAT_0098ed40 != '\0') {
      DAT_0098ed40 = '\0';
      DAT_0098ed08 = DAT_0098ed08 ^ 0xabdfdba57799233f;
      DAT_0098ed10 = DAT_0098ed10 ^ 0xabdfdba57799233f;
      DAT_0098ed18 = DAT_0098ed18 ^ 0xabdfdba57799233f;
      DAT_0098ed20 = DAT_0098ed20 ^ 0xabdfdba57799233f;
      DAT_0098ed28 = DAT_0098ed28 ^ 0xabdfdba57799233f;
      DAT_0098ed30 = DAT_0098ed30 ^ 0xabdfdba57799233f;
      DAT_0098ed38 = DAT_0098ed38 ^ 0xabdfdba57799233f;
    }
    DAT_0098e5d0 = &DAT_0098ed08;
    FUN_00850a04(&DAT_0098e5d8);
    return DAT_0098e5d0;
  }
  return DAT_0098e5d0;
}


/* ELF VA 0x00681aac | FUN_00781aac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00781aac(void)

{
  int iVar1;
  
  if (((DAT_0098e620 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e620), iVar1 != 0)) {
    FUN_007820f0();
    if (DAT_0098eea3 != '\0') {
      DAT_0098eea3 = '\0';
                    /* try { // try from 00781b38 to 00881b43 has its CatchHandler @ 00781ce4 */
      DAT_0098eea2 = DAT_0098eea2 ^ 0x5f;
      DAT_0098eea0 = DAT_0098eea0 ^ 0xbd;
      DAT_0098eea1 = DAT_0098eea1 ^ 0xc9;
                    /* try { // try from 00781b44 to 00881b53 has its CatchHandler @ 00781cb4 */
      _DAT_0098ee60 = _DAT_0098ee60 ^ 0x7fad1dcd7b5fc9bd;
      uRam000000000098ee68 = uRam000000000098ee68 ^ 0x7fad1dcd7b5fc9bd;
      _DAT_0098ee70 = _DAT_0098ee70 ^ 0x7fad1dcd7b5fc9bd;
      uRam000000000098ee78 = uRam000000000098ee78 ^ 0x7fad1dcd7b5fc9bd;
                    /* try { // try from 00781b54 to 00881b63 has its CatchHandler @ 00781c9c */
      _DAT_0098ee80 = _DAT_0098ee80 ^ 0x7fad1dcd7b5fc9bd;
      uRam000000000098ee88 = uRam000000000098ee88 ^ 0x7fad1dcd7b5fc9bd;
      _DAT_0098ee90 = _DAT_0098ee90 ^ 0x7fad1dcd7b5fc9bd;
      uRam000000000098ee98 = uRam000000000098ee98 ^ 0x7fad1dcd7b5fc9bd;
    }
    DAT_0098e618 = &DAT_0098ee60;
    FUN_00850a04(&DAT_0098e620);
    return DAT_0098e618;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00781bd4 with catch @ 00781ae0
                       catch(type#1 @ 00000000) { ... } // from try @ 00781c4c with catch @ 00781ae0
                        */
  return DAT_0098e618;
}


/* ELF VA 0x00681bb8 | FUN_00781bb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_00781bb8(void)

{
  int iVar1;
  
                    /* try { // try from 00781bc0 to 00881bd3 has its CatchHandler @ 00781c7c */
                    /* try { // try from 00781bd4 to 00881c23 has its CatchHandler @ 00781ae0 */
  if (((DAT_0098e638 & 1) == 0) && (iVar1 = FUN_008508d4(&DAT_0098e638), iVar1 != 0)) {
    FUN_00782420();
    if (DAT_0098ecc6 != '\0') {
                    /* try { // try from 00781c24 to 00881c3f has its CatchHandler @ 00781c84 */
      DAT_0098ecc6 = '\0';
                    /* try { // try from 00781c48 to 00881c4b has its CatchHandler @ 00781c78 */
      _DAT_0098ec90 = _DAT_0098ec90 ^ 0x89d75571bba92fd7;
      uRam000000000098ec98 = uRam000000000098ec98 ^ 0x89d75571bba92fd7;
                    /* try { // try from 00781c4c to 00881cf3 has its CatchHandler @ 00781ae0 */
      _DAT_0098eca0 = _DAT_0098eca0 ^ 0x89d75571bba92fd7;
      uRam000000000098eca8 = uRam000000000098eca8 ^ 0x89d75571bba92fd7;
      _DAT_0098ecb0 = _DAT_0098ecb0 ^ 0x89d75571bba92fd7;
      uRam000000000098ecb8 = uRam000000000098ecb8 ^ 0x89d75571bba92fd7;
      DAT_0098ecc4 = DAT_0098ecc4 ^ 0x71;
      DAT_0098ecc5 = DAT_0098ecc5 ^ 0x55;
      DAT_0098ecc0 = DAT_0098ecc0 ^ 0xbba92fd7;
    }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00781c48 with catch @ 00781c78
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00781bc0 with catch @ 00781c7c
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00781bb0 with catch @ 00781c80
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00781c24 with catch @ 00781c84
                        */
    DAT_0098e630 = &DAT_0098ec90;
    FUN_00850a04(&DAT_0098e638);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00781ba4 with catch @ 00781c98
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00781b54 with catch @ 00781c9c
                        */
    return DAT_0098e630;
  }
  return DAT_0098e630;
}


/* ELF VA 0x00681cbc | FUN_00781cbc */

void FUN_00781cbc(void)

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
                    /* catch(type#1 @ 00000000) { ... } // from try @ 00781b38 with catch @ 00781ce4
                        */
  uStack_58 = 0x7b5d0a85cc4993ef;
  local_60 = 0x160f5b74f44895ef;
  uStack_48 = 0x2b0e64755719f2bc;
  uStack_50 = 0x7a5d0a24a623f38a;
                    /* catch() { ... } // from try @ 00781d40 with catch @ 00781cf4 */
  uStack_38 = 0x99ff5974c24993ef;
  local_40 = 0x230e5074c54996ef;
  local_30 = 0xab4e0b1da705f31f;
                    /* try { // try from 00781d3c to 00881d3f has its CatchHandler @ 00781e20 */
                    /* try { // try from 00781d40 to 00881e37 has its CatchHandler @ 00781cf4 */
  if (((DAT_0098e5e0 & 1) == 0) && (iVar2 = FUN_008508d4(&DAT_0098e5e0), iVar2 != 0)) {
    FUN_00781da4(&DAT_0098ed08,&local_60);
    __cxa_atexit(FUN_00781f74,&DAT_0098ed08,&PTR_LOOP_008764b0);
    FUN_00850a04(&DAT_0098e5e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


/* ELF VA 0x00681da4 | FUN_00781da4 */

void FUN_00781da4(undefined1 *param_1,undefined1 *param_2)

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
                    /* catch() { ... } // from try @ 00781d3c with catch @ 00781e20 */
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
                    /* catch() { ... } // from try @ 00781e84 with catch @ 00781e38 */
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
                    /* try { // try from 00781e80 to 00881e83 has its CatchHandler @ 00781ebc */
                    /* try { // try from 00781e84 to 00881ed3 has its CatchHandler @ 00781e38 */
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = param_2[0x20];
                    /* catch() { ... } // from try @ 00781e80 with catch @ 00781ebc */
  param_1[0x21] = param_2[0x21];
  param_1[0x22] = param_2[0x22];
  param_1[0x23] = param_2[0x23];
                    /* catch() { ... } // from try @ 00781f20 with catch @ 00781ed4 */
  param_1[0x24] = param_2[0x24];
  param_1[0x25] = param_2[0x25];
  param_1[0x26] = param_2[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x28] = param_2[0x28];
  param_1[0x29] = param_2[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2c] = param_2[0x2c];
                    /* try { // try from 00781f1c to 00881f1f has its CatchHandler @ 00781f58 */
  param_1[0x2d] = param_2[0x2d];
                    /* try { // try from 00781f20 to 00881f6f has its CatchHandler @ 00781ed4 */
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x30] = param_2[0x30];
  param_1[0x31] = param_2[0x31];
  param_1[0x32] = param_2[0x32];
  param_1[0x33] = param_2[0x33];
  param_1[0x34] = param_2[0x34];
                    /* catch() { ... } // from try @ 00781f1c with catch @ 00781f58 */
  param_1[0x35] = param_2[0x35];
  param_1[0x36] = param_2[0x36];
  param_1[0x37] = param_2[0x37];
                    /* catch() { ... } // from try @ 00781fbc with catch @ 00781f70 */
  return;
}

